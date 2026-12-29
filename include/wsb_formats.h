/*
 * wsb_formats.h - On-disk & kernel-filter binary format definitions for
 *                 Windows Sandbox and Hyper-V: WCIFS reparse points, BindFlt
 *                 .bcf batched configs, UnionFS SFO tags, .vmgs GUESTRTS,
 *                 .vmrs VmDataStore, and Virtual SMB (vSMB) share options.
 *
 * Target OS: Windows 11 Build 10.0.26300.10251 (x64)
 * Sources:   wcifs.sys, wci.dll, bindflt.sys, bindfltapi.dll, UnionFS.sys,
 *            vmchipset.dll, vmsmb.dll, vmwp.exe, vmcompute.exe
 */

#pragma once

#include <stdint.h>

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

/* =========================================================================
 * 1. WCIFS (wcifs.sys / wci.dll) Reparse Tags, Payload & FSCTLs
 * ========================================================================= */
#define IO_REPARSE_TAG_WCI                  0x80000018u /* V1 placeholder (instance 0) */
#define IO_REPARSE_TAG_WCI_1                0x90001018u /* V1 placeholder (instance 1) */
#define IO_REPARSE_TAG_WCI_TOMBSTONE        0xA000001Fu /* 0-byte deleted-entry marker */
#define IO_REPARSE_TAG_WCI_LINK             0xA0000027u /* V2 link placeholder (instance 0) */
#define IO_REPARSE_TAG_WCI_LINK_1           0xA0001027u /* V2 link placeholder (instance 1) */

#define WCI_REPARSE_FLAG_MODIFIED           0x00000002u
#define WCI_REPARSE_FLAG_DIR_EXPANDED       0x00000004u

/* Key WCIFS FSCTLs (WcPreFsControl) */
#define FSCTL_WCI_QUERY_CONTAINER_STATE     0x00090390u
#define FSCTL_WCI_SET_LAYER_ROOT            0x00090394u
#define FSCTL_WCI_DIRECTMAP_REDIRECT_1      0x0009039Bu
#define FSCTL_WCI_DIRECTMAP_REDIRECT_2      0x000903A4u
#define FSCTL_WCI_GET_UNIONS                0x00090C23u
#define FSCTL_VSMB_UNMAP_SHARE              0x0009043Cu /* In: DWORD 2 (SeManageVolumePrivilege) */

/* \WcifsPort message opcodes */
typedef enum _WCIFS_PORT_OPCODE {
    WcifsOpSetUnionContextReq               = 0,
    WcifsOpSetUnionContextReply             = 1,
    WcifsOpCopyAsPlaceholderReq             = 2,
    WcifsOpCopyAsPlaceholderReply           = 3,
    WcifsOpCopyFileReq                      = 4,
    WcifsOpCopyFileReply                    = 5,
    WcifsOpSetupVolumeInfoReq               = 6,
    WcifsOpSetupVolumeInfoReply             = 7,
    WcifsOpRemoveUnionContextReq            = 8,
    WcifsOpRemoveUnionContextReply          = 9,
    WcifsOpSetUnionV2Req                    = 10,
    WcifsOpSetUnionV2Reply                  = 11,
    WcifsOpGetUnionsReq                     = 12
} WCIFS_PORT_OPCODE;

#pragma pack(push, 1)

/* Starts at +0x08 of REPARSE_DATA_BUFFER (minimum ReparseDataLength = 0x1A) */
typedef struct _WCI_REPARSE_BUFFER {
    uint32_t Version;          /* +0x00: must be <= 1 */
    uint32_t Flags;            /* +0x04: WCI_REPARSE_FLAG_* */
    GUID     LookupGuid;       /* +0x08: 16-byte layer / host root GUID */
    uint16_t LookupNameLength; /* +0x18: UTF-16LE byte length (must be even) */
    /* Followed immediately by uint16_t LookupName[LookupNameLength / 2] (not NUL-terminated) */
} WCI_REPARSE_BUFFER;          /* sizeof == 0x1A (26 bytes) */

/* =========================================================================
 * 2. BindFlt (bindflt.sys / bindfltapi.dll) .bcf Format & UnionFS Tags
 * ========================================================================= */
#define BINDFLT_SFO_NODE_TYPE               0x6431u /* 25649 */
#define UNIONFS_SFO_NODE_TYPE               0x4341u /* 17217 */
#define BINDFLT_WRITTEN_IN_SILO_EA_NAME     "$BINDFLT.WRITTEN.IN.SILO"

/* \BindFltPort message opcodes */
typedef enum _BINDFLT_PORT_OPCODE {
    BindFltOpStoreMappingReq                = 0,
    BindFltOpStoreMappingReply              = 1,
    BindFltOpRemoveMappingReq               = 2,
    BindFltOpRemoveMappingReply             = 3,
    BindFltOpStoreBatchedMappingReq         = 4,
    BindFltOpStoreBatchedMappingReply       = 5,
    BindFltOpRemoveBatchedMappingReq        = 6,
    BindFltOpRemoveBatchedMappingReply      = 7,
    BindFltOpGetMappingsReq                 = 8,
    BindFltOpTrackWritesReq                 = 10,
    BindFltOpTrackWritesReply               = 11
} BINDFLT_PORT_OPCODE;

typedef struct _BCF_HEADER {
    uint32_t EntryCount;            /* +0x00: count of 32-byte BCF_ENTRY records */
    /* Followed immediately by BCF_ENTRY Entries[EntryCount] and UTF-16LE string pool */
} BCF_HEADER;

typedef struct _BCF_ENTRY {
    uint16_t VirtualRootVolIdx;     /* +0x00: index into runtime Volume Table */
    uint16_t VirtualPathBytes;      /* +0x02: byte length of virtual relative path */
    uint32_t VirtualPathOff;        /* +0x04: byte offset from start of .bcf */
    uint16_t TargetRootVolIdx;      /* +0x08: index into runtime Volume Table */
    uint16_t TargetPathBytes;       /* +0x0A: byte length of backing target path */
    uint32_t TargetPathOff;         /* +0x0C: byte offset from start of .bcf */
    uint16_t VirtualShortNameBytes; /* +0x10: optional 8.3 short name byte length */
    uint16_t Reserved1;             /* +0x12 */
    uint32_t VirtualShortNameOff;   /* +0x14: optional 8.3 short name offset */
    uint16_t TargetShortNameBytes;  /* +0x18: optional target 8.3 byte length */
    uint16_t Reserved2;             /* +0x1A */
    uint32_t TargetShortNameOff;    /* +0x1C: optional target 8.3 offset */
} BCF_ENTRY;                        /* sizeof == 0x20 (32 bytes) */

/* =========================================================================
 * 3. Hyper-V Guest Runtime State (.vmgs / GUESTRTS)
 *    4 MiB Fixed VHD + GPT Partition 0 @ LBA 34 (0x4400)
 *    GPT Type GUID: 700f0c12-1515-4e4d-8d32-53f685bf44af
 * ========================================================================= */
#define GUESTRTS_SIGNATURE_U64              0x5354525453455547ULL /* "GUESTRTS" */
#define GUESTRTS_VERSION_1_0                0x00010000u
#define GUESTRTS_HEADER_SIZE                0x00000060u /* 96 bytes */
#define GUESTRTS_ENTRY_SIZE                 0x00000020u /* 32 bytes */

typedef struct _GUESTRTS_SLOT_ENTRY {
    uint64_t StartSector;      /* +0x00: Slot 0 = 2 (+0x400), Slot 1 = MaxSectors + 2 */
    uint64_t MaxSectorCount;   /* +0x08: 0x0FDD sectors on 4 MiB VMGS */
    uint32_t DataByteLength;   /* +0x10: UTF-16LE RuntimeState JSON payload byte count */
    uint32_t Reserved[3];      /* +0x14..+0x1F */
} GUESTRTS_SLOT_ENTRY;         /* sizeof == 0x20 (32 bytes) */

typedef struct _GUESTRTS_HEADER {
    char     Signature[8];     /* +0x00: "GUESTRTS" */
    uint32_t Version;          /* +0x08: GUESTRTS_VERSION_1_0 (0x00010000) */
    uint32_t ChecksumCrc32;    /* +0x0C: CRC32 over 0x60 bytes with this field zeroed */
    uint32_t SequenceNumber;   /* +0x10: monotonic commit counter (A/B headers differ by 1) */
    uint32_t HeaderSize;       /* +0x14: 0x60 */
    uint32_t EntrySize;        /* +0x18: 0x20 */
    uint32_t ActiveSlotIndex;  /* +0x1C: 0 or 1 */
    GUESTRTS_SLOT_ENTRY Slots[2]; /* +0x20..+0x5F */
} GUESTRTS_HEADER;             /* sizeof == 0x60 (96 bytes) */

/* =========================================================================
 * 4. Hyper-V Runtime Saved State (.vmrs / VmDataStore Block-Based Storage)
 *    Dual 4 KiB atomic superblocks @ 0x0000 & 0x1000, Region Table @ 0x2000
 * ========================================================================= */
#define VMRS_SUPERBLOCK_MAGIC               0x01282014u /* 01/28/2014 */
#define VMRS_REGION_TABLE_TYPE              0x0001u
#define VMRS_REGION_ENTRY_INDEX             1u
#define VMRS_REGION_ENTRY_KVTREE_NODE       2u
#define VMRS_REGION_ENTRY_DATA_BLOB         3u
#define VMRS_REGION_FLAG_COMMITTED          0x01u

typedef struct _VMRS_REGION_TABLE_HEADER {
    uint16_t Type;             /* +0x00: VMRS_REGION_TABLE_TYPE (0x0001) */
    uint16_t Flags;            /* +0x02: 0x0111 */
    uint32_t EntryCount;       /* +0x04 */
} VMRS_REGION_TABLE_HEADER;    /* sizeof == 8 */

typedef struct _VMRS_REGION_ENTRY {
    uint8_t  EntryType;        /* +0x00: VMRS_REGION_ENTRY_* (1, 2, or 3) */
    uint32_t ChecksumCrc32;    /* +0x01: CRC32 of referenced region */
    uint64_t FileOffset;       /* +0x05: 4 KiB-aligned byte offset in .vmrs */
    uint32_t Length;           /* +0x0D: 4 KiB-aligned byte length */
    uint8_t  Flags;            /* +0x11: VMRS_REGION_FLAG_COMMITTED (0x01) */
} VMRS_REGION_ENTRY;           /* sizeof == 0x12 (18 bytes) */

/* =========================================================================
 * 5. IGVM v1 Paravisor Firmware Container (vmfirmwarehcl.dll VMFW resources)
 * ========================================================================= */
#define IGVM_MAGIC_U32                      0x4D564749u /* "IGVM" */
#define IGVM_FORMAT_VERSION_1               0x00000001u
#define IGVM_VHT_SUPPORTED_PLATFORM         0x00000001u

typedef enum _IGVM_PLATFORM_TYPE {
    IgvmPlatformNative = 0,
    IgvmPlatformVbs    = 1,
    IgvmPlatformSevSnp = 2,
    IgvmPlatformTdx    = 3,
    IgvmPlatformSev    = 4,
    IgvmPlatformSevEs  = 5
} IGVM_PLATFORM_TYPE;

typedef struct _IGVM_FIXED_HEADER {
    uint32_t Magic;                /* +0x00: IGVM_MAGIC_U32 ("IGVM") */
    uint32_t FormatVersion;        /* +0x04: 1 */
    uint32_t VariableHeaderOffset; /* +0x08: typically 0x18 */
    uint32_t VariableHeaderSize;   /* +0x0C */
    uint32_t TotalFileSize;        /* +0x10 */
    uint32_t Checksum;             /* +0x14 */
} IGVM_FIXED_HEADER;               /* sizeof == 0x18 (24 bytes) */

typedef struct _IGVM_VARIABLE_HEADER {
    uint32_t Type;                 /* +0x00: IGVM_VHT_* */
    uint32_t Length;               /* +0x04: payload bytes (8-byte aligned record step) */
} IGVM_VARIABLE_HEADER;            /* sizeof == 8 */

typedef struct _IGVM_VHS_SUPPORTED_PLATFORM {
    uint32_t CompatibilityMask;    /* +0x00 */
    uint8_t  HighestVtl;           /* +0x04: 0 (Direct) or 2 (VTL2 Paravisor) */
    uint8_t  PlatformType;         /* +0x05: IGVM_PLATFORM_TYPE */
    uint16_t PlatformVersion;      /* +0x06 */
    uint64_t SharedGpaBoundary;    /* +0x08: e.g. 0x400000000000 for SEV-SNP */
} IGVM_VHS_SUPPORTED_PLATFORM;     /* sizeof == 0x10 (16 bytes) */

#pragma pack(pop)

/* =========================================================================
 * 5. Virtual SMB (vmsmb.dll / vmusrv.dll) Share Options Bit Flags
 * ========================================================================= */
typedef enum _VSMB_SHARE_OPTIONS {
    VsmbShareReadOnly                   = 0x00000001u,
    VsmbShareShareRead                  = 0x00000002u,
    VsmbShareCacheIo                    = 0x00000004u,
    VsmbShareNoOplocks                  = 0x00000008u,
    VsmbShareTakeBackupPrivilege        = 0x00000010u,
    VsmbShareUseShareRootIdentity       = 0x00000020u,
    VsmbShareNoDirectmap                = 0x00000040u,
    VsmbShareNoLocks                    = 0x00000080u,
    VsmbShareNoDirnotify                = 0x00000100u,
    VsmbShareTest                       = 0x00000200u,
    VsmbShareVmSharedMemory             = 0x00000400u,
    VsmbShareRestrictFileAccess         = 0x00000800u,
    VsmbShareForceLevelIIOplocks        = 0x00001000u,
    VsmbShareReparseBaseLayer           = 0x00002000u,
    VsmbSharePseudoOplocks              = 0x00004000u,
    VsmbShareNonCacheIo                 = 0x00008000u,
    VsmbSharePseudoDirnotify            = 0x00010000u,
    VsmbShareDisableIndexing            = 0x00020000u,
    VsmbShareHideAlternateDataStreams   = 0x00040000u,
    VsmbShareEnableFsctlFiltering       = 0x00080000u,
    VsmbShareAllowNewCreates            = 0x00100000u,
    VsmbShareSingleFileMapping          = 0x00200000u, /* Note: 0x00E00000 mask in VmusrvAddShare */
    VsmbShareSupportCloudFiles          = 0x00400000u, /* 0x01000000 in VmusrvAddShare */
    VsmbShareFilterEncryptionAttributes = 0x00800000u  /* 0x02000000 in VmusrvAddShare */
} VSMB_SHARE_OPTIONS;

/* =========================================================================
 * 6. WSL NTFS Metadata Extended Attributes & Symlink Reparse (lxutil.dll)
 * ========================================================================= */
#define IO_REPARSE_TAG_LX_SYMLINK            0xA000001Du
#define LX_SYMLINK_REPARSE_VERSION           2u
#define LX_EA_NAME_UID                       "$LXUID"
#define LX_EA_NAME_GID                       "$LXGID"
#define LX_EA_NAME_MODE                      "$LXMOD"
#define LX_EA_NAME_DEV                       "$LXDEV"
#define LX_METADATA_EA_BUFFER_SIZE           0x54u /* 84 bytes */

#pragma pack(push, 1)
typedef struct _LX_SYMLINK_REPARSE_HEADER {
    uint32_t ReparseTag;         /* +0x00: IO_REPARSE_TAG_LX_SYMLINK (0xA000001D) */
    uint16_t ReparseDataLength;  /* +0x04: 4 + TargetUtf8Length */
    uint16_t Reserved;           /* +0x06: 0 */
    uint32_t Version;            /* +0x08: LX_SYMLINK_REPARSE_VERSION (2) */
    /* Followed immediately by raw UTF-8 target bytes at +0x0C */
} LX_SYMLINK_REPARSE_HEADER;     /* sizeof == 12 (0x0C) */
#pragma pack(pop)

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
_Static_assert(sizeof(WCI_REPARSE_BUFFER) == 0x1A, "WCI_REPARSE_BUFFER header must be 26 bytes");
_Static_assert(sizeof(BCF_HEADER) == 4, "BCF_HEADER size");
_Static_assert(sizeof(BCF_ENTRY) == 0x20, "BCF_ENTRY must be 32 bytes");
_Static_assert(sizeof(GUESTRTS_SLOT_ENTRY) == 0x20, "GUESTRTS_SLOT_ENTRY must be 32 bytes");
_Static_assert(sizeof(GUESTRTS_HEADER) == 0x60, "GUESTRTS_HEADER must be 96 bytes");
_Static_assert(sizeof(VMRS_REGION_TABLE_HEADER) == 8, "VMRS_REGION_TABLE_HEADER size");
_Static_assert(sizeof(VMRS_REGION_ENTRY) == 0x12, "VMRS_REGION_ENTRY must be 18 bytes");
_Static_assert(sizeof(IGVM_FIXED_HEADER) == 0x18, "IGVM_FIXED_HEADER must be 24 bytes");
_Static_assert(sizeof(IGVM_VARIABLE_HEADER) == 0x08, "IGVM_VARIABLE_HEADER must be 8 bytes");
_Static_assert(sizeof(IGVM_VHS_SUPPORTED_PLATFORM) == 0x10, "IGVM_VHS_SUPPORTED_PLATFORM must be 16 bytes");
_Static_assert(sizeof(LX_SYMLINK_REPARSE_HEADER) == 0x0C, "LX_SYMLINK_REPARSE_HEADER must be 12 bytes");
#endif

#ifdef __cplusplus
}
#endif
