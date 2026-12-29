# Boot Chain, VTL1 Bootstrap, Paravisor & Firmware Internals

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [VMMS & VDEVs](vmms_vdevs.md) · **Boot & Firmware** · [Binaries](binaries.md)

Reverse-engineered reference of the Hyper-V & VSM boot launch pipeline ([`winload.efi`](../decompiled/c/winload/winload.c), `hvloader.dll`, [`tcblaunch.exe`](../decompiled/c/tcblaunch/tcblaunch.c)), VTL0 Code Integrity <-> VTL1 SKCI ([`ci.dll`](../decompiled/c/ci/ci.c)), the VTL1 Secure VM Service ([`vmsvc.dll`](../decompiled/c/vmsvc/vmsvc.c)), VTL1 trustlet crypto/SDK libraries ([`iumcrypt.dll`](../decompiled/c/iumcrypt/iumcrypt.c), [`IumSdk.dll`](../decompiled/c/IumSdk/)), Hyper-V's embedded **IGVM v1 VTL2 Paravisor** and UEFI/ACPI/PCAT firmware images (`vmfirmwarehcl.dll`, `vmfirmware.dll`, `vmfirmwarepcat.dll`), the `.vmrs` transactional storage engine ([`VmDataStore.dll`](../decompiled/c/VmDataStore/VmDataStore.c)), and the Host Device Virtualization framework ([`vmdevicehost.dll`](../decompiled/c/vmdevicehost/vmdevicehost.c)) on Windows 11 Build `10.0.26300.10251` (x64).

---

## 1. Hypervisor & VTL1 Boot Launch Chain (`winload.efi` -> `hvloader.dll` -> `tcblaunch.exe`)

```mermaid
flowchart LR
    UEFI["UEFI Firmware / Bootmgr"]
    WL["winload.efi (8,125 funcs, OslpTcbLaunchPhase0/1 + OslpVsmPreloadSk)"]
    HVL["hvloader.dll (7 exports: HvlPreload/Load/LaunchHypervisor)"]
    HVX["hvix64.exe / hvax64.exe (Ring -1 Hyper-V)"]
    TCB["tcblaunch.exe (2,641 funcs, TcbMain -> DRTM / Secure Launch)"]
    SK["securekernel.exe + skci.dll + vmsvc.dll (VTL1 Ring 0)"]
    NT["ntoskrnl.exe + ci.dll (VTL0 Ring 0)"]

    UEFI --> WL
    WL -->|"HvlPreloadHypervisor / HvlLoadHypervisor"| HVL
    HVL -->|"HvlLaunchHypervisor (OFFERROOTVSM / HYPERVISORIPT)"| HVX
    WL -->|"OslpTcbLaunchPhase0/1"| TCB
    TCB -->|"BlArchKernelSetup -> VTL1 entry"| SK
    WL -->|"OslExecuteTransition -> OslArchTransferToKernel"| NT
    NT <-->|"VslpEnterIumSecureMode / PsDispatchIumService"| SK
```

### `winload.efi` (OS Boot Loader — VSM & Hypervisor Setup)

> [!NOTE]
> `winload.efi` (`3,422,368 B`, SHA-256 `09b80d915fa032b1c55463d9a262424f49c8389b337f6d562dbf189195e4aec9`) and `hvloader.dll` (`241,056 B`, SHA-256 `3001defa5ced9cf0227e52e6fcf8f58f4b3d9628e8e98320367e570f05997707`) return HTTP 404 for their PE images on `msdl.microsoft.com` (though `winload_prod.pdb` is published for `winload.efi`), so neither is placed in [`scripts/binaries.jsonc`](../scripts/binaries.jsonc).

Key orchestration functions extracted from [`winload.efi`](../decompiled/c/winload/winload.c):
- **Hypervisor BCD Option Reflection:** Parses `/HYPERVISORLAUNCHTYPE={OFF,AUTO,ON}`, `/HYPERVISORSCHEDULERTYPE={CLASSIC,CORE,ROOT}`, `/HYPERVISORIOMMUPOLICY={DEFAULT,DISABLE,ENABLE}`, `/HYPERVISORROOTPROC=`, `/HYPERVISORROOTPROCNUMANODES=`, `/HYPERVISORROOTPROCNUMANODELPS=`, `/HYPERVISORPERFMON={HYPERVISOR,SYSTEM}`, and `/HYPERVISORDBG*` (`OslpReflectHvLaunchTypeToBootOption`, `OslpReflectHvMinrootToBootOption`).
- **TCB Launcher (DRTM / System Guard Secure Launch):** `OslpTcbLaunchPhase0` verifies hardware DRTM/TXT support (`BlTcbIsDrtmCapable`, `BlTxtIsSupported`) and stages `tcblaunch.exe` (`OslpPrepareTcbLauncher`); `OslpTcbLaunchPhase1` allocates the TCB RAM disk (`BlTcbLaunchAllocateRamDisk`) and preloads DRTM/debugger assets (`BlTcbLaunchPreloadDrtmFiles`).
- **Secure Kernel Preload & Isolation Setup:** `OslpVsmPreloadSk` loads `\SystemRoot\system32\securekernel.exe`, `skci.dll`, and crash-dump keys (`OslpPreloadVsmKeys`, `OslVsmGetCrashDumpKeyFilePath`), followed by `OslpVsmBuildPageTables`, `OslpVsmCopyAcpiTables`, `OslpVsmCopySlabDescriptors`, `OslpVsmInitializeSecureCoreInfo`, and `OslpVsmInitializeLoaderBlock` before `OslExecuteTransition` transfers control to VTL0 `ntoskrnl.exe` (`OslArchTransferToKernel`).

### `hvloader.dll` (7 Exports — Ring -1 Loader)

`hvloader.dll` (`235 KB`) bridges `winload.efi` / `tcblaunch.exe` to Ring -1 (`hvix64.exe` / `hvax64.exe`) through 7 clean exports:
1. `HvlPreloadHypervisor` — locates and preloads `hvix64.exe` (Intel) or `hvax64.exe` (AMD).
2. `HvlLoadHypervisor` — relocates and builds initial Ring -1 page tables & boot option string (injecting privileged hypervisor flags such as `OFFERROOTVSM` and `HYPERVISORIPT`).
3. `HvlLaunchHypervisor` — enables VMX/SVM and enters Ring -1, returning to the boot loader as the root partition.
4. `HvlCancelHypervisorLaunch` — tears down preloaded hypervisor allocations on launch abort.
5. `HvlRescindVsm` — disables VSM enablement if VTL1 initialization cannot proceed.
6. `HvlExchangeDispatchInterface` — exchanges boot-library callbacks with `winload.efi` / `tcblaunch.exe`.
7. `HvlRegisterRuntimeRange` — registers UEFI runtime memory ranges with the hypervisor.

### `tcblaunch.exe` (2,641 Functions — DRTM / VTL1 TCB Bootstrap)

[`tcblaunch.exe`](../decompiled/c/tcblaunch/tcblaunch.c) executes the isolated TCB boot phase (`TcbMain` -> `TcbpMain` -> `TcbpLoadTcbLoader`), verifying DRTM SVN (`OslGetDrtmSvn`), applying CPU microcode updates (`OslLoadMicrocodeUpdate`), supporting ARC / BlockIO / CIMFS boot devices (`ArcTranslateCimfsDevice`), and building VTL1 kernel GDT/trap/paging contexts (`BlArchKernelSetup`, `BlArchIsFiveLevelPagingActive`, `BlArchIsShadowStackSupported`) to launch `securekernel.exe`.

---

## 2. VTL0 Code Integrity (`ci.dll`), VTL1 VM Service (`vmsvc.dll`) & IUM Libraries

### `ci.dll` (VTL0 Code Integrity <-> VTL1 `skci.dll`)

[`ci.dll`](../decompiled/c/ci/ci.c) exposes **10** kernel exports (`CiInitialize`, `CiValidateFileObject`, `CiCheckSignedFile`, `CiVerifyHashInCatalog`, `CiFindPageHashesInSignedFile`, `CiFindPageHashesInCatalog`, `CiGetPEInformation`, `CiGetCertPublisherName`, `CiFreePolicyInfo`, `CiSetTrustedOriginClaimId`). When HVCI is enabled, `ci.dll` initializes SIPolicy/WESP/HVCI rules (`CiInitializePolicyFromPolicies`, `CipInitializeSiPolicy`) and delegates authoritative kernel-image page validation and dynamic-code enforcement to VTL1 `skci.dll` via `Vsl*` calls (`VslSetCodeIntegrityPolicy` `0x0022`, `VslValidateDynamicCodePages` `0x0020`, `VslValidateSecureImagePages` `0x00C1`).

### `drivers\vmsvc.dll` — VTL1 Secure Virtual Machine Service (`SvcCoreGetEntryPoints`)

[`vmsvc.dll`](../decompiled/c/vmsvc/vmsvc.c) is the **VTL1 kernel module** linked into `securekernel.exe` and bridged from VTL0 via `vmsvcext.sys` (`SvcSkInitSystem` -> `SvcCoreGetEntryPoints`) and `ntoskrnl!VslSvcEnterIumSecureMode` (`SkCall 0x0111`). It implements a **20-slot `SvcCallTable`** (`SvcSkCall`, opcodes `0..19`, max `0x50` inline parameter bytes) and a **3-slot `ProxyCoreCallTable`** (`SvcPrxCall`, opcodes `0..2`) powering VBS-isolated / Confidential Guest Partitions inside VTL1:

| Category | `vmsvc.dll` VTL1 Handlers | Role |
| :--- | :--- | :--- |
| **Partition Lifecycle & KSR** | `SvcCallQueryPresence`, `SvcCallCreatePartition`, `SvcCallDeletePartition`, `SvcCallChangePartitionState`, `SvcCallGetPartitionLuid`, `SvcCallPersistPartition`, `SvcCallUnpersistPartition`, `SvcCallFreePersistedPartition`, `SvcPcCallKsrNotify` | Manages VTL1-protected guest partition objects and serializes them across Kernel Soft Reboot (`SvcPersistpKsrPrepare`/`Finalize`/`Cancel`) |
| **GPA / SPA & Metadata Pages** | `SvcCallCreateMetadataPage`, `SvcCallDeleteMetadataPage`, `SvcCallGetMetadataPageSize`, `SvcCallInflateIoSpaceMemory`, `SvcCallDeflateIoSpaceMemory`, `SvcCallModifySpaPageOwnership` (`SvcMmConvertToExclusiveSpaPages` / `SvcMmConvertToSharedSpaPages`) | Enforces exclusive vs. shared SPA ownership and I/O-space memory inflation for isolated guests |
| **Guest Import / Export & Intercepts** | `SvcCallImportGpaPage`, `SvcCallExportGpaPage`, `SvcCallImportVpRegister`, `SvcCallResetGpaPages`, `SvcCallCompleteIntercept` | Mediates measured GPA page import/export, VP register initialization, and VTL1 intercept completion |
| **Proxy Core (`ProxyCoreCallTable`)** | `SvcPcCallInitSystem`, `SvcPcCallKsrNotify`, `SvcPcCallUnimplemented` | Internal bridge lifecycle between `vmsvcext.sys` and `vmsvc.dll` |

### `iumcrypt.dll` & `IumSdk.dll`

- **[`iumcrypt.dll`](../decompiled/c/iumcrypt/iumcrypt.c) (10 exports):** VTL1 trustlet ASN.1 / CMS / X.509 encoding & signing library (`iumCryptEncodeObject[Ex]`, `iumCryptExportPublicKeyInfoFromBCryptKeyHandle`, `iumCryptFindOIDInfo`, `iumCryptMsg{OpenToEncode,Update,GetParam,Duplicate,Close}`, `iumCryptSignAndEncodeCertificate`).
- **[`IumSdk.dll`](../decompiled/c/IumSdk/) (200 exports):** Umbrella forwarder DLL for VTL1 trustlets bundling all 37 `iumbase.dll` APIs (`CreateSecureDevice`, `CreateSecureSection`, `EncryptData`, `DecryptData`, `DmaMapMemory`, etc.) alongside the allowed Win32 synchronization, heap, and threadpool subset.

---

## 3. Embedded Paravisor (IGVM v1) & Hyper-V Firmware DLLs

Windows 11 ships three resource-only firmware container DLLs in `System32` (excluded from `scripts/binaries.jsonc` because Microsoft does not publish them on `msdl.microsoft.com`):

| DLL | Size | SHA-256 (Build `10.0.26300.10251`) | Embedded `VMFW` Resources |
| :--- | :---: | :--- | :--- |
| **`vmfirmwarehcl.dll`** | `36,199,848 B` | `818df8deb732f863ce1f45362ed15b05d92aac77ab1749230e4dfe872d70a557` | **5 complete IGVM v1 Paravisor / OpenHCL images** (`13510`, `13515`, `13516`, `13520`, `13521`) |
| **`vmfirmware.dll`** | `6,436,256 B` | `4fe86e4b71d814f2d679d32bfc813b9b2600a4f1cbfe67c3feb6689e681a53f6` | `VMFW/13505` (6 MiB UEFI ROM) + `VMFW/13506` (123 KB ACPI `DSDT`) |
| **`vmfirmwarepcat.dll`** | `284,048 B` | `92a79cbaed0a0313b5f694a560c54464f1441db4ad4854274a91e08dec44f516` | `VMFW/13500` (256 KiB Legacy PCAT BIOS ROM) |

### All 5 Embedded IGVM v1 Paravisor Images (`vmfirmwarehcl.dll`)

Parsed directly from the 24-byte `IGVM_FIXED_HEADER` (`"IGVM"`, version `1`) and 8-byte-aligned Variable Headers (`IGVM_VHT_SUPPORTED_PLATFORM = 0x0001`):

| PE Resource | Size | Isolation Platform | Highest VTL | `SharedGpaBoundary` | Variable Header Size | Role |
| :---: | :---: | :--- | :---: | :---: | :---: | :--- |
| `VMFW/13510/1033` | `8,000,072 B` | **VBS** (`type = 1`) | **VTL 2** | `0x0` | `0x6BE08` (`13,763` page headers) | VBS-isolated VM with VTL2 Paravisor (OpenHCL/HCL) |
| `VMFW/13515/1033` | `7,667,024 B` | **AMD SEV-SNP** (`type = 2`) | **VTL 2** | `0x400000000000` *(bit 46)* | `0x17D38` (`3,010` page headers) | Confidential VM (SEV-SNP) with VTL2 Paravisor |
| `VMFW/13516/1033` | `6,408,520 B` | **AMD SEV-SNP** (`type = 2`) | **VTL 0** | `0x400000000000` *(bit 46)* | `0x0C930` (`1,574` page headers) | Direct VTL0 SEV-SNP Confidential VM (no Paravisor) |
| `VMFW/13520/1033` | `7,715,480 B` | **Intel TDX** (`type = 3`) | **VTL 2** | `0x0` | `0x17A80` (`3,012` page headers) | Confidential VM (TDX) with VTL2 Paravisor |
| `VMFW/13521/1033` | `6,378,888 B` | **Intel TDX** (`type = 3`) | **VTL 0** | `0x0` | `0x0C570` (`1,567` page headers) | Direct VTL0 TDX Confidential VM (no Paravisor) |

### Gen-2 UEFI ROM & ACPI `DSDT` (`vmfirmware.dll`)

- **`VMFW/13505/1033` (6,291,456 bytes = 6 MiB):** Hyper-V Generation-2 UEFI firmware image containing three UEFI Firmware Volumes (`_FVH` at `0x000000` [`0x4E0000` B], `0x4E0000` [`0x100000` B], and `0x5E0000` [`0x020000` B]).
- **`VMFW/13506/1033` (123,164 bytes):** Precompiled ACPI **`DSDT`** AML table (`OEMID = "MSFTVM"`, `OEMTableID = "DSDT01"`, `Revision = 2`, `Creator = "INTL"` `0x20230628`).

---

## 4. `.vmrs` Transactional Storage Engine (`VmDataStore.dll`) & Device Host (`vmdevicehost.dll`)

- **[`VmDataStore.dll`](../decompiled/c/VmDataStore/VmDataStore.c) (2,196 functions, WinRT/COM exports `DllGetClassObject`/`DllGetActivationFactory`):** Implements `Microsoft::HyperV::DataStore::KeyValueStoreServer` and the `HyperVStorage` transactional Block-Based Storage (BBS) engine behind `.vmrs` files (see [`.vmrs` format](lower_layers.md#snapshotsavedstatevmrs--hyper-v-runtime-saved-state-format-vmdatastore) and [`include/wsb_formats.h`](../include/wsb_formats.h)):
  - Manages dual atomic superblocks (`HyperVStorageHeader`), `HyperVStorageObjectTable` / `HyperVStorageObjectTableEntry`, hierarchical `HyperVStorageKeyTable` / `HyperVStorageKeyTableEntry` compaction (`CompactKeyTables`, `CompactObjectTables`), change tracking (`HyperVStorageChangeTracking`), and interchangeable I/O backends (`HyperVFileIo`, `HyperVFailoverFileIo`, and in-memory `HyperVMemoryFileIo` used for Zygote Clone Templates!).
- **[`vmdevicehost.dll`](../decompiled/c/vmdevicehost/vmdevicehost.c) (18 `Hdv*` exports):** Implements the **Host Device Virtualization (HDV)** API allowing out-of-process / Exo VDEV hosts (e.g., WSL2, VirtIO, custom PCIe emulators) to attach virtual devices to an HCS compute system (`IVmDeviceHost`, `IVmDeviceHostSupport`):
  - **Lifecycle & Proxy:** `HdvInitializeDeviceHost[Ex]`, `HdvInitializeDeviceHostForProxy[Ex]`, `HdvProxyDeviceHost`, `HdvTeardownDeviceHost`, `HdvCreateDeviceInstance`.
  - **Guest Memory & MMIO:** `HdvCreateGuestMemoryAperture`, `HdvDestroyGuestMemoryAperture`, `HdvCreateSectionBackedMmioRange`, `HdvDestroySectionBackedMmioRange`, `HdvReadGuestMemory`, `HdvWriteGuestMemory`.
  - **Doorbells & Interrupts:** `HdvRegisterDoorbell[Page]`, `HdvUnregisterDoorbell[Page]`, `HdvDeliverGuestInterrupt`.
