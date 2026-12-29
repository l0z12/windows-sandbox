# VMMS, VMSP, VDEV Stack & Auxiliary Hypervisor Drivers

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · **VMMS & VDEVs** · [Boot & Firmware](boot_firmware.md) · [Binaries](binaries.md)

Reverse-engineered reference of the Hyper-V management control plane ([`vmms.exe`](../decompiled/c/vmms/), [`vmmsprox.dll`](../decompiled/c/vmmsprox/vmmsprox.c), [`vmwpctrl.dll`](../decompiled/c/vmwpctrl/vmwpctrl.c)), the VTL1/protected Virtual Machine Security Process ([`vmsp.exe`](../decompiled/c/vmsp/vmsp.c)), the core VDEV DLLs hosted inside `vmwp.exe` ([`vmbusvdev.dll`](../decompiled/c/vmbusvdev/vmbusvdev.c), [`vmvpci.dll`](../decompiled/c/vmvpci/vmvpci.c), [`vmtpm.dll`](../decompiled/c/vmtpm/vmtpm.c), [`vmicvdev.dll`](../decompiled/c/vmicvdev/vmicvdev.c)), the Virtual Switch interface & hitless-servicing proxy ([`vmsif.dll`](../decompiled/c/vmsif/vmsif.c), [`VmsProxy.sys`](../decompiled/c/VmsProxy/VmsProxy.c)), and auxiliary Hyper-V drivers ([`hvcrash.sys`](../decompiled/c/hvcrash/hvcrash.c), [`vmgid.sys`](../decompiled/c/vmgid/vmgid.c), [`dmvsc.sys`](../decompiled/c/dmvsc/dmvsc.c), [`HyperVideo.sys`](../decompiled/c/HyperVideo/HyperVideo.c)) on Windows 11 Build `10.0.26300.10251` (x64). Matching C11 constants live in [`include/hv_drivers_private.h`](../include/hv_drivers_private.h).

---

## Control Plane, VDEV & Auxiliary Driver Topology

```mermaid
flowchart TB
    subgraph Mgmt["Hyper-V Management & Security Processes"]
        VMMS["vmms.exe (82 COM Servers, 310 Msvm_* WMI Classes)"]
        PROX["vmmsprox.dll (15 DCOM Proxy/Stub IIDs)"]
        WPCTRL["vmwpctrl.dll (AppContainer Token + Machine Global Object Table)"]
        VMSP["vmsp.exe (VTL1/Protected vTPM & Key Management RPC Server)"]
        VMSIF["vmsif.dll (163 VmsIf* Exports -> 78 VmSwitch IOCTLs)"]
    end

    subgraph Worker["VM Worker Process (vmwp.exe)"]
        VMB["vmbusvdev.dll (VmbusVdev + VMBusUserModeTransport)"]
        VPCI["vmvpci.dll (VpciBus + SectionBackedMmio + ConfigSpace)"]
        VTPM["vmtpm.dll (VTpmDevice CRB + Persist Callback)"]
        VMIC["vmicvdev.dll (KVP Exchange & VSS Integration VDEVs)"]
    end

    subgraph Kernel["Host & Guest Auxiliary Drivers"]
        VMSPROXY["VmsProxy.sys (\Device\VmSwitch PHU0 Hitless Proxy -> vmswitch.sys)"]
        HVCRASH["hvcrash.sys (\Device\HvCrashDump -> Guest Crashdump Shim)"]
        VMGID["vmgid.sys (\Device\VmGid -> 0x32C004 Reference Time Counter)"]
        DMVSC["dmvsc.sys (Guest Dynamic Memory VMBus VSC)"]
        HVIDEO["HyperVideo.sys (Guest SynthVid Display-Only WDDM Driver)"]
    end

    VMMS <-->|"DCOM"| PROX
    VMMS --> WPCTRL -->|"IMachineGlobalObjectTable"| Worker
    VMMS --> VMSIF -->|"\\.\VmSwitch"| VMSPROXY
    VTPM <-->|"ncalrpc a4b04892-... (10 opnums + callback)"| VMSP
    VMMS -->|"ncalrpc 03a04892-... (4 opnums)"| VMSP
    VMB <-->|"VMBus Channels"| DMVSC & HVIDEO & HVCRASH
```

---

## 1. Hyper-V Virtual Machine Management Service (`vmms.exe`, `vmmsprox.dll`, `vmwpctrl.dll`)

### `vmms.exe` Architecture (43,238 Functions)

Unlike `vmcompute.exe` (which exposes a raw MIDL `ncalrpc` server), [`vmms.exe`](../decompiled/c/vmms/) is a **COM/DCOM + WMI server** hosting **82 `VmComClassObject` singleton factories** and **310 `Msvm_*` WMI classes** under `ROOT\Virtualization\v2`:

| Subsystem | Key COM Classes in `vmms.exe` | Role |
| :--- | :--- | :--- |
| **WMI `ROOT\Virtualization\v2`** | `VmmsWmiInstanceAndMethodProvider`, `VmmsWmiEventProvider`, plus **22** `WmiMsvm*Resolver` classes (`WmiMsvmGpupResolver`, `WmiMsvmTpmResolver`, `WmiMsvmVpciResolver`, `WmiMsvmPmemControllerResolver`, `WmiMsvmFlexIoResolver`, `WmiMsvmRdvComponentResolver`, `WmiMsvmGuestServiceInterfaceComponentResolver`, etc.) | Implements WMI class enumeration, method invocation, and resource-setting resolution for Hyper-V Manager, PowerShell, and `hvc.exe` |
| **Worker & VM Lifecycle** | `VmmsVirtualMachineManager`, `VmmsWorkerManagementServices`, `VmTaskManager`, `VmmsVmPhuManager` | Spawns/attaches `vmwp.exe`, tracks async `IVmTask` jobs, and coordinates Preserved Host Update (KSR / PHU) |
| **Live Migration & Clustering** | `VmmsMigrationManager`, `VmmsVmMigrationLpMonitor`, `ComVmmsClusterManager`, `ClusterVirtualMachineManager` | Live VM migration transport and Failover Cluster integration |
| **Hyper-V Replica** | `ComVmmsFailoverReplicationManager`, `ComFailoverReplicationBrokerManager`, `ComReplicationCoordinatorManager` | Asynchronous VM replication, CDP recovery points, and failback |
| **Resource Pools & Switches** | `CpuResourcePool`, `DmMemoryPool`, `GpupResourcePool`, `VpciResourcePool`, `PmemControllerPool`, `Synth3dVideoResourcePool`, `VhdPool`, `IsoPool`, `VfdPool`, `VmEthernetSwitchManager`, `VmFcSwitchManager` | Host virtualization resource pool allocation |
| **VMMS-Side VDEVs & EXDI** | `VDevVmmsDebugDevice`, `VDevVmmsRtcDevice`, `VDevVmmsVideoMonitorDevice`, `VDevVmmsVmbusDevice`, `ComVmmsExdiServerFactory` | VMMS-hosted video/VMConnect monitor, RTC/VMBus helpers, and EXDI kernel-debugger server |

### `vmmsprox.dll` (15 DCOM Proxy/Stub Interfaces)

[`vmmsprox.dll`](../decompiled/c/vmmsprox/vmmsprox.c) registers DCOM marshaling stubs (`DllGetClassObject`) for **15** private VMMS COM interfaces grouped across **7** MIDL `ProxyFileInfo` tables:

| Proxy File Table | Interface IIDs (with vtable method counts) |
| :--- | :--- |
| `vmtskitf_ProxyFileInfo` | `87aa1c09-4143-438b-902f-db0407953b50` (45), `ce28f3c6-648b-48c9-a5b3-1f5f94e9cd8d` (14), `3ad473fc-3626-4189-a609-5ff4962974ad` (6), `ba1b511d-b2b8-4aad-a576-6a83ea8410c5` (5), `ce28f3c7-648b-48c9-a5b3-1f5f94e9cd8d` (5) |
| `vmmscluster_ProxyFileInfo` | `a7a14fe4-6a65-4b11-8760-d796dde7cd73` (32), `ce0cc634-a18c-4e7e-b2df-a6d8eb197673` (16), `7c83ab42-24ee-485a-872d-45b745994916` (11) |
| `failoverreplicationbroker_ProxyFileInfo` | `207ed8c2-c173-4d12-9fe0-c4a901ddfff9` (19), `43485dee-927d-4b64-8c6b-ead97a9bb87d` (10) |
| `failoverreplicationendpointprovider_ProxyFileInfo` | `81baa014-b599-4eea-bf7c-b9151d966075` (13) |
| `replicationcoordinatoritf_ProxyFileInfo` | `d6c65d88-346a-4658-bfcf-86e0b686b4ef` (9) |
| `failoverreplicationtask_ProxyFileInfo` | `f2b35c96-7954-426f-8d1f-5c95e93f28a6` (7), `42e217cd-07be-48b7-8475-ee2f8ae21d97` (4) |
| `vmmsfailoverreplication_ProxyFileInfo` | `6b4c2910-47aa-11df-9879-0800200c9a66` (5) |

### `vmwpctrl.dll` — Worker Process Security & Discovery Bridge (5 Exports)

[`vmwpctrl.dll`](../decompiled/c/vmwpctrl/vmwpctrl.c) mediates process creation security and runtime lookup between `vmms.exe` / `vmcompute.exe` and `vmwp.exe`:
- `CreateVmWorkerProcessToken(VmGuid, &TokenHandle)` — creates the restricted `NT VIRTUAL MACHINE\<VM-GUID>` primary token.
- `AllocateVmWorkerProcessCapabilities` / `FreeWorkerProcessCapabilities` — constructs the per-VM AppContainer capability SID list (`SECURITY_CAPABILITIES`).
- `GetAppContainerName(VmGuid, &Name)` — derives the per-VM AppContainer profile name from the VM GUID.
- `GetVmWorkerProcess(VmGuid, IID, &Object)` — connects to a running `vmwp.exe` COM control object via **`IMachineGlobalObjectTable`** keyed by the VM GUID string.

---

## 2. Virtual Machine Security Process (`vmsp.exe`) & vTPM VDEV (`vmtpm.dll`)

[`vmsp.exe`](../decompiled/c/vmsp/vmsp.c) isolates virtual TPM 2.0 cryptographic state and VM state-encryption keys from `vmwp.exe` (running as an IUM trustlet when VSM/Shielded VMs are active, calling `iumbase.dll!GetTpmBindingInfo` to bind vTPM keys to the host physical TPM via `IumCrypto` opcode `6`). It exposes **two `ncalrpc` MIDL RPC interfaces**:

### Interface 1: vTPM Execution & State (`a4b04892-b1e0-5ca3-a5e4-098751b2b4c2` v0.0)

| Opnum | Server Routine (`vmsp.exe`) | Role |
| :---: | :--- | :--- |
| `0` | `RpcVmspOpenSecureHandle` | Opens an authenticated per-VM secure vTPM session context (`RpcVmspSecurityCallback`) |
| `1` | `RpcVmspCloseSecureHandle` | Closes the vTPM context (`RpcVmspFreeContext`) |
| `2` | `RpcVTpmInitialize` | Cold-initializes or restores encrypted vTPM 2.0 runtime & NV state (`DecryptTpmState` / `DecryptTpmNvState`) |
| `3` | `RpcVTpmShutdown` | Cleanly shuts down the vTPM instance |
| `4` | `RpcVTpmExecuteCommand` | Executes a guest TPM 2.0 command buffer from `vmtpm.dll!VTpmDevice::TrustletExecuteCommand` |
| `5` | `RpcVTpmGetRuntimeSize` | Queries serialized encrypted vTPM runtime state size |
| `6` | `RpcVTpmGetRuntimeState` | Exports encrypted vTPM runtime state (`EncryptTpmState`) for `.vmgs`/`.vmrs` |
| `7` | `RpcVTpmSetCancelFlag` | Signals cancellation of a long-running TPM 2.0 command |
| `8` | *(internal / `TpmDataObject::Deserialize`)* | Reserved / deserialization slot |
| `9` | `RpcVTpmCreateReport` | Produces a vTPM attestation report |
| *Callback* | `vmtpm.dll!RpcPersistVTpmDataCallback` | **Bi-directional callback** hosted inside `vmtpm.dll` on the same interface UUID so `vmsp.exe` can persist updated encrypted vTPM NV state (`EncryptTpmNvState`) back into the VM's `.vmgs` file |

### Interface 2: VM Key Management (`03a04892-b1e0-4ca3-a5e4-097751b2b4c1` v0.0)

| Opnum | Server Routine (`vmsp.exe`) | Role |
| :---: | :--- | :--- |
| `0` / `1` | `RpcVmspOpenHandle` / `RpcVmspCloseHandle` | Opens / closes a VM key-management context |
| `2` | `RpcKmSetEncryptionKeys` | Provisions VM state encryption / transport keys (`ProduceVTpmKeys`) |
| `3` | `RpcKmEgressKeyForDecryption` | Exports wrapped decryption key material during authorized live migration |

---

## 3. Core `vmwp.exe` VDEV DLLs (`vmbusvdev.dll`, `vmvpci.dll`, `vmtpm.dll`, `vmicvdev.dll`)

Each VDEV DLL exposes standard COM registration exports (`DllGetClassObject`, `DllCanUnloadNow`, `DllRegisterServer`, `DllUnregisterServer`) wrapping `Vml::VmComClassObject<T>` and plugs into `vmwp.exe`'s `IVirtualDeviceRepository`:

| VDEV DLL | COM Class(es) | Architecture & Internal Interfaces |
| :--- | :--- | :--- |
| **[`vmbusvdev.dll`](../decompiled/c/vmbusvdev/vmbusvdev.c)** | `VmbusVdev` | User-mode VMBus controller inside `vmwp.exe` (`VMBusUserModeTransport`, `VMBus::InitializeRingBuffer`, `PowerOnCold`, `PowerOnRestore`, `VmmsFastRestoreOnLaunch`). Declares service dependencies on `ISecurityManager`, `IVmMemoryManagement`, `IVmPartitionServices`, and `IVmHandleBrokerServices`. |
| **[`vmvpci.dll`](../decompiled/c/vmvpci/vmvpci.c)** | `Vpci::Com::VpciBus` | Emulates the Virtual PCI Express root bus for GPU-PV (`gpupvdev.dll`) and DDA devices. Implements `CreateSectionBackedMmioRange` / `DestroySectionBackedMmioRange`, `VirtualBusMmioHandler`, `IConfigSpaceEmulator`, `VmbusPacketTransport`, and JSON/VMRS saved-state marshaling (`VpciConfigSpaceEmulatorSavedState`, `VpciMmioRange`). |
| **[`vmtpm.dll`](../decompiled/c/vmtpm/vmtpm.c)** | `VTpmDevice` | Emulates the guest TPM 2.0 Command Response Buffer (CRB) MMIO device (`MapSharedMemory`, `DefineNvIndex`, `WriteNvIndex`, `UndefineNvIndex`, `Tpm2Clear`, `Tpm2SetPcrBanks`, `RenewEkCert`), forwarding TPM commands to `vmsp.exe` via `RpcVTpmExecuteCommand` and serving `RpcPersistVTpmDataCallback`. |
| **[`vmicvdev.dll`](../decompiled/c/vmicvdev/vmicvdev.c)** | `ICKvpExchangeVdevDevice`, `ICVssVdevDevice` | Hosts two Hyper-V Integration Component VDEVs over VMBus: **Key-Value Pair (KVP) Exchange** (bidirectional host/guest registry & IP metadata) and **Volume Shadow Copy Service (VSS)** (application-consistent guest backup snapshots). |
| **[`vmiccore.dll`](../decompiled/c/vmiccore/vmiccore.c)** | `ICGuestInterfaceVdevDevice`, `ICHeartbeatVdevDevice`, `ICShutdownVdevDevice`, `ICTimeSyncVdevDevice` | Core Hyper-V Integration Components VDEV host: Guest File Copy (`ICGuestInterface`), Heartbeat, Clean Shutdown, and Time Synchronization over VMBus / HvSocket (`HVSOCKET_SERVICE_INFO`). |
| **[`vmvirtio.dll`](../decompiled/c/vmvirtio/vmvirtio.c)** | *(22 `Virtio*` C exports)* | Hyper-V VirtIO Infrastructure library (`VirtioCreateInstance`, `VirtioEnableQueues`, `VirtioDisableQueues`, `VirtioSaveQueues`/`RestoreQueues`, `VirtioMemoryStream*`, `VirtioRead/WriteConfigSpace`, `VirtioRead/WriteInterceptedBar`) backing VirtIO-PCI / VirtIO-Serial / VirtIO-FS devices. |
| **[`vmflexio.dll`](../decompiled/c/vmflexio/vmflexio.c)** | `FlexIoVDev` | Plugin / out-of-process device emulator proxy (`FlexIOVEmulatorProxy`) bridging `vmwp.exe` to HDV / plugin VDEV hosts (`vmdevicehost.dll`). |
| **[`vmdynmem.dll`](../decompiled/c/vmdynmem/vmdynmem.c)** | `DynMemDevice` | Host Dynamic Memory VDEV (`DynMemProtocolHandler`) exchanging `DYNMEM_*` VMBus messages (balloon, unballoon, hot-add, remove, status) with guest `dmvsc.sys` and calling `vid.sys` (`VID_PAGE_RANGE`). |
| **[`vmsynthstor.dll`](../decompiled/c/vmsynthstor/vmsynthstor.c)** | `SynthStor` | Host Synthetic SCSI controller VDEV coordinating `storvsp.sys`, VHDX attachments (`ISNAPSHOTTABLE_LOGICAL_UNIT`), and `DiskMetricDevice`. |
| **[`VmSynthNic.dll`](../decompiled/c/VmSynthNic/VmSynthNic.c)** | `SynthNic` | Host Synthetic Network Adapter VDEV managing `vmswitch.sys` / `vmsif.dll` port bindings, VLANs, SR-IOV VF failover, and saved state. |
| **[`vmpmem.dll`](../decompiled/c/vmpmem/vmpmem.c)** | `VpmemController` | Virtual Persistent Memory (vPMEM / DAX) controller VDEV (`IVpmemBackingStore`, `DEVICE_MEMORY_INFO`) mapping DAX-backed files into guest physical address space via `VidCreateDaxFileMemoryBlock` (`0x22102C`). |
| **[`vmserial.dll`](../decompiled/c/vmserial/vmserial.c)** | `SerialControllerDevice`, `VirtioSerialDevice` | Dual legacy COM1/COM2 serial port emulator and **VirtIO-Serial** VDEV (linked directly to `vmvirtio.dll`, `VirtioSerialVdev`). |
| **[`VmCrashDump.dll`](../decompiled/c/VmCrashDump/VmCrashDump.c)** | `CrashDumpDevice` | Host crash-dump collector VDEV (`CrashDumpTransport`, `GuestCrashService`) receiving guest crash dumps streamed from `hvcrash.sys`. |
| **[`vmdebug.dll`](../decompiled/c/vmdebug/vmdebug.c)** & **[`kdhvcom.dll`](../decompiled/c/kdhvcom/kdhvcom.c)** | `DebugDevice` + 5 `Kd*` exports | Synthetic Hyper-V Kernel Debugger VDEV (`vmdebug.dll`) paired with guest transport [`kdhvcom.dll`](../decompiled/c/kdhvcom/kdhvcom.c) (`KdInitialize`, `KdSendPacket`, `KdReceivePacket`, `KdPower`, `KdSetHiberRange` -> Ring -1 `HvCall 0x0069..0x006B`). |
| **[`vpcievdev.dll`](../decompiled/c/vpcievdev/vpcievdev.c)** | `VpciVdev` | Discrete Device Assignment (DDA) / VPCI passthrough device VDEV issuing `0x00226064` & `0x0022C0A4` IOCTLs to `vpcivsp.sys`. |
| **[`vmhgs.dll`](../decompiled/c/vmhgs/vmhgs.c)** | *(6 `Hgs*` exports)* | Host Guardian Service & Key Protector client (`HgsCreateKeyProtector`, `HgsUnwrapKeyProtector`, `HgsEncryptDataWithKeyProtector`, `HgsDecryptDataWithKeyProtector`, `HgsIssueCertificate`, `HgsUsingLocalService`). |
| **[`vmprox.dll`](../decompiled/c/vmprox/vmprox.c)**, **[`VmComputeProxy.dll`](../decompiled/c/VmComputeProxy/VmComputeProxy.c)** & **[`vmsifcore.dll`](../decompiled/c/vmsifcore/vmsifcore.c)** | DCOM Proxies & Core VMSIF | `vmprox.dll` (`VmVirtualMachineServices`, `VmEthernetSwitchConnection`, `CrmComResourcePoolHandler`, `VmErrInfo`), `VmComputeProxy.dll` (HCS COM proxy/stub), and `vmsifcore.dll` (18 core `VmsIf*` transport exports). |

---

## 4. Virtual Switch User Interface (`vmsif.dll`) & Hitless Servicing Proxy (`VmsProxy.sys`)

### `VmsProxy.sys` — Persistent `\Device\VmSwitch` Servicing Proxy

[`VmsProxy.sys`](../decompiled/c/VmsProxy/VmsProxy.c) owns `\Device\VmSwitch` and `\DosDevices\VmSwitch` (`\\.\VmSwitch`) so that `vmswitch.sys` can undergo **hitless servicing (PHU0)** without invalidating open user-mode handles in `vmms.exe`, `hostnetsvc.dll`, or `vmwp.exe`:
- **Kernel-Mode Registration (`0x00220040`, `RequestorMode == KernelMode`):** `VmsProxyVmswitchRegister` receives `vmswitch.sys`'s dispatch function table.
- **Servicing Pause Gate (`VmsProxySetSwitchServicingState`):** While `vmswitch.sys` is unloading/updating, `VmsProxyDeviceControl` parks incoming user-mode IRPs on an internal wait event (`KeWaitForSingleObject`) and acquires a shared push-lock before forwarding — except for bypass IOCTL **`0x002233FC`** (`VmsIfSwitchShutdown`), which dispatches immediately without waiting.
- **VM Group ACLs:** `VmsProxyAllocateVmGroupSid` / `VmsProxyAllocateVmWorkerProcessCapabilitySid` / `VmsProxyGrantVmGroupAccessToDevice` grant worker-process access to virtual switch device handles.

### `vmsif.dll` — 163 `VmsIf*` Exports & 78 `\Device\VmSwitch` IOCTLs

[`vmsif.dll`](../decompiled/c/vmsif/vmsif.c) opens `\\.\VmSwitch` (`VmsIfDriverOpen` -> `VmsIfDriverOpenRaw` with IOCTL `0x0022207C`) and packs versioned TLV records via `VmsIfIoPrepareEx` -> `LibIoctlDeviceIoControl` across **78 distinct `0x0022xxxx` IOCTLs** (`func = 0x81F..0xD75`):

| Functional Area | IOCTL Range / Examples | Representative `vmsif.dll` Exports |
| :--- | :--- | :--- |
| **Init, Capabilities & Globals** | `0x22207C`, `0x223050`, `0x223494`/`98`, `0x2234D4` | `VmsIfDriverOpen`, `VmsIfCapsQueryCapabilities`, `VmsIfGlobalParameter{Set,Query}`, `VmsIfGetInitState` |
| **Switch Lifecycle & Servicing** | `0x22305C`, `0x2233FC`, `0x223400`, `0x223408`/`0C`, `0x223468`/`6C`, `0x223560`/`68`, `0x223570`/`74` | `VmsIfSwitch{Create,Delete,Shutdown,SetInfo,GetStats}`, `VmsIfSwitch{Enable,Disable}Optimization`, `VmsIfSwitchServicing{Start,End}` |
| **Switch & Port Properties** | `0x22341C`..`0x223444`, `0x223460`, `0x223474`..`7C`, `0x2234A4`..`AC`, `0x2234C8`..`D0`, `0x223540`, `0x223554` | `VmsIfPortCreateWithHandle`, `VmsIfPortProperty{Add,Update,Query,Remove,Enumerate}`, `VmsIfPort{Set,Get}VlanSettings`, `VmsIfPort{Set,Get}RequiredExtensions`, `VmsIfSwitchProperty*` |
| **Synthetic NICs, SR-IOV VF & PHU** | `0x222808`/`1C`/`30`, `0x223440`/`4C`, `0x223464`, `0x223488`/`90`/`A0`/`C0`, `0x2234E0`..`0x22353C`, `0x223558`/`5C`, `0x223578`/`7C`, `0x2235D4` | `VmsIfNic{Suspend,Resume,Paused,Restore,EndSave}`, `VmsIfNic{Allocate,Free,Get}VF`, `VmsIfNicGetVmqInfo`, `VmsIfNicGetVrssInfo`, `VmsIfNicVmphu{Begin,Complete}`, `VmsIfNic{Initialize,Delete,Enable,Disable}Miniport[LW]` |
| **Execution Monitor & Profiler** | `0x22348C`, `0x223584`/`88`/`94`, `0x2235A0` | `VmsIfProcGetStats`, `VmsIfProcClearProfilerStats`, `VmsIfExecMonitorConfig{Set,Get}`, `VmsIfExecMonitorReset` |

---

## 5. Auxiliary Hyper-V Guest & Host Drivers (`hvcrash`, `vmgid`, `dmvsc`, `HyperVideo`)

| Driver | Device / Transport | Protocol / IOCTL Interface |
| :--- | :--- | :--- |
| **[`hvcrash.sys`](../decompiled/c/hvcrash/hvcrash.c)** | `\Device\HvCrashDump` (KMDF) | Exposes a virtual disk-like crashdump target inside Utility VMs backed by host-side crashdump collection (`HvCrashControl`, `HvCrashWriter::DumpPrepare`/`DumpWrite`/`DumpComplete`). Handles 4 storage/dump IOCTLs in `HvCrashDeviceControl`: `0x00070048` (`IOCTL_DISK_GET_PARTITION_INFO_EX`), `0x000700A0` (`IOCTL_DISK_GET_DRIVE_GEOMETRY_EX`), **`0x002D164B`** (`CrashdumpShim::GetDumpInfo`, handing `HvCrashWriter` callbacks to `crashdmp.sys`), and `0x00560000` (`IOCTL_VOLUME_GET_VOLUME_DISK_EXTENTS`). |
| **[`vmgid.sys`](../decompiled/c/vmgid/vmgid.c)** | `\Device\VmGid` / `\DosDevices\VmGid` (KMDF) | Minimal guest helper exposing a single IOCTL — **`0x0032C004`** (`IOCTL_VMGID_QUERY_REFERENCE_COUNTER`, supported on both `VmGidFastDeviceControl` FastIO and `VmGidDeviceControl` IRP paths) — returning the 8-byte Hyper-V partition reference counter via `winhv.sys!WinHvQueryReferenceCounter`. |
| **[`dmvsc.sys`](../decompiled/c/dmvsc/dmvsc.c)** | VMBus Dynamic Memory VSC (KMDF) | Guest Dynamic Memory client (`DmcNegotiateProtocol`, `DmcEventLoop`) processing host memory-management VMBus messages: **`6`** (`DmcProcessBalloonRequest`), **`8`** (`DmcProcessUnballoonRequest`), **`10`** (`DmcProcessHotAddRequest`), and **`12`** (`DmcProcessRemoveRequest`), using double-mapped ring buffers (`PkpDoubleMapBuffer`). |
| **[`HyperVideo.sys`](../decompiled/c/HyperVideo/HyperVideo.c)** | WDDM Display-Only Driver (`\Device\DxgKrnl`) + VMBus SynthVid | Guest synthetic framebuffer driver implementing `DxgkInitializeDisplayOnlyDriver` (`HvdDdiPresentDisplayOnly`, `HvdDdiCommitVidPn`, `HvdDdiSystemDisplayWrite` + `CrashHvdInitialize`/`CrashHvdSendMessage` for BSOD rendering) over the **SynthVid** VMBus protocol: Version (`1`), VRAM Location (`3`), Pointer Shape (`4`/`8`), Situation Update (`5`), Dirty Rectangles (`10`), BIOS Info (`11`), Supported Resolutions (`13`), and Capabilities (`15`). |
| **[`cimfs.sys`](../decompiled/c/cimfs/cimfs.c)** & **[`cimfs.dll`](../decompiled/c/cimfs_dll/cimfs.c)** | Composite Image File System (`CimFs::DispatchControlIoctl`) | Read-only immutable container/boot filesystem natively mounted by `UnionFS.sys` and `vmusrv.dll`. `cimfs.dll` exposes 21 `Cim*` exports (`CimCreateImage[2]`, `CimMountImage`, `CimMergeMountImage`, `CimKmMergeMountImage`, `CimDismountImage`, `CimConvertBlockImage`) issuing 5 kernel control IOCTLs (`0x00220004` Mount, `0x00220008` Dismount, `0x0022000C`, `0x00220010` MergeMount, `0x00220014` KmMergeMount) plus `0x00560000` (`IOCTL_VOLUME_GET_VOLUME_DISK_EXTENTS`). |
| **[`storvsc.sys`](../decompiled/c/storvsc/storvsc.c)** & **[`vmstorfl.sys`](../decompiled/c/vmstorfl/vmstorfl.c)** | Guest Synthetic SCSI VSC & Storage Filter | Guest-side Storport miniport (`storvsc.sys`) paired with host `storvsp.sys` over multi-channel VMBus, plus `vmstorfl.sys` (`StorFilterEvtProcessScsiIrp`) filtering SCSI SRBs inside Hyper-V guests. |
| **[`vhdparser.sys`](../decompiled/c/vhdparser/vhdparser.c)** | Host VHD/VHDX SCSI Parser (`NVhdParser*`) | Bridges `storvsp.sys` virtual SCSI requests directly into `vhdmp.sys` via 19 private `0x002D191C`–`0x002D5A0C` (`IOCTL_STORAGE_BASE = 0x2D`) IOCTLs (`NVhdParserExecuteScsiRequestDisk`, `NVhdIoInvokeVhdmpIoctlForwardProgress`). |
| **[`vmgencounter.sys`](../decompiled/c/vmgencounter/vmgencounter.c)** | `\Device\VmGenerationCounter` (KMDF + ACPI) | Guest VM Generation ID driver responding to ACPI `GenCounterAcpiNotification` events and serving **`0x0032C004`** (`IOCTL_VMGENCOUNTER_READ`, FastIO & IRP) returning the 16-byte VM Generation GUID. |
| **[`VMBusHID.sys`](../decompiled/c/VMBusHID/VMBusHID.c)** & **[`vms3cap.sys`](../decompiled/c/vms3cap/vms3cap.c)** | Guest Synthetic HID & S3 Capability Drivers | `VMBusHID.sys` delivers synthetic mouse/touch HID descriptors & input reports (`OnInitialDeviceInfo`, `OnInputReport`) over VMBus; `vms3cap.sys` exposes Gen-1 S3 display capability (`S3CapEvtDeviceAdd`). |
| **[`VmsProxyHNic.sys`](../decompiled/c/VmsProxyHNic/VmsProxyHNic.c)** | `\Device\VmsNicProxy` (NDIS Proxy) | Host Virtual NIC counterpart to `VmsProxy.sys`, preserving Host vNIC miniports across PHU0 `vmswitch.sys` servicing (`VmsNicPxyConfigSave`/`Restore`), registered via kernel-mode-only IOCTL **`0x00220047`** (`VmsNicPxySwitchRegister`). |
| **[`hnswfpdriver.sys`](../decompiled/c/hnswfpdriver/hnswfpdriver.c)** | Windows Filtering Platform (WFP) Callout | Minimal HNS WFP callout driver (`OutboundCalloutConnectRedirectClassifyFn`) performing outbound connect redirection for container and sandbox networking. |
| **[`wc_storage.dll`](../decompiled/c/wc_storage/wc_storage.c)** | Windows Container Storage (8 `Wc*` exports) | High-level container/sandbox storage layer API (`WcAttachFilterEx`, `WcDetachFilterEx`, `WcInitializeSandbox[Ex]`, `WcCreateSandboxStubFiles`, `WcDestroyLayer`, `WcExportLayerEx`, `WcImportLayerEx`). |
