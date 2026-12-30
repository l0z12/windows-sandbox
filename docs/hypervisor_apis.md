# Windows Private Hypervisor & Virtualization APIs

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · **Hypervisor APIs** · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

Reverse-engineered reference of **undocumented Microsoft-private hypervisor, virtualization, partition, and cross-VM interfaces** on Windows 11 Build `10.0.26300.10251` (x64). Covers `vid.dll` / `vid.sys` (including Exo partitions, Ring-3 Hypercall Doorbell Pages, and the `VidKmIf` kernel interface), `WinHvPlatform.dll` -> `vid.sys` lowering, `winhvr.sys` / `winhv.sys` hypercall codes, `ntoskrnl.exe` virtualization extension hosts (`VmpHostInterface`, Cross-VM Event/Mutant/WNF, `Hvl*`, `Vsl*`, CPU/Memory Partitions), `hvservice.sys` / `hvhostsvc.dll`, `vmbusproxy.sys` / `vmbuspipe.dll` / `HvSocket.dll` / `hvc.exe`, private HCS (`computecore.dll` / `vmcompute.dll`), and private VAIL / GPU-PV syscalls (`win32u.dll` / `dxgkrnl.sys`). See companion deep-dives for [Ring -1 Hypervisor Core](hypervisor_core.md), [VSM / VTL1 & Enclaves](vsm_securekernel.md), [VMMS, VMSP & VDEVs](vmms_vdevs.md), and standalone C11 headers in [`include/`](../include/).

---

## Private Hypervisor API Stack

```mermaid
flowchart TB
    subgraph Ring3["User Mode (Ring 3)"]
        WHP["WinHvPlatform.dll (Public WHP v1/v2 + Ring-3 Hypercall Doorbell)"]
        VMWP["vmwp.exe / vmcompute.exe (Hyper-V & HCS)"]
        HCSDLL["computecore.dll / vmcompute.dll (HCS RPC Client)"]
        HVHOST["hvhostsvc.dll / hvc.exe (Stats Panel & Hyper-V CLI)"]
        VMBPIPE["vmbuspipe.dll / vmbuspiper.dll / HvSocket.dll"]
        VIDDLL["vid.dll (215 Private Vid* Exports -> 0x220xxx / 0x221xxx IOCTLs)"]
        NTDLL["ntdll.dll & win32u.dll (Cross-VM, Partition, Enclave, VAIL Syscalls)"]
    end

    subgraph Ring0["Kernel Mode (Ring 0)"]
        VIDSYS["vid.sys (\Device\Vid, \Device\VidExo, VidKmIf Kernel Interface)"]
        HVSVC["hvservice.sys (\DosDevices\HvServiceDevice — Stats, SecFw, Diagnostics)"]
        VMBPROXY["vmbusproxy.sys (\Device\vmbusproxy — User-Mode VMM VMBus Proxy)"]
        WINHV["winhvr.sys (201 Root Hypercall Wrappers) / winhv.sys (32 Guest Wrappers)"]
        NT["ntoskrnl.exe (VmpHostInterface SLAT Ext, Cross-VM Ext, Hvl*, Vsl*)"]
        DXG["dxgkrnl.sys (GPU-PV VGPUCreator & VAIL Syscalls)"]
    end

    subgraph HV["Hypervisor (Ring -1 / VTL1)"]
        HYPERV["hvix64.exe / hvax64.exe (HvCall 0x0001..0x0131 & Per-Partition Doorbell Page)"]
        VTL1["securekernel.exe (VSM / VTL1 Enclaves & Secure Sections)"]
    end

    WHP -->|"Exo IOCTLs"| VIDDLL
    WHP -. "Ring-3 Direct call (PartitionId = -2)" .-> HYPERV
    VMWP --> VIDDLL
    HCSDLL -->|"RPC e7a216af-..."| VMWP
    HVHOST -->|"0x223FF4..0x223FFC"| HVSVC
    VMBPIPE --> VMBPROXY
    VIDDLL -->|"\Device\Vid & \Device\VidExo"| VIDSYS
    NTDLL --> NT
    NTDLL --> DXG
    VIDSYS -->|"ExRegisterExtension(0x10008)"| NT
    VIDSYS --> WINHV
    HVSVC --> WINHV
    VIDSYS <-->|"VidKmIf (GUID_VID_VSMM_INTERFACE)"| VMBPROXY
    WINHV -->|"HvlInvokeHypercall"| NT
    NT -->|"vmcall / vmmcall"| HYPERV
    NT -->|"HvlSwitchToVsmVtl1"| VTL1
```

---

## Virtualization Infrastructure Driver (`vid.dll` & `vid.sys`)

[`vid.dll`](../decompiled/c/vid_dll/vid.c) exposes **215 undocumented `Vid*` exports** backed by [`vid.sys`](../decompiled/c/vid/). It is the single Ring-3 -> Ring-0 control plane for both full Hyper-V Utility VMs (`vmwp.exe`) and unprivileged **Exo Partitions** (`WinHvPlatform.dll`, WSL, Docker, QEMU).

### Device Interfaces, Security Boundaries & Handle Tagging

`vid.sys` exposes **two** distinct user-mode device interfaces (`VidDeviceAdd` / `VidExopDeviceSetupInternal` in [`vid_core.c`](../decompiled/c/vid/vid_core.c), connected by `VidpInitializeSymbolicLink` & `VidpCreateVidObject` in [`vid_dll/vid.c`](../decompiled/c/vid_dll/vid.c)):

| Interface | Path / Discovery | Access Policy (`vid.sys`) | Consumers |
| :--- | :--- | :--- | :--- |
| **Standard VID** | PnP Device Interface **`GUID_DEVICEINTERFACE_VID`** (`7896e901-fe60-446e-828d-d65920654a23`) | Enforces `VidSidServiceCheck`: caller must hold `NT SERVICE\vmcompute`, `NT SERVICE\vmms`, or Local Administrator | `vmwp.exe`, `vmcompute.exe`, `vmms.exe` |
| **Exo VID** | `\Device\VidExo` / `\DosDevices\VidExo` (`\\?\VidExo\<Name>`) | SDDL: `D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GRGWGX;;;AU)(A;;GRGWGX;;;S-1-15-3-1024-1350733694-1533467442-3402045280-1710179238-1008639688-2282869650-3611451526-669908847)` — **Authenticated Users** + LPAC capability SID | `WinHvPlatform.dll` (WHP), unprivileged VMMs |

- **Bit-0 Exo Handle Tagging (`VidCreateExoPartition`):** Because NT handles are 4-byte aligned, `VidCreateExoPartition` opens `\\?\VidExo\<PartitionName>` and returns **`Handle | 1`** to the caller. `vid.dll` tests bit 0 to distinguish Exo handles from standard VID handles, while kernel `ObReferenceObjectByHandle` ignores the low tag bits.
- **Per-File-Object Kernel Routing (`VidFileObjectCreate`):** Inside `vid.sys`, `FileObject->FsContext2` stores `PartitionPointer | DeviceFlag` (where `DeviceFlag == 1` routes IRPs through the restricted `VidExoIoControlPartition` / `VidExoFastIoControlPartition` / `VidExoIoControlDriver` dispatchers instead of the privileged `VidIoControlPartition` / `VidIoControlDriver` paths).
- **Associated GUIDs:**
  - `GUID_DEVICEINTERFACE_VID`: `7896e901-fe60-446e-828d-d65920654a23`
  - `VidPartitionObjectGuid`: `d049a97f-9f42-4c11-ad73-5d8c68b30258`
  - `GUID_VID_VSMM_INTERFACE` (kernel interface): `29c7ca6c-2c28-4b40-91dc-d95d50390648`
  - `VSMM_KSR_GLOBAL_STATE_GUID` (KSR/PHU): `20a789c1-6d53-40ff-8991-0e207c792457`
  - `VSMM_MEM_PART_GUID`: `364647bf-d7a5-440b-a58d-7d673edcccde`
  - `VSMM_VIRT_STACK_METADATA_MEM_PART_GUID`: `fe23059c-d14b-44d3-a7bd-bcd1bb78a6bf`

### IOCTL Encoding Formula

Extracted verbatim from `vid.dll`'s TraceLogging macro expansions (e.g., `VidpSetupPartition`):

```c
#define VID_CTL_CODE(FuncEnum, IsPartition, Method) \
    CTL_CODE(FILE_DEVICE_UNKNOWN /* 0x22 */, \
             ((FuncEnum) | ((IsPartition) ? (1u << 10) : 0u)), \
             (Method), \
             FILE_ANY_ACCESS /* 0 */)
```

- **`0x220xxx`** (`IsPartition = 0`): Global driver / system / NUMA / CPU-group / detached-template / stats IOCTLs.
- **`0x221xxx`** (`IsPartition = 1`, bit 12 = `0x1000`): Per-partition IOCTLs.
- **Transfer method (low 2 bits):** `0` = `METHOD_BUFFERED`; `3` = `METHOD_NEITHER` (dispatched on the zero-copy `VidIoControlFast` / `VidExoFastIoControlPartition` FastIO path).

---

### Ring-3 Hypercall Doorbell Page & Exo VP Mapping (`WinHvPlatform.dll` Fast Path)

One of the most notable private mechanisms in modern Windows virtualization is how **unprivileged Ring-3 VMMs (`WinHvPlatform.dll`) execute Hyper-V hypercalls directly from user mode** without issuing a kernel `DeviceIoControl` on every VP run or interrupt injection:

```mermaid
sequenceDiagram
    participant VMM as User-Mode VMM (WinHvPlatform.dll)
    participant VID as vid.sys (Ring 0)
    participant NT as ntoskrnl.exe (VmpHostInterface)
    participant HV as Hyper-V Hypervisor (Ring -1)

    VMM->>VID: VidCreateExoPartition(\\?\VidExo\<Name>) + VidpSetupPartition (0x2211A0)
    VMM->>VID: VidMapHypercallDoorbellPage (0x2210E8)
    VID->>HV: WinHvGetPartitionProperty(PartId, 0x50012 /* HypercallDoorbellPage */)
    HV-->>VID: System Physical Address (SPA) of per-partition executable doorbell page
    VID->>NT: VmpHostInterface[+0x88] VmSetVpHostProcess(CurrentProcess)
    VID->>VID: VidHypercallDoorbellpMapPhysicalPagesToUserModeForExecute(SPA)
    VID-->>VMM: Executable user-mode VA (stored in g_HypercallDoorbellPages[])

    VMM->>VID: VidExoVpCreate (0x221270) + VidExoVpMap (0x221278)
    VID-->>VMM: 4 shared user-mode VAs (Run/Assist, Overlay, Message/Intercept, Stats)

    Note over VMM,HV: Hot path — zero kernel transitions!
    VMM->>HV: call g_HypercallDoorbellPages[idx] -> HvCallDispatchVp (0x100C2, PartitionId=-2, VpIndex)
    HV-->>VMM: Intercept / exit delivered directly in mapped Exo VP page
```

1. **Hypercall Doorbell Page (`VidHypercallDoorbellIoctlMap`, [`vid_partition_ioctl.c`](../decompiled/c/vid/vid_partition_ioctl.c)):**
   - Queries partition property **`0x50012`** (`327698`) via `WinHvGetPartitionProperty` to obtain the hypervisor-owned physical page backing the partition's user-mode hypercall doorbell.
   - Calls `VmpHostInterface[+0x88]` (`VmSetVpHostProcess`) on the caller's `EPROCESS` and maps the physical page executable into Ring 3 (`VidHypercallDoorbellpMapPhysicalPagesToUserModeForExecute`).
   - In [`WinHvPlatform.dll`](../decompiled/c/WinHvPlatform/WinHvPlatform.c), `HvcallpExtendedFastHypercall` and `HvcallpExtendedFastHypercallWithOutput` invoke that user-mode VA directly as a C function pointer (`call r9`) using sentinel `PartitionId = -2` (`0xFFFFFFFFFFFFFFFE`, denoting the bound Exo partition).
   - **Ring-3 Doorbell Hypercalls issued directly by `WinHvPlatform.dll` (`WHvApi::Hypercall::*`):**
     - `0x100C2` (`65730`) — `HvCallDispatchVp` (`WHvRunVirtualProcessor` -> `WHvApi::Hypercall::DispatchVp`)
     - `0x10094` (`65684`) — `HvCallAssertVirtualInterrupt` (`WHvRequestInterrupt`)
     - `0x10080` (`65664`) — `HvCallAssertDeviceInterrupt` (`WHvRequestVpciDeviceInterrupt`)
     - `0x10092` (`65682`) — `HvCallUnregisterInterceptResult`
     - `0x10053` (`65619`) / `0x10054` — `HvCallReadGpa` / `HvCallWriteGpa` (`WHvReadGpaRange` / `WHvWriteGpaRange`)
     - `0x10050` / `0x10051` — `HvCallGetVpRegisters` / `HvCallSetVpRegisters`
     - `0x400000C1` (`1073742017`) — `HvCallPostMessageDirect` (`WHvPostVirtualProcessorSynicMessage`)
     - `0x400000E5` (`1073742053`) — `HvCallGetVpSetFromMda` (`WHvGetInterruptTargetVpSet`)
     - `0x00F4` — `HvCallGetVpCpuidValues` (`WHvGetVirtualProcessorCpuidOutput`)
     - `0x00AC` — `HvCallTranslateVirtualAddress` (`WHvTranslateGva`)
2. **Exo VP 4-Page Shared Mapping (`VidExoVpIoctlMap`, [`vid_vp_scheduler.c`](../decompiled/c/vid/vid_vp_scheduler.c)):**
   Returns four user-mode virtual addresses (32-byte output buffer) mapped via `VidClientBufferShare`:
   - `+0x00`: VP Run / Assist / Register page (read/write)
   - `+0x08`: Secondary VP overlay state page (optional feature)
   - `+0x10`: VP Message / Intercept page
   - `+0x18`: VP Performance / Statistics page

---

### Complete `vid.dll` / `vid.sys` IOCTL Reference

All **154** distinct IOCTLs issued by [`vid.dll`](../decompiled/c/vid_dll/vid.c) and handled in [`vid.sys`](../decompiled/c/vid/), grouped by functional area. Column **Exo** marks IOCTLs accepted by `VidExoIoControlDriver`, `VidExoFastIoControlPartition`, or `VidExoIoControlPartition` on an unprivileged `\\?\VidExo` handle.

#### Global Device, System Info, Topology, CPU Groups & Stats (`0x220xxx`)

| IOCTL | `vid.dll` Export | In / Out Bytes | Exo | Purpose / Kernel Handler |
| :---: | :--- | :---: | :---: | :--- |
| `0x220003` | `VidGetPartitionProperty` / `VidGetExoPartitionProperty` | `8` / `8` | Yes | FastIO (`METHOD_NEITHER`): `VidPartitionIoctlPropertyGet` |
| `0x220004` | `VidRestorePartitionState` | `16` / `0` | — | `VidPartitionIoctlRestore` (restores `.vmrs` / Clone Template state) |
| `0x22000B` | `VidGetRootReferenceTime` | `0` / `8` | — | FastIO: query Hyper-V root reference counter |
| `0x22000C` | `VidMapHvGlobalStatsPage` | `12` / `8` | — | `VidHvStatsIoctlPageMapGlobal` |
| `0x220010` | `VidMapHvRootStatsPage` | `12` / `8` | — | `VidHvStatsIoctlPageMapRoot` |
| `0x220014` | `VidGetSystemTopology` / `VidGetExoSystemTopology` | `0` / `0x418` | Yes | `VsmmNumaIoctlTopologyGet` (NUMA topology) |
| `0x220018` | `VidGetProcessorTopology` | `4` / `16` | — | `VsmmNumaIoctlProcessorTopologyGet` |
| `0x22001C` | `VidStatsMap` | `0` / `16` | — | `VidStatisticsIoctlDeviceDataMap` |
| `0x220020` | `VidStatsMapNuma` | `1` / `16` | — | `VsmmNumaIoctlNodeStatsMap` |
| `0x220024` | `VidStatsMapMemoryPartition` | `4` / `16` | — | `VsmmMemReserveIoctlMemPartStatsMap` |
| `0x220028` | `VidStatsUnMap` | `0` / `0` | — | `VidStatisticsIoctlDeviceDataUnMap` |
| `0x22002C` | `VidStatsUnMapNuma` | `1` / `0` | — | `VsmmNumaIoctlNodeStatsUnMap` |
| `0x220030` | `VidStatsUnMapMemoryPartition` | `4` / `0` | — | `VsmmMemReserveIoctlMemPartStatsUnMap` |
| `0x22003B` | `VidGetHvLogicalProcessorCount` | `0` / `4` | — | FastIO: active hypervisor LP count |
| `0x22003F` | `VidGetHvLogicalProcessorRuntime` | `4` / `24` | — | FastIO: LP runtime counters |
| `0x22004B` | `VidGetHvVpRuntime` | `24` / `8` | — | FastIO: VP runtime query |
| `0x22004C` | `VidUnmapHvGlobalStatsPage` | `12` / `0` | — | `VidHvStatsIoctlPageUnmapGlobal` |
| `0x220050` | `VidUnmapHvRootStatsPage` | `12` / `0` | — | `VidHvStatsIoctlPageUnmapRoot` |
| `0x220054` | `VidGetSystemInformation` / `VidGetExoSystemInformation` | `var` / `var` | Yes | `VID_IOCTL_GET_SYSTEM_INFORMATION` (`VidInformationIoctl*`) |
| `0x220058` | `VidSetSystemInformation` | `var` / `0` | — | `VID_IOCTL_SET_SYSTEM_INFORMATION` (`VidInformationIoctlSetSystemInformation`) |
| `0x22005C` | `VidPhuFreePersistedData` | `16` / `0` | — | `VsmmPhuIoctlFreePersistedData` (free KSR/PHU persisted RAM) |
| `0x220060` | `VidMemPartEnumerate` | `24` / `0` | — | `VsmmMemPartIoctlEnumerate` |
| `0x220064` | `VidMemReservePagesAdd` | `32` / `8` | — | `VsmmMemReserveIoctlPagesAdd` |
| `0x220068` | `VidMemReservePagesRelease` | `32` / `0` | — | `VsmmMemReserveIoctlPagesRelease` |
| `0x22006C` | `VidMemReserveIoSpacePagesAdd` | `32` / `8` | — | `VsmmMemReserveIoctlIoSpacePagesAdd` |
| `0x220070` | `VidMemReserveIoSpaceConvert` | `12` / `0` | — | `VsmmMemReserveIoctlIoSpaceConvert` |
| `0x220074` | `VidMemReserveIoSpacePagesRelease` | `32` / `0` | — | `VsmmMemReserveIoctlIoSpacePagesRelease` |
| `0x220078` | `VidMemReserveGetTarget` | `4` / `0x208` | — | `VsmmMemReserveIoctlTargetGet` |
| `0x22007C` | `VidMemReserveSetTarget` | `0x208` / `0` | — | `VsmmMemReserveIoctlTargetSet` |
| `0x220080` | `VidCreateCpuGroup` | `16` / `8` | — | `VidCpuGroupIoctlCreate` |
| `0x220084` | `VidDeleteCpuGroup` | `8` / `0` | — | `VidCpuGroupIoctlDelete` |
| `0x220088` | `VidGetCpuGroupProperty` | `16` / `8` | — | `VidCpuGroupIoctlGetProperty` |
| `0x22008C` | `VidSetCpuGroupProperty` | `24` / `0` | — | `VidCpuGroupIoctlSetProperty` |
| `0x220090` | `VidCloneTemplateDetach` | `16` / `16` | — | `VsmmCloneIoctlTemplateDetach` (requires `VidSidServiceCheck`) |
| `0x220094` | `VidCloneTemplateDestroyDetached` | `16` / `0` | — | `VsmmCloneIoctlTemplateDestroyDetached` |
| `0x220098` | `VidSetCpuGroupAffinity` | `24` / `0` | — | `VidCpuGroupIoctlSetAffinity` |

#### Exo Partition & `WinHvPlatform.dll` Private IOCTLs (`0x221258..0x221290`)

| IOCTL | `vid.dll` Export | In / Out Bytes | Exo | Kernel Handler & WHP Caller |
| :---: | :--- | :---: | :---: | :--- |
| `0x221258` | `VidExoMapGpaRange` | `40` / `0` | Yes | `VsmmExoGpaRangeIoctlMap` (`WHvMapGpaRange` / `WHvMapGpaRange2`) |
| `0x22125C` | `VidExoUnmapGpaRange` | `16` / `0` | Yes | `VsmmExoGpaRangeIoctlUnmap` (`WHvUnmapGpaRange`) |
| `0x221260` | `VidExoControlGpaAccessTracking` | `32` / `0` | Yes | `VsmmExoGpaRangeIoctlAccessTrackingControl` (`WHvQueryGpaRangeDirtyBitmap`) |
| `0x221267` | `VidExoAccessVaFault` | `24` / `0` | Yes | FastIO: `VsmmExoPartitionIoctlAccessVaFault` (`WHvAdviseGpaRange` / `ResolveFault`) |
| `0x221268` | `VidExoGetVpState` | `32` / `var` | Yes | `WinHvGetVpState` (`WHvGetVirtualProcessorState` / XSAVE / APIC, max `0x1FB000`) |
| `0x22126C` | `VidExoSetVpState` | `32+var` / `0` | Yes | `WinHvSetVpState` (`WHvSetVirtualProcessorState` / XSAVE / APIC) |
| `0x221270` | `VidExoVpCreate` | `32` / `0` | Yes | `VidExoVpIoctlCreate` (`WHvCreateVirtualProcessor[2]`, max 2048 VPs, takes wait event handle) |
| `0x221277` | `VidExoVpDestroy` | `4` / `0` | Yes | FastIO: `VidExoVpIoctlDestroy` (`WHvDeleteVirtualProcessor`) |
| `0x221278` | `VidExoVpMap` | `4` / `32` | Yes | `VidExoVpIoctlMap` (maps 4 VP shared pages into Ring 3) |
| `0x22127C` | `VidExoInstallIntercept` | `24` / `0` | Yes | `WinHvInstallIntercept` (`WHvApi::Partition::Details::InstallIntercept`) |
| `0x221280` | `VidExoRegisterInterceptResult` | `56` / `0` | Yes | `WinHvRegisterInterceptResult` (`ConfigureMsrActions`, `RegisterCpuidResults`) |
| `0x221284` | `VidExoPinGpaRanges` | `16*N` / `0` | Yes | `VsmmExoGpaRangeIoctlPin` (`WHvAdviseGpaRange` Pin) |
| `0x221288` | `VidExoUnpinGpaRanges` | `16*N` / `0` | Yes | `VsmmExoGpaRangeIoctlUnpin` (`WHvAdviseGpaRange` Unpin) |
| `0x22128C` | `VidExoBrokerSend` | `var` / `0` | Yes | `VidExoBrokerIoctlSend` (`WHvStartPartitionMigration` cross-process handoff) |
| `0x221290` | `VidExoBrokerReceive` | `0` / `var` | Yes | `VidExoBrokerIoctlReceive` (`WHvAcceptPartitionMigration`) |

#### Partition Lifecycle, Properties, Scheduling, Clone Templates & Diagnostics (`0x221xxx`)

| IOCTL | `vid.dll` Export | In / Out Bytes | Exo | Kernel Handler / Role |
| :---: | :--- | :---: | :---: | :--- |
| `0x22100C` | `VidAdjustNestedTlbSize` | `16` / `0` | — | `VidHvMemIoctlAdjustNestedTlbSize` |
| `0x221014` | `VidAttachPartition` | `0` / `0` | — | `VidPartitionIoctlAttach` |
| `0x221018` | `VidChangePartitionLifeState` | `24` / `0` | — | `VidPartitionIoctlChangeLifeState` |
| `0x221024` | `VidCloneTemplateCreate` | `4` / `16` | — | `VsmmCloneIoctlTemplateCreate` (forks `vmmem` CoW template) |
| `0x221028` | `VidCloneTemplateDestroy` | `0` / `0` | — | `VsmmCloneIoctlTemplateDestroy` |
| `0x221058` | `VidDepositPartitionMemory` | `16` / `8` | — | `VidHvMemIoctlDeposit` |
| `0x221068` | `VidDetachPartition` | `0` / `0` | — | `VidPartitionIoctlDetach` |
| `0x2210BF` | `VidGetHvMemoryBalance` | `0` / `24` | — | `VidHvMemIoctlMemoryBalanceGet` |
| `0x2210C3` | `VidGetHvPartitionId` | `0` / `8` | — | FastIO: query 64-bit `HV_PARTITION_ID` |
| `0x2210C4` | `VidGetIsolationLuid` | `0` / `var` | — | `VidPartitionIoctlGetIsolationLuid` |
| `0x2210E4` | `VidMapHvLocalStatsPage` | `12` / `8` | Yes | `VidHvStatsIoctlPageMapLocal` |
| `0x2210E8` | `VidMapHypercallDoorbellPage` | `0` / `8` | Yes | `VidHypercallDoorbellIoctlMap` (Ring-3 hypercall page!) |
| `0x22110C` | `VidPreparePartitionOperation` | `var` / `0` | — | `VidIoctlPartitionOperationPrepare` |
| `0x221110` | `VidTeardownPartitionOperation` | `4` / `0` | — | `VidIoctlPartitionOperationTeardown` |
| `0x221114` | `VidSetPartitionFriendlyName` | `0x200` / `0` | — | `VidPartitionIoctlFriendlyNameSet` |
| `0x221134` | `VidQueryPartitionInformation` | `var` / `var` | — | `VidPartitionIoctlQueryInformation` |
| `0x22116F` | `VidResetPartition` | `1` / `0` | Yes | FastIO: `VidPartitionIoctlReset` / `VidExoPartitionIoctlReset` |
| `0x221174` | `VidSavePartitionState` | `16` / `4` | — | `VidPartitionIoctlSave` (writes `.vmrs` partition blob) |
| `0x221197` | `VidSetPartitionProperty` | `16` / `0` | Yes | FastIO: `VidPartitionIoctlPropertySet` |
| `0x2211A0` | `VidpSetupPartition` | `>= 0xCAE0` / `0` | Yes | `VidPartitionIoctlSetup` (51,936-byte partition setup blob) |
| `0x2211B0` | `VidDllStatspMapPartition` | `0` / `16` | — | `VidStatisticsIoctlPartitionDataMap` |
| `0x2211B4` | `VidDllStatspUnMapPartition` | `0` / `0` | — | `VidStatisticsIoctlPartitionDataUnMap` |
| `0x2211BC` | `VidSuspendApply` | `4` / `0` | — | `VidIoctlPartitionSuspendApply` |
| `0x2211C0` | `VidSuspendClear` | `0` / `0` | — | `VidIoctlPartitionSuspendClear` |
| `0x2211D8` | `VidTrimPartitionMemory` | `0` / `0` | — | `VidHvMemIoctlTrim` |
| `0x2211DC` | `VidUnmapHvLocalStatsPage` | `12` / `0` | — | `VidHvStatsIoctlPageUnmapLocal` |
| `0x221224` | `VidSetPeerProcess` | `8` / `0` | — | `VsmmPpmIoctlPeerProcessSet` |
| `0x221233` | `VidSetPartitionCpuFrequencyCap` | `4` / `0` | — | FastIO: `VidPartitionIoctlFrequencyCapSet` |
| `0x221237` | `VidSetPartitionCpuResourcePriorities` | `4` / `0` | — | FastIO: `VidPartitionIoctlResourcePrioritiesSet` |
| `0x221238` | `VidPopulateCpuidInformation` | `var` / `var` | — | `VID_IOCTL_POPULATE_CPUID_INFORMATION` |

#### Memory Blocks, GPA Ranges, DirectMap, WHEA & Access Tracking (`0x221xxx`)

| IOCTL | `vid.dll` Export | In / Out Bytes | Kernel Handler / Role |
| :---: | :--- | :---: | :--- |
| `0x22102C` | `VidCreateDaxFileMemoryBlock` | `var` / `8` | `VsmmMemoryBlockIoctlCreateDaxFileBacked` |
| `0x221030` | `VidCreateMemoryBlock` | `0x70` / `8` | Primary/secondary guest RAM block (`vmmem` VAD) |
| `0x221034` | `VidCreateMemoryBlockGpaRange` | `48` / `8` | Maps memory block into guest GPA space |
| `0x221038` | `VidCreateMmioGpaRange` | `24` / `8` | Registers trapped MMIO GPA range |
| `0x221040` | `VidCreateVaGpaRange` | `32` / `8` | `VsmmVaGpaRangeIoctlCreate` (DirectMap VA-backed range) |
| `0x22105F` | `VidDestroyGpaRange[CheckSecure]` | `16` / `0` | FastIO: tears down GPA range |
| `0x221063` | `VidDestroyMemoryBlock` | `8` / `0` | FastIO: tears down memory block |
| `0x2210B7` | `VidFlushMemoryBlockPageRange` | `32` / `0` | FastIO: `VsmmMemoryBlockIoctlFlushPageRange` |
| `0x2210BB` | `VidFlushMemoryBlockMapping` | `24` / `0` | FastIO: `VsmmPpmIoctlFlush` |
| `0x2210D0` / `0x2210D4` | `VidGpaAccessTracking{Disable,Enable}` | `0` / `1` | `VsmmGpaAccessTrackingIoctl{Disable,Enable}` |
| `0x2210EF` | `VidMapMemoryBlockPageRangeEx` | `32` / `16` | FastIO: `VsmmPpmIoctlCreate` (maps guest RAM into VMWP) |
| `0x2210F4` / `0x221170` | `Vid{MarkPagePoisoned,ResetPoisonedPage}` | `16` / `0` | `VsmmWheaIoctl{Mark,Reset}PagePoisoned` |
| `0x2210F8` | `VidQueryMemoryBlockFaultClusterInfo` | `24` / `16` | `VsmmMemoryBlockIoctlQueryFaultClusterInfo` |
| `0x2210FC` / `0x221100` | `Vid{Allocate,Destroy}MemoryBlockReadWriteBuffers` | `12` / `0` | Allocates/frees pre-mapped R/W bounce buffers |
| `0x221130` | `VidPrefetchDirectMapRanges` | `16` / `0` | `VsmmVaGpaRangeIoctlPrefetchDirectMapRanges` |
| `0x221138` | `VidQueryVaGpaRangeWorkingSetInfo` | `24` / `0` | `VsmmVaGpaRangeIoctlQueryWorkingSetInfo` |
| `0x22113F` / `0x2211EF` | `Vid{Read,Write}MemoryBlockPageRange` | `64` / `8,0` | FastIO: `VID_IOCTL_{READ,WRITE}_MEMORY_BLOCK_PAGE_RANGE` |
| `0x221163` / `0x221168` | `Vid{Release,Reserve}Pages` | `16,32` / `0,8` | Reserves/releases backing RAM pages for partition |
| `0x22118B` | `VidSetMemoryBlockClientNotifications` | `48` / `16` | FastIO: registers client fault/commit callbacks |
| `0x22118C` | `VidSetMemoryBlockFlushAfterWrite` | `16` / `0` | `VsmmMemoryBlockIoctlSetFlushAfterWrite` |
| `0x221190` | `VidSetMemoryBlockNotificationQueue` | `16` / `0` | Binds memory block notifications to message queue |
| `0x2211C7` / `0x2211CB` | `VidTranslateGpa` / `VidTranslateGvaToGpa` | `8,24` / `32,96` | FastIO: GPA/GVA translation |
| `0x2211E3` | `VidUnmapMemoryBlockPageRange` | `8` / `0` | FastIO: `VsmmPpmIoctlDelete` |
| `0x22122B` | `VidReadWriteMappedMemoryBlockPageRange` | `40` / `0` | FastIO: `VsmmIoctlReadWriteMappedMemoryBlockPageRange` |
| `0x22122F` | `VidControlGpaAccessTracking` | `40` / `16` | FastIO: dirty-page / access bitmap control |
| `0x221248` | `VidQueryMemoryBlockInformation` | `var` / `var` | `VsmmMemoryBlockIoctlQueryInformation` |
| `0x22124C` / `0x221250` | `Vid{Protect,Unprotect}MemoryBlockPages` | `8` / `0` | Page protection lock/unlock |
| `0x221254` | `VidGetMemoryBlockProtectionBitmap` | `24` / `0` | Queries per-page protection bitmap |

#### Virtual Processors, Intercept Handlers, Message Slots, SynIC & Triggers (`0x221xxx`)

| IOCTL | `vid.dll` Export | In / Out Bytes | Exo | Kernel Handler / Role |
| :---: | :--- | :---: | :---: | :--- |
| `0x221013` / `0x221023` | `Vid{Assert,Clear}VirtualProcessorInterrupt` | `24,0` / `0` | — | FastIO: inject/clear virtual interrupt |
| `0x22101C` | `VidCheckForIoIntercept` | `8` / `1` | — | Queries whether an I/O port triggers an intercept |
| `0x22103C` / `0x221067` / `0x22119B` | `Vid{Create,Destroy,SetProperty}SynicPort` | `48,8,24` / `8,0,0` | Yes | Notification & doorbell SynIC ports (`WHvCreateNotificationPort`) |
| `0x2210CB` / `0x2211A7` | `Vid{Get,Set}VirtualProcessorStateEx` | `32` / `0` | — | FastIO: `VidVpIoctlState{Get,Set}` (batch VP registers) |
| `0x2210CC` | `VidGetVirtualProcessorRunningStatus` | `4` / `4` | — | `VidVpIoctlStatusGet` |
| `0x2210DB` | `VidHandleMessageAndGetNextMessage` | `var` / `var` | — | FastIO: `VID_IOCTL_HANDLE_AND_GET_NEXT` (classic VMWP message pump) |
| `0x2210DC` | `VidInjectSyntheticMachineCheckEvent` | `0x78` / `0` | — | Injects synthetic MCE into guest |
| `0x2210F0` | `VidMapVpStatePage` | `8` / `8` | — | Maps VP assist/state page |
| `0x221107` / `0x221108` | `VidMessageSlot{HandleAndGetNext,Map}` | `8,4` / `0,8` | — | `VID_IOCTL_MESSAGE_SLOT_HANDLE_AND_GET_NEXT` (zero-copy slot dispatch) |
| `0x221140`..`0x221158` | `VidRegister{ApicEoi,Cpuid,Exception,HypervisorRestart,IoPort,Msr,TripleFault}Handler` | `16..24` / `8` | — | `VidHandlerIoctl*Register` (`0x221140`, `44`, `48`, `4C`, `50`, `54`, `58`) |
| `0x22115C` / `0x2211E4` | `Vid{Register,Unregister}CpuidResult` | `48,12` / `0` | — | `VidCpuidIoctlResult{Register,Unregister}` |
| `0x22119C` | `VidSetupMessageQueue` | `4` / `0` | — | Initializes partition intercept message queue |
| `0x2211AC` / `0x2211B8` | `Vid{Start,Stop}VirtualProcessor` | `0xF0,4` / `0` | — | `VidVpIoctl{Start,Stop}` |
| `0x2211CC` / `0x2211D3` / `0x2211D4` | `VidTrigger{Create,Destroy,UpdateParameters}` | `32,8,40` / `16,0,0` | Yes | `VidTriggerIoctl*` (`WHv*Trigger` hardware/event triggers) |
| `0x2211E8` | `VidUnregisterHandler` | `8` / `0` | — | `VidHandlerIoctlUnregister` |

#### Dynamic Memory, Smart Paging, Live Migration, VSM/VTL, Confidential Computing, PHU & Scheduler Assist

| Subsystem | IOCTL Range | `vid.dll` Exports |
| :--- | :--- | :--- |
| **Dynamic Memory & Smart Paging** | `0x221077..0x2210A0` | `VidDmBalloon` (`0x221077`), `VidDmConsolidation{Enable,Disable}` (`78`/`7C`), `VidDmHotAdd[Undo]` (`80`/`87`), `VidDmMemoryBlockQueryTopology` (`88`), `VidDmSlp{Disable,Query,Setup,WaitForDisable}` (`8C`/`90`/`94`/`98`), `VidDmUnBalloon` (`9C`), `VidDmWorkingSetModify` (`A0`) |
| **Extended Page Faults (EPF)** | `0x2210A4..0x2210B0` | `VidEpfRestore` (`A4`), `VidEpfSave` (`A8`), `VidEpfSuspend{Begin,End}` (`AC`/`B0`) |
| **Persistent Host Update (KSR/PHU)** | `0x221118..0x22112C` | `VidPhuBegin` (`18`), `VidPhuCommit` (`1C`), `VidPhuEnd` (`20`), `VidPhuOpenMemoryBlockFile` (`24`), `VidPhuPersistGpaRange` (`28`), `VidPhuPersistMemoryBlock` (`2C`) |
| **Integrated Scheduler Assist** | `0x221178..0x221180` | `VidSchedulerAssistRestore` (`78`), `VidSchedulerAssistSave` (`7C`, `VID_IOCTL_SCHEDULER_ASSIST_SAVE`), `VidSchedulerAssistSuspend` (`80`) |
| **Live Migration (`MemXfer`)** | `0x2211F0..0x221200` | `VidMemXferConnect{Open,Enable,Close,Disable}` (`F0`/`F4`/`FC`/`200`), `VidMemXferSendAsync` (`F8`) |
| **VSM / VTL & Encryption** | `0x221044..0x221070`, `0x221184`, `0x221204..0x221220` | `VidEncryptDecryptData` (`44`), `VidGetRpcSession` (`48`), `VidGetSecurityCookie` (`4C`), `Vid{Init,Release}EncryptionKeys` (`50`/`54`), `VidDisable{Vp,Partition}Vtl` (`6C`/`70`), `VidSetMailboxKey` (`184`), `VidVsm{Get,Set}PartitionConfig` (`204`/`208`), `VidVsm{Get,Set}MemoryBlockProtections` (`20C`/`210`), `VidVsmEnableVpVtl` (`214`), `VidVsmCheckGpaPageVtlAccess` (`21B`), `VidVsmQueryProtectionsDirty` (`21C`), `VidVsmPrecommitMgmtVtlPageRange` (`220`) |
| **Confidential Computing (SEV-SNP / SGX / Isolated)** | `0x2210E0`, `0x2211A8`, `0x22123C..0x221244` | `VidIsolatedInsertPages` (`E0`), `VidSgxResetMemoryBlocks` (`1A8`), `VidSevSnpControlState{Restore,Save}` (`23C`/`240`, `VID_IOCTL_SEVSNP_CONTROL_SAVE`), `VidSevSnpIssueNestedPspRequests` (`244`) |

---

### Kernel-Mode `VidKmIf` Interface (`GUID_VID_VSMM_INTERFACE`)

In addition to user-mode IOCTLs, `vid.sys` exports a **30-function kernel-mode interface** (`VidKmIfCreate` in [`vid_core.c`](../decompiled/c/vid/vid_core.c)) obtained by Ring-0 VSP drivers (`vmbusr.sys`, `vmbusproxy.sys`, `vpcivsp.sys`, `storvsp.sys`, `vmswitch.sys`) via `IRP_MN_QUERY_INTERFACE` with GUID **`29c7ca6c-2c28-4b40-91dc-d95d50390648`** (`Size = 0x100`, `Version = 0x108`, `Context = VidDeviceExtension`):

| Slot | Offset | Function | Slot | Offset | Function |
| :---: | :---: | :--- | :---: | :---: | :--- |
| `[2..3]` | `+0x10..+0x18` | `VidKmIfInterface{Reference,Dereference}` | `[17]` | `+0x88` | `VsmmVaGpaRangeKmifCreate` |
| `[4]` | `+0x20` | `VidKmIfGetPartitionInformation` | `[18..22]` | `+0x90..+0xB0` | `VsmmPhuKmifItem{Register,Unregister,Lookup,MarkReady,MarkUnready}` |
| `[5..8]` | `+0x28..+0x40` | `VidKmIf{CreateMbSpecifyParentGpas,SetMbClientContext,SetMbClientNotifications,DestroyMb}` | `[23..24]` | `+0xB8..+0xC0` | `VsmmPhuKmifPersist{GpaRange,MemoryBlock}` |
| `[9..12]` | `+0x48..+0x60` | `VidKmIfGpaLock{Acquire,GetRequestSize,Cancel,Release}` | `[25..26]` | `+0xC8..+0xD0` | `VidKmIfRestore{MbGpaRange,Mb}` |
| `[13]` | `+0x68` | `VidKmIfGetNumaNodeMap` | `[27]` | `+0xD8` | `VidKmIfRegisterSynicEventCallback` |
| `[14..15]` | `+0x70..+0x78` | `VidKmIf{CreateMbGpaRange,DestroyGpaRange}` | `[28..29]` | `+0xE0..+0xE8` | `VsmmPhuKmifItem{GetData,SetData}` |
| `[16]` | `+0x80` | `VidKmIfGetVaBackingProcess` | `[30..31]` | `+0xF0..+0xF8` | `VidKmifDda{Reference,Dereference}` (Discrete Device Assignment) |

---

## Kernel Hypercall Libraries (`winhvr.sys` & `winhv.sys`) & Hypercall Table

Every Windows virtualization driver calls into the undocumented **Hypervisor Interface Library** — [`winhvr.sys`](../decompiled/c/winhvr/winhvr.c) (**201 exports** on the root partition) or [`winhv.sys`](../decompiled/c/winhv/winhv.c) (**32 exports** in guest partitions) — rather than executing raw `vmcall`/`vmmcall` instructions directly.

### Calling Conventions & Status Mapping
- **Dispatch Entrypoints:** All hypercalls flow into `ntoskrnl!HvlInvokeHypercall` (or `HvlInvokeFastExtendedHypercall` for XMM register-passed payloads such as `HvCallDispatchVp` and `HvCallSignalEventDirect`).
- **Control Word Bits (`RCX`):**
  - Bits `0..15`: 16-bit Hypercall Code (`0x0001..0x0131`).
  - Bit `16` (`0x10000`): Fast hypercall (parameters in registers `RDX`/`R8` + `XMM0..XMM5` for extended fast).
  - Bits `17..25`: Variable header size in 8-byte qwords (`WinHvpVariableHeaderHypercall`).
  - Bit `31` (`0x80000000`): Nested hypercall flag (`WinHvpNested != 0`).
  - Bits `32..43`: Rep count (`a3 & 0xFFF`).
- **Hypervisor -> NTSTATUS Conversion:** Non-zero 16-bit `HV_STATUS` codes map directly to `0xC0350000 | hvStatus` (`FACILITY_HYPERVISOR`). Low-memory failures (`HV_STATUS_INSUFFICIENT_MEMORY` / `INSUFFICIENT_ROOT_MEMORY`) trigger `WinHvpLowMemoryHandler` -> `WinHvLowMemoryPolicyAutoDeposit` to automatically deposit root memory and retry (`WinHvpAllocatingHypercall`).
- **Guest Isolation (`winhv.sys`):** Inside Confidential VMs (AMD SEV-SNP / Intel TDX), `WinHvpIsIsolated()` routes hypercalls through `WinHvpIsolatedHypercall` and `WinHvAllocateHostVisiblePages` / `WinHvModifySparseGpaPageHostVisibility` (`0x00DB`).

### Complete Extracted Hypercall Code Table (`0x0001` – `0x0131`)

Extracted directly from [`winhvr.sys`](../decompiled/c/winhvr/winhvr.c), [`winhv.sys`](../decompiled/c/winhv/winhv.c), [`ntoskrnl.exe`](../decompiled/c/ntoskrnl/nt_hvl.c), and [`WinHvPlatform.dll`](../decompiled/c/WinHvPlatform/WinHvPlatform.c). Entries marked **Private** are absent from or only partially specified in the public Hyper-V TLFS:

| Code | Mode | Kernel / User Wrapper | Notes |
| :---: | :--- | :--- | :--- |
| `0x0005` | Alloc/Slow | `WinHvUpdateHvProcessorFeatures` | **Private:** updates hypervisor-exposed processor feature masks |
| `0x0007` | Slow | `WinHvUpdateSecFw` / `WinHvCommitSecFwSvn` | **Private:** SEV-SNP / TDX Secure Firmware live update & SVN commit |
| `0x000A` | Fast | `ntoskrnl!HvlInvokeHypervisorDebugger` | **Private:** breaks into / invokes hypervisor kernel debugger |
| `0x000C` | Rep | `WinHvModifyVtlProtectionMask` | Updates VTL page protection mask |
| `0x000D` / `0x000E` | Alloc/Slow | `WinHv{Enable,Disable}PartitionVtl` | Enables/disables VTL (e.g., VTL1) on partition (`winhv` & `winhvr`) |
| `0x000F` / `0x0010` | Slow | `WinHv{Enable,Disable}VpVtl` | Enables/disables VTL on a virtual processor (`winhv` & `winhvr`) |
| `0x001D` | Fast | `WinHvFlushCache` | **Private:** flushes physical/virtualized CPU caches |
| `0x0040`..`0x0043` | Slow/Fast | `WinHv{Create,Initialize,Finalize,Delete}Partition` | Core partition lifecycle (`0x40` Create, `0x41` Init, `0x42` Finalize, `0x43` Delete) |
| `0x0044` / `0x0045` | Slow/Alloc | `WinHv{Get,Set}PartitionProperty` | Reads/writes 64-bit partition property (e.g., `0x50012` Hypercall Doorbell SPA) |
| `0x0046` / `0x0047` | Slow | `WinHvGetPartitionId` / `WinHvGetNextChildPartition` | Partition enumeration |
| `0x0048` / `0x0049` / `0x004A` | Rep/Slow | `WinHv{Deposit,Withdraw}Memory` / `WinHvGetMemoryBalance` | Partition memory pool management (also `0x00FF` extended MDL deposit!) |
| `0x004B` / `0x004C` | Rep | `WinHv{Map,Unmap}GpaPages` | Contiguous SLAT/EPT GPA mapping & unmapping |
| `0x004D` | Alloc | `WinHvInstallIntercept` | Installs I/O, MSR, CPUID, or exception intercept |
| `0x004E` / `0x004F` | Alloc/Fast | `WinHv{Create,Delete}Vp` | Virtual processor lifecycle |
| `0x0050` / `0x0051` | Rep | `WinHv{Get,Set}VpRegisters` | Reads/writes VP architectural & synthetic registers (`winhv` & `winhvr`) |
| `0x0053` / `0x0054` | Slow/ExtFast | `WinHv{Read,Write}Gpa` | Hypervisor-mediated GPA memory access (also Ring-3 doorbell!) |
| `0x0056` | Fast | `WinHvClearVirtualInterrupt` | Clears pending virtual interrupt |
| `0x0058` / `0x005A` / `0x005B` | Fast/Slow | `WinHv{DeletePort,GetPortProperty,DisconnectPort/Doorbell}` | SynIC port & doorbell management |
| `0x005C` / `0x005D` | Slow/Fast | `WinHvPostMessage2` / `WinHvSignalEvent` | SynIC inter-partition messaging & event signaling (`winhv` & `winhvr`) |
| `0x005E` / `0x005F` | Slow | `WinHv{Save,Restore}PartitionState` (+ `Cancel*`) | **Private:** serializes/deserializes hypervisor state for `.vmrs` |
| `0x0060`..`0x0068` | Alloc/Fast | `WinHv*EventLogBuffer*` (`InitializeGroup`, `FinalizeGroup`, `Create`, `Delete`, `Map`, `Unmap`, `SetSources`, `Release`, `Flush`) | **Private:** hypervisor ETW / System Diagnostics ring-buffer management (`hvservice.sys`) |
| `0x006C` / `0x006D` | Alloc/Slow | `WinHv{Map,Unmap}StatsPage` | Maps/unmaps Hyper-V statistics page (see also v2 **`0x0131`**!) |
| `0x006E` | Rep | `WinHvMapSparseGpaPages` | Sparse 4 KiB SLAT fill (also invoked directly by `ntoskrnl!VmpFillSlat`) |
| `0x006F` | Slow | `WinHvSetSystemInformation` / `ConfigureProfiler` / `SetHvDebugProperty` | **Private:** root hypervisor global configuration & profiling |
| `0x0070` | Slow | `WinHvSetPortProperty` | Sets SynIC port property |
| `0x0079` / `0x007A` | Alloc/Slow | `WinHv{Set,Get}LogicalProcessorProperty` | **Private:** physical logical processor properties |
| `0x007B` | Slow | `WinHvGetSystemInformation` | **Private:** queries hypervisor system info classes (`0, 1, 3, 10, 11, 12`) |
| `0x007C`..`0x007E`, `0x0080` | VarHdr/Rep | `WinHv{Map,Unmap,Retarget,Assert}DeviceInterrupt` | Virtual PCIe / DDA / IOMMU interrupt routing (`vpcivsp.sys`) |
| `0x0082` / `0x0083` | Alloc/Fast | `WinHv{Attach,Detach}Device[Remote]` | Attaches/detaches PCI device to partition IOMMU domain |
| `0x0085` | Slow | `WinHvNotifyStandbyTransition` | **Private:** Modern Standby / sleep notification to hypervisor |
| `0x0088` / `0x0089` | Rep | `WinHv{Get,Set}LogicalProcessorRegisters` | **Private:** reads/writes physical LP registers (exposed via `hvservice.sys`) |
| `0x008A` | Slow | `WinHvpBuildLpIndexCache` | **Private:** queries LP index mapping table |
| `0x008B` | Fast | `WinHvGetNextQueuedPort` | Polls next queued SynIC port |
| `0x008C` | Slow | `WinHvInjectSyntheticMachineCheckEvent` | Injects synthetic MCE |
| `0x008D` | Fast | `WinHvScrubPartition` | **Private:** scrubs/zeroes partition memory on teardown |
| `0x0090` | Rep | `WinHvModifySparseGpaPages[FromMbpArray]` | Modifies SLAT permissions on sparse GPAs |
| `0x0091` / `0x0092` | Alloc/ExtFast | `WinHv{Register,Unregister}InterceptResult` | Registers hypervisor-accelerated CPUID/MSR intercept results |
| `0x0094` | Slow/ExtFast | `WinHvAssertVirtualInterrupt` | Injects virtual interrupt into target VP(s) |
| `0x0095` / `0x0096` | Alloc | `WinHv{Create,Connect}Port` | Creates/connects SynIC message/event port |
| `0x0099` | Slow | `WinHvStartVirtualProcessor` | Starts a VP with initial register context |
| `0x00AB` | VarHdr | `WinHvSetPhysicalDeviceProperty` | **Private:** configures physical IOMMU/PCI device properties |
| `0x00AC` / `0x00AD` | Slow | `WinHvTranslateVirtualAddress` / `WinHvCheckForIoIntercept` | GVA->GPA translation & I/O intercept check |
| `0x00B5`..`0x00BB`, `0x0115` | VarHdr/Fast/Slow | `WinHv*CpuGroup*` (`Create`, `Delete`, `Get/SetProperty`, `Get/SetAffinity`, `GetNext`, `GetNextPartition`) | **Private:** Hyper-V CPU Group scheduling partitions (`0x00B5..0x00BB`, SetAffinity `0x0115`) |
| `0x00BC` / `0x00F7` | FastRep | `WinHv{Add,Remove}PhysicalMemory` | **Private:** hot-adds/removes host physical memory to hypervisor |
| `0x00BD` | VarHdr | `WinHvCompleteIntercept` | **Private:** completes an intercepted instruction / operation |
| `0x00BE` / `0x00BF` | Rep | `WinHv{Precommit,Uncommit}GpaPages` | **Private:** precommits/uncommits hypervisor SLAT metadata for GPA ranges |
| `0x00C0` / `0x00C1` | ExtFast/Slow | `WinHvSignalEventDirect` / `WinHvPostMessageDirect` | Direct VP-targeted SynIC signaling without a connection ID |
| `0x00C2` | ExtFast | `WinHvpVpDispatchLoop` / `WHvApi::Hypercall::DispatchVp` | **Private:** **Root Scheduler / Exo VP Dispatch** (`0x100C2` — runs guest VP on current host thread!) |
| `0x00C9` / `0x00CA` / `0x0102` | Rep | `WinHvGet{GpaPages,SparseGpaPages,GpaRanges}AccessState` | Dirty/accessed page tracking for live migration & WHP |
| `0x00CC` / `0x00CD` | Rep | `WinHv{Query,Modify}VtlProtectionMaskRange` | Range-based VTL memory protection |
| `0x00D2`..`0x00D4`, `0x00D7`..`0x00D8` | Rep | `WinHv{Acquire,Release}Sparse{Gpa,Spa}PageHostAccess`, `WinHvCheckSparseGpaPageVtlAccess` | **Private:** temporary root access locking for GPA/SPA pages |
| `0x00D9` / `0x00DA` / `0x00DB` | Rep | `WinHv{Accept,Unaccept}GpaPages`, `WinHvModifySparseGpaPageHostVisibility` | Confidential VM (SEV-SNP / TDX) page acceptance & shared/private visibility |
| `0x00E0` | Slow | `WinHvQueryDeviceInterruptTarget` | Queries device interrupt target VP set |
| `0x00E1` / `0x00E2` | Alloc/Slow | `WinHv{Map,Unmap}VpStatePage[2]` | **Private:** maps/unmaps hypervisor VP state page (Exo & root scheduler) |
| `0x00E3` / `0x00E4` | VarHdr | `WinHv{Get,Set}VpState` | Bulk VP state get/set (XSAVE, synthetic APIC, timers) |
| `0x00E5` | Ring-3 Doorbell | `WHvApi::Hypercall::GetVpSetFromMda` | **Private:** resolves message destination address to VP set (`0x400000E5`) |
| `0x00E7`..`0x00E9` | Alloc/Fast/Slow | `WinHv{Create,Delete}IptBuffers`, `WinHvControlHypervisorIptTrace` | **Private:** Intel Processor Trace (IPT) virtualization (`winhv` & `winhvr`) |
| `0x00EA`..`0x00ED` | Alloc/Slow | `WinHvReserveDeviceInterrupt`, `WinHvp{Persist,Unpersist}Device`, `WinHvpPersistDeviceInterrupt` | **Private:** KSR / PHU persistent device & interrupt state across host soft reboot |
| `0x00EF` / `0x00F1` | Rep/Alloc | `WinHvImportIsolatedPages` / `WinHvCompleteIsolatedImport` | **Private:** Confidential VM measured initial page import |
| `0x00F2` / `0x00F9` | Slow/Rep | `WinHvIssueSnpPspGuestRequest` / `WinHvIssueNestedSnpPspRequests` | **Private:** AMD SEV-SNP Platform Security Processor (PSP) guest & nested requests |
| `0x00F3` | Slow | `WinHvSignalEventWithSchedulerAssist` | **Private:** SynIC event signal integrated with NT root scheduler assist |
| `0x00F4` | Rep | `WinHvGetVpCpuidValues` | Queries realized CPUID values for a VP |
| `0x00F6` | VarHdr | `WinHvSetHwWatchdogConfig` | **Private:** configures hypervisor hardware watchdog (`hvservice.sys`) |
| `0x00F8` | Slow | `WinHvLogHypervisorSystemConfig` | **Private:** emits hypervisor configuration diagnostic log |
| `0x00FB`..`0x00FD` | Rep/Slow | `WinHvpSubsumeInitializedMemory`, `WinHvpSubsumeVp`, `WinHvpDestroySubsumedContext` | **Private:** KSR / Live Host Update partition & VP subsumption |
| `0x00FF` | Rep | `WinHvpDepositMemoryFromMdl` (extended) | **Private:** extended MDL memory deposit variant |
| `0x0101` | Slow | `WinHvGetPartitionPropertyEx` | **Private:** extended variable-size partition property query |
| `0x0105` | Slow | `WinHvQueryPartitionReservedPages` | **Private:** queries KSR/PHU partition reserved pages |
| `0x0108` / `0x0109` | Rep | `ntoskrnl!Hvl{Map,Unmap}DmaRanges` | **Private:** IOMMU DMA range mapping/unmapping by NT kernel |
| `0x0116` | Rep | `WinHvMapPartitionEventLogBuffer` | **Private:** per-partition diagnostic event log buffer |
| `0x0131` | Alloc | `WinHvMapStatsPage` (v2, `WinHvpIssueMapStatsPageHypercall`) | **Private:** v2 hypervisor statistics page mapping (32-byte input) |

---

## NT Kernel & `ntdll.dll` Private Virtualization Interfaces

[`ntoskrnl.exe`](../decompiled/c/ntoskrnl/) and `ntdll.dll` implement four undocumented kernel subsystems that tie Windows' scheduler, memory manager, object manager, and security boundary directly to Hyper-V.

### NT Kernel Extension Hosts (`ExRegisterHost` / `ExRegisterExtension`)

Rather than exporting hypervisor-coupled internals in the public kernel export table, `ntoskrnl.exe` exposes versioned bidirectional callback tables via **`ExRegisterHost`** (keyed by `(Version << 16) | ExtensionId`):

| Host ID (`Version\|Id`) | Initializer in `ntoskrnl.exe` | Global Host Handle | Consumer Driver(s) & Role |
| :---: | :--- | :--- | :--- |
| **`0x0001_0008`** (`65544`) | `VmInitSystem` ([`nt_slat.c`](../decompiled/c/ntoskrnl/nt_slat.c)) | `VmpExtensionHost` | **`vid.sys`** (`VidDeviceAddVsmmLayerSetup` calls `ExRegisterExtension(&gVsmmNtSlatIf, 0x10001, ...)`): 33-slot **`VmpHostInterface`** powering `vmmem` minimal processes, CoW Clone Templates, DirectMap VA-GPA ranges, and User-Mode Hypercall Doorbells |
| **`0x0001_000F`** (`65551`) | `ExpInitializeCrossVmIntegration` ([`nt_crossvm.c`](../decompiled/c/ntoskrnl/nt_crossvm.c)) | `ExpCrossVmIntExtensionHostRoot` | Host Cross-VM integration driver (root partition): backs `NtCreateCrossVmEvent`, `NtCreateCrossVmMutant`, `NtAcquireCrossVmMutant`, and Cross-VM WNF |
| **`0x0001_0010`** (`65552`) | `ExpInitializeCrossVmIntegration` ([`nt_crossvm.c`](../decompiled/c/ntoskrnl/nt_crossvm.c)) | `ExpCrossVmIntExtensionHostGuest` | Guest Cross-VM integration driver (child partition): guest side of Cross-VM Event/Mutant/WNF |
| **`0x0001_0013`** (`65555`) | `PspInitializeDxgExtensionHost` | `PspDxgExtensionHost` | **`dxgkrnl.sys`**: 6-slot `PspDxgHostInterface` (`PspQueryProcessDefaultQos`, `PsIsProcessPrimaryTokenFrozen`, `PsGetNextProcessEx`, `PsGetNextProcessThread`, `PsQuitNextProcessThread`, `PspPicoGetContextThreadEx`) |

#### Complete 33-Slot NT SLAT / VM Memory-Hosting Table (`ntoskrnl!VmpHostInterface`)

Dumped directly from `ntoskrnl.exe` (`0x140009470`), consumed by `vid.sys` via `qword_1400526A8`:

| Offset | `ntoskrnl.exe` Routine | Offset | `ntoskrnl.exe` Routine |
| :---: | :--- | :---: | :--- |
| `+0x00` | `VmCreateMemoryRange` | `+0x88` | `VmSetVpHostProcess` *(called before mapping Ring-3 Hypercall Doorbell)* |
| `+0x08` | `VmDeleteMemoryRange` | `+0x90` | `KeAbPreAcquire` *(AutoBoost lock tracking)* |
| `+0x10` | `VmSplitMemoryRange` | `+0x98` | `KeAbPreWait` |
| `+0x18` | `VmMergeMemoryRanges` | `+0xA0` | `KeAbPostReleaseEx` |
| `+0x20` | `VmPreallocateForRangeCreate` | `+0xA8` | `KeAbPostAcquire` |
| `+0x28` | `VmFreePreallocationForRangeCreate` | `+0xB0` | `KeAbPostRelease` |
| `+0x30` | `VmAccessFault` *(calls `VmpProcessUpdateSlat` -> `VmpFillSlat`)* | `+0xB8` | `MmIsMdlPageDanging` |
| `+0x38` | `VmPauseResumeNotify` | `+0xC0` | `VmPinMemoryRange` |
| `+0x40` | `VmColdPagesHint` | `+0xC8` | `VmUnpinMemoryRange` |
| `+0x48` | `VmCreateMemoryProcess` *(creates / CoW-forks minimal `vmmem` `EPROCESS`)* | `+0xD0` | `VmSetTestMode` |
| `+0x50` | `VmSetThreadSchedulerAssist` | `+0xD8` | `VmUpdateCommitMemoryRange` |
| `+0x58` | `VmProbeAndLockPages` | `+0xE0` | `PsGetJobMemoryPartition` |
| `+0x60` | `VmUnlockPages` | `+0xE8` | `PsReferencePartitionSystemProcess` |
| `+0x68` | `VmSecureBackingMemory` *(VSM / VTL1 backing)* | `+0xF0` | `PsGetProcessPartition` |
| `+0x70` | `VmUnsecureBackingMemory` | `+0xF8` | `VmMapSectionExecuteNoAcg` *(bypasses ACG for executable VM sections)* |
| `+0x78` | `VmCallSkSvc` *(Secure Kernel VTL1 service call)* | `+0x100` | `EtwpWriteProcessorTrace` *(Intel PT hypervisor trace)* |
| `+0x80` | `VmTerminateMemoryProcess` | | |

Inside `ntoskrnl.exe` ([`nt_slat.c`](../decompiled/c/ntoskrnl/nt_slat.c)), `VmpFillSlat` detects 2 MiB-aligned contiguous 512-page runs and invokes **`HvlMapGpaPages(..., Flags | 0x80000000)`** for large-page SLAT promotion, falling back to **`HvlMapSparseGpaPages`** for 4 KiB sparse fills, while `VmpInvalidateSlatBatched` skips pinned ranges (`VmpFindNextPinnedPageStateHelper`) and batches up to `0x40000` pages per invalidation pass.

---

### Private Hypervisor, Cross-VM, Partition & Enclave Syscalls (`ntdll.dll`)

Syscall Service Numbers (SSNs) verified directly from `ntdll.dll` on Windows 11 Build `10.0.26300.10251` (x64):

| SSN | Syscall | Kernel Implementation & Behavior |
| :---: | :--- | :--- |
| `0x0067` | `NtAcquireCrossVmMutant` | [`nt_crossvm.c`](../decompiled/c/ntoskrnl/nt_crossvm.c): acquires `ExCrossVmMutantObjectType` handle via active Cross-VM extension host (`ExpCrossVmIntExtensionHostRoot`/`Guest`) |
| `0x00A9` | `NtCreateCrossVmEvent` | Creates a Cross-VM Event (`ExCrossVmEventObjectType`, `ExpCreateCrossVmEvent`); path built by `RtlConstructCrossVmEventPath` as `\SharedVmObjects\{ObjectGuid}` (guest) or `\SharedVmObjects\{VmGuid}\{ObjectGuid}` (host) |
| `0x00AA` | `NtCreateCrossVmMutant` | Creates a Cross-VM Mutant (`ExCrossVmMutantObjectType`, `ExpCreateCrossVmMutant`); path built by `RtlConstructCrossVmMutexPath` (alias of `RtlpConstructCrossVmObjectPath`) |
| `0x00A8` / `0x0127` | `NtCreateCpuPartition` / `NtOpenCpuPartition` | [`nt_partition_silo.c`](../decompiled/c/ntoskrnl/nt_partition_silo.c): creates/opens kernel **`PsCpuPartitionType`** CPU partition objects (supports parent partition attribute `1` and permanent-object flag `2`) |
| `0x0155` / `0x01A6` | `NtQueryInformationCpuPartition` / `NtSetInformationCpuPartition` | Queries (`KeQueryCpuPartitionAffinity`) or moves physical CPUs between CPU partitions (`PsCpuPartitionMoveCpus`, `KeAssignCpuPartitionsToProcess`) |
| `0x00BD` / `0x0132` | `NtCreatePartition` / `NtOpenPartition` | Creates/opens NT Memory Partition objects (`PsCreatePartition`, used by `vid.sys` `VSMM_MEM_PART_GUID` and Hyper-V NUMA memory partitioning) |
| `0x011B` | `NtManagePartition` | Dispatches 15 memory-partition management classes (`0..14`, validated via `PspPartitionInfoDetails` & `MmCheckPartitionManagementSupported`) |
| `0x0185` | `NtReplacePartitionUnit` | Hardware partition unit replacement |
| `0x00E2` | `NtDirectGraphicsCall` | Direct kernel graphics bridge (WSL / paravirtualized graphics) |
| `0x0093`, `0x00AE`, `0x0107`, `0x010F`, `0x01D2` | `Nt{Call,Create,Initialize,LoadData,Terminate}Enclave` | [`nt_vsl.c`](../decompiled/c/ntoskrnl/nt_vsl.c): VSM (VTL1) & SGX enclave lifecycle (`Ldr*Enclave` in `ntdll.dll`; type `16` = `ENCLAVE_TYPE_VBS`) |

- **Cross-VM WNF Plumbing (`ExpCrossVmIntHostCallback`, `ExpCrossVmWnfPush`, `ExpCrossVmWnfPull`, `ExWnfCrossVmCallback`):** When the root or guest Cross-VM integration driver registers with extension host `0x1000F`/`0x10010`, `ntoskrnl.exe` installs `ExWnfCrossVmCallback` so WNF updates cross the hypervisor boundary into `ExpNtUpdateWnfStateData` / `ExpNtDeleteWnfStateData` — and on root attachment automatically publishes **`WNF_CMFC_HOST_OS_FEATURE_CONFIGURATION_CHANGED`**.

### Kernel Hypervisor Library (`Hvl*` / `Hvi*`) & VSM/VTL1 (`Vsl*`)

Key undocumented kernel exports in [`nt_hvl.c`](../decompiled/c/ntoskrnl/nt_hvl.c) and [`nt_vsl.c`](../decompiled/c/ntoskrnl/nt_vsl.c):
- **Hypercall Invocation & Connection:** `HvlInvokeHypercall`, `HvlInvokeFastExtendedHypercall`, `HvlQueryConnection` (returns `HvlpHypercallCodeVa`), `HvlInvokeHypervisorDebugger` (fast hypercall `0x000A`).
- **Synthetic Interrupt Callbacks:** `HvlRegisterInterruptCallback(Index /* 0..4 */, Callback, &Vector)` registers up to 5 hypervisor interrupt handlers in `HvlpInterruptCallback[0..4]`, returning IDT vector **`Index + 0x30`** (`0x30..0x34`).
- **Integrated Scheduler Assist:** `HvlIsSchedulerAssistAvailable()` checks `(HvlpFlags & 0x8000) != 0`; `HvlSchedulerAssistAcknowledgeEvents(count)` atomically adds to `KPRCB->SchedulerAssist[+0x30]`; `HvlPerformEndOfInterrupt` clears bit `0x200000` in `KPRCB->SchedulerAssist` and calls `KiRemoveSystemWorkPriorityKick()` when nested/enlightened work is pending.
- **IOMMU DMA Mapping:** `HvlMapDmaRanges` (`HvCall 0x0108`) and `HvlUnmapDmaRanges` (`HvCall 0x0109`), batched up to 256 16-byte ranges per hypercall.
- **CPUID Enlightenment Helpers:** `HviIsAnyHypervisorPresent` (checks CPUID `0x1` ECX bit 31 and verifies `0x40000001` EAX != `'vX'`), `HviIsHypervisorVendorMicrosoft`, `HviGetHypervisorFeatures` (`0x40000003`), `HviGetHardwareFeatures` (`0x40000006`).
- **VSM / VTL1 Entry (`VslpEnterIumSecureMode`):** Writes secure-call header `{ uint8_t Type, uint8_t Flags, uint16_t CallCode, uint32_t SecureThreadCookie }` and transitions to VTL1 via **`HvlSwitchToVsmVtl1`** (`HvlpVsmVtlCallVa`), backing `VslCreateSecureSection`, `VslDeleteSecureSection`, `VslRetrieveMailbox`, `VslExchangeEntropy`, and `VslGetSecurePci*`.

---

## Root Hypervisor Service & Stats Engine (`hvservice.sys` & `hvhostsvc.dll`)

[`hvservice.sys`](../decompiled/c/hvservice/hvservice.c) is the root-partition **Hypervisor Service Driver** (`\DosDevices\HvServiceDevice`, opened as `\\.\HvServiceDevice`). It drains hypervisor ETW/System Diagnostics ring buffers (`HbEvtp*`), maps Hyper-V performance statistics pages into user mode (`HvStatsMapHvStatsPage`), manages AMD SEV-SNP/TDX Secure Firmware updates (`WinHvUpdateSecFw` / `WinHvCommitSecFwSvn`), and exposes physical LP register & diagnostic controls.

### Complete `hvservice.sys` IOCTL Reference (`HbIoDispatchIoctl`)

| IOCTL | In / Out Bytes | Underlying Hypercall / Behavior |
| :---: | :---: | :--- |
| `0x223FEC` | `0` / `0` | `WinHvCommitSecFwSvn()` + `HbEvtpLogSecFwStatus()` (commits Secure Firmware SVN) |
| `0x223FF1` | `>= 16` + MDL | `METHOD_IN_DIRECT`: `WinHvUpdateSecFw(flags, ...)` (applies Secure Firmware update image) |
| `0x223FF4` | `0` / `4` | Queries active hypervisor LP count (`HvlQueryActiveHypervisorProcessorCount` or `KeQueryActiveProcessorCountEx`) |
| `0x223FF8` | `8` / `0` | `HvStatsUnmapHvStatsPage(StatsType /* 1..8 */, ObjectId)` |
| `0x223FFC` | `8` / `8` | `HvStatsMapHvStatsPage(StatsType /* 1..8 */, ObjectId, &UserVa)` — maps read-only `_HV_STATS_PAGE*` into caller |
| `0x228008` | `8` / `0` | `WinHvConfigureProfiler(...)` |
| `0x22800C` | `0` / `0` | `WinHvUpdateHvProcessorFeatures(0, 1)` + `HbEvtpLogProcessorFeatures(1)` |
| `0x228010` | `0` / `16` | Queries root partition properties `0x6000A` and `0x6000B` (`WinHvGetPartitionProperty(-1, ...)`) |
| `0x228028` | `0` / `4` | `WinHvGetSystemInformation(Class = 1)` |
| `0x228034` | `>= 16` / `0` | `WinHvUpdateHvProcessorFeatures(in[0], in[1])` |
| `0x228038` | `>= 4` / `>= 8` | `WinHvGetSystemInformation(Class = 3, ...)` |
| `0x22803C` | `>= 4` / `0` | `WinHvSetSystemInformation(Class = 10, in, 4)` |
| `0x228040` | `0` / `12` | `WinHvGetSystemInformation(Class = 10)` |
| `0x228044` | `0` / `8` | `WinHvGetSystemInformation(Class = 12)` |
| `0x228048` | `0` / `520` | `WinHvGetSystemInformation(Class = 11)` |
| `0x22804C` | `1..4096` / `0` | `WinHvSetHwWatchdogConfig(in, inLen)` |
| `0x228050` | `0` / `0` | `WinHvLogHypervisorSystemConfig()` + `HbEvtpTraceMinrootConfig()` |
| `0x228054` | `4` / `8` | **AMD SEV-SNP MSR Read:** verifies CPUID `0x8000001F` EAX bit 4, then executes `__readmsr()` for MSR `0xC0010132` (`-1073675982`) or `0xC0010133` (`-1073675981`) |
| `0x228058` | `>= 16` / `>= 8` | `WinHvSetLogicalProcessorRegisters(...)` (restricted to register class `0x10003`) |
| `0x22805C` | `>= 20` / `>= 32` | `WinHvGetLogicalProcessorRegisters(...)` (restricted to register class `0x10003`) |
| `0x228060` | `0` / `48` | `WinHvGetSystemInformation(Class = 0)` |
| `0x22BFE4` | `0` / `0` | `WinHvSetSystemInformation(Class = 16, NULL, 0)` |
| `0x22BFE8` | `1` / `0` | `WinHvSetSystemInformation(Class = 15, in, 1)` |

- **User-Mode Consumer ([`hvhostsvc.dll`](../decompiled/c/hvhostsvc/hvhostsvc.c)):** The `hvhost` service (`HvStatsPanel_L1VH_2409` + `HvServiceUtil`) opens `\\.\HvServiceDevice`, calls `0x223FF4` (`GetHvLogicalProcessorCount`) and `0x223FFC`/`0x223FF8` (`MapHvStatsPage`/`UnmapHvStatsPage`), and publishes real-time hypervisor LP/VP/Partition performance counters via Windows PerfLib (`VmPerfCreateInstance`).

---

## VMBus User-Mode Proxy, Pipes, HvSocket, HCS & VAIL / GPU-PV APIs

### User-Mode VMBus Proxy Driver (`vmbusproxy.sys`)

[`vmbusproxy.sys`](../decompiled/c/vmbusproxy/vmbusproxy.c) exposes **`\Device\vmbusproxy`** (device class GUID **`d694af51-bc60-45b8-8da0-b2f169176ea8`**) to let user-mode VMMs (such as OpenHCL / Underhill / Exo VMMs) act as a VMBus host and proxy VMBus channels, GPADLs, and RDMA transfers directly from Ring 3. `HandleIrpIoctl` dispatches **23 IOCTLs** across three file-handle roles (`FsContext2`):

| Handle Role | IOCTL | Microsoft Struct / Operation |
| :--- | :---: | :--- |
| **VMM Proxy (`FsContext2 == 0`)** | `0x22C004` | `VMBUS_PROXY_SET_VM_NAME_INPUT` |
| | `0x22C008` | `VMBUS_PROXY_SET_TOPOLOGY_INPUT` |
| | `0x22C00C` | `VMBUS_PROXY_SET_MEMORY_INPUT` |
| | `0x22C010` | `VMBUS_PROXY_NEXT_ACTION_OUTPUT` (polls next VMBus host action) |
| | `0x22C014` | `VMBUS_PROXY_OPEN_CHANNEL_INPUT` / `VMBUS_PROXY_OPEN_CHANNEL_OUTPUT` |
| | `0x22C018` | `VMBUS_PROXY_CLOSE_CHANNEL_INPUT` |
| | `0x22C01C` | `VMBUS_PROXY_CREATE_GPADL_INPUT` |
| | `0x22C020` | `VMBUS_PROXY_DELETE_GPADL_INPUT` |
| | `0x22C024` | `VMBUS_PROXY_RELEASE_CHANNEL_INPUT` |
| | `0x22C028` | `VMBUS_PROXY_RUN_CHANNEL_INPUT` |
| **Server Channel (`FsContext2 >= 4`)** | `0x3EC008` | `_VMBUS_WAIT_FOR_ACTION_OUTPUT_PARAMETERS` *(shared with `vmbusr.sys`)* |
| | `0x3EC013` | `SignalVmm` (`METHOD_NEITHER`, raises guest -> VMM interrupt) |
| | `0x3EC01C` | `_VMBUS_OFFER_CHANNEL_INPUT_PARAMETERS` |
| | `0x3EC040` | `VirtualMachine::DeviceCloseChannel` |
| | `0x3EC0C0` | `_VMBUS_QUERY_SERVER_OPEN_CHANNEL_OUTPUT_PARAMETERS` |
| | `0x3EC0C4` | `_VMBUS_COMPLETE_OPEN_INPUT_PARAMETERS` |
| | `0x3EC0C8` | `_VMBUS_MAP_GPADL_VIEW_INPUT_PARAMS` / `_VMBUS_MAP_GPADL_VIEW_OUTPUT_PARAMS` |
| | `0x3EC0CC` | `_VMBUS_UNMAP_GPADL_VIEW_INPUT_PARAMS` |
| | `0x3EC0D4` | `_VMBUS_SET_INTERRUPT_PREFERRED_PROCESSOR_INPUT_PARAMETERS` |
| | `0x3EC0D8` | `_VMBUS_GET_NUMA_NODE_MAP_OUTPUT_PARAMETERS` |
| | `0x3EC0DC` | `_VMBUS_GET_VM_NAME_OUTPUT_PARAMETERS` |
| **RDMA (`FsContext2 == 3`)** | `0x3EC0E3` | `DeviceIoctlRdmaCopyChildPages` (`METHOD_NEITHER`, RDMA guest page copy) |

### VMBus User-Mode Pipe API (`vmbuspipe.dll` & `vmbuspiper.dll`), `HvSocket.dll` & `hvc.exe`

- **[`vmbuspipe.dll`](../decompiled/c/vmbuspipe/vmbuspipe.c) (10 exports):** Provides both client (`VmbusPipeClient{EnumeratePipes,OpenChannel[Ex],RegisterChannelNotification,UnregisterChannelNotification,ReadyForChannelNotification,WaitChannel}`) and server (`VmbusPipeServer{OfferChannel[Ex],ConnectPipe}`) user-mode VMBus byte-stream pipes:
  - Server offer sends IOCTL **`0x3EC03C`** (`VMBUS_CREATE_PIPE_INPUT_PARAMETERS`) and accepts connections via overlapped IOCTL **`0x3EC058`** (`VmbusPipeServerConnectPipeInternal`).
  - Client opens the pipe via `CreateFileW(L"%s\\incoming_size=%#x,outgoing_size=%#x", ...)` (matching root-side [`vmbuspiper.dll`](../decompiled/c/vmbuspiper/vmbuspiper.c)).
- **[`HvSocket.dll`](../decompiled/c/hvsocket_dll/HvSocket.c) (3 exports):** Convenience helpers `GetHvSocketLocalAddress`, `GetHvSocketParentAddress`, and `GetHvSocketSiloHostAddress` constructing `SOCKADDR_HV` (`AF_HYPERV = 34`) endpoints bound to `HV_GUID_LOOPBACK`, `HV_GUID_PARENT`, and `HV_GUID_SILOHOST`.
- **[`hvc.exe`](../decompiled/c/hvc/hvc.c):** Inbox Hyper-V Control CLI implementing `list`, `state`, `start`, `stop`, `restart`, `kill`, `reset`, `ip`, `id`, `serial`, `console`, `ssh`, `nc` (`nc -t vsock,ip --ssh`), and `config` against WMI `ROOT\Virtualization\v2` (`Msvm_ComputerSystem`, `Msvm_GuestNetworkAdapterConfiguration`, `Msvm_SerialPortSettingData`) and `AF_HYPERV` VSOCK sockets — including `IsVmWaitingForVtl0Start` for VSM/VTL1 boot tracking.

---

### Private HCS APIs & RPC (`computecore.dll` & `vmcompute.dll`)

While core HCS functions (`HcsCreateComputeSystem`, `HcsStartComputeSystem`, etc.) are publicly documented, [`computecore.dll`](../decompiled/c/computecore/computecore.c) (**67 exports**) and legacy [`vmcompute.dll`](../decompiled/c/vmcompute_dll/vmcompute.c) (**81 exports**) communicate with `vmcompute.exe` over private `ncalrpc` MIDL RPC interface **`e7a216af-1ec1-447f-8d3f-a87278db564d` (v1.0)** and expose several **undocumented Microsoft-internal APIs**:

| Category | Private Exports (`computecore.dll` / `vmcompute.dll`) | Purpose |
| :--- | :--- | :--- |
| **Worker Process & Handle Brokering** | `HcsStartVmWorkerProcess`, `HcsEnumerateVmWorkerProcesses`, `HcsFindVmWorkerProcesses`, `HcsGetWorkerProcessJob` | Direct `vmwp.exe` lifecycle, Job Object retrieval, and `hcs:/VirtualMachine/HandleBrokerManager` handle brokering |
| **KSR / System Preservation** | `HcsStartSystemPreservation`, `HcsFinalizeSystemPreservation`, `HcsAbortSystemPreservation` | Kernel Soft Reboot (KSR / PHU) live VM preservation across host OS updates |
| **Live Migration & Saved State** | `HcsInitializeLiveMigrationOnSource`, `HcsStartLiveMigrationOnSource`, `HcsStartLiveMigrationTransfer`, `HcsFinalizeLiveMigration`, `HcsGetProcessorCompatibilityFromSavedState`, `HcsCreateEmptyRuntimeStateFile` | Live VM migration, `.vmrs` processor-compatibility checks, and `.vmrs`/`.vmgs` creation (`\\.\STORVSP\ADAPTER`) |
| **Namespaces, Control & Diagnostics** | `HcsCreateComputeSystemInNamespace`, `HcsOpenComputeSystemInNamespace`, `HcsEnumerateComputeSystemsInNamespace`, `HcsSystemControl`, `HcsModifyComputeSystemWithUserToken`, `HcsCreateOperationWithNotifications`, `HcsModifyServiceSettings`, `HcsSubmitWerReport` | Isolated compute namespaces, raw system-control requests, per-user token modifications, and WER dump collection |
| **Legacy Image & HNS Helpers (`vmcompute.dll`)** | `HNSCall`, `ProcessUtilityImage`, `ProcessUtilityHostImage`, `CreateBaseImageVHDWithFolders`, `MountVhdForSetup`, `ApplyRegistryChangesToLayer`, `ExpandSandboxSize` | Direct HNS JSON pass-through and legacy container/utility-VM image preparation |

---

### Private VAIL & GPU-PV Syscalls & IOCTLs (`win32u.dll` & `dxgkrnl.sys`)

Cross-VM graphics acceleration and host-composited DWM surfaces (**VAIL**) rely on undocumented `win32u.dll` (`win32k` / `dxgkrnl.sys`) syscalls and `\Device\DxgKrnl` / `VGPUCreator` IOCTLs:

#### Private VAIL & Cross-VM Graphics Syscalls (`win32u.dll`, Build `10.0.26300.10251` x64)

| SSN | Syscall | Role in [`dxgkrnl.sys`](../decompiled/c/dxgkrnl/dxgkrnl.c) |
| :---: | :--- | :--- |
| `0x1166` | `NtDxgkRegisterVailProcess` | Registers a host broker process with a `DXGVAILOBJECT` (`DXGPROCESS::SetVailObject`) |
| `0x116F` | `NtDxgkVailConnect` | Connects host/guest VAIL VMBus channel (`'rmto'` + `'comp'` multiplexed subscribers) |
| `0x1170` | `NtDxgkVailDisconnect` | Drains rundown protection and disconnects VAIL VMBus subscribers |
| `0x1171` | `NtDxgkVailPromoteCompositionSurface` | Promotes a guest `CompositionSurfaceObject` into a paired host DWM surface (`CCompositionSurface::Pair`) |
| `0x11C8` / `0x11EC` / `0x121A` | `NtGdiDdDDI{Create,Extract,Open...NtHandleFromName}BundleObject` | Packs/extracts cross-VM DirectX shared allocation & fence bundles (`DxgkExtractRemoteBundleObject`) |
| `0x110A` / `0x1111` / `0x1372` / `0x13A9` | `Nt{Create,Bind,UnBind,NotifyPresentTo}CompositionSurface*` | Core DWM composition surface handle binding & flip notification |
| `0x11B6..0x1242` | `NtGdiDdDDI{Create,Open,Acquire,Release,Destroy}KeyedMutex[2]` | Cross-VM keyed mutex synchronization (bridged over `DXGK_Host` VMBus opcodes) |

#### Private GPU-PV & VAIL Device IOCTLs (`\Device\DxgKrnl` & `<GpuInterface>\VGPUCreator`)

| IOCTL | Target Device | Caller -> Kernel Operation |
| :---: | :--- | :--- |
| `0x00226448` | GPU Partitioning Interface (`GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE`) | `vmcompute.exe::VirtualGpu::AssignGpu` — queries host GPU partitioning capabilities |
| `0x00226454` | `<GpuInterface>\VGPUCreator` | `vmcompute.exe::VirtualGpu::AssignGpu` — creates virtual GPU partition with VRAM / encode / decode / compute resource limits (handle brokered to `vmwp.exe` as `"vGPU"`) |
| `0x00226498` | Brokered `"vGPU"` handle | `gpupvdev.dll::GpupVdev::SendIoctlSync` — configures vGPU VMBus channel & UMED state |
| `0x00234003` | `\Device\DxgKrnl` | `vmuidevices.dll::SynthRdpDevice::SetVailRemotingObjectSecurity` — takes 16-byte VM GUID, returns kernel VAIL remoting object handle for `SetKernelObjectSecurity` DACL assignment |
