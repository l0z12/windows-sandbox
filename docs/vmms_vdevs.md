# VMMS, VMSP, VDEV Stack & Auxiliary Hypervisor Drivers

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · **VMMS & VDEVs** · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

End-to-end architecture of the Hyper-V management control plane (`vmms.exe`, `vmmsprox.dll`, `vmwpctrl.dll`), VTL1 vTPM & key-management isolation (`vmsp.exe` <-> `vmtpm.dll`), the modular `vmwp.exe` VDEV stack (VMBus, VPCI/DDA, VirtIO, FlexIOV, Dynamic Memory, vPMEM DAX, Synthetic Debug & Crash Dump, Integration Components), **hitless virtual-switch servicing (`VmsProxy.sys` + `VmsProxyHNic.sys` + `vmsif.dll`)**, **Composite Image File System (`cimfs.sys`)**, and auxiliary Hyper-V guest/host drivers on Windows 11 Build `10.0.26300.10251` (x64). Matching C11 constants live in [`include/hv_drivers_private.h`](../include/hv_drivers_private.h).

---

## Control Plane, VDEV & Servicing Topology

```mermaid
flowchart TB
    subgraph Mgmt["Hyper-V Management & Security Processes"]
        VMMS["vmms.exe (82 COM Servers, 310 Msvm_* WMI Classes)"]
        PROX["vmmsprox.dll (15 DCOM IIDs) & vmprox.dll"]
        WPCTRL["vmwpctrl.dll (Per-VM AppContainer Token + IMachineGlobalObjectTable)"]
        VMSP["vmsp.exe (VTL1 vTPM & Key Management RPC Server)"]
        VMSIF["vmsif.dll (163 VmsIf* Exports -> 78 VmSwitch IOCTLs)"]
    end

    subgraph Worker["VM Worker Process (vmwp.exe — IVirtualDeviceRepository)"]
        BUS["vmbusvdev.dll (VMBus) · vmvpci.dll / vpcievdev.dll (VPCI/DDA)"]
        VIRT["vmvirtio.dll (VirtIO Infra) · vmflexio.dll (HDV Proxy) · vmserial.dll"]
        RES["vmdynmem.dll · vmsynthstor.dll · VmSynthNic.dll · vmpmem.dll (DAX)"]
        SEC["vmtpm.dll (CRB) · vmhgs.dll · vmicvdev.dll / vmiccore.dll · vmdebug.dll / VmCrashDump.dll"]
    end

    subgraph Kernel["Host & Guest Kernel Drivers"]
        PHU["VmsProxy.sys (\Device\VmSwitch) + VmsProxyHNic.sys (PHU0 Hitless Proxy -> vmswitch.sys)"]
        CIM["cimfs.sys (Immutable Composite FS) · vhdparser.sys · storvsc.sys · vmstorfl.sys"]
        AUX["hvcrash.sys · kdhvcom.dll · vmgid.sys · vmgencounter.sys · dmvsc.sys · HyperVideo.sys"]
    end

    VMMS <-->|"DCOM"| PROX
    VMMS --> WPCTRL -->|"IMachineGlobalObjectTable"| Worker
    VMMS --> VMSIF -->|"\\.\VmSwitch"| PHU
    SEC <-->|"ncalrpc a4b04892-... (10 ops + callback)"| VMSP
    VMMS -->|"ncalrpc 03a04892-... (4 ops)"| VMSP
    BUS & RES & SEC <-->|"VMBus / HvSocket / Ring -1 Debug"| Kernel
```

---

## Hyper-V Management Control Plane (`vmms.exe`, `vmmsprox.dll`, `vmwpctrl.dll`)

### How `vmms.exe` Orchestrates VMs vs. `vmcompute.exe`

Whereas HCS (`vmcompute.exe`) exposes a lightweight JSON-over-MIDL-RPC API optimized for Windows Sandbox and containers, [`vmms.exe`](../decompiled/c/vmms/) is a full **COM/DCOM + WMI server** hosting **82 `VmComClassObject` singleton factories** and **310 `Msvm_*` WMI classes** under `ROOT\Virtualization\v2`:

| Subsystem | Key COM Classes in `vmms.exe` | Role |
| :--- | :--- | :--- |
| **WMI `ROOT\Virtualization\v2`** | `VmmsWmiInstanceAndMethodProvider`, `VmmsWmiEventProvider`, plus **22** `WmiMsvm*Resolver` classes (`Gpup`, `Tpm`, `Vpci`, `PmemController`, `FlexIo`, `RdvComponent`, `GuestServiceInterfaceComponent`, etc.) | Drives Hyper-V Manager, PowerShell `Hyper-V` cmdlets, and `hvc.exe` |
| **Worker Lifecycle & PHU** | `VmmsVirtualMachineManager`, `VmmsWorkerManagementServices`, `VmTaskManager`, `VmmsVmPhuManager` | Spawns/attaches `vmwp.exe`, tracks async `IVmTask` jobs, and coordinates Preserved Host Update (KSR / PHU) |
| **Live Migration, Clustering & Replica** | `VmmsMigrationManager`, `ComVmmsClusterManager`, `ComVmmsFailoverReplicationManager`, `ComReplicationCoordinatorManager` | Live VM migration, Failover Clustering, and asynchronous Hyper-V Replica |
| **Resource Pools & EXDI** | `{Cpu,DmMemory,Gpup,Vpci,PmemController,Synth3dVideo,Vhd,Iso,Vfd}ResourcePool`, `VmEthernetSwitchManager`, `ComVmmsExdiServerFactory` | Host virtualization resource pools, virtual switch management, and EXDI kernel debugging |

- **DCOM Marshaling ([`vmmsprox.dll`](../decompiled/c/vmmsprox/vmmsprox.c), [`vmprox.dll`](../decompiled/c/vmprox/vmprox.c), [`VmComputeProxy.dll`](../decompiled/c/VmComputeProxy/VmComputeProxy.c)):** `vmmsprox.dll` registers **15** private VMMS COM interface stubs across 7 MIDL `ProxyFileInfo` tables (`vmtskitf`, `vmmscluster`, `failoverreplication*`, `replicationcoordinatoritf`); `vmprox.dll` and `VmComputeProxy.dll` marshal VM/switch and HCS COM proxies.
- **Worker Process Sandboxing & Discovery ([`vmwpctrl.dll`](../decompiled/c/vmwpctrl/vmwpctrl.c)):** Isolates every `vmwp.exe` instance inside its own per-VM identity and discovers running workers without maintaining a separate IPC broker:
  1. `CreateVmWorkerProcessToken(VmGuid, &Token)` creates the restricted `NT VIRTUAL MACHINE\<VM-GUID>` primary token.
  2. `AllocateVmWorkerProcessCapabilities` + `GetAppContainerName(VmGuid)` builds the per-VM AppContainer capability SID list.
  3. `GetVmWorkerProcess(VmGuid, IID, &Obj)` connects directly to a running `vmwp.exe` COM server via **`IMachineGlobalObjectTable`** keyed by the VM GUID string.

---

## VTL1 Virtual TPM & Key Isolation (`vmsp.exe` <-> `vmtpm.dll`)

To keep virtual TPM 2.0 keys and VM state-encryption keys out of the untrusted `vmwp.exe` worker process, Hyper-V isolates the TPM 2.0 simulator and key-wrapping logic inside **[`vmsp.exe`](../decompiled/c/vmsp/vmsp.c)** (running as a VTL1 IUM trustlet when VSM/Shielded VMs are enabled, binding vTPM keys to the physical host TPM via `iumbase.dll!GetTpmBindingInfo` -> `IumCrypto` opcode `6`):

```mermaid
sequenceDiagram
    participant Guest as Guest OS (tpm.sys CRB MMIO)
    participant VTPM as vmwp.exe (vmtpm.dll)
    participant VMSP as vmsp.exe (VTL1 Trustlet)
    participant VMGS as sandbox.vmgs / GuestStateFile

    Guest->>VTPM: Write TPM 2.0 Command to CRB MMIO Aperture
    VTPM->>VMSP: ncalrpc a4b04892-... Op 4: RpcVTpmExecuteCommand(CmdBuf)
    VMSP->>VMSP: Execute TPM 2.0 command inside VTL1; update NV/PCR state
    opt NV Index Modified (e.g., BitLocker / Key Creation)
        VMSP->>VMSP: EncryptTpmNvState (sealed to VM transport key)
        VMSP->>VTPM: Reverse Callback: RpcPersistVTpmDataCallback(EncryptedNvBlob)
        VTPM->>VMGS: Atomic ping-pong commit to .vmgs
    end
    VMSP-->>VTPM: TPM 2.0 Response Buffer -> Write to CRB MMIO -> Interrupt Guest
```

### `vmsp.exe` Two `ncalrpc` RPC Interfaces

- **Interface 1 — vTPM Execution & State (`a4b04892-b1e0-5ca3-a5e4-098751b2b4c2` v0.0, 10 opnums + reverse callback):**
  `0` `RpcVmspOpenSecureHandle` (`RpcVmspSecurityCallback`), `1` `RpcVmspCloseSecureHandle`, `2` `RpcVTpmInitialize` (`DecryptTpmState`/`DecryptTpmNvState`), `3` `RpcVTpmShutdown`, `4` `RpcVTpmExecuteCommand` (called by `vmtpm.dll!VTpmDevice::TrustletExecuteCommand`), `5` `RpcVTpmGetRuntimeSize`, `6` `RpcVTpmGetRuntimeState` (`EncryptTpmState` for `.vmgs`/`.vmrs`), `7` `RpcVTpmSetCancelFlag`, `8` *(deserialize slot)*, `9` `RpcVTpmCreateReport`, plus the **bi-directional callback** `vmtpm.dll!RpcPersistVTpmDataCallback` hosted in `vmwp.exe` on the same UUID.
- **Interface 2 — VM Key Management (`03a04892-b1e0-4ca3-a5e4-097751b2b4c1` v0.0, 4 opnums):**
  `0` `RpcVmspOpenHandle`, `1` `RpcVmspCloseHandle`, `2` `RpcKmSetEncryptionKeys` (`ProduceVTpmKeys`), `3` `RpcKmEgressKeyForDecryption` (authorized Live Migration key export). Partnered with [`vmhgs.dll`](../decompiled/c/vmhgs/vmhgs.c) (6 `Hgs*` key-protector client exports).

---

## Modular `vmwp.exe` VDEV Stack

Every Hyper-V virtual device registers as a COM class (`Vml::VmComClassObject<T>`) inside `vmwp.exe`'s `IVirtualDeviceRepository`, consuming core host services (`IVmMemoryManagement`, `IVmPartitionServices`, `IVmHandleBrokerServices`, `ISecurityManager`):

- **Bus & Device-Assignment VDEVs:**
  - **[`vmbusvdev.dll`](../decompiled/c/vmbusvdev/vmbusvdev.c) (`VmbusVdev`):** User-mode VMBus root controller (`VMBusUserModeTransport`, ring-buffer setup, `PowerOnCold`/`PowerOnRestore`/`VmmsFastRestoreOnLaunch`).
  - **[`vmvpci.dll`](../decompiled/c/vmvpci/vmvpci.c) (`Vpci::Com::VpciBus`) & [`vpcievdev.dll`](../decompiled/c/vpcievdev/vpcievdev.c) (`VpciVdev`):** Emulate the Virtual PCIe root bus for GPU-PV (`gpupvdev.dll`) and Discrete Device Assignment (DDA) passthrough (`CreateSectionBackedMmioRange`, `IConfigSpaceEmulator`, `vpcivsp.sys` IOCTLs `0x00226064` & `0x0022C0A4`).
- **VirtIO, FlexIOV & Serial VDEVs:**
  - **[`vmvirtio.dll`](../decompiled/c/vmvirtio/vmvirtio.c) (22 `Virtio*` C exports):** Shared VirtIO infrastructure (`VirtioCreateInstance`, `Virtio{Enable,Disable,Pause,Resume,Save,Restore}Queues`, `VirtioMemoryStream*`, `Virtio{Read,Write}{ConfigSpace,InterceptedBar}`) backing VirtIO-PCI / VirtIO-FS / VirtIO-Serial.
  - **[`vmflexio.dll`](../decompiled/c/vmflexio/vmflexio.c) (`FlexIoVDev`) & [`vmserial.dll`](../decompiled/c/vmserial/vmserial.c):** `FlexIOVEmulatorProxy` bridges `vmwp.exe` to out-of-process HDV device hosts ([`vmdevicehost.dll`](boot_firmware.md#host-device-virtualization-vmdevicehostdll--out-of-process-virtual-device-architecture)); `vmserial.dll` implements both legacy COM1/COM2 (`SerialControllerDevice`) and `VirtioSerialDevice`.
- **Memory, Storage & Network Synthetic VDEVs:**
  - **[`vmdynmem.dll`](../decompiled/c/vmdynmem/vmdynmem.c) (`DynMemDevice`) <-> [`dmvsc.sys`](../decompiled/c/dmvsc/dmvsc.c):** Exchanges Dynamic Memory VMBus messages (`6` Balloon, `8` Unballoon, `10` HotAdd, `12` Remove) over double-mapped ring buffers (`PkpDoubleMapBuffer`) and calls `vid.sys` (`VID_PAGE_RANGE`).
  - **[`vmsynthstor.dll`](../decompiled/c/vmsynthstor/vmsynthstor.c) (`SynthStor`) & [`VmSynthNic.dll`](../decompiled/c/VmSynthNic/VmSynthNic.c) (`SynthNic`):** Coordinate `storvsp.sys` VHDX attachments (`ISNAPSHOTTABLE_LOGICAL_UNIT`) and `vmswitch.sys`/`vmsif.dll` port/VLAN/SR-IOV VF bindings.
  - **[`vmpmem.dll`](../decompiled/c/vmpmem/vmpmem.c) (`VpmemController`):** Maps host DAX-backed persistent memory files directly into guest physical address space via `VidCreateDaxFileMemoryBlock` (`0x22102C`), supporting Address Range Scrubbing (`VPMEMArsErrorRange`) and VHD2 metadata items.
- **Integration Components, Synthetic Kernel Debugging & Crash Collection:**
  - **[`vmiccore.dll`](../decompiled/c/vmiccore/vmiccore.c) & [`vmicvdev.dll`](../decompiled/c/vmicvdev/vmicvdev.c):** Host the 6 Hyper-V Integration Components over VMBus/HvSocket — Guest File Copy (`ICGuestInterface`), Heartbeat (`ICHeartbeat`), Clean Shutdown (`ICShutdown`), Time Sync (`ICTimeSync`), KVP Exchange (`ICKvpExchange`), and VSS Backup (`ICVss`).
  - **[`vmdebug.dll`](../decompiled/c/vmdebug/vmdebug.c) (`DebugDevice`) <-> [`kdhvcom.dll`](../decompiled/c/kdhvcom/kdhvcom.c):** Implements synthetic Hyper-V kernel debugging without a NIC or serial port. Inside the guest, `kdhvcom.dll` (`KdInitialize`, `KdSendPacket`, `KdReceivePacket`, `KdPower`, `KdSetHiberRange`) communicates directly with Ring -1 via hypercalls `0x0069`–`0x006B` (explicitly exempted from hypercall-page mapping checks in Ring -1!) and `vmdebug.dll` relays packets to WinDbg.
  - **[`VmCrashDump.dll`](../decompiled/c/VmCrashDump/VmCrashDump.c) (`CrashDumpDevice`) <-> [`hvcrash.sys`](../decompiled/c/hvcrash/hvcrash.c):** Inside a Utility VM, `hvcrash.sys` (`\Device\HvCrashDump`) hooks `crashdmp.sys` via **`IOCTL 0x002D164B`** (`CrashdumpShim::GetDumpInfo`, supplying `HvCrashWriter::DumpPrepare`/`DumpWrite`/`DumpComplete` callbacks) to stream guest bugcheck dumps directly to host `VmCrashDump.dll` without requiring guest disk space.

---

## Hitless Virtual Switch Servicing (PHU0: `VmsProxy.sys`, `VmsProxyHNic.sys`, `vmsif.dll`)

Updating `vmswitch.sys` on a live Hyper-V/Azure host without disconnecting active VMs or invalidating open `\Device\VmSwitch` handles in `vmms.exe`, `hostnetsvc.dll`, and `vmwp.exe` requires decoupling the kernel device namespace from the switch driver itself:

```mermaid
sequenceDiagram
    participant Caller as vmms.exe / hostnetsvc.dll (vmsif.dll)
    participant Proxy as VmsProxy.sys (\Device\VmSwitch)
    participant HNic as VmsProxyHNic.sys (\Device\VmsNicProxy)
    participant Sw as vmswitch.sys (Old -> New)

    Note over Proxy,Sw: Normal Operation
    Sw->>Proxy: Kernel-Mode IOCTL 0x00220040 (VmsProxyVmswitchRegister: dispatch table)
    Sw->>HNic: Kernel-Mode IOCTL 0x00220047 (VmsNicPxySwitchRegister)
    Caller->>Proxy: \\.\VmSwitch (78 IOCTLs 0x22207C..0x2235D4) -> forward to vmswitch.sys

    Note over Proxy,Sw: Hitless Servicing (PHU0)
    Caller->>Proxy: VmsIfSwitchServicingStart -> VmsProxySetSwitchServicingState(Paused)
    HNic->>HNic: VmsNicPxyConfigSave (preserve Host vNIC miniport state)
    Caller->>Proxy: Concurrent IOCTLs park on KeWaitForSingleObject (except 0x2233FC Shutdown!)
    Sw->>Sw: Old vmswitch.sys unloads; new vmswitch.sys loads & re-registers dispatch table
    HNic->>HNic: VmsNicPxyConfigRestore -> Proxy signals wait event -> parked IRPs resume transparently!
```

- **[`VmsProxy.sys`](../decompiled/c/VmsProxy/VmsProxy.c):** Permanently owns `\Device\VmSwitch` and grants VM group/AppContainer ACLs (`VmsProxyGrantVmGroupAccessToDevice`). Only kernel-mode callers (`RequestorMode == 0`) may register via **`0x00220040`**, and only **`0x002233FC`** (`VmsIfSwitchShutdown`) bypasses the servicing pause gate.
- **[`VmsProxyHNic.sys`](../decompiled/c/VmsProxyHNic/VmsProxyHNic.c):** Host vNIC miniport proxy counterpart registered strictly from kernel mode via **`0x00220047`** (`VmsNicPxySwitchRegister`), preserving host virtual NICs across switch reloads.
- **[`vmsif.dll`](../decompiled/c/vmsif/vmsif.c) & [`vmsifcore.dll`](../decompiled/c/vmsifcore/vmsifcore.c):** Expose 163 `VmsIf*` exports (`VmsIfDriverOpen` via `0x22207C`, switch/port properties, VLANs, SR-IOV VF alloc/free, VMQ/VRSS, PHU begin/complete, profiler stats) packing versioned TLV buffers across **78** `0x0022xxxx` IOCTLs (`func = 0x81F..0xD75`).

---

## Composite Image File System (`cimfs.sys`), Storage & Auxiliary Guest Drivers

### `cimfs.sys` & `cimfs.dll` — Read-Only Composite Container Filesystem

[`cimfs.sys`](../decompiled/c/cimfs/cimfs.c) + [`cimfs.dll`](../decompiled/c/cimfs_dll/cimfs.c) (21 `Cim*` exports) provide Windows' next-generation immutable container and boot image filesystem (natively mounted by `UnionFS.sys` and `vmusrv.dll`):
- **Three-Device Dispatch Architecture (`CimFs::DispatchWrapper`):** Routes IRPs by `*(uint32_t *)(DeviceObject + 0x150)`: `0` = Control device (`DispatchControlIoctl`), `1` = Mounted CIM Volume (`DispatchVolume*`), `2` = Virtual Block Disk (`DispatchDisk*`).
- **On-Disk & In-Memory Merged Format (`Cim::Format::*`):** Stores content across immutable `RegionSet` / `RegionOffset` data blobs, `FileTableDirectoryEntry` directories, `Stream` payloads, and **`PeImageMappingV1`** records for zero-copy executable mapping — supporting multi-layer in-memory merged mounts (`MergeMountVolumeInMemory`) via 5 control IOCTLs: **`0x00220004`** (Mount), **`0x00220008`** (Dismount), **`0x0022000C`**, **`0x00220010`** (MergeMount), and **`0x00220014`** (KmMergeMount).

### Auxiliary Guest & Host Drivers

| Driver / Library | Device / Transport | Concrete Mechanism |
| :--- | :--- | :--- |
| **[`HyperVideo.sys`](../decompiled/c/HyperVideo/HyperVideo.c)** | WDDM Display-Only Driver + VMBus SynthVid | Guest synthetic framebuffer (`DxgkInitializeDisplayOnlyDriver`: `HvdDdiPresentDisplayOnly`, `HvdDdiCommitVidPn`, plus `CrashHvdSendMessage` for BSOD rendering) using SynthVid VMBus messages: Version (`1`), VRAM Location (`3`), Pointer (`4`/`8`), Situation Update (`5`), Dirty Rects (`10`), BIOS Info (`11`), Resolutions (`13`), Capabilities (`15`) |
| **[`storvsc.sys`](../decompiled/c/storvsc/storvsc.c)** & **[`vmstorfl.sys`](../decompiled/c/vmstorfl/vmstorfl.c)** | Guest Storport Miniport + SCSI Filter | Guest-side VStor VMBus multi-channel SCSI client (`StorChannelEnableSubChannels`, `StorChannelSendSrbRequest`, plus crashdump polling `CrashVscSendPacketSync`) paired with host `storvsp.sys`; `vmstorfl.sys` filters guest SCSI IRPs |
| **[`vhdparser.sys`](../decompiled/c/vhdparser/vhdparser.c)** | Host VHD/VHDX SCSI Parser (`NVhdParser*`) | Bridges `storvsp.sys` virtual SCSI SRBs into `vhdmp.sys` across 19 private `0x002D191C`–`0x002D5A0C` IOCTLs (`NVhdIoInvokeVhdmpIoctlForwardProgress`) |
| **[`vmgid.sys`](../decompiled/c/vmgid/vmgid.c)** & **[`vmgencounter.sys`](../decompiled/c/vmgencounter/vmgencounter.c)** | `\Device\VmGid` & `\Device\VmGenerationCounter` | Both expose FastIO + IRP IOCTL **`0x0032C004`**: `vmgid.sys` returns the 8-byte Hyper-V partition reference counter (`WinHvQueryReferenceCounter`); `vmgencounter.sys` listens to ACPI `GenCounterAcpiNotification` events and returns the 16-byte VM Generation GUID |
| **[`vms3cap.sys`](../decompiled/c/vms3cap/vms3cap.c)**, **[`hnswfpdriver.sys`](../decompiled/c/hnswfpdriver/hnswfpdriver.c)** & **[`wc_storage.dll`](../decompiled/c/wc_storage/wc_storage.c)** | S3 Capability, HNS WFP & Container Storage | `vms3cap.sys` exposes Gen-1 S3 display capability (`S3CapEvtDeviceAdd`); `hnswfpdriver.sys` implements HNS outbound WFP connect redirection (`OutboundCalloutConnectRedirectClassifyFn`); `wc_storage.dll` exports 8 high-level sandbox/container storage wrappers (`WcInitializeSandbox[Ex]`, `WcCreateSandboxStubFiles`, `Wc{Attach,Detach}FilterEx`, `Wc{Destroy,Export,Import}Layer`) |
| **[`vmhbmgmt.dll`](../decompiled/c/vmhbmgmt/vmhbmgmt.c)**, **[`vmsifproxystub.dll`](../decompiled/c/vmsifproxystub/vmsifproxystub.c)** & **[`VmApplicationHealthMonitorProxy.dll`](../decompiled/c/VmApplicationHealthMonitorProxy/VmApplicationHealthMonitorProxy.c)** | COM / WRL Host Helpers & Proxy/Stubs | `vmhbmgmt.dll` implements the Hyper-V **Handle Broker** (`IVmHandleBroker`, `IVmHandleBrokerManager`, `IVmHandleBrokerManagerModification`, `IVmHandleBrokerCopy`) for cross-process object handle brokering between `vmms.exe` and `vmwp.exe`; `vmsifproxystub.dll` and `VmApplicationHealthMonitorProxy.dll` provide MIDL/OLE COM proxy/stub marshaling for `vmsif.dll` and guest application health monitoring. *(For VTL1 vTPM EK certificate provisioning via `vmplatformca.exe`, see [TPM, Pluton & Crypto](tpm_pluton_crypto.md#vtl1-platform-ca-trustlet-vmplatformcaexe--attested-vtpm-ek-provisioning); for full VMBus, `storvsc`, `dmvsc`, `HyperVideo`, and `dxgkrnl` GPU-PV wire tables, see [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md).)* |
