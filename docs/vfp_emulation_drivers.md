# Virtual Filtering Platform (VFP), WHP Emulation, Guest Drivers & Legacy VDEVs

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · **VFP & Emulation** · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

End-to-end packet processing, control-plane IOCTL contracts, VMBus wire protocols, instruction emulation, and legacy motherboard virtualization on Windows 11 (`10.0.26300.10251`, x64): **Virtual Filtering Platform (`vfpext.sys` / `vfpapi.dll`)**, **Guest Synthetic Networking (`netvsc.sys`) & SR-IOV VF failover**, **Guest Network Service (`gns.dll`) & `AF_HYPERV` Winsock (`wshhyperv.dll`)**, **`virtdisk.dll` -> `vhdmp.sys` & Shared VHDX (`pvhdparser.sys`)**, guest synthetic input/debug drivers (`hyperkbd.sys`, `VMBusHID.sys`, `kd_02_1414.dll`), **`WinHvEmulation.dll`**, and Hyper-V's Gen-1/auxiliary VDEVs. Matching C11 structs and constants live in [`include/hv_drivers_private.h`](../include/hv_drivers_private.h).

---

## End-to-End Virtual Networking & Device Emulation Map

```mermaid
flowchart TB
    subgraph GuestVM["Guest VM (Ring 0 & User)"]
        NETVSC["netvsc.sys (EverParse NVSP v1..v6 + RNDIS + SR-IOV VF Team)"]
        GNS["gns.dll (RPC c6fce9d4-... 13 ops: Guest Compartments)"]
        INPUT["hyperkbd.sys (SynthKbd) · VMBusHID.sys (SynthHid) · kd_02_1414.dll"]
    end

    subgraph HostNet["Host Virtual Switch & VFP SDN Data Plane"]
        VMSW["vmswitch.sys (RNDIS <-> NBL Switch + VmsProxy.sys)"]
        VFP["vfpext.sys (Filter {F74F241B-...}: Decap -> Unified Flow -> Layers/Rules -> NAT -> Encap -> GFT)"]
        VFPCTL["vfpapi.dll (74 Vfc* Exports) & vfpctrl.exe -> IOCTL 0x223E00 (536-B Control Block)"]
        NIC["Physical NIC / SmartNIC Hardware (GFT Offload & SR-IOV VF)"]
    end

    subgraph StorageEmu["Virtual Disk, WHP Emulation & Gen-1 VDEVs"]
        VDISK["virtdisk.dll (31 IOCTLs 0x2Dxxxx) -> vhdmp.sys + pvhdparser.sys (SMB3 RSVD FSCTLs)"]
        WHPE["WinHvEmulation.dll (x86/x64 MMIO & I/O Port Instruction Emulator)"]
        GEN1["vmemulateddevices.dll · VmEmulatedNic.dll · VmEmulatedStorage.dll (Gen-1 i440BX/DEC21140/IDE)"]
    end

    NETVSC <-->|"VMBus NVSP"| VMSW
    NETVSC -. "NVSP 128/129 Hardware Bypass" .-> NIC
    VMSW <-->|"NDIS Forwarding Extension"| VFP --> NIC
    VFPCTL -->|"vmsif.dll -> \\.\VmSwitch"| VMSW
    GNS <-->|"HNS RPC 2bacbe6a-..."| HostNet
```

---

## Virtual Filtering Platform (`vfpext.sys` & `vfpapi.dll`) — Inside the SDN & NAT Data Plane

Every packet leaving Windows Sandbox over `<Networking>Enable</Networking>` (as well as every Azure / SDN VM packet) traverses **[`vfpext.sys`](../decompiled/c/vfpext/vfpext.c)** — an NDIS Hyper-V Virtual Switch forwarding extension (`L"VfpExt"`, Filter GUID **`{F74F241B-440F-4433-BB28-00F89EAD20D8}`**). Rather than evaluating hundreds of firewall, NAT, QoS, and load-balancer rules on every packet, VFP compiles multi-layer policy decisions into exact-match **Unified Flows** and optionally offloads them straight to SmartNIC hardware via **Generic Flow Tables (GFT)**.

### Packet Traversal Pipeline (`VfpReceiveNetBufferLists` / `VfpSendNetBufferLists`)

```mermaid
flowchart LR
    RX["1. NBL Entry\nVfpReceiveNetBufferLists (VM Tx)\nVfpSendNetBufferLists (VM Rx)"]
    DECAP["2. Tunnel Decap\nVfpDecapPacket\n(VXLAN / NVGRE / Geneve / DTLS)"]
    UF["3. Unified Flow Cache\nVfpGenerateUnifiedFlowIDFromPacket\n(5-tuple fast-path hit)"]
    PIPE["4. Slow-Path Policy Match (Miss)\nPort -> Layers -> Groups -> Rules\n(LPM / Classifier / Linear)"]
    ACT["5. Stateful Actions\nVfpAcquireNatEndpoint (SNAT / NAT464)\nVfpLb* (SLB) · VfpQos* · VfpCreateUnifiedFlow"]
    TX["6. Header Transpose & Encap\nVfpTransposeUnifiedFlowId\nVfpEncapPacket / VfpEncapPD"]
    GFT["7. Async Hardware Offload\nVfpGftOffloadUF -> NDIS Direct OID\n(SmartNIC exact-match bypass)"]

    RX --> DECAP --> UF
    UF -- "Hit" --> TX
    UF -- "Miss" --> PIPE --> ACT --> TX
    ACT -. "Eligible Flow" .-> GFT
```

1. **Multi-Layer Match-Action Engine:** Each virtual switch port hosts an ordered list of **Layers** (e.g., ACL, NAT, SLB, Encap), each containing **Groups** (`VfpSetGroupCondition`/`Option`) and **Rules** (`VfpMatchRuleLpm` longest-prefix match, `VfpMatchRuleClassifier`, or `VfpMatchRuleLinear`).
2. **Unified Flow Caching & Reconciliation:** The first packet of a connection walks all layers, merges every resulting action (permit, drop, NAT rewrite, tunnel encap, QoS mark) into a single **`VfpUnifiedFlow`** entry (`VfpCreateUnifiedFlow`), and caches it by 5-tuple so subsequent packets skip rule matching completely. When a policy rule changes, `VfpReconcileUnifiedFlows` updates or invalidates affected cached flows without dropping unrelated traffic.
3. **Outbound NAT / SNAT & NAT464:** For Windows Sandbox's Default Switch, `hostnetsvc.dll` programs NAT ranges into VFP via `vfpapi.dll`. On outbound miss, `VfpAcquireNatEndpoint` / `VfpAllocateNatPortBinding` dynamically allocates an external SNAT port from the port-binding table (notifying user mode via `VfpRegisterNatEventIrp` when a new port block is needed) and supports IPv6/IPv4 translation (`VfpUnprocessNat464`).
4. **Generic Flow Tables (GFT) & DTLS:** `VfpGft*` (95 functions) compiles eligible Unified Flows into NIC hardware offload entries via NDIS Direct OIDs (`VfpGftAllocateDirectOid`, `VfpGftUpdateOffloadedFlow`); `VfpDtls*` (37 functions) frames encrypted SDN overlay tunnels inside the switch.

### Control-Plane Wire Protocol (`vfpapi.dll` -> IOCTL `0x00223E00` -> `VfpDeviceIoControl`)

[`vfpapi.dll`](../decompiled/c/vfpapi/vfpapi.c) (`74` `Vfc*` exports) and [`vfpctrl.exe`](../decompiled/c/vfpctrl/vfpctrl.c) tunnel all VFP mutations through `vmswitch.sys` rather than a separate device object. `VmsSendFilterIoControlEx` allocates `536 + PayloadSize` bytes, fills the **536-byte (`0x218`) `VMS_FILTER_CONTROL_BLOCK`** via `VmsFillControlBlock`, copies the serialized VFP descriptor at `+0x218`, and submits **`IOCTL_VMSWITCH_FILTER_SEND` (`0x00223E00`)**:

```c
/* include/hv_drivers_private.h — vfpapi.dll::VmsFillControlBlock */
typedef struct _VMS_FILTER_CONTROL_BLOCK {
    uint8_t  ExtensionGuid[16]; /* +0x000: {F74F241B-440F-4433-BB28-00F89EAD20D8} */
    uint16_t SwitchName[128];   /* +0x010: NUL-terminated UTF-16LE switch GUID/name (256 B) */
    uint16_t PortName[128];     /* +0x110: NUL-terminated UTF-16LE port GUID/name (256 B) */
    uint16_t TargetId;          /* +0x210: 256 (0x0100) = VFP extension */
    uint16_t CommandCode;       /* +0x212: VFP_CMD_* dispatched by VfpDeviceIoControl */
    uint32_t Reserved;          /* +0x214: serialized VFP payload starts at +0x218 */
} VMS_FILTER_CONTROL_BLOCK;     /* sizeof == 0x218 (536 bytes) */
```

`VfpDeviceIoControl` dispatches `CommandCode` by 16-bit subsystem family:
- **`0x0041` / `0x0048`:** Packet/flow intercept event registration & teardown (`VfcInterceptEvent[Ex]`, `VfcDeregisterEventEx`).
- **`0x11xx` (Layers, Metadata & Ping):** Layer CRUD (`0x1101`/`0x1103`/`0x1105`), flow-address replacement (`0x1188`), metadata K/V (`0x11A0`/`0x11A2`), synthetic monitoring ping injection & responder (`0x11B1`–`0x11B5`).
- **`0x12xx` (Groups) & `0x13xx` (Rules) & `0x14xx` (Tuple Diagnostics):** Group CRUD/conditions/atomic replace (`0x1201`–`0x1209`), Rule CRUD/replace/reconcile (`0x1301`–`0x1305`, `0x1380`–`0x1386`), and diagnostic 5-tuple matching (`0x1402`–`0x1404`).
- **`0x21xx`–`0x22xx` (NAT):** NAT event IRP (`0x2103`), port-binding enumeration (`0x2104`), range withdrawal (`0x2201`), and flow flush (`0x2204`).
- **`0x31xx`–`0x33xx` (CA-PA Mappings & QoS):** Mapping events/removal (`0x3103`, `0x3201`), QoS queues & offload queries (`0x3302`–`0x3310`).
- **`0x40xx`–`0xC000` (Switch, Serialization, Global & DTLS):** Switch info & live-migration serialization (`0x4001`–`0x4004`), global GFT/multi-tenancy (`0x5201`, `0x5301`), port info (`0x6000`), port objects (`0x7001`–`0x700B`), DTLS deactivate & VM context teardown (`0xB001`, `0xB003`).

---

## Guest Synthetic Networking (`netvsc.sys`), SR-IOV VF Failover, GNS & `AF_HYPERV` Winsock

### `netvsc.sys` — EverParse-Hardened NVSP Protocol & Live SR-IOV Datapath Switching

Inside every Windows Hyper-V/Sandbox guest, [`netvsc.sys`](../decompiled/c/netvsc/netvsc.c) pairs with host `vmswitch.sys` + `VmSynthNic.dll` over VMBus. Because guest NIC drivers parse untrusted host/network control frames at `DISPATCH_LEVEL`, Windows 11 compiles all `netvsc.sys` NVSP wire validators using **EverParse** (formally verified memory-safe F*/Low* parsers calling `EverParseDefaultErrorHandler` on malformed lengths):

| NVSP Message | EverParse Validator / Wire Struct | Lifecycle Role |
| :---: | :--- | :--- |
| `1` -> `2` (`0x02`) | `ValidateNvspMessageInitComplete` (`_NVSP_MESSAGE_INIT_COMPLETE`) | Negotiates NVSP version (`v1`–`v6`) & `MaximumMdlChainLength` |
| `102` (`0x66`), `105` (`0x69`) | `ValidateNvsp1MessageSend{Receive,Send}BufferComplete` | Registers guest RX/TX GPADL ring buffers with host `vmswitch.sys` |
| `107` (`0x6B`) / `108` (`0x6C`) | `ValidateNvsp1MessageSendRndisPacket` / Complete | Streams NDIS packets wrapped in RNDIS headers over VMBus |
| `128` (`0x80`) & `129` (`0x81`) | `ValidateNvsp4MessageSendVfAssociation` & `ValidateNvspVmDataPath` | **Transparent SR-IOV VF Teaming:** host offers a PCIe SR-IOV VF (`VfSerialNumber`), `netvsc.sys` pairs it (`RndisVfFindTeamAdapterUnsafe`), and `RndisMSwitchVFDataPath` flips live TX/RX traffic directly onto the hardware VF — falling back seamlessly to VMBus during Live Migration with zero dropped TCP sessions |
| `132`–`134` (`0x84`–`0x86`) | `ValidateNvsp5Message{OidQueryExComplete,SubchannelRequest,SendIndirectionTable}` | Multi-queue RSS/VMQ VMBus subchannels & CPU indirection table |
| `135` (`0x87`) | `ValidateNvsp6MessagePdApiComplete` / `RequestSwitchDatapath` | PacketDirect (`PD`) zero-copy ring buffer (`AllocateCommonBuffer`, `CreateQueue`) |

### Guest Network Service (`gns.dll`) & `AF_HYPERV` Winsock Helper (`wshhyperv.dll`)

- **[`gns.dll`](../decompiled/c/gns/gns.c):** Configures network compartments, interfaces, and routes inside Utility VMs and Windows containers (`GNS{Add,Remove,Attach,Detach}Namespace`, `GNS{BeginAdd,CompleteAdd,Remove}Interface`). Exposes MIDL RPC server **`c6fce9d4-0b0e-49aa-a7ba-a6b217b52d16`** (`v1.0`, **13 opnums**: `0` `Request`, `1`–`6` `GnsRpc_{Enumerate,Create,Open,Modify,Delete,Close}Endpoint`, `7`–`12` `GnsRpc_{Enumerate,Create,Open,Modify,Delete,Close}Namespace`) while talking to host HNS over `2bacbe6a-051a-4524-b495-c26a9878fb2b`.
- **[`wshhyperv.dll`](../decompiled/c/wshhyperv/wshhyperv.c):** Winsock Helper DLL (`16` `WSH*` exports) translating user-mode `socket(AF_HYPERV [34], SOCK_STREAM, HV_PROTOCOL_RAW)` calls through `ws2_32.dll` -> `afd.sys` -> `hvsocket.sys`.
- **[`hnsdiag.exe`](../decompiled/c/hnsdiag/hnsdiag.c)** & **[`hnsproxy.dll`](../decompiled/c/hnsproxy/hnsproxy.c):** HNS diagnostic CLI and COM/RPC proxy stub.

---

## Virtual Disk Control Plane (`virtdisk.dll` -> `vhdmp.sys` & Shared VHDX `pvhdparser.sys`)

### Complete 1:1 `virtdisk.dll` -> `vhdmp.sys` IOCTL Lowering Table (`0x002Dxxxx`)

Every public Win32 Virtual Disk API in [`virtdisk.dll`](../decompiled/c/virtdisk/virtdisk.c) lowers directly to a `FILE_DEVICE_MASS_STORAGE` (`0x2D`) IOCTL handled by `vhdmp.sys::VhdmpiVhdControlObjectDeviceControlHandler`:

| `vhdmp.sys` IOCTL | `virtdisk.dll` API | `vhdmp.sys` IOCTL | `virtdisk.dll` API |
| :---: | :--- | :---: | :--- |
| `0x002D1080` | `GetNtDiskNumber` (`STORAGE_GET_DEVICE_NUMBER`) | `0x002D19C6` | `GetVirtualDiskMetadata` |
| `0x002D118C` | `GetStorageDependencyInformation` | `0x002D19C9` | `SetVirtualDiskMetadata` |
| `0x002D191C` | `AttachVirtualDisk` (Surface) | `0x002D19CC` | `DeleteVirtualDiskMetadata` |
| `0x002D1920` | `DetachVirtualDisk` (Unsurface) | `0x002D19D2` | `ReadRawDataFromVirtualDisk` |
| `0x002D1924` | `CreateVirtualDisk` (VHD/VHDX) | `0x002D19D4` | `AddVirtualDiskParent` |
| `0x002D1930` | `GetVirtualDiskOperationProgress` | `0x002D19DC` | `GetAllAttachedVirtualDiskPhysicalPaths` |
| `0x002D1934` | `GetVirtualDiskPhysicalPath` | `0x002D19E8` | `QueryChangesVirtualDisk` (RCT) |
| `0x002D1940` | `GetVirtualDiskInformation` | `0x002D1A08` | `RawSCSIVirtualDisk` |
| `0x002D1944` | `SetVirtualDiskInformation` | `0x002D1A44`/`48` | `TakeSnapshotVhdSet` |
| `0x002D1948` | `CompactVirtualDisk` | `0x002D1A4C` | `DeleteSnapshotVhdSet` |
| `0x002D194C` | `MergeVirtualDisk` | `0x002D1A54` | `CreateVirtualDisk` (`.vhds` VHD Set) |
| `0x002D1950` | `ResizeVirtualDisk` | `0x002D1A58` | `ModifyVhdSet` |
| `0x002D1954` | `ForkVirtualDisk` | `0x002D1A68` | `ApplySnapshotVhdSet` |
| `0x002D1958` | `MirrorVirtualDisk` | `0x002D1978` | `CompleteForkVirtualDisk` |
| `0x002D195C` | `BreakMirrorVirtualDisk` | `0x002D592C` | `FindVirtualDiskShimForFile` |
| `0x002D19C2` | `EnumerateVirtualDiskMetadata` | | |

### How Shared / Proxy VHDX (`.vhds`) Works Over SMB3 (`pvhdparser.sys`)

When two clustered VMs share a single virtual disk over SMB3 Scale-Out File Server (SOFS), `vhdmp.sys` loads **[`pvhdparser.sys`](../decompiled/c/pvhdparser/pvhdparser.c)** (`\Device\PVhdParser`, resolved via `0x002D592C`). Instead of issuing raw file reads/writes (which would break SCSI persistent reservations across cluster nodes), `pvhdparser.sys` encapsulates guest SCSI SRBs and Storage QoS queries inside **Remote Shared Virtual Disk (RSVD)** SMB3 FSCTLs (`PVhdFillTunneledIrp`, `PVhdReadWriteIoIssueRetrieveStatusRequestFsctl`):
- **`0x00090304`** (`FSCTL_SVHDX_SYNC_TUNNEL_REQUEST`): Synchronous RSVD control & disk-metadata operations.
- **`0x00090350`** (`FSCTL_SVHDX_ASYNC_TUNNEL_REQUEST`): Asynchronous SCSI SRB & read/write I/O tunneling.
- **`0x00090364`** (`FSCTL_SVHDX_SET_INITIATOR_INFORMATION`): Initiator identity / retrieve-status completion.

---

## Guest Synthetic Input & Kernel Debug (`hyperkbd.sys`, `VMBusHID.sys`, `kd_02_1414.dll`)

- **Synthetic Keyboard ([`hyperkbd.sys`](../decompiled/c/hyperkbd/hyperkbd.c)):** Processes VMBus keyboard packets in `HkEvtChannelProcessPacket`, immediately calling `__fastfail(0x3A)` if any packet fails length or type checks. Also watches PS/2 Set-1 modifier scancodes (`0x1D` Ctrl, `0x2A` LShift, `0x36` RShift, `0x38` Alt) in `HkProcessCrashDump` so a host hotkey can trigger a guest bugcheck crash dump (`\hyperkbd\crashdump`):
  ```c
  /* include/hv_drivers_private.h — hyperkbd.sys wire layout */
  typedef struct _SYNTH_KBD_KEYSTROKE_MSG {
      uint32_t MessageType; /* +0x00: 1=ProtoReq, 2=ProtoResp (min 8B), 3=Keystroke (min 12B) */
      uint16_t MakeCode;    /* +0x04: PS/2 Set-1 scancode */
      uint16_t Reserved;    /* +0x06 */
      uint32_t Flags;       /* +0x08: bit 1=Break(KeyUp), bit 2=E0, bit 3=E1 */
  } SYNTH_KBD_KEYSTROKE_MSG; /* sizeof == 12 (0x0C) */
  ```
- **Synthetic HID ([`VMBusHID.sys`](../decompiled/c/VMBusHID/VMBusHID.c)):** `OnReceiveVMBusMessage` maps the VMBus IRP MDL and dispatches `*(uint32_t *)Payload < 5` across a 5-slot `InputMessageHandlers[5]` table (`0` Protocol Request, `1` Protocol Response, `2` Initial Device Info, `3` Initial Device Info Ack, `4` Input Report).
- **Hyper-V Synthetic KDNET (`kd_02_1414.dll`):** PCI Vendor `0x1414` (Microsoft) kernel-debugger transport DLL (`KdInitializeLibrary`) enabling KDNET debugging over synthetic Hyper-V NICs.

---

## WHP Instruction Emulation (`WinHvEmulation.dll`) & Gen-1 vs. Gen-2 Devices

### Why WHP VMMs Need `WinHvEmulation.dll`

When a guest executing under Windows Hypervisor Platform (`WinHvPlatform.dll`, e.g., QEMU, VirtualBox, or custom VMMs) touches a trapped MMIO or I/O-port address, the hypervisor exits to user mode with raw x86/x64 instruction bytes (`WHV_MEMORY_ACCESS_CONTEXT` / `WHV_X64_IO_PORT_ACCESS_CONTEXT`) rather than decoded register values. [`WinHvEmulation.dll`](../decompiled/c/WinHvEmulation/WinHvEmulation.c) (`WHvEmulator{Create,Destroy}Emulator`, `WHvEmulatorTry{Io,Mmio}Emulation`) spares every VMM from writing an x86-64 instruction decoder:
- Maintains an opaque `WHV_EMULATOR` (`EmulatorWrapper` + `EmulatorVp`), stores the caller `Context` at `+0x78`, decodes instruction prefixes/ModRM/SIB/`REP` semantics, fetches/stores guest memory and registers through the caller's `WHV_EMULATOR_CALLBACKS`, and reports updated state or fault injection via `WHV_EMULATOR_STATUS`.

### Gen-1 Legacy Emulation vs. Gen-2 Synthetic & Auxiliary VDEVs

Windows Sandbox and modern Hyper-V VMs use **Generation 2** (UEFI + pure VMBus synthetic devices with zero legacy chipset traps). Hyper-V retains **Generation 1** emulation in three VDEV DLLs alongside auxiliary enterprise components:

| Component | Architecture & Role |
| :--- | :--- |
| **[`vmemulateddevices.dll`](../decompiled/c/vmemulateddevices/vmemulateddevices.c)** | Gen-1 motherboard chipset VDEVs: i440BX `PciBusDevice`, `IsaBusDevice`, 8237 `DmaControllerDevice`, 8259A `PicDevice`, 8254 `PitDevice`, `I8042Device` + `Ps2Mouse`, `SuperIoDevice`, and VGA `VideoDevice` (`IVideoVdev`) |
| **[`VmEmulatedNic.dll`](../decompiled/c/VmEmulatedNic/VmEmulatedNic.c)** & **[`VmEmulatedStorage.dll`](../decompiled/c/VmEmulatedStorage/VmEmulatedStorage.c)** | Gen-1 legacy DEC 21140 (Tulip) Ethernet (`EthernetCard` / `IEthernetVDev`) and PIIX4 IDE + Floppy (`IdeControllerDevice`, `IdeHardDrive`, `IdeOpticalDrive`, `FloppyControllerDevice`) |
| **[`vmsynthfcvdev.dll`](../decompiled/c/vmsynthfcvdev/vmsynthfcvdev.c)** | Synthetic Fibre Channel (NPIV) VDEV (`SynthFcVdev`, `SynthFcLun`, `VmSynthFcWwn`, `StorageVDevMigrationImpl`) |
| **[`ActivationVdev.dll`](../decompiled/c/ActivationVdev/ActivationVdev.c)** | Automatic Virtual Machine Activation (AVMA) VDEV (`CSppActivationVDev`, `CSppIAResponse`, Warbird-protected SPP licensing over VMBus) |
| **[`vmictimeprovider.dll`](../decompiled/c/vmictimeprovider/vmictimeprovider.c)** | Guest `W32Time` plugin (`TimeProv{Open,Command,Close}`) synchronizing guest clocks from the Hyper-V TimeSync IC |
| **`vmconnect.exe`**, **[`vmstaging.dll`](../decompiled/c/vmstaging/vmstaging.c)** & **[`HyperVSysprepProvider.dll`](../decompiled/c/HyperVSysprepProvider/HyperVSysprepProvider.c)** / **[`UtilityVmSysprep.dll`](../decompiled/c/UtilityVmSysprep/UtilityVmSysprep.c)** | Enhanced Session RDP client (`AxMsRdpClient9NotSafeForScripting`, `Feature_HvcHighVtlHvSockets`), WebAuthn redirection staging, and guest Sysprep (`HyperVGeneralize`, `HyperVSpecialize{Offline,Online}`) |

> [!NOTE]
> Excluded from [`scripts/binaries.jsonc`](../scripts/binaries.jsonc) due to `msdl.microsoft.com` 404s: `vfpext.sys` (PE 404 / PDB public), `VmEmulatedStorage.dll` (PE 404 / PDB public), `kd_02_1414.dll` (PDB 404), and `convertvhd.exe` (PDB 404).
