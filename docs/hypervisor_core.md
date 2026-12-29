# Ring -1 Hyper-V Hypervisor Core (`hvix64.exe` & `hvax64.exe`)

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · **Hypervisor Core** · [VSM / VTL1](vsm_securekernel.md) · [VMMS & VDEVs](vmms_vdevs.md) · [Boot & Firmware](boot_firmware.md) · [Binaries](binaries.md)

Reverse-engineered internals of Microsoft's bare-metal Ring -1 Hyper-V hypervisor binaries — **`hvix64.exe`** (Intel VT-x / EPT) and **`hvax64.exe`** (AMD-V / NPT) — extracted directly from Windows 11 Build `10.0.26300.10251` (x64). Matching standalone C11 structures and constants live in [`include/winhv_hypercalls.h`](../include/winhv_hypercalls.h).

> [!NOTE]
> Microsoft does not publish `hvix64.exe` or `hvax64.exe` (or their PDBs) on `msdl.microsoft.com` (HTTP 404). For that reason they are deliberately excluded from [`scripts/binaries.jsonc`](../scripts/binaries.jsonc) so automated symbol-server checks stay green, and their exact Build `10.0.26300.10251` PE metadata is recorded directly below.

---

## 1. Binary Identity & Structural Comparison (Intel VT-x vs. AMD-V)

| Metric | `hvix64.exe` (Intel VT-x) | `hvax64.exe` (AMD-V) |
| :--- | :--- | :--- |
| **File Version** | `10.0.26100.10248` | `10.0.26100.10248` |
| **File Size** | `2,067,848` bytes | `1,989,992` bytes |
| **Image Base** | `0xFFFFF80000000000` | `0xFFFFF80000000000` |
| **`.rdata` Range** | `0xFFFFF80000001000` – `0xFFFFF80000021000` (128 KiB) | `0xFFFFF80000001000` – `0xFFFFF80000021000` (128 KiB) |
| **`.data` Range** | `0xFFFFF80000022000` – `0xFFFFF80000123000` (1,028 KiB) | `0xFFFFF80000022000` – `0xFFFFF80000123000` (1,028 KiB) |
| **`.text` Range** | `0xFFFFF80000200000` – `0xFFFFF800003B4000` (1,744 KiB) | `0xFFFFF80000200000` – `0xFFFFF800003A1000` (1,668 KiB) |
| **Hypercall Table VA** | **`0xFFFFF80000002000`** (306 × 24 B) | **`0xFFFFF80000002000`** (306 × 24 B) |
| **Ring -1 IDT VA** | `0xFFFFF80000022000` (257 × 16 B) | `0xFFFFF80000022000` (257 × 16 B) |
| **Hypercall Page Template VA** | `0xFFFFF8000002AF00` (54 B, `vmcall`) | `0xFFFFF8000002AC20` (54 B, `vmmcall`) |
| **Partition Property Table VA** | `0xFFFFF8000000B970` (25 entries) | `0xFFFFF8000000B600` (25 entries) |
| **Unimplemented Stub VA** | `0xFFFFF800002868F0` (`mov eax, 2; ret`) | `0xFFFFF80000245440` (`mov eax, 2; ret`) |
| **SHA-256** | `69ebe82bbbf2f404cc67669ae22216dc7904f00200b0abd982bcb4d419b9b910` | `bf7aa6deaec34c7bda338c3275793a38cf191ed631a0f7ac4c5e1b583a9942f5` |

**Key Finding — Zero Contract Divergence Between Intel & AMD:** Comparing all **306** slots (`0x0000`..`0x0131`) across `hvix64.exe` and `hvax64.exe` confirms **0 differences** in implemented-vs-stub status, `Flags`, `InputHeaderSize`, `InputElementSize`, `OutputHeaderSize`, `OutputElementSize`, or `StatsIndex`. Both binaries implement exactly **221** hypercalls (`0x0001`..`0x0115`) and leave **85** slots bound to the shared `HV_STATUS_INVALID_HYPERCALL_CODE` (`0x0002`) stub — including the entire tail `0x0116`..`0x0131` (meaning `winhvr.sys` already probes `0x0131` `HvCallMapStatsPage2` and falls back to `0x006C` when running on Windows 11 Build `26300` client hypervisors).

---

## 2. Ring -1 Hypercall Dispatch Table & Validation Pipeline

### 24-Byte Table Descriptor (`0xFFFFF80000002000`, 306 Entries)

```c
typedef struct _HV_HYPERCALL_TABLE_ENTRY {
    uint64_t HandlerVa;         // +0x00: Handler VA in .text (or shared `mov eax, 2; ret` stub)
    uint16_t CallCode;          // +0x08: 0x0000..0x0131
    uint16_t Flags;             // +0x0A: Bit 0 = Rep, Bit 1 = VarHdr, Bit 2 = VtlSwitch, Bit 3 = AliasMap
    uint16_t InputHeaderSize;   // +0x0C: Fixed input header bytes
    uint16_t InputElementSize;  // +0x0E: Per-rep input element bytes
    uint16_t OutputHeaderSize;  // +0x10: Fixed output header bytes
    uint16_t OutputElementSize; // +0x12: Per-rep output element bytes
    uint16_t StatsIndex;        // +0x14: VP stats page uint64_t counter index
    uint16_t Reserved;          // +0x16: 0
} HV_HYPERCALL_TABLE_ENTRY;     // sizeof == 24 (0x18)
```

### Dispatcher Validation (`hvix64.exe` `0xFFFFF80000286044` & `0xFFFFF8000027BCB4`)

Decompiling the main VMEXIT hypercall dispatcher (`0xFFFFF80000286044`) and memory-backed slow hypercall dispatcher (`0xFFFFF8000027BCB4`) reveals the exact Ring -1 gatekeeping order:

1. **Extended Hypercall Gate (`RCX & 0x8000`):** If bit 15 (`0x8000`) is set, the hypervisor increments the extended-hypercall stats counter (`+0x260` = slot `76`) and tests **Partition Privilege Bit `0x34`** (`52`, `EnableExtendedHypercalls`) before dispatching extended hypercalls (`0x8001` `HvExtCallQueryCapabilities`, `0x8002` `HvExtCallGetBootZeroedMemory`).
2. **Reserved Bit & Range Validation:**
   - Rejects invalid reserved/nested bits with `HV_STATUS_INVALID_HYPERCALL_INPUT` (`0x0003`).
   - Enforces `(CallCode & 0x3FFF) < 0x132` (`306`); out-of-range codes return `HV_STATUS_INVALID_HYPERCALL_CODE` (`0x0002`).
3. **Table Lookup & Per-VP Stats Increment:** Indexes `Table[CallCode]` (`3 * CallCode` qwords) and increments `VpStatsPage[entry->StatsIndex]` (`*(uint16_t*)(entry + 0x14)`).
4. **Entry `Flags` Enforcement (`+0x0A`):**
   - **`0x0001` (`HV_HC_FLAG_REP`, 53 calls):** Requires `RepCount` (`RCX[43:32]`) `> 0` and `RepCount > RepStartIndex` (`RCX[59:48]`); non-rep calls must set both fields to `0`.
   - **`0x0002` (`HV_HC_FLAG_VARIABLE_HEADER`, 18 calls):** Computes variable header size `8 * ((RCX >> 17) & 0x1FF)` bytes.
   - **`0x0004` (`HV_HC_FLAG_VTL_SWITCH`, 2 calls):** `0x0011` (`HvCallVtlCall`, `0xFFFFF800002931F0`) and `0x0012` (`HvCallVtlReturn`, `0xFFFFF80000293280`) — handled on dedicated fast VTL-transition paths (rejected by the slow path).
   - **`0x0008` (`HV_HC_FLAG_ALIAS_MAP_SWITCH`, 1 call):** `0x0006` (`HvCallSwitchAliasMap`) — fast alias-map switch.
5. **Pre-Hypercall Page Exemption:** Even when a partition's hypercall page is not yet mapped (`v14 == 0`), the dispatcher explicitly permits the three hypervisor-debugger hypercalls **`0x0069`**, **`0x006A`**, and **`0x006B`** (`HvCallPostDebugData`, `HvCallRetrieveDebugData`, `HvCallResetDebugSession`).

---

## 3. Hypercall & VTL Code Page Templates (`vmcall` / `vmmcall`)

When a guest enables `HV_X64_MSR_HYPERCALL` (or VSM VTL call pages), `hvix64.exe` (`0xFFFFF800002C10D0` / `0xFFFFF80000247EA0`) and `hvax64.exe` (`0xFFFFF800002D1448` / `0xFFFFF800002602D0`) copy a **54-byte (`0x36`)** machine-code template from `.data` into the target guest page and fill the remaining **4,042 bytes** with `0x90` (`NOP`):

| Page Offset | Length | Purpose | Intel (`hvix64.exe`, `0xFFFFF8000002AF00`) | AMD (`hvax64.exe`, `0xFFFFF8000002AC20`) |
| :---: | :---: | :--- | :--- | :--- |
| `+0x00` | `4 B` | Standard Hypercall | `0F 01 C1 C3` (`vmcall; ret`) | `0F 01 D9 C3` (`vmmcall; ret`) |
| `+0x04` | `11 B` | 32-bit `VtlCall` (`0x11`) | `8B C8 B8 11 00 00 00 0F 01 C1 C3` (`mov ecx, eax; mov eax, 0x11; vmcall; ret`) | `... 0F 01 D9 C3` (`vmmcall; ret`) |
| `+0x0F` | `14 B` | 64-bit `VtlCall` (`0x11`) | `48 8B C1 48 C7 C1 11 00 00 00 0F 01 C1 C3` (`mov rax, rcx; mov rcx, 0x11; vmcall; ret`) | `... 0F 01 D9 C3` (`vmmcall; ret`) |
| `+0x1D` | `11 B` | 32-bit `VtlReturn` (`0x12`) | `8B C8 B8 12 00 00 00 0F 01 C1 C3` (`mov ecx, eax; mov eax, 0x12; vmcall; ret`) | `... 0F 01 D9 C3` (`vmmcall; ret`) |
| `+0x28` | `14 B` | 64-bit `VtlReturn` (`0x12`) | `48 8B C1 48 C7 C1 12 00 00 00 0F 01 C1 C3` (`mov rax, rcx; mov rcx, 0x12; vmcall; ret`) | `... 0F 01 D9 C3` (`vmmcall; ret`) |

---

## 4. Ring -1 `StatsIndex` Subsystem Taxonomy & Partition Properties

Every slot in `HV_HYPERCALL_TABLE_ENTRY` carries a `StatsIndex` (`+0x14`) that cleanly groups all **221 implemented hypercalls** by Ring -1 subsystem (revealing the functional domain even for undocumented hypercall numbers):

| `StatsIndex` | Count | Ring -1 Subsystem | Implemented Hypercall Codes |
| :---: | :---: | :--- | :--- |
| `62` (`0x3E`) | 24 | **SLAT / GPA & VTL Page Protection** | `0x000C`, `0x001D`, `0x004B`, `0x004C`, `0x006E`, `0x0090`, `0x00AE`, `0x00BE`, `0x00BF`, `0x00C9`–`0x00CA`, `0x00CC`–`0x00CD`, `0x00D2`–`0x00D4`, `0x00D7`–`0x00DD`, `0x0102` |
| `63` (`0x3F`) | 14 | **Logical Processors & IOMMU DMA** | `0x0004`, `0x0076`–`0x007A`, `0x0088`–`0x0089`, `0x009B`–`0x009C`, `0x00EE`, `0x00F5`, `0x0108`–`0x0109` |
| `64` (`0x40`) | 1 | **Spinlock Enlightenment** | `0x0008` (`HvCallNotifyLongSpinWait`) |
| `65` (`0x41`) | 76 *(+85 stubs)* | **Partition Lifecycle, Dispatch, VTL Switch, Isolation, Patching & KSR** | `0x0005`–`0x0007`, `0x0009`–`0x000A`, `0x0011`–`0x0012`, `0x0016`–`0x0018`, `0x001B`–`0x001C`, `0x0040`–`0x0047`, `0x004D`, `0x005E`–`0x005F`, `0x0069`–`0x006D`, `0x006F`, `0x007B`, `0x0084`–`0x0087`, `0x008A`, `0x008D`–`0x008F`, `0x0091`–`0x0092`, `0x0097`, `0x0099`–`0x009A`, `0x00AD`, `0x00BC`–`0x00BD`, `0x00C2`, `0x00DE`–`0x00E2`, `0x00E5`, `0x00E7`–`0x00E9`, `0x00EF`, `0x00F1`–`0x00F2`, `0x00F6`–`0x00F8`, `0x00FB`–`0x00FD`, `0x0101`, `0x0103`–`0x0107`, `0x010A`, `0x010F`, `0x0112`–`0x0114` |
| `66` (`0x42`) | 14 | **SynIC Ports, Messages & Events** | `0x0057`–`0x005D`, `0x0070`, `0x008B`, `0x0095`–`0x0096`, `0x00C0`–`0x00C1`, `0x00F3` |
| `67` (`0x43`) | 5 | **Cluster IPI & Virtual Interrupts** | `0x000B`, `0x0015`, `0x0055`–`0x0056`, `0x0094` |
| `68` (`0x44`) | 9 | **Virtual Address Space, TLB Flush & GPA R/W** | `0x0001`–`0x0003`, `0x0013`–`0x0014`, `0x0052`–`0x0054`, `0x00AC` |
| `69` (`0x45`) | 8 | **Virtual Processor Lifecycle, Registers & State** | `0x004E`–`0x0051`, `0x008C`, `0x00E3`–`0x00E4`, `0x00F4` |
| `144`–`145` | 2 | **Nested EPT/NPT Guest Physical TLB Flush** | `0x00AF` (`FlushGuestPhysicalAddressSpace`), `0x00B0` (`FlushGuestPhysicalAddressList`) |
| `193` (`0xC1`) | 15 | **PCI / VPCI Devices & Device Interrupts** | `0x007C`–`0x0080`, `0x0082`–`0x0083`, `0x00AA`–`0x00AB`, `0x00C3`, `0x00EA`–`0x00ED`, `0x0100` |
| `194` (`0xC2`) | 8 | **CPU Groups** | `0x00B5`–`0x00BB`, `0x0115` |
| `195` (`0xC3`) | 4 | **Partition & VP VTL Enable/Disable** | `0x000D`–`0x0010` |
| `196` (`0xC4`) | 9 | **Event Log Buffers (Hypervisor ETW)** | `0x0060`–`0x0068` |
| `197` (`0xC5`) | 13 | **IOMMU Device Domains** | `0x00B1`–`0x00B4`, `0x00C4`–`0x00C5`, `0x00C7`–`0x00C8`, `0x00CE`, `0x00D0`–`0x00D1`, `0x010D`–`0x010E` |
| `198` (`0xC6`) | 4 | **Memory Deposit / Withdraw / Balance** | `0x0048`–`0x004A`, `0x00FF` |
| `199` (`0xC7`) | 15 | **Extended Hypervisor Diagnostics / Telemetry** | `0x009D`–`0x00A9`, `0x010B`–`0x010C` |

### Variable-Header & Special-Flag Hypercalls (`Flags & 0xFFFE != 0`)

All **21** hypercalls in Build `26300` carrying `HV_HC_FLAG_VARIABLE_HEADER` (`0x0002`), `HV_HC_FLAG_VTL_SWITCH` (`0x0004`), or `HV_HC_FLAG_ALIAS_MAP_SWITCH` (`0x0008`):

| Code | Flags | Input (`Hdr + Elem`) | Output (`Hdr + Elem`) | `StatsIndex` | Name / Role |
| :---: | :---: | :---: | :---: | :---: | :--- |
| `0x0006` | `0x0008` | `0 + 0` | `0 + 0` | `65` | `HvCallSwitchAliasMap` (special alias-map switch) |
| `0x0009` | `0x0002` | `16 + 0` | `0 + 0` | `65` | `HvCallParkedVirtualProcessors` |
| `0x0011` | `0x0004` | `0 + 0` | `0 + 0` | `65` | `HvCallVtlCall` (VTL0 -> VTL1 fast switch) |
| `0x0012` | `0x0004` | `0 + 0` | `0 + 0` | `65` | `HvCallVtlReturn` (VTL1 -> VTL0 fast switch) |
| `0x0013` | `0x0002` | `32 + 0` | `0 + 0` | `68` | `HvCallFlushVirtualAddressSpaceEx` |
| `0x0014` | `0x0003` | `32 + 8` | `0 + 0` | `68` | `HvCallFlushVirtualAddressListEx` *(VarHdr + Rep)* |
| `0x0015` | `0x0002` | `24 + 0` | `0 + 0` | `67` | `HvCallSendSyntheticClusterIpiEx` |
| `0x007C` | `0x0002` | `72 + 0` | `56 + 0` | `193` | `HvCallMapDeviceInterrupt` |
| `0x007E` | `0x0002` | `56 + 0` | `0 + 0` | `193` | `HvCallRetargetDeviceInterrupt` |
| `0x007F` | `0x0002` | `56 + 0` | `16 + 0` | `193` | Device interrupt query / extended map *(private)* |
| `0x0082` | `0x0002` | `40 + 0` | `0 + 0` | `193` | `HvCallAttachDevice` / `ShvlRegisterDeviceId` |
| `0x00A9` | `0x0002` | `8 + 0` | `0 + 0` | `199` | Diagnostics / telemetry variable-header call *(private)* |
| `0x00AB` | `0x0002` | `16 + 0` | `0 + 0` | `193` | `HvCallSetPhysicalDeviceProperty` |
| `0x00B5` | `0x0002` | `0 + 0` | `8 + 0` | `194` | `HvCallCreateCpuGroup` |
| `0x00BD` | `0x0002` | `16 + 0` | `0 + 0` | `65` | `HvCallCompleteIntercept` |
| `0x00E3` | `0x0002` | `40 + 0` | `200 + 0` | `69` | `HvCallGetVpState` |
| `0x00E4` | `0x0002` | `40 + 0` | `0 + 0` | `69` | `HvCallSetVpState` |
| `0x00E5` | `0x0002` | `24 + 0` | `272 + 0` | `65` | `HvCallGetVpSetFromMda` *(also Ring-3 doorbell `0x400000E5`)* |
| `0x00F6` | `0x0002` | `1 + 0` | `0 + 0` | `65` | `HvCallSetHwWatchdogConfig` |
| `0x010A` | `0x0002` | `24 + 0` | `0 + 0` | `65` | Extended partition / isolation variable-header call *(private)* |
| `0x0114` | `0x0002` | `24 + 0` | `0 + 0` | `65` | Extended partition / scheduling variable-header call *(private)* |

### Partition Property Descriptor Table (`hvix64` `0xFFFFF8000000B970` / `hvax64` `0xFFFFF8000000B600`)

Both hypervisors contain an identical 25-entry `.rdata` descriptor table of `{ uint32_t PropertyId; uint32_t AccessFlags; }` governing `HvCallGetPartitionProperty` (`0x0044`) / `HvCallSetPartitionProperty` (`0x0045`):
`0x10002` (`0x2`), `0x20001`–`0x20003` (`0x0`), `0x20004` (`0x6`), `0x40000` (`0x20`), `0x50003` (`0x20002`), `0x50005` (`0x2`), `0x50007` (`0x10002`), `0x50008`–`0x5000B` (`0x10012`), `0x5000E`–`0x5000F` (`0x20000`), `0x50010`–`0x50011` (`0x2`), `0x50013` (`0x20002`), `0x50016` (`0x20002`), `0x50017` (`0x2`), `0x50018` (`0x2000A`), `0x5001B` (`0x20002`), `0x60003` (`0x2`), `0x60004` (`0x3`), and `0x80000` (`0x2`). *(Private read-only properties such as `0x50012` Hypercall Doorbell Page and `0x6000A`/`0x6000B` Root SecFw Info are handled directly inside `HvCallGetPartitionProperty`'s switch statement rather than the mutable descriptor table.)*

---

## 5. Synthetic CPUID (`0x40000000`–`0x4000000C`), MSR Dispatchers, Saved-State Chunks & Boot Options

### Synthetic CPUID Leaves (`hvix64` `0xFFFFF800002AAF98` / `hvax64` `0xFFFFF800002BC434`)

Ring -1 handles synthetic Hyper-V CPUID leaves from **`0x40000000`** through **`0x4000000C`** (verified live via [`tools/hv_cpuid.c`](../tools/hv_cpuid.c)):
- `0x40000000`: Max synthetic leaf (`0x4000000C`) + `"Microsoft Hv"`.
- `0x40000001`: Interface signature `"Hv#1"` (`0x31237648`).
- `0x40000002`–`0x4000000C` (dispatched via `0xFFFFF800002B263C` in `hvix64.exe`): Hypervisor version (`10.0.26100.10248`), partition privilege & feature bitmasks (`0x40000003`), enlightenment recommendations (`0x40000004`), implementation limits (`0x40000005`: `MaxVPs=2048`, `MaxLPs=2048`), hardware features (`0x40000006`), CPU management features (`0x40000007`), SVM/nested features (`0x40000008`–`0x4000000A`), and confidential-VM isolation configuration (`0x4000000B`–`0x4000000C`).

### Synthetic MSR Dispatchers (`0x40000000`–`0x40001096`)

Extracted directly from `hvix64.exe` WRMSR (`0xFFFFF800002CC314`), RDMSR (`0xFFFFF800002CB588`), and enlightened MSR handler (`0xFFFFF8000022591C`), plus `hvax64.exe` (`0xFFFFF800002DA374`):

| MSR Range | Category & Notable Registers |
| :--- | :--- |
| `0x40000000`–`0x40000004` | Core guest identification & hypercall MSRs: `GUEST_OS_ID` (`00`), `HYPERCALL` (`01`), `VP_INDEX` (`02`), `RESET` (`03`), `VP_RUNTIME` (`04`) |
| `0x4000000F`–`0x40000010` | `GUEST_IDLE` / hypervisor stats & idle control |
| `0x40000020`–`0x40000023` | Reference timers: `TIME_REF_COUNT` (`20`), `REFERENCE_TSC` (`21`), `TSC_FREQUENCY` (`22`), `APIC_FREQUENCY` (`23`) |
| `0x40000040`, `0x40000070`–`0x40000073` | `VP_ASSIST_PAGE` (`70`), `EOI`/`ICR`/`TPR` assist, `TSC_INVARIANT_CONTROL` (`72`), `REENLIGHTENMENT_CONTROL` (`73`) |
| `0x40000080`–`0x40000085`, `0x40000090`–`0x4000009F` | SynIC control & interrupt sources: `SCONTROL`..`SIRBP` (`80`–`85`), `SINT0`..`SINT15` (`90`–`9F`) |
| `0x400000B0`–`0x400000B7`, `0x400000E0` | Synthetic timers (`STIMER0`–`3` Config/Count) and C-state power config (`E0`) |
| `0x400000F0`–`0x400000FF` | Guest crash registers (`CRASH_P0`–`P4`, `CRASH_CTL`) & synthetic kernel debugger (`SYNDBG_*`) |
| `0x40000100`–`0x40000118`, `0x40000200` | **Private / Extended:** Reenlightenment (`0x40000106`–`0x40000108`), VSM / nested / synthetic APIC / root MSRs (`0x40000100`–`0x40000105`, `0x4000010F`–`0x40000118`, `0x40000200`) |
| `0x40001002`, `0x40001080`–`0x40001096` | **Private `0x40001xxx` family:** Hypervisor extended enlightened/nested/root control MSRs (`0x40001002`, `0x40001080`–`0x40001084`, `0x40001090`–`0x40001096`) |

### 53-Entry Partition Saved-State Chunk Table (`0xFFFFF800000041F0`)

Both `hvix64.exe` and `hvax64.exe` contain an identical **53-entry** 32-byte `.rdata` table at `0xFFFFF800000041F0` (`{ HandlerVa, ChunkId, FlagsAndSize, Extra }`) driving `HvCallSavePartitionState` (`0x005E`) and `HvCallRestorePartitionState` (`0x005F`). Each entry serializes a typed `0x300xx000` record (`0x30000000`, `0x30002000`, `0x30003000`, `0x30005000`, `0x30016000`, `0x3001E000`–`0x30020000`, `0x30024000`–`0x3002B000`, `0x3002E000`–`0x30031000`, `0x30035000`–`0x3003B000`, `0x30041000`, `0x30044000`–`0x30046000`) directly into the `.vmrs` partition blob.

### All 55 Ring -1 Hypervisor Boot Parameters (`0xFFFFF80000005D60`)

Extracted verbatim from the 55-entry 24-byte `.rdata` table at `0xFFFFF80000005D60` (`{ uint64_t OptionId; const char* Name; uint64_t PublicFlag; }`) parsed during `hvloader.dll` -> Ring -1 initialization:

| Class | Options (`0x00` – `0x36`) |
| :--- | :--- |
| **Scheduler & Topology** | `SCHEDULERTYPE=CLASSICSCHEDULER`, `SCHEDULERTYPE=ROOTSCHEDULER`, `SCHEDULERTYPE=CORESCHEDULER`, `OFFERNESTEDVIRT=FALSE`, `DISABLENONROOTRAM`, `HIDECLUSTERIPI` |
| **IOMMU, DMA & Interrupts** | `ENABLEIOMMUERRORS`, `DISABLEIOMMUERRORS`, `ENABLEROOTDMAERRORS`, `DISABLESCALABLEIOMMU`, `DISABLEDMAPROTECTION`, `DISABLEROOTATS`, `ENABLEROOTATS`, `ENABLEPOSTEDINTERRUPTS`, `DISABLEPOSTEDINTERRUPTS`, `AGGRESSIVEPOSTEDINTERRUPTS`, `DISABLEIPIVIRTUALIZATION` |
| **CPU, Cache & Security Mitigations** | `DISABLESVM`, `ENABLESVM`, `DISABLEHARDWAREMBEC`, `DISABLEOPPORTUNISTICL1DCACHEFLUSH`, `DISABLEMAKEROOTUNCACHEABLE`, `ENABLEMAKEROOTUNCACHEABLE`, `IBPBFLUSHROOT=OFF`, `IBPBFLUSHROOT=ON`, `MKTME=OFF`, `TSE=OFF`, `ENABLEXSAVES`, `DISABLEUNRESTRICTEDGUEST`, `DISABLEGUESTSTATESCRUBBING`, `ROOTUSERTRUSTED=0`, `ROOTUSERTRUSTED=1`, `SMRMASK`, `IGNOREIFUERRATA`, `OFFERROOTVSM` |
| **Timers, Hardware & Debugging** | `REFERENCETIMESOURCE=HPET`, `REFERENCETIMESOURCE=PMTIMER`, `SYNCTSC`, `ACPIRESETUNUSABLE`, `DISABLEHWWATCHDOG`, `DISABLEGPAPAGEACCESSTRACKING`, `DISABLEGUESTASSERTS`, `DISABLEIPT`, `HYPERVISORIPT`, `EARLYKDINIT`, `EARLYDBGREINIT`, `DBGNODEMUX`, `EEM`, `ERRORLEVEL=0`, `ERRORLEVEL=1`, `EXITLOG=ON`, `EXITLOG=ON_BUGCHECK`, `EXITLOGLEVEL=VERBOSE`, `INCLUDETRACEMETADATA=0`, `INCLUDETRACEMETADATA=1` |

*(Options `0x00`–`0x2C` carry `Flags = 1`; options `0x2D`–`0x36` — `DISABLEDMAPROTECTION`, `REFERENCETIMESOURCE=*`, `IBPBFLUSHROOT=*`, `HYPERVISORIPT`, `DISABLEGUESTSTATESCRUBBING`, `HIDECLUSTERIPI`, `OFFERROOTVSM`, `EARLYDBGREINIT` — carry `Flags = 0`.)*
