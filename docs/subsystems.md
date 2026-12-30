# Subsystems & IPC Reference

> [README](../README.md) · [Architecture](internals.md) · **Subsystems & IPC** · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

Detailed reference for Windows Sandbox's storage minifilters, Container Manager RPC interfaces, gRPC protobuf contract, guest agents, HCS cloning, vSMB, GPU-PV, and Synthetic RDP pipeline. See [`decompiled/c/`](../decompiled/c/) and [`decompiled/cs/`](../decompiled/cs/) for the underlying pseudocode.

---

## End-to-End Subsystem Map

```mermaid
flowchart TB
    subgraph ClientTier["1. Host Client & Control Plane"]
        WSBCLI["wsb.exe (CLI)"]
        ModernUI["WindowsSandboxRemoteSession.exe (WinUI 3 + MSTSC)"]
        ClassicUI["WindowsSandbox.exe + WindowsSandboxClient.exe (AppContainer)"]
        Srv["WindowsSandboxServer.exe (Kestrel gRPC over Named Pipe)"]
        MWVM["ManagedWindowsVM.exe (WinRT Broker)"]
    end

    subgraph CMTier["2. Container Manager & Proxy"]
        CM["CmService.dll (ncalrpc: 74 + 10 RPC opnums)"]
        Proxy["cmproxyd.exe (HvSocket LSA/DNS/WinHTTP Proxy)"]
    end

    subgraph StorageTier["3. Host & Guest Storage Layering"]
        WCIFS["wcifs.sys (Reparse Placeholders + CoW Union)"]
        BindFlt["bindflt.sys (Shadow File Objects + .bcf Maps)"]
        UnionFS["UnionFS.sys (Next-Gen SFO + CIMFS Union)"]
    end

    subgraph HyperVTier["4. Hyper-V / HCS / VMWP / VDEVs"]
        HCS["vmcompute.exe (HCS + Zygote Clone Orchestrator)"]
        VMWP["vmwp.exe (MemoryManager + VmHandleBroker)"]
        VSMB["vmsmb.dll (vSMB VDEV + DirectMap Callbacks)"]
        GPUP["gpupvdev.dll (GPU-PV VDEV + Vendor UMED)"]
        UI["vmuidevices.dll (SynthRdpDevice + RdpEncoder)"]
        VID["Vid.sys (Hypervisor CoW RAM Templates + DirectMap GPA)"]
    end

    subgraph GuestTier["5. Utility VM Guest OS"]
        GCS["VmComputeAgent.exe (HvSocket Bridge)"]
        CMA["CmAgent.dll (HvSocket RPC + Heartbeat + FirstBoot)"]
        Setup["wcsetupagent.exe (Setup Service + 16 CLI Verbs)"]
        GuestWC["Guest wcifs.sys (vSMB Boot Union -> os share)"]
        GuestRDP["TermService / rdpcorets (AF_HYPERV port 3389)"]
    end

    WSBCLI -->|"gRPC/HTTP2 Named Pipe"| Srv
    ModernUI -->|"gRPC/HTTP2 Named Pipe"| Srv
    ModernUI -->|"rdpbase.dll NamedPipe / Local / TCP"| UI
    Srv -->|"WinRT / COM"| MWVM
    ClassicUI -->|"cmclient.dll ncalrpc"| CM
    MWVM -->|"cmclient.dll ncalrpc"| CM
    CM -->|"HCS COM/JSON"| HCS
    CM -->|"FltSendMessage"| WCIFS
    CM -->|"FltSendMessage (.bcf)"| BindFlt
    HCS --> VMWP
    VMWP --> VSMB & GPUP & UI & VID
    UI <-->|"AF_HYPERV VSOCK 3389 / VMBus"| GuestRDP
    VSMB <-->|"VMBus + DirectMap GPA"| GuestWC
    HCS <-->|"HvSocket COMPUTE_BRIDGE"| GCS
    CM <-->|"ncacn_hvsocket"| CMA
    Proxy <-->|"ncacn_hvsocket"| GuestTier
    CMA --> Setup
```

---

## Storage & Layering Minifilters (`wcifs.sys`, `bindflt.sys`, `UnionFS.sys`)

Windows Sandbox avoids copying a full Windows installation by synthesizing a disposable virtual OS volume out of two cooperating file-system minifilters — **WCIFS** (Windows Container Isolation File System) and **BindFlt** (Windows Bind Filter) — backed by read-only host OS binaries and a small per-layer specialization diff. Windows 11 also ships **UnionFS.sys**, the next-generation SFO-based layering driver.

### WCIFS (`wcifs.sys` & `wci.dll`)

WCIFS implements Copy-on-Write (CoW) unions by populating a scratch NTFS volume with zero-byte **placeholder** and **tombstone** reparse points that transparently redirect reads to lower layers (on the host) or to the vSMB OS share (inside the guest VM), copying data up only on write.

#### Reparse Tags (`wci.dll::WcGetFilterInstanceReparseTag`)
| Tag Value | Symbolic Name | Instance | Role |
| :--- | :--- | :---: | :--- |
| `0x80000018` | `IO_REPARSE_TAG_WCI` | 0 | Standard file/directory placeholder (V1 union) |
| `0x90001018` | `IO_REPARSE_TAG_WCI_1` | 1 | Alternate instance placeholder |
| `0xA0000027` | `IO_REPARSE_TAG_WCI_LINK` | 0 | Link-based placeholder (V2 union, `WcSetUnion`) |
| `0xA0001027` | `IO_REPARSE_TAG_WCI_LINK_1` | 1 | Alternate instance link placeholder |
| `0xA000001F` | `IO_REPARSE_TAG_WCI_TOMBSTONE` | Any | 0-byte payload marker hiding a deleted lower-layer entry |

#### WCI Reparse Payload (`WCI_REPARSE_BUFFER`)
Starts at offset `+0x08` of `REPARSE_DATA_BUFFER` (minimum `ReparseDataLength == 0x1A` = 26 bytes):

```c
// wcifs.sys::WcParseReparseBuffer & wci.dll
#pragma pack(push, 1)
typedef struct _WCI_REPARSE_BUFFER {
    uint32_t Version;          // +0x00: must be <= 1
    uint32_t Flags;            // +0x04: bit 0x02 = modified placeholder,
                               //        bit 0x04 = directory expanded
    GUID     LookupGuid;       // +0x08: 16-byte layer / host root GUID
                               //        (e.g. 6af57529-d6d7-4402-a31c-0828ede9e6f7)
    uint16_t LookupNameLength; // +0x18: byte length of LookupName (must be even)
    WCHAR    LookupName[];     // +0x1A: UTF-16LE relative path (not null-terminated)
} WCI_REPARSE_BUFFER;
#pragma pack(pop)
```

#### Filter Communication Port (`\WcifsPort` — `WcPortMessage`)
| Request Opcode | Reply / Handler | Function |
| :---: | :--- | :--- |
| `0` -> `1` | `WcSetUnionContext` | Attaches a V1 union context mapping a scratch root to backing layer GUIDs |
| `2` -> `3` | `WcCopyAsPlaceHolderHandler` | Materializes a directory/file entry as a WCI reparse placeholder |
| `4` -> `5` | `WcCopyFileHandler` | Copies backing content into scratch layer (CoW promotion) |
| `6` -> `7` | `WcSetupVolumeInformationHandler` | Registers layer GUID -> volume root lookup metadata |
| `8` -> `9` | `WcRemoveUnionContext` | Tears down an active union context |
| `10` -> `11` | `WcSetUnion` | Attaches a V2 link-tag union (`IO_REPARSE_TAG_WCI_LINK`) |
| `12` | `WcProcessGetUnions` | Enumerates active unions on the filter |

#### Key FSCTLs Intercepted in `WcPreFsControl`
| FSCTL Code | Name / Purpose | Behavior in `wcifs.sys` |
| :--- | :--- | :--- |
| `0x000900A8` | `FSCTL_GET_REPARSE_POINT` | Intentionally returns `STATUS_NOT_A_REPARSE_POINT` (`0xC0000275`) for active-union placeholders so user-mode apps see regular files |
| `0x000900AC` | `FSCTL_DELETE_REPARSE_POINT` | Blocked with `STATUS_NOT_A_REPARSE_POINT` on active-union placeholders |
| `0x00090390` | `FSCTL_QUERY_CONTAINER_STATE` | Returns `DWORD 1` confirming container-layer interception |
| `0x00090394` | `FSCTL_SET_LAYER_ROOT` | Returns `CONTAINER_ROOT_ID { uint16 TotalSize, InnerSize, VolumeLen, NameLen; WCHAR Name[]; }` |
| `0x0009039B` / `0x000903A4` | DirectMap Redirect FSCTLs | Calls `WcFsctlRedirectDirectMappedRequest`: when a placeholder shares `SECTION_OBJECT_POINTERS` with its backing file, redirects I/O directly to the host's `TargetInstance`/`TargetFileObject` to enable zero-copy **vSMB DirectMap** |
| `0x00090448` | `FSCTL_MANAGE_BYPASS_IO` | Manages/vetoes BypassIO on layered streams |
| `0x00090C23` | `FSCTL_WCI_GET_UNIONS` | Queries active union metadata |

#### Read Path & Guest Boot Union
- **`WcPreRead`:** For non-cached/paging reads where the placeholder shares the backing `SECTION_OBJECT_POINTERS` (`FileObject->SectionObjectPointer == TargetFileObject->SectionObjectPointer`), WCIFS rewrites `Iopb->TargetFileObject` and `Iopb->TargetInstance` directly to the backing layer (`FltSetCallbackDataDirty`) — zero extra data copy and shared page-cache physical pages.
- **`WcSetupVsmbBootUnionContext`:** Inside the Sandbox Utility VM, `wcifs.sys` automatically mounts the root boot union on `\` pointing to the host's OS share over Virtual SMB:
  ```text
  \Device\vmsmb\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\os\
  ```

---

### BindFlt (`bindflt.sys` & `bindfltapi.dll`) and the `.bcf` Binary Format

While WCIFS manages the main OS union, **BindFlt** performs per-silo namespace redirection using **Shadow File Objects (SFOs)** (`FsContext->NodeTypeCode == 0x6431` / `25649`; `FsContext2` stores `{ Handle, TargetInstance, TargetFileObject }`). On host preparation, Windows Sandbox binds thousands of immutable host files (such as `.NET` GAC assemblies, Fonts, Globalization, IME, and Rescache) plus specialized registry hives (`SOFTWARE`, `SYSTEM`) into the Sandbox base layer without duplicating them.

#### Filter Communication Port (`\BindFltPort` — `BfPortMessage`)
| Opcode | Handler | Purpose |
| :---: | :--- | :--- |
| `0` -> `1` | `BfStoreVirtualizationMapping` | Registers a single virtual -> target bind mapping |
| `2` -> `3` | `BfRemoveVirtualizationMapping` | Removes a single bind mapping |
| `4` -> `5` | `BfStoreBatchedVirtualizationMapping` | Registers a bulk `.bcf` table + volume table in one kernel call |
| `6` -> `7` | `BfRemoveBatchedVirtualizationMapping` | Removes a bulk `.bcf` table |
| `8` | `BfProcessGetMappingsRequest` | Enumerates active bind mappings |
| `10` -> `11` | `BfProcessTrackWritesRequest` | Enables silo write-tracking EA tagging |

#### Silo Write Tracking & Binding Veto
- **Write Tracking (`BfPostCreate` -> `BfSetWriteTrackingEa`):** Stamps an NTFS Extended Attribute named `"$BINDFLT.WRITTEN.IN.SILO"` (`EaNameLength = 24`, `EaValueLength = 1`) on files written inside a tracked silo so upper layers know which files diverged.
- **Binding Veto (`BfpShouldVetoBinding`):** Before establishing a mapping on a volume with `DO_DEVICE_HAS_NAME`/filter flags (`0x100`), allocates an ECP (`GUID_ECP_TYPE_VETO_BINDING`, pool tag `'ceFB'`) and calls `FltQueryInformationByName`; if a lower filter acknowledges the ECP and sets the byte to non-zero, `BindFlt` returns `STATUS_ACCESS_DENIED`.

#### `.bcf` (Batched Configuration File) Binary Format
Layout used by `bindfltapi.dll::BfGenerateBatchedConfig` and `bindflt.sys::BfpValidateBatchedMappingConfig`:

```c
// On-disk .bcf layout (little-endian, packed UTF-16LE string pool with NO null terminators)
#pragma pack(push, 1)
typedef struct _BCF_HEADER {
    uint32_t EntryCount;            // +0x00: number of 32-byte mapping records
    // Followed immediately by BCF_ENTRY Entries[EntryCount]
    // Followed immediately by UTF-16LE string pool (offsets are relative to start of .bcf)
} BCF_HEADER;

typedef struct _BCF_ENTRY {         // sizeof == 0x20 (32 bytes)
    uint16_t VirtualRootVolIdx;     // +0x00: index into runtime Volume Table
    uint16_t VirtualPathBytes;      // +0x02: byte length of virtual relative path
    uint32_t VirtualPathOff;        // +0x04: byte offset into string pool
    uint16_t TargetRootVolIdx;      // +0x08: index into runtime Volume Table
    uint16_t TargetPathBytes;       // +0x0A: byte length of backing target path
    uint32_t TargetPathOff;         // +0x0C: byte offset into string pool
    uint16_t VirtualShortNameBytes; // +0x10: optional 8.3 short name byte length
    uint16_t Reserved1;             // +0x12
    uint32_t VirtualShortNameOff;   // +0x14: optional 8.3 short name offset
    uint16_t TargetShortNameBytes;  // +0x18: optional target 8.3 byte length
    uint16_t Reserved2;             // +0x1A
    uint32_t TargetShortNameOff;    // +0x1C: optional target 8.3 offset
} BCF_ENTRY;
#pragma pack(pop)
```

When sent to `\BindFltPort` by `BfSetupFilterBatched`, the raw `.bcf` blob is wrapped in a 40-byte wire header (`MsgType` `4` or `6`, `TotalSize`, `PayloadSize`, `Flags`, `JobHandle`, `Sid`, `BcfOffset = 0`, `VolTableOffset = bcfSize`), followed by the raw `.bcf`, followed by `VolumeCount`, an array of 8-byte volume descriptors `{ uint16 Len; uint16 Pad; uint32 Off; }`, and the UTF-16LE volume device names.

**Typical Sandbox Base-Layer `.bcf` Files:**
- `dotnet.bcf` (~550 KB): ~1,300+ `.NET` GAC assembly redirections from the container root to the host's `C:\Windows\assembly\...`.
- `Specialization\Bindings\Entries\<guid>\bindings.bcf` (~40 KB): ~160+ mappings for Fonts, Globalization, IME, and Rescache.
- `Specialization\Bindings\config.json`: Binds `Windows\System32\config\SOFTWARE` and `SYSTEM` to their specialized base-layer hive copies.

---

### UnionFS (`UnionFS.sys` & `UnionFSApi.dll`) — Next-Generation Comparison

`UnionFS.sys` is Microsoft's modern C++ (`UnionFs::`) replacement for `wcifs.sys` (shipped in Windows 11, not yet used by Windows Sandbox's current layer builder):

| Dimension | `wcifs.sys` (Current Sandbox) | `UnionFS.sys` (Next-Gen) |
| :--- | :--- | :--- |
| **Virtualization Mechanism** | On-disk NTFS reparse placeholders + tombstones on scratch volume | Pure in-memory **Shadow File Objects** (`FsContext->NodeTypeCode == 0x4341` / `17217`) + persisted tombstone list file (`UfsTombstoneManager`) |
| **Layer Stack Limit** | Scratch + backing layers via `LookupGuid` | Up to **2–1023** stacked layers (`CreateConfigureUnion` opcodes `1->2`, `3->4` remove, `5->6` enumerate) |
| **Metadata / Lookup Cache** | Relies on NTFS directory tree on scratch volume | `UfsPathTable` + `UfsPathCache` with aging/trimmer workers and per-SID access cache |
| **Boot Image Support** | vSMB boot union (`WcSetupVsmbBootUnionContext`) | Native **CIMFS** read-only composite image boot mounting (`CimfsMountBootVolume2` -> `UnionFsFilter::CreateBootUnion`) |
| **BypassIO** | Handled via `0x00090448` | Explicitly vetoes BypassIO on layered files (`0x00090448`) |

---

## Container Manager RPC & IPC Ecosystem

Container Manager (`CmService.dll` running in `svchost.exe` as service `CmService`) is the privileged core that constructs container base layers, orchestrates HCS Utility VMs, manages per-VM HvSocket proxies, and bridges host apps into the guest. Across `CmService.dll`, `CmAgent.dll`, and `cmproxyd.exe`, there are **6 MIDL RPC interfaces** totaling **110 opnums**.

### Service SIDs & Trust Boundaries
| Principal | SID | Role |
| :--- | :--- | :--- |
| `NT SERVICE\vmcompute` | `S-1-5-80-3867325368-159500395-1934461515-2177629880-3674615336` | Host Compute Service |
| `NT SERVICE\cmservice` | `S-1-5-80-3505588397-2854541502-4069092701-1305477174-2437231072` | Container Manager Service |
| `NT VIRTUAL MACHINE\Virtual Machines` | `S-1-5-83-0` | Per-VM `vmwp.exe` worker processes |

### `CmService.dll` Primary Interface (`f1c37891-201f-4aa3-94b1-a5d131b04920` v1.0)
- **Transport:** `ncalrpc` (dynamic endpoint resolved via RPC Endpoint Mapper).
- **Client Wrapper:** `cmclient.dll` (called by `ManagedWindowsVM.exe` and classic `WindowsSandbox.exe`).
- **Async State Notifications:** `CmsRpcSrv_CreateContainer` returns a dynamic **WNF state name**; clients call `RtlSubscribeWnfStateChangeNotification` (enabled via opnum 5 `EnableContainerNotifications`) to receive out-of-proc container lifecycle events without polling.

| Opnum | Routine Name | Category |
| :---: | :--- | :--- |
| `0` | `CmsRpcSrv_CreateContainer` | Container Lifecycle |
| `1` | `CmsRpcSrv_CreateContainerWithContainerStorage` | Container Lifecycle (reboot / persistent storage) |
| `2` | `CmsRpcSrv_OpenContainer` | Container Lifecycle |
| `3` | `CmsRpcSrv_OpenContainerByMemoryHostingProcess` | Container Lifecycle |
| `4` | `CmsRpcSrv_CloseContainer` | Container Lifecycle |
| `5` | `CmsRpcSrv_EnableContainerNotifications` | WNF Notification Subscription |
| `6` | `CmsRpcSrv_TerminateContainer` | Container Lifecycle |
| `7`–`8` | `SetContainerDebugFlags` / `GetContainerDebugFlags` | Diagnostics |
| `9`–`11` | `SetContainerManualStateFlags` / `ContainerSimulateUnresponsive` / `GetContainerResponsiveness` | Liveness / Heartbeat |
| `12`–`16` | `GetContainerFriendlyName` / `GetContainerState` / `HasContainerStarted` / `GetContainerTelemetryId` / `GetContainerSecurityInformation` | Container Query |
| `17` | `CmsRpcSrv_InitiateShutdownContainer` | Graceful Shutdown |
| `18`–`23` | `PerformLargificationContainer` / `CrashContainer` / `CollectContainerMemoryState` / `OpenContainerMemoryHostingProcess` / `IsContainerMemoryHostingProcessTrimEligible` / `QueryContainerMemoryInfo` | Memory & Power Management |
| `24`–`26` | `CreateActivity` / `CloseActivity` / `StartActivityAsync` | Running Reference / Activity Lease |
| `27`–`29` | `AddHostNetworkToContainer` / `RemoveHostNetworkFromContainer` / `QueryInformationNetwork` | HNS Networking |
| `30`–`31` | `MapNamedPipeToContainer` / `UnmapNamedPipeFromContainer` | Named Pipe Bridging |
| `32`–`33` | `MapVirtualDiskToContainer` / `UnmapVirtualDiskFromContainer` | VHDX Attachment |
| `34`–`35` | `MapFolderToContainer` / `UnmapFolderFromContainer` | Folder Sharing (vSMB) |
| `36`–`37` | `MapFileToContainer` / `UnmapFileFromContainer` | Single-File Sharing (vSMB) |
| `38` | `CmsRpcSrv_UpdateContainerGpuConfiguration` | Dynamic GPU-PV Assignment |
| `39`–`42` | `CreateProcessInContainer` / `OpenProcessInContainer` / `CloseProcess` / `TerminateProcess` | Guest Process Execution |
| `43`–`48` | `CreateStorage` / `OpenStorage` / `CloseStorage` / `DeleteStorage` / `QueryInformationContainerStorage` / `OpenContainerStorage` | Container Storage VHDX |
| `49`–`51` | `GetContainerActivityInfos` / `GetSiloObjectRootPath` / `SetContainerDebugPausePolicy` | Diagnostics |
| `52`–`61` | `CreateLayer` / `SetupViewOfLayer` / `AdjustLayer` / `PersistLayer` / `OpenLayer` / `CloseLayer` / `OpenTransaction` / `CloseTransaction` / `ActivateTransaction` / `CommitTransaction` | Transacted Base Layer Servicing |
| `62`–`65` | `MapStorageToContainer` / `UnmapStorageFromContainer` / `SetupViewOfMappedStorage` / `ResizeContainerStorage` | Mapped Storage |
| `66`–`67` | `SetDebugConfigurationForStorage` / `SetDebugConfigurationForLayer` | Storage Diagnostics |
| `68`–`71` | `CreateStorageTransacted` / `DeleteLayer` / `AdjustMappedStorage` / `WaitForPlatformReady` | Servicing & Platform Sync |
| `72`–`73` | `CopyContainerTrace` / `CopyLayerTrace` | ETW / Trace Collection |

### `CmService.dll` Global Admin/Diag Interface (`015163bb-e769-45e1-afaf-dff7e782b560` v1.0)
| Opnum | Routine | Opnum | Routine |
| :---: | :--- | :---: | :--- |
| `0` | `CmsRpcSrv_EnumerateContainers` | `5` | `CmsRpcSrv_GetManualHostStateFlags` |
| `1` | `CmsRpcSrv_GetDebugLayerPath` | `6` | `CmsRpcSrv_SetCustomHeartbeatSettings` |
| `2` | `CmsRpcSrv_SetGlobalDebugFlags` | `7` | `CmsRpcSrv_EnumerateContainerStoragesForServicing` |
| `3` | `CmsRpcSrv_GetGlobalDebugFlags` | `8` | `CmsRpcSrv_EnableOrDisableDevelopmentMode` |
| `4` | `CmsRpcSrv_SetManualHostStateFlags` | `9` | `CmsRpcSrv_IsManualHotPatchModeEnabled` |

### `CmAgent.dll` Guest RPC Interface (`35db90be-2da5-4ae0-af08-61bacf680ae4` v1.0)
- **Transport:** `ncacn_hvsocket` with endpoint `687b1655-17a1-43ef-8eec-a68e2e3c1702:parent` (guest listens; host `CmService` calls in).
- **Cross-VM Heartbeat:** Uses `NtCreateCrossVmEvent` + priority-12 `HeartbeatThread` so host `CmService` tracks guest responsiveness directly through the hypervisor event channel.
- **WNF Publication & Quiesce:**
  - Publishes `0x1588012EA3BC1075` on `NotifyCreating` and `0x1588012EA3BC0875` on restore/first-boot completion.
  - `WaitForSystemQuiesce` registers with Windows Core Resource Manager (`CrmRegister` / `CrmActivityAllocate("CrmClientActivity_ContainerManagerCpuDiskLowUsage")`) before snapshotting a clean template.
- **First-Boot Experience (`FirstBootExperienceManager`):** Registers Winlogon notification server `SysNotifyStartServer("CmAgent")`, awaits `WNF_SHEL_LOGON_COMPLETE` (`0x0D83063EA3BC2475`) and `WNF_SHEL_OOBE_USER_LOGON_COMPLETE` (`0x0D83063EA3BC1875`), then writes registry values `FirstBootExperienceEnabled = 0`, `IsHvsiLogon = 1`, `ActiveSetupDisabled = 1`, and `DisableAppInstallsOnFirstLogon = 1` so subsequent clones boot directly to a responsive desktop.

| Opnum | Routine | Opnum | Routine |
| :---: | :--- | :---: | :--- |
| `0` | `CmaRpcSrv_NotifyCreating2` | `8` | `CmaRpcSrv_WaitForFirstBootExperienceComplete` |
| `1` | `CmaRpcSrv_NotifyCreating` | `9` | `CmaRpcSrv_WaitForFirstBootNoLogon` |
| `2` | `CmaRpcSrv_NotifyResuming2` | `10` | `CmaRpcSrv_PrepareForSnapshot` |
| `3` | `CmaRpcSrv_NotifyResuming` | `11` | `CmaRpcSrv_OptimizeSnapshot` |
| `4` | `CmaRpcSrv_UpdateRuntimeFeatureConfigurations` | `12` | `CmaRpcSrv_SetupViewOfMappedStorage` |
| `5` | `CmaRpcSrv_UpdateHotPatches2` | `13` | `CmaRpcSrv_ApplyAdjustments` |
| `6` | `CmaRpcSrv_UpdateHotPatches` | `14` | `CmaRpcSrv_CopyContainerTrace` |
| `7` | `CmaRpcSrv_InitiateShutdown` | | |

### `cmproxyd.exe` Per-VM HvSocket Proxy (3 Interfaces, 11 Opnums)
Spawned per container on the host to broker network/proxy/auth queries over `ncacn_hvsocket` endpoint `ABD802E8-FFCC-40D2-A5F1-F04B1D12CBC8:<ContainerGuid>`. Enforces per-VM isolation via `HvsiSecurityCallback`, which inspects the caller's HvSocket Client VM GUID and rejects any VM ID other than `g_ThisContainerId`.

| Interface | UUID (v1.0) | Opnums |
| :--- | :--- | :--- |
| **`IHvsiLsaProxy`** | `b450acb1-fe83-4b48-956e-89be5c42b5c4` | `[0]` `InitializeSecurityContext`, `[1]` `QueryContextAttributesEx`, `[2]` `DeleteSecurityContext`, `[3]` `AcquireCredentialsHandle`, `[4]` `FreeCredentialsHandle` |
| **`IHvsiDns`** | `4f361416-bd16-44a5-ab86-e8bf3a86410d` | `[0]` `ResolverQuery`, `[1]` `CloseHandle`, `[2]` `JoinHandles`, `[3]` `CloneHandle` |
| **`IHvsiWinHttp`** | `f3cc53ae-499d-47d9-929b-a51b1176affb` | `[0]` `GetProxyForUrl`, `[1]` `ReadProxySettings` |

---

## Modern Store AppX Architecture: gRPC, Policy, Contracts & WinRT Bridge

Modern Windows 11 replaces the monolithic inbox executable with a packaged Store app (`MicrosoftWindows.WindowsSandbox`, `.NET 9` / `net9.0-windows10.0.26100.0` + WinUI 3) split across three communicating roles: **`wsb.exe`** (CLI), **`WindowsSandboxRemoteSession.exe`** (WinUI 3 + MSTSC ActiveX host), and **`WindowsSandboxServer.exe`** (background Kestrel gRPC daemon).

### Named Pipe Transport & Cross-Process Correlation
- **Server:** ASP.NET Core Kestrel listening with HTTP/2 over a Windows Named Pipe (`NamedPipeEndPoint`).
- **Pipe Name Format:**
  ```text
  \\.\pipe\wsandbox\<MD5(UserSID)>-<MD5(OwnerSID)>
  ```
- **Security:** `NamedPipeServerOptions.CurrentUserOnly = true`; client opens pipe with `TokenImpersonationLevel.Anonymous`.
- **Distributed Tracing:** Clients attach the 16-byte ETW activity GUID in gRPC metadata header `related-id-bin` so server telemetry correlates with CLI/UI traces.
- **Bundled WinAppSDK Helpers:** `RestartAgent.exe` and `SessionHandleIPCProxyStub.dll` in the AppX package are standard Windows App SDK (WinUI 3) lifecycle helpers rather than Sandbox-specific code.

### Verbatim Protobuf Contract (`Protos/sandbox.proto`)
Decoded directly from the compiled `FileDescriptorProto` in [SandboxReflection.cs](../decompiled/cs/SandboxGrpc/SandboxGrpc/SandboxReflection.cs) and saved to [sandbox.proto](../decompiled/cs/SandboxGrpc/Protos/sandbox.proto):

```protobuf
syntax = "proto3";

import "google/protobuf/empty.proto";
option csharp_namespace = "SandboxGrpc";
package sandboxserver;

service SandboxCore {
  rpc StartSandbox (StartRequest) returns (StartReply);
  rpc ShutdownSandbox (ShutdownRequest) returns (ShutdownReply);
  rpc CreateProcess (CreateProcessRequest) returns (CreateProcessReply);
  rpc MapFolder (MapFolderRequest) returns (MapFolderReply);
  rpc GetRdpClientConfig (RdpClientConfigRequest) returns (RdpClientConfigReply);
  rpc WaitForReboot (WaitForRebootRequest) returns (WaitForRebootReply);
  rpc GetIpAddress (IpAddressRequest) returns (IpAddressReply);
  rpc GetTerminateReason (VMTerminateReasonRequest) returns (VMTerminateReasonReply);
  rpc EnumerateSandboxVMs (google.protobuf.Empty) returns (EnumerateSandboxVMsReply);
}

enum RunAs {
  System = 0;
  ExistingLogin = 1;
}

message StartRequest {
  optional string config = 1;
  optional string id = 2;
  optional sfixed32 ownerProcessId = 100;
}
message StartReply { sfixed32 hresult = 1; string RdpClientConfig = 2; }
message RdpClientConfigRequest { string sandboxId = 1; }
message RdpClientConfigReply { sfixed32 hresult = 1; string RdpClientConfig = 2; }
message IpAddressRequest { string SandboxId = 1; }
message IpAddressReply { sfixed32 hresult = 1; repeated string IpAddresses = 2; }
message ShutdownRequest { string sandboxId = 1; }
message ShutdownReply { sfixed32 hresult = 1; }
message CreateProcessRequest {
  string SandboxId = 1;
  string commandLine = 2;
  string workingDirectory = 3;
  RunAs RunAs = 4;
}
message CreateProcessReply { sfixed32 hresult = 1; sfixed32 processExitCode = 2; }
message MapFolderRequest {
  string SandboxId = 1;
  string hostPath = 2;
  string sandboxPath = 3;
  bool allowWrite = 4;
}
message MapFolderReply { sfixed32 hresult = 1; }
message EnumerateSandboxVMsReply { sfixed32 hresult = 1; repeated string SandboxIds = 2; }
message VMTerminateReasonRequest { string sandboxId = 1; }
message VMTerminateReasonReply { sfixed32 hresult = 1; sfixed32 terminatedReason = 2; }
message WaitForRebootRequest { string SandboxId = 1; string VMId = 2; }
message WaitForRebootReply { sfixed32 hresult = 1; string NewVMId = 2; }
```

### Multi-Instance Licensing Gate, Group Policy & Guest Reboot Handoff
- **Multi-Instance Gate ([SandboxContracts.cs](../decompiled/cs/SandboxCommon/SandboxCommon.Contracts/SandboxContracts.cs)):** Concurrent Sandbox sessions are permitted only when either:
  1. `SLGetWindowsInformationDWORD("TerminalServices-RemoteConnectionManager-WVD-Enabled") != 0` (Enterprise multi-session / AVD license), **or**
  2. Registry `BuildBranch` matches regex `^(rs(?!.*release).+)` (internal pre-release builds).
  Otherwise, starting a second Sandbox fails with `CO_E_APPSINGLEUSE` (`0x800401F0`).
- **Live Group Policy Polling ([GroupPolicyManager.cs](../decompiled/cs/SandboxCommon/SandboxCommon.Policy/GroupPolicyManager.cs)):** Polls `PolicyManager.dll!PolicyManager_GetPolicyInt("WindowsSandbox", ...)` every **1 second** for 8 policies (`AllowClipboardRedirection`, `AllowPrinterRedirection`, `AllowNetworking`, `AllowAudioInput`, `AllowVideoInput`, `AllowVGPU`, `AllowMappedFolders`, `AllowWriteToMappedFolders`).
- **In-Guest Reboot Handling (`WaitForReboot`):** Because a Sandbox VM is stateless by default, rebooting inside the guest destroys the old VM instance while preserving its scratch `IVMStorage` handle. `WindowsSandboxServer` detects termination with reboot reason, creates a fresh `ManagedWindowsVM` bound to the existing `IVMStorage` (`CmsRpcSrv_CreateContainerWithContainerStorage`), and returns `NewVMId` via `WaitForRebootReply` so `WindowsSandboxRemoteSession` reconnects MSTSC transparently to the new VM's named pipe.

### WinRT Broker (`ManagedWindowsVM.exe`)
`WindowsSandboxServer` never calls `cmclient.dll` directly; instead it uses the `SandboxUDK` WinRT projection targeting `Windows.Internal.Security.Isolation.ManagedWindowsVM` hosted out-of-proc in `ManagedWindowsVM.exe`:
- **Activation & Storage:** `ManagedWindowsVM::RuntimeClassInitialize(IVMOptions*, IVMStorage*)` calls `cmclient.dll` -> `CmsRpcSrv_CreateContainer` (or `CreateContainerWithContainerStorage` on reboot).
- **Lifecycle Leases:** `CreateRunningReference[WithPriority][Async]` creates a `CmService` Activity (`CmsRpcSrv_CreateActivity` + `StartActivityAsync`) that keeps the VM running while references exist.
- **Operations:** `CreateProcessInVM`, `ShareFolder` / `UnshareFolder`, `GetNetworkInformation`, `Terminate[Async]`, and `TerminatedReasonChanged` (driven by `ContainerNotificationCallback` from `CmService`'s WNF state).

---

## Classic Inbox Client & `<ProtectedClient>` AppContainer

Before the Store AppX transition (and still present in `C:\Windows\System32` as fallback/legacy binaries), Windows Sandbox ran via **`WindowsSandbox.exe`** (orchestrator) and **`WindowsSandboxClient.exe`** (ATL ActiveX MSTSC host).

- **Orchestrator (`WindowsSandbox.exe`):** Parses `.wsb` XML, invokes `cmclient.dll` directly to start the container, and launches `WindowsSandboxClient.exe` to attach to the VM's RDP endpoint.
- **`<ProtectedClient>` AppContainer (`SecureProcess::Initialize`):** When `<ProtectedClient>Enable</ProtectedClient>` is configured, `WindowsSandbox.exe` confines `WindowsSandboxClient.exe` inside an ephemeral AppContainer profile named `WindowsSandbox-<SessionGuid>` (created via `CreateAppContainerProfile` and cleaned up via `DeleteAppContainerProfile`), passing `PROC_THREAD_ATTRIBUTE_SECURITY_CAPABILITIES` with conditional device-interface capability SIDs:

| Configuration Flag | Capability SID | Decoded Device Interface GUID |
| :--- | :--- | :--- |
| `<AudioInput>Enable` | `S-1-15-3-787448254-1207972858-3558633622-1059886964` | `{2eef81be-33fa-4800-9670-1cd474972c3f}` (`DEVINTERFACE_AUDIO_CAPTURE`) |
| `<VideoInput>Enable` | `S-1-15-3-3845273463-1331427702-1186551195-1148109977` | `{e5323777-f976-4f5b-9b55-b94699c46e44}` (`KSCATEGORY_VIDEO_CAMERA`) |

---

## Guest OS Agents (`wcsetupagent.exe` & `VmComputeAgent.exe`)

Inside the Utility VM, two native agents handle OS specialization, folder mounting, and host-initiated command execution.

### `wcsetupagent.exe` (Dual-Mode Setup Service & CLI Tool)
1. **Service Mode (`UtilityVMSetupAgent`):** Runs during initial base-image specialization (before snapshotting):
   - Configures autologon for `WDAGUtilityAccount` and waits on shell/user-logon WNF notifications (`BackupWnfActivationKeys` also preserves Edge PSR `WnfStateName` under `HKLM\System\CurrentControlSet\Control\Hvsi`).
   - Strips `WDAGUtilityAccount` from Administrators (or configures requested group membership), writes `SetupSucceeded = 1`, and initiates clean shutdown so the base layer can be persisted.
2. **CLI Mode (16 Invocable Verbs):** Called inside the running VM by `CmService`/`CmAgent` for runtime administrative tasks:
   `WaitForFirstUserLogon`, `UpdateCIPolicy`, `InitiateShutdownContainer`, `RefreshCIPolicy`, `PrepareForSnapshot`, `FlushCertCache`, `FlushTlsCache`, `NotifyRestoreComplete`, `ValidatePersistenceDisk`, `AddUserToAdminGroup`, `WaitForUserLogon`, `MoveFile`, `CreateSymbolicLink`, `AddUserToRemoteDesktopUsers`, `AddUserToUsersGroup`, `ExpandEnvironmentString`.

### `VmComputeAgent.exe` (Guest Compute Service / GCS)
Marks itself as a critical process and establishes the host-guest JSON control bridge (`CreateAndStartBridgeClient`):
- **HvSocket Bridge:** Connects `AF_HYPERV` socket to `HV_GUID_PARENT = {a42e7cda-d03f-480c-9cc2-a4de20abb878}` on service `COMPUTE_BRIDGE_SERVICE_ID = {acef5661-84a1-4e44-856b-6245e69f4620}`.
- **Host Folder Mapping (`CreateMappedDirectoryLink`):**
  1. Host `vmcompute` dynamically adds a vSMB share to `vmsmb.dll`.
  2. GCS creates an NT Object Manager symbolic link at `\ContainerMappedDirectories\<ShareUUID>` targeting `\Device\vmsmb\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\<ShareName>`.
  3. GCS creates the guest directory chain and sets an NTFS symlink reparse point (`IO_REPARSE_TAG_SYMLINK = 0xA000000C`, via `FSCTL_SET_REPARSE_POINT` `0x000900A4`) pointing to `\\?\ContainerMappedDirectories\<ShareUUID>`.
  4. On unmap, GCS tears down the vSMB share handle using **`FSCTL 0x0009043C`** (`InBuffer = DWORD 2`, requiring `SeManageVolumePrivilege`).
- **Process Execution:** `ContainerExecuteProcess` delegates to `container.dll!ContainerStartProcess` and wires stdin/stdout/stderr over per-process HvSocket pipes via `CreateProcessRelaySet`.

---

## Hyper-V / HCS Virtualization Subsystems

### In-Memory Zygote Clone Templates (`vmcompute.exe` + `vmwp.exe` + `Vid.sys`)

Fast cold starts (~2–4 seconds instead of a full Windows boot) come from HCS's **in-memory Clone Template** mechanism, where a pre-booted Utility VM is frozen in physical RAM and forked via hypervisor Copy-on-Write (CoW):

```mermaid
sequenceDiagram
    participant CM as CmService.dll
    participant HCS as vmcompute.exe
    participant VMWP1 as Template vmwp.exe
    participant VID as Vid.sys (Hypervisor)
    participant VMWP2 as Sandbox Clone vmwp.exe

    CM->>HCS: SaveAsTemplate (SaveType = 1)
    HCS->>VMWP1: Save VM device state into in-memory VmComLocalMemStream (no disk write)
    HCS->>VID: VidCloneTemplateDetach(vidHandle, &vmGuid, &templateGuid)
    Note over VID: Freezes template GPA pages as CoW kernel template
    VMWP1-->>HCS: Template worker exits (RAM template stays alive in Vid.sys)
    CM->>HCS: Create Sandbox Clone (referencing templateGuid)
    HCS->>VMWP2: Launch worker with /savedVM/clone_template = templateGuid (VM ver >= 0x700)
    VMWP2->>VID: MemoryManager::RestoreCloneTemplateId -> attach CoW RAM pages
    Note over VMWP2,VID: Cloned Sandbox resumes instantaneously at logged-in desktop!
    CM->>HCS: Destroy stale template on servicing/reboot
    HCS->>VID: VidCloneTemplateDestroyDetached(templateGuid)
```

- `vmcompute.exe::ComputeService::Management::Details::SaveVmWorker`: `SaveType == 1` enforces no disk paths, allocates `Vml::VmComLocalMemStream`, and calls `VidCloneTemplateDetach`.
- `vmwp.exe::MemoryManager::SaveCloneTemplateId` / `RestoreCloneTemplateId`: persists the template ID at `/savedVM/clone_template`, gated on VM version `>= 0x700`.

---

### Virtual SMB (`vmsmb.dll`) & Zero-Copy DirectMap

Registered as VDEV `FEA6E63B-45DA-4E32-8B3D-1873B2CE50E7` (`Microsoft|VirtualSmb|V1.0`, `IsPresentByDefault = 256` for Utility VMs, `SupportedSubTypes = 258`), `vmsmb.dll` hosts the user-mode SMB server (`vmusrv.dll`, initialized via `VmusrvInitialize`) inside `vmwp.exe` and exposes both the read-only host OS share and user `<MappedFolders>`.

#### DirectMap Zero-Copy Architecture
Instead of copying DLL/EXE bytes across VMBus into guest RAM (duplicating pages across host and guest), `VSmb::PowerOnCommon` registers four callbacks with `VmusrvInitialize`:
1. `VSmb::DirectMappingCreateCallback` -> `VSmb::CreateDirectMappedSectionView`
2. `VSmb::DirectMappingDestroyCallback`
3. `VSmb::GetDirectMappedSectionWorkingSetInfoCallback`
4. `VSmb::PrefetchDirectMapRangesCallback` -> `VSmb::PrefetchDirectMapRanges`

When the guest reads an eligible file on a DirectMap-enabled share (typically backed by a WCIFS placeholder redirected via `0x0009039B`/`0x000903A4`), `CreateDirectMappedSectionView`:
1. Allocates (or restores) a Guest Physical Address (GPA) range from `vmwp.exe`'s **`MemoryManager::GpaSpaceBestFitAllocator`** (`AllocateDirectMapGpaSpace` / `RestoreDirectMapGpaSpace`).
2. Maps the host file's kernel section view directly into that guest GPA range via `IVmVidMemoryManagement` -> `Vid.sys` (`VidPrefetchDirectMapRanges`).
3. Tracks active `GPA -> IUnknown*` mappings in an RB-tree protected by a critical section, freeing the GPA range in `DirectMappingDestroyCallback` when unmapped.

#### All 24 `VirtualSmbShareOptions` Bit Flags (`vmsmb.dll::VirtualSmbShareOptions_FieldData`)
Extracted directly from `VSmb::AddShare` and `Schema::VirtualMachines::Resources::Storage::VirtualSmbShareOptions_FieldData`:

| Bit | Option Name | Bit | Option Name | Bit | Option Name |
| :---: | :--- | :---: | :--- | :---: | :--- |
| `0x0000001` | `ReadOnly` | `0x0000100` | `NoDirnotify` | `0x0010000` | `PseudoDirnotify` |
| `0x0000002` | `ShareRead` | `0x0000200` | `Test` | `0x0020000` | `DisableIndexing` |
| `0x0000004` | `CacheIo` | `0x0000400` | `VmSharedMemory` | `0x0040000` | `HideAlternateDataStreams` |
| `0x0000008` | `NoOplocks` | `0x0000800` | `RestrictFileAccess` | `0x0080000` | `EnableFsctlFiltering` |
| `0x0000010` | `TakeBackupPrivilege` | `0x0001000` | `ForceLevelIIOplocks` | `0x0100000` | `AllowNewCreates` |
| `0x0000020` | `UseShareRootIdentity` | `0x0002000` | `ReparseBaseLayer` | `0x0200000` | `SingleFileMapping` |
| `0x0000040` | `NoDirectmap` | `0x0004000` | `PseudoOplocks` | `0x0400000` | `SupportCloudFiles` |
| `0x0000080` | `NoLocks` | `0x0008000` | `NonCacheIo` | `0x0800000` | `FilterEncryptionAttributes` |

*(Note: in `VSmb::AddShare`, `SingleFileMapping` at struct offset `+0xBF` sets bitmask `0xE00000`, shifting `SupportCloudFiles` and `FilterEncryptionAttributes` to `0x1000000` and `0x2000000` in the `VmusrvAddShare` flags word. Share root directory handles are brokered into `vmwp.exe` by `VmHandleBrokerUtils::GetHandle` under names `"vsmb:<ShareName>"` and `"plan9:<ShareName>"`.)*

---

### GPU Paravirtualization (`vmcompute.exe` + `gpupvdev.dll`)

When `<vGPU>Enable</vGPU>` (or default) is active, Windows Sandbox exposes a paravirtualized slice of the host GPU without passing through raw PCIe hardware:

1. **Host Discovery & Partition Creation (`vmcompute.exe::VirtualGpu`):**
   - `SetupGpus` listens for host GPU arrivals via `CM_Register_Notification` on `GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE`.
   - `AssignGpu` queries adapter partitioning capabilities via `DeviceIoControl(0x00226448)`, opens `<DeviceInterface>\VGPUCreator`, configures the VRAM/encode/decode/compute partition limits via `DeviceIoControl(0x00226454)`, serializes `Config::Devices::Gpup::GpuPartition` XML, brokers the `VGPUCreator` device handle via `VmHandleBroker` under key `"vGPU"`, and hot-adds VDEV **`99dcd00c-fbd6-42d3-9dfd-1b5ad7058f61`** (`gpupvdev.dll`, `Microsoft|GpuPartition|V1.0`).
2. **VDEV & Vendor UMED Loading (`gpupvdev.dll::GpupVdev`):**
   - `Initialize` / `AllocateGpupDeviceFromPool` retrieves the brokered `"vGPU"` handle from `VmHandleBrokerUtils::GetHandle` (or allocates from `CLSID_VmGpupResourcePool`), queries `DEVPKEY_Device_InstanceId`, and sends synchronous IOCTL **`0x00226498`** (`2253976`) via `GpupVdev::SendIoctlSync`.
   - `CreateUMED` resolves the GPU vendor's **User-Mode Emulation Device (UMED)** COM server from `HKCR\CLSID\{<UmedClsid>}\InProcServer32`, instantiates `IGPUPMitigationDevice` (`{d6f70a58-e039-42b3-96db-efe033bc2eac}`), and initializes it with the partition LUID and brokered `"vGPU"` handle.
   - `GpupVdev` implements `IVpciBusClient` (`ReadConfigSpace`, `WriteConfigSpace`, `ReadMmioSpace`, `WriteMmioSpace`, `DeliverInterrupt`) plus MSI-X emulation (`GpupVdevMsix`) to expose the virtual GPU over Virtual PCI (VPCI) to the guest's `dxgkrnl.sys` / WDDM driver.

---

### Synthetic RDP & Three-Mode Display Pipeline (`vmuidevices.dll`, `rdp4vs.dll`, `rdpbase.dll`, `rdvvmtransport.dll`)

Windows Sandbox renders the guest desktop inside an embedded MSTSC ActiveX control (`RdpClientControl.cs` in modern AppX; `WindowsSandboxClient.exe` in classic) supporting three transport modes:

| Mode | Client Endpoint (`RdpClientControl.cs`) | Server / Transport Path |
| :--- | :--- | :--- |
| **`NamedPipe` (Default)** | `\\.\pipe\<VMId>` injected via `AdvancedSettings9.ConnectWithEndpoint` | `rdpbase.dll` -> `\\.\pipe\<VMId>` -> `rdp4vs.dll` -> `vmuidevices.dll` (`SynthRdpDevice`) -> `AF_HYPERV` VSOCK port `3389` -> Guest `TermService` |
| **`Local` (VMConnect-style)** | `127.0.0.1:2179` with `PCB = "<VMId>;EnhancedMode=1"`, CredSSP enabled | Host `vmms.exe` / `SynthRdpDevice::ConnectEnhanced` (checks `VirtualizationSettings::GetEnhancedMode`) |
| **`TCP`** | Guest HNS NAT IP (`GetIpAddress` gRPC) port `3389` | Standard TCP/IP over `vmswitch.sys` NAT |

#### End-to-End Default `NamedPipe` + Synthetic RDP Flow
```mermaid
sequenceDiagram
    participant UI as RdpClientControl (MSTSC)
    participant RDPB as rdpbase.dll
    participant Pipe as Named Pipe {VMId} (rdp4vs.dll)
    participant SRDP as vmuidevices.dll (SynthRdpDevice)
    participant DXG as Device DxgKrnl (VAIL)
    participant Guest as Guest TermService (VSOCK 3389)

    Note over SRDP,DXG: During VM PowerOn:
    SRDP->>DXG: DeviceIoControl(0x00234003, VmGuid) -> VAIL remoting object
    SRDP->>DXG: SetKernelObjectSecurity (grant GENERIC_RW to client AccessSids)
    SRDP->>Pipe: Load rdp4vs.dll -> CLSID_RDP4VPCNamedPipeListener (bind pipe + AccessSids)

    Note over UI,Guest: Client Connection:
    UI->>RDPB: RDPBASE_CreateInstance(CNamedPipeDirectConnector)
    RDPB->>Pipe: CreateFileW(\\.\pipe\{VMId}, OVERLAPPED) + WaitNamedPipeW (20s retry)
    Pipe-->>SRDP: NamedPipeListenerEventsProxy::OnConnectionEstablished(pipeHandle)
    SRDP->>SRDP: HvSocketControlChannel::Connect -> SynthRdpDataChannel + RdpSslNetStreamConnection
    SRDP->>Guest: HvSocketUtil::ConnectHvSocket(AF_HYPERV=34, VmId, 00000d3d-facb-11e6-bd58-64006a7986d3)
    RDPB-->>UI: Return CNamedPipeStream (IRDPENCNetStream) -> ConnectWithEndpoint()
    UI<-->Guest: Bidirectional 16 KB (0x4000) async I/O pump (Video, Audio, Clipboard, Input, Printers)
```

#### Key Identifiers Across the RDP Stack
- **Client Named-Pipe Connector (`rdpbase.dll!RDPBASE_CreateInstance`):**
  - `{FB327FA7-0055-4208-92B7-20410CA8382B}` — `IRDPENCPlatformContext`
  - `{FB327FA7-0088-4208-92B7-20410CA8382B}` — `IRDPENCNamedPipeDirectConnector` (`CNamedPipeDirectConnector::Thread_Worker` wraps the handle in `CNamedPipeStream` using Threadpool I/O)
- **Server VDEV & Named-Pipe Listener (`vmuidevices.dll` & `rdp4vs.dll!RDP4VS_CreateInstance`):**
  - `SYNTHRDP_DEVICE_ID` = `9ed5fd4b-40c3-4de3-8597-98ecd17035da` (`Microsoft|SynthRdp|V1.0`)
  - `RdpEncoder` VDEV = `9cb98db1-4d09-4538-a192-2d3d8c0b6cdb` (`Microsoft|RdpEncoder|V1.0`, Basic-mode video encoder)
  - `CLSID_RDP4VPCNamedPipeListener` = `bdc0cfd7-0080-42d4-a492-ddf52a921e37` (`IID_IRDP4VPCNamedPipeListener` = `bdc0cfd7-0005-42d4-a492-ddf52a921e37`)
  - `CLSID_RDP4VS` = `bdc0cfd7-0020-42d4-a492-ddf52a921e37` (`IID_IRDP4VSNamedPipe` = `bdc0cfd7-0007-42d4-a492-ddf52a921e37`)
- **Guest Transport Channels (`vmuidevices.dll`):**
  - **HvSocket Mode (Sandbox default):** Connects `AF_HYPERV` (`34`) to VSOCK port **3389** using `HV_GUID_VSOCK_TEMPLATE` -> **`00000d3d-facb-11e6-bd58-64006a7986d3`**.
  - **VMBus Pipe Mode (legacy):** Control class `f8e65716-3cb3-4a06-9a60-1889c5cccab5` (instance `99221fa0-24ad-11e2-be98-001aa01bbf6e`), Data class `f9e9c0d3-b511-4a48-8046-d38079a8830c` (instances `99221fa1`..`99221fa5-24ad-11e2-be98-001aa01bbf6e`).
  - **VAIL Remoting Security (`SynthRdpDevice::SetVailRemotingObjectSecurity`):** Opens `\Device\DxgKrnl`, sends IOCTL **`0x00234003`** with the 16-byte VM GUID to fetch the kernel VAIL remoting object handle, and applies a DACL granting `0xC0060000` to `vmwp.exe` and `0xC0000000` (`GENERIC_READ | GENERIC_WRITE`) to every authorized client SID in `AccessSids`.
- **RDV Integration Component (`vmicrdv.dll`, `vmrdvcore.dll`, `rdvvmtransport.dll`):**
  - VDEV `6C5ADDB9-A11A-4E8E-84CB-E6208201DB63` (`Microsoft|RDV Integration Component|V1.0`) provides auxiliary RDV VMBus/NamedPipe channels (`CRdvVmbusTransport`, `CRdvVmNamedPipe`, `CRdvVmbusChannel`) used by classic Hyper-V VDI (`VmHostAgent` endpoints, `CRdvVmZeroConfig::EnableRDPConnections`, `CAllowList`, and UVHD profile management).
