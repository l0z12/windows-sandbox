# Ring -1 Hyper-V Hypervisor Core (`hvix64.exe` & `hvax64.exe`)

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · **Hypervisor Core** · [VSM / VTL1](vsm_securekernel.md) · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

Reverse-engineered architecture and Ring -1 internals of Microsoft's bare-metal Hyper-V hypervisor binaries — **`hvix64.exe`** (Intel VT-x / EPT / TDX) and **`hvax64.exe`** (AMD-V / NPT / SEV-SNP) — on Windows 11 Build `10.0.26300.10251` (x64). Matching standalone C11 structures and constants live in [`include/winhv_hypercalls.h`](../include/winhv_hypercalls.h).

---

## Ring -1 Execution Architecture

```mermaid
flowchart TB
    subgraph Guest["Root & Child Partitions (VTL0 / VTL1 / VTL2)"]
        HC["Hypercall Page (54-B Template: vmcall / vmmcall + VtlCall/VtlReturn)"]
        SYN["Synthetic CPUID (0x40000000..0x4000000C) & Synthetic MSRs (0x40000000..0x4000109F)"]
        EVMCS["Nested L1 Enlightened VMCS Page (HV_VMX_ENLIGHTENED_VMCS, +0x338 HvCleanFields)"]
    end

    subgraph RingM1["Ring -1 Hypervisor (hvix64.exe / hvax64.exe @ 0xFFFFF80000000000)"]
        EXIT["VM-Exit Entry & Dispatch (VMRESUME/VMLAUNCH vs. CLGI/VMLOAD/VMRUN/VMSAVE/STGI)"]
        DISP["Hypercall Dispatcher (0x286044 / 0x27BCB4 -> 306-Slot 24-B Table @ 0xFFFFF80000002000)"]
        MIN["MinimalLoop Crash/Reboot Handler (hvix64 0x22591C / hvax64 0x336EC8)"]
        SS["Partition & VP Saved-State Engine (53-Entry Table @ 0xFFFFF800000041F0)"]
        CC["Confidential Compute Gates (Intel TDX SEAMCALL 0x3906EC / AMD SEV-SNP VMGEXIT 0x403)"]
        BOOT["Boot Option Parser (55-Entry Table @ 0xFFFFF80000005D60)"]
    end

    HC -->|"VMCALL / VMMCALL"| EXIT --> DISP
    SYN -->|"CPUID / RDMSR / WRMSR Exit"| EXIT
    EVMCS -. "Memory-Mapped Bypass (91 VMCS fields, 283 sites)" .-> EXIT
    EXIT --> MIN & SS & CC
```

---

## Intel VT-x (`hvix64.exe`) vs. AMD-V (`hvax64.exe`): Shared Core, Divergent Silicon Backends

Comparing both Ring -1 binaries reveals that Microsoft builds `hvix64.exe` and `hvax64.exe` from a **single unified core** linked against an Intel VT-x or AMD-V backend. Both load at identical base address `0xFFFFF80000000000` with matching `.rdata` (`0x1000`–`0x21000`), `.data` (`0x22000`–`0x123000`), IDT (`0x22000`), hypercall table (`0x2000`), saved-state table (`0x41F0`), and shared intercept table (`0x49A8`):

| Architectural Element | `hvix64.exe` (Intel VT-x / EPT) | `hvax64.exe` (AMD-V / NPT) |
| :--- | :--- | :--- |
| **File Version / Size** | `10.0.26100.10248` (`2,067,848 B`) | `10.0.26100.10248` (`1,989,992 B`) |
| **Hypercall Table (`306 × 24 B`)** | `0xFFFFF80000002000` (221 active, 85 stubs) | `0xFFFFF80000002000` (identical 221 active, 85 stubs) |
| **Unimplemented Hypercall Stub** | `0xFFFFF800002868F0` (`mov eax, 2; ret`) | `0xFFFFF80000245440` (`mov eax, 2; ret`) |
| **Hypercall Code Page Template (`54 B`)** | `0xFFFFF8000002AF00` (`vmcall` = `0F 01 C1`) | `0xFFFFF8000002AC20` (`vmmcall` = `0F 01 D9`) |
| **Partition Property Table (`25` entries)** | `0xFFFFF8000000B970` | `0xFFFFF8000000B600` |
| **Nested Virtualization Fast Path** | **Enlightened VMCS (`eVMCS`)** — 91 VMCS fields memory-mapped via `HvCleanFields` (`+0x338`) | **Nested SVM** (`0xFFFFF8000037B698`) emulating `vmrun` (`0x00D8010F`), `vmload` (`0x82`), `vmsave` (`0x83`) |
| **Confidential Compute Hardware Gate** | **Intel TDX `SEAMCALL`** (`0xFFFFF800003906EC`, 1024-B `TD_PARAMS` builder `0x349424`) | **AMD SEV-ES / SEV-SNP `VMGEXIT` (`0x403`)** GHCB handlers (`0x354F98`, `0x359A84`) |

**Zero Hypercall ABI Divergence:** Diffing all 306 dispatch slots (`0x0000`–`0x0131`) across `hvix64.exe` and `hvax64.exe` confirms **0 differences** in implemented-vs-stub status, `Flags`, fixed/rep header sizes, or `StatsIndex`. Notably, the tail range `0x0116`–`0x0131` is bound to `HV_STATUS_INVALID_HYPERCALL_CODE` (`0x0002`) in both binaries — explaining why `winhvr.sys` probes `0x0131` (`HvCallMapStatsPage2`) at runtime and falls back to `0x006C`.

---

## Hypercall Dispatch Pipeline & 54-Byte Code Page Templates

### 24-Byte Hypercall Descriptor (`0xFFFFF80000002000`) & Gatekeeping Order

```c
typedef struct _HV_HYPERCALL_TABLE_ENTRY {
    uint64_t HandlerVa;         // +0x00: Handler VA in .text (or `mov eax, 2; ret` stub)
    uint16_t CallCode;          // +0x08: 0x0000..0x0131
    uint16_t Flags;             // +0x0A: Bit 0=Rep, Bit 1=VarHdr, Bit 2=VtlSwitch, Bit 3=AliasMap
    uint16_t InputHeaderSize;   // +0x0C: Fixed input header bytes
    uint16_t InputElementSize;  // +0x0E: Per-rep input element bytes
    uint16_t OutputHeaderSize;  // +0x10: Fixed output header bytes
    uint16_t OutputElementSize; // +0x12: Per-rep output element bytes
    uint16_t StatsIndex;        // +0x14: VP stats page uint64_t counter index
    uint16_t Reserved;          // +0x16: 0
} HV_HYPERCALL_TABLE_ENTRY;     // sizeof == 24 (0x18)
```

When a guest executes `VMCALL`/`VMMCALL`, `hvix64.exe`'s fast dispatcher (`0xFFFFF80000286044`) and memory-backed slow dispatcher (`0xFFFFF8000027BCB4`) enforce five strict checks in order:

1. **Extended Hypercall Gate (`RCX & 0x8000`):** Increments extended-hypercall stats slot `76` (`+0x260`) and verifies **Partition Privilege Bit 52 (`0x34`, `EnableExtendedHypercalls`)** before dispatching `0x8001` (`HvExtCallQueryCapabilities`) or `0x8002` (`HvExtCallGetBootZeroedMemory`).
2. **Pre-Hypercall-Page Debugger Exemption:** Even before a partition maps its hypercall page, Ring -1 permits the three hypervisor-debugger calls **`0x0069`**, **`0x006A`**, and **`0x006B`** (`HvCallPostDebugData`, `HvCallRetrieveDebugData`, `HvCallResetDebugSession`) — used directly by [`kdhvcom.dll`](vmms_vdevs.md).
3. **Reserved Bit & Bounds Check:** Rejects invalid reserved/nested bits with `HV_STATUS_INVALID_HYPERCALL_INPUT` (`0x0003`) and enforces `(CallCode & 0x3FFF) < 0x132` (`306`).
4. **Per-VP Stats Accounting:** Indexes `Table[CallCode]` and increments `VpStatsPage[entry->StatsIndex]`.
5. **`Flags` Validation (`+0x0A`):**
   - **`0x0001` (`HV_HC_FLAG_REP`, 53 calls):** Requires `RepCount > 0` and `RepCount > RepStartIndex`; non-rep calls must zero both fields.
   - **`0x0002` (`HV_HC_FLAG_VARIABLE_HEADER`, 18 calls):** Computes variable header length as `8 * ((RCX >> 17) & 0x1FF)` bytes.
   - **`0x0004` (`HV_HC_FLAG_VTL_SWITCH`, 2 calls):** `0x0011` (`HvCallVtlCall`) and `0x0012` (`HvCallVtlReturn`) execute exclusively on fast register-only VTL-switch paths and are rejected if invoked via the slow memory-backed path.
   - **`0x0008` (`HV_HC_FLAG_ALIAS_MAP_SWITCH`, 1 call):** `0x0006` (`HvCallSwitchAliasMap`).

### Hypercall & VTL-Switch Page Templates (`54` Bytes + `4,042` NOPs)

When a guest writes `HV_X64_MSR_HYPERCALL` (`0x40000001`), Ring -1 copies a **54-byte (`0x36`)** machine-code template into the guest page and pads the remaining 4,042 bytes with `0x90` (`NOP`) so guests never hardcode Intel `vmcall` vs. AMD `vmmcall`:

| Offset | Length | Entry Point | Intel (`hvix64.exe`) | AMD (`hvax64.exe`) |
| :---: | :---: | :--- | :--- | :--- |
| `+0x00` | `4 B` | Standard Hypercall | `0F 01 C1 C3` (`vmcall; ret`) | `0F 01 D9 C3` (`vmmcall; ret`) |
| `+0x04` | `11 B` | 32-bit `VtlCall` (`0x11`) | `mov ecx, eax; mov eax, 0x11; vmcall; ret` | `... vmmcall; ret` |
| `+0x0F` | `14 B` | 64-bit `VtlCall` (`0x11`) | `mov rax, rcx; mov rcx, 0x11; vmcall; ret` | `... vmmcall; ret` |
| `+0x1D` | `11 B` | 32-bit `VtlReturn` (`0x12`) | `mov ecx, eax; mov eax, 0x12; vmcall; ret` | `... vmmcall; ret` |
| `+0x28` | `14 B` | 64-bit `VtlReturn` (`0x12`) | `mov rax, rcx; mov rcx, 0x12; vmcall; ret` | `... vmmcall; ret` |

---

## `StatsIndex` Subsystem Taxonomy & Special-Flag Hypercalls

Because every table entry carries a `StatsIndex` (`+0x14`), Ring -1 itself classifies all **221 active hypercalls** into 16 internal subsystems — exposing the domain even of undocumented hypercall codes:

| `StatsIndex` | Count | Ring -1 Subsystem | Implemented Hypercall Codes |
| :---: | :---: | :--- | :--- |
| `62` (`0x3E`) | 24 | **SLAT / GPA & VTL Page Protection** | `0x000C`, `0x001D`, `0x004B`–`0x004C`, `0x006E`, `0x0090`, `0x00AE`, `0x00BE`–`0x00BF`, `0x00C9`–`0x00CA`, `0x00CC`–`0x00CD`, `0x00D2`–`0x00D4`, `0x00D7`–`0x00DD`, `0x0102` |
| `63` (`0x3F`) | 14 | **Logical Processors & IOMMU DMA** | `0x0004`, `0x0076`–`0x007A`, `0x0088`–`0x0089`, `0x009B`–`0x009C`, `0x00EE`, `0x00F5`, `0x0108`–`0x0109` |
| `64` (`0x40`) | 1 | **Spinlock Enlightenment** | `0x0008` (`HvCallNotifyLongSpinWait`) |
| `65` (`0x41`) | 76 | **Partition Lifecycle, VTL Switch, Isolation, Patching & KSR** | `0x0005`–`0x0007`, `0x0009`–`0x000A`, `0x0011`–`0x0012`, `0x0016`–`0x0018`, `0x001B`–`0x001C`, `0x0040`–`0x0047`, `0x004D`, `0x005E`–`0x005F`, `0x0069`–`0x006D`, `0x006F`, `0x007B`, `0x0084`–`0x0087`, `0x008A`, `0x008D`–`0x008F`, `0x0091`–`0x0092`, `0x0097`, `0x0099`–`0x009A`, `0x00AD`, `0x00BC`–`0x00BD`, `0x00C2`, `0x00DE`–`0x00E2`, `0x00E5`, `0x00E7`–`0x00E9`, `0x00EF`, `0x00F1`–`0x00F2`, `0x00F6`–`0x00F8`, `0x00FB`–`0x00FD`, `0x0101`, `0x0103`–`0x0107`, `0x010A`, `0x010F`, `0x0112`–`0x0114` |
| `66` (`0x42`) | 14 | **SynIC Ports, Messages & Events** | `0x0057`–`0x005D`, `0x0070`, `0x008B`, `0x0095`–`0x0096`, `0x00C0`–`0x00C1`, `0x00F3` |
| `67` (`0x43`) | 5 | **Cluster IPI & Virtual Interrupts** | `0x000B`, `0x0015`, `0x0055`–`0x0056`, `0x0094` |
| `68` (`0x44`) | 9 | **Virtual Address Space, TLB Flush & GPA R/W** | `0x0001`–`0x0003`, `0x0013`–`0x0014`, `0x0052`–`0x0054`, `0x00AC` |
| `69` (`0x45`) | 8 | **Virtual Processor Lifecycle & State** | `0x004E`–`0x0051`, `0x008C`, `0x00E3`–`0x00E4`, `0x00F4` |
| `144`–`145` | 2 | **Nested EPT/NPT Guest Physical TLB Flush** | `0x00AF` (`FlushGuestPhysicalAddressSpace`), `0x00B0` (`FlushGuestPhysicalAddressList`) |
| `193` (`0xC1`) | 15 | **PCI / VPCI Devices & Interrupts** | `0x007C`–`0x0080`, `0x0082`–`0x0083`, `0x00AA`–`0x00AB`, `0x00C3`, `0x00EA`–`0x00ED`, `0x0100` |
| `194` (`0xC2`) | 8 | **CPU Groups** | `0x00B5`–`0x00BB`, `0x0115` |
| `195` (`0xC3`) | 4 | **Partition & VP VTL Enable/Disable** | `0x000D`–`0x0010` |
| `196` (`0xC4`) | 9 | **Hypervisor ETW Event Log Buffers** | `0x0060`–`0x0068` |
| `197` (`0xC5`) | 13 | **IOMMU Device Domains** | `0x00B1`–`0x00B4`, `0x00C4`–`0x00C5`, `0x00C7`–`0x00C8`, `0x00CE`, `0x00D0`–`0x00D1`, `0x010D`–`0x010E` |
| `198` (`0xC6`) | 4 | **Memory Deposit / Withdraw / Balance** | `0x0048`–`0x004A`, `0x00FF` |
| `199` (`0xC7`) | 15 | **Extended Hypervisor Diagnostics / Telemetry** | `0x009D`–`0x00A9`, `0x010B`–`0x010C` |

**Notable Variable-Header & Special-Flag Calls (`Flags & 0xFFFE != 0`):** `0x0006` (`HvCallSwitchAliasMap`, `0x0008`), `0x0011`/`0x0012` (`VtlCall`/`VtlReturn`, `0x0004`), `0x0009` (`ParkedVirtualProcessors`, 16 B), `0x0013`/`0x0014` (`FlushVirtualAddress{Space,List}Ex`, 32 B), `0x0015` (`SendSyntheticClusterIpiEx`, 24 B), `0x007C`/`0x007E`/`0x007F` (device interrupt map/retarget, 56–72 B), `0x0082` (`AttachDevice`, 40 B), `0x00BD` (`CompleteIntercept`, 16 B), `0x00E3`/`0x00E4` (`Get/SetVpState`, 40 B in / 200 B out), and `0x00E5` (`GetVpSetFromMda`, 24 B in / 272 B out — also exposed via the Ring-3 Hypercall Doorbell Page as `0x400000E5`).

---

## VM-Exit Loops, Enlightened VMCS (`eVMCS`) & Confidential Compute (`TDX` / `SEV-SNP`)

### Why Enlightened VMCS (`eVMCS`) Exists & Its Hardware-Exact Layout (`hvix64.exe`)

Under traditional nested Intel VT-x, every L1 hypervisor context switch issues dozens of `VMREAD` and `VMWRITE` instructions — and every single one traps to the L0 hypervisor as an expensive VM-Exit. When `hvix64.exe` detects it is running nested on a Hyper-V L0 host (`dword_FFFFF800000AF130 & 1`), it switches **283 VMCS access sites across 91 VMCS fields** to a memory-mapped per-VP **`HV_VMX_ENLIGHTENED_VMCS`** page:
- **Zero-Exit Reads/Writes:** L1 reads exit info (`0x4400`–`0x440C`) and writes guest/control/host state directly into normal RAM offsets.
- **Dirty-Bit Optimization (`HvCleanFields` @ `+0x338`):** Whenever L1 modifies a field, it clears that field's group bit in `HvCleanFields` (`and dword ptr [rXX+338h], ~MASK`). On the next `VMRESUME`, L0 only copies field groups whose bit is `0` into the real hardware VMCS and sets the bits back to `1`.

Hardware-exact byte offsets extracted directly from `hvix64.exe` x86-64 machine-code displacements:

| `eVMCS` Offset | VMCS Encoding(s) | Field(s) | `HvCleanFields` Bit (`+0x338`) |
| :---: | :---: | :--- | :---: |
| `+0x030`, `+0x050` | `0x6C02`, `0x6C16` | `HOST_CR3`, `HOST_RIP` (`0xFFFFF800003416D0`) | `0x4000` (`HOST_POINTER`) |
| `+0x05C`–`+0x064` | `0x0000`, `0x400C`, `0x401E` | `VPID`, `VM_EXIT_CONTROLS`, `SECONDARY_VM_EXEC_CONTROLS` | `0x0008` (`CONTROL_GRP1`) |
| `+0x078` | `0x2004` | `MSR_BITMAP` | `0x0002` (`IOBITMAP`) |
| `+0x080`–`+0x08E` | `0x0800`–`0x080E` *(step 2)* | `GUEST_{ES,CS,SS,DS,FS,GS,LDTR,TR}_SELECTOR` (2 B each) | `0x1000` (`GUEST_GRP1`) |
| `+0x090`–`+0x0D4` | `0x4800`–`0x4822` *(step 2)* | `GUEST_{ES..TR,GDTR,IDTR}_LIMIT` & `GUEST_{ES..TR}_AR_BYTES` (4 B each) | `0x1000` (`GUEST_GRP1`) |
| `+0x0D8`–`+0x120` | `0x6806`–`0x6818` *(step 2)* | `GUEST_{ES,CS,SS,DS,FS,GS,LDTR,TR,GDTR,IDTR}_BASE` (8 B each) | `0x1000` (`GUEST_GRP1`) |
| `+0x130`, `+0x188`, `+0x190` | `0x2034`, `0x4014`, `0x2010` | `TSC_MULTIPLIER`, `CR3_TARGET_COUNT`, `TSC_OFFSET` | `0x0004` (`CONTROL_GRP2`) |
| `+0x1A0`–`+0x1D8`, `+0x218` | `0x2800`, `0x2804`–`0x2810` | `VMCS_LINK_PTR`, `GUEST_IA32_{PAT,EFER,PERF_GLOBAL_CTRL,PDPTE0..3}` | `0x0800` (`GUEST_GRP2`) |
| `+0x1E0`–`+0x1FC` | `0x6822`–`0x6826`, `0x482A` | `GUEST_SYSENTER_{ESP,EIP}`, `PENDING_DBG_EXCEPTIONS`, `SYSENTER_CS` | `0x0800` (`GUEST_GRP2`) |
| `+0x220`–`+0x238` | `0x6800`–`0x6804`, `0x681A` | `GUEST_CR0`, `GUEST_CR3`, `GUEST_CR4`, `GUEST_DR7` | `0x0100` (`CRDR`) |
| `+0x248`–`+0x268` | `0x6C08`–`0x6C0C`, `0x6C14` | `HOST_FS_BASE`, `HOST_GS_BASE`, `HOST_TR_BASE`, `HOST_RSP` | `0x2000` (`HOST_GRP1`) |
| `+0x270`, `+0x280` | `0x201A`, `0x2026` | `EPT_POINTER`, `VM_EXIT_MSR_LOAD_ADDR` | `0x0200` (`NPAT` / EPT) |
| `+0x2B0`–`+0x2C8` | `0x4400`–`0x4408`, `0x440C` | Read-only Exit Info: `VM_INSTRUCTION_ERROR`, `VM_EXIT_REASON`, `VM_EXIT_INTR_INFO`, `VM_EXIT_INTR_ERROR_CODE`, `IDT_VECTORING_INFO`, `VM_EXIT_INSTRUCTION_LEN` | *(Read-only)* |
| `+0x300`–`+0x330` | `0x681C`, `0x6820`, `0x4824`, `0x4002`–`0x401C`, `0x681E` | `GUEST_RSP`, `GUEST_RFLAGS`, `GUEST_INTR_STATE`, `CPU_BASED_VM_EXEC` (`+0x314`, bit `0x10`), `EXCEPTION_BITMAP` (`+0x318`, bit `0x80`), `VM_ENTRY_CONTROLS` (`+0x31C`, bit `0x40`), `VM_ENTRY_INTR_*` (`+0x320..+0x328`, bit `0x20`), `TPR_THRESHOLD` (`+0x32C`), `GUEST_RIP` (`+0x330`) | `0x0010`–`0x0400` |
| `+0x338`, `+0x398`, `+0x3C8` | —, `0x682A`, `0x202E` | `HvCleanFields`, `GUEST_SSP` (`0x400`), `ENCLS_EXITING_BITMAP` (`0x004`) | `0x0400` / `0x0004` |

### `MinimalLoop` — How Ring -1 Keeps the Root Partition Alive During a Crash Dump

When the root partition bugchecks or enters hibernate (`ShvlEnterMinimalDispatchLoop`), normal hypervisor scheduling and memory management cannot run safely. Both `hvix64.exe` (`0xFFFFF8000022591C`, invoked around `0xFFFFF800003A74A0` `VMRESUME`/`VMLAUNCH`) and `hvax64.exe` (`0xFFFFF80000336EC8`, invoked around `0xFFFFF80000394540` `VMRUN` saving all GPRs + `XMM0`–`XMM15`) drop into **`MinimalLoop`**:
- Handles only the minimal exits required to write a crash dump and reboot cleanly: `CPUID` (`0x0A` / `0x72`), `VMCALL`/`VMMCALL` (`0x12` / `0x81`), `IOIO` (`0x1E` / `0x7B` — enforcing higher-VTL port restrictions and watching for keyboard-controller reset commands), `CR_ACCESS` (`0x1C`), `RDMSR`/`WRMSR` (`0x1F`/`0x20` / `0x7C` — including Intel PT `0x560..0x587`, crash MSRs `0x40000100..0x40000105`, and private `0x40001080..0x4000109F`), and `EPT_VIOLATION` / `NPF` (`0x400`, dynamically mapping root memory or rebooting on violation).
- On AMD-V, `hvax64.exe` also maintains a fast-resume `CLGI` -> `VMLOAD` -> `VMRUN` -> `VMSAVE` -> `STGI` loop (`0xFFFFF80000394860` -> `0xFFFFF800003360A0`) for self-hosted/VSM execution (handling `0x81` `VMMCALL`, `0x61` `NMI`, `0x52` `#MC`, `0x5E` `#SX`, with return status `0x79` triggering immediate re-entry) alongside its 31-state VP intercept state machine (`0xFFFFF8000022BB38` -> `0xFFFFF800002246A0`).

### Confidential Compute Gates (`TDX` & `SEV-SNP`)

- **Intel TDX (`hvix64.exe`):** `0xFFFFF80000349424` constructs the 1024-byte `TD_PARAMS` structure from partition attributes and invokes `0xFFFFF800003474BC` -> `0xFFFFF800003906EC` (`SEAMCALL`) to create and manage Intel Trust Domains.
- **AMD SEV-ES / SEV-SNP (`hvax64.exe`):** `0xFFFFF80000354F98` and `0xFFFFF80000359A84` process `SVM_EXIT_VMGEXIT` (`0x403`) GHCB exits when confidential guests request hypervisor services without exposing encrypted register state.

---

## Synthetic CPUID, Synthetic MSRs, Saved-State Chunks & Boot Options

### Synthetic CPUID (`0x40000000`–`0x4000000C`) & Synthetic MSRs (`0x40000000`–`0x4000109F`)

Handled by `hvix64` `0xFFFFF800002AAF98` / `0x2B263C` and `hvax64` `0xFFFFF800002BC434` (inspectable live on any Windows host via [`tools/hv_cpuid.c`](../tools/hv_cpuid.c)):
- **`0x40000000`–`0x4000000C`:** Vendor `"Microsoft Hv"` (`MaxLeaf = 0x4000000C`), interface `"Hv#1"`, version (`10.0.26100.10248`), partition privileges (`0x03`), enlightenment recommendations (`0x04`), limits (`0x05`: `MaxVPs=2048`, `MaxLPs=2048`), hardware/CPU management features (`0x06`–`0x07`), SVM/nested features (`0x08`–`0x0A`), and confidential isolation config (`0x0B`–`0x0C`).
- **Synthetic MSRs (`hvix64` WRMSR `0x2CC314` / RDMSR `0x2CB588`, `hvax64` `0x2DA374`):**
  - Standard TLFS ranges: `0x40000000`–`0x40000004` (`GUEST_OS_ID`, `HYPERCALL`, `VP_INDEX`, `RESET`, `VP_RUNTIME`), `0x40000020`–`0x40000023` (reference time/TSC/APIC freq), `0x40000070`–`0x40000073` (`VP_ASSIST_PAGE`, EOI/ICR/TPR), `0x40000080`–`0x4000009F` (SynIC `SCONTROL`..`SINT15`), `0x400000B0`–`0x400000B7` (`STIMER0`–`3`), `0x400000F0`–`0x40000108` (`SYNDBG`, `CRASH_P0`–`P4`/`CTL`, reenlightenment).
  - **Private Extended Ranges:** `0x4000010F`–`0x40000118` (`TSC_INVARIANT_CONTROL` & root/VSM MSRs), `0x40000200`, `0x40001002`, `0x40001080`–`0x40001084`, and `0x40001090`–`0x4000109F`.

### 53-Entry Partition & VP Saved-State Chunk Table (`0xFFFFF800000041F0`)

`HvCallSavePartitionState` (`0x005E`) and `HvCallRestorePartitionState` (`0x005F`) iterate a **53-entry** 32-byte `.rdata` table (`{ HandlerVa, ChunkId, FlagsAndSize, Extra }`, identical in `hvix64.exe` and `hvax64.exe`) that serializes hypervisor state directly into `.vmrs` files (`FlagsAndSize` low 32 bits = chunk byte size, upper bits = version/flags):
- **Per-VP State (`0x300xx000`, 39 chunks, indices `1`–`39`):** Core VP state (`0x30000000` `0x1D0` B), SynIC/APIC/timers (`0x30002000`–`0x3000A000`, `0x3000C000`–`0x3000E100`), VSM/nested/XSAVE/PT/CET banks (`0x30015000`–`0x30046000`, including the 4 KiB+ extended bank `0x30041000` [`0x1030` B]).
- **Partition-Level State (`0x200xx000`, 13 chunks, indices `40`–`52`):** Core partition state (`0x20000000` `0x180` B), timers/reference TSC/scheduler assist (`0x20001000`–`0x2000F000`, `0x20011000`, `0x20020000`, `0x20030000`, `0x20070000`, and `0x02006000` [`0x620` B]).

### All 55 Ring -1 Boot Parameters (`0xFFFFF80000005D60`)

Parsed from the 55-entry 24-byte `.rdata` table (`{ uint64_t OptionId; const char* Name; uint64_t PublicFlag; }`) during `hvloader.dll` launch (`Flags = 1` for `0x00`–`0x2C`; internal `Flags = 0` for `0x2D`–`0x36`, marked with `*`):

| Subsystem | Boot Parameter Names (`0x00` – `0x36`) |
| :--- | :--- |
| **Scheduler & Topology** | `SCHEDULERTYPE={CLASSICSCHEDULER,ROOTSCHEDULER,CORESCHEDULER}`, `OFFERNESTEDVIRT=FALSE`, `DISABLENONROOTRAM`, `HIDECLUSTERIPI`* |
| **IOMMU, DMA & Interrupts** | `{ENABLE,DISABLE}IOMMUERRORS`, `ENABLEROOTDMAERRORS`, `DISABLESCALABLEIOMMU`, `DISABLEDMAPROTECTION`*, `{ENABLE,DISABLE}ROOTATS`, `{ENABLE,DISABLE,AGGRESSIVE}POSTEDINTERRUPTS`, `DISABLEIPIVIRTUALIZATION` |
| **CPU, Cache & Security** | `{ENABLE,DISABLE}SVM`, `DISABLEHARDWAREMBEC`, `DISABLEOPPORTUNISTICL1DCACHEFLUSH`, `{ENABLE,DISABLE}MAKEROOTUNCACHEABLE`, `IBPBFLUSHROOT={ON,OFF}`*, `MKTME=OFF`, `TSE=OFF`, `ENABLEXSAVES`, `DISABLEUNRESTRICTEDGUEST`, `DISABLEGUESTSTATESCRUBBING`*, `ROOTUSERTRUSTED={0,1}`, `SMRMASK`, `IGNOREIFUERRATA`, `OFFERROOTVSM`* |
| **Timers & Diagnostics** | `REFERENCETIMESOURCE={HPET,PMTIMER}`*, `SYNCTSC`, `ACPIRESETUNUSABLE`, `DISABLEHWWATCHDOG`, `DISABLEGPAPAGEACCESSTRACKING`, `DISABLEGUESTASSERTS`, `DISABLEIPT`, `HYPERVISORIPT`*, `EARLYKDINIT`, `EARLYDBGREINIT`*, `DBGNODEMUX`, `EEM`, `ERRORLEVEL={0,1}`, `EXITLOG={ON,ON_BUGCHECK}`, `EXITLOGLEVEL=VERBOSE`, `INCLUDETRACEMETADATA={0,1}` |

> [!NOTE]
> Microsoft does not publish `hvix64.exe` or `hvax64.exe` (or their PDBs) on `msdl.microsoft.com` (HTTP 404); both are therefore excluded from [`scripts/binaries.jsonc`](../scripts/binaries.jsonc).
