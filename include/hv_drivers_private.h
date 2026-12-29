/*
 * hv_drivers_private.h - Undocumented IOCTLs, VMBus/SynthVid/Dynamic-Memory
 *                        protocol opcodes, and RPC/VDEV GUIDs across auxiliary
 *                        Hyper-V host & guest drivers and VMMS/VMSP services.
 *
 * Target OS: Windows 11 Build 10.0.26300.10251 (x64)
 * Sources:   hvservice.sys, vmbusproxy.sys, vmbuspipe.dll, VmsProxy.sys,
 *            vmsif.dll, vmgid.sys, hvcrash.sys, dmvsc.sys, HyperVideo.sys,
 *            dxgkrnl.sys, vmsp.exe, vmtpm.dll, computecore.dll
 */

#pragma once

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* =========================================================================
 * 1. hvservice.sys (\\.\HvServiceDevice) — All 23 IOCTLs
 * ========================================================================= */
#define HVSERVICE_DEVICE_PATH_W                  L"\\\\.\\HvServiceDevice"

#define HVSERVICE_IOCTL_COMMIT_SECFW_SVN         0x00223FECu
#define HVSERVICE_IOCTL_UPDATE_SECFW             0x00223FF1u /* METHOD_IN_DIRECT */
#define HVSERVICE_IOCTL_GET_ACTIVE_LP_COUNT      0x00223FF4u /* Out: uint32_t */
#define HVSERVICE_IOCTL_UNMAP_STATS_PAGE         0x00223FF8u /* In: 8 B */
#define HVSERVICE_IOCTL_MAP_STATS_PAGE           0x00223FFCu /* In: 8 B, Out: 8 B (UserVa) */
#define HVSERVICE_IOCTL_CONFIGURE_PROFILER       0x00228008u
#define HVSERVICE_IOCTL_UPDATE_PROC_FEATURES_DEF 0x0022800Cu
#define HVSERVICE_IOCTL_GET_ROOT_SECFW_PROPS     0x00228010u /* Props 0x6000A & 0x6000B */
#define HVSERVICE_IOCTL_GET_SYSINFO_CLASS1       0x00228028u
#define HVSERVICE_IOCTL_UPDATE_PROC_FEATURES     0x00228034u
#define HVSERVICE_IOCTL_GET_SYSINFO_CLASS3       0x00228038u
#define HVSERVICE_IOCTL_SET_SYSINFO_CLASS10      0x0022803Cu
#define HVSERVICE_IOCTL_GET_SYSINFO_CLASS10      0x00228040u
#define HVSERVICE_IOCTL_GET_SYSINFO_CLASS12      0x00228044u
#define HVSERVICE_IOCTL_GET_SYSINFO_CLASS11      0x00228048u
#define HVSERVICE_IOCTL_SET_HW_WATCHDOG_CONFIG   0x0022804Cu
#define HVSERVICE_IOCTL_LOG_HV_SYSTEM_CONFIG     0x00228050u
#define HVSERVICE_IOCTL_READ_SEVSNP_MSR          0x00228054u /* MSR 0xC0010132 / 0xC0010133 */
#define HVSERVICE_IOCTL_SET_LP_REGISTERS         0x00228058u /* Class 0x10003 */
#define HVSERVICE_IOCTL_GET_LP_REGISTERS         0x0022805Cu /* Class 0x10003 */
#define HVSERVICE_IOCTL_GET_SYSINFO_CLASS0       0x00228060u
#define HVSERVICE_IOCTL_SET_SYSINFO_CLASS16      0x0022BFE4u
#define HVSERVICE_IOCTL_SET_SYSINFO_CLASS15      0x0022BFE8u

typedef struct _HVSERVICE_MAP_STATS_INPUT {
    uint32_t StatsType;   /* 1..8 (Global, Partition, VP, LP, etc.) */
    uint32_t ObjectId;    /* LP index / VP index / partition selector */
} HVSERVICE_MAP_STATS_INPUT;

/* =========================================================================
 * 2. vmbusproxy.sys (\Device\vmbusproxy) & vmbuspipe.dll — 25 IOCTLs
 *    Device class GUID: d694af51-bc60-45b8-8da0-b2f169176ea8
 * ========================================================================= */
/* VMM Proxy Handle (FsContext2 == 0) */
#define VMBUS_PROXY_IOCTL_SET_VM_NAME            0x0022C004u
#define VMBUS_PROXY_IOCTL_SET_TOPOLOGY           0x0022C008u
#define VMBUS_PROXY_IOCTL_SET_MEMORY             0x0022C00Cu
#define VMBUS_PROXY_IOCTL_NEXT_ACTION            0x0022C010u
#define VMBUS_PROXY_IOCTL_OPEN_CHANNEL           0x0022C014u
#define VMBUS_PROXY_IOCTL_CLOSE_CHANNEL          0x0022C018u
#define VMBUS_PROXY_IOCTL_CREATE_GPADL           0x0022C01Cu
#define VMBUS_PROXY_IOCTL_DELETE_GPADL           0x0022C020u
#define VMBUS_PROXY_IOCTL_RELEASE_CHANNEL        0x0022C024u
#define VMBUS_PROXY_IOCTL_RUN_CHANNEL            0x0022C028u

/* Server Channel / Pipe / RDMA Handle (shared with vmbusr.sys) */
#define VMBUS_SERVER_IOCTL_WAIT_FOR_ACTION       0x003EC008u
#define VMBUS_SERVER_IOCTL_SIGNAL_VMM            0x003EC013u /* METHOD_NEITHER */
#define VMBUS_SERVER_IOCTL_OFFER_CHANNEL         0x003EC01Cu
#define VMBUS_SERVER_IOCTL_CREATE_PIPE           0x003EC03Cu /* vmbuspipe.dll */
#define VMBUS_SERVER_IOCTL_CLOSE_CHANNEL         0x003EC040u
#define VMBUS_SERVER_IOCTL_CONNECT_PIPE          0x003EC058u /* vmbuspipe.dll */
#define VMBUS_SERVER_IOCTL_QUERY_OPEN_CHANNEL    0x003EC0C0u
#define VMBUS_SERVER_IOCTL_COMPLETE_OPEN         0x003EC0C4u
#define VMBUS_SERVER_IOCTL_MAP_GPADL_VIEW        0x003EC0C8u
#define VMBUS_SERVER_IOCTL_UNMAP_GPADL_VIEW      0x003EC0CCu
#define VMBUS_SERVER_IOCTL_SET_PREF_PROCESSOR    0x003EC0D4u
#define VMBUS_SERVER_IOCTL_GET_NUMA_NODE_MAP     0x003EC0D8u
#define VMBUS_SERVER_IOCTL_GET_VM_NAME           0x003EC0DCu
#define VMBUS_RDMA_IOCTL_COPY_CHILD_PAGES        0x003EC0E3u /* METHOD_NEITHER */

/* =========================================================================
 * 3. VmsProxy.sys & vmsif.dll (\\.\VmSwitch -> vmswitch.sys)
 * ========================================================================= */
#define VMSWITCH_DEVICE_PATH_W                   L"\\\\.\\VmSwitch"

#define VMSPROXY_IOCTL_VMSWITCH_REGISTER         0x00220040u /* Kernel-mode only */
#define VMSIF_IOCTL_DRIVER_OPEN_RAW              0x0022207Cu
#define VMSIF_IOCTL_NIC_END_SAVE                 0x00222808u
#define VMSIF_IOCTL_NIC_RESUME_SYNTHETIC         0x0022281Cu
#define VMSIF_IOCTL_NIC_SUSPEND_SYNTHETIC        0x00222830u
#define VMSIF_IOCTL_CAPS_QUERY                   0x00223050u
#define VMSIF_IOCTL_SWITCH_DEREGISTER_PROTOCOL   0x0022305Cu
#define VMSIF_IOCTL_SWITCH_SHUTDOWN              0x002233FCu /* Unblocked servicing bypass */
#define VMSIF_IOCTL_SWITCH_FEATURE_STATUS_QUERY  0x00223400u
#define VMSIF_IOCTL_PORT_CREATE_WITH_HANDLE      0x00223404u
#define VMSIF_IOCTL_SWITCH_CREATE_LITE_EX        0x00223408u
#define VMSIF_IOCTL_SWITCH_DELETE_LITE           0x0022340Cu
#define VMSIF_IOCTL_PORT_PROPERTY_ADD_LITE       0x0022341Cu
#define VMSIF_IOCTL_PORT_PROPERTY_UPDATE_LITE    0x00223424u
#define VMSIF_IOCTL_PORT_PROPERTY_QUERY          0x00223428u
#define VMSIF_IOCTL_PORT_PROPERTY_REMOVE         0x0022342Cu
#define VMSIF_IOCTL_PORT_SET_INFO                0x00223430u
#define VMSIF_IOCTL_NIC_SET_INFO                 0x00223440u
#define VMSIF_IOCTL_NIC_ALLOCATE_VF              0x00223490u
#define VMSIF_IOCTL_NIC_FREE_VF                  0x002234C0u
#define VMSIF_IOCTL_NIC_VMPHU_BEGIN              0x00223558u
#define VMSIF_IOCTL_NIC_VMPHU_COMPLETE           0x0022355Cu
#define VMSIF_IOCTL_SWITCH_DISABLE_OPT           0x00223560u
#define VMSIF_IOCTL_SWITCH_ENABLE_OPT            0x00223568u
#define VMSIF_IOCTL_SWITCH_SERVICING_START       0x00223570u /* PHU0 servicing pause */
#define VMSIF_IOCTL_SWITCH_SERVICING_END         0x00223574u /* PHU0 servicing resume */
#define VMSIF_IOCTL_NIC_GET_VF_INFO              0x002235D4u

/* =========================================================================
 * 4. Auxiliary Guest & Host Hypervisor Drivers
 *    (vmgid.sys, hvcrash.sys, dxgkrnl.sys, HyperVideo.sys, dmvsc.sys)
 * ========================================================================= */
/* vmgid.sys (\\.\VmGid): FastIO + IRP query of Hyper-V reference counter */
#define VMGID_DEVICE_PATH_W                      L"\\\\.\\VmGid"
#define IOCTL_VMGID_QUERY_REFERENCE_COUNTER      0x0032C004u /* Out: uint64_t (100ns ticks) */

/* vmgencounter.sys (\\.\VmGenerationCounter): ACPI VM Generation ID */
#define VMGENCOUNTER_DEVICE_PATH_W               L"\\\\.\\VmGenerationCounter"
#define IOCTL_VMGENCOUNTER_READ                  0x0032C004u /* Out: 16-byte Generation GUID */

/* VmsProxyHNic.sys (\Device\VmsNicProxy): Host vNIC PHU0 servicing proxy */
#define VMSPROXY_HNIC_DEVICE_PATH_W              L"\\\\.\\VmsNicProxy"
#define VMSPROXY_HNIC_IOCTL_SWITCH_REGISTER      0x00220047u /* Kernel-mode METHOD_NEITHER */

/* cimfs.sys (Composite Image File System) control IOCTLs */
#define CIMFS_IOCTL_MOUNT_IMAGE                  0x00220004u /* CimMountImage */
#define CIMFS_IOCTL_DISMOUNT_IMAGE               0x00220008u /* CimDismountImage */
#define CIMFS_IOCTL_CONTROL_0C                   0x0022000Cu
#define CIMFS_IOCTL_MERGE_MOUNT_IMAGE            0x00220010u /* CimMergeMountImage */
#define CIMFS_IOCTL_KM_MERGE_MOUNT_IMAGE         0x00220014u /* CimKmMergeMountImage */

/* vpcievdev.dll -> vpcivsp.sys DDA / VPCI passthrough IOCTLs */
#define VPCIVSP_IOCTL_VDEV_6064                  0x00226064u
#define VPCIVSP_IOCTL_VDEV_C0A4                  0x0022C0A4u

/* hvcrash.sys (\Device\HvCrashDump): crashdump shim storage IOCTLs */
#define HVCRASH_IOCTL_GET_PARTITION_INFO_EX      0x00070048u
#define HVCRASH_IOCTL_GET_DRIVE_GEOMETRY_EX      0x000700A0u
#define HVCRASH_IOCTL_GET_DUMP_INFO              0x002D164Bu /* Returns HvCrashWriter callbacks */
#define HVCRASH_IOCTL_GET_VOLUME_DISK_EXTENTS    0x00560000u

/* dxgkrnl.sys GPU-PV & VAIL IOCTLs */
#define DXG_IOCTL_GPUP_QUERY_CAPABILITIES        0x00226448u /* GPU Partitioning interface */
#define DXG_IOCTL_GPUP_CREATE_VGPU_PARTITION     0x00226454u /* <GpuInterface>\VGPUCreator */
#define DXG_IOCTL_GPUP_VDEV_SYNC_CONFIG          0x00226498u /* Brokered "vGPU" handle */
#define DXG_IOCTL_VAIL_GET_REMOTING_OBJECT       0x00234003u /* \Device\DxgKrnl, In: VM GUID */

/* HyperVideo.sys SynthVid VMBus message types */
typedef enum _SYNTHVID_MESSAGE_TYPE {
    SynthVidVersionRequest                   = 1,
    SynthVidVersionResponse                  = 2,
    SynthVidVramLocation                     = 3,
    SynthVidVramLocationAck                  = 4, /* Also PointerShape on host->guest / guest->host */
    SynthVidSituationUpdate                  = 5,
    SynthVidSituationUpdateAck               = 6,
    SynthVidPointerPosition                  = 7,
    SynthVidPointerShape                     = 8,
    SynthVidFeatureChange                    = 9,
    SynthVidDirt                             = 10,
    SynthVidBiosInfoRequest                  = 11,
    SynthVidBiosInfoResponse                 = 12,
    SynthVidSupportedResolutionsRequest      = 13,
    SynthVidSupportedResolutionsResponse     = 14,
    SynthVidCapabilityRequest                = 15,
    SynthVidCapabilityResponse               = 16
} SYNTHVID_MESSAGE_TYPE;

/* dmvsc.sys Dynamic Memory VMBus message types (DmcEventLoop) */
typedef enum _DM_VMBUS_MESSAGE_TYPE {
    DmMessageVersionRequest                  = 1,
    DmMessageVersionResponse                 = 2,
    DmMessageCapabilities                    = 3,
    DmMessageCapabilitiesResponse            = 4,
    DmMessageStatus                          = 5,
    DmMessageBalloonRequest                  = 6,
    DmMessageBalloonResponse                 = 7,
    DmMessageUnballoonRequest                = 8,
    DmMessageUnballoonResponse               = 9,
    DmMessageHotAddRequest                   = 10,
    DmMessageHotAddResponse                  = 11,
    DmMessageRemoveRequest                   = 12
} DM_VMBUS_MESSAGE_TYPE;

/* =========================================================================
 * 5. Key Hyper-V / HCS / VMSP RPC & VDEV GUIDs (string form)
 * ========================================================================= */
#define HCS_RPC_INTERFACE_UUID_STR               "e7a216af-1ec1-447f-8d3f-a87278db564d"
#define VMSP_VTPM_RPC_INTERFACE_UUID_STR         "a4b04892-b1e0-5ca3-a5e4-098751b2b4c2"
#define VMSP_KM_RPC_INTERFACE_UUID_STR           "03a04892-b1e0-4ca3-a5e4-097751b2b4c1"
#define VMBUS_PROXY_DEVICE_CLASS_GUID_STR        "d694af51-bc60-45b8-8da0-b2f169176ea8"

#define VDEV_VSMB_GUID_STR                       "fea6e63b-45da-4e32-8b3d-1873b2ce50e7"
#define VDEV_GPUP_GUID_STR                       "99dcd00c-fbd6-42d3-9dfd-1b5ad7058f61"
#define VDEV_VMICKRNL_GUID_STR                   "ee503bb4-1c56-4806-b6f7-a9e8b8a84587"
#define COMPUTE_BRIDGE_HVSOCKET_SERVICE_GUID_STR "acef5661-84a1-4e44-856b-6245e69f4620"

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
_Static_assert(sizeof(HVSERVICE_MAP_STATS_INPUT) == 8, "HVSERVICE_MAP_STATS_INPUT size");
#endif

#ifdef __cplusplus
}
#endif
