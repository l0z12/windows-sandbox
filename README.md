# Windows Sandbox Internals

Reverse-engineered architecture and source analysis of **Windows Sandbox** on Windows 11 (`10.0.26300.10251`, Store AppX `v0.8.114.0`).

Windows Sandbox is a **disposable Hyper-V Utility VM** (internally a **Krypton** container). Rather than copying a full Windows installation or cold-booting from disk, it dynamically mirrors the host OS, forks guest RAM Copy-on-Write from an in-memory snapshot, shares host OS pages directly into guest memory, and streams its desktop over Hyper-V without requiring TCP networking.

---

## Architecture

```mermaid
flowchart TB
    UI["Store AppX UI & CLI (WindowsSandboxRemoteSession / wsb)"]
    SRV["Local gRPC Server (WindowsSandboxServer)"]
    CM["WinRT Broker & Container Manager (ManagedWindowsVM -> CmService)"]
    HCS["Hyper-V Compute & Worker (vmcompute -> vmwp)"]
    KERN["Host Kernel & Hypervisor (vid.sys, dxgkrnl, vmbus, hvsocket, wcifs, vhdmp, vmswitch)"]
    GUEST["Disposable Guest VM (VmComputeAgent, CmAgent, wcifs, TermService)"]

    UI -->|"gRPC / Named Pipe"| SRV
    SRV -->|"WinRT -> ALPC RPC"| CM
    CM -->|"HCS / HCN"| HCS --> KERN
    UI -. "Synthetic RDP (Named Pipe -> AF_HYPERV)" .-> HCS
    HCS <-->|"VMBus / HvSocket / vSMB DirectMap"| GUEST
```

---

## Core Mechanisms

### Dynamic Zero-Copy OS Image
- On first run (and after Windows Updates), `cmimageworker.exe` + `wcimage.dll` expand a small Portable Base Layer (PBL) and synthesize a bootable base image from the live host using **WCIFS** placeholders and an embedded offline registry engine.
- Every sandbox boots from a **4-level differencing `.vhdx` chain** capped by a tiny throwaway `sandbox.vhdx` (plus a 4 MiB `sandbox.vmgs` for UEFI NVRAM/power state).
- Inside the guest, `wcifs.sys` redirects reads of immutable OS files to the host over **vSMB** and copies blocks up to `sandbox.vhdx` only on write.

### Sub-Second Boot (Snapshot + CoW RAM Cloning)
- A clean booted state is saved once into `SnapshotSavedState.vmrs`.
- `vmcompute.exe` restores that snapshot into a hidden template and asks `vid.sys` to create a detached **Clone Template**.
- Because `vid.sys` hosts guest RAM inside a minimal NT kernel **`vmmem`** process, cloning simply **forks that `vmmem` address space Copy-on-Write** via `ntoskrnl.exe`.
- Every new sandbox forks straight from the frozen in-memory template—zero RAM copy from disk—and personalizes itself via `CmAgent.dll` + `wcsetupagent.exe` before logging into `WDAGUtilityAccount`.

### Shared Host Memory (`vSMB` DirectMap)
- Guest Windows uses its normal SMB2 redirector (`mrxsmb20.sys`) over VMBus to talk to host `vmusrv.dll`.
- For read-only host OS DLLs and executables, `vmusrv.dll` maps host image sections directly into guest physical memory via `vid.sys` (**DirectMap**), so host and guest execute the same physical RAM pages.

### Network-Free Control & Synthetic RDP
- **Control plane:** Host UI/CLI talks gRPC over a user-scoped Named Pipe to `WindowsSandboxServer.exe` -> `ManagedWindowsVM.exe` -> `CmService.dll`. Host-to-guest control runs over **`AF_HYPERV` sockets** and Cross-VM WNF/Events (`vmickrnl.dll`), requiring no IP network.
- **Display & devices:** The UI embeds MSTSC connected to a host Named Pipe bridged over `AF_HYPERV` into guest `TermService` (`rdpcorets.dll`), delivering H.264/AVC444 video, audio, mic, camera, printers, and clipboard even when `<Networking>Disable</Networking>` is set.

### GPU-PV, Networking & Ephemeral Teardown
- **GPU-PV:** `gpupvdev.dll` + `vpcivsp.sys` <-> `vpci.sys` expose a virtual PCIe GPU into the guest; guest `dxgkrnl.sys` loads host GPU user-mode drivers over vSMB and forwards WDDM commands to host `dxgkrnl.sys` over VMBus (with optional **VAIL** cross-VM DWM composition).
- **Networking:** When enabled, HNS attaches a synthetic NIC to the host **Default Switch** with VFP Outbound NAT (`hostnetsvc.dll` + `vmswitch.sys`).
- **Teardown:** Closing the sandbox terminates the VM, discards the CoW `vmmem` fork, and deletes `sandbox.vhdx` and `sandbox.vmgs`.

---

## Lifecycle

1. **Launch:** `WindowsSandbox.exe` hands off to the Store AppX (`WindowsSandboxRemoteSession.exe` or `wsb.exe`), which sends a gRPC request to `WindowsSandboxServer.exe`.
2. **Provision:** `ManagedWindowsVM.exe` -> `CmService.dll` creates throwaway `sandbox.vhdx` / `sandbox.vmgs` and calls HCS (`vmcompute.exe`).
3. **Fork & Resume:** `vid.sys` forks a CoW `vmmem` process from the detached clone template and resumes the VM; `vmusrv.dll` DirectMaps host OS binaries into guest SLAT.
4. **Personalize & Connect:** Guest `CmAgent.dll` / `wcsetupagent.exe` signal readiness over Cross-VM WNF/HvSocket, attach `<MappedFolders>` via vSMB, run `<LogonCommand>`, and accept the Synthetic RDP session.
5. **Destroy:** On exit, HCS terminates the VM, all per-instance diff files are deleted, and `WindowsSandboxServer.exe` shuts down 10 seconds after the last sandbox closes.

---

## Public vs. Private APIs

Windows Sandbox relies heavily on **undocumented Microsoft-internal interfaces** for its speed and zero-copy host OS sharing:

| Category | Public / Standard | Private / Internal to Windows |
| :--- | :--- | :--- |
| **Frontend & Viewer** | `.NET 9` / WinUI 3, gRPC over Named Pipe, ActiveX MSTSC (`IMsRdpClient10`) | `WindowsUdk.Security.Isolation.ManagedWindowsVM` (UDK WinRT), `rdp4vs.dll` / `rdpbase.dll` Hyper-V Named-Pipe listener |
| **Orchestration** | Core HCS (`computecore.dll`), HCN (`computenetwork.dll`), `virtdisk.dll` | `cmclient.dll` / `CmService.dll` / `CmAgent.dll` RPC, HCS `UtilityVmTemplate` cloning |
| **OS Image & Layering** | Standard guest SMB2 (`mrxsmb20.sys`) | `wcimage.dll` PBL synthesis, `wcifs.sys` (`\WcifsPort`), `bindflt.sys` (`.bcf`), `vmusrv.dll` DirectMap |
| **Kernel & Hypervisor** | `AF_HYPERV` Winsock (`SOCK_STREAM`) | `vid.sys` Clone Template & DirectMap IOCTLs, `ntoskrnl.exe` SLAT extension (`vmmem` CoW fork), `hvsocketcontrol.sys`, `NtCreateCrossVmEvent` / Cross-VM WNF, `dxgkrnl.sys` GPU-PV / VAIL syscalls & `vpcivsp.sys` |

---

## Repository Contents

| Path | Description |
| :--- | :--- |
| **[docs/internals.md](docs/internals.md)** | Architecture overview: AppX frontend, `.wsb` schema, WinRT broker, `CmService`, HCS, and guest agents |
| **[docs/subsystems.md](docs/subsystems.md)** | Subsystems & IPC reference: WCIFS, BindFlt `.bcf`, UnionFS, Container Manager RPC, `sandbox.proto`, `wcsetupagent`, `VmComputeAgent`, `vmsmb`, `gpupvdev`, and Synthetic RDP |
| **[docs/lower_layers.md](docs/lower_layers.md)** | Kernel, hypervisor & formats: `vid.sys` (Clone Templates / DirectMap / NT SLAT), `dxgkrnl.sys` (GPU-PV / VAIL), `vpcivsp`/`vpci`, `vmbus`/`vmbusr`, `hvsocket`, `vmickrnl`, `storvsp`, `vhdmp`, `vmswitch`/`hostnetsvc`, `wcimage`, `.vmgs`, and `.vmrs` |
| **[decompiled/c/](decompiled/c/)** | **1,996** Hex-Rays decompiled C/C++ files across **52** native binaries and drivers (plus `_functions.txt` & `_rpc_opnums.txt`) |
| **[decompiled/cs/](decompiled/cs/)** | **412** ILSpy decompiled C# files across all 6 Store AppX `.NET 9` assemblies + [`sandbox.proto`](decompiled/cs/SandboxGrpc/Protos/sandbox.proto) |
| **[docs/binaries.md](docs/binaries.md)** | Generated binary & symbol manifest: Microsoft Symbol Server (`msdl.microsoft.com`) PE/PDB links and SHA-256 hashes for all 60 OS binaries/drivers + Store AppX |
| **[scripts/](scripts/)** | [`binaries.jsonc`](scripts/binaries.jsonc) manifest + [`fetch_binaries.py`](scripts/fetch_binaries.py) to download/verify binaries & PDBs and regenerate `docs/binaries.md` |

---

## License

- **Documentation** (`README.md`, `docs/`): [CC BY 4.0](LICENSE)
- **Scripts & manifest** (`scripts/`): [MIT License](scripts/LICENSE)
- **Decompiled artifacts** (`decompiled/`): derived from Microsoft Windows binaries for research and educational reference; copyright remains with Microsoft Corporation.
