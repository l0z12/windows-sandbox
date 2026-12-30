/*
 * nt_vsm_private.h - Undocumented NT Kernel Virtualization Extension Hosts,
 *                    33-slot VmpHostInterface, Build 26300 x64 SSNs,
 *                    VTL0 <-> VTL1 Secure Kernel call tables, and VTL1
 *                    Trustlet / VBS Enclave syscall interfaces.
 *
 * Target OS: Windows 11 Build 10.0.26300.10251 (x64)
 * Sources:   ntoskrnl.exe, ntdll.dll, win32u.dll, securekernel.exe,
 *            skci.dll, iumdll.dll, iumbase.dll, vertdll.dll, vmsvcext.sys
 */

#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* =========================================================================
 * NT Kernel Extension Host IDs (ExRegisterHost / ExRegisterExtension)
 * Encoded as ((Version << 16) | ExtensionId)
 * ========================================================================= */
#define NT_EXT_HOST_VMP_SLAT                0x00010008u /* VmpExtensionHost (vid.sys) */
#define NT_EXT_HOST_CROSSVM_ROOT            0x0001000Fu /* ExpCrossVmIntExtensionHostRoot */
#define NT_EXT_HOST_CROSSVM_GUEST           0x00010010u /* ExpCrossVmIntExtensionHostGuest */
#define NT_EXT_HOST_DXG                     0x00010013u /* PspDxgExtensionHost (dxgkrnl.sys) */

/* =========================================================================
 * 33-Slot NT SLAT / VM Memory-Hosting Table (ntoskrnl!VmpHostInterface)
 * Exported to vid.sys via ExRegisterExtension(NT_EXT_HOST_VMP_SLAT)
 * ========================================================================= */
typedef struct _VMP_HOST_INTERFACE {
    void *VmCreateMemoryRange;               /* +0x00 */
    void *VmDeleteMemoryRange;               /* +0x08 */
    void *VmSplitMemoryRange;                /* +0x10 */
    void *VmMergeMemoryRanges;               /* +0x18 */
    void *VmPreallocateForRangeCreate;       /* +0x20 */
    void *VmFreePreallocationForRangeCreate; /* +0x28 */
    void *VmAccessFault;                     /* +0x30 */
    void *VmPauseResumeNotify;               /* +0x38 */
    void *VmColdPagesHint;                   /* +0x40 */
    void *VmCreateMemoryProcess;             /* +0x48 */
    void *VmSetThreadSchedulerAssist;        /* +0x50 */
    void *VmProbeAndLockPages;               /* +0x58 */
    void *VmUnlockPages;                     /* +0x60 */
    void *VmSecureBackingMemory;             /* +0x68 */
    void *VmUnsecureBackingMemory;           /* +0x70 */
    void *VmCallSkSvc;                       /* +0x78 */
    void *VmTerminateMemoryProcess;          /* +0x80 */
    void *VmSetVpHostProcess;                /* +0x88 */
    void *KeAbPreAcquire;                    /* +0x90 */
    void *KeAbPreWait;                       /* +0x98 */
    void *KeAbPostReleaseEx;                 /* +0xA0 */
    void *KeAbPostAcquire;                   /* +0xA8 */
    void *KeAbPostRelease;                   /* +0xB0 */
    void *MmIsMdlPageDanging;                /* +0xB8 */
    void *VmPinMemoryRange;                  /* +0xC0 */
    void *VmUnpinMemoryRange;                /* +0xC8 */
    void *VmSetTestMode;                     /* +0xD0 */
    void *VmUpdateCommitMemoryRange;         /* +0xD8 */
    void *PsGetJobMemoryPartition;           /* +0xE0 */
    void *PsReferencePartitionSystemProcess; /* +0xE8 */
    void *PsGetProcessPartition;             /* +0xF0 */
    void *VmMapSectionExecuteNoAcg;          /* +0xF8 */
    void *EtwpWriteProcessorTrace;           /* +0x100 */
} VMP_HOST_INTERFACE;

/* =========================================================================
 * Windows 11 Build 10.0.26300.10251 (x64) Virtualization & Enclave SSNs
 * ========================================================================= */
/* ntdll.dll (Table 0) */
#define NT_SSN_ACQUIRE_CROSS_VM_MUTANT           0x0067u
#define NT_SSN_CALL_ENCLAVE                      0x0093u
#define NT_SSN_CREATE_CPU_PARTITION              0x00A8u
#define NT_SSN_CREATE_CROSS_VM_EVENT             0x00A9u
#define NT_SSN_CREATE_CROSS_VM_MUTANT            0x00AAu
#define NT_SSN_CREATE_ENCLAVE                    0x00AEu
#define NT_SSN_CREATE_PARTITION                  0x00BDu
#define NT_SSN_DIRECT_GRAPHICS_CALL              0x00E2u
#define NT_SSN_INITIALIZE_ENCLAVE                0x0107u
#define NT_SSN_LOAD_ENCLAVE_DATA                 0x010Fu
#define NT_SSN_MANAGE_PARTITION                  0x011Bu
#define NT_SSN_OPEN_CPU_PARTITION                0x0127u
#define NT_SSN_OPEN_PARTITION                    0x0132u
#define NT_SSN_QUERY_INFORMATION_CPU_PARTITION   0x0155u
#define NT_SSN_REPLACE_PARTITION_UNIT            0x0185u
#define NT_SSN_SET_INFORMATION_CPU_PARTITION     0x01A6u
#define NT_SSN_TERMINATE_ENCLAVE                 0x01D2u

/* win32u.dll (Table 1, VAIL & Cross-VM Graphics) */
#define W32_SSN_DXGK_REGISTER_VAIL_PROCESS       0x1166u
#define W32_SSN_DXGK_VAIL_CONNECT                0x116Fu
#define W32_SSN_DXGK_VAIL_DISCONNECT             0x1170u
#define W32_SSN_DXGK_VAIL_PROMOTE_COMP_SURFACE   0x1171u
#define W32_SSN_GDI_DDDI_CREATE_BUNDLE_OBJECT    0x11C8u
#define W32_SSN_GDI_DDDI_EXTRACT_BUNDLE_OBJECT   0x11ECu
#define W32_SSN_GDI_DDDI_OPEN_BUNDLE_FROM_NAME   0x121Au

/* =========================================================================
 * VTL0 -> VTL1 Secure Kernel Call Header (ntoskrnl!VslpEnterIumSecureMode)
 * Dispatched by securekernel.exe!IumInvokeSecureService (0x1400137f0) and
 * IumpInvokeLimitedModeSecureService (0x140027da0)
 * ========================================================================= */
typedef struct _VSL_SECURE_CALL_HEADER {
    uint8_t  CallType;           /* +0x00: 0 = Normal, 1 = System/Init, 2 = LimitedMode */
    uint8_t  Flags;              /* +0x01 */
    uint16_t CallCode;           /* +0x02: SK_CALL_CODE */
    uint32_t SecureThreadCookie; /* +0x04 */
} VSL_SECURE_CALL_HEADER;

typedef enum _SK_CALL_CODE {
    /* Core System, Trustlet Process/Thread & Section Lifecycle (0x01..0x2E) */
    SkCallQuerySystemTime                    = 0x0001u,
    SkCallPatchGuardConnect                  = 0x0004u, /* SkpgConnect / SkpgRegisterTraceLog */
    SkCallRegisterSecureSystemProcess        = 0x0005u, /* VslRegisterSecureSystemProcess */
    SkCallCreateSecureProcess                = 0x0006u, /* SkmmCreateProcessAddressSpace */
    SkCallInitializeSecureProcess            = 0x0007u, /* VslInitializeSecureProcess */
    SkCallCreateSecureThread                 = 0x0008u, /* SkpsCreateThread */
    SkCallTerminateSecureThread              = 0x000Au, /* SkpsTerminateThread */
    SkCallRundownSecureProcess               = 0x000Bu, /* SkpsRundownProcess */
    SkCallGetSetThreadContext                = 0x000Fu, /* SkpsGetSetContext */
    SkCallRetrieveMailbox                    = 0x0014u, /* VslRetrieveMailbox */
    SkCallCreateSecureAllocation             = 0x0016u, /* SkmmCreateSecureAllocation */
    SkCallCreateSecureImageSection           = 0x0019u, /* SkmmCreateSecureImageSection */
    SkCallFinishSecureImageValidation        = 0x001Bu, /* SkmmFinishSecureImageValidation */
    SkCallPrepareImageRelocations            = 0x001Du, /* SkmmPrepareImageRelocations */
    SkCallRelocateImage                      = 0x001Eu, /* SkmmRelocateImage */
    SkCallCloseHandle                        = 0x001Fu, /* SkobCloseHandle */
    SkCallExchangeEntropy                    = 0x0023u, /* VslExchangeEntropy / EntropyProvideData */
    SkCallCheckHibernationSupport            = 0x0025u, /* SkCheckHibernationSupport */
    SkCallFinalizeHibernation                = 0x0026u, /* SkFinalizePageEncryption */
    SkCallConfigureDynamicMemory             = 0x0027u, /* SkmmConfigureDynamicMemory */
    SkCallDebugReadWriteMemory               = 0x0029u, /* SkmmDebugReadWriteMemory */
    SkCallQueryVirtualMemory                 = 0x002Au, /* SkmmQueryVirtualMemory */
    SkCallApplySecureFixups                  = 0x002Du, /* SkmmApplySecureFixups */

    /* VBS Enclaves, Live Dumps, Secure Sections, HotPatch & Secure Pool (0x2F..0x5B) */
    SkCallCreateEnclave                      = 0x002Fu, /* SkmmCreateEnclave */
    SkCallLoadEnclaveData                    = 0x0030u, /* SkmmLoadEnclaveData */
    SkCallLoadEnclaveModule                  = 0x0031u, /* SkmmLoadEnclaveModule */
    SkCallInitializeEnclave                  = 0x0032u, /* VslInitializeEnclave */
    SkCallConnectSwInterrupt                 = 0x0037u, /* IumpConnectSwInterrupt */
    SkCallRegisterBootDrivers                = 0x0039u, /* VslRegisterBootDrivers */
    SkCallEstimateSecurePageCount            = 0x003Au, /* SkmmEstimateSecurePageCount */
    SkCallLiveDumpStart                      = 0x003Bu, /* SkLiveDumpStart */
    SkCallLiveDumpSetupBuffer                = 0x003Du, /* SkLiveDumpSetupBuffer */
    SkCallLiveDumpFinalize                   = 0x003Eu, /* SkLiveDumpFinalize */
    SkCallMinidumpWriteDump                  = 0x0040u, /* SkMinidumpWriteDump */
    SkCallUpdateSyntheticTimer               = 0x0041u, /* SkiUpdateSyntheticTimer */
    SkCallQueryProfileInformation            = 0x0042u, /* IumpQueryProfileInformation */
    SkCallCreateSecureSection                = 0x0044u, /* VslCreateSecureSection */
    SkCallDeleteSecureSection                = 0x0045u, /* VslDeleteSecureSection */
    SkCallFindDeviceByLocation               = 0x0046u, /* SkpnppFindDeviceByLocation */
    SkCallFindDeviceByToken                  = 0x0047u, /* SkpnppFindDeviceByToken */
    SkCallRegisterSecurePatch                = 0x0048u, /* VslRegisterSecurePatch */
    SkCallQueryActiveSecurePatch             = 0x0049u, /* SkmmQueryActiveSecurePatch */
    SkCallDetermineHotPatchType              = 0x004Au, /* SkmmDetermineHotPatchType */
    SkCallObtainHotPatchUndoTable            = 0x004Cu, /* SkmmObtainHotPatchUndoTable */
    SkCallApplyHotPatch                      = 0x004Du, /* SkmmApplyHotPatch */
    SkCallProvisionDumpKeys                  = 0x004Fu, /* SkProvisionDumpKeys */
    SkCallCreateSecurePool                   = 0x0053u, /* SkSpCreateSecurePool */
    SkCallDestroySecurePool                  = 0x0054u, /* SkobCloseHandleEx */
    SkCallSecurePoolAllocate                 = 0x0055u, /* SecurePoolAllocate */
    SkCallSecurePoolFree                     = 0x0056u, /* SecurePoolFree */
    SkCallSecurePoolValidate                 = 0x0057u, /* SecurePoolValidate */
    SkCallTransformDumpKey                   = 0x0059u, /* SkTransformDumpKey */

    /* HVCI, Kernel CFG, Syscall Providers & Protected Pages (0xC0..0x117) */
    SkCallValidateSecureImagePages           = 0x00C1u, /* SkmmValidateSecureImagePages */
    SkCallInitSystem                         = 0x00D0u, /* SkmmInitSystem */
    SkCallReserveProtectedPages              = 0x00D3u, /* SkmmReserveProtectedPages */
    SkCallInitializeSecurePool               = 0x00D6u, /* VslInitializeSecurePool */
    SkCallInitializeNtKernelCfg              = 0x00D7u, /* SkmmInitializeNtKernelCfg */
    SkCallInitializeKscpFunctions            = 0x00D8u, /* SkmmInitializeKscpFunctions */
    SkCallReapplyBootDriverHotPatch          = 0x00DEu, /* SkmmReapplyBootDriverHotPatch */
    SkCallInitializeNtDynamicFixups          = 0x00DFu, /* SkmmInitializeNtDynamicFixups */
    SkCallInitFunctionOverrideCapabilities   = 0x00E3u, /* VslInitFunctionOverrideCapabilities */
    SkCallRegisterSyscallProviderMetadata    = 0x00E9u, /* VslRegisterSyscallProviderServiceTableMetadata */
    SkCallInitializeSyscallProviders         = 0x00EAu, /* VslInitializeSyscallProviders */
    SkCallFlushAddressSpace                  = 0x00F0u, /* SkmmFlushAddressSpace */
    SkCallRemoveProtectedPage                = 0x00F3u, /* SkmmRemoveProtectedPage */
    SkCallCopyProtectedPage                  = 0x00F4u, /* SkmmCopyProtectedPage */
    SkCallWriteProtectedPage                 = 0x00F5u, /* SkmmWriteProtectedPage (also LimitedMode) */
    SkCallRegisterProtectedPage              = 0x00F6u, /* SkmmRegisterProtectedPage */
    SkCallSetProtectedPte                    = 0x00F7u, /* SkmmSetProtectedPte */
    SkCallQueryPrivilegedAccessState         = 0x00F8u, /* SkmmQueryPrivilegedAccessState */
    SkCallValidateProtectedPageTables        = 0x00F9u, /* SkmmValidateProtectedPageTables */
    SkCallDemandFillNormalKernelPage         = 0x00FAu, /* SkmiDemandFillNormalKernelPage */
    SkCallQueryStrongCodeFeatures            = 0x00FBu, /* SkmmQueryStrongCodeFeatures */
    SkCallEfiInvokeRuntimeService            = 0x00FCu, /* SkhalEfiInvokeRuntimeService */
    SkCallLiveDumpCollect                    = 0x00FDu, /* SkLiveDumpCollect */
    SkCallRegisterFailureLog                 = 0x00FEu, /* SkmmRegisterFailureLog */
    SkCallReclaimPartitionPages              = 0x00FFu, /* SkmiReclaimPartitionPages */
    SkCallQuerySpeculationFeatures           = 0x0102u, /* SkeQuerySpeculationFeaturesInformation */
    SkCallProtectKernelDataPage              = 0x0103u, /* SkmmProtectKernelDataPage */
    SkCallPatchGuardVerifyPage               = 0x0105u, /* SkpgVerifyPage */
    SkCallPrepareForHibernate                = 0x0106u, /* SkPrepareForHibernate */
    SkCallPrepareForCrashDump                = 0x0107u, /* SkPrepareForCrashDump (also LimitedMode) */
    SkCallReportBugCheckProgress             = 0x0108u, /* SkhalReportBugCheckProgress (also LimitedMode) */
    SkCallSwapHiberShadowStacks              = 0x0109u, /* SkeSwapHiberShadowStacks */
    SkCallQuerySecurePciEnabled              = 0x010Cu, /* VslGetSecurePciEnabled */
    SkCallAccessPciDevice                    = 0x010Du, /* SkhalAccessPciDevice (also LimitedMode) */
    SkCallGetSecurePciBootConfiguration      = 0x010Eu, /* VslGetSecurePciDeviceBootConfiguration */
    SkCallNtKernelShadowStackAssist          = 0x0113u, /* SkmmNtKernelShadowStackAssist (also LimitedMode) */
    SkCallSwdValidateTrustlet                = 0x0114u, /* SkpnppSwdValidateTrustlet (also LimitedMode) */
    SkCallConfigureSecureAtsDevice           = 0x0115u, /* SkhalConfigureSecureAtsDevice */
    SkCallTerminate                          = 0x0116u, /* SkTerminate (also LimitedMode) */
    SkCallProduceRuntimeSignedReport         = 0x0117u, /* SkProduceRuntimeSignedReport */

    /* Limited-Mode (CrashDump / Hibernate) Secure Page Iteration (IumpInvokeLimitedModeSecureService) */
    SkCallLimitedStartSecurePageIteration    = 0x0800u, /* SkStartSecurePageIteration */
    SkCallLimitedEndSecurePageIteration      = 0x0801u, /* SkEndSecurePageIteration */
    SkCallLimitedGetSecurePageList           = 0x0802u, /* SkGetSecurePageList */
    SkCallLimitedExitMinimalDispatchLoop     = 0x0803u  /* ShvlExitMinimalDispatchLoop */
} SK_CALL_CODE;

/* =========================================================================
 * VTL1 -> VTL0 Return Types & Reverse-Call Opcodes (ntoskrnl!PsDispatchIumService)
 * ========================================================================= */
typedef enum _VSL_RETURN_TYPE {
    VslReturnReverseCall                     = 0u, /* Invoke PsDispatchIumService & re-enter VTL1 */
    VslReturnCompleted                       = 1u, /* Normal completion (NTSTATUS at +0x08) */
    VslReturnUserSyscall                     = 2u, /* Forward trustlet NT syscall (PreviousMode != 0) */
    VslReturnKernelSyscall                   = 3u, /* Forward kernel NT syscall (PreviousMode = 0) */
    VslReturnTerminateAndReverseCall         = 5u, /* Terminate trustlet/thread, then reverse call */
    VslReturnCompletedLowerIrql              = 6u  /* Completed; lower IRQL to PASSIVE_LEVEL */
} VSL_RETURN_TYPE;

typedef enum _SK_NORMAL_MODE_CALL_CODE {
    SkNormAllocatePhysicalPages              = 0x01u, /* PspIumAllocatePhysicalPages */
    SkNormFreePhysicalPages                  = 0x02u, /* PspIumFreePhysicalPages */
    SkNormDebugPrint                         = 0x03u, /* DbgPrintEx("IUM ...") */
    SkNormResolveVirtualFault                = 0x04u, /* PspIumResolveVirtualFault */
    SkNormGetSystemData                      = 0x05u, /* PspIumGetSystemData */
    SkNormForwardException                   = 0x06u, /* DbgkForwardException */
    SkNormAlertThreadByThreadId              = 0x07u, /* KeAlertThreadByThreadIdEx */
    SkNormWaitForAlertByThreadId             = 0x08u, /* KeWaitForAlertByThreadId */
    SkNormLeaveCriticalRegion                = 0x09u, /* KeLeaveCriticalRegion */
    SkNormMemMove                            = 0x0Au, /* memmove */
    SkNormGetSectionStrongImageRef           = 0x0Bu, /* MmGetSectionStrongImageReference */
    SkNormAllocateVirtualMemory              = 0x0Cu, /* MmAllocateVirtualMemory */
    SkNormFreeVirtualMemory                  = 0x0Du, /* MmFreeVirtualMemory */
    SkNormProtectVirtualMemory               = 0x0Eu, /* MmProtectVirtualMemory */
    SkNormSuspendProcess                     = 0x0Fu, /* DbgkpSuspendProcess */
    SkNormResumeProcess                      = 0x10u, /* DbgkpResumeProcess */
    SkNormSendErrorMessage                   = 0x11u, /* DbgkpSendErrorMessage */
    SkNormEtwRegister                        = 0x12u, /* EtwRegister */
    SkNormEtwUnregister                      = 0x13u, /* EtwUnregister */
    SkNormEtwSetInformation                  = 0x14u, /* EtwSetInformation */
    SkNormEtwWriteEx                         = 0x15u, /* EtwWriteEx */
    SkNormVerifyParentSd                     = 0x16u, /* PspIumVerifyParentSd */
    SkNormHandleKsrCall                      = 0x17u, /* VslHandleKsrCall */
    SkNormDepositHvPages                     = 0x18u, /* HvlpDepositPages */
    SkNormAllocateNormalPool                 = 0x19u, /* VslAllocatePool */
    SkNormFreeNormalPool                     = 0x1Au, /* VslFreePoolTransferObject */
    SkNormMapSinglePfnMdl                    = 0x1Bu, /* MmMapLockedPagesSpecifyCache */
    SkNormUnmapSinglePfnMdl                  = 0x1Cu, /* MmUnmapLockedPages */
    SkNormMapProtectedKernelPage             = 0x1Du, /* MmMapDriverTablePage / MmMapProtectedKernelPage */
    SkNormUnmapProtectedKernelPageRange      = 0x1Eu, /* MmUnmapProtectedKernelPageRange */
    SkNormLockUnlockLoadedModuleList         = 0x1Fu, /* Mm{Lock,Unlock}LoadedModuleListExclusive */
    SkNormPostModuleMessage                  = 0x20u, /* DbgkPostModuleMessage */
    SkNormDbgkMapViewOfSection               = 0x21u, /* DbgkMapViewOfSection */
    SkNormMapView                            = 0x22u, /* PspMapView */
    SkNormUnmapViewOfSection                 = 0x23u, /* MmUnmapViewOfSection */
    SkNormDereferenceObject                  = 0x24u, /* ObfDereferenceObjectWithTag */
    SkNormSetEvent                           = 0x25u, /* KeSetEvent */
    SkNormManagePartitionState               = 0x26u, /* PspIum{Allocate,Free}PartitionState */
    SkNormReplenishPartitionPages            = 0x27u, /* PspIumReplenishPartitionPages */
    SkNormTerminateVsmEnclave                = 0x28u, /* PsTerminateVsmEnclave */
    SkNormUpdateSlabRangeType                = 0x29u, /* MmUpdateSlabRangeType */
    SkNormQueueWorkItem                      = 0x2Au, /* ExQueueWorkItem(&PspIumWorkItem) */
    SkNormAdjustBasicEnclaveThreadList       = 0x2Bu, /* PsAdjustBasicEnclaveThreadList */
    SkNormAllocateSecurePool                 = 0x2Cu, /* PspIumAllocateSecurePool */
    SkNormFreeSecurePoolMemory               = 0x2Du, /* MmFreeSecurePoolMemory */
    SkNormPrepareImagePagesForHotPatch       = 0x2Eu, /* MmPrepareImagePagesForHotPatch */
    SkNormUnlockAndFreeMdl                   = 0x2Fu, /* MmUnlockPages + IoFreeMdl */
    SkNormCommitHotPatchTable                = 0x30u, /* MmCommitHotPatchTable */
    SkNormInsertSecureImageActivePatch       = 0x31u, /* MmInsertSecureImageActivePatch */
    SkNormRemoveSecureImageActivePatch       = 0x32u, /* MmRemoveSecureImageActivePatch */
    SkNormAlertMultipleThreadByThreadId      = 0x33u, /* PspIumAlertMultipleThreadByThreadId */
    SkNormCreateSectionForHotpatch           = 0x34u  /* MmCreateSectionForHotpatch */
} SK_NORMAL_MODE_CALL_CODE;

/* =========================================================================
 * VTL1 Basic Enclave Calls (securekernel!SkpspDispatchBasicEnclaveCall)
 * ========================================================================= */
typedef enum _SK_BASIC_ENCLAVE_CALL_CODE {
    SkEnclaveCallReturnFromCall              = 0x00u,
    SkEnclaveCallReturnFromException         = 0x01u,
    SkEnclaveCallTerminateThread             = 0x02u,
    SkEnclaveCallInterruptThread             = 0x03u,
    SkEnclaveCallCommitPages                 = 0x04u,
    SkEnclaveCallDecommitPages               = 0x05u,
    SkEnclaveCallProtectPageRange            = 0x06u,
    SkEnclaveCallCreateThread                = 0x07u,
    SkEnclaveCallGetEnclaveInformation       = 0x08u,
    SkEnclaveCallGenerateEnclaveKey          = 0x09u,
    SkEnclaveCallGenerateReport              = 0x0Au,
    SkEnclaveCallVerifyReport                = 0x0Bu,
    SkEnclaveCallGetSeed                     = 0x0Cu
} SK_BASIC_ENCLAVE_CALL_CODE;

/* =========================================================================
 * VTL1 Trustlet Syscall Table (iumdll.dll -> securekernel!SkiSecureServiceTable)
 * Invoked via `mov eax, (IUM_SYSCALL_PREFIX | Index); syscall` in VTL1 Ring 3
 * ========================================================================= */
#define IUM_SYSCALL_PREFIX                   0x08000000u
#define IUM_SYSCALL_COUNT                    26u

typedef enum _IUM_SYSCALL_INDEX {
    IumSyscallAssignMemoryToSocDomain        = 0,  /* 0x08000000 (x64 stub -> IumEmitSmc) */
    IumSyscallAwaitSmc                       = 1,  /* 0x08000001 (x64 stub -> IumEmitSmc) */
    IumSyscallCreateSecureDevice             = 2,  /* 0x08000002 */
    IumSyscallCreateSecureSection            = 3,  /* 0x08000003 */
    IumSyscallCreateSecureSectionSpecifyPages= 4,  /* 0x08000004 */
    IumSyscallCrypto                         = 5,  /* 0x08000005 */
    IumSyscallDmaMapMemory                   = 6,  /* 0x08000006 */
    IumSyscallEmitSmc                        = 7,  /* 0x08000007 */
    IumSyscallFlushSecureSectionBuffers      = 8,  /* 0x08000008 */
    IumSyscallGetDmaEnabler                  = 9,  /* 0x08000009 */
    IumSyscallGetExposedSecureSection        = 10, /* 0x0800000A */
    IumSyscallGetIdk                         = 11, /* 0x0800000B (0=EncryptKey, 1=SigningKey) */
    IumSyscallMapSecureIo                    = 12, /* 0x0800000C */
    IumSyscallOpenCurrentExtension           = 13, /* 0x0800000D (x64 stub -> IumEmitSmc) */
    IumSyscallOpenSecureSection              = 0xE,/* 0x0800000E */
    IumSyscallPostMailbox                    = 15, /* 0x0800000F */
    IumSyscallProtectSecureIo                = 16, /* 0x08000010 */
    IumSyscallQuerySecureDeviceInformation   = 17, /* 0x08000011 */
    IumSyscallSecureStorageGet               = 18, /* 0x08000012 */
    IumSyscallSecureStoragePut               = 19, /* 0x08000013 */
    IumSyscallSetDmaTargetProperties         = 20, /* 0x08000014 */
    IumSyscallSetPolicyExtension             = 21, /* 0x08000015 */
    IumSyscallUnmapSecureIo                  = 22, /* 0x08000016 */
    IumSyscallUpdateSecureDeviceState        = 23, /* 0x08000017 */
    IumSyscallEnclaveUsesAttestedKeys        = 24, /* 0x08000018 */
    IumSyscallCopyEnclaveMemory              = 25  /* 0x08000019 */
} IUM_SYSCALL_INDEX;

/* IumCrypto (0x08000005) opcodes (SkpDispatchCryptoCall / SkpDispatchEnclaveCryptoCall) */
typedef enum _IUM_CRYPTO_OPCODE {
    IumCryptoEncryptData                     = 0,  /* Trustlet: EncryptData / Enclave: EnclaveSealData */
    IumCryptoDecryptData                     = 1,  /* Trustlet: DecryptData / Enclave: EnclaveUnsealData */
    IumCryptoDecryptIskBoundData             = 2,  /* Trustlet: DecryptISKBoundData */
    IumCryptoGetSignedReport                 = 3,  /* Trustlet: GetSignedReport / Enclave: GetAttestationReport */
    IumCryptoGetSeed                         = 4,  /* Enclave: GetSeedFromIumKernelState */
    IumCryptoGetFipsMode                     = 5,  /* Enclave: GetFipsModeFromIumKernelState */
    IumCryptoGetTpmBindingInfo               = 6,  /* Trustlet: GetTpmBindingInfo (used by vmsp.exe) */
    IumCryptoVerifyEnclaveReport             = 7,  /* Enclave: EnclaveVerifyAttestationReport */
    IumCryptoEncryptDataForTrustlet          = 9   /* Enclave: EnclaveEncryptDataForTrustlet */
} IUM_CRYPTO_OPCODE;

#define IUM_CRYPTO_FLAG_PER_BOOT_KEY         0x00008000u

/* =========================================================================
 * VTL1 IUM Trustlet RPC Server Interface UUIDs (Build 10.0.26300.10251)
 * ========================================================================= */
#define TRUSTLET_RPC_NGCISO_UUID             "0f9719b5-6a85-4bad-abdf-d8a678600f9b" /* 94 ops (NgcIso) / 4 TPM-cb ops (NgcIsoCtnr) */
#define TRUSTLET_RPC_BIOISO_UUID             "f02facbc-a48b-4de1-98ec-70025bd9b48e" /* 111 ops (BioIso) */
#define TRUSTLET_RPC_FSISO_UUID              "e0606e56-2380-422f-a66f-ae6b71b85832" /* 8 ops (FsIso Frame Server MJPEG) */
#define TRUSTLET_RPC_LSAISO_KERB_UUID        "9cfeead6-6135-4fcf-831a-fd3b236023f8" /* 37 ops (KerbIum) */
#define TRUSTLET_RPC_LSAISO_BCRYPT_UUID      "57cce375-4430-47a6-bb96-2cad0d2fd140" /* 28 ops (BCryptIum) */
#define TRUSTLET_RPC_LSAISO_NTLM_UUID        "45527ae0-2a7d-4cec-b214-739f4159c392" /* 21 ops (NtlmIum) */
#define TRUSTLET_RPC_LSAISO_PROV_UUID        "a3e5af3e-8a33-4737-af6e-bc1f8ecee4bf" /* 6 ops (ProvIum) */
#define TRUSTLET_RPC_LSAISO_CLOUDAP_UUID     "1707e621-44e3-4f54-bb7d-c537eabb55a5" /* 3 ops (CloudApIum) */
#define TRUSTLET_RPC_LSAISO_CREDMAN_UUID     "39730ec4-82ea-4fdf-8a45-c408e393e212" /* 2 ops (CredManIum) */
#define TRUSTLET_RPC_LSAISO_MGMT_UUID        "eda3c9e4-0d4c-4bb7-b612-0e89d4f0607d" /* 1 op  (LsaIsoMgmtIum) */

/* =========================================================================
 * VTL1 Secure VM Service (drivers\vmsvc.dll SvcCallTable @ 0x18000D068)
 * Invoked via ntoskrnl!VslSvcEnterIumSecureMode (SkCall 0x0111)
 * ========================================================================= */
typedef enum _VMSVC_CALL_CODE {
    VmsvcCallQueryPresence                   = 1,  /* in: 0x00, out: 0x01 */
    VmsvcCallModifySpaPageOwnership          = 2,  /* rep: hdr 0x10, elem 0x08 */
    VmsvcCallCreatePartition                 = 3,  /* in: 0x28 */
    VmsvcCallDeletePartition                 = 4,  /* in: 0x08 */
    VmsvcCallChangePartitionState            = 5,  /* in: 0x50 */
    VmsvcCallImportVpRegister                = 6,  /* rep: hdr 0x10, elem 0x20 */
    VmsvcCallImportGpaPage                   = 7,  /* rep: hdr 0x10, elem 0x18 */
    VmsvcCallExportGpaPage                   = 8,  /* rep: hdr 0x10, elem 0x18 */
    VmsvcCallCompleteIntercept               = 9,  /* in: 0x10 */
    VmsvcCallResetGpaPages                   = 10, /* rep: hdr 0x10 */
    VmsvcCallGetPartitionLuid                = 11, /* in: 0x08, out: 0x20 */
    VmsvcCallGetMetadataPageSize             = 12, /* in: 0x08, out: 0x04 */
    VmsvcCallCreateMetadataPage              = 13, /* rep: hdr 0x08, elem 0x08 */
    VmsvcCallDeleteMetadataPage              = 14, /* rep: hdr 0x08, elem 0x08 */
    VmsvcCallPersistPartition                = 15, /* in: 0x18 */
    VmsvcCallUnpersistPartition              = 16, /* in: 0x08 */
    VmsvcCallFreePersistedPartition          = 17, /* in: 0x08 */
    VmsvcCallInflateIoSpaceMemory            = 18, /* in: 0x10 */
    VmsvcCallDeflateIoSpaceMemory            = 19  /* in: 0x10 */
} VMSVC_CALL_CODE;

typedef struct _VMSVC_CALL_DESCRIPTOR {
    uint64_t HandlerVa;          /* +0x00 */
    uint32_t Opcode;             /* +0x08: VMSVC_CALL_CODE (1..19) */
    uint32_t CallFlags;          /* +0x0C: bit 0 = IsRep, bits [17:16] = partition/access flags */
    uint16_t FixedInputSize;     /* +0x10: fixed inline input bytes (max 0x50) */
    uint16_t RepElementSize;     /* +0x12: per-element stride when IsRep == 1 */
    uint16_t FixedOutputSize;    /* +0x14: fixed output bytes */
    uint16_t Reserved;           /* +0x16 */
} VMSVC_CALL_DESCRIPTOR;         /* sizeof == 24 (0x18) */

/* 128-byte parameter block passed to IumCrypto (verified in vertdll.dll & securekernel.exe) */
typedef struct _IUM_CRYPTO_PARAMETERS {
    uint16_t Opcode;             /* +0x00: IUM_CRYPTO_OPCODE */
    uint16_t Reserved0;          /* +0x02 */
    uint32_t Flags;              /* +0x04: e.g. IUM_CRYPTO_FLAG_PER_BOOT_KEY (0x8000) or IdentityPolicy */
    uint32_t RuntimePolicy;      /* +0x08: EnclaveSealData RuntimePolicy (must be 0 for trustlets) */
    uint32_t Reserved1;          /* +0x0C */
    uint64_t Reserved2;          /* +0x10 */
    uint64_t InputSize;          /* +0x18 */
    uint64_t OutputBufferSize;   /* +0x20 */
    uint64_t AuxBuffer1Size;     /* +0x28: e.g. 152 (sizeof(ENCLAVE_IDENTITY)) for EnclaveUnsealData */
    uint64_t AuxBuffer2Size;     /* +0x30: e.g. 8 for GetSignedReport options */
    const void *InputBuffer;     /* +0x38 */
    void    *OutputBuffer;       /* +0x40 */
    void    *AuxBuffer1;         /* +0x48: e.g. ENCLAVE_IDENTITY* */
    void    *AuxBuffer2;         /* +0x50 */
    uint64_t ResultSize;         /* +0x58: returned byte count */
    uint64_t Reserved3;          /* +0x60 */
    uint32_t OutFlags;           /* +0x68: UnsealingFlags / key flags */
    uint32_t Reserved4;          /* +0x6C */
    uint64_t OutSeedOrExtra;     /* +0x70 */
    uint64_t TrustletId;         /* +0x78: target trustlet ID for EnclaveEncryptDataForTrustlet */
} IUM_CRYPTO_PARAMETERS;

/* =========================================================================
 * VTL1 Platform CA Trustlet (vmplatformca.exe) RPC Interfaces & SSRP Report
 * ========================================================================= */
#define RPC_UUID_VMPCA_CERT_PROV_STR         "38d99c23-51e0-4487-8c43-5b83c7b5ec30" /* 5 ops */
#define RPC_UUID_VMPCA_ISSUE_CERT_STR        "33d99c14-71e0-1487-8c43-9a8328b5ea30" /* 1 op  */

#define VSM_SK_REPORT_MAGIC                  0x50525353u /* 'SSRP' (1347570515) */
#define VSM_SK_REPORT_HEADER_SIZE            0x0000002Cu /* 44 bytes */
#define VSM_SK_REPORT_VERSION_1              0x00000001u
#define VSM_SK_REPORT_HASH_ALG_SHA256        0x0000800Cu /* CALG_SHA_256 */
#define VSM_SK_REPORT_TRUSTLET_VMSP          2ULL        /* Required by vmplatformca.exe */

#pragma pack(push, 1)
typedef struct _VSM_SK_REPORT_HEADER {
    uint32_t Magic;              /* +0x00: VSM_SK_REPORT_MAGIC ("SSRP") */
    uint32_t TotalReportSize;    /* +0x04: total signed report bytes */
    uint32_t HeaderSize;         /* +0x08: 0x2C (44) */
    uint32_t Version;            /* +0x0C: 1 */
    uint32_t HashAlgId;          /* +0x10: 0x800C (CALG_SHA_256) */
    uint64_t NonceOrIdentity;    /* +0x14: non-zero report binding field */
    uint64_t TrustletType;       /* +0x1C: 2 for vmsp.exe vTPM */
    uint64_t Reserved;           /* +0x24 */
} VSM_SK_REPORT_HEADER;          /* sizeof == 44 (0x2C) */
#pragma pack(pop)

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
_Static_assert(sizeof(VMP_HOST_INTERFACE) == 0x108, "VMP_HOST_INTERFACE must be 33 pointers (0x108 bytes)");
_Static_assert(sizeof(VSL_SECURE_CALL_HEADER) == 8, "VSL_SECURE_CALL_HEADER size");
_Static_assert(sizeof(IUM_CRYPTO_PARAMETERS) == 0x80, "IUM_CRYPTO_PARAMETERS must be 128 bytes");
_Static_assert(sizeof(VMSVC_CALL_DESCRIPTOR) == 0x18, "VMSVC_CALL_DESCRIPTOR must be 24 bytes");
_Static_assert(sizeof(VSM_SK_REPORT_HEADER) == 0x2C, "VSM_SK_REPORT_HEADER must be 44 bytes");
#endif

#ifdef __cplusplus
}
#endif
