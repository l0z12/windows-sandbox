/*
 * vid_private.h - Undocumented Microsoft Virtualization Infrastructure Driver
 *                 (vid.dll / vid.sys) IOCTLs, structures, GUIDs, and VidKmIf
 *                 kernel interface definitions.
 *
 * Target OS: Windows 11 Build 10.0.26300.10251 (x64)
 * Sources:   vid.dll (215 exports), vid.sys (154 IOCTLs, 30-slot VidKmIf)
 */

#pragma once

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef _WINDOWS_
#ifndef GUID_DEFINED
#define GUID_DEFINED
typedef struct _GUID {
    uint32_t Data1;
    uint16_t Data2;
    uint16_t Data3;
    uint8_t  Data4[8];
} GUID;
#endif
#endif

#ifndef CTL_CODE
#define CTL_CODE(DeviceType, Function, Method, Access) \
    (((uint32_t)(DeviceType) << 16) | ((uint32_t)(Access) << 14) | \
     ((uint32_t)(Function) << 2) | (uint32_t)(Method))
#endif

#ifndef FILE_DEVICE_UNKNOWN
#define FILE_DEVICE_UNKNOWN 0x00000022u
#endif
#ifndef METHOD_BUFFERED
#define METHOD_BUFFERED     0u
#endif
#ifndef METHOD_NEITHER
#define METHOD_NEITHER      3u
#endif
#ifndef FILE_ANY_ACCESS
#define FILE_ANY_ACCESS     0u
#endif

/*
 * VID IOCTL encoding formula (verified from vid.dll TraceLogging macros):
 *   0x220xxx (IsPartition = 0): global driver / system / NUMA / CPU-group IOCTLs
 *   0x221xxx (IsPartition = 1): per-partition IOCTLs (bit 12 = 0x1000)
 */
#define VID_CTL_CODE(FuncEnum, IsPartition, Method) \
    CTL_CODE(FILE_DEVICE_UNKNOWN, \
             ((uint32_t)(FuncEnum) | ((IsPartition) ? (1u << 10) : 0u)), \
             (Method), FILE_ANY_ACCESS)

/* Device interface paths & Exo handle bit-0 tagging */
#define VID_EXO_DEVICE_PREFIX_W             L"\\\\?\\VidExo\\"
#define VID_EXO_HANDLE_TAG_BIT              ((uintptr_t)1u)
#define VID_IS_EXO_HANDLE(h)                (((uintptr_t)(h) & VID_EXO_HANDLE_TAG_BIT) != 0)
#define VID_STRIP_EXO_HANDLE_TAG(h)         ((void *)((uintptr_t)(h) & ~VID_EXO_HANDLE_TAG_BIT))

/* Associated GUIDs */
/* 7896e901-fe60-446e-828d-d65920654a23 */
#define GUID_DEVICEINTERFACE_VID_INIT \
    { 0x7896e901u, 0xfe60u, 0x446eu, { 0x82u, 0x8du, 0xd6u, 0x59u, 0x20u, 0x65u, 0x4au, 0x23u } }
/* d049a97f-9f42-4c11-ad73-5d8c68b30258 */
#define GUID_VID_PARTITION_OBJECT_INIT \
    { 0xd049a97fu, 0x9f42u, 0x4c11u, { 0xadu, 0x73u, 0x5du, 0x8cu, 0x68u, 0xb3u, 0x02u, 0x58u } }
/* 29c7ca6c-2c28-4b40-91dc-d95d50390648 */
#define GUID_VID_VSMM_INTERFACE_INIT \
    { 0x29c7ca6cu, 0x2c28u, 0x4b40u, { 0x91u, 0xdcu, 0xd9u, 0x5du, 0x50u, 0x39u, 0x06u, 0x48u } }
/* 20a789c1-6d53-40ff-8991-0e207c792457 */
#define GUID_VSMM_KSR_GLOBAL_STATE_INIT \
    { 0x20a789c1u, 0x6d53u, 0x40ffu, { 0x89u, 0x91u, 0x0eu, 0x20u, 0x7cu, 0x79u, 0x24u, 0x57u } }
/* 364647bf-d7a5-440b-a58d-7d673edcccde */
#define GUID_VSMM_MEM_PART_INIT \
    { 0x364647bfu, 0xd7a5u, 0x440bu, { 0xa5u, 0x8du, 0x7du, 0x67u, 0x3eu, 0xdcu, 0xccu, 0xdeu } }
/* fe23059c-d14b-44d3-a7bd-bcd1bb78a6bf */
#define GUID_VSMM_VIRT_STACK_METADATA_MEM_PART_INIT \
    { 0xfe23059cu, 0xd14bu, 0x44d3u, { 0xa7u, 0xbdu, 0xbcu, 0xd1u, 0xbbu, 0x78u, 0xa6u, 0xbfu } }

/* =========================================================================
 * Global Device IOCTLs (0x220xxx)
 * ========================================================================= */
#define VID_IOCTL_GET_PARTITION_PROPERTY                0x00220003u /* FastIO / Exo */
#define VID_IOCTL_RESTORE_PARTITION_STATE               0x00220004u
#define VID_IOCTL_GET_ROOT_REFERENCE_TIME               0x0022000Bu /* FastIO */
#define VID_IOCTL_MAP_HV_GLOBAL_STATS_PAGE              0x0022000Cu
#define VID_IOCTL_MAP_HV_ROOT_STATS_PAGE                0x00220010u
#define VID_IOCTL_GET_SYSTEM_TOPOLOGY                   0x00220014u /* Exo */
#define VID_IOCTL_GET_PROCESSOR_TOPOLOGY                0x00220018u
#define VID_IOCTL_STATS_MAP                             0x0022001Cu
#define VID_IOCTL_STATS_MAP_NUMA                        0x00220020u
#define VID_IOCTL_STATS_MAP_MEMORY_PARTITION            0x00220024u
#define VID_IOCTL_STATS_UNMAP                           0x00220028u
#define VID_IOCTL_STATS_UNMAP_NUMA                      0x0022002Cu
#define VID_IOCTL_STATS_UNMAP_MEMORY_PARTITION          0x00220030u
#define VID_IOCTL_GET_HV_LOGICAL_PROCESSOR_COUNT        0x0022003Bu /* FastIO */
#define VID_IOCTL_GET_HV_LOGICAL_PROCESSOR_RUNTIME      0x0022003Fu /* FastIO */
#define VID_IOCTL_GET_HV_VP_RUNTIME                     0x0022004Bu /* FastIO */
#define VID_IOCTL_UNMAP_HV_GLOBAL_STATS_PAGE            0x0022004Cu
#define VID_IOCTL_UNMAP_HV_ROOT_STATS_PAGE              0x00220050u
#define VID_IOCTL_GET_SYSTEM_INFORMATION                0x00220054u /* Exo */
#define VID_IOCTL_SET_SYSTEM_INFORMATION                0x00220058u
#define VID_IOCTL_PHU_FREE_PERSISTED_DATA               0x0022005Cu
#define VID_IOCTL_MEM_PART_ENUMERATE                    0x00220060u
#define VID_IOCTL_MEM_RESERVE_PAGES_ADD                 0x00220064u
#define VID_IOCTL_MEM_RESERVE_PAGES_RELEASE             0x00220068u
#define VID_IOCTL_MEM_RESERVE_IOSPACE_PAGES_ADD         0x0022006Cu
#define VID_IOCTL_MEM_RESERVE_IOSPACE_CONVERT           0x00220070u
#define VID_IOCTL_MEM_RESERVE_IOSPACE_PAGES_RELEASE     0x00220074u
#define VID_IOCTL_MEM_RESERVE_GET_TARGET                0x00220078u
#define VID_IOCTL_MEM_RESERVE_SET_TARGET                0x0022007Cu
#define VID_IOCTL_CREATE_CPU_GROUP                      0x00220080u
#define VID_IOCTL_DELETE_CPU_GROUP                      0x00220084u
#define VID_IOCTL_GET_CPU_GROUP_PROPERTY                0x00220088u
#define VID_IOCTL_SET_CPU_GROUP_PROPERTY                0x0022008Cu
#define VID_IOCTL_CLONE_TEMPLATE_DETACH                 0x00220090u
#define VID_IOCTL_CLONE_TEMPLATE_DESTROY_DETACHED       0x00220094u
#define VID_IOCTL_SET_CPU_GROUP_AFFINITY                0x00220098u

/* =========================================================================
 * Per-Partition IOCTLs (0x221xxx)
 * ========================================================================= */
#define VID_IOCTL_ADJUST_NESTED_TLB_SIZE                0x0022100Cu
#define VID_IOCTL_ASSERT_VP_INTERRUPT                   0x00221013u /* FastIO */
#define VID_IOCTL_ATTACH_PARTITION                      0x00221014u
#define VID_IOCTL_CHANGE_PARTITION_LIFE_STATE           0x00221018u
#define VID_IOCTL_CHECK_FOR_IO_INTERCEPT                0x0022101Cu
#define VID_IOCTL_CLEAR_VP_INTERRUPT                    0x00221023u /* FastIO */
#define VID_IOCTL_CLONE_TEMPLATE_CREATE                 0x00221024u
#define VID_IOCTL_CLONE_TEMPLATE_DESTROY                0x00221028u
#define VID_IOCTL_CREATE_DAX_FILE_MEMORY_BLOCK          0x0022102Cu
#define VID_IOCTL_CREATE_MEMORY_BLOCK                   0x00221030u
#define VID_IOCTL_CREATE_MEMORY_BLOCK_GPA_RANGE         0x00221034u
#define VID_IOCTL_CREATE_MMIO_GPA_RANGE                 0x00221038u
#define VID_IOCTL_CREATE_SYNIC_PORT                     0x0022103Cu /* Exo */
#define VID_IOCTL_CREATE_VA_GPA_RANGE                   0x00221040u
#define VID_IOCTL_ENCRYPT_DECRYPT_DATA                  0x00221044u
#define VID_IOCTL_GET_RPC_SESSION                       0x00221048u
#define VID_IOCTL_GET_SECURITY_COOKIE                   0x0022104Cu
#define VID_IOCTL_INIT_ENCRYPTION_KEYS                  0x00221050u
#define VID_IOCTL_RELEASE_ENCRYPTION_KEYS               0x00221054u
#define VID_IOCTL_DEPOSIT_PARTITION_MEMORY              0x00221058u
#define VID_IOCTL_DESTROY_GPA_RANGE                     0x0022105Fu /* FastIO */
#define VID_IOCTL_DESTROY_MEMORY_BLOCK                  0x00221063u /* FastIO */
#define VID_IOCTL_DESTROY_SYNIC_PORT                    0x00221067u /* FastIO / Exo */
#define VID_IOCTL_DETACH_PARTITION                      0x00221068u
#define VID_IOCTL_DISABLE_VP_VTL                        0x0022106Cu
#define VID_IOCTL_DISABLE_PARTITION_VTL                 0x00221070u
#define VID_IOCTL_DM_BALLOON                            0x00221077u /* FastIO */
#define VID_IOCTL_DM_CONSOLIDATION_ENABLE               0x00221078u
#define VID_IOCTL_DM_CONSOLIDATION_DISABLE              0x0022107Cu
#define VID_IOCTL_DM_HOT_ADD                            0x00221080u
#define VID_IOCTL_DM_HOT_ADD_UNDO                       0x00221087u /* FastIO */
#define VID_IOCTL_DM_MEMORY_BLOCK_QUERY_TOPOLOGY        0x00221088u
#define VID_IOCTL_DM_SLP_DISABLE                        0x0022108Cu
#define VID_IOCTL_DM_SLP_QUERY                          0x00221090u
#define VID_IOCTL_DM_SLP_SETUP                          0x00221094u
#define VID_IOCTL_DM_SLP_WAIT_FOR_DISABLE               0x00221098u
#define VID_IOCTL_DM_UNBALLOON                          0x0022109Cu
#define VID_IOCTL_DM_WORKING_SET_MODIFY                 0x002210A0u
#define VID_IOCTL_EPF_RESTORE                           0x002210A4u
#define VID_IOCTL_EPF_SAVE                              0x002210A8u
#define VID_IOCTL_EPF_SUSPEND_BEGIN                     0x002210ACu
#define VID_IOCTL_EPF_SUSPEND_END                       0x002210B0u
#define VID_IOCTL_FLUSH_MEMORY_BLOCK_PAGE_RANGE         0x002210B7u /* FastIO */
#define VID_IOCTL_FLUSH_MEMORY_BLOCK_MAPPING            0x002210BBu /* FastIO */
#define VID_IOCTL_GET_HV_MEMORY_BALANCE                 0x002210BFu /* FastIO */
#define VID_IOCTL_GET_HV_PARTITION_ID                   0x002210C3u /* FastIO */
#define VID_IOCTL_GET_ISOLATION_LUID                    0x002210C4u
#define VID_IOCTL_GET_VP_STATE_EX                       0x002210CBu /* FastIO */
#define VID_IOCTL_GET_VP_RUNNING_STATUS                 0x002210CCu
#define VID_IOCTL_GPA_ACCESS_TRACKING_DISABLE           0x002210D0u
#define VID_IOCTL_GPA_ACCESS_TRACKING_ENABLE            0x002210D4u
#define VID_IOCTL_HANDLE_AND_GET_NEXT                   0x002210DBu /* FastIO */
#define VID_IOCTL_INJECT_SYNTHETIC_MCE                  0x002210DCu
#define VID_IOCTL_ISOLATED_INSERT_PAGES                 0x002210E0u
#define VID_IOCTL_MAP_HV_LOCAL_STATS_PAGE               0x002210E4u /* Exo */
#define VID_IOCTL_MAP_HYPERCALL_DOORBELL_PAGE           0x002210E8u /* Exo */
#define VID_IOCTL_MAP_MEMORY_BLOCK_PAGE_RANGE_EX        0x002210EFu /* FastIO */
#define VID_IOCTL_MAP_VP_STATE_PAGE                     0x002210F0u
#define VID_IOCTL_MARK_PAGE_POISONED                    0x002210F4u
#define VID_IOCTL_QUERY_MB_FAULT_CLUSTER_INFO           0x002210F8u
#define VID_IOCTL_ALLOCATE_MB_RW_BUFFERS                0x002210FCu
#define VID_IOCTL_DESTROY_MB_RW_BUFFERS                 0x00221100u
#define VID_IOCTL_MESSAGE_SLOT_HANDLE_AND_GET_NEXT      0x00221107u /* FastIO */
#define VID_IOCTL_MESSAGE_SLOT_MAP                      0x00221108u
#define VID_IOCTL_PREPARE_PARTITION_OPERATION           0x0022110Cu
#define VID_IOCTL_TEARDOWN_PARTITION_OPERATION          0x00221110u
#define VID_IOCTL_SET_PARTITION_FRIENDLY_NAME           0x00221114u
#define VID_IOCTL_PHU_BEGIN                             0x00221118u
#define VID_IOCTL_PHU_COMMIT                            0x0022111Cu
#define VID_IOCTL_PHU_END                               0x00221120u
#define VID_IOCTL_PHU_OPEN_MEMORY_BLOCK_FILE            0x00221124u
#define VID_IOCTL_PHU_PERSIST_GPA_RANGE                 0x00221128u
#define VID_IOCTL_PHU_PERSIST_MEMORY_BLOCK              0x0022112Cu
#define VID_IOCTL_PREFETCH_DIRECT_MAP_RANGES            0x00221130u
#define VID_IOCTL_QUERY_PARTITION_INFORMATION           0x00221134u
#define VID_IOCTL_QUERY_VA_GPA_RANGE_WS_INFO            0x00221138u
#define VID_IOCTL_READ_MEMORY_BLOCK_PAGE_RANGE          0x0022113Fu /* FastIO */
#define VID_IOCTL_REGISTER_APIC_EOI_HANDLER             0x00221140u
#define VID_IOCTL_REGISTER_CPUID_HANDLER                0x00221144u
#define VID_IOCTL_REGISTER_EXCEPTION_HANDLER            0x00221148u
#define VID_IOCTL_REGISTER_HV_RESTART_HANDLER           0x0022114Cu
#define VID_IOCTL_REGISTER_IO_PORT_HANDLER              0x00221150u
#define VID_IOCTL_REGISTER_MSR_HANDLER                  0x00221154u
#define VID_IOCTL_REGISTER_TRIPLE_FAULT_HANDLER         0x00221158u
#define VID_IOCTL_REGISTER_CPUID_RESULT                 0x0022115Cu
#define VID_IOCTL_RELEASE_PAGES                         0x00221163u /* FastIO */
#define VID_IOCTL_RESERVE_PAGES                         0x00221168u
#define VID_IOCTL_RESET_PARTITION                       0x0022116Fu /* FastIO / Exo */
#define VID_IOCTL_RESET_POISONED_PAGE                   0x00221170u
#define VID_IOCTL_SAVE_PARTITION_STATE                  0x00221174u
#define VID_IOCTL_SCHEDULER_ASSIST_RESTORE              0x00221178u
#define VID_IOCTL_SCHEDULER_ASSIST_SAVE                 0x0022117Cu
#define VID_IOCTL_SCHEDULER_ASSIST_SUSPEND              0x00221180u
#define VID_IOCTL_SET_MAILBOX_KEY                       0x00221184u
#define VID_IOCTL_SET_MB_CLIENT_NOTIFICATIONS           0x0022118Bu /* FastIO */
#define VID_IOCTL_SET_MB_FLUSH_AFTER_WRITE              0x0022118Cu
#define VID_IOCTL_SET_MB_NOTIFICATION_QUEUE             0x00221190u
#define VID_IOCTL_SET_PARTITION_PROPERTY                0x00221197u /* FastIO / Exo */
#define VID_IOCTL_SET_SYNIC_PORT_PROPERTY               0x0022119Bu /* FastIO / Exo */
#define VID_IOCTL_SETUP_MESSAGE_QUEUE                   0x0022119Cu
#define VID_IOCTL_SETUP_PARTITION                       0x002211A0u /* Exo, >= 0xCAE0 B */
#define VID_IOCTL_SET_VP_STATE_EX                       0x002211A7u /* FastIO */
#define VID_IOCTL_SGX_RESET_MEMORY_BLOCKS               0x002211A8u
#define VID_IOCTL_START_VIRTUAL_PROCESSOR               0x002211ACu
#define VID_IOCTL_STATS_MAP_PARTITION                   0x002211B0u
#define VID_IOCTL_STATS_UNMAP_PARTITION                 0x002211B4u
#define VID_IOCTL_STOP_VIRTUAL_PROCESSOR                0x002211B8u
#define VID_IOCTL_SUSPEND_APPLY                         0x002211BCu
#define VID_IOCTL_SUSPEND_CLEAR                         0x002211C0u
#define VID_IOCTL_TRANSLATE_GPA                         0x002211C7u /* FastIO */
#define VID_IOCTL_TRANSLATE_GVA_TO_GPA                  0x002211CBu /* FastIO */
#define VID_IOCTL_TRIGGER_CREATE                        0x002211CCu /* Exo */
#define VID_IOCTL_TRIGGER_DESTROY                       0x002211D3u /* FastIO / Exo */
#define VID_IOCTL_TRIGGER_UPDATE_PARAMETERS             0x002211D4u /* Exo */
#define VID_IOCTL_TRIM_PARTITION_MEMORY                 0x002211D8u
#define VID_IOCTL_UNMAP_HV_LOCAL_STATS_PAGE             0x002211DCu /* Exo */
#define VID_IOCTL_UNMAP_MEMORY_BLOCK_PAGE_RANGE         0x002211E3u /* FastIO */
#define VID_IOCTL_UNREGISTER_CPUID_RESULT               0x002211E4u
#define VID_IOCTL_UNREGISTER_HANDLER                    0x002211E8u
#define VID_IOCTL_WRITE_MEMORY_BLOCK_PAGE_RANGE         0x002211EFu /* FastIO */
#define VID_IOCTL_MEMXFER_CONNECT_OPEN                  0x002211F0u
#define VID_IOCTL_MEMXFER_CONNECT_ENABLE                0x002211F4u
#define VID_IOCTL_MEMXFER_SEND_ASYNC                    0x002211F8u
#define VID_IOCTL_MEMXFER_CONNECT_CLOSE                 0x002211FCu
#define VID_IOCTL_MEMXFER_CONNECT_DISABLE               0x00221200u
#define VID_IOCTL_VSM_GET_PARTITION_CONFIG              0x00221204u
#define VID_IOCTL_VSM_SET_PARTITION_CONFIG              0x00221208u
#define VID_IOCTL_VSM_GET_MB_PROTECTIONS                0x0022120Cu
#define VID_IOCTL_VSM_SET_MB_PROTECTIONS                0x00221210u
#define VID_IOCTL_VSM_ENABLE_VP_VTL                     0x00221214u
#define VID_IOCTL_VSM_CHECK_GPA_PAGE_VTL_ACCESS         0x0022121Bu /* FastIO */
#define VID_IOCTL_VSM_QUERY_PROTECTIONS_DIRTY           0x0022121Cu
#define VID_IOCTL_VSM_PRECOMMIT_MGMT_VTL_PAGE_RANGE     0x00221220u
#define VID_IOCTL_SET_PEER_PROCESS                      0x00221224u
#define VID_IOCTL_RW_MAPPED_MB_PAGE_RANGE               0x0022122Bu /* FastIO */
#define VID_IOCTL_CONTROL_GPA_ACCESS_TRACKING           0x0022122Fu /* FastIO */
#define VID_IOCTL_SET_PARTITION_CPU_FREQ_CAP            0x00221233u /* FastIO */
#define VID_IOCTL_SET_PARTITION_CPU_RESOURCE_PRIORITIES 0x00221237u /* FastIO */
#define VID_IOCTL_POPULATE_CPUID_INFORMATION            0x00221238u
#define VID_IOCTL_SEVSNP_CONTROL_RESTORE                0x0022123Cu
#define VID_IOCTL_SEVSNP_CONTROL_SAVE                   0x00221240u
#define VID_IOCTL_SEVSNP_ISSUE_NESTED_PSP_REQUESTS      0x00221244u
#define VID_IOCTL_QUERY_MEMORY_BLOCK_INFORMATION        0x00221248u
#define VID_IOCTL_PROTECT_MEMORY_BLOCK_PAGES            0x0022124Cu
#define VID_IOCTL_UNPROTECT_MEMORY_BLOCK_PAGES          0x00221250u
#define VID_IOCTL_GET_MEMORY_BLOCK_PROTECTION_BITMAP    0x00221254u

/* =========================================================================
 * Exo Partition & WinHvPlatform.dll Private IOCTLs (0x221258..0x221290)
 * ========================================================================= */
#define VID_IOCTL_EXO_MAP_GPA_RANGE                     0x00221258u /* In: 40 B */
#define VID_IOCTL_EXO_UNMAP_GPA_RANGE                   0x0022125Cu /* In: 16 B */
#define VID_IOCTL_EXO_CONTROL_GPA_ACCESS_TRACKING       0x00221260u /* In: 32 B */
#define VID_IOCTL_EXO_ACCESS_VA_FAULT                   0x00221267u /* FastIO, In: 24 B */
#define VID_IOCTL_EXO_GET_VP_STATE                      0x00221268u /* In: 32 B, Out: <=0x1FB000 */
#define VID_IOCTL_EXO_SET_VP_STATE                      0x0022126Cu /* In: 32+var B */
#define VID_IOCTL_EXO_VP_CREATE                         0x00221270u /* In: 32 B */
#define VID_IOCTL_EXO_VP_DESTROY                        0x00221277u /* FastIO, In: 4 B */
#define VID_IOCTL_EXO_VP_MAP                            0x00221278u /* In: 4 B, Out: 32 B */
#define VID_IOCTL_EXO_INSTALL_INTERCEPT                 0x0022127Cu /* In: 24 B */
#define VID_IOCTL_EXO_REGISTER_INTERCEPT_RESULT         0x00221280u /* In: 56 B */
#define VID_IOCTL_EXO_PIN_GPA_RANGES                    0x00221284u /* In: 16*N B */
#define VID_IOCTL_EXO_UNPIN_GPA_RANGES                  0x00221288u /* In: 16*N B */
#define VID_IOCTL_EXO_BROKER_SEND                       0x0022128Cu
#define VID_IOCTL_EXO_BROKER_RECEIVE                    0x00221290u

/* =========================================================================
 * Key VID IOCTL Payload Structures
 * ========================================================================= */

typedef struct _VID_PARTITION_PROPERTY_REQUEST {
    uint32_t PropertyCode;  /* HV_PARTITION_PROPERTY_CODE (e.g. 0x50012) */
    uint32_t Reserved;
    uint64_t PropertyValue;
} VID_PARTITION_PROPERTY_REQUEST;

typedef struct _VID_EXO_MAP_GPA_RANGE_INPUT {
    uint64_t SourceAddress;      /* User VA in SourceProcess (or current process) */
    uint64_t GuestAddress;       /* 4 KiB-aligned GPA */
    uint64_t SizeInBytes;        /* 4 KiB-aligned size */
    uint64_t SourceProcessHandle;/* Optional remote process handle (0 = current) */
    uint32_t Flags;              /* Read=1, Write=2, Exec=4, TrackDirty=8 */
    uint32_t Reserved;
} VID_EXO_MAP_GPA_RANGE_INPUT;

typedef struct _VID_EXO_UNMAP_GPA_RANGE_INPUT {
    uint64_t GuestAddress;
    uint64_t SizeInBytes;
} VID_EXO_UNMAP_GPA_RANGE_INPUT;

typedef struct _VID_EXO_VP_CREATE_INPUT {
    uint32_t VpIndex;            /* 0..2047 */
    uint32_t Reserved0;
    uint64_t WaitEventHandle;    /* Optional user-mode event handle */
    uint64_t ProcessorGroup;
    uint64_t Flags;
} VID_EXO_VP_CREATE_INPUT;

/* Returned by VID_IOCTL_EXO_VP_MAP (0x221278): 4 shared Ring-3 VP pages */
typedef struct _VID_EXO_VP_MAP_OUTPUT {
    void    *VpRunAssistPage;    /* +0x00: VP Run / Assist / Register page (RW) */
    void    *VpOverlayPage;      /* +0x08: Secondary overlay state page (optional) */
    void    *VpMessagePage;      /* +0x10: VP Message / Intercept page */
    void    *VpStatsPage;        /* +0x18: VP Performance / Statistics page */
} VID_EXO_VP_MAP_OUTPUT;

/* =========================================================================
 * Kernel-Mode VidKmIf Interface (GUID_VID_VSMM_INTERFACE, Version 0x108)
 * Obtained by Ring-0 VSP drivers via IRP_MN_QUERY_INTERFACE
 * ========================================================================= */
#define VID_KMIF_INTERFACE_VERSION 0x0108u
#define VID_KMIF_INTERFACE_SIZE    0x0100u

typedef struct _VID_KMIF_INTERFACE {
    uint16_t Size;                               /* +0x00: 0x0100 */
    uint16_t Version;                            /* +0x02: 0x0108 */
    uint32_t Reserved0;                          /* +0x04 */
    void    *Context;                            /* +0x08: VidDeviceExtension */
    void    *InterfaceReference;                 /* +0x10: VidKmIfInterfaceReference */
    void    *InterfaceDereference;               /* +0x18: VidKmIfInterfaceDereference */
    void    *GetPartitionInformation;            /* +0x20: VidKmIfGetPartitionInformation */
    void    *CreateMbSpecifyParentGpas;          /* +0x28: VidKmIfCreateMbSpecifyParentGpas */
    void    *SetMbClientContext;                 /* +0x30: VidKmIfSetMbClientContext */
    void    *SetMbClientNotifications;           /* +0x38: VidKmIfSetMbClientNotifications */
    void    *DestroyMb;                          /* +0x40: VidKmIfDestroyMb */
    void    *GpaLockAcquire;                     /* +0x48: VidKmIfGpaLockAcquire */
    void    *GpaLockGetRequestSize;              /* +0x50: VidKmIfGpaLockGetRequestSize */
    void    *GpaLockCancel;                      /* +0x58: VidKmIfGpaLockCancel */
    void    *GpaLockRelease;                     /* +0x60: VidKmIfGpaLockRelease */
    void    *GetNumaNodeMap;                     /* +0x68: VidKmIfGetNumaNodeMap */
    void    *CreateMbGpaRange;                   /* +0x70: VidKmIfCreateMbGpaRange */
    void    *DestroyGpaRange;                    /* +0x78: VidKmIfDestroyGpaRange */
    void    *GetVaBackingProcess;                /* +0x80: VidKmIfGetVaBackingProcess */
    void    *VaGpaRangeCreate;                   /* +0x88: VsmmVaGpaRangeKmifCreate */
    void    *PhuItemRegister;                    /* +0x90: VsmmPhuKmifItemRegister */
    void    *PhuItemUnregister;                  /* +0x98: VsmmPhuKmifItemUnregister */
    void    *PhuItemLookup;                      /* +0xA0: VsmmPhuKmifItemLookup */
    void    *PhuItemMarkReady;                   /* +0xA8: VsmmPhuKmifItemMarkReady */
    void    *PhuItemMarkUnready;                 /* +0xB0: VsmmPhuKmifItemMarkUnready */
    void    *PhuPersistGpaRange;                 /* +0xB8: VsmmPhuKmifPersistGpaRange */
    void    *PhuPersistMemoryBlock;              /* +0xC0: VsmmPhuKmifPersistMemoryBlock */
    void    *RestoreMbGpaRange;                  /* +0xC8: VidKmIfRestoreMbGpaRange */
    void    *RestoreMb;                          /* +0xD0: VidKmIfRestoreMb */
    void    *RegisterSynicEventCallback;         /* +0xD8: VidKmIfRegisterSynicEventCallback */
    void    *PhuItemGetData;                     /* +0xE0: VsmmPhuKmifItemGetData */
    void    *PhuItemSetData;                     /* +0xE8: VsmmPhuKmifItemSetData */
    void    *DdaReference;                       /* +0xF0: VidKmifDdaReference */
    void    *DdaDereference;                     /* +0xF8: VidKmifDdaDereference */
} VID_KMIF_INTERFACE;

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
_Static_assert(sizeof(VID_PARTITION_PROPERTY_REQUEST) == 16, "VID_PARTITION_PROPERTY_REQUEST size");
_Static_assert(sizeof(VID_EXO_MAP_GPA_RANGE_INPUT) == 40, "VID_EXO_MAP_GPA_RANGE_INPUT size");
_Static_assert(sizeof(VID_EXO_UNMAP_GPA_RANGE_INPUT) == 16, "VID_EXO_UNMAP_GPA_RANGE_INPUT size");
_Static_assert(sizeof(VID_EXO_VP_CREATE_INPUT) == 32, "VID_EXO_VP_CREATE_INPUT size");
_Static_assert(sizeof(VID_EXO_VP_MAP_OUTPUT) == 32, "VID_EXO_VP_MAP_OUTPUT size");
_Static_assert(sizeof(VID_KMIF_INTERFACE) == VID_KMIF_INTERFACE_SIZE, "VID_KMIF_INTERFACE must be 0x100 bytes");
#endif

#ifdef __cplusplus
}
#endif
