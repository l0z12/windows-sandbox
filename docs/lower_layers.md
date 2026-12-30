# Kernel, Hypervisor & Binary Formats

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · **Kernel & Formats** · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

Ring-0 virtualization drivers (`vid.sys`, `dxgkrnl.sys`, `vpcivsp.sys`/`vpci.sys`, `vmbus`/`vmbusr`, `hvsocket`, `storvsp`, `vhdmp`, `vmswitch`), protocol engines (`vmusrv`, `rdp4vs`, `rdpcorets`, `vmickrnl`), offline PBL/WIM servicing (`wcimage`), and on-disk `.vmgs`/`.vmrs` binary formats. All symbol names, IOCTLs, and struct layouts correspond to the pseudocode in [`decompiled/c/`](../decompiled/c/).

---

## Complete Lower-Layer Architecture Map

```mermaid
flowchart TB
    subgraph UserEngines["Host User-Mode Engines & Services"]
        VMWP["vmwp.exe (MemoryManager, VDEV Host, VmDataStore)"]
        VIDDLL["vid.dll (Vid.sys IOCTL Client)"]
        VMUSRV["vmusrv.dll (vSMB SMB2 Server + DirectMap)"]
        RDP4VS["rdp4vs.dll (SynthRDP Pipe Listener + Basic GFX)"]
        VMICKRNL["vmickrnl.dll (Cross-VM Event / Mutex / WNF VDEV)"]
        VMCHIP["vmchipset.dll (UEFI NVRAM + GuestState .vmgs)"]
        HNS["hostnetsvc.dll + computenetwork.dll (HNS / VFP NAT)"]
        WCIMG["wcimage.dll + cmimageworker.exe (PBL / Offline Hive)"]
        CTNR["container.dll + computestorage.dll (Server Silo / Layer Storage)"]
    end

    subgraph HostRing0["Host Ring-0 Drivers"]
        VIDSYS["vid.sys (vmmem SLAT Process, Clone Templates, DirectMap)"]
        DXG["dxgkrnl.sys (GPU-PV VMBus Host + VAIL Composition)"]
        VPCIVSP["vpcivsp.sys (Virtual PCIe VSP / FlexIOV Proxy)"]
        VMBUSR["vmbusr.sys + vmbkmclr.sys (Root VMBus + GPADL Lock)"]
        HVSOCK["hvsocket.sys + hvsocketcontrol.sys (AF_HYPERV Transport)"]
        STORVSP["storvsp.sys (Synthetic SCSI VSP)"]
        VHDMP["vhdmp.sys (4-Level Differencing VHDX / BAT / Fixed VHD)"]
        VMSW["vmswitch.sys (Virtual Switch + VFP Outbound NAT)"]
    end

    subgraph Hypervisor["Hyper-V Hypervisor & NT Kernel"]
        NTMM["ntoskrnl.exe (NT SLAT Extension + CoW Minimal Process)"]
        HV["hvix64.exe / hvax64.exe (SLAT/EPT + SynIC + VMBus)"]
    end

    subgraph GuestRing0["Guest Utility VM Ring-0 & User Engines"]
        VMBUS["vmbus.sys + vmbkmcl.sys (SynIC SINT2 + VMBus Pipes)"]
        VPCI["vpci.sys (Guest Virtual PCIe Bus)"]
        GDXG["Guest dxgkrnl.sys (GPU-PV Client + VAIL Guest)"]
        MRXSMB["Guest mrxsmb20.sys (Standard SMB2 over VMBus)"]
        GRDP["Guest rdpcorets.dll (PipeVC + AVC444 Encoder)"]
    end

    VMWP --> VIDDLL --> VIDSYS --> NTMM
    VMWP --> VMUSRV & RDP4VS & VMICKRNL & VMCHIP
    VMUSRV -->|"DirectMap Section -> GPA"| VIDSYS
    VMWP -->|"gpupvdev.dll"| DXG & VPCIVSP
    VMICKRNL -->|"GPADL + VMBus Msg 300"| VMBUSR
    VMCHIP -->|"STORVSP / VHD"| STORVSP --> VHDMP
    HNS --> VMSW
    VIDSYS & DXG & VPCIVSP & HVSOCK & STORVSP & VMSW --> VMBUSR --> HV
    HV <-->|"SynIC / GPADL / EPT"| VMBUS
    VMBUS --> VPCI & GDXG & MRXSMB & GRDP
    DXG <-->|"DXGK_Host + DXGK_VirtualGpu + VAIL"| GDXG
    VPCIVSP <-->|"VPCI Config / BAR / MSI"| VPCI
    VMUSRV <-->|"SMB2 over VMBus"| MRXSMB
    RDP4VS <-->|"Named Pipe -> AF_HYPERV"| GRDP
```

---

## Hypervisor Memory Hosting, Zygote Clone Templates & DirectMap (`vid.sys`, `vid.dll`)

The Virtualization Infrastructure Driver ([`vid.sys`](../decompiled/c/vid/) + [`vid.dll`](../decompiled/c/vid_dll/vid.c)) is the kernel substrate that makes Windows Sandbox start in seconds with minimal RAM overhead. Both **Zygote Clone Templates** and **vSMB DirectMap** are built on an internal kernel extension interface between `vid.sys` and `ntoskrnl.exe`'s Memory Manager.

### NT SLAT Memory-Hosting Extension & Minimal `vmmem` Processes

During driver startup (`VidDeviceAddVsmmLayerSetup`, [`vid_memory.c`](../decompiled/c/vid/vid_memory.c)), `vid.sys` registers with `ntoskrnl.exe`'s **`VmpExtensionHost`** (Extension Host ID `0x0001_0008`, registered by `VmInitSystem`) via `ExRegisterExtension(&gVsmmNtSlatIf, 0x10001, ...)` providing two driver callbacks (`VsmmNtSlatDriverFunctionTable`):
- `[0]` `VsmmNtSlatpSpeculativeFault` — speculative SLAT fault callback.
- `[1]` `VsmmNtSlatpAddressSpaceCleanNotify` — address space cleanup callback.

In return, `ntoskrnl.exe` populates the 33-slot **`VmpHostInterface`** dispatch table exposing NT Memory Manager SLAT primitives directly to `vid.sys` (key slots below; see [docs/hypervisor_apis.md](hypervisor_apis.md) for all 33 `VmpHostInterface` slots, all 154 `vid.sys` IOCTLs, `\Device\VidExo`, Ring-3 Hypercall Doorbell Pages, `VidKmIf`, `winhvr.sys`/`winhv.sys` hypercalls, `hvservice.sys`, and `vmbusproxy.sys`):

| Table Offset | Wrapper in `vid.sys` | Role |
| :---: | :--- | :--- |
| `+0x00` | `VsmmNtSlatCreateVaGpaRange` | Binds a virtual address (VA) range inside the SLAT process to a Guest Physical Address (GPA) range |
| `+0x08` | `VsmmNtSlatDeleteVaGpaRange` | Tears down a VA-backed GPA range |
| `+0x10` / `+0x18` | `VsmmNtSlatSplitVaRange` / `VsmmNtSlatMergeVaRanges` | Splits or coalesces VA-backed GPA ranges |
| `+0x20` / `+0x28` | `VsmmNtSlatPreallocateVaGpaRange` / `...FreePreallocated...` | Preallocates SLAT range metadata |
| `+0x30` | `VsmmNtSlatAccessFault` | Batch-faults VA pages into the partition's SLAT/EPT (used by DirectMap prefetch with flags `33`) |
| `+0x48` | `VsmmNtSlatMemoryProcessCreate` | Creates—or **forks (clones)**—a minimal kernel **`vmmem`** `EPROCESS` to host a partition's guest RAM |
| `+0x80` | `VsmmNtSlatMemoryProcessTerminate` | Terminates a minimal `vmmem` SLAT `EPROCESS` |
| `+0xC0` / `+0xC8` | `VsmmNtSlatPinVaGpaRange` / `VsmmNtSlatUnpinVaGpaRange` | Pins or unpins VA-backed guest RAM ranges in physical memory |

Each Sandbox VM's physical RAM is hosted as normal virtual memory (`ZwAllocateVirtualMemory` / `ZwFreeVirtualMemory`) inside a minimal kernel `EPROCESS` (default image name `L"vmmem"`, or a custom partition name such as `vmmemWindowsSandbox`). Because guest RAM lives inside a standard NT process address space, Windows' native Memory Manager handles paging, compression, trimming, and—crucially—**Copy-on-Write (CoW) process address-space cloning**.

### Zygote Clone Templates — Ring-0 CoW RAM Forking (`vsmmclone.c`)

Rather than copying or deserializing ~326 MiB of guest RAM from `SnapshotSavedState.vmrs` on every Windows Sandbox launch, `vmcompute.exe` (`UtilityVmTemplate`) and `vmwp.exe` (`MemoryManager`) drive four `vid.sys` Clone Template IOCTLs ([`vid_clone_template.c`](../decompiled/c/vid/vid_clone_template.c), [`vid_dll/vid.c`](../decompiled/c/vid_dll/vid.c)):

```mermaid
sequenceDiagram
    participant HCS as vmcompute.exe (HCS)
    participant TplVM as Template vmwp.exe
    participant ChildVM as Sandbox vmwp.exe
    participant VID as vid.sys (VsmmClone*)
    participant NT as ntoskrnl.exe (NT SLAT MM)

    Note over TplVM,VID: Phase 1 — Template Creation (once per boot/session)
    TplVM->>VID: VidCloneTemplateCreate (IOCTL 0x221024)
    VID->>VID: Walk partition MemoryBlocks (flag 0x08), clone RB-tree + bitmaps
    VID->>NT: VsmmNtSlatMemoryProcessCreate(ParentSlatProc, flags=17)
    NT-->>VID: Frozen CoW minimal EPROCESS (zero threads, immutable VAD/PTE snapshot)
    VID-->>TplVM: Template GUID (state = 1 Attached)

    HCS->>VID: VidCloneTemplateDetach (IOCTL 0x220090, requires VidSidServiceCheck)
    VID->>VID: Transition state 1 -> 2 (Detached), index by GUID & HCS PID
    VID->>NT: PsSetCreateProcessNotifyRoutine(VsmmClonepTableProcessNotifyRoutine)
    Note over TplVM: Template vmwp.exe & partition can now exit; frozen EPROCESS survives in VidDeviceExtension global table

    Note over ChildVM,VID: Phase 2 — Instant Sandbox Fork (every launch)
    ChildVM->>VID: VidRestorePartitionState / VsmmCloneTemplateApply(TemplateGuid)
    VID->>NT: VsmmNtSlatMemoryProcessCreate(TemplateSlatProc, ChildToken, ChildJob, flags|1)
    NT-->>VID: New CoW child vmmem EPROCESS charged to Sandbox vmwp.exe Job Object
    VID->>VID: VsmmProcessMemoryHostingSetupViaProcessPointer + DuplicateMemoryBlockTree
    ChildVM->>VID: Restore MemoryBlocks -> VsmmMemoryBlockpTryRestoreFromCloneTemplate
    VID-->>ChildVM: Reuses cloned BaseVa & sparse bitmap directly (zero RAM copy from disk!)
```

Key implementation details in [`vid_clone_template.c`](../decompiled/c/vid/vid_clone_template.c):
- **`VSMM_CLONE_TEMPLATE` (120 bytes, pool tag `'VdMm'` / `0x6D4D6456`):**
  - `+0x00`: State (`1` = Attached to template partition, `2` = Detached in global driver table, `3` = Applied to a child partition).
  - `+0x04`: 16-byte `TemplateId` (`ExUuidCreate`).
  - `+0x18`: `OwningProcessId` (`PsGetCurrentProcessId()` of `vmcompute.exe`, set on Detach).
  - `+0x20` / `+0x38`: Two `RTL_BALANCED_NODE` links inserting detached templates into the `VidDeviceExtension` global Red-Black trees (indexed by `TemplateId` and `OwningProcessId`).
  - `+0x58` / `+0x60`: `EPROCESS*` and `HANDLE` of the frozen minimal SLAT process.
  - `+0x68`: `RTL_RB_TREE` of 80-byte memory block entries storing each block's `BaseVa`, byte length, DirectMap flag (`0x8000` -> bit 0), DirectMap descriptor, and cloned sparse allocation bitmap (`VsmmBitmapClone`).
- **Crash-Safe Lifecycle:** On `VidCloneTemplateDetach`, `vid.sys` registers `VsmmClonepTableProcessNotifyRoutine` via `PsSetCreateProcessNotifyRoutine`. If the owning `vmcompute.exe` process exits unexpectedly, `vid.sys` removes all detached templates owned by that PID and terminates their frozen SLAT `EPROCESS` instances automatically.
- **Zero-Copy Restore:** When `vmwp.exe` restores memory blocks on a cloned partition, `VsmmMemoryBlockpTryRestoreFromCloneTemplate` looks up the block by `BaseVa`, validates its byte size, DirectMap flag (`0x8000`) and metadata, and sparse bitmap flag (`0x2000`), transfers the cloned `BaseVa` and bitmap straight into the new `VSMM_MEMORY_BLOCK`, and removes the entry from the child's template tree (freeing the state-3 wrapper once the last block is restored).

### DirectMap in Ring 0 (`vsmmvagparange.c`)

When host `vmusrv.dll` maps a read-only OS DLL or binary from the host into the guest via vSMB DirectMap, `vmusrv.dll::CDirectMapping::Create` opens a host section (`NtCreateSection(..., PAGE_READONLY, AllocationAttributes | 0x11000000 [SEC_IMAGE | SEC_IMAGE_NO_EXECUTE], hFile)`) and invokes `vmsmb.dll`'s callback into `vmwp.exe` -> `vid.dll` -> `vid.sys`:

1. **`VidCreateVaGpaRange` (IOCTL `0x221040`):** Maps the host section's VA range into the guest partition's SLAT via `VsmmNtSlatCreateVaGpaRange`, marking the backing memory block with flag `0x8000` (DirectMap VA-backed).
2. **`VidPrefetchDirectMapRanges` (IOCTL `0x221130` -> `VsmmVaGpaRangeIoctlPrefetchDirectMapRanges`, [`vid_directmap.c`](../decompiled/c/vid/vid_directmap.c)):**
   - Validates each `(StartGpaPage, PageCount)` pair against the partition's GPA range table (`VsmmGpaRangeLookupByPageNumberFast`), verifying flag `0x8000` is set.
   - Translates each GPA to its VA page index inside the SLAT process and queues `VsmmVaGpaRangepPrefetchDirectMapRangesWorker` on the partition's thread pool.
   - The worker calls `VsmmNtSlatPrefetchVaRanges` -> `KeStackAttachProcess(SlatProcess)` -> `VsmmNtSlatAccessFault(..., Flags = 33, ...)` to fault the host section PFNs directly into the guest's SLAT/EPT in batch, eliminating per-page EPT VM-exits when the guest starts executing host OS binaries.

### `vid.sys` IOCTL Reference (`vid_dll/vid.c`)

| IOCTL | `vid.dll` API | Kernel Subsystem / Operation |
| :---: | :--- | :--- |
| `0x220004` | `VidRestorePartitionState` | Restores saved partition & clone template state |
| `0x220090` | `VidCloneTemplateDetach` | Detaches clone template from source partition to global driver table |
| `0x220094` | `VidCloneTemplateDestroyDetached` | Destroys a detached clone template by GUID (`VsmmCloneIoctlTemplateDestroyDetached`) |
| `0x221024` | `VidCloneTemplateCreate` | Forks partition's minimal `vmmem` SLAT `EPROCESS` into a CoW clone template |
| `0x221028` | `VidCloneTemplateDestroy` | Destroys an attached clone template on a partition |
| `0x22102C` | `VidCreateDaxFileMemoryBlock` | Creates a DAX file-backed memory block |
| `0x221030` | `VidCreateMemoryBlock` | Creates a primary/secondary guest RAM memory block |
| `0x221034` | `VidCreateMemoryBlockGpaRange` | Maps a memory block into guest physical address space |
| `0x221038` | `VidCreateMmioGpaRange` | Registers an MMIO GPA range (trapped to VMWP/VDEVs) |
| `0x221040` | `VidCreateVaGpaRange` | Creates a DirectMap VA-backed GPA range in NT SLAT |
| `0x221077` | `VidDmBalloon` | Dynamic Memory balloon inflation/deflation |
| `0x2210C3` | `VidGetHvPartitionId` | Queries the hypervisor `HV_PARTITION_ID` |
| `0x2210EF` | `VidMapMemoryBlockPageRangeEx` | Maps guest RAM pages into `vmwp.exe` VA space |
| `0x221130` | `VidPrefetchDirectMapRanges` | Async batch-faults DirectMap VA ranges into SLAT/EPT |
| `0x221138` | `VidQueryVaGpaRangeWorkingSetInfo` | Queries working-set residency of DirectMap GPA ranges |
| `0x221174` | `VidSavePartitionState` | Saves partition hypervisor/vCPU state for `.vmrs` |
| `0x2211D8` | `VidTrimPartitionMemory` | Trims working set of partition's `vmmem` SLAT process |
| `0x2211E3` | `VidUnmapMemoryBlockPageRange` | Unmaps guest RAM pages from `vmwp.exe` |

---

## GPU Paravirtualization (GPU-PV), VAIL & Virtual PCIe (`dxgkrnl.sys`, `vpcivsp.sys`, `vpci.sys`)

When `<vGPU>Enable</vGPU>` (default) is active, Windows Sandbox exposes the host's physical DirectX GPUs into the guest via **GPU Paravirtualization (GPU-PV)** and supports host-composited surfaces via **VAIL** (Virtualized Application Integrated Local).

### Host GPU-PV Manager & Escape Control Plane (`dxgkrnl.sys`)

Host `gpupvdev.dll` configures the host display kernel ([`dxgkrnl.sys`](../decompiled/c/dxgkrnl/)) through `DxgkDdiCreateVirtualGpu` -> `DXGVIRTUALGPUMANAGER_PARAV::CreateVirtualGpu` ([`DXGVIRTUALGPUMANAGER_PARAV.c`](../decompiled/c/dxgkrnl/DXGVIRTUALGPUMANAGER_PARAV.c)):
- Allocates a locally unique **`VirtualGpuLuid`** (`ZwAllocateLocallyUniqueId`), assigns `DXGK_VRD_UMED_CLASID` (`240acdd2-8597-4e04-84d7-fa0068da460b`), allocates a `DXGK_VIRTUAL_GPU_PARAV` (`0x188` bytes), and binds a `DXGSHAREDVGPUOBJECT` to the VDEV's file handle.
- Reads `HKLM\SYSTEM\CurrentControlSet\Control\GraphicsDrivers\Paravirtualization\GuestIoSpaceSizeInMb` (default **`0x2000` = 8,192 MB = 8 GiB**), configuring the guest GPU I/O aperture stored in `DXGGLOBAL`.
- `DpiSetPartitionVmbus` -> `DXGK_VIRTUAL_GPU_PARAV::SetVirtualGpuVmBus` ([`DXGK_VIRTUAL_GPU_PARAV.c`](../decompiled/c/dxgkrnl/DXGK_VIRTUAL_GPU_PARAV.c)) creates the per-vGPU VMBus channel, associates `vmwp.exe` with a `DXGPROCESSVMWP` (`DXGPROCESSVMWP::InitializeVmwpProcess`, [`DXGPROCESSVMWP.c`](../decompiled/c/dxgkrnl/DXGPROCESSVMWP.c)), and attaches a `DXGVIRTUALMACHINE` (`0x210` bytes, [`DXGVIRTUALMACHINE.c`](../decompiled/c/dxgkrnl/DXGVIRTUALMACHINE.c)) that also opens the VM-global VMBus channel.

`DXGK_VIRTUAL_GPU_PARAV::VirtualGpuDriverEscape` implements **8 control escapes** invoked by `gpupvdev.dll` during lifecycle and snapshot transitions:

| Escape Type | Name | Behavior in `dxgkrnl.sys` |
| :---: | :--- | :--- |
| `0` | `DXGKVGPU_ESCAPE_TYPE_READ_PCI_CONFIG` | Reads virtual PCI config space for the paravirtualized GPU |
| `1` | `DXGKVGPU_ESCAPE_TYPE_WRITE_PCI_CONFIG` | Writes virtual PCI config space |
| `2` | `DXGKVGPU_ESCAPE_TYPE_INITIALIZE` | Marks vGPU initialized and records the 16-byte VM GUID on `DXGK_VIRTUAL_GPU_PARAV` |
| `3` | `DXGKVGPU_ESCAPE_TYPE_RELEASE` | Releases vGPU initialization state |
| `4` | Query Version / Support | Returns `1` (`uint32_t`) |
| `5` | `DXGKVGPU_ESCAPE_TYPE_POWERTRANSITIONCOMPLETE` | Records power transition state |
| `6` | `DXGKVGPU_ESCAPE_TYPE_PAUSE` | Calls `SuspendDevices()`, pauses the per-vGPU VMBus channel, and pauses the VM-global VMBus channel once all vGPUs are paused |
| `7` | `DXGKVGPU_ESCAPE_TYPE_RESUME` | Resumes the VM-global VMBus channel, resumes the per-vGPU VMBus channel, and calls `ResumeDevices()` |

### Dual GPU-PV VMBus Channels (`DXG_HOST_GLOBAL_VMBUS` & `DXG_HOST_VIRTUALGPU_VMBUS`)

Guest WDDM (`dxgkrnl.sys` running inside the Sandbox VM) marshals DirectX/WDDM calls to host `dxgkrnl.sys` over **two** distinct VMBus channel types ([`dxgkrnl.sys`](../decompiled/c/dxgkrnl/)):

| Channel | Name | VMBus Channel Type GUID | Instance GUID | Scope & Command Table |
| :--- | :--- | :--- | :--- | :--- |
| **Per-VM Global** | `DXGK_Host` | `dde9cbc0-5060-4436-9448-ea1254a5d177` | `711dad3a-73ce-468b-90a9-ede6906841b2` | **`VmBusCommandTableVmToHost` (opcodes `1000..1022`, 23 commands):** process lifetime (`VmBusCreateProcess`, `VmBusDestroyProcess`), cross-VM shared NT/DirectX handles (`VmBusCreateNtSharedObject`, `VmBusShareObjectWithHost`), keyed mutexes (`VmBusAcquireKeyedMutexSync`, `VmBusReleaseKeyedMutexSync`), fence signaling (`VmBusSignalFence`), guest I/O aperture (`VmBusSetIoSpaceRegion`), VSync/OPM/monitor mapping.<br>**Host -> Guest async (`DXG_HOST_GLOBAL_VMBUS`):** `VmBusSendSignalGuestEvent`, `VmBusSendPropagatePresentHistoryToken`, `VmBusSendSetGuestData`, `VmBusSendWnfNotification`, `VmBusSendHostMonitorPower`, `VmBusSendDuplicateHandle`. |
| **Per-vGPU Adapter** | `DXGK_VirtualGpu` | `6e382d18-3336-4f4b-acc4-2b7703d4df4a` | Allocated `VirtualGpuLuid` (zero-extended) | **`VmBusCommandTableVgpuToHost` (opcodes `0..68`, 69 commands):** `VmBusOpenAdapter`, `VmBusCloseAdapter`, `VmBusGetInternalAdapterInfo`, **`VmBusGetRegistryKeys`** (streams host GPU UMD DLL paths & registry keys so guest loads host driver binaries from vSMB `HostDriverStore`!), `VmBusQueryAdapterInfo`, `VmBusCreateAllocation`, `VmBusMakeResident`, `VmBusMapGpuVirtualAddress`, `VmBusCreateContextVirtual`, `VmBusCreateSyncObject`, `VmBusSubmitCommand`, `VmBusBlt`, `VmBusSubmitPresentHistoryToken`, `VmBusEscape`, `VmBusLock2`/`VmBusUnlock2`. |

Incoming packets arrive at DPC (`VmBusChannelProcessPacket`), are wrapped in lookaside-allocated `DXGADAPTER_VMBUS_PACKET` work items (`0xA0` bytes), and execute at passive level via `VmBusProcessPacket` (or ordered via `DXG_DEFERRED_WORK_QUEUE_DPC` when async VMBus messages are negotiated at protocol version `>= 0x28`).

### VAIL — Cross-VM DWM Composition (`DXGVAILOBJECT`, `DXGVAILGUESTOBJECT`)

**VAIL** (Virtualized Application Integrated Local) enables GPU-rendered guest swapchains (such as seamless RAIL windows or VAIL-accelerated sessions) to be composed directly by the **host Desktop Window Manager (`dwm.exe`)** without CPU pixel readback ([`DXGVAILOBJECT.c`](../decompiled/c/dxgkrnl/DXGVAILOBJECT.c), [`DXGVAILGUESTOBJECT.c`](../decompiled/c/dxgkrnl/DXGVAILGUESTOBJECT.c), [`DXG_HOST_COMPOSITIONOBJECTCHANNEL.c`](../decompiled/c/dxgkrnl/DXG_HOST_COMPOSITIONOBJECTCHANNEL.c), [`dxgkrnl.c`](../decompiled/c/dxgkrnl/dxgkrnl.c)):

- **Kernel Syscalls:**
  - `NtDxgkVailConnect` — on the host (`DXGPROCESS` holds a `DXGVAILOBJECT`), instantiates host VMBus subscribers (`CreateVmBusHostSubscribers`) and enables the VAIL VMBus channel; inside the guest, attaches to the session's `dwm.exe` process and calls `DXGSESSIONDATA::VailGuestConnect`.
  - `NtDxgkVailDisconnect` — waits on rundown protection, disables the VMBus channel, and tears down subscribers.
  - `NtDxgkVailPromoteCompositionSurface` — resolves a guest `CompositionSurfaceObject` handle, attaches to guest `dwm.exe`, calls `DxgkCreateRemoteCompositionSurfaceObjectForPairing`, and pairs the guest composition surface (`CCompositionSurface::Pair`) with its host mirror!
- **Multiplexed VMBus Subscribers:** A single VAIL `DXGVMBUSCHANNEL` multiplexes two protocol endpoints registered by FourCC tag:
  1. **`'rmto'` (`0x6F746D72`):** `DXG_HOST_REMOTEOBJECTCHANNEL` <-> `DXG_GUEST_REMOTEOBJECTCHANNEL` — bridges cross-VM shared DirectX allocation & synchronization handles (`DxgkExtractRemoteBundleObject`).
  2. **`'comp'` (`0x706D6F63`):** `DXG_HOST_COMPOSITIONOBJECTCHANNEL` <-> `DXG_GUEST_COMPOSITIONOBJECTCHANNEL` — mirrors composition surfaces onto the host via four callbacks:
     - `CreateCompositionSurfaceCallback` — creates a host `CompositionSurfaceObject` and duplicates the handle into the broker process.
     - `BindCompositionSurfaceCallback` — extracts the shared allocation bundle handles into host `dwm.exe` (`DxgkExtractRemoteBundleObject`), checks Independent Flip eligibility (`IsIFlipFeatureEnabled`), and invokes `PairedBind`.
     - `UnbindCompositionSurfaceCallback` / `ReleaseCompositionSurfaceReferenceCallback` — unbinds and releases the host surface.
- **Cross-VM Security Plumbing:** `DXGVAILOBJECT::AllocateDefaultSecurityDescriptor` constructs an ACL for SID `S-1-5-83-0` (`NT VIRTUAL MACHINE\Virtual Machines`), while `DXGVAILOBJECT::AllocateResourceSecurityDescriptor` copies the object DACL and explicitly appends an ACE for the host session's DWM SID **`S-1-5-90-0-<SessionId>`** (`InitializeDWMSid`), then notifies host DWM via `DXGSESSIONDATA::VailSendWnfToDwm`.

### Virtual PCIe Bus (`vpcivsp.sys` & `vpci.sys`)

To make the paravirtualized GPU appear as a PnP PCI Express device inside the Sandbox guest, host `gpupvdev.dll` communicates with [`vpcivsp.sys`](../decompiled/c/vpcivsp/vpcivsp.c), which pairs with guest [`vpci.sys`](../decompiled/c/vpci/vpci.c) over VMBus:
- **Device Discovery & FlexIOV Proxy:** `vpcivsp.sys::MuxInitialize` creates a `SharedProxyMux` and registers `IoRegisterPlugPlayNotification` for `GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE`, brokering virtual PCI functions (`FlexiovProxy`, `FlexiovProxyV2`, `SriovProxy`) and calling `WinHvAttachDevice` / `WinHvDetachDeviceRemote` (`VirtualDeviceAttach`).
- **Control Plane (`vpcivsp.sys::VspEvtIoDeviceControl` & `VspFastIoDeviceControl`):**
  - **FastIO IOCTLs:** `0x22400C` (`ReadWriteConfig`), `0x224034` (`ReadRegister`), `0x224038` (`WriteRegister`), `0x22404C` (`DeliverInterrupt`).
  - **Standard WDF IOCTLs (26 total):** `0x224008` (`CreateDevice`), `0x22402C`/`0x224030` (`Query`/`CompleteMitigations`), `0x224068` (`FreeHardware`), `0x224074`/`0x224078` (`Map`/`UnmapMmioResources`), `0x22407C`/`0x224080` (`Map`/`UnmapInterrupt`), `0x224084` (`RemoveDevice`), `0x224088` (`SetDevicePowerState`), `0x22408C`/`0x224090` (`BackChannelRead`/`Write`), `0x224094` (`ClientNotificationRequest`), `0x224098`/`0x22409C` (`Query`/`RestoreMappedInterrupt`), `0x2240A8` (`QueryAllocatedHardware`), `0x2240AC`/`0x22C070` (`ConnectPartition`), `0x2240B0` (`DisconnectPartition`), `0x2240B4` (`ResetDevice`), `0x22C024` (`QueryErrataInfo`), `0x22C044` (`RestoreState`), `0x22C050` (`FastSaveDevice`), `0x22C064` (`AllocateHardware`), `0x22C0A0` (`QueryRestoredState`), `0x22C0A4` (`QueryPfLuid`).
- **Guest Side (`vpci.sys`):** Enumerates virtual PCIe PDOs offered by `vpcivsp.sys` over VMBus, translates guest PCI configuration accesses into VMBus config-block packets (`VpciReadConfigBlock`, `VpciWriteConfigBlock`), maps virtual BAR MMIO gaps, and delivers virtual MSI/MSI-X interrupts to guest `dxgkrnl.sys`.

---

## Ring-0 Hyper-V Interconnects: VMBus, HvSocket & Cross-VM Kernel Integration

### VMBus Architecture (`vmbusr.sys`, `vmbus.sys`, `vmbkmclr.sys`, `vmbkmcl.sys`, `vmbuspiper.dll`)

Every synthetic device in Windows Sandbox (vSMB, StorVSP, GPU-PV, VAIL, VPCI, NetVSP, HvSocket, Kernel Integration, Synthetic RDP) rides on **VMBus**:
- **Host Root Partition ([`vmbusr.sys`](../decompiled/c/vmbusr/vmbusr.c) + [`vmbkmclr.sys`](../decompiled/c/vmbkmclr/vmbkmclr.c)):**
  - **Zero-Copy GPADL Mapping (`ChMapGpadlView`):** When a guest offers a Guest Physical Address Descriptor List (GPADL) for a ring buffer or shared page, `vmbusr.sys` parses the GPA page ranges (`PkParseGpaRanges`), calculates MDL offsets (`PkCalculateMdlOffsets`), and calls `XPartLockChildPagesSynchronous` -> `XPartLockChildPages` to lock guest physical frames into chained host MDLs (`GpadlsMapped`).
  - **User-Mode VMBus Instance IOCTLs (`InstanceIoctlDispatch`):** `0x3EC008` (`4112392` = WaitForAction), `0x3EC024` (`4112420` = QueryChannel), `0x3EC02E` (`4112430` = CreateRingBuffer -> `ChCreateGpadl`), `0x3EC034` (`4112436` = OpenChannel -> `ChClientOpenChannel`), `0x3EC040` (`4112448` = Close).
- **Guest Child Partition ([`vmbus.sys`](../decompiled/c/vmbus/vmbus.c) + [`vmbkmcl.sys`](../decompiled/c/vmbkmcl/vmbkmcl.c)):**
  - **SynIC Interrupt Dispatch (`ChildInterruptDpc`):** Reads the hypervisor Synthetic Interrupt Controller (SynIC) SINT2 event flags page (`WinHvGetSintEventFlags2(2, 0, &flags)`), atomically swaps each 64-bit word (`_InterlockedExchange64`), iterates set channel bits via `_BitScanForward64`, and dispatches directly to the channel's `XPartPncFlags` callback (with rundown protection and `HvlSchedulerAssistAcknowledgeEvents`).
  - **VMBus Pipe Read/Write (`InstancePdoReadWritePreprocess`):** Exposes a VMBus channel as a Win32 file object supporting standard `ReadFile`/`WriteFile` IRPs (`PipeTryRead`, `PipeTryWriteIrp`, `PkCompleteInsertion`/`PkCompleteRemoval`, `VmbChannelSendInterrupt`, enforcing a `0x4000` [16 KiB] limit on standard non-large writes).
- **User-Mode Pipe Client ([`vmbuspiper.dll`](../decompiled/c/vmbuspiper/vmbuspiper.c)):**
  - `VmbusPipeClientEnumeratePipesInternal` enumerates PnP device interfaces matching a VMBus class GUID via `DevObjGetClassDevs` and reads the 112-byte `UserDefined` channel offer payload from the device registry key.
  - `VmbusPipeClientOpenChannelEx` opens the VMBus ring pair directly via `CreateFileW(L"<DeviceInterfacePath>\\incoming_size=0x...,outgoing_size=0x...", ...)`.

### Hyper-V Sockets (`hvsocket.sys` & `hvsocketcontrol.sys`)

Windows Sandbox uses `AF_HYPERV` (`SOCK_STREAM`, `HV_PROTOCOL_RAW`) for **HCS GCS (`VmComputeAgent`)**, **`CmService <-> CmAgent` RPC**, **`cmproxyd` LSA/DNS/WinHTTP tunneling**, and **Synthetic RDP (`VSOCK` port 3389)**.

- **User-Mode Control Plane ([`hvsocketcontrol.sys`](../decompiled/c/hvsocketcontrol/hvsocketcontrol.c)):**
  Exposes two kernel device objects: **`HvSocketSystemDevice`** (accepts `\Provider` [`FsContext2 = 1`] and `\AddressInfo\<VmGuid>` [`FsContext2 = 2`]) and **`HvSocketVmGroupDevice`** (accepts `\AddressInfo\<VmbusHandle>`). Dispatches **8 IOCTLs**:

  | IOCTL | Handle Type | Kernel Handler | Purpose |
  | :---: | :--- | :--- | :--- |
  | `0x21C004` | AddressInfo (`System` only) | `HvSocketUpdateAddressInfo` | Registers/updates a VM's partition routing entry (min 52 bytes) |
  | `0x21C008` | AddressInfo | `HvSocketUpdatePartitionProperties` | Updates partition/silo properties (min 16 bytes) |
  | `0x21C00C` | AddressInfo | `HvSocketUpdateServiceInfo` | Registers an HvSocket Service GUID + ACL security descriptor (min 48 bytes) |
  | `0x21C010` | AddressInfo | `HvSocketGetServiceInfo` | Queries a registered Service GUID entry (returns 24 bytes) |
  | `0x21C014` | AddressInfo | `HvSocketUpdateServiceTable` | Bulk-updates the VM's allowed HvSocket Service Table (e.g., `HV_GUID_VSOCK_TEMPLATE`, `LSMServiceId`, `NLMServiceId`) |
  | `0x21C018` | Provider (`System` only) | `HvSocketUpdateProviderProperties` | Updates global HvSocket provider configuration |
  | `0x21C01C` | Provider (`System` only) | `HvSocketGetPartitionListeners` | Enumerates active `AF_HYPERV` listeners for a VM (56 bytes/entry) |
  | `0x21C020` | Provider (`System` only) | `HvSocketGetPartitionConnections` | Enumerates active `AF_HYPERV` connections for a VM (56 bytes/entry) |

- **Kernel Transport Layer ([`hvsocket.sys`](../decompiled/c/hvsocket/hvsocket.c)):**
  - Registers as a Windows Sockets Kernel / Network Module Registrar (`VmbusTl*`) transport provider bridging `afd.sys` Winsock `AF_HYPERV` sockets to ephemeral VMBus channels (`VmbusTlXPart*` for cross-partition connections, `VmbusTlLoopback*` for in-partition loopback).
  - **Per-Service ACL Enforcement (`VmbusTlAuthenticateConnectSockAddress`):** Every `connect()` validates the caller's process token against the `SECURITY_DESCRIPTOR` registered for `(VmId, ServiceId)` via `VmbusTlEndpointAccessCheck`, falling back to the partition default SD or—for the three built-in special target `VmId` GUIDs—the provider default SD:
    - `a42e7cda-d03f-480c-9cc2-a4de20abb878` (`HV_GUID_PARENT`)
    - `36bd0c5c-7276-4223-88ba-7d03b654c568` (`HV_GUID_SILOHOST`)
    - `e0e16197-dd56-4a10-9195-5ee7a155a838` (`HV_GUID_LOOPBACK`)

### Cross-VM Kernel Integration VDEV (`vmickrnl.dll`)

`CmAgent.dll` uses NT's **Cross-VM Event** (`NtCreateCrossVmEvent`) for its heartbeat and **Cross-VM WNF** for host-guest state transitions. [`vmickrnl.dll`](../decompiled/c/vmickrnl/) (`Microsoft|KernelIntegration|V1.0`, VDEV GUID **`ee503bb4-b45e-4c36-8aa3-eb09a3d435d2`**) implements the host-side hypervisor transport behind those NT primitives:
- Hosts three kernel-integration object bridges: **`VDevCrossVmEvent`**, **`VDevCrossVmMutex`**, and **`VDevCrossVmWnf`**.
- During initialization, the guest registers a shared GPADL page (`VmKernelIntVDev::ProcessMessageSharedPageGpadl` -> `MapGpadls`, saved in `.vmrs` as `KrnlInt` / `GuestGpadlHandle`).
- `VDevCrossVmWnf::Initialize` creates a host notification event, sends synchronous IOCTL **`0x00048080`** (`QueueSynchronousIoctl`), and forwards WNF state-change signals across the VM boundary over VMBus (`VDevVmbusChannel::SendPacket`, message type **`300`**).

---

## Protocol Engines, Virtual Storage & Virtual Networking

### User-Mode vSMB Server Engine (`vmusrv.dll`)

Inside the Windows Sandbox guest, there is **no** separate `vmsmb.sys` redirector driver: the guest's standard SMB2 client (`mrxsmb.sys` / `mrxsmb20.sys`) speaks SMB2/SMB3 over a VMBus transport directly to host `vmwp.exe` -> `vmsmb.dll` -> [`vmusrv.dll`](../decompiled/c/vmusrv/):
- **SMB2 Protocol & Share Engine:** `CShareManager`, `CShare`, `CFSObject`, `CFile`, `ProcessSmbWorkItem`, `Smb2LeaseTable`, `OpenFileRelativeToShareRoot`, `VSmbCimfsContext` (Composite Image File System backing), and `Rdma`.
- **Snapshot-Safe File & DirectMap State:** `Smb2RestoreFileState` preserves open SMB2 file handles and leases across VM pause/save/Zygote restore. `CDirectMapping::Create` ([`CDirectMapping.c`](../decompiled/c/vmusrv/CDirectMapping.c)) creates a host `SEC_IMAGE | SEC_IMAGE_NO_EXECUTE` (`0x11000000`) section, validates `SectionBasicInformation` (`PageCount`) and `SectionOriginalBaseInformation` (`NtQuerySection` class `3`) so guest ASLR/relocations match across snapshot restore, charges DirectMap quota (`CDirectMappingFileTable`), and invokes `vmsmb.dll`'s `DirectMappingCreateCallback` -> `vid.sys`.

### Synthetic SCSI (`storvsp.sys`) & 4-Level Differencing VHDX (`vhdmp.sys`)

Windows Sandbox attaches its 4-level differencing OS disk (`sandbox.vhdx` -> `BaseLayerDiff.vhdx` -> `SystemTemplate.vhdx` -> `SystemTemplateBase.vhdx`) and its 4 MiB fixed VHD runtime-state file (`sandbox.vmgs`) through **`storvsp.sys`** and **`vhdmp.sys`**:

- **Storage VSP ([`storvsp.sys`](../decompiled/c/storvsp/storvsp.c)):**
  - `VspDeviceControl` routes IRP IOCTLs by `FsContext` object type: `2` = SCSI Adapter (`VspAdapterIoControl`: `0x248004` Start, `0x248008` Pause, `0x24800C` Resume, `0x248014..0x248024` Save/Restore, `0x248030` SetMaxQueueDepth, `0x248038` Reset), `3` = VSMB Share Root (`VspVsmbDispatchIoControl`), else = Virtual Device (`VspDeviceIoControl`: `0x248190`/`0x248198` `VspDeviceMountAndAssociateAdapter`, `0x248194` Dissociate, `0x24819E` SendPacket, `0x2481A4` QoS, `0x2481AC..0x2481BC` Save/Restore, `0x248260` EnableResiliency).
  - `VspPvtKmclProcessPacket` executes the VStor VMBus protocol (`v2` through `v6.2`/Threshold): ops `7` (`BeginInit`), `9` (`QueryProtocolVersion`), `0xA` (`QueryProperties`), `0xD` (`CreateSubChannels` via `VspOfferSubChannel`), `8` (`EndInit`), and `3` (`ExecuteSRB`, locking guest DMA buffers directly via `VmbChannelPacketGetExternalData` and forwarding SCSI SRBs down to `vhdmp.sys`).
- **Virtual Hard Disk Miniport ([`vhdmp.sys`](../decompiled/c/vhdmp/vhdmp_vhd.c)):**
  - `VhdmpiVhdControlObjectDeviceControlHandler` exposes the full VHD/VHDX management IOCTL surface (`0x2D191C` Surface, `0x2D1920` Unsurface, `0x2D1934` QueryName, `0x2D1940` GetMetaInformation, `0x2D19C6..0x2D19CC` UserMetadata, `0x2D19D4` AddParent, `0x2D19E8` RctQueryChanges, `0x2D1A08` ProcessRawScsiCommand, `0x2D1A10` SetSurfaceCachePolicy, `0x2D59CC` `VhdmpiLoadBAT`).
  - **VHDX BAT & Differencing Chain Resolution (`Vhd2iContinueRead` / `Vhd2iPerformReadWithMapping`):** Maintains a two-level sparse BAT cache guarded by an AutoExpandPushLock and a page-presence bitmap, switching on the 3-bit VHDX payload block state (`entry & 7`):
    - `0` (`NOT_PRESENT`) / `1` (`UNDEFINED`): falls through to the parent `.vhdx` in the 4-level differencing chain (or zero-fills at the base).
    - `2` (`ZERO`) / `3` (`UNMAPPED`): returns zeros immediately without querying parent layers.
    - `6` (`PARTIALLY_PRESENT`): calls `Vhd2iPerformPartialBlockRead`, consulting the VHDX **Sector Bitmap (SB)** block to stitch dirty child sectors with clean parent sectors on the fly.
    - `7` (`FULLY_PRESENT`): reads directly at 1 MiB-aligned file offset `(entry & 0xFFFFFFFFFFF00000) + offsetInBlock`.

### Host Networking & VFP Outbound NAT (`computenetwork.dll`, `hostnetsvc.dll`, `vmswitch.sys`)

When `<Networking>Enable</Networking>` is configured, Sandbox binds its guest synthetic NIC to the host's **Default Switch**:
1. [`computenetwork.dll`](../decompiled/c/computenetwork/computenetwork.c) (`Hcn*` API) sends JSON-encoded network/endpoint/namespace requests over RPC to the **Host Network Service (`HNS`, [`hostnetsvc.dll`](../decompiled/c/hostnetsvc/))**.
2. `hostnetsvc.dll` orchestrates `HNS::Service::Network_BaseNetwork`, `Network_Endpoint`, `Network_Namespace`, `Entity_Common_GuestNetworkService`, and implements outbound internet translation via **`HNS::Service::Resource_VFPOutBoundNATResource`** + **`VfpSnatPortManager`** (programming Virtual Filtering Platform SNAT rules directly on the virtual switch port).
3. [`vmswitch.sys`](../decompiled/c/vmswitch/) converts guest RNDIS-over-VMBus packets to NDIS `NET_BUFFER_LIST` chains (`VmsVmNicPvtConvertRndisPacketToNbl` -> `VmsVmNicPvtPacketForward` -> `VmsRouterDestinationProcessing`), configured by HNS through the `0x222004..0x2235C0` IOCTL family (`VmsTraceCategorizeIoctl`, [`vmswitch_ioctl.c`](../decompiled/c/vmswitch/vmswitch_ioctl.c)).

### Synthetic RDP Pipe Listener & Guest AVC444 Engine (`rdp4vs.dll`, `rdpcorets.dll`)

- **Host Named-Pipe Listener ([`rdp4vs.dll`](../decompiled/c/rdp4vs/)):** `CRDP4VPCNamedPipeListener::InitializeInstance` instantiates `CLSID_RDPRuntimeFTContext` and `CLSID_RDPENCONNamedPipeListener` from `rdpbase.dll`, opening `\\.\pipe\<VMId>` with the caller's `AccessSids` array so `WindowsSandboxRemoteSession.exe` / `WindowsSandboxClient.exe` can attach without TCP networking. Also includes Basic-mode framebuffer encoding (`CRDP4VS`, `CRdp4vsGfxProvider`) and signed-URL `TokenValidator`.
- **Guest RDP Graphics & Virtual Channel Pipe Engine ([`rdpcorets.dll`](../decompiled/c/rdpcorets/)):** Inside the Sandbox VM, `TermService` loads `rdpcorets.dll`, which runs `CPipeVCMgr` / `CPipeVC` (bridging RDP dynamic virtual channels like audio, clipboard, camera, and printers over overlapped pipes) alongside `CPipeGfxProvider` and the H.264/AVC hardware/software encoder stack (`AvcEncoder`, `Avc444Compressor`, `Avc420Compressor`, `AvcSoftWareEncoder`).

### Windows Server Silo Runtime & Helper Context (`container.dll`, `computestorage.dll`, `IsolationProxy.exe`)

- **Server Silo Boot Pipeline ([`container.dll`](../decompiled/c/container/container_runtime.c)):** Used by Windows process-isolated ("Argon") containers and utility-VM guest container hosting. `container_runtime::CreateContainerObject` executes an 8-stage silo initialization sequence: `JobProvider::Setup` -> `RegisterWithDam` (`\\.\DamCtrl`, IOCTL `0x22A020`) or `RegisterWithSm` (`RtlSendMsgToSm`, opcode `8`) -> `ObjectManagerProvider` -> `FilesystemProvider` -> `RegistryProvider` -> `NetworkProvider::SetupCompartment` -> `MountManagerProvider` -> `NamedPipeProvider`, then boots the silo via `container_runtime::LaunchSmss` (`RtlSendMsgToSm`, opcode `7`).
- **Layer Storage API ([`computestorage.dll`](../decompiled/c/computestorage/)):** Exports `HcsAttachLayerStorageFilter`, `HcsDetachLayerStorageFilter`, `HcsInitializeWritableLayer`, `HcsGetLayerVhdMountPath`, `HcsSetupBaseOSVolume`, and `HcsAttachOverlayFilter` used by HCS and `CmService` to mount and attach WCIFS/UnionFS layers.
- **Note on [`IsolationProxy.exe`](../decompiled/c/IsolationProxy/):** Present in `System32` on Windows 11 Build 26300, this binary implements `Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner` (the session/RDP broker for isolated Windows AI Agent workspaces), distinct from classic Windows Sandbox.

---

## Base Image Servicing (`wcimage.dll`, `cmimageworker.exe`)

Before the first Windows Sandbox boot (and after every Windows Update / servicing change), `CmService.dll` invokes **`cmimageworker.exe`** + **`wcimage.dll`** to synthesize the lightweight base OS layer (`SystemTemplateBase.vhdx` + `SystemTemplate.vhdx`) from the host OS and Portable Base Layer (PBL) `.wim`.

### `cmimageworker.exe` Command Dispatch ([`cmimageworker.c`](../decompiled/c/cmimageworker/cmimageworker.c))

`cmimageworker.exe` exposes four servicing verbs:
1. **`ExpandPbl` (`ProcessExpandPblCommand`):** Calls `WcExpandContainerWim(srcWim, 1, dstPath)` to expand the Portable Base Layer WIM.
2. **`Deploy` (`ProcessDeployCommand`):** Calls `WcExpandContainerWim`, normalizes the expanded payload into `<target>\Files`, and—if `<target>\Files\ContainerImage.def` exists—runs `WcProcessContainerLayer`.
3. **`ApplyAdjustments` (`ProcessApplyAdjustmentsCommand`):** Parses an `ImageAdjustments` JSON manifest supporting four offline customization actions: `CommandAdjustment`, `FeatureAdjustment` (DISM features), `PackageAdjustment` (CBS packages), and `RegistryAdjustment`.
4. **`Cleanup` (`ProcessCleanupCommand`):** Tears down staged image directories.

### `wcimage.dll` — Layer Synthesis & Embedded Offline Registry Engine ([`wcimage.c`](../decompiled/c/wcimage/wcimage.c))

`WcCreateContainerImageFromPortableBaseLayer` synthesizes the Sandbox boot image directly from the host without duplicating gigabytes of OS binaries:
1. **Mount & Definition Parsing:** Enables backup/restore privileges (`WciEnablePrivileges`), mounts the target base VHDX (`WcMountVirtualDisk`), locates `ContainerImage.def`, and opens a `HOST_DEFINITION_ITERATOR` (`WcCreateHostDefinitionIterator`).
2. **5-Pass Filesystem Synthesis (`WciProcessFileSystemSection`):** Reads `<fs>` (or `<fs.template>`) from `ContainerImage.def` and executes five strictly ordered parallel worker passes (`WcQueueFsWork` / `WcWaitForFsWorkCompletion`):
   - **`link`** — generates WCIFS link placeholder reparse points (`WciCreateLinkPlaceholderReparsePoint`) referencing host files.
   - **`reparse`** — reconstructs directory junctions and symlinks.
   - **`tombstone`** — writes `IO_REPARSE_TAG_WCI_TOMBSTONE` (`0xA000001F`) markers (`WcpCreateFileTombstone`) hiding host-only files.
   - **`delete`** — removes excluded files (`WcpDeleteFsItems`).
   - **`mirror`** — copies required mutable files (`WcpMirrorFsItems`).
3. **Offline Registry Synthesis (`WciProcessRegistrySection`):** Statically embeds the full Windows **Offline Registry Engine** (`OROpenHiveInternal`, `OROpenHiveFromMemoryInternal`, `ORDeleteValue`, `ORSerializeHive`, `ORCloseHive`, `HvApplyLogFilesToHiveImage`). Reads `<registry>` / `<registry.template>`, opens up to 5 offline hives plus the offline DriverStore (`DriverStoreClose`), deletes excluded keys/values (`op = 1`), and clones required host keys (`op = 2` -> `WcRegCloneKey`) before saving (`WcRegSaveContext`).
4. **Template Differencing VHDX Creation:** Creates `SystemTemplate.vhdx` as a **1 MiB block-size (`0x100000`) differencing VHDX** parented to `SystemTemplateBase.vhdx` via `CreateVirtualDisk(..., CREATE_VIRTUAL_DISK_VERSION_2, OPEN_VIRTUAL_DISK_FLAG_CACHED_IO)`, grants VM access via `HcsGrantVmGroupAccess`, and hard-links the layer file into the target directory.

---

## On-Disk Runtime Binary Formats (`.vmgs` & `.vmrs`)

### `sandbox.vmgs` — Hyper-V Guest Runtime State Format (`GUESTRTS`)

On-disk layout of `sandbox.vmgs` (4,194,816 bytes = 4 MiB + 512 B), implemented in [`vmchipset.dll`](../decompiled/c/vmchipset/GuestStateData.c) (`GuestStateFile`, `GuestStateData`, `GuestStateBlockStorage`):

```mermaid
flowchart LR
    VHD["4 MiB Fixed VHD Wrapper (512-byte 'conectix' footer at EOF, type=2)"]
    GPT["Protective MBR + GPT Header ('EFI PART' @ 0x200 / backup @ 0x3FFE00)"]
    PART["GPT Partition 0 @ LBA 34 (0x4400) — GUID 700f0c12-1515-4e4d-8d32-53f685bf44af"]
    HDR["A/B Ping-Pong Headers ('GUESTRTS' @ 0x4400 & 0x4600, 96 bytes + CRC32)"]
    SLOTS["Dual Atomic Data Slots (+0x400 & +0x1FBE00, UTF-16LE RuntimeState JSON)"]
    VHD --> GPT --> PART --> HDR --> SLOTS
```

#### On-Disk Layout & Header Struct (`GuestStateData::IsHeaderValid`)

1. **Container:** 4 MiB Fixed VHD (`conectix` 512-byte footer at `0x400000`, `DiskType = 2`, `Creator = "win "`), mounted by `GuestStateBlockStorage::Mount` via `\\.\STORVSP\ADAPTER`.
2. **GPT Partition 0:** Type GUID **`700f0c12-1515-4e4d-8d32-53f685bf44af`**, name `"Guest Runtime State Partition"`, LBA `34..8158` (file offset `0x4400`).
3. **Dual Atomic Ping-Pong Headers (Sector 0 @ `0x4400` and Sector 1 @ `0x4600`):** On every write, `GuestStateData` writes the new JSON payload into the **inactive** data slot and then updates the older header with `Sequence + 1` and a fresh CRC32. `GuestStateData::LoadHeader` validates both headers and selects the valid one with the higher monotonic `Sequence` (rejecting equal sequences or sequence gaps `> 1`):

```c
// vmchipset.dll::GuestStateData::IsHeaderValid & LoadHeader
#pragma pack(push, 1)
typedef struct _GUESTRTS_SLOT_ENTRY {
    uint64_t StartSector;      // Slot 0 = 2 (+0x400); Slot 1 = MaxSectors + 2 (+0x1FBE00)
    uint64_t MaxSectorCount;   // 0x0FDD sectors (~2 MiB per slot on a 4 MiB VMGS)
    uint32_t DataByteLength;   // Actual UTF-16LE payload byte count
    uint32_t Reserved[3];      // Zero-padded to 32 bytes
} GUESTRTS_SLOT_ENTRY;         // sizeof == 32 (0x20)

typedef struct _GUESTRTS_HEADER {
    char     Signature[8];     // +0x00: "GUESTRTS" (0x5354525453455547)
    uint32_t Version;          // +0x08: 0x00010000 (v1.0)
    uint32_t ChecksumCrc32;    // +0x0C: CRC32 over 0x60 bytes with this field zeroed
    uint32_t SequenceNumber;   // +0x10: Monotonic commit counter (A/B differ by 1)
    uint32_t HeaderSize;       // +0x14: 0x60 (96 bytes)
    uint32_t EntrySize;        // +0x18: 0x20 (32 bytes)
    uint32_t ActiveSlotIndex;  // +0x1C: 0 or 1
    GUESTRTS_SLOT_ENTRY Slots[2]; // +0x20..+0x5F
} GUESTRTS_HEADER;             // sizeof == 96 (0x60)
#pragma pack(pop)
```

4. **Payload (`Config::Devices::GuestState::RuntimeState`):** Null-terminated UTF-16LE JSON written by `GuestStateFile::SetState`, keyed by Hyper-V device GUIDs:
   - `db8b9818-b4bb-4725-b99d-b4612716b6b4` — Power/Reset device (`{"States":{"Power":{"ShutdownType":"Unknown"}}}`).
   - `ac6b8dc1-3257-4a70-b1b2-a9c9215659ad` — UEFI BIOS NVRAM variable store (serialized UEFI boot/secure-boot variables).

### `SnapshotSavedState.vmrs` — Hyper-V Runtime Saved State Format (`VmDataStore`)

`SnapshotSavedState.vmrs` (typically ~300 MiB for a base Windows Sandbox snapshot) is Hyper-V's transactional Block-Based Storage (BBS) file written by **`VmDataStore.dll`** (and statically linked into `vmwp.exe`, `vmcompute.exe`, and `computecore.dll`).

#### Container Structure

1. **Dual Atomic 4 KiB Superblocks (`0x0000` Slot A and `0x1000` Slot B):**
   - `+0x00` (`uint32_t`): Magic **`0x01282014`** (`14 20 28 01`, representing format creation date `01/28/2014`).
   - `+0x04` (`uint32_t`): CRC32 of the superblock header.
   - `+0x08` (`uint32_t`): Format major version in the upper byte (`0x04` = v4) + monotonic transaction counter in the lower 24 bits (Slots A and B differ by 1).
   - `+0x10..+0x2B`: Region/object table pointer, allocated file extent, and root object descriptors.
2. **Region / Object Allocation Table (`0x2000`, `type = 0x0001`):**
   An 8-byte table header (`uint16_t type = 0x0001`, `uint16_t flags = 0x0111`, `uint32_t entry_count`) followed by **18-byte packed region descriptors**:

```c
#pragma pack(push, 1)
typedef struct _VMRS_REGION_ENTRY {
    uint8_t  EntryType;        // 1 = Index/Continuation Table, 2 = Key-Value Tree Node (4 KiB),
                               // 3 = Data / Compressed RAM / Device State Blob
    uint32_t ChecksumCrc32;    // CRC32 of the referenced region
    uint64_t FileOffset;       // 4 KiB-aligned byte offset inside the .vmrs file
    uint32_t Length;           // 4 KiB-aligned byte length of the region
    uint8_t  Flags;            // 0x01 = committed/active
} VMRS_REGION_ENTRY;           // sizeof == 18 (0x12)
#pragma pack(pop)
```

3. **Hierarchical Key-Value Tree (`EntryType == 2` Nodes -> `EntryType == 3` Blobs):**
   Every saved-state artifact of the Sandbox Utility VM is stored under a hierarchical path tree rooted at `/`:

| Tree Path / Key Group | Contents Stored in `SnapshotSavedState.vmrs` |
| :--- | :--- |
| `/configuration/properties/version` | VM configuration schema version |
| `/savedstate/VmwpVersion`, `VmVersion` | Host `vmwp.exe` build version and VM hardware version |
| **Guest RAM & Clone-Template Metadata** | `RamMemoryBlock0`, `RamMemoryBlockBaseVa0`, `RamMemoryBlockFaultClusterSizeShift0`, `RamMemoryBlockFaultClusterBitmap0`, `RamVtlInfo0`, `RamIndexStart0`, `Iteration0` (`StartPageIndex`, `PageCount`, `VtlInfoArray`), and compressed RAM chunks **`RamBlock0` .. `RamBlockN`** |
| **Hypervisor Partition & vCPU State (`savedVM`)** | `partition_vsm`, `partition_state`, `scheduler_assist_state`, `epf_state`, `low_mmio_gap_mb`, `high_mmio_gap_mb`, `vnode_pnode_map`, `hw_threads_per_core_realized`, `apic_mode_realized`, `processor` (`vendor`, `features`, `general`, `general_additional_banks`, `xsave`, `synthetic`, `cache`, `guest_feature_set`, `guest_crash_msrs`) |
| **Serialized VDEVs (by universal VDEV Class GUID)** | **Synthetic RDP** (`SynthRdpDevice`: `ProtocolVersion`, `LastUsedSessionId`), **VMBus** (`VMBusStateInfo`), **Synthetic SCSI** (`AdapterSavedStateBlock`, `AdapterDataBlock0000`), **Dynamic Memory** (`e3c82929-...`: `GuestLimitMaximumPages`, `MaximumPages`), **UEFI / VMBFS** (`ac6b8dc1-...`: `RuntimeState`, `PI_RuntimeState`, `VmbfsServer`), **TimeSync / IC** (`c4e5e7d1-...`), **Virtual Battery** (`d465d87d-...`: `HideBattery`), **Kernel Integration (`vmickrnl.dll`)** (`ee503bb4-...`: `KrnlInt`, `GuestGpadlHandle`), **vSMB Multi-Channel** (`d41a1872-...`: `VmbusContext0`..`VmbusContextN`), and **Power Controller** (`db8b9818-...`: `RuntimeState`) |

---

## Decompiled Module Index

Summary of the **182 native C/C++ modules** in [`decompiled/c/`](../decompiled/c/), **5 standalone C11/C++17 headers** in [`include/`](../include/), **2 companion tools** in [`tools/`](../tools/), and **6 .NET 9 assemblies** (+ [`sandbox.proto`](../decompiled/cs/SandboxGrpc/Protos/sandbox.proto)) in [`decompiled/cs/`](../decompiled/cs/):

| Layer | Modules in `decompiled/c/` | Total `.c` Files |
| :--- | :--- | :---: |
| **AppX / WinRT / Launchers** | `WindowsSandbox`, `WindowsSandboxClient`, `ManagedWindowsVM` (+ 6 .NET assemblies in `decompiled/cs/`) | 148 (+ 412 `.cs`) |
| **Container Manager, HVSI, WSL & Servicing** | `CmService`, `cmclient`, `CmAgent`, `cmproxyd`, `cmimageworker`, `wcimage`, `wcsetupagent`, `container`, `computestorage`, `containerdevicemanagement`, `IsolationProxy`, `wc_storage`, `HvsiManagementApi`, `HvsiSettingsProvider`, `HvsiMachinePolicies`, `HvsiSettingsWorker`, `hvsievaluator`, `hvsiproxyapp`, `WDAGNetDiag`, `wsl`, `wslapi`, `lxutil` | 609 |
| **Storage Minifilters, CIMFS, Plan 9 & VHD/SCSI** | `wcifs`, `wci`, `bindflt`, `bindfltapi`, `UnionFS`, `UnionFSApi`, `cimfs` (`cimfs.sys`), `cimfs_dll` (`cimfs.dll`), `storvsp`, `storvsc`, `vmstorfl`, `vhdmp`, `vhdparser`, `pvhdparser`, `virtdisk`, `vdrvroot`, `storqosflt`, `p9rdr`, `p9np`, `p9rdrservice`, `vp9fs` | 109 |
| **Boot, VSM / VTL1, Trustlets, TPM, Pluton & Crypto** | `winload`, `tcblaunch`, `tcbloader`, `ci`, `securekernel`, `skci`, `iumdll`, `iumbase`, `iumcrypt`, `IumSdk`, `vertdll`, `vmsvc`, `vmsvcext`, `LsaIso`, `NgcIso`, `NgcIsoCtnr`, `BioIso`, `FsIso`, `vmplatformca`, `WindowsTrustedRT`, `WindowsTrustedRTProxy`, `vbsapi`, `SfSEnclave`, `vbssysprep`, `mskeyprotect`, `mskeyprotcli`, `hgsclientplugin`, `tpm`, `hsp`, `tbs` (`tbs.sys`), `tbs_dll` (`tbs.dll`), `ksecdd`, `cng`, `ngcsvc` | 38 |
| **Hypervisor, HCS, WHP, NT, Saved State & Chipset** | `vmcompute`, `vmcompute_dll`, `VmComputeProxy`, `computecore`, `vmwp`, `VmComputeAgent`, `VmDataStore`, `vmdevicehost`, `vid` (`vid.sys`), `vid_dll` (`vid.dll`), `WinHvPlatform`, `WinHvEmulation`, `winhvr`, `winhv`, `hvservice`, `hvhostsvc`, `hvc`, `ntoskrnl` (SLAT/Cross-VM/Hvl/Vsl/Partition), `vmchipset`, `vmickrnl`, `vmiccore`, `vmictimeprovider`, `hvcrash`, `VmCrashDump`, `vmdebug`, `kdhvcom`, `vmgid`, `vmgencounter`, `dmvsc`, `VMBusHID`, `hyperkbd`, `vms3cap`, `vmstaging`, `UtilityVmSysprep`, `HyperVSysprepProvider` | 421 |
| **VMMS, VMSP, Proxies & VDEVs (Synthetic + Emulated)** | `vmms`, `vmmsprox`, `vmprox`, `vmwpctrl`, `vmhbmgmt`, `vmsifproxystub`, `VmApplicationHealthMonitorProxy`, `vmsp`, `vmhgs`, `vmbusvdev`, `vmvpci`, `vpcievdev`, `vmtpm`, `vmicvdev`, `vmvirtio`, `vmflexio`, `vmdynmem`, `vmsynthstor`, `VmSynthNic`, `vmsynthfcvdev`, `vmpmem`, `vmserial`, `ActivationVdev`, `vmemulateddevices`, `VmEmulatedNic`, `VmEmulatedStorage` | 27 |
| **vSMB, GPU-PV, VPCI, Video & RDP Engines** | `vmsmb`, `vmusrv`, `gpupvdev`, `dxgkrnl`, `vpci`, `vpcivsp`, `HyperVideo`, `IndirectKmd`, `vmuidevices`, `vmrdvcore`, `rdvvmtransport`, `vmicrdv`, `rdpbase`, `rdp4vs`, `rdpcorets` | 622 |
| **VMBus, HvSocket, VFP & Virtual Networking** | `vmbusr`, `vmbus`, `vmbkmclr`, `vmbkmcl`, `vmbusproxy`, `vmbuspipe`, `vmbuspiper`, `hvsocket`, `hvsocket_dll`, `hvsocketcontrol`, `wshhyperv`, `vmswitch`, `VmsProxy`, `VmsProxyHNic`, `vmsif`, `vmsifcore`, `vfpext`, `vfpapi`, `vfpctrl`, `netvsc`, `hostnetsvc`, `computenetwork`, `gns`, `hnsdiag`, `hnsproxy`, `hnswfpdriver` | 161 |
| **Total** | **182 C/C++ modules + 6 .NET assemblies** | **2,135 `.c` + 412 `.cs`** |
