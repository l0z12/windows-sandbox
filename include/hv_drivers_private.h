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
#define VFP_EXTENSION_GUID_STR                   "f74f241b-440f-4433-bb28-00f89ead20d8"
#define GNS_RPC_INTERFACE_UUID_STR               "c6fce9d4-0b0e-49aa-a7ba-a6b217b52d16"

/* =========================================================================
 * 6. Windows Trusted Runtime (WindowsTrustedRT.sys / TrEE, 0x56xxxx)
 * ========================================================================= */
#define IOCTL_TREE_GET_SERVICE_INFO              0x00560000u /* out >= 12 B */
#define IOCTL_TREE_ENUMERATE_SERVICES            0x00560008u /* out: 16 * N GUID[] */
#define IOCTL_TREE_EXECUTE_FUNCTION              0x00568004u /* in >= 48 B, out >= 16 B */
#define IOCTL_SFFDISK_DEVICE_COMMAND             0x00071E8Cu /* RPMB plugin target IOCTL */

typedef struct _TREE_SERVICE_CALL_INPUT {
    uint64_t SessionOrContext;   /* +0x00 */
    uint32_t FunctionCode;       /* +0x08 */
    uint32_t Flags;              /* +0x0C */
    void    *InputBuffer;        /* +0x10: probed & locked in caller context */
    uint64_t InputBufferLength;  /* +0x18 */
    void    *OutputBuffer;       /* +0x20: probed & locked in caller context */
    uint64_t OutputBufferLength; /* +0x28 */
} TREE_SERVICE_CALL_INPUT;       /* sizeof == 0x30 (48 bytes) */

/* =========================================================================
 * 7. Virtual Filtering Platform (vfpapi.dll -> vmswitch.sys -> vfpext.sys)
 * ========================================================================= */
#define IOCTL_VMSWITCH_FILTER_SEND               0x00223E00u
#define VFP_FILTER_TARGET_ID                     256u
#define VFP_CMD_INTERCEPT_EVENT                  0x0041u
#define VFP_CMD_DEREGISTER_EVENT_EX              0x0048u
#define VFP_CMD_LAYER_DELETE                     0x1101u
#define VFP_CMD_LAYER_DELETE_ALL                 0x1103u
#define VFP_CMD_LAYER_ADD                        0x1105u
#define VFP_CMD_LAYER_REPLACE_FLOW_ADDRS         0x1188u
#define VFP_CMD_GET_LAYER_METADATA_VALUE         0x11A0u
#define VFP_CMD_DELETE_LAYER_METADATA_KEY        0x11A2u
#define VFP_CMD_MONITORING_PING                  0x11B1u
#define VFP_CMD_CLEAR_LAYER_ACTIVE_PINGS         0x11B2u
#define VFP_CMD_PING_RESPONDER_CTRL              0x11B5u
#define VFP_CMD_GROUP_REMOVE                     0x1201u
#define VFP_CMD_GROUP_REMOVE_ALL                 0x1203u
#define VFP_CMD_GROUP_SET_CONDITION              0x1207u
#define VFP_CMD_GROUP_SET_OPTION                 0x1208u
#define VFP_CMD_GROUP_REPLACE_WITH_RULES         0x1209u
#define VFP_CMD_RULE_REMOVE                      0x1301u
#define VFP_CMD_RULE_REMOVE_ALL                  0x1302u
#define VFP_CMD_RULE_REPLACE                     0x1304u
#define VFP_CMD_RULE_ADD                         0x1305u
#define VFP_CMD_MATCH_TUPLE_AT_LAYER             0x1402u
#define VFP_CMD_NAT_EVENT                        0x2103u
#define VFP_CMD_NAT_LIST_PORT_BINDINGS           0x2104u
#define VFP_CMD_NAT_WITHDRAW_RANGE               0x2201u
#define VFP_CMD_CLEAN_NAT_RANGE_FLOWS            0x2204u
#define VFP_CMD_MAPPING_EVENT                    0x3103u
#define VFP_CMD_REMOVE_MAPPING                   0x3201u
#define VFP_CMD_QOS_ADD                          0x3302u
#define VFP_CMD_QOS_SET_INFO                     0x3303u
#define VFP_CMD_QOS_REMOVE_QUEUE                 0x3304u
#define VFP_CMD_SWITCH_SET_INFO                  0x4001u
#define VFP_CMD_SERIALIZE_OBJECTS                0x4002u
#define VFP_CMD_DESERIALIZE_OBJECTS              0x4003u
#define VFP_CMD_SWITCH_GET_INFO                  0x4004u
#define VFP_CMD_SET_DRIVER_GLOBAL_SETTINGS       0x5201u
#define VFP_CMD_SET_GLOBAL_INFO                  0x5301u
#define VFP_CMD_GET_PORT_INFO                    0x6000u
#define VFP_CMD_DTLS_DEACTIVATE                  0xB001u
#define VFP_CMD_REMOVE_VM_CONTEXT                0xB003u

typedef struct _VMS_FILTER_CONTROL_BLOCK {
    uint8_t  ExtensionGuid[16];  /* +0x000: {F74F241B-440F-4433-BB28-00F89EAD20D8} */
    uint16_t SwitchName[128];    /* +0x010: NUL-terminated UTF-16LE switch name (256 B) */
    uint16_t PortName[128];      /* +0x110: NUL-terminated UTF-16LE port name (256 B) */
    uint16_t TargetId;           /* +0x210: VFP_FILTER_TARGET_ID (256) */
    uint16_t CommandCode;        /* +0x212: VFP_CMD_* */
    uint32_t Reserved;           /* +0x214: serialized payload follows at +0x218 */
} VMS_FILTER_CONTROL_BLOCK;      /* sizeof == 0x218 (536 bytes) */

/* =========================================================================
 * 8. Virtual Hard Disk Miniport & RSVD (virtdisk.dll / pvhdparser.sys)
 * ========================================================================= */
#define FSCTL_SVHDX_SYNC_TUNNEL_REQUEST          0x00090304u
#define FSCTL_SVHDX_ASYNC_TUNNEL_REQUEST         0x00090350u
#define FSCTL_SVHDX_SET_INITIATOR_INFORMATION    0x00090364u

#define IOCTL_VHDMP_GET_STORAGE_DEPENDENCY       0x002D118Cu
#define IOCTL_VHDMP_ATTACH_VIRTUAL_DISK          0x002D191Cu
#define IOCTL_VHDMP_DETACH_VIRTUAL_DISK          0x002D1920u
#define IOCTL_VHDMP_CREATE_VIRTUAL_DISK          0x002D1924u
#define IOCTL_VHDMP_GET_OPERATION_PROGRESS       0x002D1930u
#define IOCTL_VHDMP_GET_PHYSICAL_PATH            0x002D1934u
#define IOCTL_VHDMP_GET_INFORMATION              0x002D1940u
#define IOCTL_VHDMP_SET_INFORMATION              0x002D1944u
#define IOCTL_VHDMP_COMPACT_VIRTUAL_DISK         0x002D1948u
#define IOCTL_VHDMP_MERGE_VIRTUAL_DISK           0x002D194Cu
#define IOCTL_VHDMP_RESIZE_VIRTUAL_DISK          0x002D1950u
#define IOCTL_VHDMP_FORK_VIRTUAL_DISK            0x002D1954u
#define IOCTL_VHDMP_MIRROR_VIRTUAL_DISK          0x002D1958u
#define IOCTL_VHDMP_BREAK_MIRROR_VIRTUAL_DISK    0x002D195Cu
#define IOCTL_VHDMP_COMPLETE_FORK_VIRTUAL_DISK   0x002D1978u
#define IOCTL_VHDMP_ENUMERATE_METADATA           0x002D19C2u
#define IOCTL_VHDMP_GET_METADATA                 0x002D19C6u
#define IOCTL_VHDMP_SET_METADATA                 0x002D19C9u
#define IOCTL_VHDMP_DELETE_METADATA              0x002D19CCu
#define IOCTL_VHDMP_READ_RAW_DATA                0x002D19D2u
#define IOCTL_VHDMP_ADD_PARENT                   0x002D19D4u
#define IOCTL_VHDMP_GET_ALL_ATTACHED_PATHS       0x002D19DCu
#define IOCTL_VHDMP_QUERY_CHANGES                0x002D19E8u
#define IOCTL_VHDMP_RAW_SCSI                     0x002D1A08u
#define IOCTL_VHDMP_TAKE_SNAPSHOT_VHDSET         0x002D1A44u
#define IOCTL_VHDMP_TAKE_SNAPSHOT_VHDSET_EX      0x002D1A48u
#define IOCTL_VHDMP_DELETE_SNAPSHOT_VHDSET       0x002D1A4Cu
#define IOCTL_VHDMP_CREATE_VHDSET                0x002D1A54u
#define IOCTL_VHDMP_MODIFY_VHDSET                0x002D1A58u
#define IOCTL_VHDMP_APPLY_SNAPSHOT_VHDSET        0x002D1A68u
#define IOCTL_VHDMP_FIND_SHIM_FOR_FILE           0x002D592Cu

/* =========================================================================
 * 9. Guest Synthetic VMBus Wire Protocols (netvsc, hyperkbd, VMBusHID)
 * ========================================================================= */
typedef enum _NVSP_MESSAGE_TYPE {
    NvspMsgTypeInit                          = 1,
    NvspMsgTypeInitComplete                  = 2,
    NvspMsg1TypeSendReceiveBufferComplete    = 102, /* 0x66 */
    NvspMsg1TypeSendSendBufferComplete       = 105, /* 0x69 */
    NvspMsg1TypeSendRndisPacket              = 107, /* 0x6B */
    NvspMsg1TypeSendRndisPacketComplete      = 108, /* 0x6C */
    NvspMsg4TypeSendVfAssociation            = 128, /* 0x80 */
    NvspMsg4TypeSwitchDataPath               = 129, /* 0x81 */
    NvspMsg5TypeOidQueryExComplete           = 132, /* 0x84 */
    NvspMsg5TypeSubchannel                   = 133, /* 0x85 */
    NvspMsg5TypeSendIndirectionTable         = 134, /* 0x86 */
    NvspMsg6TypePdApi                        = 135  /* 0x87 */
} NVSP_MESSAGE_TYPE;

#define SYNTH_KBD_MSG_PROTOCOL_REQUEST           1u
#define SYNTH_KBD_MSG_PROTOCOL_RESPONSE          2u
#define SYNTH_KBD_MSG_KEYSTROKE                  3u
#define SYNTH_KBD_FLAG_BREAK                     0x00000002u
#define SYNTH_KBD_FLAG_E0                        0x00000004u
#define SYNTH_KBD_FLAG_E1                        0x00000008u

typedef struct _SYNTH_KBD_KEYSTROKE_MSG {
    uint32_t MessageType; /* +0x00: SYNTH_KBD_MSG_KEYSTROKE (3) */
    uint16_t MakeCode;    /* +0x04: PS/2 Set-1 scancode */
    uint16_t Reserved;    /* +0x06 */
    uint32_t Flags;       /* +0x08: SYNTH_KBD_FLAG_* */
} SYNTH_KBD_KEYSTROKE_MSG; /* sizeof == 12 (0x0C) */

typedef enum _SYNTH_HID_MESSAGE_TYPE {
    SynthHidProtocolRequest                  = 0,
    SynthHidProtocolResponse                 = 1,
    SynthHidInitialDeviceInfo                = 2,
    SynthHidInitialDeviceInfoAck             = 3,
    SynthHidInputReport                      = 4
} SYNTH_HID_MESSAGE_TYPE;

/* =========================================================================
 * 10. VMBus Control Protocol, StorVSC, Dynamic Memory & SynthVid (vmbus/storvsc/dmvsc/HyperVideo)
 * ========================================================================= */
#define VMBUS_VERSION_WIN11_6_0                  0x00060000u
#define VMBUS_VERSION_WIN10_5_3                  0x00050003u
#define VMBUS_VERSION_WIN10_5_2                  0x00050002u
#define VMBUS_VERSION_WIN10_4_1                  0x00040001u
#define VMBUS_VERSION_WIN10_4_0                  0x00040000u
#define VMBUS_VERSION_WIN8_1_3_0                 0x00030000u

typedef enum _VMBUS_CHANNEL_MESSAGE_TYPE {
    VmbusChannelMsgOfferChannel              = 1,
    VmbusChannelMsgRescindOffer              = 2,
    VmbusChannelMsgRequestOffers             = 3,
    VmbusChannelMsgAllOffersDelivered        = 4,
    VmbusChannelMsgOpenChannel               = 5,
    VmbusChannelMsgOpenResult                = 6,
    VmbusChannelMsgCloseChannel              = 7,
    VmbusChannelMsgGpadlHeader               = 8,
    VmbusChannelMsgGpadlBody                 = 9,
    VmbusChannelMsgGpadlCreated              = 10,
    VmbusChannelMsgGpadlTeardown             = 11,
    VmbusChannelMsgGpadlTorndown             = 12,
    VmbusChannelMsgRelIdReleased             = 13,
    VmbusChannelMsgInitiateContact           = 14,
    VmbusChannelMsgVersionResponse           = 15,
    VmbusChannelMsgUnload                    = 16,
    VmbusChannelMsgUnloadComplete            = 17,
    VmbusChannelMsgTlConnectRequest          = 21,
    VmbusChannelMsgModifyChannel             = 22,
    VmbusChannelMsgTlConnectRequestResult    = 23,
    VmbusChannelMsgModifyChannelResponse     = 24
} VMBUS_CHANNEL_MESSAGE_TYPE;

typedef enum _VSTOR_OPERATION {
    VstorOpCompleteIo                        = 1,
    VstorOpRemoveDevice                      = 2,
    VstorOpExecuteSrb                        = 3,
    VstorOpResetLun                          = 4,
    VstorOpResetAdapter                      = 5,
    VstorOpResetBus                          = 6,
    VstorOpBeginInitialization               = 7,
    VstorOpEndInitialization                 = 8,
    VstorOpQueryProtocolVersion              = 9,
    VstorOpQueryProperties                   = 10,
    VstorOpEnumerateBus                      = 11,
    VstorOpFcHbaData                         = 12,
    VstorOpCreateSubChannels                 = 13,
    VstorOpEventNotification                 = 14
} VSTOR_OPERATION;

#define VSTOR_PROTOCOL_VER_10_0                  0x0A00u
#define VSTOR_PROTOCOL_VER_6_2                   0x0602u
#define VSTOR_PROTOCOL_VER_6_0                   0x0600u
#define VSTOR_PROTOCOL_VER_5_1                   0x0501u

typedef enum _DM_MESSAGE_TYPE {
    DmMsgVersionRequest                      = 1,
    DmMsgVersionResponse                     = 2,
    DmMsgCapabilitiesReport                  = 3,
    DmMsgCapabilitiesResponse                = 4,
    DmMsgStatusReport                        = 5,
    DmMsgBalloonMessage                      = 6,
    DmMsgBalloonResponse                     = 7,
    DmMsgUnballoonRequest                    = 8,
    DmMsgUnballoonResponse                   = 9,
    DmMsgHotAddRequest                       = 10,
    DmMsgHotAddResponse                      = 11,
    DmMsgInfoMessage                         = 12,
    DmMsgRemoveRequest                       = 14
} DM_MESSAGE_TYPE;

typedef struct _DM_HEADER {
    uint16_t Type;       /* +0x00: DM_MESSAGE_TYPE */
    uint16_t Size;       /* +0x02: total message bytes */
    uint32_t TransId;    /* +0x04 */
} DM_HEADER;             /* sizeof == 8 */

typedef struct _SYNTHVID_MESSAGE_HEADER {
    uint32_t Type;       /* +0x00: 1=Ver, 3=Vram, 5=Sit, 7=PtrPos, 8=PtrShape, 9=Feat, 10=Dirt, 11=Bios, 13=Res, 15=Cap */
    uint32_t Size;       /* +0x04 */
} SYNTHVID_MESSAGE_HEADER; /* sizeof == 8 */

#define IOCTL_VMGENCOUNTER_READ                  0x0032C004u /* In: 0 B (sync) or 16 B (pend until ACPI 0x80), Out: 16 B */

/* =========================================================================
 * 11. GPU-PV VMBus Wire Framing (dxgkrnl.sys — 69 VgpuToHost, 23 VmToHost, 7 HostToVm)
 * ========================================================================= */
typedef enum _DXGKVMB_CHANNEL_TYPE {
    DxgkVmbChannelVgpuToHost                 = 0, /* CommandType 0x000..0x044 (69 ops) */
    DxgkVmbChannelVmToHost                   = 1, /* CommandType 1000..1022 (23 ops) */
    DxgkVmbChannelHostToVm                   = 2  /* CommandType 0..6 (3 DPC + 4 worker ops) */
} DXGKVMB_CHANNEL_TYPE;

typedef struct _DXGKVMB_COMMAND_BASE {
    uint64_t ProcessHandle;   /* +0x00: host proxy DXGPROCESS handle */
    uint32_t Reserved0;       /* +0x08 */
    uint8_t  ChannelType;     /* +0x0C: DXGKVMB_CHANNEL_TYPE */
    uint8_t  Flags;           /* +0x0D */
    uint16_t Reserved1;       /* +0x0E */
    uint32_t CommandType;     /* +0x10: dispatch index */
    uint32_t Reserved2;       /* +0x14 */
} DXGKVMB_COMMAND_BASE;       /* sizeof == 24 (0x18) */

#define DXGKVMB_VGPU_TO_HOST_MAX                 0x0044u
#define DXGKVMB_VM_TO_HOST_BASE                  1000u
#define DXGKVMB_VM_TO_HOST_MAX                   1022u
#define DXGKVMB_HOST_TO_VM_MAX                   6u

/* =========================================================================
 * 12. Plan 9 Redirector (p9rdr.sys / vp9fs.dll), vdrvroot.sys & storqosflt.sys
 * ========================================================================= */
#define P9RDR_DEVICE_PATH_W                      L"\\Device\\P9Rdr"
#define IOCTL_P9RDR_START                        0x00220007u /* Starts RDBSS minirdr + WNF_9P_REDIRECTOR_STARTED */
#define IOCTL_P9RDR_ADD_CONNECTION_TARGET        0x00220008u /* In: >= 0x90 B header + share name [+ AF_UNIX path] */
#define IOCTL_P9RDR_REMOVE_CONNECTION_TARGET     0x0022000Cu
#define IOCTL_P9RDR_CLEAR_CONNECTION_TARGETS     0x00220013u
#define IOCTL_P9RDR_REGISTER_USER_CALLBACK       0x00220014u /* Overlapped demand-start callback */
#define IOCTL_P9RDR_ENUMERATE_CONNECTIONS        0x00220018u
#define FSCTL_P9RDR_FORCE_DISCONNECT             0x00140007u
#define FSCTL_P9RDR_GRACEFUL_DISCONNECT          0x0014000Bu

/* Microsoft 9P2000.W Windows extension opcodes (vp9fs.dll) */
#define P9_MSG_TWACCESS                          0x80u /* 128: Windows ACCESS_MASK check */
#define P9_MSG_TWREADDIR                         0x82u /* 130: Extended directory enum with Windows stat */
#define P9_MSG_TWOPEN                            0x84u /* 132: NT DesiredAccess/Share/Disposition open */

#define STORQOS_PORT_NAME_W                      L"\\storqosfltport"
#define STORQOS_MSG_VERSION                      257u
#define STORQOS_MSG_MIN_SIZE                     0x0210u /* 528 bytes */
#define STORQOS_MSG_OP_VOLUME_STATS              2u
#define STORQOS_MSG_OP_THROUGHPUT_ALLOC          4u

/* =========================================================================
 * 13. TPM 2.0 (tpm.sys), Microsoft Pluton (hsp.sys), KSecDD & CNG IOCTLs
 * ========================================================================= */
#define TPM_DEVICE_PATH_W                        L"\\??\\TPM"
#define IOCTL_TPM_CANCEL_CONTEXT                 0x0022C004u
#define IOCTL_TPM_SUBMIT_COMMAND                 0x0022C00Cu
#define IOCTL_TPM_SUBMIT_PPI_COMMAND             0x0022C014u
#define IOCTL_TPM_REVOKE_ATTESTATION             0x0022C018u
#define IOCTL_TPM_GET_DEVICE_INFO                0x0022C01Cu
#define IOCTL_TPM_SUBMIT_NONBLOCKING             0x0022C194u
#define IOCTL_TPM_TEST_INTERRUPT                 0x0022C198u
#define IOCTL_TPM_TEST_MOR_BIT                   0x0022C19Cu
#define IOCTL_TPM_CREATE_CONTEXT                 0x0022C1A0u

#define IOCTL_HSP_SUBMIT_SPI                     0x9C402400u /* Allows CommandId in [0x50..0x9F] */
#define IOCTL_HSP_SUBMIT_FEATURE                 0x9C402404u /* 16-B response header, len in [16..4096] */
#define IOCTL_HSP_SUBMIT_AUX                     0x9C402408u
#define HSP_SPI_ALLOWED_CMD_MIN                  0x00000050u
#define HSP_SPI_ALLOWED_CMD_MAX                  0x0000009Fu

#define IOCTL_KSEC_ALLOC_POOL                    0x00390028u
#define IOCTL_KSEC_FREE_POOL                     0x0039002Cu
#define IOCTL_KSEC_COPY_POOL                     0x00390030u
#define IOCTL_KSEC_DUP_LSA_HANDLE                0x00390034u
#define IOCTL_KSEC_CLIENT_CALLBACK               0x0039003Cu
#define IOCTL_KSEC_ALLOC_VM                      0x0039004Cu
#define IOCTL_KSEC_FREE_VM                       0x00390050u
#define IOCTL_KSEC_COPY_VM                       0x00390054u
#define IOCTL_KSEC_INSERT_PPL_ADDR               0x0039005Cu
#define IOCTL_KSEC_REMOVE_PPL_ADDR               0x00390060u
#define IOCTL_KSEC_HANDLE_FN_RETURN              0x0039006Fu
#define IOCTL_KSEC_UPDATE_TOKEN_SESSION          0x00390080u

#define IOCTL_CNG_SYSTEM_PRNG                    0x00390004u
#define IOCTL_CNG_SYSTEM_PRNG_EX                 0x00390008u
#define IOCTL_CNG_FIPS_VTABLE                    0x00390024u
#define IOCTL_CNG_AUDIT_SELFTESTS                0x00390074u
#define IOCTL_CNG_SELFTEST_DURATION              0x00390084u
#define IOCTL_CNG_CONFIG_SAFEGUARDED             0x00390400u

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
_Static_assert(sizeof(HVSERVICE_MAP_STATS_INPUT) == 8, "HVSERVICE_MAP_STATS_INPUT size");
_Static_assert(sizeof(TREE_SERVICE_CALL_INPUT) == 0x30, "TREE_SERVICE_CALL_INPUT must be 48 bytes");
_Static_assert(sizeof(VMS_FILTER_CONTROL_BLOCK) == 0x218, "VMS_FILTER_CONTROL_BLOCK must be 536 bytes");
_Static_assert(sizeof(SYNTH_KBD_KEYSTROKE_MSG) == 12, "SYNTH_KBD_KEYSTROKE_MSG must be 12 bytes");
_Static_assert(sizeof(DM_HEADER) == 8, "DM_HEADER must be 8 bytes");
_Static_assert(sizeof(SYNTHVID_MESSAGE_HEADER) == 8, "SYNTHVID_MESSAGE_HEADER must be 8 bytes");
_Static_assert(sizeof(DXGKVMB_COMMAND_BASE) == 0x18, "DXGKVMB_COMMAND_BASE must be 24 bytes");
#endif

#ifdef __cplusplus
}
#endif
