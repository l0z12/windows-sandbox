# VMBus Protocol, Guest VSCs, GPU-PV, Virtual Storage & Plan 9 (`9P2000.L` / `9P2000.W`)

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · **VMBus, GPU-PV & Plan 9** · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

Every paravirtualized device in Hyper-V, Windows Sandbox, and WSL2 ultimately moves data across two cross-partition transports: **VMBus lock-free ring buffers** (`vmbus.sys` <-> `vmbkmcl.sys` / `vmbkmclr.sys`) and **`AF_HYPERV` sockets** layered over VMBus. This document traces the exact wire protocols, dispatch tables, and kernel state machines across the VMBus control plane, guest synthetic storage/memory/video/generation-counter drivers, **`dxgkrnl.sys` GPU Paravirtualization (all 99 VMBus opcodes)**, **Indirect Display (`IndirectKmd.sys`)**, the host virtual storage bus (`vdrvroot.sys`, `storqosflt.sys`), and Microsoft's **Plan 9 (`9P2000.L` + undocumented `9P2000.W`)** redirector stack (`p9rdr.sys`, `p9np.dll`, `p9rdrservice.dll`, `vp9fs.dll`). All structures and constants are defined in [`include/hv_drivers_private.h`](../include/hv_drivers_private.h).

---

## End-to-End Paravirtual Device & Filesystem Architecture

```mermaid
flowchart TB
    subgraph Guest["Guest Partition (VTL0)"]
        GApps["Guest D3D12 / Win32 / Storage / WSL"]
        G_DXG["dxgkrnl.sys\n(DXG_GUEST_VIRTUALGPU_VMBUS\nDXG_GUEST_GLOBAL_VMBUS)"]
        G_VSC["Guest Synthetic VSCs\nstorvsc.sys · dmvsc.sys\nHyperVideo.sys · vmgencounter.sys"]
        G_KMCL["vmbkmcl.sys (87 exports)\n+ vmbus.sys (v6.0..0.13)"]
        GApps --> G_DXG & G_VSC
        G_DXG & G_VSC --> G_KMCL
    end

    subgraph RingM1["Ring -1 Hypervisor (hvix64 / hvax64)"]
        SYNIC["SynIC Message & Event Pages\nHvCallPostMessage / HvCallSignalEvent"]
    end

    subgraph Host["Root Partition (VTL0)"]
        H_KMCLR["vmbkmclr.sys (117 exports)\nChild GPADL / MMIO / Save-Restore"]
        H_DXG["dxgkrnl.sys\n(VmBusProcessPacket: 69 Vgpu + 23 Vm ops)\n+ IndirectKmd.sys (IddCx DOD)"]
        H_STOR["vdrvroot.sys (VHD Bus 0/1)\n-> vhdmp.sys + storqosflt.sys"]
        H_P9["Plan 9 Host/Guest Bridge\np9np.dll -> p9rdrservice.dll\n-> p9rdr.sys (\\Device\\P9Rdr) <-> vp9fs.dll"]
        H_KMCLR --> H_DXG & H_STOR & H_P9
    end

    G_KMCL <-->|"GPADL Ring Buffers + SynIC"| SYNIC
    SYNIC <-->|"VMBus & AF_HYPERV"| H_KMCLR
```

---

## VMBus Control Protocol & KMCL (`vmbus.sys`, `vmbkmcl.sys`, `vmbkmclr.sys`)

### Why VMBus Splits Control Plane (SynIC Messages) From Data Plane (GPADL Ring Buffers)

Ring -1 SynIC messages (`HvCallPostMessage`) carry at most **240 bytes** of payload and incur a VM-exit per message—fast enough for channel setup and teardown, far too slow for 100 Gbps networking, NVMe-class disk I/O, or GPU command buffers. VMBus therefore uses SynIC messages strictly as a **control plane** to negotiate a protocol version, advertise device offers, and register **GPADLs (Guest Physical Address Descriptor Lists)**—contiguous arrays of guest PFNs that the root partition maps directly into its own address space to form lock-free **double-mapped ring buffers** (`PkInitializeRingBuffer` / `PkResetDoubleMappedRingBuffer`). Once open, data-plane packets stream through shared memory with zero copies and only ring a SynIC event flag (`HvCallSignalEvent`) when the ring transitions from empty to non-empty.

```mermaid
sequenceDiagram
    autonumber
    participant Guest as Guest vmbus.sys
    participant HV as Ring -1 SynIC
    participant Root as Root vmbusr.sys / vmbkmclr.sys

    Guest->>HV: InitiateContact (msg 14, ver 6.0 -> 0.13, IntPage/Mon1/Mon2 GPAs)
    HV->>Root: Deliver SynIC message on ConnectionId 1
    Root->>Guest: VersionResponse (msg 15, supported=1, connection_state)
    Guest->>Root: RequestOffers (msg 3)
    loop For each synthetic VDEV
        Root->>Guest: OfferChannel (msg 1, InterfaceGUID, InstanceGUID, ChildRelId, MMIO/Pipe flags)
    end
    Root->>Guest: AllOffersDelivered (msg 4)
    Guest->>Root: GpadlHeader (msg 8) + GpadlBody (msg 9) [Ring buffer PFN list]
    Root->>Guest: GpadlCreated (msg 10, GpadlHandle, CreationStatus)
    Guest->>Root: OpenChannel (msg 5, ChildRelId, RingGpadl, DownstreamRingOffset, TargetVp)
    Root->>Guest: OpenResult (msg 6, Status=0)
    Note over Guest,Root: Lock-free GPADL ring active; doorbell via HvCallSignalEvent
```

### Protocol Version Negotiation & Control Message Dispatch (`vmbus.sys`)

In [`vmbus.c`](../decompiled/c/vmbus/vmbus.c), `ChpConnectToParent` walks the 9-entry `ChClientSupportedVmbusVersions` table (at file offset `0x1AF40`) in descending order until `ChpSendVersionRequest` receives an accepted `VersionResponse`:

| Order | Encoded `DWORD` | Version | Key Wire Semantics Verified in `ChpSendVersionRequest` |
|---:|---|---|---|
| 1 | `0x00060000` | **6.0** | Writes VTL / feature flags DWORD into `InitiateContact+0x14` (`a2 >= 0x60000`); confidential-VM (TDX/SEV-SNP) host-visibility GPADL transitions (`ChpMakeGpadlHostInvisible`) |
| 2–3 | `0x00050003`, `0x00050002` | **5.3 / 5.2** | Extended SynIC message page / Hyper-V socket (`AF_HYPERV`) enhancements |
| 4–5 | `0x00040001`, `0x00040000` | **4.1 / 4.0** | Windows 10 RS3+ / `TlConnectRequest` (`AF_HYPERV` socket channel establishment) |
| 6 | `0x00030000` | **3.0** | Drops legacy `InterruptPage` GPA (`PhysicalAddress & -(a2 < 0x30000)`); uses per-channel SynIC event flags directly |
| 7–9 | `0x00020004`, `0x00010001`, `0x0000000D` | **2.4 / 1.1 / 0.13** | Legacy Windows 8 / Server 2012 / Server 2008 R2 compatibility |

Inbound control messages from the root partition are dispatched by `ChReceiveChannelMessage` (`0x140013654`):

| Msg Type | Handler in `vmbus.sys` | Min Size | Purpose |
|---:|---|---:|---|
| `1` | `ChmOfferChannel` | Validated by `ChpValidateMessage` | Advertises a VSP device offer (GUIDs, `ChildRelId`, monitor bit, pipe/dedicated-interrupt flags) |
| `2` | `ChmRescindOffer` | `0x0C` | Tears down a revoked channel offer and notifies the guest VSC |
| `4` | `ChmAllOffersDelivered` | `0x08` | Signals PnP bus enumeration completion |
| `6` | `ChmOpenResult` | `0x14` | Completes `OpenChannel` (`msg 5`) with ring-buffer open status |
| `10` | `ChmGpadlCreated` | `0x14` | Confirms root-side mapping of guest ring/data GPADL (`msg 8/9`) |
| `12` | `ChmGpadlTorndown` | `0x0C` | Confirms root unmapped GPADL after `GpadlTeardown` (`msg 11`) |
| `15` | `ChmVersionResponse` | `0x10` | Accepts/rejects `InitiateContact` (`msg 14`) version negotiation |
| `17` | `ChmUnloadComplete` | `0x08` | Completes `Unload` (`msg 16`) during shutdown or kexec/hibernate |
| `23` | `ChmTlConnectRequestResult` | `0x2C` | Returns status for an `AF_HYPERV` / `hvsocket` `TlConnectRequest` (`msg 21`) |
| `24` | `ChmModifyChannelResponse` | `0x10` | Acknowledges `ModifyChannel` (`msg 22`) VP re-targeting |

### Guest KMCL (`vmbkmcl.sys`) vs. Root KMCL (`vmbkmclr.sys`) & Crash-Dump Path

Kernel drivers never parse raw ring-buffer pointers directly—they link against the **Kernel Mode Client Library**:
- **[`vmbkmcl.sys`](../decompiled/c/vmbkmcl/vmbkmcl.c) (87 exports — Guest VSCs):** Channel lifecycle (`VmbChannelAllocate`, `VmbChannelAllocateForStorage`, `VmbChannelEnable`, `VmbChannelPause`, `VmbChannelStart`), GPADL registration (`VmbChannelCreateGpadlFromMdl`, `VmbChannelCreateGpadlFromPfnList`, `VmbChannelDeleteGpadl`), packet transmission with inline or external scatter-gather MDLs (`VmbPacketSend`, `VmbPacketSendWithExternalMdl`, `VmbPacketSendWithTransferPageRanges`), and passive-level deferral (`VmbChannelPacketDeferToPassive`).
- **[`vmbkmclr.sys`](../decompiled/c/vmbkmclr/vmbkmclr.c) (117 exports — Root VSPs):** Superset of `vmbkmcl.sys` adding root-only child memory access (`VmbChannelMapGpadl`, `VmbChannelLockChildPages`, `VmbChannelMapChildMmioSpace`, `VmbChannelMapChildVaSpace`, `VmbChannelGetVaBackingProcess`) and live-migration / save-restore serialization (`VmbChannelSaveBegin`, `VmbChannelSaveContinue`, `VmbChannelSaveEnd`, `VmbChannelRestoreFromBuffer`).
- **Crash-dump & isolated-VM fast path (`vmbus.sys`):** During a guest bugcheck (when interrupts and scheduler are frozen), `InstanceIoctlGetCrashInterface` exposes a polling-only VMBus interface (`CrashOpenChannel`, `CrashClearRingBuffer`, `CrashSetupHypercallBuffers`, `MvmpIssueGhcbHypercall` for AMD SEV-SNP GHCBs) used by `storvsc.sys` (`CrashVsc*`) and `HyperVideo.sys` (`CrashHvd*`) to write the crash dump and paint the BSOD screen.

---

## Synthetic Guest VSCs (`storvsc.sys`, `dmvsc.sys`, `HyperVideo.sys`, `vmgencounter.sys`, `vms3cap.sys`)

### Synthetic SCSI Storage Client (`storvsc.sys`)

[`storvsc.sys`](../decompiled/c/storvsc/storvsc.c) is a StorPort miniport that speaks the `VSTOR_PACKET` protocol over VMBus (with up to **63 NUMA-pinned sub-channels**, each using 10-page TX + 10-page RX rings via `VmbClientChannelInitSetRingBufferPageCount(ch, 10, 10)` and 64-byte inline packets).

In `StorChannelEstablishCommunications` (`0x14000585c`), the handshake runs strictly in order:
1. Send `VSTOR_OPERATION_BEGIN_INITIALIZATION` (`Op = 7`, `Flags = 1`).
2. Probe `VSTOR_OPERATION_QUERY_PROTOCOL_VERSION` (`Op = 9`) across the 6-entry `g_StorChannelSupportedVersions` table:

| Entry | Protocol Version | `VSTOR_PACKET` Size | `VMSCSI_REQUEST` Size | SCSI Sense Length | Notes |
|---:|---|---:|---:|---:|---|
| 0 | **10.0** (`0x0A00`) | `0x40` (64 B) | `0x34` (52 B) | 20 B | Current Win11 / Server 2025 |
| 1 | **6.2** (`0x0602`) | `0x40` (64 B) | `0x34` (52 B) | 20 B | Win10+ multi-channel + NVMe/UNMAP hints |
| 2 | **6.0** (`0x0600`) | `0x40` (64 B) | `0x34` (52 B) | 20 B | Sets `QueryProperties` flag bit `0` (`v18[3] |= 1`) |
| 3 | **5.1** (`0x0501`) | `0x40` (64 B) | `0x34` (52 B) | 20 B | Introduces multi-channel (`v18[5] & 1`, max 63 sub-channels) |
| 4 | **4.2** (`0x0402`) | `0x30` (48 B) | `0x24` (36 B) | 18 B | Windows 7 SP1 / Server 2008 R2 |
| 5 | **2.0** (`0x0200`) | `0x30` (48 B) | `0x24` (36 B) | 18 B | Legacy Server 2008 |

3. Send `VSTOR_OPERATION_QUERY_PROPERTIES` (`Op = 10`) to read `MaxTransferBytes` (validated `1 .. 0x7FFFFF`) and `MaxSubChannels` (`min(reported, 63)`). If `HviGetHypervisorFeatures` reports confidential-VM isolation (bit 54, `0x0040000000000000`), `storvsc.sys` immediately allocates shared host-visible DMA bounce buffers via `VmbChannelAllocateBounceBuffer`.
4. Create sub-channels (`StorChannelEnableSubChannels` -> `Op = 12` `CREATE_SUB_CHANNELS`), then send `VSTOR_OPERATION_END_INITIALIZATION` (`Op = 8`).
5. Data-plane I/O translates StorPort `STORAGE_REQUEST_BLOCK` (`SRB_EX`, type `0x28`) and legacy `SCSI_REQUEST_BLOCK` into `VSTOR_PACKET` (`Op = 3` `EXECUTE_SRB`) with external MDL pages (`VmbPacketSendWithExternalMdl`). Inbound notifications in `StorChannelKmclEvtProcessPacket` handle `Op = 0xB` (`ENUMERATE_BUS`), `Op = 0xC` (`FCHBA_DATA`, deferred to passive if at `DISPATCH_LEVEL`), and `Op = 0xE` (`COMPLETE_IO` / status updates).

### Dynamic Memory Ballooning & Hot-Add Client (`dmvsc.sys`)

[`dmvsc.sys`](../decompiled/c/dmvsc/dmvsc.c) runs a dedicated kernel worker thread (`DmcEventLoop`, `0x1400046a4`) communicating with the host Dynamic Memory VDEV over a raw VMBus ring buffer (`PkGetReceiveBuffer`). Every message begins with an 8-byte `DM_HEADER` (`uint16_t Type; uint16_t Size; uint32_t TransId;`).

- **Version negotiation (`DmcNegotiateProtocol`, `0x140004bcc`):** Probes the 3-entry table at `0x1400098B8` in descending order: **`2.0`** (`0x00020000`), **`1.0`** (`0x00010000`), **`0.3`** (`0x00000003`) using `DM_VERSION_REQUEST` (`Type = 1`, `Size = 16`, DWORD `0x00100001` = `1048577`), expecting `DM_VERSION_RESPONSE` (`Type = 2`, bit 0 of byte `+8` = accepted).
- **Periodic pressure telemetry (`DmcSendStatus`):** Sends `DM_STATUS_REPORT` (`Type = 5`, `Size = 48`, DWORD `0x00300005` = `3145733`) containing available/committed page counts computed by `DmcGeneratePressureReport`.
- **Host-driven memory operations (`DmcEventLoop` switch):**

| `DM_HEADER.Type` | Message Name | Handler in `dmvsc.sys` | Kernel Mechanism |
|---:|---|---|---|
| `1` / `2` | `DM_VERSION_REQUEST` / `RESPONSE` | `DmcNegotiateProtocol` | Negotiates `2.0` -> `1.0` -> `0.3` |
| `5` | `DM_STATUS_REPORT` | `DmcSendStatus` | Guest -> Host 48-byte memory pressure report |
| `6` / `7` | `DM_BALLOON_MESSAGE` / `RESPONSE` | `DmcProcessBalloonRequest` | Allocates guest pages (`MmAllocatePagesForMdlEx`) and hands their PFNs to the host so Hyper-V can reclaim physical RAM |
| `8` / `9` | `DM_UNBALLOON_REQUEST` / `RESPONSE` | `DmcProcessUnballoonRequest` -> `DmcUnballoonPageRanges` | Reconstructs MDLs in **512-page (`2 MB`) batches** (`MDL.Size = 4144`, `ByteCount = 0x200000`) and frees pages back to `ntoskrnl` |
| `10` (`0xA`) / `11` | `DM_MEM_HOT_ADD_REQUEST` / `RESPONSE` | `DmcProcessHotAddRequest` -> `DmcHotAddPageRange` | Unpacks 64-bit `DM_PAGE_RANGE` (`PFN = val & 0xFFFFFFFFFF`, `PageCount = val >> 40`) and calls `MmAddPhysicalMemory` to expand guest RAM live |
| `12` (`0xC`) | `DM_INFO_MESSAGE` | `DmcProcessInformationMessage` | Host-to-guest dynamic memory capability / limit updates |
| `14` (`0xE`) | `DM_MEM_REMOVE_REQUEST` | `DmcProcessRemoveRequest` -> `DmcRemovePages` | Removes hot-added memory ranges |

### Synthetic Video Display-Only Driver (`HyperVideo.sys`)

[`HyperVideo.sys`](../decompiled/c/HyperVideo/HyperVideo.c) registers with `dxgkrnl.sys` as a WDDM Display-Only Driver (`DxgkInitializeDisplayOnlyDriver`) and speaks the **SynthVid** protocol over a VMBus pipe to the host Video VDEV (`VmSynthVid`). Every message starts with an 8-byte `SYNTHVID_MESSAGE_HEADER` (`uint32_t Type; uint32_t Size;`):

| `Type` | Message Name | Size (Bytes) | Function in `HyperVideo.sys` | Wire Semantics |
|---:|---|---:|---|---|
| `1` | `SYNTHVID_VERSION_REQUEST` | `12` | `SynthVidInitialize` | Requests version `0x00050003` (`327683` = **3.5**); expects 14-byte `VERSION_RESPONSE` (`Type = 2`) |
| `3` | `SYNTHVID_VRAM_LOCATION` | `25` | `SynthVidReportVramLocation` | Sends guest physical address of linear VRAM framebuffer (`+8`: `uint64_t UserContext/Gpa`, `+16`: `bool IsVramGpaSpecified`) |
| `5` | `SYNTHVID_SITUATION_UPDATE` | `35` | `SynthVidReportSituationUpdate` | Reports active display mode (width, height, depth, pitch, active video output count) |
| `7` | `SYNTHVID_POINTER_POSITION` | `18` | `HvdDdiSetPointerPosition` | Updates hardware cursor visibility (`+8`) and `(X, Y)` coordinates |
| `8` | `SYNTHVID_POINTER_SHAPE` | `26 + chunk` | `SynthVidUpdatePointerShape` | Streams cursor bitmap in **`8 KB` (`0x2000`) chunks** (`+8`: part index `0, 1, ..., 0xFF` for final chunk) |
| `9` | `SYNTHVID_FEATURE_CHANGE` | Variable | `SynthVidpOnFeatureRequest` | Host -> Guest feature toggle (e.g., dirty-rect/cursor/situation-update enablement) |
| `10` | `SYNTHVID_DIRT` | `10 + 16*N` | `SynthVidSendDirt` | Batches `N` (`uint8_t` at `+9`) 16-byte dirty `RECT`s for differential RDP/VMConnect encoding |
| `11` | `SYNTHVID_BIOS_INFO_REQUEST` | `8` (rsp `24`) | `SynthVidRequestBiosInfo` | Queries VM virtual BIOS video info |
| `13` | `SYNTHVID_SUPPORTED_RESOLUTIONS_REQUEST` | `9` (rsp `395`) | `SynthVidRequestResolutions` | Requests up to 64 (`+8 = 64`) supported resolutions + 128-byte EDID (`Pool2 + 8..135`, updated via `UpdateEdidCrc`) |
| `15` | `SYNTHVID_CAPABILITY_REQUEST` | `8` (rsp `72`) | `SynthVidRequestCapability` | Queries host SynthVid extended capabilities |

During a guest kernel crash, `HvdDdiSystemDisplayEnable` / `HvdDdiSystemDisplayWrite` invoke `CrashHvdInitialize` and `CrashHvdSendMessage` to blit 32-bpp BSOD scanlines (`HvdBlit32BppTo32Bpp`) directly into VRAM and flush dirty rects without normal scheduling.

### VM Generation Counter (`vmgencounter.sys`) & S3 Capability (`vms3cap.sys`)

- **[`vmgencounter.sys`](../decompiled/c/vmgencounter/vmgencounter.c):** A KMDF driver bound to the ACPI `VM_Gen_Counter` device (`_CID = "MicrosoftHyperVGencounter"`). Hyper-V exposes a 128-bit (`16`-byte) generation counter in guest RAM and fires **ACPI Notify `0x80`** (`GenCounterAcpiNotification`) whenever the VM is cloned, reverted to a snapshot, imported, or restored from backup. It handles one IOCTL—**`IOCTL_VMGENCOUNTER_READ` (`0x0032C004` = `3325956`)**—with two distinct calling conventions:
  - **Zero-length input (`InLen == 0`, `OutLen >= 16`):** Immediate synchronous read (also accelerated via `GenCounterFastDeviceControl` FastIO), returning the current 16-byte counter.
  - **16-byte input (`InLen == 16`, `OutLen >= 16`):** Compares caller's cached 16-byte counter against the live counter; if equal, **pends the IRP indefinitely** until ACPI Notify `0x80` fires! As detailed in [TPM, Pluton & Crypto](tpm_pluton_crypto.md#state-rewind-csprng-reseeding-cngsys---vmgencountersys), **`cng.sys`** keeps a permanently pended `0x0032C004` IRP open so the Windows kernel CSPRNG immediately reseeds after any VM state rewind.
- **[`vms3cap.sys`](../decompiled/c/vms3cap/vms3cap.c):** Minimal KMDF bus/device stub (`S3CapEvtDeviceAdd`) advertising Hyper-V ACPI S3 sleep capability on the VMBus child device node.

---

## GPU Paravirtualization (`dxgkrnl.sys`) & Indirect Display (`IndirectKmd.sys`)

### How GPU-PV Streams Direct3D 12 Across VMBus Without Virtualizing GPU Registers

Rather than emulating vendor-specific PCIe GPU MMIO registers, Windows **GPU-PV** (`dxgkrnl.sys` running in **both** the root partition and the guest partition) forwards **WDDM DDI / `D3DKMT*` kernel commands directly over two VMBus channels**:
1. **Per-Virtual-GPU Channel (`ChannelType = 0`, `VGPU_TO_HOST`, 69 commands `0..68`):** Carries adapter, device, allocation, GPU VA page-table, context, HW queue, command submission, lock/unlock, and Host Driver Store file-streaming calls.
2. **Global VM Channel (`ChannelType = 1`, `VM_TO_HOST`, 23 commands `1000..1022`; `ChannelType = 2`, `HOST_TO_VM`, 7 async callbacks `0..6`):** Carries cross-adapter `DXGPROCESS` lifecycle, NT shared sync/keyed-mutex objects, VSync/OPM/monitor mapping, and host-to-guest fence/event/present-history-token completions.

Every VMBus packet starts with a 24-byte `DXGKVMB_COMMAND_BASE` header (`+0x00` `uint64_t ProcessHandle`, `+0x08` `uint32_t Reserved`, `+0x0C` `uint8_t ChannelType`, `+0x0D` flags/padding, `+0x10` `uint32_t CommandType`, `+0x14` padding). When the negotiated GPU-PV protocol version is `>= 0x28`, packets may carry a **16-byte extended header** ahead of `DXGKVMB_COMMAND_BASE` containing the extended header byte length (`+0x00`) and target virtual GPU `LUID` (`+0x08`), allowing multiple vGPUs to multiplex onto a shared channel (`DXGVIRTUALMACHINE::AcquireVirtualGpuByLuid`).

```mermaid
sequenceDiagram
    autonumber
    participant GApp as Guest D3D12 App
    participant GDXG as Guest dxgkrnl.sys (DXG_GUEST_VIRTUALGPU_VMBUS)
    participant VMB as VMBus GPADL Ring
    participant HDPC as Host dxgkrnl.sys (VmBusChannelProcessPacket DPC)
    participant HWrk as Host dxgkrnl.sys (VmBusProcessPacket Worker)
    participant GPU as Host Physical GPU / KMD

    GApp->>GDXG: D3DKMTCreateAllocation / D3DKMTSubmitCommand
    GDXG->>VMB: Pack DXGKVMB_COMMAND_BASE (ChannelType=0, Op=0x04 / 0x14)
    VMB->>HDPC: SynIC Event -> DPC validates ChannelType, bounds & allocates Lookaside (0xA0 B)
    HDPC->>HWrk: ExQueueWorkItem(VmBusProcessPacket)
    HWrk->>HWrk: Lookup VmBusCommandTableVgpuToHost[Op]; validate MinPacketSize
    alt Table[Op].RunInProcessContext == 1
        HWrk->>GPU: VmBusExecuteCommandInProcessContext -> attach host proxy DXGPROCESS -> Host KMD
    else System context (RunInProcessContext == 0)
        HWrk->>GPU: Direct handler invocation (adapter/driver-store/global)
    end
    GPU-->>HWrk: Completion / GPU Fence Signaled
    HWrk-->>VMB: VmBusCompletePacket (synchronous reply) OR HostToVm Op 0/1/2 (async DPC fast-path)
    VMB-->>GDXG: Complete guest IRP / signal guest CPU event / propagate PresentHistoryToken
```

### Complete 99-Opcode `dxgkrnl.sys` GPU-PV Dispatch Tables

Extracted directly from `.rdata` in [`dxgkrnl.sys`](../decompiled/c/dxgkrnl/dxgkrnl.c) (`VmBusProcessPacket` at `0x1403bd040`). Each 16-byte table slot encodes `{ HandlerPtr, uint32_t RunInProcessContext, uint32_t MinPacketSize }`:

#### Per-Adapter `VgpuToHost` (`ChannelType = 0`, Table `0x1400acd90`, 69 Opcodes `0x000`–`0x044`)

| Op | Handler (`DXG_HOST_VIRTUALGPU_VMBUS::`) | `InProc` | Min Size | Op | Handler (`DXG_HOST_VIRTUALGPU_VMBUS::`) | `InProc` | Min Size |
|---:|---|---:|---:|---:|---|---:|---:|
| `0x00` | `VmBusCreateDevice` | 1 | `0x028` | `0x23` | `VmBusSetRedirectedFlipFenceValue` | 1 | `0x028` |
| `0x01` | `VmBusDestroyDevice` | 1 | `0x020` | `0x24` | `VmBusGetInternalAdapterInfo` | 0 | `0x018` |
| `0x02` | `VmBusQueryAdapterInfo` | 1 | `0x020` | `0x25` | `VmBusFlushHeapTransitions` | 0 | `0x018` |
| `0x03` | `VmBusDdiQueryAdapterInfo` | 0 | `0x028` | `0x26` | `VmBusBlt` | 1 | `0x050` |
| `0x04` | `VmBusCreateAllocation` | 1 | `0x040` | `0x27` | `VmBusDdiGetStandardAllocationDriverData` | 1 | `0x040` |
| `0x05` | `VmBusDestroyAllocation` | 1 | `0x030` | `0x28` | `VmBusCddGdiCommand` | 1 | `0x038` |
| `0x06` | `VmBusCreateContextVirtual` | 1 | `0x038` | `0x29` | `VmBusQueryAllocationResidency` | 1 | `0x038` |
| `0x07` | `VmBusDestroyContext` | 1 | `0x020` | `0x2A` | `VmBusFlushDevice` | 1 | `0x020` |
| `0x08` | `VmBusCreateSyncObject` | 1 | `0x080` | `0x2B` | `VmBusFlushAdapter` | 0 | `0x028` |
| `0x09` | `VmBusCreatePagingQueue` | 1 | `0x038` | `0x2C` | `VmBusDdiGetNodeMetadata` | 0 | `0x020` |
| `0x0A` | `VmBusDestroyPagingQueue` | 1 | `0x020` | `0x2D` | `VmBusSetExistingSysMemStore` | 1 | `0x028` |
| `0x0B` | `VmBusMakeResident` | 1 | `0x030` | `0x2E` | `VmBusIsSyncObjectSignaled` | 1 | `0x020` |
| `0x0C` | `VmBusEvict` | 1 | `0x028` | `0x2F` | `VmBusCddSyncGpuAccess` | 1 | `0x020` |
| `0x0D` | `VmBusEscape` | 1 | `0x038` | `0x30` | `VmBusQueryStatistics` | 1 | `0x340` |
| `0x0E` | `VmBusOpenAdapter` | 0 | `0x020` | `0x31` | `VmBusChangeVideoMemoryReservation` | 1 | `0x038` |
| `0x0F` | `VmBusCloseAdapter` | 0 | `0x020` | `0x32` | `VmBusCreateHwQueue` | 1 | `0x048` |
| `0x10` | `VmBusFreeGpuVirtualAddress` | 1 | `0x030` | `0x33` | `VmBusDestroyHwQueue` | 1 | `0x020` |
| `0x11` | `VmBusMapGpuVirtualAddress` | 1 | `0x088` | `0x34` | `VmBusSubmitCommandToHwQueue` | 1 | `0x050` |
| `0x12` | `VmBusReserveGpuVirtualAddress` | 1 | `0x060` | `0x35` | `VmBusGetDriverStoreFile` | 0 | `0x020` |
| `0x13` | `VmBusUpdateGpuVirtualAddress` | 1 | `0x078` | `0x36` | `VmBusReadDriverStoreFile` | 0 | `0x028` |
| `0x14` | `VmBusSubmitCommand` | 1 | `0x198` | `0x37` | `VmBusGetNextHardLink` | 0 | `0x018` |
| `0x15` | `VmBusQueryVideoMemoryInfo` | 1 | `0x028` | `0x38` | `VmBusUpdateAllocationProperty` | 1 | `0x040` |
| `0x16` | `VmBusWaitForSyncObjectFromCpu` | 1 | `0x038` | `0x39` | `VmBusOfferAllocations` | 1 | `0x030` |
| `0x17` | `VmBusLock2` | 1 | `0x040` | `0x3A` | `VmBusReclaimAllocations` | 1 | `0x030` |
| `0x18` | `VmBusUnlock2` | 1 | `0x028` | `0x3B` | `VmBusSetAllocationPriority` | 1 | `0x028` |
| `0x19` | `VmBusWaitForSyncObjectFromGpu` | 1 | `0x030` | `0x3C` | `VmBusGetAllocationPriority` | 1 | `0x028` |
| `0x1A` | `VmBusSignalSyncObject` | 1 | `0x038` | `0x3D` | `VmBusGetContextSchedulingPriority` | 1 | `0x020` |
| `0x1B` | `VmBusSignalFenceNtSharedByRef` | 1 | `0x028` | `0x3E` | `VmBusQueryClockCalibration` | 1 | `0x040` |
| `0x1C` | `VmBusGetDeviceState` | 1 | `0x050` | `0x3F` | `VmBusGetRegistryKeys` | 0 | `0x220` |
| `0x1D` | `VmBusMarkDeviceAsError` | 1 | `0x020` | `0x40` | `VmBusSubmitVailPresentHistoryToken` | 1 | `0x488` |
| `0x1E` | `VmBusAdapterStop` | 0 | `0x018` | `0x41` | `VmBusLogEvent` | 0 | `0x038` |
| `0x1F` | `VmBusSetQueuedLimit` | 1 | `0x028` | `0x42` | `VmBusSetExistingSysMemPages` | 1 | `0x028` |
| `0x20` | `VmBusOpenResource` | 1 | `0x030` | `0x43` | `VmBusInvalidateCache` | 1 | `0x038` |
| `0x21` | `VmBusSetContextSchedulingPriority` | 1 | `0x020` | `0x44` | `VmBusIsFeatureEnabled` | 0 | `0x020` |
| `0x22` | `VmBusSubmitPresentHistoryToken` | 1 | `0x048` | | | | |

*(Notice opcodes `0x35`–`0x37` + `0x3F` (`GetDriverStoreFile`, `ReadDriverStoreFile`, `GetNextHardLink`, `GetRegistryKeys`): this is how Windows Sandbox and WSL2 automatically project the host's GPU user-mode drivers (`HostDriverStore`) into the guest without installing a vendor package inside the VM, while `0x40` `VmBusSubmitVailPresentHistoryToken` bridges VAIL/Windows Sandbox windowed composition directly to host DWM!)*

#### Global `VmToHost` (`ChannelType = 1`, Table `0x1400ad1e0`, 23 Opcodes `1000`–`1022`) & Async `HostToVm` (`ChannelType = 2`, Table `0x1400ad350`, 7 Opcodes `0`–`6`)

| `VmToHost` Op | Handler (`DXG_HOST_GLOBAL_VMBUS::`) | `InProc` | Min Size | `HostToVm` Op | Guest Handler (`DXG_GUEST_GLOBAL_VMBUS::`) | Context / Min Size |
|---:|---|---:|---:|---:|---|---|
| `1000` (`0x3E8`) | `VmBusCreateProcess` | 0 | `0x238` | `0` | `VmBusSignalGuestEvent` | DPC fast-path (`0x30`) |
| `1001` (`0x3E9`) | `VmBusDestroyProcess` | 0 | `0x018` | `1` | `PropagatePresentHistoryToken` | DPC fast-path (`0x38`) |
| `1002` (`0x3EA`) | `VmBusOpenSyncObject` | 1 | `0x028` | `2` | `WriteUserValue` (32/64-bit fence write + `CRefCountedBufferRelease`) | DPC fast-path (`0x30`) |
| `1003` (`0x3EB`) | `VmBusDestroySyncObject` | 1 | `0x020` | `3` | `VmBusSignalGuestEventPassive` | Worker (`0x30`) |
| `1004` (`0x3EC`) | `VmBusCreateNtSharedObject` | 1 | `0x020` | `4` | `VmBusWnfNotification` | Worker (`0x30`) |
| `1005` (`0x3ED`) | `VmBusDestroyNtSharedObject` | 0 | `0x020` | `5` | `VmBusDuplicateHandle` | Worker (`0x50`) |
| `1006` (`0x3EE`) | `VmBusSignalFence` | 0 | `0x028` | `6` | `VmBusHostMonitorPower` | Worker (`0x28`) |
| `1007`–`1008` | `VmBusNotifyProcessFreeze` / `Thaw` | 1 | `0x018` | | | |
| `1009` (`0x3F1`) | `VmBusQueryEtwSession` | 0 | `0x018` | | | |
| `1010` (`0x3F2`) | `VmBusSetIoSpaceRegion` | 0 | `0x030` | | | |
| `1011` (`0x3F3`) | `VmBusCompleteTransaction` | 0 | `0x030` | | | |
| `1012`–`1015` | `VmBus{Open,Destroy,AcquireSync,ReleaseSync}KeyedMutex` | 1 | `0x20`–`0x40` | | | |
| `1016`–`1017` | `VmBusVsyncControl` / `VmBusOpmRequest` | 0 | `0x038` | | | |
| `1018` (`0x3FA`) | `VmBusLogEventGlobal` | 0 | `0x050` | | | |
| `1019` (`0x3FB`) | `VmBusUpdateMonitorMapping` | 0 | `0x030` | | | |
| `1020` (`0x3FC`) | `VmBusDummy` | 0 | `0x000` | | | |
| `1021` (`0x3FD`) | `VmBusShareObjectWithHost` | 1 | `0x028` | | | |
| `1022` (`0x3FE`) | `VmBusIsFeatureEnabled` | 0 | `0x020` | | | |

### Indirect Display Kernel Companion (`IndirectKmd.sys`)

[`IndirectKmd.sys`](../decompiled/c/IndirectKmd/IndirectKmd.c) is the kernel-mode WDDM Display-Only Driver (`_KMDDOD_INITIALIZATION_DATA.Version = 0x11007` = `69639`) paired with user-mode **IddCx** (`UMDF`) virtual display drivers (such as Windows Sandbox / Remote Desktop / Virtual Display adapters). Because UMDF drivers cannot directly register WDDM VidPN topologies with `dxgkrnl.sys`, `IndirectKmd.sys` acts as the kernel proxy (`INDIRECT_DEVICE`), marshaling sequenced control requests (`SendSequencedMessageToUserMode`, `KmdDodCopyFromUserMode`/`ToUserMode`) and handling user-mode IddCx commands for virtual monitor hot-plug (`HandleRequestMonitorConnect`, `HandleRequestMonitorDisconnect`, `HandleRequestMonitorUpdate`), hardware cursor (`HandleRequestSetupMouseCursor`, `HandleRequestQueryMouseCursor`), HDCP revocation lists (`HandleRequestGetSrmListVersion`, `HandleRequestSetSrmList`), and display escape calls (`INDIRECT_DEVICE::Escape`).

---

## Virtual Storage Bus (`vdrvroot.sys`) & Storage QoS (`storqosflt.sys`)

### Virtual Drive Root Enumerator (`vdrvroot.sys`)

Before `virtdisk.dll` can mount a `.vhd` / `.vhdx` / `.iso` (see [VFP & Emulation](vfp_emulation_drivers.md#virtual-disk-control-plane-virtdiskdll---vhdmpsys--shared-vhdx-pvhdparsersys)), the Plug and Play manager needs a root bus to host the virtual SCSI host bus adapter (`vhdmp.sys`). [`vdrvroot.sys`](../decompiled/c/vdrvroot/vdrvroot.c) creates `\\DosDevices\\GLOBAL\\VDRVROOT` (`GUID_DEVINTERFACE_SURFACE_VIRTUAL_DRIVE`, class `GUID_DEVCLASS_VDRVROOT`) and statically enumerates two virtual HBA PDOs in `VdrvpCreatePdo` (`0x1c00088d0`):
- **`VHD Bus 0` (`Microsoft_VHD_ISO_VHBA_00`):** Hardware ID `{8e7bd593-6e6c-4c52-86a6-77175494dd8e}\MsVhdHba` (compatible ID `...\MsCompatibleVhdHba`) — binds **`vhdmp.sys`**.
- **`VHD Bus 1` (`Microsoft_VHD_ISO_VHBA_01`):** Hardware ID `{8e7bd593-6e6c-4c52-86a6-77175494dd8e}\MsVhdHba2` — enabled when policy value `EnableVhdopDriver` is set (`VdrvCheckPolicyValue`).
- Child HBA drivers register via `GUID_VDRV_REGISTRATION_INTERFACE` (`VdrvpRegisterHbaDriver` / `VdrvpUnregisterHbaDriver`), and `VdrvDeviceControl` forwards IOCTL **`0x002D592C`** (`2971948`) to the registered virtual storage HBA while coordinating with `FsDepends`.

### Hyper-V Storage QoS Minifilter (`storqosflt.sys`)

[`storqosflt.sys`](../decompiled/c/storqosflt/storqosflt.c) is a filesystem minifilter that sits above host volumes backing `.vhdx` files to enforce per-VM IOPS/bandwidth minimums and maximums (even across clustered SMB3/CSV storage).
- **Control plane:** Opens Filter Communication Port **`\storqosfltport`** (`FltCreateCommunicationPort` with a restricted QoS control SD). `SqosMessageNotifyCallback` (`0x140012d20`) probes and copies a **`0x210`-byte (528-byte)** input header (`ProbeForRead(InputBuffer, len, 8)`), validates protocol version **`257`** (`0x0101`), and dispatches message opcodes **`2`** (`SqospHandleVolumeStatsRequest`) and **`4`** (`SqospHandleVolumeThroughputAllocation`).
- **Data plane & telemetry:** Intercepts Read/Write/FSCTL IRPs (`SqosPostReadWrite`, `SqosPostFileSystemControl`), queues throttled I/O jobs on per-device deferred lists (`SqospFlushDeferredJobList`, `SqospQueueDeviceTimer`), reads latency/capacity tunables under `HKLM\SYSTEM\CurrentControlSet\Control\QoS` (`LatencyTargetMicroseconds`, `UnreservedCapacityPercent`, `CapacityCompensationPercent`, `DefaultFlowBypassPolicy`), and publishes two PCW counter sets (`SqosPcDeviceCounterSet`, `SqosPcFlowCounterSet`).

---

## Plan 9 (`9P2000.L` + Microsoft `9P2000.W`) Over `AF_HYPERV` (`p9rdr.sys`, `p9np.dll`, `p9rdrservice.dll`, `vp9fs.dll`)

### How `\\wsl.localhost\<distro>` & Sandbox/Container Host Shares Work

When a Windows process opens `\\wsl.localhost\Ubuntu\home\user\code` (or a Linux guest mounts `/mnt/c` via the Windows host Plan 9 server), four components cooperate to bridge Win32/NTFS semantics with Linux VFS semantics over **`AF_HYPERV`** (and optionally **`AF_UNIX`**):
- **[`p9np.dll`](../decompiled/c/p9np/p9np.c)** (10 MPR exports: `NPAddConnection[3]`, `NPCancelConnection`, `NPOpenEnum`, `NPEnumResource`, `NPGetResourceInformation`, etc.): Registers `wsl$` and `wsl.localhost` with the Multiple Provider Router (`mpr.dll`), maps network paths onto `\Device\P9Rdr\;`, and enumerates active connections via `IOCTL_P9RDR_ENUMERATE_CONNECTIONS`.
- **[`p9rdrservice.dll`](../decompiled/c/p9rdrservice/p9rdrservice.c)** (`P9Rdr` svchost service): Starts `\Device\P9Rdr` (`IOCTL_P9RDR_START`) and holds an overlapped **`IOCTL_P9RDR_REGISTER_USER_CALLBACK`** (`0x220014`) IRP open so that whenever a user accesses a stopped WSL distro under `\\wsl.localhost\<name>`, the kernel calls back into user mode (`CallUserCallback`) to lazily wake the WSL2 VM via COM (`LookupLiftedWslPackage` -> `CoCreateInstance(..., IID 46f3c96d-ffa3-42f0-b052-52f5e7ecbb08)`)!
- **[`p9rdr.sys`](../decompiled/c/p9rdr/p9rdr.c)** (`\Device\P9Rdr`, RDBSS mini-redirector): Maintains an RTL balanced tree of connection targets (`ConnectionTargetTree`), opens kernel Winsock (`WskTransport`) sockets over **`AF_HYPERV` (`sa_family = 34`)** or **`AF_UNIX` (`sa_family = 1`)**, and translates NT `IRP_MJ_CREATE/READ/WRITE/DIRECTORY_CONTROL/SET_INFORMATION` into `9P2000.L` frames.
- **[`vp9fs.dll`](../decompiled/c/vp9fs/vp9fs.c)** (`CreatePlan9FileSystem` COM/C export): The C++20 coroutine-based Plan 9 server (`p9fs::Handler::Run` / `HandleMessage`) used by WSL2 and Hyper-V containers to serve Windows directories into Linux guests—implementing both standard `9P2000.L` and **3 Microsoft-proprietary `9P2000.W` extensions**.

```mermaid
sequenceDiagram
    autonumber
    participant App as Windows Explorer / App
    participant NP as p9np.dll (MPR)
    participant Rdr as p9rdr.sys (\Device\P9Rdr)
    participant Svc as p9rdrservice.dll + wslservice
    participant Guest as Linux 9P Server / vp9fs.dll

    App->>NP: CreateFile("\\wsl.localhost\Ubuntu\etc\hosts")
    NP->>Rdr: Resolve UNC via MUP -> \Device\P9Rdr\Ubuntu\etc\hosts
    opt Distro not yet connected in ConnectionTargetTree
        Rdr->>Svc: Complete pended IOCTL_P9RDR_REGISTER_USER_CALLBACK (0x220014) with "Ubuntu"
        Svc->>Svc: Boot WSL2 distro via lifted WSL COM server
        Svc->>Rdr: IOCTL_P9RDR_ADD_CONNECTION_TARGET (0x220008, 0x90-B header + AF_HYPERV sockaddr)
    end
    Rdr->>Guest: WskTransport::Connect (AF_HYPERV or AF_UNIX)
    Rdr->>Guest: Tversion (0x64) -> Rversion (0x65), Tattach (0x68) -> Rattach (0x69)
    Rdr->>Guest: Twalk (0x6E) ["etc","hosts"] -> Tlopen (0x0C) / Twopen (0x84) -> Tread (0x74)
    Guest-->>Rdr: Rread (0x75) file data
    Rdr-->>App: Complete IRP_MJ_READ
```

### `\Device\P9Rdr` IOCTLs & `0x90`-Byte `P9RDR_ADD_CONNECTION_TARGET_INPUT` (`p9rdr.sys`)

Dispatched in `p9fs::P9DevFcbXXXControlFile` (`0x140004400`):

| Control Code | Major | Handler in `p9rdr.sys` | Input / Behavior |
|---|---|---|---|
| **`0x00220007`** | `IOCTL` (`0x0E`) | `RxStartMinirdr` | Starts the RDBSS mini-redirector and publishes **`WNF_9P_REDIRECTOR_STARTED`** (`ZwUpdateWnfStateData`) |
| **`0x00220008`** | `IOCTL` (`0x0E`) | `Device::AddConnectionTarget` | Requires `CheckIoctlAccess` + **`0x90`-byte (144-byte)** fixed `_P9RDR_ADD_CONNECTION_TARGET_INPUT` (`+0x00`: `uint16_t AddressFamily` [`1` = `AF_UNIX`, `34` = `AF_HYPERV`], `+0x00..0x7F`: `SOCKADDR_STORAGE`, `+0x8C`: `uint16_t ShareNameLen`, `+0x8E`: `uint16_t ExtraLen`) followed by UTF-16LE share name (and UTF-16LE socket path when `AF_UNIX`) |
| **`0x0022000C`** | `IOCTL` (`0x0E`) | `Device::RemoveConnectionTarget` | Removes a named target from `ConnectionTargetTree` |
| **`0x00220013`** | `IOCTL` (`0x0E`) | `ConnectionTargetTree::Clear` | Clears all registered Plan 9 targets (privileged) |
| **`0x00220014`** | `IOCTL` (`0x0E`) | `UserCallbackManager::RegisterUserCallback` | Pends an overlapped IRP from `p9rdrservice.dll` to wake demand-started WSL distros |
| **`0x00220018`** | `IOCTL` (`0x0E`) | `Device::EnumerateConnections` | Returns active targets for `p9np.dll` (`WNetEnumResource`) |
| **`0x00140007`** | `FSCTL` (`0x0D`) | `RxFinalizeConnection(..., Force=0xFF)` | Force-disconnects a Plan 9 `V_NET_ROOT` |
| **`0x0014000B`** | `FSCTL` (`0x0D`) | `RxFinalizeConnection(..., Force=1)` | Gracefully disconnects a Plan 9 `V_NET_ROOT` |

### Complete 29-Opcode `vp9fs.dll` Server Dispatch Table (`9P2000.L` + Undocumented `9P2000.W`)

`vp9fs.dll` splits incoming frames across its async C++20 coroutine `p9fs::Handler::HandleMessage` (for streaming/cancellable `Tread`, `Twrite`, `Tflush`) and a blocking worker lambda (`0x18000f738`) dispatching 26 opcodes. Every `T*` request has an even opcode (`N`) and its `R*` reply is `N + 1` (errors return `Rlerror = 7`):

| Opcode | `9P` Request | `vp9fs.dll` Handler | Dialect | Purpose |
|---:|---|---|---|---|
| `0x08` (`8`) | `Tstatfs` | `HandleStatFs` | `9P2000.L` | Volume free/total blocks & inode counts |
| `0x0C` (`12`) | `Tlopen` | `HandleLOpen` | `9P2000.L` | Open existing fid with Linux `O_*` flags |
| `0x0E` (`14`) | `Tlcreate` | `HandleLCreate` | `9P2000.L` | Create regular file with POSIX mode/gid |
| `0x10` (`16`) | `Tsymlink` | `HandleSymLink` | `9P2000.L` | Create symlink (writes `LX_SYMLINK_REPARSE_HEADER`, see [VSM Trustlets & HVSI](vsm_trustlets_hvsi.md#ntfs-posix-metadata-eas--symlink-reparse-points-lxutildll)) |
| `0x12` (`18`) | `Tmknod` | `HandleMkNod` | `9P2000.L` | Create FIFO / char / block device (`$LXDEV` EA) |
| `0x14` (`20`) | `Trename` | `HandleRename` | `9P2000.L` | Rename fid into target directory |
| `0x16` (`22`) | `Treadlink` | `HandleReadLink` | `9P2000.L` | Read symlink target |
| `0x18` (`24`) | `Tgetattr` | `HandleGetAttr` | `9P2000.L` | Query POSIX stat + `$LXUID`/`$LXGID`/`$LXMOD` metadata |
| `0x1A` (`26`) | `Tsetattr` | `HandleSetAttr` | `9P2000.L` | Update mode, uid/gid, size, timestamps |
| `0x1E` (`30`) | `Txattrwalk` | `HandleXattrWalk` | `9P2000.L` | Open extended attribute stream for reading |
| `0x20` (`32`) | `Txattrcreate` | `HandleXattrCreate` | `9P2000.L` | Create/replace extended attribute |
| `0x28` (`40`) | `Treaddir` | `HandleReadDir(..., ext=false)` | `9P2000.L` | Standard Linux `dirent` enumeration |
| `0x32` (`50`) | `Tfsync` | `HandleFsync` | `9P2000.L` | Flush file buffers to NTFS |
| `0x34` / `0x36` | `Tlock` / `Tgetlock` | `HandleLock` / `HandleGetLock` | `9P2000.L` | POSIX byte-range advisory locking |
| `0x46` (`70`) | `Tlink` | `HandleLink` | `9P2000.L` | Create NTFS hard link |
| `0x48` (`72`) | `Tmkdir` | `HandleMkDir` | `9P2000.L` | Create directory with `$LX*` metadata |
| `0x4A` (`74`) | `Trenameat` | `HandleRenameAt` | `9P2000.L` | Atomic directory-relative rename |
| `0x4C` (`76`) | `Tunlinkat` | `HandleUnlinkAt` | `9P2000.L` | Directory-relative unlink / rmdir |
| `0x64` (`100`) | `Tversion` | `HandleVersion` | `9P2000.L` | Negotiate `msize` and protocol string (`9P2000.L` / `9P2000.W`) |
| `0x68` (`104`) | `Tattach` | `HandleAttach` | `9P2000.L` | Attach root fid to exported share (`aname`) |
| `0x6C` (`108`) | `Tflush` | `HandleFlush` *(coro)* | `9P2000.L` | Cancel an in-flight tag asynchronously |
| `0x6E` (`110`) | `Twalk` | `HandleWalk` | `9P2000.L` | Multi-component path walk returning QID array |
| `0x74` (`116`) | `Tread` | `HandleRead` *(coro)* | `9P2000.L` | Async chunked file read |
| `0x76` (`118`) | `Twrite` | `HandleWrite` *(coro)* | `9P2000.L` | Async chunked file write |
| `0x78` (`120`) | `Tclunk` | `HandleClunk` | `9P2000.L` | Close fid and release underlying NT handle |
| `0x7A` (`122`) | `Tremove` | `HandleRemove` | `9P2000.L` | Remove and clunk fid |
| **`0x80` (`128`)** | **`Twaccess`** | **`HandleAccess`** | **`9P2000.W`** | **Microsoft extension:** checks Windows `ACCESS_MASK` / effective permissions on a fid |
| **`0x82` (`130`)** | **`Twreaddir`** | **`HandleReadDir(..., ext=true)`** | **`9P2000.W`** | **Microsoft extension:** returns directory entries bundled with full Windows stat/attributes in a single round-trip (eliminates N+1 `Tgetattr` storms in Explorer!) |
| **`0x84` (`132`)** | **`Twopen`** | **`HandleWOpen`** | **`9P2000.W`** | **Microsoft extension:** Windows-semantic open/create passing NT `DesiredAccess`, `ShareAccess`, and `CreateDisposition` directly |
