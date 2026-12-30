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
| **Orchestration** | Core HCS (`computecore.dll`), HCN (`computenetwork.dll`), `virtdisk.dll` | `cmclient.dll` / `CmService.dll` / `CmAgent.dll` RPC, HCS `UtilityVmTemplate` cloning & RPC (`e7a216af-...`), `HcsSystemControl` / KSR preservation |
| **OS Image & Layering** | Standard guest SMB2 (`mrxsmb20.sys`) | `wcimage.dll` PBL synthesis, `wcifs.sys` (`\WcifsPort`), `bindflt.sys` (`.bcf`), `vmusrv.dll` DirectMap |
| **Kernel & Hypervisor** | `AF_HYPERV` Winsock (`SOCK_STREAM`), `WinHvPlatform.dll` (WHP) | `hvix64.exe` / `hvax64.exe` (306-slot Ring -1 hypercall table & VMCALL/VMMCALL templates), `vid.dll` / `vid.sys` (215 exports, 154 IOCTLs, `\Device\VidExo`, Ring-3 Hypercall Doorbell Page, `VidKmIf`), `winhvr.sys` / `winhv.sys` private hypercalls, `ntoskrnl.exe` `VmpHostInterface` SLAT extension (`vmmem` CoW fork) & Cross-VM extension hosts (`NtCreateCrossVmEvent`/`Mutant`), `securekernel.exe` / `skci.dll` / `iumdll.dll` / `vertdll.dll` (VSM / VTL1 & VBS Enclaves), `vmms.exe` / `vmsp.exe` / `vmsif.dll` / `VmsProxy.sys`, `hvservice.sys`, `vmbusproxy.sys`, `hvsocketcontrol.sys`, `dxgkrnl.sys` GPU-PV / VAIL syscalls & `vpcivsp.sys` |

---

## Repository Contents

| Path | Description |
| :--- | :--- |
| **[docs/internals.md](docs/internals.md)** | Architecture overview: AppX frontend, `.wsb` schema, WinRT broker, `CmService`, HCS, and guest agents |
| **[docs/subsystems.md](docs/subsystems.md)** | Subsystems & IPC reference: WCIFS, BindFlt `.bcf`, UnionFS, Container Manager RPC, `sandbox.proto`, `wcsetupagent`, `VmComputeAgent`, `vmsmb`, `gpupvdev`, and Synthetic RDP |
| **[docs/lower_layers.md](docs/lower_layers.md)** | Kernel, hypervisor & formats: `vid.sys` (Clone Templates / DirectMap / NT SLAT), `dxgkrnl.sys` (GPU-PV / VAIL), `vpcivsp`/`vpci`, `vmbus`/`vmbusr`, `hvsocket`, `vmickrnl`, `storvsp`, `vhdmp`, `vmswitch`/`hostnetsvc`, `wcimage`, `.vmgs`, and `.vmrs` |
| **[docs/hypervisor_apis.md](docs/hypervisor_apis.md)** | Private Windows hypervisor & virtualization APIs: full `vid.dll`/`vid.sys` 154-IOCTL & `VidKmIf` reference, `\Device\VidExo` & Ring-3 Hypercall Doorbell Pages (`WinHvPlatform.dll`), `winhvr.sys`/`winhv.sys` hypercall table, `ntoskrnl.exe` 33-slot `VmpHostInterface` & Cross-VM/Hvl/Vsl/Partition syscalls, `hvservice.sys`, `vmbusproxy.sys`, private HCS & VAIL syscalls |
| **[docs/hypervisor_core.md](docs/hypervisor_core.md)** | Ring -1 Hyper-V hypervisor core (`hvix64.exe` & `hvax64.exe`): Intel VT-x vs. AMD-V comparison, 306-slot 24-byte hypercall dispatch table (`0x0000..0x0131`), dispatcher validation & `StatsIndex` taxonomy, 54-byte `vmcall`/`vmmcall` code page templates, partition properties, synthetic CPUID (`0x40000000..0x4000000C`) & MSRs (`0x40000000..0x4000109F`), 53-entry saved-state table, 55 boot parameters, 91-field `eVMCS`, `MinimalLoop`, Intel TDX `SEAMCALL`, and AMD `VMRUN`/`VMGEXIT` (`0x403`) |
| **[docs/vsm_securekernel.md](docs/vsm_securekernel.md)** | VSM / VTL1 Secure Kernel & VBS Enclaves: `securekernel.exe` VTL0->VTL1 `IumInvokeSecureService` & Limited-Mode call tables, `SkCallNormalMode` & `ntoskrnl!PsDispatchIumService` 52-opcode reverse-call table, 154 `Vsl*` callers, VTL1 IDT, `iumdll.dll`/`iumbase.dll` `SkiSecureServiceTable` (`0x08000000..0x08000019`), `IumCrypto`, `vertdll.dll` enclaves, `skci.dll`, `Shvl*` hypercalls, and `vmsvcext.sys` |
| **[docs/vsm_trustlets_hvsi.md](docs/vsm_trustlets_hvsi.md)** | VTL1 trustlets, TrEE, Shielded VM, HVSI & WSL2: `LsaIso` (7 RPC interfaces), `NgcIso`/`NgcIsoCtnr`, `BioIso`, `FsIso`, `WindowsTrustedRT.sys` (TrEE `0x56xxxx` + RPMB), `vbsapi`/`SfSEnclave`/`tcbloader`/`mskeyprotect`/`HgsClientWmi`, HVSI/MDAG (`Hvsi*`, `WDAGNetDiag`), and WSL2 (`wsl`/`wslapi`/`lxutil` + OpenVMM Rust `wsldevicehost` & `rdpnanoTransport`) |
| **[docs/vmms_vdevs.md](docs/vmms_vdevs.md)** | VMMS, VMSP, VDEV stack & guest/auxiliary drivers: `vmms.exe` (82 COM servers, 310 WMI classes), `vmmsprox.dll` (15 DCOM IIDs), `vmwpctrl.dll`, `vmsp.exe` & `vmtpm.dll` vTPM RPC, `vmbusvdev`/`vmvpci`/`vpcievdev`/`vmicvdev`, `vmvirtio`/`vmflexio`/`vmdynmem`/`vmsynthstor`/`VmSynthNic`/`vmpmem`/`vmserial`/`vmdebug`/`kdhvcom`/`VmCrashDump`, `vmhgs`/`vmprox`/`VmComputeProxy`/`vmsif`/`vmsifcore`/`VmsProxy`/`VmsProxyHNic`, `cimfs`/`storvsc`/`vmstorfl`/`vhdparser`/`vmgencounter`/`VMBusHID`/`vms3cap`/`hnswfpdriver`/`wc_storage`, `hvcrash`, `vmgid`, `dmvsc`, and `HyperVideo` |
| **[docs/vfp_emulation_drivers.md](docs/vfp_emulation_drivers.md)** | Virtual Filtering Platform (VFP), WHP emulation, guest drivers & legacy VDEVs: `vfpext.sys` (GFT/QoS/DTLS/NAT/SLB) & `vfpapi.dll` (74 `Vfc*` exports -> `0x223E00`), `gns.dll` & `wshhyperv.dll`, full 29-entry `virtdisk.dll` -> `vhdmp.sys` IOCTL table & `pvhdparser.sys`, `netvsc.sys`/`hyperkbd.sys`/`kd_02_1414.dll`, `WinHvEmulation.dll`, Gen-1 emulated VDEVs, `vmsynthfcvdev`, `ActivationVdev`, `vmictimeprovider`, `vmconnect`, and Hyper-V Sysprep |
| **[docs/boot_firmware.md](docs/boot_firmware.md)** | Boot, hypervisor launch, firmware & saved-state engines: `winload.efi`, `hvloader.dll`, `tcblaunch.exe`, `ci.dll`, `iumcrypt.dll`, `IumSdk.dll`, `drivers\vmsvc.dll`, IGVM v1 Paravisor (`vmfirmwarehcl.dll`), Gen-2 UEFI/ACPI (`vmfirmware.dll`), Gen-1 PCAT (`vmfirmwarepcat.dll`), `.vmrs` engine (`VmDataStore.dll`), and Hyper-V Device Host (`vmdevicehost.dll`, 18 `Hdv*` exports) |
| **[docs/vmbus_gpupv_plan9.md](docs/vmbus_gpupv_plan9.md)** | VMBus control protocol (`vmbus.sys`, `vmbkmcl.sys`, `vmbkmclr.sys`), guest synthetic VSCs (`storvsc.sys`, `dmvsc.sys`, `HyperVideo.sys`, `vmgencounter.sys`, `vms3cap.sys`), complete 99-opcode `dxgkrnl.sys` GPU-PV VMBus tables, `IndirectKmd.sys`, `vdrvroot.sys`, `storqosflt.sys`, and the Plan 9 (`9P2000.L` + Microsoft `9P2000.W`) stack (`p9rdr.sys`, `p9np.dll`, `p9rdrservice.dll`, `vp9fs.dll`) |
| **[docs/tpm_pluton_crypto.md](docs/tpm_pluton_crypto.md)** | Hardware root of trust & VTL0 security bridge: TPM 2.0 kernel stack (`tpm.sys`, `tbs.sys`, `tbs.dll`), Microsoft Pluton HSP (`hsp.sys` ACPI `MHSP` + 4-channel mailbox), VTL1 Platform CA trustlet (`vmplatformca.exe` `"SSRP"` attestation -> vTPM EK certs), `ksecdd.sys` silo-aware FastIO LSA IPC, `cng.sys` VM state-rewind CSPRNG reseeding (`vmgencounter.sys`) & SymCrypt PQ, and `ngcsvc.dll` <-> `NgcIso.exe` RPC bridge |
| **[include/](include/)** | Self-contained, C11/C++17-verified private header definitions: [`vid_private.h`](include/vid_private.h), [`winhv_hypercalls.h`](include/winhv_hypercalls.h), [`nt_vsm_private.h`](include/nt_vsm_private.h), [`hv_drivers_private.h`](include/hv_drivers_private.h), and [`wsb_formats.h`](include/wsb_formats.h) |
| **[tools/](tools/)** | Companion inspection utilities: [`wsb_inspect.py`](tools/wsb_inspect.py) (offline `.vmgs` / `.vmrs` / `.bcf` / IGVM v1 / WCI / LX reparse / SSRP report inspector) and [`hv_cpuid.c`](tools/hv_cpuid.c) (live Hyper-V synthetic CPUID `0x40000000..0x4000000C` dumper) |
| **[decompiled/c/](decompiled/c/)** | **2,135** Hex-Rays decompiled C/C++ files across **182** native binaries and drivers (plus `_functions.txt` & `_rpc_opnums.txt`) |
| **[decompiled/cs/](decompiled/cs/)** | **412** ILSpy decompiled C# files across all 6 Store AppX `.NET 9` assemblies + [`sandbox.proto`](decompiled/cs/SandboxGrpc/Protos/sandbox.proto) |
| **[docs/binaries.md](docs/binaries.md)** | Generated binary & symbol manifest: Microsoft Symbol Server (`msdl.microsoft.com`) PE/PDB links and SHA-256 hashes for all 184 OS binaries/drivers + Store AppX |
| **[scripts/](scripts/)** | [`binaries.jsonc`](scripts/binaries.jsonc) manifest + [`fetch_binaries.py`](scripts/fetch_binaries.py) to download/verify binaries & PDBs and regenerate `docs/binaries.md` |

---

## License

- **Documentation** (`README.md`, `docs/`): [CC BY 4.0](LICENSE)
- **Scripts, headers, tools & manifest** (`scripts/`, `include/`, `tools/`): [MIT License](scripts/LICENSE)
- **Decompiled artifacts** (`decompiled/`): derived from Microsoft Windows binaries for research and educational reference; copyright remains with Microsoft Corporation.
