# Hardware Root of Trust (TPM 2.0, Microsoft Pluton) & VTL0 Security Bridge

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · **TPM, Pluton & Crypto** · [Binaries](binaries.md)

VTL1 trustlets (`LsaIso.exe`, `NgcIso.exe`, `BioIso.exe`, `vmsp.exe`) never drive silicon registers directly: they rely on a carefully layered **VTL0 hardware root-of-trust and cryptographic bridge** spanning the TPM 2.0 stack (`tpm.sys`, `tbs.sys`, `tbs.dll`), the **Microsoft Pluton Hardware Security Processor (`hsp.sys`)**, the VTL1 **Platform Certificate Authority trustlet (`vmplatformca.exe`)**, and the VTL0 kernel/user security providers (`ksecdd.sys`, `cng.sys`, `ngcsvc.dll`). This document maps how those layers connect—including how `cng.sys` defends against VM snapshot/clone CSPRNG replay via `vmgencounter.sys` and how `vmplatformca.exe` signs vTPM Endorsement Key certificates after validating Secure Kernel attestation reports. All verified IOCTLs, RPC UUIDs, and header layouts live in [`include/hv_drivers_private.h`](../include/hv_drivers_private.h) and [`include/nt_vsm_private.h`](../include/nt_vsm_private.h).

---

## End-to-End Hardware Root-of-Trust & VTL0 <-> VTL1 Security Topology

```mermaid
flowchart TB
    subgraph UserVTL0["VTL0 User Mode"]
        Hello["Windows Hello / Biometrics\nngcsvc.dll (8 RPC Servers, 2 Clients)"]
        LSA["lsass.exe (SSPI / MSV1_0 / Kerberos)"]
        TBSU["tbs.dll (23 exports)\nTPM Base Services + TCG Log Attestation"]
        VMWP["vmwp.exe / vmtpm.dll\n(Host vTPM VDEV)"]
    end

    subgraph VTL1["VTL1 Isolated User Mode (Trustlets)"]
        LsaIso["LsaIso.exe\n(Credential Guard)"]
        NgcIso["NgcIso.exe\n(Windows Hello Keys)"]
        VmSp["vmsp.exe\n(Guest vTPM & VMGS)"]
        VmCa["vmplatformca.exe\n(VTL1 Platform CA Trustlet)"]
    end

    subgraph KernVTL0["VTL0 Kernel Mode"]
        KSec["ksecdd.sys\n(13 FastIO IOCTLs, Silo-Aware LSA IPC)"]
        CNG["cng.sys\n(SystemPrng, SymCrypt PQ, StateRewind)"]
        TBSK["tbs.sys (17 kernel exports)"]
        TPM["tpm.sys (\??\TPM)\nResourceMgr + Scheduler + TIS/CRB/ACPI"]
        HSP["hsp.sys (GUID_DEVINTERFACE_Hsp)\nMicrosoft Pluton 4-Channel Mailbox"]
        VMGen["vmgencounter.sys\n(IOCTL 0x32C004 / ACPI 0x80)"]
    end

    subgraph Silicon["Hardware / Virtual Silicon"]
        HW_TPM["Discrete / Firmware TPM 2.0\nor Hyper-V vTPM CRB"]
        PLUTON["Microsoft Pluton ASP\n(ACPI MHSP Table)"]
    end

    LSA <-->|"ncalrpc"| LsaIso
    LSA <-->|"FastIO 0x390028..80"| KSec
    Hello <-->|"RPC 2d24ff0b / 2b70bed6"| NgcIso
    Hello --> TBSU
    VMWP <-->|"vTPM CRB"| VmSp
    VmSp <-->|"SSRP VSM Report -> EK Cert"| VmCa
    TBSU & TBSK -->|"IOCTL 0x22C004..22C1A0"| TPM
    CNG -->|"Pended 0x32C004"| VMGen
    TPM --> HW_TPM
    HSP -->|"MMIO + Dual Doorbells"| PLUTON
```

---

## TPM 2.0 Kernel Stack (`tpm.sys`, `tbs.sys`, `tbs.dll`)

### Command Multiplexing, Ordinal Filtering & Context Virtualization

A physical (or virtual) TPM 2.0 has only a handful of transient key/session RAM slots (`~3` active objects). If `lsass.exe`, `ngcsvc.dll`, `BitLocker`, `vmsp.exe`, and user apps all wrote raw commands to hardware CRB registers simultaneously, they would corrupt each other's sessions. Windows therefore enforces a strict single-driver funnel through **`\??\TPM`** ([`tpm.sys`](../decompiled/c/tpm/tpm.c)):

```mermaid
sequenceDiagram
    autonumber
    participant Caller as User App / ngcsvc.dll / Kernel
    participant TBS as tbs.dll / tbs.sys
    participant TPM as tpm.sys (TpmEvtIoDeviceControl)
    participant RM as Tpm20ResourceMgr & Tpm20Scheduler
    participant Bus as TpmTransport (TIS / CRB / ACPI)

    Caller->>TBS: Tbsip_Submit_Command(Context, Locality, Priority, CmdBuf)
    TBS->>TBS: Stamp priority byte (1..4) into copied buffer; ZwDeviceIoControlFile(\??\TPM, 0x22C00C)
    TPM->>TPM: TpmGetUserType -> TpmCmdInfo::ParseCmdBuf -> CheckForBlockedOrdinal
    alt Ordinal blocked for caller's _USER_TYPE
        TPM-->>TBS: STATUS_ACCESS_DENIED / TBS_E_COMMAND_BLOCKED
    else Allowed
        TPM->>RM: Tpm20ResourceMgr::PreProcess (swap virtual <-> physical TPM20_HANDLEs)
        RM->>RM: Tpm20Scheduler::SubmitRequest (priority queue + SW anti-hammering)
        RM->>Bus: SubmitCommand -> ObtainResult (MMIO TIS FIFO or CRB Control Area)
        Bus-->>RM: TPM 2.0 Response Buffer
        RM-->>TBS: Complete WDFREQUEST with response + Information byte count
    end
```

### `\??\TPM` IOCTL Surface (`TpmEvtIoDeviceControl`, `0x140019c20`)

Both kernel-mode [`tbs.sys`](../decompiled/c/tbs/tbs.c) (**17 exports**, opens `\??\TPM` via `ZwCreateFile`) and user-mode [`tbs.dll`](../decompiled/c/tbs_dll/tbs.c) (**23 exports**, adding `GetDeviceID*`, `Tbsi_Get_TCG_Log_Ex`, `Tbsi_Get_TCG_Logs`, `Tbsi_Create_Attestation_From_Log`, `Tbsi_FilterLog`, and `Tbsi_ShaHash`) issue the following IOCTLs to `tpm.sys`:

| IOCTL | Decimal | Handler in `tpm.sys` | Purpose |
|---|---:|---|---|
| **`0x0022C004`** | `2277380` | `TpmStack::CancelTpmContext` | Cancels all queued commands belonging to the caller's TBS context |
| **`0x0022C00C`** | `2277388` | `TpmStack::TpmStackSubmit` | Submits a blocking TPM 1.2/2.0 command buffer through `Tpm20ResourceMgr` & `Tpm20Scheduler` |
| **`0x0022C014`** | `2277396` | `TpmSubmitPPICommand` | Invokes ACPI Physical Presence Interface (`TpmCallDSMMethod` / `_DSM`) |
| **`0x0022C018`** | `2277400` | `TpmStack::RevokeAttestation` | Revokes attestation state / extends PCRs to prevent stale quotes |
| **`0x0022C01C`** | `2277404` | Device/Transport Query (`Out >= 0x10`) | Returns TPM spec version (`1.2` / `2.0`) and normalized interface type (maps internal transport IDs `{1,6} -> 1` TIS, `{2,3,9,11} -> 2` CRB/ACPI, `{4,7,8} -> 3` I2C/SPI/ResourceHub, `{10} -> 5`) |
| **`0x0022C194`** | `2277780` | Non-blocking Submit (aliased to `0x22C00C`) | Used by `Tbsip_Submit_Command_NonBlocking` (bypasses blocking wait semantics) |
| **`0x0022C198`** | `2277784` | `TpmTestInterruptSupport` | Diagnostics for `Tbsip_TestInterruptInformation` |
| **`0x0022C19C`** | `2277788` | `TpmTestMorBit` | Tests ACPI Memory Overwrite Request (`MOR`) bit (`Tbsip_TestMorBit`) |
| **`0x0022C1A0`** | `2277792` | `TpmDevice::CreateContext` | Allocates an isolated `Tpm20Context` handle for resource-manager slot tracking |

- **Ordinal Blocking & Anti-Hammering:** `TpmCmdInfo::CheckForBlockedOrdinal` (`0x14000823c`) evaluates the caller's `_USER_TYPE` (`1` = Standard User, `2` = Administrator, `3` = SYSTEM/Service) against default and local registry blocklists (honoring `IgnoreDefaultList` / `IgnoreLocalList`), preventing unprivileged processes from issuing `TPM2_Clear`, `TPM2_HierarchyControl`, or dictionary-attack reset ordinals. `TpmSWAntiHammeringMgr` additionally tracks software authorization failures per user.
- **Measured Boot WBCL Parsing:** `Trustpoint::CalculatePcrFromWbcl` (`0x14000875c`) replays the UEFI Measured Boot TCG event log (`WBCL` / `TREE_EVENT_LOG_FORMAT`) to reconstruct expected PCR banks and validate hardware measurements.
- **Transport Backends:** `tpm.sys` abstracts hardware behind `TpmTransportTis` (TPM Interface Specification FIFO MMIO), `TpmTransportCrb` (Command Response Buffer—used by firmware TPMs, Pluton TPM mode, and Hyper-V's `vmtpm.dll`!), and `TpmTransportACPI` (`AcpiCallWorkItemCb` + `_DSM`).

---

## Microsoft Pluton Hardware Security Processor (`hsp.sys`)

### ACPI `MHSP` Discovery & 4-Channel Dual-Doorbell Mailbox Architecture

While a TPM 2.0 is exposed as a standard TCG device, **Microsoft Pluton** also exposes a dedicated security coprocessor interface driven by [`hsp.sys`](../decompiled/c/hsp/hsp.c) (`onecore\base\ngscb\hsp\drv\`, device interface `GUID_DEVINTERFACE_Hsp`). Unlike TPM CRB's single control area, Pluton uses a multi-channel shared-memory mailbox described by the firmware **ACPI `MHSP` table (`_MHSP_TABLE`)**:

1. **ACPI Validation (`VerifyACPITable` `0x140003644` & `GetAcpiProtocolId` `0x140002bec`):**
   - Requires table revision `< 5` (`*(_BYTE *)(tbl + 8) < 5`), table length `<= 0xC8` (`200` bytes), and on revision `4` reads `ProtocolId` at `+0x24` (`*((_DWORD *)tbl + 9)`), requiring **`ProtocolId == 1`** and verifying via `g_revisionMap` that **4 channels** are present.
2. **MMIO Mapping (`HspMailBox::InitializeIoSpace` `0x1400072c4`):**
   - Maps each channel's shared buffer (up to `4096` bytes, `<= 0x1000`) plus two independent 32-bit doorbell registers—**Host-to-HSP doorbell** (`this+0x20`) and **HSP-to-Host response doorbell** (`this+0x28`)—as uncached memory via `MmMapIoSpaceEx(..., 0x204 /* PAGE_READWRITE | PAGE_NOCACHE */)`.

```mermaid
sequenceDiagram
    autonumber
    participant Client as Pluton Feature / SPI Caller
    participant HSP as hsp.sys (HspEvtIoDeviceControl)
    participant MBox as HspMailBox (MMIO Uncached)
    participant ASP as Pluton Silicon (ASP)

    Client->>HSP: DeviceIoControl(0x9C402400 [SPI] or 0x9C402404 [Feature])
    alt IOCTL == 0x9C402400 (SPI Channel)
        HSP->>HSP: IsAllowedSpiCommand(buf, len) -> require len >= 8 & CmdId in [0x50..0x9F]
    end
    HSP->>MBox: WaitForHspReady -> zero & copy payload into 4 KB MMIO buffer
    HSP->>MBox: Clear HSP->Host doorbell (*doorbell_in = 0) & ring Host->HSP doorbell
    alt Hardware Interrupts Enabled (AreInterruptsUsable)
        ASP-->>HSP: MSI/IRQ -> HspInterruptIsr -> HspInterruptDpc -> signal completion event
    else Polling Fallback
        HSP->>MBox: PollMailboxForResponse (timeout 60,000 ms / 0xEA60)
    end
    HSP->>MBox: CopyResponseSpi OR CopyResponseFeature (validate ver==1, len in [16..4096])
    HSP-->>Client: Complete WDFREQUEST with response bytes
```

### `hsp.sys` IOCTL Table & SPI Command Gate (`HspEvtIoDeviceControl`, `0x1400098c0`)

`HspEvtIoDeviceControl` validates `((ioctl - 0x9C402400) & ~0x0C) == 0 && ioctl != 0x9C40240C`, admitting exactly three `METHOD_BUFFERED` IOCTLs (device type `0x9C40`, timeout `0xEA60` = `60,000 ms`):

| IOCTL | Channel / Mailbox | Security Gate & Response Framing |
|---|---|---|
| **`0x9C402400`** | Mailbox 0 (`dev+0x20`) — **SPI Channel** | Enforces **`IsAllowedSpiCommand`** (`0x140008fec`): rejects buffers `< 8` bytes or any leading `uint32_t CommandId` outside **`0x50`–`0x9F` (`80..159`)** with `STATUS_ACCESS_DENIED` (`0xC0000022`). Response copied by `CopyResponseSpi` (`+0x04` = status). |
| **`0x9C402404`** | Mailbox 1 (`dev+0x28`) — **Feature Channel** | Dispatches Pluton firmware feature requests (`TestFeatureChannel`). `CopyResponseFeature` (`0x140006488`) validates `Header.Version == 1` (`*(uint8_t*)mmio == 1`) and `16 <= Header.Size <= 4096` (`*(uint16_t*)(mmio+2)`), returning status fields at `+0x08` and `+0x0C`. |
| **`0x9C402408`** | Mailbox 0/Aux (`dev+0x20`) | Auxiliary Pluton mailbox command path (bypasses SPI `0x50..0x9F` filter; gated by device ACL). |

---

## VTL1 Platform CA Trustlet (`vmplatformca.exe`) — Attested vTPM EK Provisioning

How does a Hyper-V virtual TPM (running inside VTL1 `vmsp.exe`) obtain an X.509 **Endorsement Key (EK) Certificate** that a remote relying party or HGS can trust without exposing the host's CA signing key to VTL0 `vmms.exe`? Windows delegates signing to a dedicated **VTL1 Trustlet**: **[`vmplatformca.exe`](../decompiled/c/vmplatformca/vmplatformca.c)** (`g_CaTrustlet`, emitting ETW `TrustletStart` / `TrustletStop`).

```mermaid
sequenceDiagram
    autonumber
    participant VMMS as VTL0 vmms.exe / Host Provisioning
    participant VMSP as VTL1 vmsp.exe (vTPM)
    participant CA as VTL1 vmplatformca.exe (Platform CA Trustlet)
    participant SK as VTL1 securekernel.exe (iumbase.dll)

    CA->>SK: InitCaSigningKey -> GetSecureIdentitySigningKey (VSM IDK) + RSA CA KeyPair
    VMMS->>CA: RpcVmCaCertProvOpenHandle (38d99c23-... Op 0)
    VMMS->>CA: RpcVmCaCreateReport (Op 2) -> GetSignedReport (proves CA runs in VTL1)
    VMMS->>CA: RpcVmCaSetIntermediateCertificate (Op 4) [HGS / Host intermediate CA cert]
    Note over VMSP,CA: When a new vTPM is provisioned for a VM:
    VMSP->>SK: GetSignedReport(SHA256(vTPM EK Public Key)) -> tag_VSM_SK_REPORT ("SSRP")
    VMMS->>CA: RpcVmCaIssueCertificate (33d99c14-... Op 0: EKPub + SSRP Report + Signature)
    CA->>CA: ValidateVsmReport: verify magic "SSRP", len=0x2C, alg=SHA256, trustlet=2, IDK sig
    CA->>CA: IssueVTpmEkCert: mint & sign X.509 vTPM EK Certificate inside VTL1
    CA-->>VMMS: Signed vTPM EK Cert + Intermediate CA Cert -> stored in VM's .vmgs
```

### `vmplatformca.exe` RPC Interfaces & `tag_VSM_SK_REPORT` (`"SSRP"`) Validation

`VmPlatformCa::InitRpcServer` (`0x140002988`) registers two `ncalrpc` interfaces (with `RPC_IF_ALLOW_LOCAL_ONLY` flags `0x29`):
- **`CertProv` — UUID `38d99c23-51e0-4487-8c43-5b83c7b5ec30` v1.0 (5 ops):** `RpcVmCaCertProvOpenHandle` (sets `g_ConnectionEvent`, 60s boot watchdog), `RpcVmCaCertProvCloseHandle` (sets `g_ExitEvent`), `RpcVmCaCreateReport` (`CreatePrivisioningReport`), `RpcVmCaGetIdkSigningKey`, `RpcVmCaSetIntermediateCertificate` (`ValidateCaCertificate`).
- **`IssueCert` — UUID `33d99c14-71e0-1487-8c43-9a8328b5ea30` v1.0 (1 op):** `RpcVmCaIssueCertificate` (`VmPlatformCa::IssueEkCert`).

Before signing any EK certificate, `VmPlatformCa::ValidateVsmReport` (`0x1400034ac`) strictly verifies the 44-byte (`0x2C`) Secure Kernel report header (`tag_VSM_SK_REPORT`, defined in [`include/nt_vsm_private.h`](../include/nt_vsm_private.h)):
- `+0x00`: `Magic == 0x50525353` (`1347570515`, ASCII `"SSRP"` — Secure Kernel Report)
- `+0x04`: `TotalReportSize == cbReport` (`>= 0x2C`)
- `+0x08`: `HeaderSize == 0x2C` (`44`)
- `+0x0C`: `Version == 1`
- `+0x10`: `HashAlgId == 0x800C` (`32780`, `CALG_SHA_256`)
- `+0x14`: `uint64_t NonZeroField` (must be non-zero)
- `+0x1C`: `uint64_t TrustletType == 2` (enforces that the report was minted exclusively by the **VMSP** trustlet type, rejecting any other trustlet with `E_ACCESSDENIED` `0x80070005`!)
- Followed by `VarData` items containing `SHA256(EkPub)` and verified via `BCryptVerifySignature` against the host's Secure Kernel Identity Key (`IDK`, RSA-PSS/SHA-256).

---

## VTL0 Kernel Security & Crypto Bridge (`ksecdd.sys`, `cng.sys`, `ngcsvc.dll`)

### Silo-Aware Kernel-to-LSA Bridge (`ksecdd.sys`)

Kernel consumers (SMB3 `srv2.sys`/`mrxsmb.sys`, HTTP.sys TLS, WinRM, Kerberos) cannot call user-mode `lsass.exe`—or VTL1 `LsaIso.exe`—directly. [`ksecdd.sys`](../decompiled/c/ksecdd/ksecdd.c) exports the kernel SSPI API (`LsaLogonUser`, `LsaCallAuthenticationPackage`, `SspipAcquireCredentialsHandle`, `SslEncryptPacket`/`SslDecryptPacket`) and marshals requests over ALPC/RPC (`SspirCallRpc`) to the per-silo `lsass.exe` instance (`KsecddSiloContextSlot` / `KsecddLsaStateRef`—enabling Windows Server Containers to run isolated LSA states). When `lsass.exe` needs to allocate/copy kernel buffers or duplicate handles back to kernel callers, it issues **13 FastIO IOCTLs** handled by `KsecFastIoDeviceControl` (`0x180002d70`):

| IOCTL (`FILE_DEVICE_KSEC = 0x39`) | Decimal | Handler in `ksecdd.sys` | Security Gate / Purpose |
|---|---:|---|---|
| **`0x00390028`** | `3735592` | `KsecIoctlAllocPool` | Allocates tagged kernel pool tracked in `KsecInsertValidAddress` |
| **`0x0039002C`** | `3735596` | `KsecIoctlFreePool` | Frees a validated kernel pool buffer (`SecFreeCommon`) |
| **`0x00390030`** | `3735600` | `KsecIoctlCopyPool` | Copies LSA response bytes into a validated pool address (`KsecValidateAddress`) |
| **`0x00390034`** | `3735604` | `KsecIoctlDupLsaHandle` | Duplicates a handle between `lsass.exe` and a caller process |
| **`0x0039003C`** | `3735612` | `KsecIoctlClientCallback` | Invokes `gKsecpMiscExtension` kernel client callback |
| **`0x0039004C`** | `3735628` | `KsecIoctlAllocVm` | Allocates tracked virtual memory in a target client process |
| **`0x00390050`** | `3735632` | `KsecIoctlFreeVm` | Removes from `KsecRemoveValidVm` and calls `ZwFreeVirtualMemory` |
| **`0x00390054`** | `3735636` | `KsecIoctlCopyVm` | Copies SSPI output token into target process VM |
| **`0x0039005C`** | `3735644` | `KsecIoctlInsertProtectedProcessAddress` | Gated by `PsIsProtectedProcess(CurrentProcess)` (PPL `lsass.exe`) |
| **`0x00390060`** | `3735648` | `KsecIoctlRemoveProtectedProcessAddress` | Gated by `PsIsProtectedProcess(CurrentProcess)` |
| **`0x0039006A`** | `3735658` | FastIO LSA state dispatch | Internal LSA state control |
| **`0x0039006F`** | `3735663` | `KsecIoctlHandleFunctionReturn` | Signals completion of an asynchronous kernel->LSA SSPI callout |
| **`0x00390080`** | `3735680` | `KsecUpdateUserTokenSessionId` | Updates session ID on a newly constructed user token |

### Kernel Cryptography, Post-Quantum SymCrypt & VM State-Rewind Defense (`cng.sys`)

[`cng.sys`](../decompiled/c/cng/cng.c) (`\Device\CNG`, paired with `\Device\KsecDD`) provides Windows' kernel-mode Cryptographic Primitives (`BCrypt*` / `SystemPrng`), FIPS 140-3 self-tests, and modern **SymCrypt post-quantum algorithms** (`SymCryptMlKem*` ML-KEM key encapsulation, `SymCryptMlDsa*` ML-DSA signatures, `SymCryptSha3_*` / `SymCryptCShake*`, `SymCryptChaCha20` / `SymCryptPoly1305`).

#### State-Rewind CSPRNG Reseeding (`cng.sys` <-> `vmgencounter.sys`)

If a running VM is cloned or reverted to a checkpoint, both clones start with identical `SystemPrng` internal state—which would catastrophically reuse TLS ephemeral keys, AES-GCM nonces, or Kerberos nonces. `cng.sys` (`onecore\ds\security\cryptoapi\ncrypt\crypt\kernel\staterewind.c`) defeats this automatically:

```mermaid
sequenceDiagram
    autonumber
    participant HV as Hyper-V Host (Clone / Snapshot Revert)
    participant Gen as Guest vmgencounter.sys
    participant CNG as Guest cng.sys (staterewind.c)

    Note over CNG,Gen: At boot, cng.sys reads initial 16-B GenID, then calls SendGenIdIoctl()
    CNG->>Gen: IRP_MJ_DEVICE_CONTROL (0x0032C004, InBuf=g_currentGenId [16 B])
    Note over Gen: GenID unchanged -> IRP stays pended indefinitely (STATUS_PENDING)
    HV->>Gen: Write new 128-bit GenID to guest RAM + inject ACPI Notify 0x80
    Gen->>CNG: Complete pended IRP with new 16-byte GenID
    CNG->>CNG: GenIdIoctlCompletionRoutine -> immediately reseed SystemPrng & re-arm SendGenIdIoctl()
```

#### `cng.sys` IOCTL Table (`CngDeviceControl`, `0x18001bb90`)

| IOCTL (`0x39xxxx`) | Handler / Behavior in `cng.sys` |
|---|---|
| **`0x00390004`**, **`0x00390008`** | `SystemPrng(outBuf, *outLen)` — kernel CSPRNG random bytes (`RtlGenRandom` / `BCryptGenRandom`) |
| **`0x0039000E`**, **`0x00390012`**, **`0x00390016`**, **`0x0039001A`**, **`0x0039001E`**, **`0x00390022`**, **`0x0039007A`**, **`0x0039007E`** | `CngEncryptMemoryEx` — implements `RtlEncryptMemory` / `RtlDecryptMemory` across `SAME_PROCESS`, `CROSS_PROCESS`, and `SAME_LOGON` scopes |
| **`0x00390024`** | Kernel-only (`PreviousMode == KernelMode`): returns legacy FIPS function-pointer table (`FipsDes*`, `Fips3Des3Key`, `FipsSHA*`, `FipsHmacSHA*`, `FipsCBC`) |
| **`0x00390040`**, **`0x00390044`**, **`0x00390048`**, **`0x00390064`** | Kernel-only (`CryptIoctlReturnKernelmodePointer`): hands internal CNG kernel function dispatch tables to trusted kernel clients (`ksecdd.sys`, `tcpip.sys`, `ntoskrnl.exe`) |
| **`0x00390073`**, **`0x00390074`** | `SeAuditFipsCryptoSelftests` — queries/audits FIPS self-test results |
| **`0x00390084`** | Returns 64-bit `g_selftestDuration` (boot-time crypto self-test timing) |
| **`0x00390400`** (`3736576`) | `ConfigIoHandler_Safeguarded` — CNG cryptographic provider configuration (`BCryptAddContextFunction` / `BCryptEnumRegisteredProviders`) |

### Windows Hello VTL0 Service Bridge (`ngcsvc.dll` <-> `NgcIso.exe`)

[`ngcsvc.dll`](../decompiled/c/ngcsvc/ngcsvc.c) (`NgcSvc`, running in VTL0) is the VTL0 counterpart to the VTL1 `NgcIso.exe` trustlet documented in [VSM Trustlets & HVSI](vsm_trustlets_hvsi.md#windows-hello-ngc-ngcisoexe---ngcisoctnrdll--bidirectional-vtl1---tpm-tunneling). At startup (`NgcSvc::NgcServiceStartRpcServer`, `0x180033770`), it checks `IsVsmAvailable`, `IsDeviceVsmCapable`, `IsNgcInVsmEnabled`, `IsNgcIsoPackagePresent`, and `DoesTPMSupportNgcIso` (`AreNgcIsoRequirementsMet`) to decide whether new Windows Hello containers live in VTL1 or VTL0.

Its MIDL RPC surface exposes **8 server interfaces** and consumes **2 client interfaces**:

| Role | RPC UUID (`v1.0`) | Ops | Subsystem Role |
|---|---|---:|---|
| **Client** | `2d24ff0b-1bab-404c-a0fd-42c85577bf68` | *(94 in `NgcIso.exe`)* | Outbound VTL0 -> VTL1 calls into **`NgcIso.exe`** (`GetTrustletSignedPublicKey`, key creation/signing/PIN unwrap) |
| **Client** | `30b044a5-a225-43f0-b3a4-e060df91f9c1` | — | Secondary outbound Windows Hello / Bio / KeyIso RPC client |
| **Server** | **`2b70bed6-1757-4d22-9f39-448589fbebf5`** | **4** | **`NgcIsoCtnr` reverse callback server** — receives VTL1 -> VTL0 requests from `NgcIso.exe` to execute TPM 2.0 operations via `tbs.dll` |
| **Server** | `0e3ae095-8a23-48f4-9782-03c1594a890e` | 23 | Primary NGC container & credential management RPC (`NgcMgmt*`, `s_NgcMgmtIsAnyContainerInVsm`) |
| **Server** | `4e25f4a2-21e8-40ce-b401-32050413143a` | 16 | NGC key/protector/recovery RPC server |
| **Server** | `c225e799-29de-42af-bc05-1e2127cc056e` | 13 | NGC local transport / key handler RPC (`NgcHandlerRpc*`) |
| **Server** | `8337aebc-5564-46fd-bc41-7798f18d2e4b` | 9 | NGC provisioning & policy RPC server |
| **Server** | `9cbc9d3a-7586-4814-8d70-18737dcbe523` | 6 | NGC biometric/authenticator companion RPC server |
| **Server** | `fd6b7e61-2bed-4d48-a267-d746fe449fed` | 4 | NGC auxiliary container RPC server |
| **Server** | `d9844ed9-f72a-4745-a4a1-ee71f950781d` | 2 | NGC lightweight query/status RPC server |
