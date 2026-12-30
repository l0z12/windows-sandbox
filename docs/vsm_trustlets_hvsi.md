# VTL1 Trustlets, TrEE, Shielded VM, HVSI & WSL2 Internals

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · **Trustlets, HVSI & WSL** · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

End-to-end architecture, IPC flows, RPC opnum tables, kernel IOCTL contracts, and binary formats for Windows 11 (`10.0.26300.10251`, x64) VTL1 IUM trustlets (**Credential Guard**, **Windows Hello NGC**, **Biometric & Secure Camera Frame Server Isolation**), the **Windows Trusted Runtime (`WindowsTrustedRT.sys`)**, **VBS/Shielded VM** libraries, **HVSI / MDAG**, and **WSL2** (NTFS POSIX metadata EAs, symlink reparse points, Rust OpenVMM VirtIO device hosting, and WSLg RDP Nano). Matching C11 definitions live in [`include/nt_vsm_private.h`](../include/nt_vsm_private.h), [`include/hv_drivers_private.h`](../include/hv_drivers_private.h), and [`include/wsb_formats.h`](../include/wsb_formats.h).

---

## VTL0 <-> VTL1 Trustlet & Trusted Runtime Architecture

```mermaid
flowchart TB
    subgraph VTL0_U["VTL0 User Mode (Untrusted by VTL1 Secrets)"]
        LSASS["lsass.exe (Kerberos / NTLM / CloudAP / CredMan)"]
        NGCCTNR["NgcCtnrSvc / NgcIsoCtnr.dll (4-Opnum Reverse TPM Callback Server)"]
        WBIO["WbioSrvc & Windows Camera Frame Server"]
        APP["VBS Host Apps (vbsapi.dll / HGS / HVSI / WSL2)"]
    end

    subgraph VTL1_U["VTL1 User Mode (Isolated User Mode Trustlets)"]
        LSAISO["LsaIso.exe (7 RPC Interfaces, 98 Opnums)"]
        NGCISO["NgcIso.exe (94 Opnums, ngcisorpc)"]
        FSISO["FsIso.exe (8 Opnums: Secure MJPEG Decoder)"]
        BIOISO["BioIso.exe (111 Opnums: Biometric Matching Engine)"]
        SFS["SfSEnclave.dll (VBS Enclave)"]
    end

    subgraph Kernel["VTL0 & VTL1 Kernel + Hardware"]
        SK["securekernel.exe (IumCrypto 0x08000005 / CreateSecureSection 0x08000003)"]
        TREE["WindowsTrustedRT.sys (TrEE Bus: 0x560000 / 0x560008 / 0x568004)"]
        TBS["tbs.sys / tpm.sys (Physical TPM 2.0)"]
        RPMB["eMMC / UFS RPMB Storage (IOCTL 0x00071E8C)"]
    end

    LSASS <-->|"ncalrpc (98 ops)"| LSAISO
    NGCCTNR -->|"ncalrpc (94 ops)"| NGCISO
    NGCISO -. "Reverse TPM RPC (4 ops)" .-> NGCCTNR --> TBS
    WBIO -->|"Compressed MJPEG"| FSISO
    FSISO -->|"VTL1 CreateSecureSection"| BIOISO
    WBIO <-->|"ncalrpc (111 ops)"| BIOISO
    LSAISO & NGCISO & FSISO & BIOISO & SFS -->|"IUM Syscalls"| SK
    APP -->|"\\.\WindowsTrustedRT\{Guid}"| TREE
    TREE -->|"RPMB Op 0x10001"| RPMB
```

---

## Credential Guard (`LsaIso.exe`) — How VTL0 `lsass.exe` Never Holds Plaintext Secrets

Under Credential Guard, VTL0 `lsass.exe` continues to own network I/O, LSA packages, and session tables, but **never keeps plaintext NTLM hashes, Kerberos TGT session keys, or CloudAP PRTs in VTL0 RAM**. Instead, [`LsaIso.exe`](../decompiled/c/LsaIso/LsaIso.c) runs in VTL1 Ring 3 and intercepts every secret-bearing step over `ncalrpc`:

```mermaid
sequenceDiagram
    participant LSA as lsass.exe (VTL0)
    participant ISO as LsaIso.exe (VTL1 Trustlet)
    participant SK as securekernel.exe (IumCrypto 0x08000005)

    Note over LSA,SK: 1. Credential Ingestion (User Logon)
    LSA->>ISO: NtlmIumProtectCredential(_MSV1_0_SECRETS_WRAPPER, +0x26 = 52-B plaintext)
    ISO->>SK: IumpLsaIsoFunctions("NtlmHash") -> iumbase!EncryptData (Per-Boot Key)
    SK-->>ISO: Sealed ciphertext (<= 308 bytes / 0x134)
    ISO-->>LSA: Wrapper updated in-place (+0x08 IsProtected=1, +0x10 ProtectedLen, +0x26 ciphertext)

    Note over LSA,SK: 2. Network Authentication (e.g., NTLMv2 Challenge-Response)
    LSA->>ISO: NtlmIumLm20GetNtlm3ChallengeResponse(Opaque Sealed Wrapper + Server Challenge)
    ISO->>SK: iumbase!DecryptData("NtlmHash") inside VTL1 RAM
    ISO->>ISO: Compute NTLMv2 response & session key inside VTL1; wipe plaintext
    ISO-->>LSA: Return response only (plaintext NT hash never leaves VTL1)
```

### In-Memory Secret Wrapping (`IumpProtectCredential` / `IumpUnprotectCredential`)

Decompiling `LsaIso.exe!IumpProtectCredential` reveals the exact in-place sealing layout for `_MSV1_0_SECRETS_WRAPPER`:
- Before sealing, byte `+0x08` (`IsProtected`) must be `0`, and offset `+0x26` (`38`) holds the 52-byte (`0x34`) plaintext NTLM credential block.
- `LsaIso.exe` invokes `IumpLsaIsoFunctions` (`LsaIsoIumEncrypt` -> `iumbase!EncryptData` -> `IumCrypto`) with an explicit domain-separation label (`"NtlmHash"`, `"KerberosBindingKey"`, `"KerberosKeyWithMetadata"`, `"LsaIsoPassword"`, or `"LsaIsoAsymmetricKeyBlob"`).
- The resulting sealed ciphertext (up to `0x134` = 308 bytes) overwrites `+0x26`, sets `+0x08 = 1`, and records the ciphertext byte length in the 16-bit word at `+0x10`. Because the per-boot key lives exclusively inside VTL1 `securekernel.exe`, dumping `lsass.exe` memory in VTL0 yields only opaque ciphertext.

### Complete `LsaIso.exe` RPC Surface (7 Server Interfaces, 98 Opnums)

Extracted directly from `LsaIso.exe`'s MIDL `RPC_SERVER_INTERFACE` dispatch tables:

- **`KerbIum` (`9cfeead6-6135-4fcf-831a-fd3b236023f8` v1.0, 37 opnums):**
  `0` `GetClientContext`, `1` `EncryptPassword`, `2` `CreateMachinePassword`, `3` `VerifyPrivMessage`, `4` `BuildPasswordList`, `5` `BuildAsReqAuthenticator`, `6` `VerifyServiceTicket`, `7` `CreateApReqAuthenticator`, `8` `DecryptApReply`, `9` `UnpackKdcReplyBody`, `10` `ComputeTgsChecksum`, `11` `BuildEncryptedAuthData`, `12` `PackApReply`, `13` `HashS4UPreauth`, `14` `SignS4UPreauthData`, `15` `VerifyChecksum`, `16`–`17` `Build{Ticket,Explicit}ArmorKey`, `18` `VerifyFastArmoredTgsReply`, `19` `VerifyEncryptedChallengePaData`, `20` `BuildFastArmoredKdcRequest`, `21`–`22` `DecryptFastArmored{KerbError,AsReply}`, `23` `UpdateSharedConfiguration`, `24` `DecryptPacCredentials`, `25`–`26` `Create{ECDH,DH}KeyAgreement`, `27` `GetNtlmSupplementalCredential`, `28`–`30` `{Destroy,GenerateNonce,Finalize}KeyAgreement`, `31` `SignPkcsMessage`, `32` `ConvertCredManPasswordToKerbPassword`, `33` `AreEncryptedBuffersEqual`, `34` `ConvertBoundEncryptionKey`, `35` `AreEncryptionKeysEqual`, `36` `UpdateKerb3961SharedConfiguration`.
- **`BCryptIum` (`57cce375-4430-47a6-bb96-2cad0d2fd140` v1.0, 28 opnums):**
  `0` `GetClientContext`, `1` `ReleaseContext`, `2`–`5` `{Open,GetProperty,SetProperty,Close}AlgorithmProvider`, `6`–`7` `Generate{SymmetricKey,KeyPair}`, `8`–`9` `Encrypt`/`Decrypt`, `10`–`15` `{Export,Import,ImportPair,Duplicate,Finalize,Destroy}Key`, `16` `DestroySecret`, `17`–`18` `SignHash`/`VerifySignature`, `19`–`21` `SecretAgreement`/`DeriveKey`/`KeyDerivation`, `22` `CreateClaim`, `23`–`24` `Encapsulate`/`Decapsulate`, `25` `GetIdkSPub`, `26` `CheckKey`, `27` `PingTrustlet`.
- **`NtlmIum` (`45527ae0-2a7d-4cec-b214-739f4159c392` v1.0, 21 opnums):**
  `0` `GetContext`, `1` `ProtectCredential`, `2` `Lm20GetNtlm3ChallengeResponse`, `3`–`4` `Calculate{NtResponse,UserSessionKeyNt}`, `5`–`6` `PasswordValidate{Interactive,Network}`, `7` `IsGMSACred`, `8` `MakeSecretPasswordNT5`, `9` `CompareCredentials`, `10` `DecryptDpapiMasterKey`, `11` `GenerateRootSecret`, `12` `GetCredentialKey`, `13` `UpdateSharedConfiguration`, `14`–`15` `MakeOwfsFromIum{SupplementalCredential,EncryptedPassword}`, `16`–`17` `ConvertCredManPasswordTo{SupplementalCredential,NtlmEncryptedPassword}`, `18` `CompareEncryptedNtowfAndDecryptSecrets`, `19` `ProtectSspCredentialPassword`, `20` `ComparePasswordToProtectedPassword`.
- **`ProvIum` (`a3e5af3e-8a33-4737-af6e-bc1f8ecee4bf` v1.0, 6 opnums):** `0` `CreateMachineKey`, `1` `CreateMachineSelfSignedCertificate`, `2` `CreateMachineCertificateRequest`, `3` `CheckMachineKey`, `4` `CheckRootSecretValidity`, `5` `CheckMachinePassword`.
- **`CloudApIum` (`1707e621-44e3-4f54-bb7d-c537eabb55a5` v1.0, 3 opnums):** `0` `GetContext`, `1` `GenerateKeyBindingKeyPair`, `2` `VerifyKeyBindingKeyPair`.
- **`CredManIum` (`39730ec4-82ea-4fdf-8a45-c408e393e212` v1.0, 2 opnums):** `0` `ProtectCredential`, `1` `CheckProtectedCredential`.
- **`LsaIsoMgmtIum` (`eda3c9e4-0d4c-4bb7-b612-0e89d4f0607d` v1.0, 1 opnum):** `0` `GetRunningServices`.

---

## Windows Hello NGC (`NgcIso.exe` <-> `NgcIsoCtnr.dll`) — Bidirectional VTL1 <-> TPM Tunneling

Because VTL1 trustlets have **no direct device driver I/O access** to the physical TPM (`tbs.sys` / `tpm.sys` live in VTL0), Windows Hello Next-Generation Credentials uses a **bidirectional RPC design** on shared UUID **`0f9719b5-6a85-4bad-abdf-d8a678600f9b`** (`v1.0`, `ngcisorpc`):

```mermaid
sequenceDiagram
    participant V0 as NgcCtnrSvc / NgcIsoCtnr.dll (VTL0)
    participant V1 as NgcIso.exe (VTL1 Trustlet)
    participant TBS as tbs.sys -> Physical TPM 2.0

    V0->>V1: s_NgcIsoOpenContainer / s_NgcIsoAuthenticateProtector / s_NgcIsoSignHash
    V1->>V1: Construct encrypted/salted TPM 2.0 command inside VTL1
    V1->>V0: Reverse Callback Op 0: s_NgcIsoTpmSubmitCommandCallback(Raw TPM2 Cmd)
    V0->>TBS: Tbsip_Submit_Command -> Physical TPM 2.0
    TBS-->>V0: TPM 2.0 response buffer
    V1->>V0: Reverse Callback Op 1: s_NgcIsoTpmGetResponseCallback -> verify HMAC & decrypt in VTL1
    V1-->>V0: Signature / assertion / Lockbox output (private key & PIN auth never exposed to VTL0)
```

- **VTL1 Forward Server ([`NgcIso.exe`](../decompiled/c/NgcIso/NgcIso.c), 94 opnums):**
  - `0`–`8`: Container lifecycle (`Open`/`AddNew`/`AddExisting`/`Finalize`/`Remove`/`Close`, trust level, secure ID, post-logon caching policy).
  - `9`–`14`: Secure buffers (`Create`/`Import`/`ContainerImport`/`ContainerOpen`/`Export`/`Close`).
  - `15`–`17`, `52`–`61`: Protectors — PIN, Bio (`CreateSecureBioProtector`), FIDO HMAC, and PC protectors (`Add`/`Remove`/`Authenticate`/`Authorize`, nonce sessions, authorization & scenario key rotation).
  - `18`–`46`: Software & TPM key lifecycle (`CreateSoftwareKey`, `CreateTpmKey`, `PregenTpmKey`, `ClaimPregenKey`, `ImportRsaKey`, `GetTrustletSignedPublicKey`, `SignHash`, `DecryptData`, `SecretAgreement`, `DeriveKey`, `CreateClaim`).
  - `47`–`51`, `62`–`70`: **Passkeys & Lockbox** (`CreatePasskey`, `PasskeyGetAssertion`, `LockboxProtect`/`Unprotect`, `Get`/`Save`/`Remove`/`ClearPasskeys`, `NewRecoveryBlob`).
  - `71`–`77`, `85`–`93`: Unlocked-container ticket cache, secure session handshake/commands, AFU modality clear, `Terminate`, `Ping`.
  - `78`–`84`: TPM monotonic counters (`InitializeTpm`, `Initialize`/`ExportTpmCounterStore`, `Create`/`Delete`/`Query`/`IncrementMonotonicCounter`).
- **VTL0 Reverse TPM Callback Server ([`NgcIsoCtnr.dll`](../decompiled/c/NgcIsoCtnr/NgcIsoCtnr.c), 4 opnums):**
  `0` `s_NgcIsoTpmSubmitCommandCallback`, `1` `s_NgcIsoTpmGetResponseCallback`, `2` `s_NgcIsoTpmCloseCallback`, `3` `s_NgcIsoQueryVelocityCallback`.

---

## End-to-End Protected Camera Face Recognition (`FsIso.exe` -> `BioIso.exe`)

Enhanced Sign-in Security (ESS) for Windows Hello Face prevents VTL0 malware from spoofing camera frames or reading biometric templates by chaining **two cooperating VTL1 trustlets** via VTL1 secure memory sections (`iumbase!CreateSecureSection`):

```mermaid
sequenceDiagram
    participant Cam as VTL0 Frame Server & WbioSrvc
    participant FS as FsIso.exe (VTL1 Frame Server Isolation)
    participant BIO as BioIso.exe (VTL1 Biometric Engine)
    participant SK as securekernel.exe (VTL1 Secure Section)

    Cam->>FS: Op 4: RpcEstablishFsIsoConnection -> Op 2: RpcCreateSecureSection -> Op 5: RpcCreateMJPEGSession
    FS->>SK: iumbase!CreateSecureSection (VTL1-only physical pages)
    Cam->>FS: Op 6: RpcDecodeOneMJPGFrameSecure(Compressed Camera Frame -> SecureSectionHandle)
    FS->>FS: Decode MJPEG directly into VTL1 secure section (VTL0 cannot read/tamper decoded pixels)
    Cam->>BIO: Op 0: BioIsoSrvCreateSecureBiometricUnit -> Op 10: BioIsoSrvSensorAsyncImportSecureBuffer(Section)
    BIO->>BIO: Op 11: BioIsoSrvSensorPushDataToEngine -> InterceptEngineVerifyFeatureSet (match in VTL1)
    BIO-->>Cam: Signed match result / biometric protector token
```

- **[`FsIso.exe`](../decompiled/c/FsIso/FsIso.c) — Frame Server Isolation (`e0606e56-2380-422f-a66f-ae6b71b85832` v1.0, 8 opnums):**
  `0` `RpcCloseSecureSection`, `1` `RpcCopySecureSection`, `2` `RpcCreateSecureSection`, `3` `RpcDestroyFsIsoConnection`, `4` `RpcEstablishFsIsoConnection`, `5` `RpcCreateMJPEGSession`, `6` `RpcDecodeOneMJPGFrameSecure`, `7` `RpcDeleteMJPEGSession`.
- **[`BioIso.exe`](../decompiled/c/BioIso/BioIso.c) — Biometric Isolation (`f02facbc-a48b-4de1-98ec-70025bd9b48e` v1.0, 111 opnums):**
  Exposes unit management (`0`–`2`: `Create`/`SetPolicy`/`CloseSecureBiometricUnit`), sensor buffer ingestion (`3`–`16`: `SensorAttach`/`Detach`, `SensorAsyncRawBuffer*`, `SensorAsyncImportSecureBuffer`, `SensorPushDataToEngine`, `SensorPipelineInit`/`Activate`), and matching/enrollment engine control (`17`–`110`: `EngineAttach`, `QueryPreferredFormat`/`IndexVectorSize`/`SampleHint`, `SampleImport*`, `GetEnrollmentStatus`, `InterceptEngine{Create,Update,Commit,Discard}Enrollment`, `InterceptEngineVerifyFeatureSet`).

---

## Windows Trusted Runtime — TrEE (`WindowsTrustedRT.sys`)

[`WindowsTrustedRT.sys`](../decompiled/c/WindowsTrustedRT/WindowsTrustedRT.c) (`"Windows Trusted Runtime Interface Driver"`) and [`WindowsTrustedRTProxy.sys`](../decompiled/c/WindowsTrustedRTProxy/WindowsTrustedRTProxy.c) form the kernel **Trusted Execution Environment (TrEE)** WDF class-extension bus exposing secure-world services to VTL0 drivers and user-mode callers under `\DosDevices\WindowsTrustedRT`:

1. **GUID-Based Namespace Routing (`TreeEvtControlWdmDeviceFileCreate`):** Opening `\DosDevices\WindowsTrustedRT\{ServiceGuid}` parses the trailing GUID via `RtlGUIDFromString` and binds the file object to the matching PDO in `TreeSecureServiceCollection` (`TreeSecureServiceCreateChildDevice`).
2. **Caller-Context Buffer Probing & IOCTLs (`FILE_DEVICE_TRUST_ENV = 0x56`):**
   - **`0x00560000` (`IOCTL_TREE_GET_SERVICE_INFO`):** Returns `>= 12` bytes of service metadata.
   - **`0x00560008` (`IOCTL_TREE_ENUMERATE_SERVICES`):** `TreeEnumerateServiceGuids` packs `16 * N` bytes (`GUID[]`) of all active secure services.
   - **`0x00568004` (`IOCTL_TREE_EXECUTE_FUNCTION`):** Takes a 48-byte `TREE_SERVICE_CALL_INPUT` (`OutBuf >= 16` B). When `RequestorMode == UserMode`, `TreeSecureServicesEvtIoInCallerContextDeviceIoControl` probes and locks the embedded `InputBuffer` (`+0x10`) and `OutputBuffer` (`+0x20`) in the caller's address space before queueing `TreeSecureServicesSessionQueueExecute` -> `TreeCxClientProcessSecureServiceRequest`:

```c
/* include/hv_drivers_private.h — WindowsTrustedRT.sys IOCTL 0x00568004 */
typedef struct _TREE_SERVICE_CALL_INPUT {
    uint64_t SessionOrContext;   /* +0x00 */
    uint32_t FunctionCode;       /* +0x08: target secure-service opcode */
    uint32_t Flags;              /* +0x0C */
    void    *InputBuffer;        /* +0x10: probed & locked in caller context */
    uint64_t InputBufferLength;  /* +0x18 */
    void    *OutputBuffer;       /* +0x20: probed & locked in caller context */
    uint64_t OutputBufferLength; /* +0x28 */
} TREE_SERVICE_CALL_INPUT;       /* sizeof == 0x30 (48 bytes) */
```

3. **Reverse OS-Service Plugin for RPMB (`TreeRPMBPluginHandler`):** When a secure service needs tamper-resistant Replay Protected Memory Block storage, it issues an OS-service reverse call (`TreeSecureServicesCallOSService`) with opcode **`0x00010001` (`65537`)**; `TreeRPMBPluginHandler` forwards the frame synchronously via **`IOCTL_SFFDISK_DEVICE_COMMAND` (`0x00071E8C`)** to the eMMC/UFS device registered on `GUID_DEVINTERFACE_EMMC_PARTITION_ACCESS_RPMB`.

---

## VBS Host Readiness, Enclaves & Shielded VM Key Protector

- **VBS / HVCI / Kernel Shadow Stack Readiness ([`vbsapi.dll`](../decompiled/c/vbsapi/vbsapi.c), 26 exports):** Implements the host capability and driver-incompatibility engine behind Windows Security (`VbsIsCapable`, `VbsIsRecommended`, `VbsGetIssues[ForWindowsPath]`, `HvciIsActive`, `HvciGetConfig[FromVBSKey]`, async `HvciIncompatibilityScan{Initialize,Initialize2,Start,Cancel,GetResult,Free}`, and `KernelShadowStacks{IsCapable,IsActive,GetConfig}`).
- **VBS Enclaves & Sysprep ([`SfSEnclave.dll`](../decompiled/c/SfSEnclave/SfSEnclave.c), [`vbssysprep.dll`](../decompiled/c/vbssysprep/vbssysprep.c)):** `SfSEnclave.dll` exposes 4 ECALLs (`InitializePlatform`, `CleanupPlatformContext`, `Encrypt`, `Decrypt`) for enclave-bound platform sealing; `vbssysprep.dll` generalizes/specializes VBS state during OS image capture.
- **Shielded VM Key Protector & HGS ([`mskeyprotect.dll`](../decompiled/c/mskeyprotect/mskeyprotect.c), [`mskeyprotcli.dll`](../decompiled/c/mskeyprotcli/mskeyprotcli.c), `HgsClientWmi.dll`, [`hgsclientplugin.dll`](../decompiled/c/hgsclientplugin/hgsclientplugin.c)):** Wraps and unwraps VM transport/state-encryption keys (`GetKeyProtectionInterface`, `KeyFile{Protect,Unprotect}SessionTicket`) used by `vmsp.exe` and `vmhgs.dll`. `mskeyprotcli.dll` calls three HGS/KPR RPC interfaces (`15d03fe9-...`, `cc105610-...`, `faf2447b-...`), while `HgsClientWmi.dll` exposes `MSFT_HgsGuardian`, `MSFT_HgsKeyProtector`, and `MSFT_HgsKeyProtectorOperations` to PowerShell/WMI.

---

## MDAG / HVSI — How Application Guard Extends Windows Sandbox's Krypton Stack

Microsoft Defender Application Guard (**MDAG / HVSI**) runs on the **exact same `CmService.dll` -> HCS Krypton Utility VM pipeline** as Windows Sandbox, adding enterprise file/URL handoff and live policy synchronization over Synthetic RDP:

- **Untrusted App Handoff ([`HvsiManagementApi.dll`](../decompiled/c/HvsiManagementApi/HvsiManagementApi.c), [`hvsiproxyapp.exe`](../decompiled/c/hvsiproxyapp/hvsiproxyapp.c)):** Registers shell verbs (`open`/`edit` under `Microsoft.Hvsi.CCAProxyApp.*`) for Edge and Office documents so untrusted downloads transparently launch inside the isolated Utility VM via `CmService`.
- **Live Policy Sync over RDP Dynamic Virtual Channel ([`HvsiSettingsProvider.dll`](../decompiled/c/HvsiSettingsProvider/HvsiSettingsProvider.c)):** Exposes `VirtualChannelGetInstance` (`HvsiMgrRdpRpc_`) hosting **25 `IHvsiSubProvider` plugins** (`AppHvsi[Edge][Cached]PolicyChanged`, `AuditPolChanged`, `CCAProxyAppAssociation`, `HvsiCursorSettings`, `HvsiDiskChk`, `HvsiEdgeMachinePolicies`, `HvsiIsolatedWindowSettings`, `Hvsi{Location,Microphone,Webcam}Consent`, `HvsiLocationData`, `HvsiNetworkSettings`, `HvsiPersistenceValidation`, `HvsiPre{Logon,Shutdown}Settings`, `HvsiShell{NamespaceRestrictor,UserSettings}`, `HvsiUserPolicies`, and WNF sync providers `HvsiWnf{Geo,Locale,Timezone,UiLang}`).
- **Policy Merge, Evaluation & Diagnostics:** [`HvsiMachinePolicies.dll`](../decompiled/c/HvsiMachinePolicies/HvsiMachinePolicies.c) merges `HKLM\SOFTWARE\Policies\Microsoft\AppHvsi` with per-user hives (`CHvsiUserHive`); [`HvsiSettingsWorker.exe`](../decompiled/c/HvsiSettingsWorker/HvsiSettingsWorker.c) applies synced settings inside the container (`InitializeContainerSettings`); [`hvsievaluator.exe`](../decompiled/c/hvsievaluator/hvsievaluator.c) evaluates system readiness; [`WDAGNetDiag.exe`](../decompiled/c/WDAGNetDiag/WDAGNetDiag.c) tests `cmproxyd` DNS and WinHTTP egress.

---

## WSL2 Internals: NTFS POSIX Metadata, Rust OpenVMM VirtIO & WSLg RDP Nano

```mermaid
flowchart LR
    CLI["System32\wsl.exe (Inbox Stub) / wslapi.dll"]
    SVC["Program Files\WSL\wslservice.exe (Distro & VM Orchestrator)"]
    HCS["vmcompute.exe (HCS Linux Utility VM) + virtdisk.dll (.vhdx)"]
    OVMM["wsldevicehost.dll (Rust OpenVMM via vmdevicehost.dll Hdv*)\nvirtio-net · virtio-pmem · virtiofs"]
    P9["Plan 9 (9p) over AF_HYPERV / virtio9p + lxutil.dll ($LX* EAs)"]
    WSLG["WSLg: rdpnanoTransport.dll + WSLDVCPlugin.dll -> msrdc.exe"]

    CLI -->|"HKLM\...\Lxss\MSI"| SVC
    SVC --> HCS & OVMM & P9 & WSLG
    OVMM <-->|"HdvRegisterDoorbell / Section MMIO"| HCS
```

### NTFS POSIX Metadata EAs & Symlink Reparse Points (`lxutil.dll`)

[`lxutil.dll`](../decompiled/c/lxutil/lxutil.c) (`77` `LxUtil*` exports) implements the on-disk NTFS metadata contract shared across WSL and DrvFs:
1. **84-Byte (`0x54`) Extended Attribute Chain (`LxUtilFsCreateMetadataEaBuffer`):** Packs up to four `FILE_FULL_EA_INFORMATION` entries into NTFS EAs: **`"$LXUID"`** (`uint32_t`), **`"$LXGID"`** (`uint32_t`), **`"$LXMOD"`** (`uint32_t` POSIX mode), and **`"$LXDEV"`** (64-bit `dev_t` split into 32-bit major/minor).
2. **WSL Symlink Reparse Buffer (`LxUtilFsCreateLinkReparseBuffer`):** Writes tag **`0xA000001D`** (`IO_REPARSE_TAG_LX_SYMLINK`), `ReparseDataLength = 4 + TargetLen`, `Version = 2` (`+0x08`), followed immediately by raw non-NUL-terminated UTF-8 target bytes at `+0x0C` (`LX_SYMLINK_REPARSE_HEADER` in [`include/wsb_formats.h`](../include/wsb_formats.h)).

### Inbox Stubs vs. Lifted WSL2 Host Stack (`Program Files\WSL`)

- **Inbox Windows Stubs ([`wsl.exe`](../decompiled/c/wsl/wsl.c), [`wslapi.dll`](../decompiled/c/wslapi/wslapi.c)):** `wsl.exe` (`liftedsupport.cpp`) checks `HKLM\SOFTWARE\Microsoft\Windows\CurrentVersion\Lxss\MSI` and forwards execution to the Store/MSI-serviced `Program Files\WSL` binaries; `wslapi.dll` preserves the 7 legacy Win32 COM wrappers (`Wsl{Register,Unregister,Configure,GetDistributionConfiguration,IsDistributionRegistered,Launch,LaunchInteractive}`).
- **Lifted WSL2 Stack (`Program Files\WSL`, `v3.0.5.0`):**
  - **`wslservice.exe` / `wslhost.exe` / `wslrelay.exe` / `wslcsession.exe`:** Orchestrate the HCS Linux Utility VM, relay console/HvSocket stdio streams, attach distro `.vhdx` files via `virtdisk.dll`, and serve Windows drives over Plan 9 (`9p`) on `AF_HYPERV` (`vsock`) or `virtio9p`.
  - **`wsldevicehost.dll` (Rust OpenVMM Device Host):** Compiled from `oss\vm\devices\virtio\*` and attached via [`vmdevicehost.dll`](boot_firmware.md#host-device-virtualization-vmdevicehostdll--out-of-process-virtual-device-architecture) (`Hdv*`), hosting **`virtio-net`**, **`virtio-pmem`**, and **`virtiofs`** (section-backed and aggregate) out-of-process with zero-exit MMIO BARs and doorbells.
  - **WSLg GUI Transport (`rdpnanoTransport.dll` & `WSLDVCPlugin.dll`):** `rdpnanoTransport.dll` provides a lightweight WinRT/C++ RDP transport (`CreateRdpNano{Client,Server}SideTransport`, `CreateRdpNanoTransportConnector`, `CreateRdpNanoUdpListener`, `CreateRdp{Udp,WebSocket}StreamWrapper`, `RdpNanoInitialize2`) streaming Wayland/X11 windows from the Linux VM into `msrdc.exe`, while `WSLDVCPlugin.dll` (`IWSLDVCFileDB`, `VirtualChannelGetInstance`) synchronizes Linux desktop app icons to the Windows Start Menu.

> [!NOTE]
> Excluded from [`scripts/binaries.jsonc`](../scripts/binaries.jsonc) due to `msdl.microsoft.com` 404s: `mskeyprotcli.dll` (PE 404 / PDB public) and the lifted Store/MSI `Program Files\WSL` package.
