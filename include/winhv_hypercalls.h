/*
 * winhv_hypercalls.h - Hyper-V Ring -1 hypercall dispatch table format,
 *                      control-word bitfields, Ring-3 doorbell templates,
 *                      partition properties, and complete hypercall codes.
 *
 * Target OS: Windows 11 Build 10.0.26300.10251 (x64)
 * Sources:   hvix64.exe, hvax64.exe (306-slot dispatch table @ 0xfffff80000002000),
 *            winhvr.sys (201 exports), winhv.sys (32 exports),
 *            securekernel.exe (95 Shvl* wrappers), WinHvPlatform.dll
 */

#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Special Partition ID sentinels */
#define HV_PARTITION_ID_INVALID             ((uint64_t)0x0000000000000000ULL)
#define HV_PARTITION_ID_SELF                ((uint64_t)0xFFFFFFFFFFFFFFFFULL) /* -1 */
#define HV_PARTITION_ID_EXO_SELF            ((uint64_t)0xFFFFFFFFFFFFFFFEULL) /* -2 (Ring-3 doorbell) */

/* Hypervisor status -> NTSTATUS mapping (FACILITY_HYPERVISOR = 0x35) */
#define FACILITY_HYPERVISOR                 0x0035u
#define HV_STATUS_SUCCESS                   0x0000u
#define HV_STATUS_INVALID_HYPERCALL_CODE    0x0002u
#define HV_STATUS_INVALID_HYPERCALL_INPUT   0x0003u
#define HV_STATUS_INVALID_ALIGNMENT         0x0004u
#define HV_STATUS_INVALID_PARAMETER         0x0005u
#define HV_STATUS_ACCESS_DENIED             0x0006u
#define HV_STATUS_INVALID_PARTITION_STATE   0x0007u
#define HV_STATUS_OPERATION_DENIED          0x0008u
#define HV_STATUS_UNKNOWN_PROPERTY          0x0009u
#define HV_STATUS_PROPERTY_VALUE_OUT_OF_RANGE 0x000Au
#define HV_STATUS_INSUFFICIENT_MEMORY       0x000Bu
#define HV_STATUS_INVALID_PARTITION_ID      0x000Du
#define HV_STATUS_INVALID_VP_INDEX          0x000Eu
#define HV_STATUS_INSUFFICIENT_BUFFERS      0x0013u
#define HV_STATUS_INVALID_PORT_ID           0x0011u
#define HV_STATUS_INVALID_CONNECTION_ID     0x0012u
#define HV_STATUS_NOT_ACKNOWLEDGED          0x0014u
#define HV_STATUS_INVALID_VP_STATE          0x0015u
#define HV_STATUS_NO_RESOURCES              0x001Du
#define HV_STATUS_INSUFFICIENT_ROOT_MEMORY  0x0027u
#define HV_STATUS_VTL_ALREADY_ENABLED       0x0086u
#define HV_STATUS_TO_NTSTATUS(hvStatus) \
    ((hvStatus) == 0u ? 0u : (0xC0350000u | (uint32_t)((hvStatus) & 0xFFFFu)))

/* =========================================================================
 * Hypercall Input Control Word (RCX) & Output Result Value (RAX)
 * ========================================================================= */
typedef union _HV_X64_HYPERCALL_INPUT {
    uint64_t AsUINT64;
    struct {
        uint64_t CallCode      : 16; /* Bits  0..15: 0x0001..0x0131, or bit 15 = extended (0x8000+) */
        uint64_t IsFast        : 1;  /* Bit      16: 1 = register-passed fast hypercall */
        uint64_t VarHdrSize    : 9;  /* Bits 17..25: variable header size in 8-byte qwords */
        uint64_t Reserved1     : 5;  /* Bits 26..30: must be 0 (bit 30 allowed for root/extended) */
        uint64_t IsNested      : 1;  /* Bit      31: 1 = nested hypercall */
        uint64_t RepCount      : 12; /* Bits 32..43: element count for rep hypercalls */
        uint64_t Reserved2     : 4;  /* Bits 44..47: must be 0 */
        uint64_t RepStartIndex : 12; /* Bits 48..59: resume index for rep hypercalls */
        uint64_t Reserved3     : 4;  /* Bits 60..63: must be 0 */
    } Fields;
} HV_X64_HYPERCALL_INPUT;

typedef union _HV_X64_HYPERCALL_OUTPUT {
    uint64_t AsUINT64;
    struct {
        uint64_t Result        : 16; /* Bits  0..15: HV_STATUS */
        uint64_t Reserved1     : 16; /* Bits 16..31 */
        uint64_t RepsCompleted : 12; /* Bits 32..43: elements processed before return */
        uint64_t Reserved2     : 20; /* Bits 44..63 */
    } Fields;
} HV_X64_HYPERCALL_OUTPUT;

/* =========================================================================
 * Ring -1 Hypercall Dispatch Table Entry (hvix64.exe & hvax64.exe .rdata)
 *
 * Located at VA 0xFFFFF80000002000 in both hvix64.exe (Intel VT-x) and
 * hvax64.exe (AMD-V) on Build 10.0.26300.10251:
 *   - 306 contiguous 24-byte entries (indices 0x0000..0x0131, limit 0x0132)
 *   - 221 implemented hypercalls (identical flags/sizes across Intel & AMD)
 *   -  85 unimplemented slots pointing to shared `mov eax, 2; ret` stub
 * ========================================================================= */
#define HV_HYPERCALL_TABLE_LIMIT            0x0132u /* 306 slots (0x0000..0x0131) */
#define HV_HYPERCALL_IMPLEMENTED_COUNT      221u
#define HV_HYPERCALL_STUB_COUNT             85u

/* HV_HYPERCALL_TABLE_ENTRY.Flags (offset +0x0A) */
#define HV_HC_FLAG_REP                      0x0001u /* Bit 0: repeated hypercall (53 entries) */
#define HV_HC_FLAG_VARIABLE_HEADER          0x0002u /* Bit 1: variable header qwords in RCX[25:17] (18 entries) */
#define HV_HC_FLAG_VTL_SWITCH               0x0004u /* Bit 2: VtlCall (0x0011) / VtlReturn (0x0012) */
#define HV_HC_FLAG_ALIAS_MAP_SWITCH         0x0008u /* Bit 3: SwitchAliasMap (0x0006) */

typedef struct _HV_HYPERCALL_TABLE_ENTRY {
    uint64_t HandlerVa;         /* +0x00: Ring -1 handler VA in .text */
    uint16_t CallCode;          /* +0x08: 0x0000..0x0131 */
    uint16_t Flags;             /* +0x0A: HV_HC_FLAG_* bitmask */
    uint16_t InputHeaderSize;   /* +0x0C: fixed input header bytes */
    uint16_t InputElementSize;  /* +0x0E: per-rep input element bytes (0 if non-rep) */
    uint16_t OutputHeaderSize;  /* +0x10: fixed output header bytes */
    uint16_t OutputElementSize; /* +0x12: per-rep output element bytes (0 if non-rep) */
    uint16_t StatsIndex;        /* +0x14: VP stats page uint64_t counter index */
    uint16_t Reserved;          /* +0x16: 0 */
} HV_HYPERCALL_TABLE_ENTRY;

/* =========================================================================
 * Hypercall / VTL Code Page Template Offsets (54 bytes, padded to 4096 with 0x90)
 *   hvix64.exe .data @ 0xFFFFF8000002AF00 (uses vmcall  = 0F 01 C1)
 *   hvax64.exe .data @ 0xFFFFF8000002AC20 (uses vmmcall = 0F 01 D9)
 * ========================================================================= */
#define HV_HYPERCALL_PAGE_TEMPLATE_SIZE     54u     /* 0x36 bytes; remainder filled with NOP (0x90) */
#define HV_HYPERCALL_PAGE_OFF_HYPERCALL     0x00u   /* 4 B:  vmcall/vmmcall; ret */
#define HV_HYPERCALL_PAGE_OFF_VTL_CALL_32   0x04u   /* 11 B: mov ecx, eax; mov eax, 0x11; vm[m]call; ret */
#define HV_HYPERCALL_PAGE_OFF_VTL_CALL_64   0x0Fu   /* 14 B: mov rax, rcx; mov rcx, 0x11; vm[m]call; ret */
#define HV_HYPERCALL_PAGE_OFF_VTL_RET_32    0x1Du   /* 11 B: mov ecx, eax; mov eax, 0x12; vm[m]call; ret */
#define HV_HYPERCALL_PAGE_OFF_VTL_RET_64    0x28u   /* 14 B: mov rax, rcx; mov rcx, 0x12; vm[m]call; ret */

/* =========================================================================
 * Hyper-V Partition Property Codes (HvCallGet/SetPartitionProperty)
 * ========================================================================= */
typedef enum _HV_PARTITION_PROPERTY_CODE {
    HvPartitionPropertyPrivilegeFlags             = 0x00010000u,
    HvPartitionPropertySuspendTime                = 0x00010002u,
    HvPartitionPropertyCpuReserve                 = 0x00020001u,
    HvPartitionPropertyCpuCap                     = 0x00020002u,
    HvPartitionPropertyCpuWeight                  = 0x00020003u,
    HvPartitionPropertyCpuGroupId                 = 0x00020004u,
    HvPartitionPropertyTimeFreeze                 = 0x00040000u,
    HvPartitionPropertyProcessorVendor            = 0x00050000u,
    HvPartitionPropertyProcessorFeatures0         = 0x00050001u,
    HvPartitionPropertyProcessorXsaveFeatures     = 0x00050002u,
    HvPartitionPropertyProcessorClFlushSize       = 0x00050003u,
    HvPartitionPropertyProcessorFeatures1         = 0x00050005u,
    HvPartitionPropertyProcessorFeaturesBanks     = 0x00050007u,
    HvPartitionPropertyEnlightenmentModifications = 0x0005000Eu,
    HvPartitionPropertyCompatibilityVersion       = 0x0005000Fu,
    HvPartitionPropertyVsmPartitionConfig         = 0x00050010u,
    HvPartitionPropertyIsolationType              = 0x00050011u,
    HvPartitionPropertyHypercallDoorbellPage      = 0x00050012u, /* Private: Ring-3 doorbell SPA */
    HvPartitionPropertySyntheticProcFeatures      = 0x00050013u,
    HvPartitionPropertyExtendedGvaRangesForFlush  = 0x00050016u,
    HvPartitionPropertyUnimplementedMsrAction     = 0x00050017u,
    HvPartitionPropertyDefaultVtlProtectionMask   = 0x00050018u,
    HvPartitionPropertyRootReserved0              = 0x00060003u,
    HvPartitionPropertyRootReserved1              = 0x00060004u,
    HvPartitionPropertyRootSecFwInfo0             = 0x0006000Au, /* Queried by hvservice 0x228010 */
    HvPartitionPropertyRootSecFwInfo1             = 0x0006000Bu, /* Queried by hvservice 0x228010 */
    HvPartitionPropertyNestedVirtConfig           = 0x00080000u
} HV_PARTITION_PROPERTY_CODE;

/* =========================================================================
 * Hyper-V Hypercall Codes (verified against hvix64/hvax64 + winhvr/winhv/sk)
 * ========================================================================= */
typedef enum _HV_CALL_CODE {
    HvCallSwitchVirtualAddressSpace               = 0x0001u,
    HvCallFlushVirtualAddressSpace                = 0x0002u,
    HvCallFlushVirtualAddressList                 = 0x0003u,
    HvCallGetLogicalProcessorRunTime              = 0x0004u,
    HvCallUpdateHvProcessorFeatures               = 0x0005u,
    HvCallSwitchAliasMap                          = 0x0006u,
    HvCallUpdateSecFw                             = 0x0007u,
    HvCallNotifyLongSpinWait                      = 0x0008u,
    HvCallParkedVirtualProcessors                 = 0x0009u,
    HvCallInvokeHypervisorDebugger                = 0x000Au,
    HvCallSendSyntheticClusterIpi                 = 0x000Bu,
    HvCallModifyVtlProtectionMask                 = 0x000Cu,
    HvCallEnablePartitionVtl                      = 0x000Du,
    HvCallDisablePartitionVtl                     = 0x000Eu,
    HvCallEnableVpVtl                             = 0x000Fu,
    HvCallDisableVpVtl                            = 0x0010u,
    HvCallVtlCall                                 = 0x0011u,
    HvCallVtlReturn                               = 0x0012u,
    HvCallFlushVirtualAddressSpaceEx              = 0x0013u,
    HvCallFlushVirtualAddressListEx               = 0x0014u,
    HvCallSendSyntheticClusterIpiEx               = 0x0015u,
    HvCallQueryOrPrepareHypervisorPatch           = 0x0016u,
    HvCallQueryImageInfo                          = 0x0017u,
    HvCallLoadHypervisorPatch                     = 0x0018u,
    HvCallUnmapImagePages                         = 0x001Bu,
    HvCallFlushCache                              = 0x001Du,

    /* Partition, Memory & VP Lifecycle (0x0040..0x005F) */
    HvCallCreatePartition                         = 0x0040u,
    HvCallInitializePartition                     = 0x0041u,
    HvCallFinalizePartition                       = 0x0042u,
    HvCallDeletePartition                         = 0x0043u,
    HvCallGetPartitionProperty                    = 0x0044u,
    HvCallSetPartitionProperty                    = 0x0045u,
    HvCallGetPartitionId                          = 0x0046u,
    HvCallGetNextChildPartition                   = 0x0047u,
    HvCallDepositMemory                           = 0x0048u,
    HvCallWithdrawMemory                          = 0x0049u,
    HvCallGetMemoryBalance                        = 0x004Au,
    HvCallMapGpaPages                             = 0x004Bu,
    HvCallUnmapGpaPages                           = 0x004Cu,
    HvCallInstallIntercept                        = 0x004Du,
    HvCallCreateVp                                = 0x004Eu,
    HvCallDeleteVp                                = 0x004Fu,
    HvCallGetVpRegisters                          = 0x0050u,
    HvCallSetVpRegisters                          = 0x0051u,
    HvCallTranslateVirtualAddress                 = 0x0052u,
    HvCallReadGpa                                 = 0x0053u,
    HvCallWriteGpa                                = 0x0054u,
    HvCallClearVirtualInterrupt                   = 0x0056u,
    HvCallDeletePort                              = 0x0058u,
    HvCallGetPortProperty                         = 0x005Au,
    HvCallDisconnectPort                          = 0x005Bu,
    HvCallPostMessage                             = 0x005Cu,
    HvCallSignalEvent                             = 0x005Du,
    HvCallSavePartitionState                      = 0x005Eu,
    HvCallRestorePartitionState                   = 0x005Fu,

    /* Event Log, Stats, System Info & Device Interrupts (0x0060..0x009F) */
    HvCallInitializeEventLogBufferGroup           = 0x0060u,
    HvCallFinalizeEventLogBufferGroup             = 0x0061u,
    HvCallCreateEventLogBuffer                    = 0x0062u,
    HvCallDeleteEventLogBuffer                    = 0x0063u,
    HvCallMapEventLogBuffer                       = 0x0064u,
    HvCallUnmapEventLogBuffer                     = 0x0065u,
    HvCallSetEventLogGroupSources                 = 0x0066u,
    HvCallReleaseEventLogBuffer                   = 0x0067u,
    HvCallFlushEventLogBuffer                     = 0x0068u,
    HvCallPostDebugData                           = 0x0069u,
    HvCallRetrieveDebugData                       = 0x006Au,
    HvCallResetDebugSession                       = 0x006Bu,
    HvCallMapStatsPage                            = 0x006Cu,
    HvCallUnmapStatsPage                          = 0x006Du,
    HvCallMapSparseGpaPages                       = 0x006Eu,
    HvCallSetSystemInformation                    = 0x006Fu,
    HvCallSetPortProperty                         = 0x0070u,
    HvCallSetLogicalProcessorProperty             = 0x0079u,
    HvCallGetLogicalProcessorProperty             = 0x007Au,
    HvCallGetSystemInformation                    = 0x007Bu,
    HvCallMapDeviceInterrupt                      = 0x007Cu,
    HvCallUnmapDeviceInterrupt                    = 0x007Du,
    HvCallRetargetDeviceInterrupt                 = 0x007Eu,
    HvCallAssertDeviceInterrupt                   = 0x0080u,
    HvCallAttachDevice                            = 0x0082u,
    HvCallDetachDevice                            = 0x0083u,
    HvCallNotifyStandbyTransition                 = 0x0085u,
    HvCallPrepareForHibernate                     = 0x0086u,
    HvCallNotifyRootCrashdump                     = 0x0087u,
    HvCallGetLogicalProcessorRegisters            = 0x0088u,
    HvCallSetLogicalProcessorRegisters            = 0x0089u,
    HvCallBuildLpIndexCache                       = 0x008Au,
    HvCallGetNextQueuedPort                       = 0x008Bu,
    HvCallInjectSyntheticMachineCheckEvent        = 0x008Cu,
    HvCallScrubPartition                          = 0x008Du,
    HvCallCollectLivedump                         = 0x008Eu,
    HvCallModifySparseGpaPages                    = 0x0090u,
    HvCallRegisterInterceptResult                 = 0x0091u,
    HvCallUnregisterInterceptResult               = 0x0092u,
    HvCallAssertVirtualInterrupt                  = 0x0094u,
    HvCallCreatePort                              = 0x0095u,
    HvCallConnectPort                             = 0x0096u,
    HvCallStartVirtualProcessor                   = 0x0099u,

    /* CPU Groups, Root Scheduler, Device Domains & Confidential VMs (0x00AB..0x0131) */
    HvCallSetPhysicalDeviceProperty               = 0x00ABu,
    HvCallTranslateVirtualAddressEx               = 0x00ACu,
    HvCallCheckForIoIntercept                     = 0x00ADu,
    HvCallSetGpaPageAttributes                    = 0x00AEu,
    HvCallAttachDeviceDomain                      = 0x00B2u,
    HvCallMapDeviceGpaPages                       = 0x00B3u,
    HvCallUnmapDeviceGpaPages                     = 0x00B4u,
    HvCallCreateCpuGroup                          = 0x00B5u,
    HvCallDeleteCpuGroup                          = 0x00B6u,
    HvCallGetCpuGroupProperty                     = 0x00B7u,
    HvCallSetCpuGroupProperty                     = 0x00B8u,
    HvCallGetCpuGroupAffinity                     = 0x00B9u,
    HvCallGetNextCpuGroup                         = 0x00BAu,
    HvCallGetNextCpuGroupPartition                = 0x00BBu,
    HvCallAddPhysicalMemory                       = 0x00BCu,
    HvCallCompleteIntercept                       = 0x00BDu,
    HvCallPrecommitGpaPages                       = 0x00BEu,
    HvCallUncommitGpaPages                        = 0x00BFu,
    HvCallSignalEventDirect                       = 0x00C0u,
    HvCallPostMessageDirect                       = 0x00C1u,
    HvCallDispatchVp                              = 0x00C2u, /* Exo / Root Scheduler VP run */
    HvCallGetGpaPagesAccessState                  = 0x00C9u,
    HvCallGetSparseGpaPagesAccessState            = 0x00CAu,
    HvCallQueryVtlProtectionMaskRange             = 0x00CCu,
    HvCallModifyVtlProtectionMaskRange            = 0x00CDu,
    HvCallAcquireSparseGpaPageHostAccess          = 0x00D2u,
    HvCallReleaseSparseGpaPageHostAccess          = 0x00D3u,
    HvCallCheckSparseGpaPageVtlAccess             = 0x00D4u,
    HvCallAcquireSparseSpaPageHostAccess          = 0x00D7u,
    HvCallReleaseSparseSpaPageHostAccess          = 0x00D8u,
    HvCallAcceptGpaPages                          = 0x00D9u,
    HvCallUnacceptGpaPages                        = 0x00DAu,
    HvCallModifySparseGpaPageHostVisibility       = 0x00DBu,
    HvCallQueryDeviceInterruptTarget              = 0x00E0u,
    HvCallMapVpStatePage                          = 0x00E1u,
    HvCallUnmapVpStatePage                        = 0x00E2u,
    HvCallGetVpState                              = 0x00E3u,
    HvCallSetVpState                              = 0x00E4u,
    HvCallGetVpSetFromMda                         = 0x00E5u,
    HvCallCreateIptBuffers                        = 0x00E7u,
    HvCallDeleteIptBuffers                        = 0x00E8u,
    HvCallControlHypervisorIptTrace               = 0x00E9u,
    HvCallReserveDeviceInterrupt                  = 0x00EAu,
    HvCallPersistDevice                           = 0x00EBu,
    HvCallUnpersistDevice                         = 0x00ECu,
    HvCallPersistDeviceInterrupt                  = 0x00EDu,
    HvCallImportIsolatedPages                     = 0x00EFu,
    HvCallCompleteIsolatedImport                  = 0x00F1u,
    HvCallIssueSnpPspGuestRequest                 = 0x00F2u,
    HvCallSignalEventWithSchedulerAssist          = 0x00F3u,
    HvCallGetVpCpuidValues                        = 0x00F4u,
    HvCallSetHwWatchdogConfig                     = 0x00F6u,
    HvCallRemovePhysicalMemory                    = 0x00F7u,
    HvCallLogHypervisorSystemConfig               = 0x00F8u,
    HvCallIssueNestedSnpPspRequests               = 0x00F9u, /* Stub on Build 26300 client */
    HvCallSubsumeInitializedMemory                = 0x00FBu,
    HvCallSubsumeVp                               = 0x00FCu,
    HvCallDestroySubsumedContext                  = 0x00FDu,
    HvCallDepositMemoryEx                         = 0x00FFu,
    HvCallGetPartitionPropertyEx                  = 0x0101u,
    HvCallGetGpaRangesAccessState                 = 0x0102u,
    HvCallQueryPartitionReservedPages             = 0x0105u,
    HvCallMapDmaRanges                            = 0x0108u,
    HvCallUnmapDmaRanges                          = 0x0109u,
    HvCallSetCpuGroupAffinity                     = 0x0115u,
    HvCallMapPartitionEventLogBuffer              = 0x0116u, /* Stub on Build 26300 client */
    HvCallMapStatsPage2                           = 0x0131u, /* Stub on Build 26300 client */

    /* Extended Hypercalls (bit 15 = 0x8000, gated by EnableExtendedHypercalls) */
    HvExtCallQueryCapabilities                    = 0x8001u,
    HvExtCallGetBootZeroedMemory                  = 0x8002u
} HV_CALL_CODE;

/* =========================================================================
 * Hyper-V Synthetic CPUID Leaves (0x40000000..0x4000000C) & MSRs
 * ========================================================================= */
#define HV_CPUID_VENDOR_AND_MAX_FUNCTIONS         0x40000000u
#define HV_CPUID_INTERFACE                        0x40000001u /* "Hv#1" (0x31237648) */
#define HV_CPUID_VERSION                          0x40000002u
#define HV_CPUID_FEATURES                         0x40000003u
#define HV_CPUID_ENLIGHTMENT_INFORMATION          0x40000004u
#define HV_CPUID_IMPLEMENTATION_LIMITS            0x40000005u
#define HV_CPUID_HARDWARE_FEATURES                0x40000006u
#define HV_CPUID_CPU_MANAGEMENT_FEATURES          0x40000007u
#define HV_CPUID_SVM_FEATURES                     0x40000008u
#define HV_CPUID_NESTED_FEATURES                  0x4000000Au
#define HV_CPUID_ISOLATION_CONFIG                 0x4000000Cu

#define HV_X64_MSR_GUEST_OS_ID                    0x40000000u
#define HV_X64_MSR_HYPERCALL                      0x40000001u
#define HV_X64_MSR_VP_INDEX                       0x40000002u
#define HV_X64_MSR_RESET                          0x40000003u
#define HV_X64_MSR_VP_RUNTIME                     0x40000010u
#define HV_X64_MSR_TIME_REF_COUNT                 0x40000020u
#define HV_X64_MSR_REFERENCE_TSC                  0x40000021u
#define HV_X64_MSR_TSC_FREQUENCY                  0x40000022u
#define HV_X64_MSR_APIC_FREQUENCY                 0x40000023u
#define HV_X64_MSR_VP_ASSIST_PAGE                 0x40000073u
#define HV_X64_MSR_SCONTROL                       0x40000080u
#define HV_X64_MSR_SVERSION                       0x40000081u
#define HV_X64_MSR_SIEFP                          0x40000082u
#define HV_X64_MSR_SIMP                           0x40000083u
#define HV_X64_MSR_EOM                            0x40000084u
#define HV_X64_MSR_SIRBP                          0x40000085u
#define HV_X64_MSR_SINT0                          0x40000090u
#define HV_X64_MSR_STIMER0_CONFIG                 0x400000B0u
#define HV_X64_MSR_CRASH_P0                       0x40000100u
#define HV_X64_MSR_CRASH_CTL                      0x40000105u
#define HV_X64_MSR_REENLIGHTENMENT_CONTROL        0x40000106u
#define HV_X64_MSR_TSC_EMULATION_CONTROL          0x40000107u
#define HV_X64_MSR_TSC_EMULATION_STATUS           0x40000108u
#define HV_X64_MSR_TSC_INVARIANT_CONTROL          0x40000118u
#define HV_X64_MSR_EXT_CONTROL_BASE               0x40001080u /* 0x40001080..0x40001084 */
#define HV_X64_MSR_EXT_SYNTH_BASE                 0x40001090u /* 0x40001090..0x4000109F */

/* =========================================================================
 * Intel Enlightened VMCS (eVMCS) Hardware-Exact Offsets & HvCleanFields Masks
 * (hvix64.exe Build 10.0.26300.10251 — 88+ VMCS fields verified from asm)
 * ========================================================================= */
#define HV_EVMCS_OFFSET_HOST_CR3                  0x0030u /* VMCS 0x6C02 */
#define HV_EVMCS_OFFSET_HOST_RIP                  0x0050u /* VMCS 0x6C16 */
#define HV_EVMCS_OFFSET_VPID                      0x005Cu /* VMCS 0x0000 */
#define HV_EVMCS_OFFSET_VM_EXIT_CONTROLS          0x0060u /* VMCS 0x400C */
#define HV_EVMCS_OFFSET_SECONDARY_VM_EXEC_CTRLS   0x0064u /* VMCS 0x401E */
#define HV_EVMCS_OFFSET_MSR_BITMAP                0x0078u /* VMCS 0x2004 */
#define HV_EVMCS_OFFSET_GUEST_ES_SELECTOR         0x0080u /* VMCS 0x0800..0x080E (+0x80..+0x8E) */
#define HV_EVMCS_OFFSET_GUEST_ES_LIMIT            0x0090u /* VMCS 0x4800..0x4822 (+0x90..+0xD4) */
#define HV_EVMCS_OFFSET_GUEST_ES_BASE             0x00D8u /* VMCS 0x6806..0x6818 (+0xD8..+0x120) */
#define HV_EVMCS_OFFSET_TSC_MULTIPLIER            0x0130u /* VMCS 0x2034 */
#define HV_EVMCS_OFFSET_CR3_TARGET_COUNT          0x0188u /* VMCS 0x4014 */
#define HV_EVMCS_OFFSET_TSC_OFFSET                0x0190u /* VMCS 0x2010 */
#define HV_EVMCS_OFFSET_VMCS_LINK_POINTER         0x01A0u /* VMCS 0x2800 */
#define HV_EVMCS_OFFSET_GUEST_SYSENTER_ESP        0x01E0u /* VMCS 0x6822 */
#define HV_EVMCS_OFFSET_GUEST_SYSENTER_EIP        0x01E8u /* VMCS 0x6824 */
#define HV_EVMCS_OFFSET_GUEST_PENDING_DBG_EXCPN   0x01F0u /* VMCS 0x6826 */
#define HV_EVMCS_OFFSET_GUEST_SYSENTER_CS         0x01FCu /* VMCS 0x482A */
#define HV_EVMCS_OFFSET_GUEST_CR0                 0x0220u /* VMCS 0x6800 */
#define HV_EVMCS_OFFSET_GUEST_CR3                 0x0228u /* VMCS 0x6802 */
#define HV_EVMCS_OFFSET_GUEST_CR4                 0x0230u /* VMCS 0x6804 */
#define HV_EVMCS_OFFSET_GUEST_DR7                 0x0238u /* VMCS 0x681A */
#define HV_EVMCS_OFFSET_HOST_FS_BASE              0x0248u /* VMCS 0x6C08 */
#define HV_EVMCS_OFFSET_HOST_GS_BASE              0x0250u /* VMCS 0x6C0A */
#define HV_EVMCS_OFFSET_HOST_TR_BASE              0x0258u /* VMCS 0x6C0C */
#define HV_EVMCS_OFFSET_HOST_RSP                  0x0268u /* VMCS 0x6C14 */
#define HV_EVMCS_OFFSET_EPT_POINTER               0x0270u /* VMCS 0x201A */
#define HV_EVMCS_OFFSET_VM_EXIT_MSR_LOAD_ADDR     0x0280u /* VMCS 0x2026 */
#define HV_EVMCS_OFFSET_VM_INSTRUCTION_ERROR      0x02B0u /* VMCS 0x4400 */
#define HV_EVMCS_OFFSET_VM_EXIT_REASON            0x02B4u /* VMCS 0x4402 */
#define HV_EVMCS_OFFSET_VM_EXIT_INTR_INFO         0x02B8u /* VMCS 0x4404 */
#define HV_EVMCS_OFFSET_VM_EXIT_INTR_ERROR_CODE   0x02BCu /* VMCS 0x4406 */
#define HV_EVMCS_OFFSET_IDT_VECTORING_INFO        0x02C0u /* VMCS 0x4408 */
#define HV_EVMCS_OFFSET_VM_EXIT_INSTRUCTION_LEN   0x02C8u /* VMCS 0x440C */
#define HV_EVMCS_OFFSET_GUEST_RSP                 0x0300u /* VMCS 0x681C */
#define HV_EVMCS_OFFSET_GUEST_RFLAGS              0x0308u /* VMCS 0x6820 */
#define HV_EVMCS_OFFSET_GUEST_INTR_STATE          0x0310u /* VMCS 0x4824 */
#define HV_EVMCS_OFFSET_CPU_BASED_VM_EXEC_CTRLS   0x0314u /* VMCS 0x4002 */
#define HV_EVMCS_OFFSET_EXCEPTION_BITMAP          0x0318u /* VMCS 0x4004 */
#define HV_EVMCS_OFFSET_VM_ENTRY_CONTROLS         0x031Cu /* VMCS 0x4012 */
#define HV_EVMCS_OFFSET_VM_ENTRY_INTR_INFO        0x0320u /* VMCS 0x4016 */
#define HV_EVMCS_OFFSET_VM_ENTRY_EXCPN_ERR_CODE   0x0324u /* VMCS 0x4018 */
#define HV_EVMCS_OFFSET_VM_ENTRY_INSN_LEN         0x0328u /* VMCS 0x401A */
#define HV_EVMCS_OFFSET_TPR_THRESHOLD             0x032Cu /* VMCS 0x401C */
#define HV_EVMCS_OFFSET_GUEST_RIP                 0x0330u /* VMCS 0x681E */
#define HV_EVMCS_OFFSET_HV_CLEAN_FIELDS           0x0338u /* uint32_t dirty/clean bitmask */
#define HV_EVMCS_OFFSET_GUEST_SSP                 0x0398u /* VMCS 0x682A */
#define HV_EVMCS_OFFSET_ENCLS_EXITING_BITMAP      0x03C8u /* VMCS 0x202E */

#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_IOBITMAP         0x00000002u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_CONTROL_GRP2     0x00000004u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_CONTROL_GRP1     0x00000008u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_CONTROL_PROC     0x00000010u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_CONTROL_EVENT    0x00000020u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_CONTROL_ENTRY    0x00000040u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_CONTROL_EXCPN    0x00000080u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_CRDR             0x00000100u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_NPAT             0x00000200u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_GUEST_BASIC      0x00000400u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_GUEST_GRP2       0x00000800u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_GUEST_GRP1       0x00001000u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_HOST_GRP1        0x00002000u
#define HV_VMX_ENLIGHTENED_CLEAN_FIELD_HOST_POINTER     0x00004000u

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
_Static_assert(sizeof(HV_X64_HYPERCALL_INPUT) == 8, "HV_X64_HYPERCALL_INPUT size");
_Static_assert(sizeof(HV_X64_HYPERCALL_OUTPUT) == 8, "HV_X64_HYPERCALL_OUTPUT size");
_Static_assert(sizeof(HV_HYPERCALL_TABLE_ENTRY) == 24, "HV_HYPERCALL_TABLE_ENTRY must be 24 bytes");
#endif

#ifdef __cplusplus
}
#endif
