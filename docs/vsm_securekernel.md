# VSM, VTL1 Secure Kernel & VBS Enclaves

> [README](../README.md) · [Architecture](internals.md) · [Subsystems & IPC](subsystems.md) · [Kernel & Formats](lower_layers.md) · [Hypervisor APIs](hypervisor_apis.md) · [Hypervisor Core](hypervisor_core.md) · **VSM / VTL1** · [Trustlets, HVSI & WSL](vsm_trustlets_hvsi.md) · [Boot & Firmware](boot_firmware.md) · [VMMS & VDEVs](vmms_vdevs.md) · [VFP & Emulation](vfp_emulation_drivers.md) · [VMBus, GPU-PV & Plan 9](vmbus_gpupv_plan9.md) · [TPM, Pluton & Crypto](tpm_pluton_crypto.md) · [Binaries](binaries.md)

Reverse-engineered reference of Windows Virtualization-Based Security (**VBS**), Virtual Secure Mode (**VSM / VTL1**), the Secure Kernel ([`securekernel.exe`](../decompiled/c/securekernel/)), Secure Kernel Code Integrity ([`skci.dll`](../decompiled/c/skci/skci.c)), Isolated User Mode (IUM) trustlet runtimes ([`iumdll.dll`](../decompiled/c/iumdll/iumdll.c), [`iumbase.dll`](../decompiled/c/iumbase/iumbase.c)), VBS Enclaves ([`vertdll.dll`](../decompiled/c/vertdll/vertdll.c)), and the VTL0/VTL1 service extension proxy ([`vmsvcext.sys`](../decompiled/c/vmsvcext/vmsvcext.c)) on Windows 11 Build `10.0.26300.10251` (x64). Matching standalone C11 definitions live in [`include/nt_vsm_private.h`](../include/nt_vsm_private.h).

---

## VTL0 / VTL1 Execution & Call Architecture

```mermaid
flowchart TB
    subgraph VTL0_R3["VTL0 User Mode (Normal Ring 3)"]
        HOSTAPP["Normal Process / VBS Enclave Host"]
        NTDLL["ntdll.dll (NtCreate/Load/Init/Call/TerminateEnclave)"]
    end

    subgraph VTL1_R3["VTL1 User Mode (Isolated User Mode / Enclaves)"]
        TRUSTLET["IUM Trustlet (e.g., LsaIso.exe, vmsp.exe)"]
        ENCLAVE["VBS Enclave DLL"]
        IUMBASE["iumbase.dll (37 Crypto/Storage/Device Wrappers)"]
        IUMDLL["iumdll.dll (25 Syscall Stubs: EAX = 0x08000000 | Index)"]
        VERTDLL["vertdll.dll (196 Enclave Runtime Exports)"]
    end

    subgraph VTL0_R0["VTL0 Kernel Mode (Normal Ring 0)"]
        NT["ntoskrnl.exe (VslpEnterIumSecureMode -> HvlSwitchToVsmVtl1)"]
        VMSVC["vmsvcext.sys (SvcProxySkCall / SvcProxySysCall)"]
    end

    subgraph VTL1_R0["VTL1 Kernel Mode (Secure Ring 0)"]
        SK["securekernel.exe (2,831 funcs, 299 exports)"]
        SKCI["skci.dll (19 HVCI / Attestation / Policy Exports)"]
    end

    subgraph HV["Hyper-V Hypervisor (Ring -1)"]
        HVX["hvix64.exe / hvax64.exe (HvCallVtlCall 0x11 / HvCallVtlReturn 0x12)"]
    end

    HOSTAPP --> NTDLL --> NT
    NT -->|"VSL_SECURE_CALL_HEADER + HvCallVtlCall (0x11)"| HVX
    HVX -->|"ShvlpVtl1Entry -> IumInvokeSecureService"| SK
    SK -->|"SkCallNormalMode -> HvCallVtlReturn (0x12)"| NT
    SK <-->|"HVCI / Page Validation / Enclave Identity"| SKCI
    SK <-->|"SkVmSvcSysCall"| VMSVC
    TRUSTLET --> IUMBASE --> IUMDLL
    ENCLAVE --> VERTDLL --> IUMDLL
    IUMDLL -->|"syscall (0x08000000..0x08000019)"| SK
    VERTDLL -->|"LdrpIssueEnclaveCall -> SkpspDispatchBasicEnclaveCall"| SK
    SK -->|"95 Shvl* VTL1 Hypercalls"| HVX
```

---

## VTL0 -> VTL1 Secure Kernel Calls (`IumInvokeSecureService`)

Normal-mode `ntoskrnl.exe` invokes VTL1 via `VslpEnterIumSecureMode` ([`nt_vsl.c`](../decompiled/c/ntoskrnl/nt_vsl.c)), populating an 8-byte `VSL_SECURE_CALL_HEADER` (`{ uint8_t CallType; uint8_t Flags; uint16_t CallCode; uint32_t SecureThreadCookie; }`) and executing `HvlSwitchToVsmVtl1` (`HvCallVtlCall` = `0x0011`).

Inside [`securekernel.exe`](../decompiled/c/securekernel/sk_dispatch_full.c), **`IumInvokeSecureService`** (`0x1400137f0`, 5,084 lines decompiled) dispatches **158 distinct VTL0 -> VTL1 `CallCode` cases** across `0x0001..0x0117`:

### Core System, Trustlet Process/Thread & Image Lifecycle (`0x0001` – `0x002E`)

| CallCode | Primary VTL1 Handler(s) | VTL0 Caller / Purpose |
| :---: | :--- | :--- |
| `0x0001` | Inline `__rdtsc` / time sync | Queries / synchronizes VTL1 system time |
| `0x0004` | `SkpgConnect`, `SkpgRegisterTraceLog` | Connects Kernel Patch Protection (PatchGuard) VTL1 monitor |
| `0x0005` | Inline state init | `VslRegisterSecureSystemProcess` |
| `0x0006` | `SkmmCreateProcessAddressSpace`, `SkobCreateHandle` | Creates a VTL1 trustlet address space and secure process handle |
| `0x0007` | `SkmmMapDataTransfer` | `VslInitializeSecureProcess` (initializes trustlet identity & policy) |
| `0x0008` | `SkpsCreateThread` | Creates a VTL1 trustlet thread |
| `0x000A` | `SkpsTerminateThread` | Terminates a VTL1 trustlet thread |
| `0x000B` | `SkpsRundownProcess` | Runs down a terminating trustlet process |
| `0x000E` / `0x000F` | `SkpsValidateExtendedContext`, `SkpsGetSetContext` | Gets / sets VTL1 thread register context |
| `0x0011` | `SkmiObtainLockedImageVad`, `SkGetEtwDebugId` | Queries trustlet image VAD / ETW debug identity |
| `0x0014` | Spinlock mailbox dequeue | `VslRetrieveMailbox` (reads trustlet-posted VTL1 -> VTL0 mailbox) |
| `0x0016` | `SkmmCreateSecureAllocation` | Allocates VTL1-protected memory |
| `0x0019` | `SkmmCreateSecureImageSection` | Creates a validated VTL1 code image section |
| `0x001A` | `SkmmInitializeShortMdl` | Maps/prepares image validation MDL |
| `0x001B` | `SkmmFinishSecureImageValidation` | Completes `skci.dll` code-integrity signature verification |
| `0x001D` / `0x001E` | `SkmmPrepareImageRelocations`, `SkmmRelocateImage` | Applies PE relocations in VTL1 before marking code pages RX |
| `0x001F` | `SkobCloseHandle` | Closes a secure kernel object handle |
| `0x0023` | `EntropyProvideData` | `VslExchangeEntropy` (bidirectional RNG entropy exchange) |
| `0x0024` / `0x0025` | `SkCheckHibernationSupport` | Queries VSM hibernation encryption capability |
| `0x0026` | `SkFinalizePageEncryption`, `SkpgSynchronizeWithExtentChecks` | Finalizes encrypted hibernate page transition |
| `0x0027` | `SkmmConfigureDynamicMemory` | Configures VTL1 dynamic memory limits |
| `0x0029` / `0x002A` | `SkmmDebugReadWriteMemory`, `SkmmQueryVirtualMemory` | Debug memory R/W (when policy allows) and VTL1 VAD query |
| `0x002D` | `SkmmApplySecureFixups` | Applies secure dynamic relocations / Retpoline fixups |

### VBS Enclaves, Live Dumps, HotPatch & Secure Pool (`0x002F` – `0x005B`)

| CallCode | Primary VTL1 Handler(s) | VTL0 Caller / Purpose |
| :---: | :--- | :--- |
| `0x002F` | `SkmmCreateEnclave` | Creates a VBS Enclave (`NtCreateEnclave`, type `16`) |
| `0x0030` | `SkmmLoadEnclaveData` | Loads measured data pages into a VBS Enclave (`NtLoadEnclaveData`) |
| `0x0031` | `SkmmLoadEnclaveModule` | Loads a signed DLL module into a VBS Enclave |
| `0x0032` | `SkmiInitializeEnclave` | `VslInitializeEnclave` (freezes measurement & enables entry) |
| `0x0036` / `0x0037` | `IumpConnectSwInterrupt` | Connects software-interrupt delivery to a secure device |
| `0x0038` / `0x0039` | `SkmmMapDataTransfer` | `VslRegisterBootDrivers` |
| `0x003A` | `SkmmEstimateSecurePageCount` | Estimates VTL1 pages needed for crash/hibernate dumps |
| `0x003B`..`0x003F` | `SkLiveDumpStart`, `SkLiveDumpSetupBuffer`, `SkLiveDumpFinalize` | Live kernel memory dump capture for VTL1 |
| `0x0040` | `SkMinidumpWriteDump` | Captures allowed minidump state for a trustlet process |
| `0x0041` | `SkiUpdateSyntheticTimer` | Updates VTL1 synthetic timer state |
| `0x0042` | `IumpQueryProfileInformation` | Queries VTL1 profiling metadata |
| `0x0044` / `0x0045` | `SkmmCreateExposedSecureSection` | `VslCreateSecureSection` / `VslDeleteSecureSection` |
| `0x0046` / `0x0047` | `SkpnppFindDeviceByLocation`, `SkpnppFindDeviceByToken` | Secure PCIe/PnP device lookup |
| `0x0048`..`0x004E` | `SkmmQueryActiveSecurePatch`, `SkmmDetermineHotPatchType`, `SkmmObtainHotPatchUndoTable`, `SkmmApplyHotPatch` | `VslRegisterSecurePatch` & live kernel HotPatching under HVCI |
| `0x004F` / `0x0059` | `SkProvisionDumpKeys`, `SkTransformDumpKey` | Provisions and transforms crash-dump encryption keys |
| `0x0050`..`0x0057` | `SkSpCreateSecurePool`, `SecurePoolAllocate`, `SecurePoolFree`, `SecurePoolValidate` | VTL1-protected Secure Pool lifecycle & validation (`SkobCloseHandleEx` = `0x0054`) |

### HVCI, Kernel CFG, Syscall Providers, Protected Pages & Secure PCI (`0x00C0` – `0x0117`)

| CallCode | Primary VTL1 Handler(s) | VTL0 Caller / Purpose |
| :---: | :--- | :--- |
| `0x00C1` | `SkmmValidateSecureImagePages` | Validates code pages for HVCI execution |
| `0x00D0` | `SkmmInitSystem`, `SkmmProtectInvertedFunctionTable` | Phase-1 VTL1 memory-manager initialization |
| `0x00D3` | `SkmmReserveProtectedPages` | Reserves HVCI / protected-kernel page range |
| `0x00D6` | `SkmiReserveNar` | `VslInitializeSecurePool` |
| `0x00D7` | `SkmmInitializeNtKernelCfg` | `VslInitializeSecureKernelCfg` (locks VTL0 Kernel CFG bitmap) |
| `0x00D8` | `SkmmInitializeKscpFunctions` | Registers Kernel Shadow Call / CET helper metadata |
| `0x00DE` / `0x00DF` | `SkmmReapplyBootDriverHotPatch`, `SkmmInitializeNtDynamicFixups` | Boot-driver hotpatch replay & NT dynamic fixup validation |
| `0x00E3` | `SkmmMapDataTransfer` | `VslInitFunctionOverrideCapabilities` |
| `0x00E6` / `0x00E8` | `SkmmTranslateKernelShadowStackType` | Kernel CET Shadow Stack type translation |
| `0x00E9` / `0x00EA` | `SkmiPublishSyscallProviderServiceTables` | `VslRegisterSyscallProviderServiceTableMetadata` / `VslInitializeSyscallProviders` |
| `0x00F0` | `SkmmFlushAddressSpace` | Flushes VTL1 address space TLB mappings |
| `0x00F3`..`0x00F7` | `Skmm{Remove,Copy,Write,Register}ProtectedPage`, `SkmmSetProtectedPte` | `VslRegisterProtectedPage` & VTL1-mediated writes to read-only VTL0 structures (e.g., IDT/GDT/PTEs) |
| `0x00F8` / `0x00F9` | `SkmmQueryPrivilegedAccessState`, `SkmmValidateProtectedPageTables` | Page-table integrity verification |
| `0x00FA` / `0x00FB` | `SkmiDemandFillNormalKernelPage`, `SkmmQueryStrongCodeFeatures` | Demand-fill & HVCI strong-code feature query |
| `0x00FC` | `SkhalEfiInvokeRuntimeService` | Executes UEFI Runtime Services inside VTL1 isolation |
| `0x00FD` / `0x00FE` | `SkLiveDumpCollect`, `SkmmRegisterFailureLog` | Live dump collection & `VslRegisterLogPages` |
| `0x00FF` | `SkmiObtainPartition`, `SkmiReclaimPartitionPages` | Reclaims memory-partition pages from VTL1 |
| `0x0102` / `0x0103` | `SkeQuerySpeculationFeaturesInformation`, `SkmmProtectKernelDataPage` | Speculation mitigation query & kernel data page write-protection |
| `0x0105` | `SkpgVerifyPage` | On-demand PatchGuard page hash check in VTL1 |
| `0x0106`..`0x0109` | `SkPrepareForHibernate`, `SkPrepareForCrashDump`, `SkhalReportBugCheckProgress`, `SkeSwapHiberShadowStacks` | Hibernate / crash-dump VTL1 preparation & CET shadow stack swap |
| `0x010C`..`0x010E` | `SkhalAccessPciDevice`, `SkhalpPciFindFunctionInTree` | `VslGetSecurePciEnabled`, `VslGetSecurePciDeviceBootConfiguration`, VTL1-mediated PCI config access |
| `0x010F`..`0x0113` | `SkmmNtKernelShadowStackAssist` | VTL1 assistance for VTL0 Kernel CET Shadow Stacks |
| `0x0114` / `0x0115` | `SkpnppSwdValidateTrustlet`, `SkhalConfigureSecureAtsDevice` | Software-device trustlet validation & PCIe ATS configuration |
| `0x0116` / `0x0117` | `SkTerminate`, `SkProduceRuntimeSignedReport` | Clean VTL1 shutdown & runtime signed attestation report |

### Limited-Mode Calls (`IumpInvokeLimitedModeSecureService`, `0x140027da0`)

During crash dumps and hibernation, `securekernel.exe` switches into a restricted dispatch loop (`SkSwitchToLimitedDispatchLoop` / `ShvlEnterMinimalDispatchLoop`) accepting only **`0x00F5`**, **`0x0107`**, **`0x0108`**, **`0x010B`**, **`0x010D`**, **`0x0113`**, **`0x0114`**, **`0x0116`**, plus four dedicated dump-iteration opcodes:
- **`0x0800`**: `SkStartSecurePageIteration`
- **`0x0801`**: `SkEndSecurePageIteration`
- **`0x0802`**: `SkGetSecurePageList` (streams encrypted VTL1 pages to VTL0 crash-dump writer)
- **`0x0803`**: `ShvlExitMinimalDispatchLoop` + `SkeResumeTimers`

---

## VTL1 -> VTL0 Reverse Calls (`PsDispatchIumService`) & VTL1 IDT

### `VslpEnterIumSecureMode` Return-Type State Machine (`0x14025FF30`)

When `HvlSwitchToVsmVtl1` returns to VTL0, `VslpEnterIumSecureMode` inspects byte `+0x01` (`ReturnType`) of the call message:
- **`1`**: Normal completion — returns `*(NTSTATUS*)(msg + 8)` to the VTL0 caller.
- **`6`**: Completed with IRQL lower to `PASSIVE_LEVEL` (`0`).
- **`2` / `3`**: VTL1 trustlet (`2`, requires `PreviousMode != KernelMode`) or VTL1 kernel (`3`, temporarily forces `PreviousMode = KernelMode`) NT syscall forwarding via `VslpDispatchIumSyscall` (`KeServiceDescriptorTable`), then loops back into VTL1.
- **`0` / `5`**: Dispatches a VTL1 -> VTL0 reverse kernel call via **`PsDispatchIumService`** (`0x14049EC20`; `ReturnType == 5` terminates the trustlet process or current thread first), then re-enters VTL1 with the result.
- **Bit 7 set (`< 0`)**: Triggers `__debugbreak()`.

### Complete 52-Opcode VTL1 -> VTL0 Reverse-Call Table (`ntoskrnl!PsDispatchIumService`)

Extracted verbatim from `ntoskrnl.exe!PsDispatchIumService` (`0x14049EC20`), backing every `securekernel!SkCallNormalMode` (`0x1400EB290`) call:

| Code | VTL0 Kernel Handler (`ntoskrnl.exe`) | Code | VTL0 Kernel Handler (`ntoskrnl.exe`) |
| :---: | :--- | :---: | :--- |
| `0x01` | `PspIumAllocatePhysicalPages` | `0x1B` | `ExAllocatePool2('dldM')` + `MmMapLockedPagesSpecifyCache` |
| `0x02` | `PspIumFreePhysicalPages` | `0x1C` | `MmUnmapLockedPages` + `ExFreePoolWithTag` |
| `0x03` | `DbgPrintEx("IUM [VP:%u,TK:%#02x,LN:%04u] %s\n")` | `0x1D` | `MmMapDriverTablePage` / `MmMapProtectedKernelPage` |
| `0x04` | `PspIumResolveVirtualFault` | `0x1E` | `MmUnmapProtectedKernelPageRange` |
| `0x05` | `PspIumGetSystemData` | `0x1F` | `Mm{Lock,Unlock}LoadedModuleListExclusive` |
| `0x06` | `DbgkForwardException` | `0x20` | `DbgkPostModuleMessage` |
| `0x07` | `KeAlertThreadByThreadIdEx` | `0x21` | `DbgkMapViewOfSection` |
| `0x08` | `KeWaitForAlertByThreadId` | `0x22` | `PspMapView` |
| `0x09` | `KeLeaveCriticalRegion` | `0x23` | `MmUnmapViewOfSection` |
| `0x0A` | `memmove` (normal-mode copy) | `0x24` | `ObfDereferenceObjectWithTag('tlfD')` |
| `0x0B` | `MmGetSectionStrongImageReference` | `0x25` | `KeSetEvent` |
| `0x0C` | `MmAllocateVirtualMemory` | `0x26` | `PspIum{Allocate,Free}PartitionState` |
| `0x0D` | `MmFreeVirtualMemory` | `0x27` | `PspIumReplenishPartitionPages` |
| `0x0E` | `MmProtectVirtualMemory` | `0x28` | `PsTerminateVsmEnclave` |
| `0x0F` | `DbgkpSuspendProcess` | `0x29` | `MmUpdateSlabRangeType` |
| `0x10` | `DbgkpResumeProcess` | `0x2A` | `ExQueueWorkItem(&PspIumWorkItem)` |
| `0x11` | `DbgkpSendErrorMessage` | `0x2B` | `PsAdjustBasicEnclaveThreadList` |
| `0x12` | `EtwRegister` (`VslIumEtwEnableCallback`) | `0x2C` | `PspIumAllocateSecurePool` |
| `0x13` | `EtwUnregister` | `0x2D` | `MmFreeSecurePoolMemory` |
| `0x14` | `EtwSetInformation` | `0x2E` | `MmPrepareImagePagesForHotPatch` |
| `0x15` | `EtwWriteEx` | `0x2F` | `MmUnlockPages` + `IoFreeMdl` |
| `0x16` | `PspIumVerifyParentSd` | `0x30` | `MmCommitHotPatchTable` |
| `0x17` | `VslHandleKsrCall` | `0x31` | `MmInsertSecureImageActivePatch` |
| `0x18` | `HvlpDepositPages` | `0x32` | `MmRemoveSecureImageActivePatch` |
| `0x19` | `VslAllocatePool` | `0x33` | `PspIumAlertMultipleThreadByThreadId` |
| `0x1A` | `VslFreePoolTransferObject` + `ExFreePoolWithTag` | `0x34` | `MmCreateSectionForHotpatch` + `MmGetSectionStrongImageReference` |

*(Additional VTL0 -> VTL1 `VslpEnterIumSecureMode` callers cross-referenced across all 163 call sites in `ntoskrnl.exe` include `0x001` `VslpIumPhase4Initialize`, `0x002`/`0x003` `Vsl[Finish]StartSecureProcessor`, `0x012`/`0x013` `Vsl{GetOnDemandDebugChallenge,EnableOnDemandDebugWithResponse}`, `0x018` `VslMakeCodeCatalog`, `0x020` `VslValidateDynamicCodePages`, `0x022` `VslSetCodeIntegrityPolicy`, `0x050` `VslCapturePgoData`, `0x05A` `PsRegisterSyscallProvider`, `0x0D1` `VslpSecureKernelPeriodicTick`, `0x0E0`–`0x0E2` Retpoline/import optimization, `0x0E6`–`0x0E8` Kernel Shadow Stack alloc/free/reset, `0x100` `VslBindNtIum`, `0x110` `VslpKsrEnterIumSecureMode`, `0x111` `VslSvcEnterIumSecureMode` -> [`vmsvc.dll`](boot_firmware.md#vtl1-secure-virtual-machine-service-driversvmsvcdll), `0x114` `VslRequestSecureKernelDebuggerBreakIn`, and `0x700` `VslTestRoutine`.)*

### VTL1 IDT (`SkiInterruptTablePhase1`, `0x14012C420`)
Installs paired normal + KVA-shadow handlers for x64 exceptions (`0x00..0x13`), security/assertion traps (`KiRaiseSecurityCheckFailure`, `KiRaiseAssertion`, `KiDebugServiceTrap`, `KiSystemService`), plus six synthetic VSM/hypervisor interrupt vectors:
  - **`0x40`**: `KiVinaInterrupt` / `KiVinaInterruptShadow` (Virtual Interrupt Notification Assist -> `ShvlVinaHandler`)
  - **`0x50`**: `KiCallbackInterrupt`
  - **`0x51`**: `KiTimerInterrupt` / `KiTimerInterruptShadow`
  - **`0xE0`**: `KiIpiInterrupt`
  - **`0xF0`**: `KiInterceptInterrupt` / `KiInterceptInterruptShadow` (hypercall/IO/MSR intercepts -> `ShvlInterceptHandler`)
  - **`0xFE`**: `KiPerfInterrupt`

---

## VTL1 Trustlet Syscalls (`iumdll.dll`, `iumbase.dll`, `SkiSecureServiceTable`)

User-mode VTL1 trustlets (e.g., `LsaIso.exe`, `vmsp.exe`) link against [`iumbase.dll`](../decompiled/c/iumbase/iumbase.c) (37 high-level wrappers) and [`iumdll.dll`](../decompiled/c/iumdll/iumdll.c) (25 raw syscall stubs). Every `iumdll.dll` stub executes `syscall` with **`EAX = 0x08000000 | Index`** (bit 27 selects **`SkiSecureServiceTable`** at `0x14014f000` in `securekernel.exe`, limit `26` at `SkiSecureServiceLimit`):

| Syscall Number | Index | `iumdll.dll` Export | `SkiSecureServiceTable` Target | `iumbase.dll` Wrapper(s) / Notes |
| :---: | :---: | :--- | :--- | :--- |
| `0x08000000` | `0` | `IumAssignMemoryToSocDomain` | `IumEmitSmc` *(x64 stub)* | `AssignMemoryToSocDomain` (ARM64 TrustZone) |
| `0x08000001` | `1` | `IumAwaitSmc` | `IumEmitSmc` *(x64 stub)* | `AwaitSmc` (ARM64 TrustZone) |
| `0x08000002` | `2` | `IumCreateSecureDevice` | `IumCreateSecureDevice` | `CreateSecureDevice` |
| `0x08000003` | `3` | `IumCreateSecureSection` | `IumCreateSecureSection` | `CreateSecureSection` |
| `0x08000004` | `4` | `IumCreateSecureSectionSpecifyPages` | `IumCreateSecureSectionSpecifyPages` | `CreateSecureSectionSpecifyPages` |
| `0x08000005` | `5` | `IumCrypto` | `IumCrypto` | `EncryptData`, `DecryptData`, `DecryptISKBoundData`, `GetSignedReport`, `GetTpmBindingInfo`, plus all `vertdll.dll` enclave crypto APIs |
| `0x08000006` | `6` | `IumDmaMapMemory` | `IumDmaMapMemory` | `DmaMapMemory` |
| `0x08000007` | `7` | `IumEmitSmc` | `IumEmitSmc` | `EmitSmc` |
| `0x08000008` | `8` | `IumFlushSecureSectionBuffers` | `IumFlushSecureSectionBuffers` | `FlushSecureSectionBuffers` |
| `0x08000009` | `9` | `IumGetDmaEnabler` | `IumGetDmaEnabler` | `GetDmaEnabler` |
| `0x0800000A` | `10` | `IumGetExposedSecureSection` | `IumGetExposedSecureSection` | `GetExposedSecureSection` |
| `0x0800000B` | `11` | `IumGetIdk` | `IumGetIdk` | `GetSecureIdentityKey` (`type = 0`), `GetSecureIdentitySigningKey` (`type = 1`) |
| `0x0800000C` | `12` | `IumMapSecureIo` | `IumMapSecureIo` | `MapSecureIo` |
| `0x0800000D` | `13` | `IumOpenCurrentExtension` | `IumEmitSmc` *(x64 stub)* | `OpenCurrentExtension` |
| `0x0800000E` | `14` | `IumOpenSecureSection` | `IumOpenSecureSection` | `OpenSecureSection` |
| `0x0800000F` | `15` | `IumPostMailbox` | `IumPostMailbox` | `PostMailbox` (sends data to VTL0 `VslRetrieveMailbox`) |
| `0x08000010` | `16` | `IumProtectSecureIo` | `IumProtectSecureIo` | `ProtectSecureIo` |
| `0x08000011` | `17` | `IumQuerySecureDeviceInformation` | `IumQuerySecureDeviceInformation` | `QuerySecureDeviceInformation` |
| `0x08000012` | `18` | `IumSecureStorageGet` | `IumSecureStorageGet` | `SecureStorageGet` |
| `0x08000013` | `19` | `IumSecureStoragePut` | `IumSecureStoragePut` | `SecureStoragePut` |
| `0x08000014` | `20` | `IumSetDmaTargetProperties` | `IumSetDmaTargetProperties` | `SetDmaTargetProperties` |
| `0x08000015` | `21` | `IumSetPolicyExtension` | `IumSetPolicyExtension` | `SetPolicyExtension` |
| `0x08000016` | `22` | `IumUnmapSecureIo` | `IumUnmapSecureIo` | `UnmapSecureIo` |
| `0x08000017` | `23` | `IumUpdateSecureDeviceState` | `IumUpdateSecureDeviceState` | `UpdateSecureDeviceState` |
| `0x08000018` | `24` | `IumEnclaveUsesAttestedKeys` | `IumEnclaveUsesAttestedKeys` | `SecureProcessUsesAttestedKeys` / `EnclaveUsesAttestedKeys` |
| `0x08000019` | `25` | `IumCopyEnclaveMemory` | `IumCopyEnclaveMemory` | `EnclaveCopyIntoEnclave` / `EnclaveCopyOutOfEnclave` |

### `IumCrypto` (`0x08000005`) Opcode Table (`IUM_CRYPTO_PARAMETERS`, 128 bytes)

`IumCrypto` routes trustlet callers to `SkpDispatchCryptoCall` (`0x1400b9e2c`) and VBS Enclave callers (detected via thread-process flag `0x200`) to `SkpDispatchEnclaveCryptoCall` (`0x1400ba0a4`):

| Opcode | Trustlet Behavior (`iumbase.dll`) | VBS Enclave Behavior (`vertdll.dll`) |
| :---: | :--- | :--- |
| `0` | `SkEncryptTrustletData` (`EncryptData`; flag `0x8000` selects per-boot MK over LK) | `EnclaveSealData` (`IdentityPolicy` in `+0x04`, `RuntimePolicy` in `+0x08`) |
| `1` | `SkDecryptTrustletData` (`DecryptData`) | `SkDecryptEnclaveData` (`EnclaveUnsealData`; optional 152-byte `ENCLAVE_IDENTITY`) |
| `2` | `SkDecryptTrustletBoundData` (`DecryptISKBoundData`) | — |
| `3` | `SkProduceSignedReport` (`GetSignedReport`; 8-byte options) | `SkProduceEnclaveSignedReport` (`EnclaveGetAttestationReport`; 64-byte `EnclaveData`) |
| `4` | — | `SkGetSeed` (`GetSeedFromIumKernelState`) |
| `5` | — | `SkGetFipsMode` (`GetFipsModeFromIumKernelState`) |
| `6` | `GetTpmBindingInfo` *(used by `vmsp.exe` for vTPM host-TPM binding)* | — |
| `7` | — | `SkVerifyEnclaveSignedReport` (`EnclaveVerifyAttestationReport`, requires `EnclaveType == 16`) |
| `9` | — | `SkEncryptDataForTrustlet` (`EnclaveEncryptDataForTrustlet`) |

### Whitelisted VTL0 NT Syscalls for Trustlets (`IumSyscallDispEntries`)

When a VTL1 trustlet invokes a normal NT syscall (`EAX < 0x08000000`), `securekernel.exe` looks up the SSN in **`IumSyscallDispEntries`** (`0x14011d210`, **62 entries** on Build 26300), marshals pointer arguments into VTL0 syscall buffers (`SkAllocateSyscallBuffer` / `IumSyscallArgFcnTable` at `0x140102040`), and forwards them to VTL0 via `SkSyscall` -> `SkCallNormalMode`:
- **Memory & Sections:** `NtAllocateVirtualMemory` (`0x0018`), `NtFreeVirtualMemory` (`0x001E`), `NtQueryVirtualMemory` (`0x0023`), `NtMapViewOfSection` (`0x0028`), `NtUnmapViewOfSection` (`0x002A`), `NtCreateSection` (`0x004A`), `NtProtectVirtualMemory` (`0x0050`), `NtAllocateVirtualMemoryEx` (`0x0078`), `NtAreMappedFilesTheSame` (`0x0090`), `NtUnmapViewOfSectionEx` (`0x01E0`).
- **ALPC IPC (e.g., `vmsp.exe` & `LsaIso.exe` RPC):** `NtAlpcAcceptConnectPort` (`0x0079`), `NtAlpcConnectPort` (`0x007B`), `NtAlpcQueryInformation` (`0x008B`), `NtAlpcSendWaitReceivePort` (`0x008E`), `NtAlpcSetInformation` (`0x008F`).
- **Processes, Threads, Enclaves & Worker Factories:** `NtWorkerFactoryWorkerReady` (`0x0001`), `NtSetInformationThread` (`0x000D`), `NtQueryInformationProcess` (`0x0019`), `NtSetInformationProcess` (`0x001C`), `NtQueryInformationThread` (`0x0025`), `NtTerminateProcess` (`0x002C`), `NtContinue` (`0x0043`), `NtTerminateThread` (`0x0053`), `NtCallEnclave` (`0x0093`), `NtContinueEx` (`0x00A5`), `NtCreateThreadEx` (`0x00C9`), `NtCreateWorkerFactory` (`0x00D5`), `NtRaiseException` (`0x0175`), `NtReleaseWorkerFactoryWorker` (`0x017F`), `NtSetInformationWorkerFactory` (`0x01B2`), `NtTerminateEnclave` (`0x01D2`), `NtWaitForWorkViaWorkerFactory` (`0x01E7`).
- **Synchronization, Handles, Tokens & System Info:** `NtWaitForSingleObject` (`0x0004`), `NtReleaseSemaphore` (`0x000A`), `NtSetEvent` (`0x000E`), `NtClose` (`0x000F`), `NtOpenKeyEx` (`0x0012` / `0x012C`), `NtQueryInformationToken` (`0x0021`), `NtOpenThreadToken` (`0x0024`), `NtQueryPerformanceCounter` (`0x0031`), `NtQuerySystemInformation` (`0x0036`), `NtDuplicateObject` (`0x003C`), `NtClearEvent` (`0x003E`), `NtCreateEvent` (`0x0048`), `NtQueryVolumeInformationFile` (`0x0049`), `NtAlertMultipleThreadByThreadId` (`0x006E`), `NtAlertThreadByThreadId` (`0x0071`), `NtAlertThreadByThreadIdEx` (`0x0072`), `NtAssociateWaitCompletionPacket` (`0x0092`), `NtCreateSemaphore` (`0x00C7`), `NtGetCurrentProcessorNumber[Ex]` (`0x00FC`/`0x00FD`), `NtGetNlsSectionPtr` (`0x0102`), `NtManageHotPatch` (`0x011A`), `NtQueryDebugFilterState` (`0x014D`), `NtQuerySecurityObject` (`0x0169`), `NtQuerySystemInformationEx` (`0x016F`), `NtSetEventEx` (`0x01A2`), `NtSystemDebugControl` (`0x01D1`), `NtTraceControl` (`0x01D7`), `NtWaitForAlertByThreadId` (`0x01E4`).

---

## VBS Enclaves (`vertdll.dll` & `SkpspDispatchBasicEnclaveCall`)

[`vertdll.dll`](../decompiled/c/vertdll/vertdll.c) (**196 exports**) is the minimal NTDLL/KernelBase-equivalent runtime loaded inside every VBS Enclave. Enclave calls into VTL1 flow either through `IumCrypto` (`0x08000005`), `IumCopyEnclaveMemory` (`0x08000019`), or `LdrpIssueEnclaveCall` -> **`securekernel!SkpspDispatchBasicEnclaveCall`** (`0x1400a761c`), which dispatches **13 basic enclave operations**:

| Code | `securekernel.exe` Handler | Purpose |
| :---: | :--- | :--- |
| `0x00` | Inline return-from-call | Returns from an enclave entrypoint call back to VTL0 host thread |
| `0x01` | `SkpspReturnFromBasicEnclaveException` | Resumes execution after an in-enclave exception handler |
| `0x02` | `SkpspTerminateBasicEnclaveThread` | Terminates the current VBS enclave thread |
| `0x03` | `SkpspInterruptBasicEnclaveThread` | Interrupts a peer enclave thread |
| `0x04` / `0x05` | `SkmmCommitBasicEnclavePages` / `SkmmDecommitBasicEnclavePages` | Dynamically commits/decommits private VTL1 enclave memory |
| `0x06` | `SkmmProtectBasicEnclavePageRange` | Changes page protection inside the enclave |
| `0x07` | `SkpsCreateBasicEnclaveThread` | Spawns an additional enclave thread |
| `0x08` | `SkmmGetEnclaveInformation` | Implements `EnclaveGetEnclaveInformation` |
| `0x09` | `SkGenerateEnclaveKey` | Derives enclave-unique sealing/signing keys |
| `0x0A` / `0x0B` | `SkpspGenerateBasicEnclaveReport` / `SkpspVerifyEnclaveReport` | Basic enclave attestation report generation & verification |
| `0x0C` | `SkGetSeed` | Retrieves VSM cryptographic seed |

---

## Secure Kernel Code Integrity (`skci.dll`), VTL1 Hypercalls (`Shvl*`) & `vmsvcext.sys`

- **[`skci.dll`](../decompiled/c/skci/skci.c) (19 exports):** VTL1's in-kernel code-integrity and attestation engine embedding SymCrypt + MinCrypt. Core exports: `SkciInitialize`, `SkciCreateSecureImage`, `SkciFinalizeSecureImageHash`, `SkciFinishImageValidation`, `SkciFreeImageContext`, `SkciValidateImageData`, `SkciValidateDynamicCodePages`, `SkciMatchHotPatch`, `SkciBuildAttestationReport`, `SkciQueryImageAttestationData`, `SkciQueryImageAuthorID`, `SkciQueryImageUniqueID`, `SkciCompareSigningLevels`, `SkciSetCodeIntegrityPolicy`, `SkciCreateCodeCatalog`, `SkciQueryInformation`, `SkciTransferVersionResource`, `SkciValidateCertChain`, `SkciValidateAmeCertChain`.
- **VTL1 Hypercall Layer (`Shvl*`, [`sk_shvl.c`](../decompiled/c/securekernel/sk_shvl.c), 95 functions):** `securekernel.exe` maintains its own Ring -1 hypercall page (`ShvlpHypercallCodePage` / `ShvlpHypercallEntry`) and issues VTL1-privileged hypercalls directly, including:
  - **VTL & SLAT Control:** `ShvlpEnablePartitionVtl` (`0x000D`), `ShvlEnableVpVtl[ForPartition]` (`0x000F`), `ShvlpProtectPages` (`0x000C`), `ShvlSetGpaPageAttributes` (`0x00AE`), `ShvlFlushEntireTb` / `ShvlpFlushPartialListTb` (`0x0002`/`0x0003`), `ShvlSendSyntheticClusterIpiEx` (`0x000B`/`0x0015`), `ShvlStartVirtualProcessor` (`0x0099`), `ShvlInjectVtl0Nmi` (`0x0094`).
  - **Live Hypervisor Patching:** `ShvlGetHypervisorPatchInformation` / `ShvlPrepareHypervisorPatch` (`0x0016`), `ShvlLoadHypervisorPatch` (`0x0018`).
  - **IOMMU Device Domains:** `ShvlRegisterDeviceId` (`0x0082`), `ShvlAttachDeviceDomain` (`0x00B2`), `ShvlMapDeviceGpaPages` (`0x00B3`), `ShvlUnmapDeviceGpaPages` (`0x00B4`).
  - **Intercepts, Crash/Hibernate & Isolation:** `ShvlInstallExceptionIntercept` / `ShvlEnablePortIntercepts` (`0x004D`), `ShvlCompleteIntercept` (`0x00BD`), `ShvlPrepareForHibernate` (`0x0086`), `ShvlNotifyRootCrashdump` (`0x0087`), `ShvlCollectLivedump` (`0x008E`), `ShvlCompleteIsolatedImport` (`0x00F1`), plus intercepted VTL0 hypercall mediation via `ShvlpHandleHypercallIntercept` -> `HplDispatchFastHypercall` / `HplDispatchSlowHypercall`.
- **[`vmsvcext.sys`](../decompiled/c/vmsvcext/vmsvcext.c) (VTL1 VM Service Proxy Extension):** Initialized by `SvcSkInitSystem`, queries `SvcCoreGetEntryPoints` to bind `SvcCoreCall`, and registers two callbacks (`SvcProxySkCall` and `SvcProxySysCall`) backing `securekernel.exe!SkVmSvcSysCall` (`0x1400b6ac8`) for hypervisor/VTL1 VM service extensions (with `SvcProxypSkCall` gating internal opcodes `>= 0xC0` on IRQL and buffer bounds).
