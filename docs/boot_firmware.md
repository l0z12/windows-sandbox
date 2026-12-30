# Boot Chain, VTL1 Bootstrap, Paravisor & Firmware Internals

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · **Boot & Firmware** · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

End-to-end architecture of how Windows 11 (`10.0.26300.10251`, x64) boots into **Ring -1 Hyper-V** and **VTL1 Virtual Secure Mode (VSM)**, enforces HVCI across `ci.dll` and `skci.dll`, isolates confidential guest partitions in VTL1 (`drivers\vmsvc.dll`), packages **IGVM v1 VTL2 Paravisor** and UEFI/ACPI firmware images, persists transactional `.vmrs` saved states (`VmDataStore.dll`), and hosts out-of-process virtual devices (`vmdevicehost.dll`).

---

## Complete Boot & Virtual Firmware Topology

```mermaid
flowchart TB
    subgraph HostBoot["1. Host Bare-Metal Hypervisor & VTL1 Boot Pipeline"]
        UEFI["UEFI Firmware / bootmgfw.efi"]
        WL["winload.efi (BCD Reflection, VSM Slab Allocator, Preload)"]
        HVL["hvloader.dll (7 Exports: Ring -1 Relocate & Launch)"]
        HVX["hvix64.exe / hvax64.exe (Ring -1 Hyper-V)"]
        TCB["tcblaunch.exe + tcbloader.dll (DRTM / Secure Launch)"]
        SK["securekernel.exe + skci.dll + vmsvc.dll (VTL1 Ring 0)"]
        NT["ntoskrnl.exe + ci.dll (VTL0 Ring 0)"]
    end

    subgraph GuestFW["2. Guest VM Firmware, Saved State & Device Host"]
        VMWP["vmwp.exe / vmcompute.exe"]
        HCL["vmfirmwarehcl.dll (5 IGVM v1 VTL2 Paravisor Images: VBS / SEV-SNP / TDX)"]
        GFW["vmfirmware.dll (6 MiB Gen-2 UEFI + ACPI DSDT) & vmfirmwarepcat.dll (Gen-1 BIOS)"]
        VDS["VmDataStore.dll (Transactional .vmrs Block-Based Storage Engine)"]
        HDV["vmdevicehost.dll (18 Hdv* Exports -> Out-of-Proc Exo/VirtIO Device Hosts)"]
    end

    UEFI --> WL
    WL -->|"HvlPreload / Load / LaunchHypervisor"| HVL --> HVX
    WL -->|"OslpTcbLaunchPhase0/1"| TCB -->|"BlArchKernelSetup -> VTL1"| SK
    WL -->|"OslExecuteTransition"| NT
    NT <-->|"VslpEnterIumSecureMode / VslSvcEnterIumSecureMode (0x0111)"| SK
    VMWP --> HCL & GFW & VDS & HDV
    VMWP -->|"VTL1 Isolated Partition Calls"| SK
```

---

## How Windows Boots Into Ring -1 Hyper-V and VTL1 (`winload.efi` -> `hvloader.dll` -> `tcblaunch.exe`)

Booting a modern VBS-enabled Windows 11 host is **not** a single jump from `winload.efi` to `ntoskrnl.exe`. Before VTL0 `ntoskrnl.exe` executes a single instruction, `winload.efi` must lift the CPU into VMX/SVM root operation (`hvix64.exe`/`hvax64.exe`), optionally execute a hardware Dynamic Root of Trust for Measurement (DRTM) launch (`tcblaunch.exe`), build isolated VTL1 page tables from dedicated physical slabs, preload `securekernel.exe` and crash-dump keys, and start VTL1 so that VTL0 boots *already confined* beneath VTL1's SLAT protections.

```mermaid
sequenceDiagram
    participant WL as winload.efi
    participant HVL as hvloader.dll
    participant HV as hvix64 / hvax64 (Ring -1)
    participant TCB as tcblaunch.exe / tcbloader.dll
    participant SK as securekernel.exe (VTL1)
    participant NT as ntoskrnl.exe (VTL0)

    WL->>WL: Parse BCD (/HYPERVISORLAUNCHTYPE, SCHEDULERTYPE, IOMMUPOLICY, ROOTPROC)
    WL->>HVL: HvlPreloadHypervisor -> HvlLoadHypervisor (build Ring -1 page tables & boot flags)
    WL->>HVL: HvlLaunchHypervisor (enable VMX/SVM, enter Ring -1)
    HVL->>HV: Start hypervisor; return to winload.efi running as Root Partition VTL0
    opt System Guard Secure Launch / DRTM (OslIsTcbLaunchEnabled)
        WL->>WL: OslpTcbLaunchPhase0: verify TXT/DRTM (BlTxtIsSupported / BlTcbIsDrtmCapable)
        WL->>TCB: Stage tcblaunch.exe + system32\tcbloader.dll + TCB RAM disk
        TCB->>TCB: Verify DRTM SVN (OslGetDrtmSvn), apply CPU microcode, build VTL1 GDT/IDT/paging
    end
    WL->>WL: OslpVsmPreloadSk: preload securekernel.exe, skci.dll, crash-dump keys (type 1 & 2)
    WL->>WL: OslpVsmAllocatePhysicalMemory (OslpVsmSlabList) -> OslpVsmBuildPageTables
    WL->>SK: Initialize VTL1 Secure Kernel & lock down HVCI/SLAT boundaries
    WL->>NT: OslExecuteTransition -> OslArchTransferToKernel (VTL0 boots under VTL1)
```

### Stage-by-Stage Mechanics

1. **Hypervisor BCD Reflection & Launch (`winload.efi` -> `hvloader.dll`):**
   - [`winload.efi`](../decompiled/c/winload/winload.c) translates BCD settings (`/HYPERVISORLAUNCHTYPE`, `/HYPERVISORSCHEDULERTYPE`, `/HYPERVISORIOMMUPOLICY`, `/HYPERVISORROOTPROC`, `/HYPERVISORPERFMON`, `/HYPERVISORDBG*`) into Ring -1 boot option strings (`OslpReflectHvLaunchTypeToBootOption`, `OslpReflectHvMinrootToBootOption`) consumed by Ring -1's 55-entry boot parameter table (`0xFFFFF80000005D60`, see [Hypervisor Core](hypervisor_core.md#all-55-ring--1-boot-parameters-0xfffff80000005d60)).
   - `hvloader.dll` bridges the boot loader to Ring -1 via 7 focused exports: `HvlPreloadHypervisor` (selects `hvix64.exe` on Intel or `hvax64.exe` on AMD), `HvlLoadHypervisor` (relocates Ring -1 and injects flags such as `OFFERROOTVSM` and `HYPERVISORIPT`), `HvlLaunchHypervisor` (enters Ring -1 and returns to `winload.efi` inside the root partition), `HvlRegisterRuntimeRange` (protects UEFI runtime memory), `HvlExchangeDispatchInterface` (boot-library callbacks), plus abort/rollback hooks `HvlCancelHypervisorLaunch` and `HvlRescindVsm`.

2. **DRTM / System Guard Secure Launch (`OslpTcbLaunchPhase0/1` -> `tcblaunch.exe` + `tcbloader.dll`):**
   - In `OslpTcbLaunchPhase0`, `winload.efi` inspects `BlVsmpSystemPolicy` bit `0x2000` (Intel TXT via `BlTxtIsSupported`) and bit `0x200000000000` (`BlTcbIsDrtmCapable`). If Secure Launch is active (`OslIsTcbLaunchEnabled`), it allocates a 32-byte `LdrpPreloadContext`, stages [`tcblaunch.exe`](../decompiled/c/tcblaunch/tcblaunch.c) (`OslpPrepareTcbLauncher`), and explicitly preloads **`system32\tcbloader.dll`** ([`tcbloader.c`](../decompiled/c/tcbloader/tcbloader.c)) alongside a TCB RAM disk (`BlTcbLaunchAllocateRamDisk`).
   - `tcblaunch.exe` (`TcbMain` -> `TcbpMain` -> `TcbpLoadTcbLoader`) verifies the DRTM Security Version Number (`OslGetDrtmSvn`), applies CPU microcode updates (`OslLoadMicrocodeUpdate`), supports ARC/BlockIO/CIMFS boot devices (`ArcTranslateCimfsDevice`), and hands off to `tcbloader.dll` (`TcbLoadEntry` on cold boot, `TcbResumeEntry` on S4/hibernate resume) to set up VTL1's 4- or 5-level paging, CET shadow stacks, and GDT/IDT (`BlArchKernelSetup`, `BlArchIsFiveLevelPagingActive`, `BlArchIsShadowStackSupported`).

3. **VSM Slab Allocation & Secure Kernel Preload (`OslpVsmPreloadSk`):**
   - `OslpVsmPreloadSk` resolves the Secure Kernel path (`OslpVsmGetSecureKernelPath`), preloads `securekernel.exe` (`OslPreloadImage(..., 513)`), preloads **both** VSM crash-dump encryption key files (`OslVsmGetCrashDumpKeyFilePath(1)` and `(2)`), and preloads VSM identity keys (`OslpPreloadVsmKeys`).
   - VTL1 memory is carved from dedicated physical slabs (`OslpVsmSlabList` -> `OslpVsmAllocatePhysicalMemory`) so Ring -1 can mark entire contiguous physical regions VTL1-exclusive in SLAT/EPT without fragmenting VTL0's memory map (`OslpVsmBuildPageTables`, `OslpVsmCopyAcpiTables`, `OslpVsmCopySlabDescriptors`, `OslpVsmInitializeLoaderBlock`).

---

## VTL0 Code Integrity (`ci.dll`) <-> VTL1 `skci.dll` & VTL1 VM Service (`drivers\vmsvc.dll`)

### How HVCI Splits Code Integrity Across VTL0 and VTL1 (`ci.dll`)

Without VBS, [`ci.dll`](../decompiled/c/ci/ci.c) runs solely in VTL0 Ring 0, parsing WDAC/SIPolicy binaries (`CipInitializeSiPolicy` -> `SIPolicyInitializeFromSerializedPolicies`), locking runtime signer tables under `g_CipRuntimeSignersLock` (`CipRegisterPreparedSigners`), and exposing 10 kernel exports (`CiInitialize`, `CiValidateFileObject`, `CiCheckSignedFile`, `CiVerifyHashInCatalog`, `CiFindPageHashesInSignedFile`, `CiFindPageHashesInCatalog`, `CiGetPEInformation`, `CiGetCertPublisherName`, `CiFreePolicyInfo`, `CiSetTrustedOriginClaimId`).

When **HVCI (Hypervisor-Protected Code Integrity)** is active, VTL0 `ci.dll` is no longer the final authority for executable kernel pages: `ntoskrnl.exe` forwards signed-image and dynamic-code validation through `Vsl*` calls (`VslSetCodeIntegrityPolicy` `0x0022`, `VslValidateDynamicCodePages` `0x0020`, `VslValidateSecureImagePages` `0x00C1`) into VTL1 `securekernel.exe` -> [`skci.dll`](vsm_securekernel.md#secure-kernel-code-integrity-skcidll-vtl1-hypercalls-shvl--vmsvcextsys), which alone holds the Ring -1 permission to flip a VTL0 page's EPT/SLAT attribute from `RW` to `RX` (`ShvlSetGpaPageAttributes`).

### VTL1 Secure Virtual Machine Service (`drivers\vmsvc.dll`)

When running **VBS-isolated / Confidential Guest VMs**, the host VTL0 kernel cannot be trusted to directly manipulate guest memory ownership or inject initial guest state unmeasured. Microsoft solves this by splitting the VM service across the VTL boundary:
- **VTL0 proxy (`vmsvcext.sys`):** Receives VTL0 requests and tunnels them into VTL1 via `ntoskrnl!VslSvcEnterIumSecureMode` (`SkCall 0x0111`).
- **VTL1 kernel engine ([`drivers\vmsvc.dll`](../decompiled/c/vmsvc/vmsvc.c)):** Linked directly into `securekernel.exe` during boot (`SvcSkInitSystem` -> `SvcCoreGetEntryPoints`), exposing two internal dispatchers:
  - **`SvcPrxCall` (3-slot `ProxyCoreCallTable`):** `0` `SvcPcCallInitSystem`, `1` `SvcPcCallKsrNotify` (Kernel Soft Reboot notifications), `2` `SvcPcCallUnimplemented`.
  - **`SvcSkCall` (19-slot `SvcCallTable` @ `0x18000D068`):** Each 24-byte descriptor (`VMSVC_CALL_DESCRIPTOR` in [`include/nt_vsm_private.h`](../include/nt_vsm_private.h)) encodes the handler VA, call opcode (`1..19`), `IsRep` variable-array flag (bit 32), fixed inline input size (max `0x50` bytes), per-element rep stride, and fixed output size:

| Opcode | Handler in `vmsvc.dll` | Rep? | Fixed In / Elem / Out | Kernel Behavior & Validation |
| :---: | :--- | :---: | :---: | :--- |
| `1` | `SvcCallQueryPresence` | No | `0x00` / — / `0x01` | Returns 1-byte VTL1 VM-service presence flag |
| `2` | `SvcCallModifySpaPageOwnership` | **Yes** | `0x10` / `0x08` / — | Converts host SPA pages between Exclusive and Shared (`SvcMmConvertTo{Exclusive,Shared}SpaPages`). Enforces `+0x0C == 0`, only bits `0..2` set in `+0x08`, and `bit 0 (Exclusive) XOR bit 1 (Shared)` (bit `2` = scrub/zero) |
| `3` | `SvcCallCreatePartition` | No | `0x28` / — / — | Creates a VTL1-protected guest partition (`+0x08 < 2`, `+0x10 < 2`; checks `SkQuerySecureKernelInformation(4)`) |
| `4` | `SvcCallDeletePartition` | No | `0x08` / — / — | Destroys a VTL1 guest partition object |
| `5` | `SvcCallChangePartitionState` | No | `0x50` / — / — | Transitions isolated partition lifecycle state (80-byte parameter block) |
| `6` | `SvcCallImportVpRegister` | **Yes** | `0x10` / `0x20` / — | Imports measured VP register state (32 B per register entry) |
| `7` / `8` | `SvcCallImportGpaPage` / `ExportGpaPage` | **Yes** | `0x10` / `0x18` / — | Measured GPA page import (boot) and encrypted export (migration/save), 24 B/page descriptor |
| `9` / `10` | `SvcCallCompleteIntercept` / `ResetGpaPages` | No / **Yes** | `0x10` / — / — | Completes VTL1-mediated guest intercepts / resets GPA pages |
| `11` / `12` | `SvcCallGetPartitionLuid` / `GetMetadataPageSize` | No | `0x08` / — / `0x20`, `0x04` | Returns 32-byte partition identity LUID or `uint32_t` metadata page size |
| `13` / `14` | `SvcCallCreateMetadataPage` / `DeleteMetadataPage` | **Yes** | `0x08` / `0x08` / — | Allocates/frees VTL1-owned partition metadata pages (8-byte PFN array) |
| `15`–`17` | `SvcCall{Persist,Unpersist,FreePersisted}Partition` | No | `0x18` / `0x08` / — | Serializes and restores VTL1 partition state across Kernel Soft Reboot (`SvcPersistpKsrPrepare`/`Finalize`/`Cancel`) |
| `18` / `19` | `SvcCall{Inflate,Deflate}IoSpaceMemory` | No | `0x10` / — / — | Inflates/deflates isolated guest I/O-space memory aperture |

### VTL1 Trustlet Support Libraries (`iumcrypt.dll` & `IumSdk.dll`)

- **[`iumcrypt.dll`](../decompiled/c/iumcrypt/iumcrypt.c):** Lightweight ASN.1, X.509, and CMS signing library built specifically for VTL1 trustlets without pulling in full VTL0 `crypt32.dll` (`iumCryptEncodeObject[Ex]`, `iumCryptExportPublicKeyInfoFromBCryptKeyHandle`, `iumCryptFindOIDInfo`, `iumCryptMsg{OpenToEncode,Update,GetParam,Duplicate,Close}`, `iumCryptSignAndEncodeCertificate`).
- **[`IumSdk.dll`](../decompiled/c/IumSdk/_exports.txt):** Pure API-set forwarder DLL (`0` code functions, `200` forwarded exports) defining the curated Win32 + IUM ABI surface allowed inside VTL1 trustlets (`112` `kernelbase`, `39` `ntdll`, `37` `iumbase`, `12` `rpcrt4`).

---

## Embedded Paravisor (IGVM v1) & Hyper-V Firmware Images

Hyper-V ships guest firmware as resource-only PE DLLs in `System32` (`VMFW` Win32 resources) rather than loose `.bin`/`.rom` files on disk, allowing `vmwp.exe` to verify Authenticode signatures on the DLL before loading firmware into guest GPA space.

### IGVM v1 Format & All 5 Paravisor / Confidential-VM Images (`vmfirmwarehcl.dll`)

For Confidential VMs (VBS, AMD SEV-SNP, Intel TDX), `vmwp.exe` loads an **Independent Guest Virtual Machine (IGVM) v1** file directly out of `vmfirmwarehcl.dll`. Rather than relying on an untrusted host to build guest memory layout and registers ad hoc, an IGVM image is a self-describing measured boot recipe:

```mermaid
flowchart LR
    FIX["IGVM_FIXED_HEADER (24 B)\nMagic='IGVM', Version=1\nTotalFileSize, Checksum"]
    PLAT["Variable Header 0x0001\nSUPPORTED_PLATFORM (16 B)\nPlatformType, HighestVtl, SharedGpaBoundary"]
    META["Variable Headers (8-B aligned)\nPage Data, VP Context, Parameter Areas\n(1,567 to 13,763 records)"]
    DATA["Raw Measured Payload Pages\nVTL2 Paravisor (OpenHCL/HCL) + UEFI"]
    FIX --> PLAT --> META --> DATA
```

```c
/* include/wsb_formats.h — verified offline with tools/wsb_inspect.py igvm */
#pragma pack(push, 1)
typedef struct _IGVM_FIXED_HEADER {
    uint32_t Magic;                /* +0x00: 0x4D564749 ("IGVM") */
    uint32_t FormatVersion;        /* +0x04: 1 */
    uint32_t VariableHeaderOffset; /* +0x08: 24 (0x18) */
    uint32_t VariableHeaderSize;   /* +0x0C: byte length of variable header section */
    uint32_t TotalFileSize;        /* +0x10 */
    uint32_t Checksum;             /* +0x14: CRC32 */
} IGVM_FIXED_HEADER;               /* sizeof == 24 */

typedef struct _IGVM_VHS_SUPPORTED_PLATFORM {
    uint32_t CompatibilityMask;    /* +0x00 */
    uint8_t  HighestVtl;           /* +0x04: 0 (Direct VTL0) or 2 (VTL2 Paravisor) */
    uint8_t  PlatformType;         /* +0x05: 1=VBS, 2=SEV-SNP, 3=TDX */
    uint16_t PlatformVersion;      /* +0x06 */
    uint64_t SharedGpaBoundary;    /* +0x08: 0x400000000000 (bit 46) for SEV-SNP */
} IGVM_VHS_SUPPORTED_PLATFORM;     /* sizeof == 16 */
#pragma pack(pop)
```

`vmfirmwarehcl.dll` embeds **5 complete IGVM v1 images** covering every Confidential Compute deployment mode (inspectable live via `uv run tools/wsb_inspect.py igvm <path>`):

| PE Resource | Size | Isolation Platform | Highest VTL | `SharedGpaBoundary` | Variable Header Records | Deployment Mode |
| :---: | :---: | :--- | :---: | :---: | :---: | :--- |
| `VMFW/13510/1033` | `8.00 MB` | **VBS** (`type = 1`) | **VTL 2** | `0x0` | `13,763` page headers | VBS-isolated VM with VTL2 Paravisor (OpenHCL/HCL) |
| `VMFW/13515/1033` | `7.67 MB` | **AMD SEV-SNP** (`type = 2`) | **VTL 2** | `0x400000000000` *(bit 46)* | `3,010` page headers | Confidential VM (SEV-SNP) with VTL2 Paravisor |
| `VMFW/13516/1033` | `6.41 MB` | **AMD SEV-SNP** (`type = 2`) | **VTL 0** | `0x400000000000` *(bit 46)* | `1,574` page headers | Direct VTL0 SEV-SNP Confidential VM (no Paravisor) |
| `VMFW/13520/1033` | `7.72 MB` | **Intel TDX** (`type = 3`) | **VTL 2** | `0x0` | `3,012` page headers | Confidential VM (TDX) with VTL2 Paravisor |
| `VMFW/13521/1033` | `6.38 MB` | **Intel TDX** (`type = 3`) | **VTL 0** | `0x0` | `1,567` page headers | Direct VTL0 TDX Confidential VM (no Paravisor) |

### Gen-2 UEFI / ACPI (`vmfirmware.dll`) & Gen-1 PCAT (`vmfirmwarepcat.dll`)

- **`vmfirmware.dll` (Gen-2 VMs & Windows Sandbox):**
  - `VMFW/13505/1033` (**6 MiB**): Hyper-V UEFI ROM partitioned into three UEFI Firmware Volumes (`_FVH` at `0x000000` [`0x4E0000` B], `0x4E0000` [`0x100000` B], and `0x5E0000` [`0x020000` B]).
  - `VMFW/13506/1033` (**123,164 B**): Precompiled ACPI **`DSDT`** AML table (`OEMID = "MSFTVM"`, `OEMTableID = "DSDT01"`, `Revision = 2`, `Creator = "INTL"`).
- **`vmfirmwarepcat.dll` (Gen-1 VMs):** `VMFW/13500/1033` (**256 KiB** legacy PCAT BIOS ROM paired with `vmemulateddevices.dll`).

---

## Transactional `.vmrs` Storage (`VmDataStore.dll`) & Host Device Virtualization (`vmdevicehost.dll`)

### How `VmDataStore.dll` Powers Both Disk `.vmrs` and In-Memory Zygote Clone Templates

[`VmDataStore.dll`](../decompiled/c/VmDataStore/VmDataStore.c) (`Microsoft::HyperV::DataStore::KeyValueStoreServer`) implements the transactional Block-Based Storage (BBS) engine behind Hyper-V saved-state files (see [on-disk `.vmrs` layout](lower_layers.md#snapshotsavedstatevmrs--hyper-v-runtime-saved-state-format-vmdatastore)):

1. **Crash-Safe Dual-Superblock Transactions (`HyperVStorage::Commit`):** All mutations write new 4 KiB-aligned object/key table blocks into free extents, CRC32-checksum every modified `HyperVStorageObjectTable` and `HyperVStorageKeyTable` region, and atomically flip the inactive superblock (`0x0000` vs. `0x1000`, magic `0x01282014`) with `TransactionId + 1`.
2. **Online Compaction & Change Tracking:** `KeyValueStoreServer::Compact` reclaims fragmented slots across `HyperVStorageObjectTable` and `HyperVStorageKeyTable`, while `HyperVStorageChangeTracking` records dirty key paths for incremental backup/live migration.
3. **Pluggable I/O Backends (`HyperVFileIo`, `HyperVFailoverFileIo`, `HyperVMemoryFileIo`):** Crucially for Windows Sandbox's sub-second boot, `KeyValueFileIoServer` supports **`HyperVMemoryFileIo`** (`MemoryFileIoAllocatorInternal`) — allowing HCS `SaveAsTemplate` (`SaveType = 1`) to serialize a complete `.vmrs` device-state tree directly in RAM with zero disk writes.

### Host Device Virtualization (`vmdevicehost.dll`) — Out-of-Process Virtual Device Architecture

Historically, every Hyper-V VDEV had to be a signed Microsoft COM DLL loaded directly inside `vmwp.exe`. [`vmdevicehost.dll`](../decompiled/c/vmdevicehost/vmdevicehost.c) (`onecore\vm\dv\host\dll\exports.cpp`, 18 `Hdv*` exports) decouples device emulation so external processes (such as WSL2's Rust OpenVMM `wsldevicehost.dll` or custom PCIe/VirtIO emulators) can attach devices to an HCS Utility VM over COM/proxy channels (`IVmDeviceHost`, `IVmDeviceHostSupport`, `vmflexio.dll`):

```mermaid
sequenceDiagram
    participant Host as Out-of-Proc Device Host (e.g. wsldevicehost.dll)
    participant HDV as vmdevicehost.dll (Hdv* ABI)
    participant VMWP as vmwp.exe (vmflexio.dll + vmvpci.dll)
    participant VID as vid.sys (SLAT / Doorbells / Interrupts)

    Host->>HDV: HdvInitializeDeviceHostEx(HcsSystem, Flags, &DeviceHost)
    Host->>HDV: HdvCreateDeviceInstance(DeviceHost, PCI/VirtIO, ClassId, InstId, CallbackTable, Ctx, &Dev)
    HDV->>VMWP: Bind ExtensibleDevice via IVmDeviceHost / FlexIOVEmulatorProxy
    Host->>HDV: HdvCreateSectionBackedMmioRange(Dev, BarIndex, Offset, SectionHandle, ...)
    VMWP->>VID: Map host section directly into guest BAR GPA (zero-exit reads/writes!)
    Host->>HDV: HdvRegisterDoorbell(Dev, BarIndex, Offset, TriggerValue, Length, EventHandle)
    Note over Host,VID: Guest writes VirtIO queue notify MMIO -> vid.sys signals EventHandle directly (no VMWP roundtrip!)
    Host->>HDV: HdvReadGuestMemory / HdvWriteGuestMemory -> HdvDeliverGuestInterrupt(Dev, MsiAddress, MsiData)
```

Key exported C ABI (`HdvCreateDeviceInstance` verified from `exports.cpp`):
```c
HRESULT HdvCreateDeviceInstance(
    HDV_HOST        deviceHostHandle,
    HDV_DEVICE_TYPE deviceType,        /* PCI / VirtIO */
    const GUID     *deviceClassId,
    const GUID     *deviceInstanceId,
    const void     *deviceInterface,   /* HDV_PCI_DEVICE_INTERFACE callback table */
    void           *deviceContext,
    HDV_DEVICE     *deviceHandle);
```

- **Lifecycle & Proxy:** `HdvInitializeDeviceHost[Ex]`, `HdvInitializeDeviceHostForProxy[Ex]`, `HdvProxyDeviceHost`, `HdvTeardownDeviceHost`, `HdvCreateDeviceInstance`.
- **Guest Memory & Zero-Copy BARs:** `HdvCreateGuestMemoryAperture` / `DestroyGuestMemoryAperture`, `HdvCreateSectionBackedMmioRange` / `DestroySectionBackedMmioRange`, `HdvReadGuestMemory`, `HdvWriteGuestMemory`.
- **Fast-Path Doorbells & MSI-X:** `HdvRegisterDoorbell` / `UnregisterDoorbell`, `HdvRegisterDoorbellPage` / `UnregisterDoorbellPage`, `HdvDeliverGuestInterrupt`.

> [!NOTE]
> Five binaries analyzed above return HTTP 404 for their PE images on `msdl.microsoft.com` and are therefore omitted from [`scripts/binaries.jsonc`](../scripts/binaries.jsonc) so automated symbol-server checks remain green: `winload.efi` (`winload_prod.pdb` public), `hvloader.dll`, `vmfirmwarehcl.dll`, `vmfirmware.dll`, and `vmfirmwarepcat.dll`.
