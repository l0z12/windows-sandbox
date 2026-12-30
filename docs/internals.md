# Architecture Overview

> [README](../README.md) · **Architecture** · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

End-to-end architecture of **Windows Sandbox** on Windows 11 (`10.0.26300.10251`, Store AppX `v0.8.114.0`, x64), from the WinUI 3 / CLI frontend down to the Hyper-V Utility VM and guest agents.

---

## High-Level Overview

Windows Sandbox is **not** a traditional pre-built Hyper-V VM with a static multi-gigabyte `.vhdx` image, nor is it a process-isolated container ("Argon"). Internally, Microsoft's Container Manager Service (`CmService.dll`, codename **`clem`**) classifies it as a **Krypton** container: a lightweight, disposable **Hyper-V Utility VM** combining:

1. **Modern decoupled UI/CLI/Server frontend** (`.NET 9` + WinUI 3 + gRPC over Named Pipe, updated via Microsoft Store).
2. **Dynamic OS Base Layer** synthesized from the host's own `%SYSTEMDRIVE%` using **WCIFS** (`wcifs.sys`) sparse placeholder reparse points and **Bind Filter** (`bindflt.sys`) batched mappings—avoiding a full Windows OS copy.
3. **4-Level Differencing Storage + Saved-State Snapshot + In-Memory Zygote Clone** (`SnapshotSavedState.vmrs` + `UtilityVmTemplate`), allowing a full Windows 11 desktop to boot in ~2–3 seconds.
4. **Hyper-V Integrated Scheduler + vSMB DirectMap**, allowing the host kernel to schedule guest vCPUs as host threads and share immutable host OS RAM pages directly into the guest via SLAT/EPT.
5. **Virtual SMB (`vSMB`)** for the read-only OS share, user `<MappedFolders>`, host GPU `DriverStore` (GPU-PV), and Microsoft Edge—plus **Synthetic RDP over Named Pipe (`\\.\pipe\<VMId>`)** so graphics, audio, camera, printers, and clipboard work even with networking disabled.

```mermaid
flowchart TD
    subgraph UserSpace["Layer 1: Modern Store AppX (.NET 9 / WinUI 3)"]
        Launcher["WindowsSandbox.exe (System32 Redirector / Classic Fallback)"]
        UI["WindowsSandboxRemoteSession.exe (WinUI 3 + Embedded MSTSC ActiveX)"]
        CLI["wsb.exe (start / list / exec / share / stop / connect / ip)"]
        Server["WindowsSandboxServer.exe (ASP.NET Core Kestrel gRPC Server)"]
    end

    subgraph WinRTBridge["Layer 2: UDK / Out-of-Proc WinRT Bridge"]
        UDK["SandboxUDK.dll -> windowsudk.shellcommon.dll"]
        MWVM["ManagedWindowsVM.exe (WinRT Server, IdentityType=5)"]
        CmClient["cmclient.dll (Cms* RPC Client API)"]
    end

    subgraph HostServices["Layer 3: Host Container & Virtualization Services"]
        CmSvc["CmService.dll (svchost -k LocalSystemNetworkRestricted)"]
        ImgWorker["cmimageworker.exe + wcimage.dll (PBL / WIM / DISM)"]
        HCS["vmcompute.exe (Host Compute Service + UtilityVmTemplate)"]
        VMWP["vmwp.exe (VM Worker Process + Synthetic RDP + vSMB)"]
        HNS["HNS / computenetwork.dll (NAT Switch)"]
    end

    subgraph Kernel["Layer 4: Host Kernel & Hypervisor"]
        WCIFS["wcifs.sys (Layered Placeholder FS)"]
        BindFlt["bindflt.sys (Bind / .bcf Mappings)"]
        HvSock["hvsocket.sys + vmbus.sys + Vid.sys"]
        VHD["vhdmp.sys + storvsp.sys (Differencing VHDX)"]
        VSwitch["vmswitch.sys (Virtual NAT Switch)"]
    end

    subgraph Guest["Layer 5: Inside Sandbox Utility VM (Krypton)"]
        GCS["VmComputeAgent.exe (HCS Guest Agent)"]
        CmAgent["CmAgent.dll (Snapshot / FirstBoot / HotPatch RPC)"]
        SetupAgent["wcsetupagent.exe (WNF Restore / Account / Logon)"]
        GuestRDP["TermService / rdpcorets.dll / rdpinit.exe / rdpclip.exe"]
    end

    Launcher -- "Feature_UndockedWindowsSandboxParity" --> UI
    UI -- "gRPC over \\.\pipe\wsandbox\{UserMD5}-{OwnerMD5}" --> Server
    CLI -- "gRPC over Named Pipe" --> Server
    Server --> UDK --> MWVM --> CmClient
    CmClient -- "ALPC / RPC" --> CmSvc
    CmSvc --> ImgWorker
    CmSvc -- "Hcs* JSON API" --> HCS --> VMWP
    CmSvc -- "Hcn* JSON API" --> HNS --> VSwitch
    CmSvc -- "BfSetupFilterBatched / Wci*" --> BindFlt
    CmSvc --> WCIFS
    VMWP --> HvSock
    VMWP --> VHD
    UI -- "RDP via rdpbase.dll -> \\.\pipe\{VMId}" --> VMWP
    VMWP <-- "VMBus / HvSocket / vSMB" --> Guest
    CmSvc <-- "HvSocket RPC" --> CmAgent
    HCS <-- "HvSocket" --> GCS
    GCS --> SetupAgent
    VMWP <-- "Synthetic RDP over VMBus" --> GuestRDP
```

---

## Layer 1: Launchers & Modern Store AppX Architecture

### Inbox `WindowsSandbox.exe` Redirector vs. Classic Fallback
`wWinMain` in [`WindowsSandbox.exe`](../decompiled/c/WindowsSandbox/) (`windows\containers\disposablevm\exe\main.cpp`) bridges the inbox Win32 launcher and the Store-updated AppX while retaining backward compatibility:

- `.wsb` files remain associated with `C:\Windows\System32\WindowsSandbox.exe "%1"` (`HKLM\SOFTWARE\Classes\Windows.Sandbox\shell\open\command`).
- On launch, `wWinMain` checks WIL feature `Feature_UndockedWindowsSandboxParity` and registry value `DisableStoreApp`.
- When enabled (default on Build 26300), it invokes `RunSandboxAppInstaller()` -> `Sandbox::Server::StoreAppInstaller::Start()` to hand execution off to the `MicrosoftWindows.WindowsSandbox` Store package.
- If `DisableStoreApp != 0` or Store handoff fails, `WindowsSandbox.exe` falls back to its built-in classic `Sandbox::Server::Orchestrator`, which calls `CmsCreateContainer(id, 5, ...)` directly via `cmclient.dll` and spawns [`WindowsSandboxClient.exe`](../decompiled/c/WindowsSandboxClient/) (wrapping it in an **AppContainer** via `CreateAppContainerProfile` when `<ProtectedClient>Enable</ProtectedClient>` is configured).

### Modern AppX Components
The `.NET 9` (`net9.0-windows10.0.26100.0`) Store package (`AppxManifest.xml`) exposes three execution aliases backed by shared libraries:

| Assembly | Role | Key Internals |
|---|---|---|
| [`WindowsSandboxServer`](../decompiled/cs/WindowsSandboxServer/) | Per-user VM host daemon | Runs ASP.NET Core Kestrel (`HttpProtocols.Http2`) over Named Pipe `\\.\pipe\wsandbox\<MD5(UserSID)>-<MD5(OwnerSID)>` (`CurrentUserOnly = true`). Hosts gRPC service `SandboxCore` (`CoreService.cs`) and `SandboxManager`. Auto-shuts down 10 seconds after the last sandbox exits. |
| [`WindowsSandboxRemoteSession`](../decompiled/cs/WindowsSandboxRemoteSession/) | WinUI 3 GUI & RDP viewer | Connects to `WindowsSandboxServer` over gRPC (auto-spawning it via `ClientConnectionFactory.ConnectToServer()` if absent). Embeds the ActiveX MSTSC RDP client (`IMsRdpClient10`, CLSID `A0C63C30-F08D-4AB4-907C-34905D770C7D`) via `RdpClientControl.cs`. Supports runtime toggling of Clipboard/Audio/Camera/Printers (by disconnecting, updating `AdvancedSettings9`, and reconnecting) and Sandbox Manager multi-profile UI (`Feature_WindowsSandboxManager`). |
| [`wsb`](../decompiled/cs/wsb/) | Scriptable CLI | Implements `start`, `list`, `exec` (`--run-as System` or `ExistingLogin`), `share` (live folder mapping), `stop`, `connect` (attaches `WindowsSandboxRemoteSession.exe --id <guid>`), and `ip` over the same gRPC pipe. |
| [`SandboxCommon`](../decompiled/cs/SandboxCommon/) & [`SandboxGrpc`](../decompiled/cs/SandboxGrpc/) | Config, Policy & Protobuf | XML `<Configuration>` serializer (`WsbRecipe.cs`), Group Policy validator (`GroupPolicy.cs`), and gRPC client/server plumbing. |
| [`SandboxUDK`](../decompiled/cs/SandboxUDK/) | WinRT Projection | Projects the internal Windows UDK `WindowsUdk.Security.Isolation.ManagedWindowsVM` API to C#. |

> [!TIP]
> **Extended `.wsb` schema (`WsbRecipe.cs`):** In addition to documented tags (`vGPU`, `Networking`, `AudioInput`, `VideoInput`, `PrinterRedirection`, `ClipboardRedirection`, `MemoryInMB` [default `4096`], `ProtectedClient`, `MappedFolders`, `LogonCommand`), the modern schema also parses `SmartCardRedirection`, `FullScreenMode`, `RdpTransport` (`NamedPipe` [default], `Local`, `TCP`), `RailMode` (RemoteApp seamless windows), `RebootSupport` (default `true`), `PersistenceSupport`, `AccountUser`, and `AccountPassword`.

---

## Layer 2: `ManagedWindowsVM.exe` WinRT Bridge & `cmclient.dll`

`WindowsSandboxServer.exe` does **not** talk to HCS or `CmService` directly. Instead:

1. `SandboxVMCreator.Create()` instantiates `WindowsUdk.Security.Isolation.ManagedWindowsVM` with a `VMOptions` object:
   - `DisplayName = "WindowsSandbox"`, `MaxMemoryMB`, `NetworkingMode = VMNetworkingMode.Nat`
   - `VirtualGpuOptions`: `MirroringKind = AllGpus`, `VendorExtensionsEnabled = true`
   - Two `HyperVSocketServiceConfiguration` GUIDs:
     - `LSMServiceId`: `F58797F6-C9F3-4D63-9BD4-E52AC020E586` (Local Session Manager / RDP)
     - `NLMServiceId`: `A715AC94-B745-4889-9A0F-772D85A3CFA4` (Network List Manager)
2. WinRT activation routes `WindowsUdk.Security.Isolation.*` through `windowsudk.shellcommon.dll` to the out-of-process WinRT server `Windows.Internal.Security.Isolation.ManagedWindowsVMServer` → [`ManagedWindowsVM.exe`](../decompiled/c/ManagedWindowsVM/) (`IdentityType = 5`).
3. `ManagedWindowsVM::CreateContainer` (`onecore\base\gendrv\silos\managedwindowsvm\lib\managedwindowsvmimpl.cpp`) builds a `_CMS_CONTAINER_PROPERTIES` structure (`ClientId = 9`, `ContainerType = 1` [Krypton VM], caller User SID for RDP access, HvSocket security descriptors, vGPU config, memory limit) and calls [`cmclient.dll`](../decompiled/c/cmclient/) (`CmsCreateContainer`, `CmsCreateActivity`, `CmsStartActivityAsync`, `CmsMapFolderToContainerEx`, `CmsAddHostNetworkToContainer`, `CmsCreateProcessInContainer`, `CmsTerminateContainer`).
4. **In-guest Reboot Support:** When `ManagedWindowsVM` fires `TerminatedReasonChanged` with `UserInitiatedShutdownForReboot`, `SandboxVM.Reboot()` constructs a *new* `ManagedWindowsVM(options, _vm.Storage)` reusing the existing `VMStorage` handle—preserving the differencing `sandbox.vhdx` across the guest reboot while re-running `PrepareVM()`.

---

## Layer 3: Container Manager Service (`CmService.dll`) & The Fast-Boot Pipeline

[`CmService.dll`](../decompiled/c/CmService/) (running in `svchost.exe -k LocalSystemNetworkRestricted`, `Start = 2` Automatic) is the central orchestrator (`onecore\base\gendrv\silos\clem\`). It manages five core subsystems: **Base Image/Layer Builder**, **4-Level Differencing Storage & Zygote Snapshots**, **HCS Utility VM Creation**, **vSMB Sharing & BindFlt/WCIFS Silos**, and **Dynamic Memory & Power/QoS Management**.

### Dynamic Base OS Image Construction
When Windows Sandbox is enabled or Windows Update services the host OS, `CmService.dll` (`DeploymentManager` / `BaseImage::Materialize` / `LayerManager`) builds a lightweight OS base layer without duplicating gigabytes of Windows:

1. **Source WIM / Portable Base Layer:** `DeploymentManager::GetWimPath()` locates `C:\Windows\Containers\serviced\WindowsDefenderApplicationGuard.wim` (or `C:\Windows\Containers\WindowsDefenderApplicationGuard.wim`).
2. **Worker Process Expansion:** `CmService.dll` spawns [`cmimageworker.exe`](../decompiled/c/cmimageworker/) (`deploy`, `expandpbl`, `applyadjustments`, `cleanup`), which calls [`wcimage.dll`](../decompiled/c/wcimage/) (`WcExpandContainerWim`, `WcProcessContainerLayer`, `WcCreateContainerImageFromPortableBaseLayer`) and `DismApi.dll` to expand the base layer into `C:\ProgramData\Microsoft\Windows\Containers\Layers\<LayerGuid>\`.
3. **Ghost Files via WCIFS (`wcifs.sys`):**
   - Registry metadata (`HKLM\SOFTWARE\Microsoft\Windows NT\CurrentVersion\Containers\CmService\Layers\<LayerGuid>`):
     ```json
     {
       "LayeringMode": "Wcifs",
       "WcifsConfiguration": {
         "LayerDescriptors": [
           { "LayerId": "6af57529-d6d7-4402-a31c-0828ede9e6f7", "Path": "%SYSTEMDRIVE%" }
         ]
       },
       "OverlayDirectories": [
         { "RelativePath": "Windows\\Servicing\\Packages" },
         { "RelativePath": "Windows\\WinSxS" }
       ],
       "MapEdge": true,
       "CreateZygote": true,
       "FirstBootActions": 1,
       "SysprepActions": 1,
       "SnapshotActions": 1
     }
     ```
   - Inside `Files\Windows\System32\`, nearly all files (~99%) carry `SparseFile | ReparsePoint | Offline` attributes—**WCIFS placeholders** backed directly by the host's `C:\`. Only OS-serviced/updated binaries (e.g., `kernel32.dll`) are materialized and hardlinked to `Files\Windows\WinSxS\`.
   - `Hives\{SYSTEM,SOFTWARE,SAM,SECURITY,DEFAULTUSER}_BASE` are NTFS symlinks (`0xa000000c`) pointing to `Files\Windows\System32\Config\*`.
   - `dotnet.bcf` (~550 KB) is a **Batched Configuration File** loaded into [`bindflt.sys`](../decompiled/c/bindflt/) via `BfSetupFilterBatched` (`Silo::SetupBatchedBinding`).
   - `Specialization\config.json` tracks host UI/Speech languages, `.NET` config, HotPatching state, boot feature hash, and Microsoft Edge version so `CmService` knows when to rebuild or re-specialize the layer.

### The 4-Level Storage Chain, Disk Snapshot, and In-Memory Zygote Clone
Under `HKLM\SOFTWARE\Microsoft\Windows NT\CurrentVersion\Containers\CmService`, `FirstBootOperation`, `SysprepOperation`, `SnapshotOperation`, and `Zygote::Save` maintain a 4-level storage hierarchy that allows Windows Sandbox to boot a full Windows desktop in ~2–3 seconds:

```mermaid
flowchart LR
    L0["Level 0: Base Layer\nLayers\\{BaseLayerGuid}\nWCIFS placeholders -> Host C:\\\n+ BindFlt (dotnet.bcf)"]
    L1["Level 1: First-Boot + Sysprep VHDX\nContainerStorages\\{FirstBootGuid}\nsandbox.vhdx (80 GB dynamic)\n+ sandbox.vmgs (4 MB UEFI state)"]
    L2["Level 2: Saved Snapshot\nContainerStorages\\{SnapshotGuid}\ndiff sandbox.vhdx\n+ SnapshotSavedState.vmrs (saved RAM)"]
    L3["Level 3: In-Memory Zygote Template\nContainerStorages\\{ZygoteGuid}\ndiff sandbox.vhdx\n+ CatRoot bind mapping\nHCS UtilityVmTemplate (RAM CoW)"]
    L4["Level 4: Per-Session Runtime VM\nContainerStorages\\{SessionGuid}\nUser-owned diff sandbox.vhdx\n(Deleted on Sandbox exit)"]

    L0 -- "Cold boot (Type=1)\nFirstBoot + Sysprep" --> L1
    L1 -- "CmAgent: PrepareForSnapshot\n+ OptimizeSnapshot\nHcsSaveComputeSystem(Snapshot)" --> L2
    L2 -- "Restore + HotPatch Sync\nHcsSaveComputeSystem(AsTemplate)" --> L3
    L3 -- "Instant Clone (Type=3)\nUser launches Sandbox" --> L4
```

1. **Cold Boot & First-Boot / Sysprep (`ComputeSystemCreateType = 1`):** `CmService` creates a dynamic 80 GB `sandbox.vhdx` + 4 MB `sandbox.vmgs` (`HcsCreateEmptyGuestStateFile`), boots the VM once from the base layer, waits via **HvSocket RPC** to guest [`CmAgent.dll`](../decompiled/c/CmAgent/) (`WaitForFirstBootExperienceComplete`), and shuts it down cleanly.
2. **Disk-Backed Snapshot (`SnapshotSavedState.vmrs`):** `SnapshotOperation` boots a differencing child VHDX, invokes `CmAgent::PrepareForSnapshot` (which runs [`wcsetupagent.exe`](../decompiled/c/wcsetupagent/) `PrepareForSnapshot`: waits on `Global\SC_AutoStartComplete`, settles 10 s, clears `HKLM\System\Setup\Respecialize`), calls `CmAgent::OptimizeSnapshot` (memory compaction/quiesce), and calls `HcsSaveComputeSystem` (`SaveAsSnapshotAsync`) to save guest RAM & device state into `SnapshotSavedState.vmrs` (`MemoryMaximumMb = 1024`).
3. **In-Memory Zygote Template (`SaveAsTemplate`):** `ZygoteOperation` restores the snapshot on another differencing VHDX, syncs host HotPatches via `CmAgent::UpdateHotPatches2`, and calls `HcsSaveComputeSystem` with `SaveOptions { SaveType = AsTemplate }` (`SaveAsTemplateAsync`). HCS (`vmcompute.exe::UtilityVmTemplateOrchestrator`) holds this VM as a **copy-on-write memory template**.
4. **Instant Session Clone (`ComputeSystemCreateType = 3`):** When a user starts Windows Sandbox, `GenerateVirtualMachineCreateSchema` specifies the `ZygoteId` template (or falls back to `Type = 2`, restoring `SnapshotSavedState.vmrs`) backed by a fresh, disposable user-owned differencing `sandbox.vhdx`. All guest disk writes land solely in that differencing VHDX and are wiped on termination.

---

## End-to-End Startup & Specialization Sequence

```mermaid
sequenceDiagram
    participant User as User / WindowsSandboxRemoteSession.exe
    participant Srv as WindowsSandboxServer.exe
    participant MWVM as ManagedWindowsVM.exe
    participant CM as CmService.dll
    participant HCS as vmcompute.exe / vmwp.exe
    participant Guest as Sandbox VM (VmComputeAgent / wcsetupagent / RDP)

    User->>Srv: gRPC StartSandbox(.wsb XML, ownerPid) over \\.\pipe\wsandbox\...
    Srv->>MWVM: new ManagedWindowsVM(VMOptions) + CreateRunningReference()
    MWVM->>CM: CmsCreateContainer(Krypton) + CmsStartActivityAsync()
    CM->>HCS: HcsCreateComputeSystem(Clone Zygote / Restore .vmrs, vSMB "os", EnhancedModeVideo Pipe, IntegratedScheduler)
    HCS->>Guest: Clone RAM CoW + attach diff sandbox.vhdx + start vCPUs
    CM->>HCS: MapHostDriverStoresToContainer (vSMB -> HostDriverStore) + UpdateVirtualGpu
    CM->>HCS: MapEdgeToContainer (vSMB -> Edge & EdgeWebView)
    CM->>HCS: AddNetworkToContainer (HNS NAT Endpoint -> vmswitch.sys)
    CM-->>MWVM: Container Running
    MWVM-->>Srv: VMRunningReference Ready

    Note over Srv,Guest: Post-restore guest specialization via HcsCreateProcess (VmComputeAgent.exe)
    Srv->>Guest: net user WDAGUtilityAccount {RandomGUID} /active:yes
    Srv->>Guest: wcsetupagent.exe AddUserToUsersGroup & AddUserToAdminGroup
    Srv->>Guest: reg add (NewNetworkWindowOff, ShowLockOption=0, ShowTaskViewButton=0)
    Srv->>Guest: wcsetupagent.exe NotifyRestoreComplete (publishes WNF 0x1588012EA3BC0875)
    Srv->>CM: ShareFolder() -> HcsModifyComputeSystem (vSMB Share + Guest MappedDirectory)
    Srv-->>User: RdpClientConfig (VMId, Username, RandomGUID Password, Transport=NamedPipe)

    User->>HCS: rdpbase.dll NamedPipeConnector -> \\.\pipe\{VMId}
    HCS->>Guest: Synthetic RDP Device over VMBus -> TermService / rdpinit.exe
    Guest-->>User: Interactive Windows 11 Desktop (Clipboard/Audio/Camera/Printers via RDP)

    par Background Logon Commands
        Srv->>Guest: wcsetupagent.exe WaitForUserLogon (waits for WNF logon signal)
        Srv->>Guest: Execute LogonCommand entries in ExistingLogin session
    end
```

---

## Deep-Dive Into Key Subsystems

### Compute, Memory Sharing & Dynamic Reclamation
`GenerateVirtualMachineCommonCreateSchema` and `MemoryManager` in [`CmService.dll`](../decompiled/c/CmService/) minimize Sandbox CPU and RAM footprint through three mechanisms:

- **Integrated Scheduler:** Enabled via `IsIntegratedSchedulerEnabled()` (`CmService.dll`), allowing the host Windows scheduler (`ntoskrnl.exe`) to schedule Sandbox vCPUs directly as host threads—avoiding traditional Hyper-V double-scheduling overhead.
- **vSMB DirectMap (Zero-Copy OS RAM):** `ConfigureVsmbSettings()` exposes the Base Layer as read-only vSMB share `"os"` with **DirectMap** (`DirectMapMaxMemoryMb`, `DirectMapFaultClusterSizeShift`). Inside `vmwp.exe`, `VidPrefetchDirectMapRanges` (via `Vid.sys`) maps host physical pages backing immutable OS binaries directly into the guest's SLAT/EPT page tables so the host and Sandbox share a single physical copy of Windows DLLs.
- **Memory Overcommit & Active Reclamation:** `AllowOvercommit`, `EnableDeferredCommit`, and `EnableColdDiscardHint` are enabled on the VM. `CmService.dll::MemoryManager` subscribes to host memory-pressure WNF notifications (`OnMemoryUsageChanged`) and dynamically adjusts the VM's memory-hosting process via `NtSetInformationProcess` (`ReprioritizeContainerPrivateWorkingSet`, `PiecemealEmptyContainerPrivateWorkingSet`, `OutSwapContainer`, and `InSwapContainer` on resume).

### File, Driver & Application Sharing (`vSMB`)
All host-to-guest file sharing in Windows Sandbox uses **Virtual SMB (`vSMB`) over VMBus** (not RDP drive redirection `rdpdr.sys` or Plan 9 `p9rdr.sys`):

- **User `<MappedFolders>` & Live `wsb share`:** `ContainerObject::MapOrUpdateSharedFolderInternal()` generates an HCS `ModifySettingRequest` (`GenerateVirtualMachineMapFolderJson`) targeting `VirtualMachine/Devices/VirtualSmb/Shares` paired with a guest `MappedDirectory` request. Inside the guest, [`VmComputeAgent.exe`](../decompiled/c/VmComputeAgent/) mounts the vSMB share directly at the target guest path (defaulting to `C:\Users\WDAGUtilityAccount\Desktop\<FolderName>`), enforcing read-only vs. read-write at the host vSMB server.
- **vGPU (GPU Paravirtualization / GPU-PV):** Before enabling the virtual GPU, `ContainerObject::UpdateGpuConfigurationInternal()` calls `MapHostDriverStoresToContainer()`, which enumerates the host driver store (`DriverStoreEnumNodesW`) and maps it read-only via vSMB to `C:\Windows\System32\HostDriverStore` inside the guest. The guest's paravirtualized `dxgkrnl` loads the exact host GPU drivers straight from that share.
- **Microsoft Edge & EdgeWebView:** `ContainerObject::MapEdgeToContainer()` maps `C:\Program Files (x86)\Microsoft\Edge` and `EdgeWebView` read-only via vSMB into the guest so the host's up-to-date browser runs inside the Sandbox with zero extra disk usage.
- **Named Pipe Mapping:** `GenerateVirtualMachineMapNamedPipeJson()` exposes host named pipes into the guest through vSMB's IPC pipe bridge (`\\?\VMSMB\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\IPC$\`).

### Display, Audio, Camera, Clipboard & Printers (Synthetic RDP over Named Pipe)
1. When creating the VM, `GenerateVirtualMachineCommonCreateSchema()` populates `VirtualMachine.Devices.EnhancedModeVideo` with:
   - `ConnectionOptions.NamedPipe = "\\.\pipe\<VMId>"`
   - `AccessSids` containing the launching user's SID (plus AppContainer capability `S-1-15-3-3` for `ProtectedClient`).
2. `vmcompute.exe` / `vmwp.exe` attaches the **`Microsoft Synthetic Rdp Device`** (`vmuidevices.dll`) and creates the host named pipe `\\.\pipe\<VMId>` bridged over HvSocket (`AF_HYPERV` port `3389`) / VMBus into the guest's Terminal Services stack (`TermService` / `rdpcorets.dll` / `rdpinit.exe` / `rdpclip.exe`).
3. In [`WindowsSandboxRemoteSession`](../decompiled/cs/WindowsSandboxRemoteSession/) (`RdpClientControl.cs` & `NamedPipeConnector.cs`), the UI client:
   - Instantiates `IRDPENCPlatformContext` and `IRDPENCNamedPipeDirectConnector` from `rdpbase.dll`.
   - Connects to `\\.\pipe\<VMId>` and injects the resulting `IRDPENCNetStream` via `rdpClient.AdvancedSettings9.ConnectWithEndpoint`.
   - Sets `EnableHardwareMode = true`, `EnableFrameBufferRedirection = true`, `HiDefRemoteAppContainerGUID = {<VMId>}`, disables drive/device/port redirection (`RedirectDrives = false`, `RedirectDevices = false`), and selectively enables Clipboard, Audio Capture, Camera (`CameraRedirConfigCollection`), Printers, and Smart Cards per `.wsb` config and Group Policy.
   - Because the default transport is `RdpTransport.NamedPipe` (over VMBus/HvSocket), the full desktop UI and all redirections work **even when `<Networking>Disable</Networking>`**.

### Networking & Proxy Daemon
- When `<Networking>` is enabled, `ManagedWindowsVM` invokes `CmsAddHostNetworkToContainer`, which calls `CmService.dll::Hns` (`computenetwork.dll`: `HcnCreateNetwork`, `HcnCreateEndpoint`, `HcnCreateNamespace`, `HcnCreateGuestNetworkService`) to attach a synthetic NIC connected to a **NAT** virtual switch (`vmswitch.sys`).
- [`cmproxyd.exe`](../decompiled/c/cmproxyd/) (`onecore\base\gendrv\silos\clem\proxyd\exe\main.cpp`) is an auxiliary host proxy daemon for HVSI/container networking policies, exposing `IHvsiDns` (`DnsResolverQueryHvsi`), `IHvsiWinHttp` (`WinHttpGetProxyForUrlHvsi`), and `IHvsiLsaProxy` over Hyper-V RPC.

### Kernel Minifilters & Virtualization Drivers

| Driver | Role in Windows Sandbox |
|---|---|
| [`wcifs.sys`](../decompiled/c/wcifs/) | **Windows Container Isolation FS Minifilter.** Powers the Base Layer (`"LayeringMode": "Wcifs"`). Intercepts `PreCreate`/`PreRead`/`PreWrite`/`PreDirectoryControl` (`WcProcessWciReparsePointOpen`, `WcCopyAsPlaceHolder`, `WcEnumerateDirectoryWithMerge`, `WcIsTombstoneByName`, `WcSetupVsmbBootUnionContext`) so zero-byte sparse placeholders resolve transparently to host `%SYSTEMDRIVE%` files and expand copy-on-write if modified. |
| [`bindflt.sys`](../decompiled/c/bindflt/) | **Windows Bind Filter Minifilter.** Maps host directories and batched `.bcf` tables (`BfStoreBatchedVirtualizationMapping`, e.g., `dotnet.bcf` and `CatRoot`) into container silos via shadow file objects (`BfMapShadowFileObjectToReal`) and silo write tracking (`$BINDFLT.WRITTEN.IN.SILO`). |
| [`UnionFS.sys`](../decompiled/c/UnionFS/) | **Next-Gen UnionFS Minifilter.** Present on Windows 11 (`CompositefsMountBootLayers`, `CimfsMountBootVolume2`, soft/hard tombstones, path cache) as a newer container layering driver alongside `wcifs.sys`; Windows Sandbox currently uses `Wcifs` mode. |
| [`hvsocket.sys`](../decompiled/c/hvsocket/) / [`hvsocketcontrol.sys`](../decompiled/c/hvsocketcontrol/) | **Hyper-V Sockets.** Non-network VMBus socket transport carrying `CmService <-> CmAgent` RPC, `vmcompute <-> VmComputeAgent` process execution/management, and RDP/LSM/NLM channels. |
| [`vhdmp.sys`](../decompiled/c/vhdmp/) / [`storvsp.sys`](../decompiled/c/storvsp/) | **Virtual Hard Disk & Storage VSP.** Back the 4-level differencing `sandbox.vhdx` SCSI attachment. |
| [`vmswitch.sys`](../decompiled/c/vmswitch/) | **Hyper-V Virtual Switch.** Provides isolated NAT networking when enabled. |

---

## Security Boundary Summary

Windows Sandbox enforces isolation primarily at the **Hyper-V hardware virtualization boundary (VT-x / AMD-V + SLAT/EPT)** rather than relying solely on OS token/silo boundaries:
- The guest runs its own Windows kernel inside a separate Hyper-V partition (`Krypton` Utility VM) with its own virtualized devices.
- Shared host OS files (`vSMB` `"os"` share), `HostDriverStore`, and Microsoft Edge are exposed strictly **read-only** from the host side; any guest writes land in the ephemeral per-session differencing `sandbox.vhdx`, which is discarded on exit.
- User-mapped folders default to read-only unless explicitly allowed, and Group Policy (`GroupPolicy.cs`) can independently disable vGPU, Networking, Clipboard, Audio/Video Input, Printers, Mapped Folders, or Write access.
- When `<ProtectedClient>Enable</ProtectedClient>` is configured (classic path), the host RDP viewer itself is additionally isolated inside a Windows **AppContainer**.
