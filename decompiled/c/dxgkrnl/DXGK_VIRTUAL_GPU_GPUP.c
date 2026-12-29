// Binary: dxgkrnl.sys
// Group:  DXGK_VIRTUAL_GPU_GPUP.c
// Functions: 39

// ==================== 0x14019f970: DXGK_VIRTUAL_GPU_GPUP::RestoreImmutableMigrationData(_DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::RestoreImmutableMigrationData(
        ADAPTER_RENDER **this,
        struct _DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *a2)
{
  unsigned int *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rax
  const wchar_t *v6; // r9
  unsigned int LiveMigrationImmutableDataSize; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int *v18; // rdi
  unsigned int i; // ecx
  __int64 v20; // r11
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // [rsp+20h] [rbp-38h]
  __int64 v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+28h] [rbp-30h]
  __int64 v26; // [rsp+28h] [rbp-30h]
  __int64 v27; // [rsp+28h] [rbp-30h]
  __int64 v28; // [rsp+28h] [rbp-30h]
  __int64 v29; // [rsp+30h] [rbp-28h]

  v2 = *((unsigned int **)a2 + 2);
  if ( v2 == nullptr || *((_QWORD *)a2 + 1) < 8u )
  {
    WdLogSingleEntry0(2);
    v5 = 448;
    v6 = L"Invalid data or data size passed to RestoreImmutableMigrationData";
    WdLogGlobalForLineNumber = 448;
    goto LABEL_20;
  }
  v4 = *v2;
  if ( (unsigned int)v4 > 1 )
  {
    WdLogSingleEntry1(2, v4);
    v5 = *v2;
    v6 = L"Invalid immutable data version %d";
    WdLogGlobalForLineNumber = 456;
LABEL_20:
    v25 = 0;
    goto LABEL_21;
  }
  LiveMigrationImmutableDataSize = DXGK_VIRTUAL_GPU_GPUP::GetLiveMigrationImmutableDataSize(
                                     (DXGK_VIRTUAL_GPU_GPUP *)this,
                                     v4);
  v10 = v2[1];
  if ( v10 != LiveMigrationImmutableDataSize )
  {
    v11 = LiveMigrationImmutableDataSize;
    WdLogSingleEntry2(2, v10, LiveMigrationImmutableDataSize);
    v5 = v2[1];
    v6 = L"Invalid immutable data size %d, expected %d";
    v25 = v11;
    WdLogGlobalForLineNumber = 463;
LABEL_21:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v6, v5, v25, 0, 0, 0);
    return 3221225485LL;
  }
  v12 = v2[2];
  v13 = *((_DWORD *)*(this + 14) + 3);
  if ( v12 != v13 )
  {
    WdLogSingleEntry2(2, v12, v13);
    v14 = v2[2];
    v26 = *((unsigned int *)*(this + 14) + 3);
    WdLogGlobalForLineNumber = 471;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid current partition count %d, expected %d",
      v14,
      v26,
      0,
      0,
      0);
    return 3221225858LL;
  }
  v16 = v2[3];
  v17 = *((_DWORD *)this + 42);
  if ( v16 != v17 )
  {
    WdLogSingleEntry2(2, v16, v17);
    v27 = *((unsigned int *)this + 42);
    v23 = v2[3];
    WdLogGlobalForLineNumber = 477;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid number of segments %d, expected %d",
      v23,
      v27,
      0,
      0,
      0);
    return 3221225485LL;
  }
  v18 = v2 + 4;
  for ( i = 0; i < v17; ++i )
  {
    v20 = (__int64)*(this + 23);
    v21 = 112LL * i;
    if ( v18[2] != *(_DWORD *)(v21 + v20 + 24)
      || v18[3] != *(_DWORD *)(v21 + v20 + 28)
      || *(_QWORD *)v18 != *(_QWORD *)(v21 + v20 + 16) )
    {
      WdLogSingleEntry3(2, v18[2], v18[3], *(_QWORD *)v18);
      v29 = *(_QWORD *)v18;
      v28 = v18[3];
      v24 = v18[2];
      WdLogGlobalForLineNumber = 492;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid allocation info. Alignment: %d DriverSegmentId %d Size 0x%I64x",
        v24,
        v28,
        v29,
        0,
        0);
      return 3221225485LL;
    }
    v18 += 4;
  }
  v22 = v9 - (unsigned int)((_DWORD)v18 - *(_DWORD *)(v8 + 16));
  *(_QWORD *)(v8 + 16) = v18;
  *(_QWORD *)(v8 + 8) = v22;
  return ADAPTER_RENDER::DdiRestoreImmutableMigrationData(
           *(this + 1),
           (struct _DXGKARG_GPUP_RESTORE_IMMUTABLE_MIGRATION_DATA *)v8);
}

// ==================== 0x14019fc10: DXGK_VIRTUAL_GPU_GPUP::GetLiveMigrationImmutableDataSize(uint) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetLiveMigrationImmutableDataSize(DXGK_VIRTUAL_GPU_GPUP *this, int a2)
{
  if ( a2 == 1 )
    return (unsigned int)(16 * (*((_DWORD *)this + 42) + 1));
  else
    return 0;
}

// ==================== 0x1402395c0: DXGK_VIRTUAL_GPU_GPUP::DestroyVirtualGpu(void) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::DestroyVirtualGpu(DXGK_VIRTUAL_GPU_GPUP *this)
{
  DXGVIRTUALMACHINE *v2; // rcx

  if ( *((_QWORD *)this + 12) != 0 )
  {
    v2 = *((DXGVIRTUALMACHINE **)this + 13);
    if ( v2 != nullptr )
    {
      DXGVIRTUALMACHINE::RemoveVirtualGpu(v2, (_LIST_ENTRY *)((char *)this + 136));
      *((_QWORD *)this + 13) = 0;
    }
    DXGPROCESS::ReleaseReference(*((DXGPROCESS **)this + 12));
    *((_QWORD *)this + 12) = 0;
  }
}

// ==================== 0x140239700: DXGK_VIRTUAL_GPU_GPUP::DestroyVirtualGpuCoreState(void) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::DestroyVirtualGpuCoreState(DXGK_VIRTUAL_GPU_GPUP *this, __int64 a2, __int64 a3)
{
  ULONG v4; // eax
  DXGADAPTER **v5; // rcx
  __int64 v6; // rcx
  unsigned int i; // ebp
  __int64 v8; // rsi
  DXGALLOCATION **v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rbx
  void *v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  char *v16; // rcx
  char *v17; // rbx
  __int64 v18; // rcx
  void *v19; // rcx
  _DXGKARG_DESTROYVIRTUALGPU v20; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v21[24]; // [rsp+58h] [rbp-70h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+70h] [rbp-58h] BYREF

  if ( *((_BYTE *)this + 192) != 0 )
  {
    v4 = *((_DWORD *)this + 6);
    v5 = *((DXGADAPTER ***)this + 1);
    v20.PartitionId = v4;
    ADAPTER_RENDER::DdiDestroyVirtualGpu(v5, &v20, a3);
    *((_BYTE *)this + 192) = 0;
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v21,
    (DXGK_VIRTUAL_GPU_GPUP *)((char *)this + 200));
  DXGK_VIRTUAL_GPU_GPUP::DestroyLiveMigrationState(this);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
  if ( *((_QWORD *)this + 23) != 0 )
  {
    v6 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 171);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(v6 + 56), &ApcState);
    for ( i = 0; i < *((_DWORD *)this + 42); ++i )
    {
      v8 = 112LL * i;
      v9 = (DXGALLOCATION **)(v8 + *((_QWORD *)this + 23));
      if ( *v9 != nullptr )
      {
        DXGDEVICE::DestroyAllocationInternal(
          *((DXGDEVICE **)this + 22),
          1u,
          v9,
          nullptr,
          nullptr,
          (_D3DDDICB_DESTROYALLOCATION2FLAGS)3);
        *(_QWORD *)(v8 + *((_QWORD *)this + 23)) = 0;
      }
      v10 = *((_QWORD *)this + 23);
      if ( *(_DWORD *)(v8 + v10 + 104) != 0 )
      {
        if ( *(_DWORD *)(v8 + v10 + 88) != 0 )
        {
          v11 = ADAPTER_RENDER::DdiStopDirtyTracking(*((ADAPTER_RENDER **)this + 1), *(void *const *)(v8 + v10 + 96));
          *(_DWORD *)(v8 + *((_QWORD *)this + 23) + 88) = 0;
          if ( v11 < 0 )
          {
            v12 = v11;
            WdLogSingleEntry1(2, v11);
            WdLogGlobalForLineNumber = 1231;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"DxgkDdiStopDirtyTracking failed. Status: 0x%I64x",
              v12,
              0,
              0,
              0,
              0);
          }
        }
        v13 = *(void **)(v8 + *((_QWORD *)this + 23) + 96);
        if ( v13 != nullptr )
        {
          v14 = ADAPTER_RENDER::DdiDestroyMemoryBasis(*((ADAPTER_RENDER **)this + 1), v13);
          if ( v14 < 0 )
          {
            v15 = v14;
            WdLogSingleEntry1(2, v14);
            WdLogGlobalForLineNumber = 1240;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"DxgkDdiDestroyMemoryBasis failed. Status: 0x%I64x",
              v15,
              0,
              0,
              0,
              0);
          }
        }
        DXGK_DIRTY_BITPLANE::Destroy((DXGK_DIRTY_BITPLANE *)(v8 + *((_QWORD *)this + 23) + 32LL));
      }
    }
    KeUnstackDetachProcess(&ApcState);
    v16 = *((char **)this + 23);
    if ( v16 != nullptr )
    {
      v17 = v16 - 8;
      `vector destructor iterator'(
        v16,
        0x70u,
        *((_QWORD *)v16 - 1),
        (void (*)(void *))DXGK_GPUP_ALLOCATION_INFO::~DXGK_GPUP_ALLOCATION_INFO);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    }
    *((_QWORD *)this + 23) = 0;
    *((_DWORD *)this + 42) = 0;
  }
  v18 = *((_QWORD *)this + 20);
  if ( v18 != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(v18 + 32));
    *(_QWORD *)(*((_QWORD *)this + 20) + 32LL) = 0;
    *((_QWORD *)this + 20) = 0;
  }
  v19 = *((void **)this + 43);
  if ( v19 != nullptr )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    *((_QWORD *)this + 43) = 0;
    *((_DWORD *)this + 84) = 0;
  }
}

// ==================== 0x1402399f0: DXGK_VIRTUAL_GPU_GPUP::DisconnectVM(void) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::DisconnectVM(DXGK_VIRTUAL_GPU_GPUP *this)
{
  DXGPROCESS *v2; // rcx

  v2 = *((DXGPROCESS **)this + 12);
  if ( v2 != nullptr )
  {
    DXGPROCESS::ReleaseReference(v2);
    *((_QWORD *)this + 12) = 0;
    *((_QWORD *)this + 13) = 0;
  }
}

// ==================== 0x140239a20: DXGK_VIRTUAL_GPU_GPUP::EnableDirtyBitTrackingForAllocation(uint) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::EnableDirtyBitTrackingForAllocation(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  int started; // eax
  unsigned int v5; // ebx

  v2 = *((_QWORD *)this + 23);
  v3 = 112LL * a2;
  started = ADAPTER_RENDER::DdiStartDirtyTracking(*((ADAPTER_RENDER **)this + 1), *(void *const *)(v3 + v2 + 96));
  v5 = started;
  if ( started >= 0 )
  {
    *(_DWORD *)(v3 + v2 + 88) = 1;
  }
  else
  {
    WdLogSingleEntry1(3, started);
    WdLogGlobalForLineNumber = 1127;
  }
  return v5;
}

// ==================== 0x140239aa0: DXGK_VIRTUAL_GPU_GPUP::GetBackingResource(_DXGKARG_GETBACKINGRESOURCE *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetBackingResource(ADAPTER_RENDER **this, _DXGKARG_GETBACKINGRESOURCE *a2)
{
  return ADAPTER_RENDER::DdiGetBackingResource(*(this + 1), a2);
}

// ==================== 0x140239ac0: DXGK_VIRTUAL_GPU_GPUP::GetDeviceLocation(_DXGKARG_GETDEVICELOCATION *) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::GetDeviceLocation(ADAPTER_RENDER **this, _DXGKARG_GETDEVICELOCATION *a2)
{
  ADAPTER_RENDER::DdiGetDeviceLocation(*(this + 1), a2);
}

// ==================== 0x140239ae0: DXGK_VIRTUAL_GPU_GPUP::GetMmioRangeCount(_DXGKARG_GETMMIORANGECOUNT *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetMmioRangeCount(ADAPTER_RENDER **this, _DXGKARG_GETMMIORANGECOUNT *a2)
{
  return ADAPTER_RENDER::DdiGetMmioRangeCount(*(this + 1), a2);
}

// ==================== 0x140239b00: DXGK_VIRTUAL_GPU_GPUP::GetMmioRanges(_DXGKARG_GETMMIORANGES *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetMmioRanges(ADAPTER_RENDER **this, _DXGKARG_GETMMIORANGES *a2)
{
  return ADAPTER_RENDER::DdiGetMmioRanges(*(this + 1), a2);
}

// ==================== 0x140239b20: DXGK_VIRTUAL_GPU_GPUP::GetResourceForBar(_DXGKARG_GETRESOURCEFORBAR *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetResourceForBar(ADAPTER_RENDER **this, _DXGKARG_GETRESOURCEFORBAR *a2)
{
  return ADAPTER_RENDER::DdiGetResourceForBar(*(this + 1), a2);
}

// ==================== 0x140239b40: DXGK_VIRTUAL_GPU_GPUP::GetVendorAndDevice(_DXGKARG_GETVENDORANDDEVICE *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetVendorAndDevice(ADAPTER_RENDER **this, _DXGKARG_GETVENDORANDDEVICE *a2)
{
  return ADAPTER_RENDER::DdiGetVendorAndDevice(*(this + 1), a2);
}

// ==================== 0x140239b60: DXGK_VIRTUAL_GPU_GPUP::GetVirtualGpuInfo(_DXGKARG_GETVIRTUALGPUINFO *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::GetVirtualGpuInfo(
        DXGADAPTER ***this,
        _DXGKARG_GETVIRTUALGPUINFO *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiGetVirtualGpuInfo(*(this + 1), a2, a3);
}

// ==================== 0x140239b7c: DXGK_VIRTUAL_GPU_GPUP::InitializeDirtyBitplaneForAllocation(uint) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::InitializeDirtyBitplaneForAllocation(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned int a2)
{
  __int64 v2; // rax
  __int64 v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // r14d
  __int64 v7; // rdi
  _QWORD *v8; // rax
  unsigned int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // rdx
  void *MemoryBasis; // rax
  __int64 result; // rax
  int v14; // eax
  __int64 v15; // r14
  unsigned int v16; // edi
  __int64 v17; // rax
  unsigned int v18; // [rsp+50h] [rbp-9h] BYREF
  _DWORD v19[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v20; // [rsp+60h] [rbp+7h]
  _QWORD v21[4]; // [rsp+68h] [rbp+Fh] BYREF

  v2 = *((_QWORD *)this + 23);
  v18 = 0;
  v4 = a2;
  v5 = 112LL * a2;
  v6 = *(_DWORD *)(v2 + v5 + 28);
  v7 = v2 + v5;
  v8 = operator new[](0x10u, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
  *(_DWORD *)(v7 + 64) = v6;
  *(_QWORD *)(v7 + 72) = 1;
  *(_QWORD *)(v7 + 80) = v8;
  v19[1] = 0;
  v9 = 0;
  v19[0] = v6;
  memset(v21, 0, sizeof(v21));
  v20 = 1;
  do
  {
    v10 = v9++;
    v10 *= 2;
    v11 = *(_QWORD *)(*((_QWORD *)this + 23) + v5 + 8);
    v8[v10] = v11;
    v8[v10 + 1] = *(_QWORD *)(*((_QWORD *)this + 23) + v5 + 16);
    v21[v10] = v11;
    v21[v10 + 1] = v8[v10 + 1];
  }
  while ( v9 == 0 );
  MemoryBasis = ADAPTER_RENDER::DdiCreateMemoryBasis(
                  *((ADAPTER_RENDER **)this + 1),
                  (struct _DXGKARG_CREATEMEMORYBASIS *)v19);
  *(_QWORD *)(v7 + 96) = MemoryBasis;
  *(_DWORD *)(v7 + 104) = 1;
  if ( MemoryBasis != nullptr )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 22) + 16LL) + 760LL)
                                                                                        + 8LL)
                                                                            + 1208LL))(
            *(_QWORD *)(*((_QWORD *)this + 1) + 768LL),
            0,
            v6,
            &v18);
    v15 = v14;
    if ( v14 >= 0 )
    {
      result = DXGK_DIRTY_BITPLANE::InitializeBitplane(
                 (PRTL_BITMAP)(v7 + 32),
                 *(_QWORD *)(*((_QWORD *)this + 23) + v5 + 16),
                 v18);
      v16 = result;
      if ( (int)result < 0 )
      {
        WdLogSingleEntry3(2, *(_QWORD *)(*((_QWORD *)this + 23) + v5 + 16), v18, v4);
        v17 = *((_QWORD *)this + 23);
        WdLogGlobalForLineNumber = 1110;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VF Size is not a multiple of page size. VF size: 0x%I64x Page size: 0x%I64x Index: %d",
          *(_QWORD *)(v17 + v5 + 16),
          v18,
          v4,
          0,
          0);
        return v16;
      }
    }
    else
    {
      WdLogSingleEntry1(2, v14);
      WdLogGlobalForLineNumber = 1099;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to Query Segment Dirty Bit Tracking Caps. Status: 0x%I64x",
        v15,
        0,
        0,
        0,
        0);
      return (unsigned int)v15;
    }
  }
  else
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 1089;
    return 3221225473LL;
  }
  return result;
}

// ==================== 0x140239f00: DXGK_VIRTUAL_GPU_GPUP::LiveMigrationGetDirtyBitplane(uint) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::LiveMigrationGetDirtyBitplane(DXGK_VIRTUAL_GPU_GPUP *this, unsigned int a2)
{
  __int64 v2; // r12
  unsigned int v4; // edi
  __int64 v5; // r14
  DXGPROCESS *Current; // r13
  unsigned int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // r15
  __int64 v11; // r13
  unsigned int i; // r12d
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // eax
  ADAPTER_RENDER *v16; // rcx
  __int64 v17; // rax
  int DirtyBitData; // eax
  char *v19; // r12
  size_t v20; // r15
  char *v21; // r12
  unsigned __int64 v22; // r15
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  size_t v26; // r13
  __int64 v27; // rbx
  _BYTE v29[24]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v30[4]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v31; // [rsp+88h] [rbp+Fh]
  __int64 v32; // [rsp+98h] [rbp+1Fh]
  __int64 v33; // [rsp+F0h] [rbp+77h]

  v2 = a2;
  v4 = 0;
  v32 = 0;
  LODWORD(v5) = 0;
  memset(v30, 0, sizeof(v30));
  v31 = 0;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v29,
    (DXGK_VIRTUAL_GPU_GPUP *)((char *)this + 200));
  Current = DXGPROCESS::GetCurrent();
  DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)Current + 248));
  v7 = ((unsigned int)v2 >> 6) & 0xFFFFFF;
  if ( v7 >= *((_DWORD *)Current + 74) )
    goto LABEL_7;
  v8 = *((_QWORD *)Current + 35);
  if ( (((unsigned int)v2 >> 25) & 0x60) != (*(_BYTE *)(v8 + 16LL * v7 + 8) & 0x60) )
    goto LABEL_7;
  if ( (*(_DWORD *)(v8 + 16LL * v7 + 8) & 0x2000) != 0 )
    goto LABEL_7;
  v9 = *(_DWORD *)(v8 + 16LL * v7 + 8) & 0x1F;
  if ( v9 == 0 )
    goto LABEL_7;
  if ( v9 != 20 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_7:
    v10 = 0;
    goto LABEL_8;
  }
  v10 = *(_QWORD *)(v8 + 16LL * v7);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((char *)Current + 248, 0);
  KeLeaveCriticalRegion();
  if ( v10 != 0 )
  {
    *((_BYTE *)this + 352) = 0;
    if ( *((_BYTE *)this + 332) == 0 )
    {
      v11 = 0;
      for ( i = 0; i < *((_DWORD *)this + 42); ++i )
      {
        v13 = 112LL * i;
        v14 = v13 + *((_QWORD *)this + 23) + 32LL;
        if ( *(_DWORD *)(v14 + 72) != 0 )
        {
          if ( *(_DWORD *)(v14 + 56) != 0 )
          {
            RtlClearAllBits((PRTL_BITMAP)(v13 + *((_QWORD *)this + 23) + 32LL));
            v16 = *((ADAPTER_RENDER **)this + 1);
            v30[0] = *(_QWORD *)(v14 + 64);
            *(_QWORD *)&v31 = *(_QWORD *)(v14 + 8);
            v17 = *(unsigned int *)(v14 + 16);
            LODWORD(v32) = v32 | 1;
            *((_QWORD *)&v31 + 1) = v17;
            DirtyBitData = ADAPTER_RENDER::DdiQueryDirtyBitData(v16, (struct _DXGKARG_QUERYDIRTYBITDATA *)v30);
            v5 = DirtyBitData;
            if ( DirtyBitData < 0 )
            {
              WdLogSingleEntry1(2, DirtyBitData);
              WdLogGlobalForLineNumber = 581;
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"LiveMigrationGetDirtyBitplane DDI call failed with status 0x%I64x",
                v5,
                0,
                0,
                0,
                0);
              goto LABEL_41;
            }
          }
          else
          {
            v15 = DXGK_VIRTUAL_GPU_GPUP::EnableDirtyBitTrackingForAllocation(this, i);
            LODWORD(v5) = v15;
            if ( v15 < 0 )
            {
              WdLogSingleEntry1(3, v15);
              WdLogGlobalForLineNumber = 564;
              goto LABEL_41;
            }
            RtlSetAllBits((PRTL_BITMAP)v14);
          }
          v11 += RtlNumberOfSetBits((PRTL_BITMAP)v14);
        }
      }
      *((_BYTE *)this + 332) = 1;
      if ( v11 == 0 )
        *((_BYTE *)this + 352) = 1;
    }
    v19 = *(char **)(v10 + 8);
    v20 = *(_QWORD *)(v10 + 16);
    memset(v19, 0, v20);
    *(_DWORD *)v19 = 1;
    v21 = v19 + 4;
    v22 = v20 - 4;
    while ( v22 != 0 )
    {
      v23 = *((unsigned int *)this + 82);
      if ( (unsigned int)v23 >= *((_DWORD *)this + 42) )
        break;
      v24 = *((_QWORD *)this + 23);
      v25 = 112 * v23;
      v33 = v24;
      if ( *(_DWORD *)(112 * v23 + v24 + 104) != 0 )
      {
        v5 = 112 * v23;
        v26 = v22;
        v27 = *(_DWORD *)(v25 + v24 + 108) >> 3;
        if ( v22 >= (unsigned int)(*(_DWORD *)(v25 + v24 + 48) - v27) )
          v26 = (unsigned int)(*(_DWORD *)(v25 + v24 + 48) - v27);
        memmove(v21, (const void *)(*(_QWORD *)(v25 + v24 + 40) + 4 * v27), v26);
        *(_DWORD *)(v5 + v33 + 108) += 8 * v26;
        if ( (unsigned int)(v27 + v26) >= *(_DWORD *)(v5 + v33 + 48) )
        {
          *(_DWORD *)(v5 + v33 + 108) = 0;
          LODWORD(v5) = 0;
        }
        else
        {
          LODWORD(v5) = 261;
        }
        if ( v22 < v26 )
        {
          WdLogSingleEntry0(1);
          WdLogGlobalForLineNumber = 616;
          DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"SizeRemaining >= BytesCopied", 616, 0, 0, 0, 0);
        }
        v22 -= v26;
        v21 += v26;
        if ( (_DWORD)v5 == 0 )
          ++*((_DWORD *)this + 82);
      }
      else
      {
        *((_DWORD *)this + 82) = v23 + 1;
      }
    }
    if ( *((_DWORD *)this + 82) == *((_DWORD *)this + 42) )
    {
      *((_DWORD *)this + 82) = 0;
      *((_BYTE *)this + 332) = 0;
    }
LABEL_41:
    v4 = v5;
  }
  else
  {
    WdLogSingleEntry2(2, v2, 0);
    WdLogGlobalForLineNumber = 536;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid hBuffer (0x%I64x), returning 0x%I64x",
      v2,
      0,
      0,
      0,
      0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  return v4;
}

// ==================== 0x14023a350: DXGK_VIRTUAL_GPU_GPUP::LiveMigrationGetTransferSize(unsigned __int64 *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::LiveMigrationGetTransferSize(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rbp
  __int64 v5; // r13
  unsigned int i; // esi
  __int64 v7; // rbx
  ULONG v8; // eax
  ADAPTER_RENDER *v9; // rcx
  int DirtyBitData; // eax
  _BYTE v12[24]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v13[6]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v14; // [rsp+98h] [rbp-20h]

  *a2 = 0;
  memset(v13, 0, sizeof(v13));
  v14 = 0;
  LODWORD(v4) = 0;
  v5 = 0;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v12,
    (DXGK_VIRTUAL_GPU_GPUP *)((char *)this + 200));
  for ( i = 0; i < *((_DWORD *)this + 42); ++i )
  {
    v7 = *((_QWORD *)this + 23) + 112LL * i;
    if ( *(_DWORD *)(v7 + 104) != 0 )
    {
      if ( *(_DWORD *)(v7 + 88) != 0 )
      {
        RtlClearAllBits((PRTL_BITMAP)(v7 + 32));
        v9 = *((ADAPTER_RENDER **)this + 1);
        v13[0] = *(_QWORD *)(v7 + 96);
        v13[4] = *(_QWORD *)(v7 + 40);
        v13[5] = *(unsigned int *)(v7 + 48);
        DirtyBitData = ADAPTER_RENDER::DdiQueryDirtyBitData(v9, (struct _DXGKARG_QUERYDIRTYBITDATA *)v13);
        v4 = DirtyBitData;
        if ( DirtyBitData < 0 )
        {
          WdLogSingleEntry1(2, DirtyBitData);
          WdLogGlobalForLineNumber = 689;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"LiveMigrationGetDirtyBitplane DDI call failed with status 0x%I64x",
            v4,
            0,
            0,
            0,
            0);
          goto LABEL_12;
        }
        v8 = RtlNumberOfSetBits((PRTL_BITMAP)(v7 + 32));
      }
      else
      {
        v8 = *(_DWORD *)(v7 + 32);
      }
      *a2 += *(_QWORD *)(v7 + 56) * v8;
      v5 += *(unsigned int *)(v7 + 48);
    }
  }
  *a2 += (v5 + 0x1FFFFFF) & 0xFFFFFFFFFE000000uLL;
LABEL_12:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return (unsigned int)v4;
}

// ==================== 0x14023a4e0: DXGK_VIRTUAL_GPU_GPUP::LiveMigrationTransferDirtyContent(uint,_DXGK_GPUP_MIGRATIONTYPE,unsigned __int64 *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::LiveMigrationTransferDirtyContent(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r15
  DXGPROCESS *Current; // r14
  unsigned int v9; // ecx
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // rsi
  unsigned int v13; // edi
  unsigned int *v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rbx
  char *v19; // r12
  unsigned __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // r14
  __int64 v23; // rbx
  size_t v24; // r15
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rsi
  unsigned int v28; // ebx
  __int64 v29; // rcx
  _DWORD *v30; // rbx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // r14
  int v34; // eax
  __int64 v35; // rsi
  struct VIDMM_GLOBAL *v36; // rdx
  __int64 v38; // [rsp+28h] [rbp-49h]
  _BYTE v39[24]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v40; // [rsp+70h] [rbp-1h]
  __int128 v41; // [rsp+80h] [rbp+Fh]
  __int128 v42; // [rsp+90h] [rbp+1Fh]
  __int64 v43; // [rsp+A0h] [rbp+2Fh]
  struct VIDMM_DIRTY_BITPLANE *v44; // [rsp+D8h] [rbp+67h] BYREF

  v4 = a2;
  *a4 = 0;
  v44 = nullptr;
  v43 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v39,
    (DXGK_VIRTUAL_GPU_GPUP *)((char *)this + 200));
  Current = DXGPROCESS::GetCurrent();
  DXGPUSHLOCK::AcquireShared((DXGPROCESS *)((char *)Current + 248));
  v9 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
  if ( v9 < *((_DWORD *)Current + 74) )
  {
    v10 = *((_QWORD *)Current + 35);
    if ( (((unsigned int)v4 >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60)
      && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0 )
    {
      v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
      if ( v11 != 0 )
      {
        if ( v11 == 20 )
        {
          v12 = *(_QWORD *)(v10 + 16LL * v9);
          goto LABEL_9;
        }
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
      }
    }
  }
  v12 = 0;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((char *)Current + 248, 0);
  KeLeaveCriticalRegion();
  if ( v12 != 0 )
  {
    if ( a3 != 0 )
    {
      if ( *((_BYTE *)this + 333) == 0 )
      {
        *((_BYTE *)this + 332) = 1;
        *((_BYTE *)this + 352) = 0;
        v14 = *(unsigned int **)(v12 + 8);
        v15 = *v14;
        if ( *v14 > 1 )
        {
          v13 = 0xC000000D;
          WdLogSingleEntry2(2, v15, -1073741811);
          v38 = *v14;
          WdLogGlobalForLineNumber = 742;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Invalid Bitplane Header Version (0x%I64x), returning 0x%I64x",
            v38,
            -1073741811,
            0,
            0,
            0);
          goto LABEL_56;
        }
        if ( v15 == 1 )
        {
          v16 = 4;
        }
        else
        {
          v17 = *v14;
          v18 = v17;
          WdLogSingleEntry1(2, v17);
          WdLogGlobalForLineNumber = 1159;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Unknown Live Migration Bitplane Header Version 0x%I64x",
            v18,
            0,
            0,
            0,
            0);
          v16 = 0;
        }
        v19 = (char *)(v16 + *(_QWORD *)(v12 + 8));
        v20 = *(_QWORD *)(v12 + 16) - v16;
        while ( v20 != 0 )
        {
          v21 = *((unsigned int *)this + 82);
          if ( (unsigned int)v21 >= *((_DWORD *)this + 42) )
            break;
          v22 = *((_QWORD *)this + 23) + 112 * v21;
          if ( *(_DWORD *)(v22 + 104) != 0 )
          {
            if ( *(_DWORD *)(v22 + 108) == 0 )
              RtlClearAllBits((PRTL_BITMAP)(v22 + 32));
            v23 = *(_DWORD *)(v22 + 108) >> 3;
            v24 = (unsigned int)(*(_DWORD *)(v22 + 48) - v23);
            if ( v20 < v24 )
              v24 = v20;
            memmove((void *)(*(_QWORD *)(v22 + 40) + 4 * v23), v19, v24);
            *(_DWORD *)(v22 + 108) += 8 * v24;
            if ( (unsigned int)(v24 + v23) >= *(_DWORD *)(v22 + 48) )
            {
              *(_DWORD *)(v22 + 108) = 0;
              v25 = 0;
            }
            else
            {
              v25 = 261;
            }
            if ( v20 < v24 )
            {
              WdLogSingleEntry0(1);
              WdLogGlobalForLineNumber = 761;
              DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"SizeRemaining >= BytesCopied", 761, 0, 0, 0, 0);
            }
            v20 -= v24;
            v19 += v24;
            if ( v25 == 0 )
              ++*((_DWORD *)this + 82);
          }
          else
          {
            *((_DWORD *)this + 82) = v21 + 1;
          }
        }
        v26 = *((_DWORD *)this + 42);
        if ( *((_DWORD *)this + 82) == v26 )
        {
          *((_DWORD *)this + 82) = 0;
          v27 = 0;
          *((_BYTE *)this + 333) = 1;
          v28 = 0;
          if ( v26 == 0 )
            goto LABEL_41;
          do
          {
            v29 = *((_QWORD *)this + 23) + 32LL + 112LL * v28;
            if ( *(_DWORD *)(v29 + 72) != 0 )
              v27 += RtlNumberOfSetBits((PRTL_BITMAP)v29);
            ++v28;
          }
          while ( v28 < *((_DWORD *)this + 42) );
          if ( v27 == 0 )
LABEL_41:
            *((_BYTE *)this + 352) = 1;
        }
LABEL_42:
        v13 = 0;
        goto LABEL_56;
      }
      *((_BYTE *)this + 332) = 0;
    }
    else
    {
      memset(*(void **)(v12 + 8), 0, *(_QWORD *)(v12 + 16));
    }
    DXGK_VIRTUAL_GPU_GPUP::UpdateLiveMigrationAllocIndex(this);
    v30 = (_DWORD *)((char *)this + 328);
    v31 = *((unsigned int *)this + 82);
    if ( (_DWORD)v31 == *((_DWORD *)this + 42) )
    {
      WdLogSingleEntry0(4);
      WdLogGlobalForLineNumber = 823;
      *v30 = 0;
    }
    else
    {
      v32 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct VIDMM_DIRTY_BITPLANE **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 22) + 16LL) + 760LL) + 8LL)
                                                                                               + 1216LL))(
              *(_QWORD *)(*((_QWORD *)this + 1) + 768LL),
              112 * v31 + *((_QWORD *)this + 23) + 32LL,
              *(_QWORD *)(v12 + 16),
              &v44);
      v33 = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry1(2, v32);
        WdLogGlobalForLineNumber = 836;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VidMmCreateDirtyBitplane call failed with status 0x%I64x",
          v33,
          0,
          0,
          0,
          0);
        v13 = v33;
        goto LABEL_56;
      }
      if ( v32 == 0 )
        ++*v30;
      v34 = (*(__int64 (__fastcall **)(_QWORD, struct VIDMM_DIRTY_BITPLANE *, _QWORD, _QWORD, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 22) + 16LL) + 760LL) + 8LL) + 1232LL))(
              *(_QWORD *)(*((_QWORD *)this + 1) + 768LL),
              v44,
              a3,
              *(_QWORD *)(v12 + 32),
              a4);
      v35 = v34;
      v36 = *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 1) + 768LL);
      if ( v34 < 0 )
      {
        VIDMM_EXPORT::VidMmDestroyDirtyBitplane(
          *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 22) + 16LL) + 760LL),
          v36,
          v44);
        WdLogSingleEntry1(2, v35);
        WdLogGlobalForLineNumber = 855;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VidMmTransferDirtyContentForLiveMigration call failed with status 0x%I64x",
          v35,
          0,
          0,
          0,
          0);
        v13 = v35;
        goto LABEL_56;
      }
      VIDMM_EXPORT::VidMmDestroyDirtyBitplane(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 22) + 16LL) + 760LL),
        v36,
        v44);
      DXGK_VIRTUAL_GPU_GPUP::UpdateLiveMigrationAllocIndex(this);
      if ( *v30 != *((_DWORD *)this + 42) )
      {
        WdLogSingleEntry0(4);
        WdLogGlobalForLineNumber = 878;
        v13 = 261;
        goto LABEL_56;
      }
      WdLogSingleEntry0(4);
      WdLogGlobalForLineNumber = 871;
      *((_DWORD *)this + 82) = 0;
    }
    *((_BYTE *)this + 333) = 0;
    goto LABEL_42;
  }
  v13 = 0xC000000D;
  WdLogSingleEntry2(2, v4, -1073741811);
  WdLogGlobalForLineNumber = 724;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"Invalid hBuffer (0x%I64x), returning 0x%I64x",
    v4,
    -1073741811,
    0,
    0,
    0);
LABEL_56:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v39);
  return v13;
}

// ==================== 0x14023ab50: DXGK_VIRTUAL_GPU_GPUP::LiveMigrationWaitOnFenceID(unsigned __int64,_KEVENT *,_DXGK_GPUP_MIGRATIONTYPE) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::LiveMigrationWaitOnFenceID(
        DXGK_VIRTUAL_GPU_GPUP *this,
        __int64 a2,
        _KEVENT *a3,
        enum _DXGK_GPUP_MIGRATIONTYPE a4)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  if ( a4 == 1 && *((_BYTE *)this + 332) != 0 || *((_BYTE *)this + 352) != 0 )
    KeSetEvent(a3, 0, 0);
  else
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64, _KEVENT *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 1256LL))(
      *(_QWORD *)(*((_QWORD *)this + 1) + 768LL),
      0,
      &v4,
      1,
      a3);
}

// ==================== 0x14023abd0: DXGK_VIRTUAL_GPU_GPUP::PrepareLiveMigration(_DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *,_GPUP_MIGRATION_BUFFER *,uint *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::PrepareLiveMigration(
        DXGADAPTER ***this,
        struct _DXGKARG_GPUP_PREPARE_LIVE_MIGRATION *a2,
        struct _GPUP_MIGRATION_BUFFER *a3,
        unsigned int *a4)
{
  __int64 v8; // r8
  int v9; // eax
  unsigned __int64 v10; // r8
  int v11; // esi
  __int64 v12; // rbx
  const wchar_t *v13; // r9
  __int64 v14; // rbx
  DXGADAPTER ***v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rax
  _BYTE v19[32]; // [rsp+50h] [rbp-48h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v19, (DXGPUSHLOCK *const)(this + 25));
  v9 = ADAPTER_RENDER::DdiPrepareLiveMigration(*(this + 1), a2, v8);
  v11 = v9;
  if ( v9 >= 0 )
  {
    *((_BYTE *)this + 334) = 1;
    v14 = 0;
    while ( (unsigned int)v14 < 2 )
    {
      v15 = this + 6 * v14;
      v11 = DXGK_TRANSPORT_BUFFER::Initialize((DXGK_TRANSPORT_BUFFER *)(v15 + 29), (ADAPTER_RENDER *)*(this + 1), v10);
      if ( v11 < 0 )
      {
        WdLogSingleEntry0(2);
        v12 = 339;
        v13 = L"Failed to initialize and map Transport buffer";
        WdLogGlobalForLineNumber = 339;
        goto LABEL_8;
      }
      v16 = 3 * v14;
      *((_DWORD *)a3 + 2 * v16 + 4) = *((_DWORD *)this + 12 * v14 + 62);
      v17 = 6 * (v14 + 5);
      v14 = (unsigned int)(v14 + 1);
      *((_QWORD *)a3 + v16 + 1) = *(this + v17);
      *((_DWORD *)a3 + 2 * v16) = *((_DWORD *)v15 + 58);
    }
    *a4 = 2;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return 0;
  }
  else
  {
    v12 = v9;
    WdLogSingleEntry1(2, v9);
    v13 = L"The driver failed PrepareLiveMigration DDI call. Status: 0x%I64x";
    WdLogGlobalForLineNumber = 329;
LABEL_8:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v13, v12, 0, 0, 0, 0);
    ((void (__fastcall *)(DXGADAPTER ***, _QWORD))(*this)[32])(this, *(unsigned int *)a2);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return (unsigned int)v11;
  }
}

// ==================== 0x14023ad70: DXGK_VIRTUAL_GPU_GPUP::QueryMitigatedRangeCount(_DXGKARG_QUERYMITIGATEDRANGECOUNT *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::QueryMitigatedRangeCount(
        ADAPTER_RENDER **this,
        _DXGKARG_QUERYMITIGATEDRANGECOUNT *a2)
{
  ADAPTER_RENDER::DdiQueryMitigatedRangeCount(*(this + 1), a2);
  return 0;
}

// ==================== 0x14023ad90: DXGK_VIRTUAL_GPU_GPUP::QueryMitigatedRanges(_DXGKARG_QUERYMITIGATEDRANGES *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::QueryMitigatedRanges(
        ADAPTER_RENDER **this,
        _DXGKARG_QUERYMITIGATEDRANGES *a2)
{
  return ADAPTER_RENDER::DdiQueryMitigatedRanges(*(this + 1), a2);
}

// ==================== 0x14023adb0: DXGK_VIRTUAL_GPU_GPUP::QueryProbedBars(_DXGKARG_QUERYPROBEDBARS *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::QueryProbedBars(ADAPTER_RENDER **this, _DXGKARG_QUERYPROBEDBARS *a2)
{
  return ADAPTER_RENDER::DdiQueryProbedBars(*(this + 1), a2);
}

// ==================== 0x14023add0: DXGK_VIRTUAL_GPU_GPUP::QueryVirtualFunctionLuid(_DXGKARG_QUERYVIRTUALFUNCTIONLUID *) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::QueryVirtualFunctionLuid(
        ADAPTER_RENDER **this,
        _DXGKARG_QUERYVIRTUALFUNCTIONLUID *a2)
{
  ADAPTER_RENDER::DdiQueryVirtualFunctionLuid(*(this + 1), a2);
}

// ==================== 0x14023adf0: DXGK_VIRTUAL_GPU_GPUP::ReadVirtualFunctionConfig(_DXGKARG_READVIRTUALFUNCTIONCONFIG *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::ReadVirtualFunctionConfig(
        ADAPTER_RENDER **this,
        _DXGKARG_READVIRTUALFUNCTIONCONFIG *a2)
{
  return ADAPTER_RENDER::DdiReadVirtualFunctionConfig(*(this + 1), a2);
}

// ==================== 0x14023ae10: DXGK_VIRTUAL_GPU_GPUP::ReadVirtualFunctionConfigBlock(_DXGKARG_READVIRTUALFUNCTIONCONFIGBLOCK *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::ReadVirtualFunctionConfigBlock(
        ADAPTER_RENDER **this,
        _DXGKARG_READVIRTUALFUNCTIONCONFIGBLOCK *a2)
{
  return ADAPTER_RENDER::DdiReadVirtualFunctionConfigBlock(*(this + 1), a2);
}

// ==================== 0x14023ae30: DXGK_VIRTUAL_GPU_GPUP::ResetVirtualFunction(DXGPROCESSVMWP * *,uchar) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::ResetVirtualFunction(
        DXGK_VIRTUAL_GPU_GPUP *this,
        DXGPROCESSVMWP **a2,
        char a3)
{
  DXGPROCESS *v6; // rcx
  ADAPTER_RENDER *v7; // rcx
  _DXGKARG_RESETVIRTUALFUNCTION v9; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 156) == 0
    && *((_QWORD *)this + 12) != 0
    && DXGVIRTUALMACHINE::ResetVirtualGpu(*((DXGVIRTUALMACHINE **)this + 13)) != 0
    && a2 != nullptr )
  {
    *a2 = *((DXGPROCESSVMWP **)this + 12);
  }
  if ( a3 != 0 )
  {
    v6 = *((DXGPROCESS **)this + 12);
    if ( v6 != nullptr )
    {
      DXGPROCESS::ReleaseReference(v6);
      *((_QWORD *)this + 12) = 0;
      *((_QWORD *)this + 13) = 0;
    }
  }
  v7 = *((ADAPTER_RENDER **)this + 1);
  v9.VirtualFunctionIndex = *((_DWORD *)this + 6);
  *((_BYTE *)this + 156) = 1;
  return ADAPTER_RENDER::DdiResetVirtualFunction(v7, &v9);
}

// ==================== 0x14023aed0: DXGK_VIRTUAL_GPU_GPUP::RestoreMutableMigrationData(_DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::RestoreMutableMigrationData(
        DXGADAPTER ***this,
        struct _DXGKARG_GPUP_RESTORE_MUTABLE_MIGRATION_DATA *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiRestoreMutableMigrationData(*(this + 1), a2, a3);
}

// ==================== 0x14023aef0: DXGK_VIRTUAL_GPU_GPUP::SaveImmutableMigrationData(_DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SaveImmutableMigrationData(
        DXGK_VIRTUAL_GPU_GPUP *this,
        struct _DXGKARG_GPUP_SAVE_IMMUTABLE_MIGRATION_DATA *a2)
{
  _DWORD *v3; // r9
  unsigned int v4; // esi
  _DWORD *v5; // r10
  unsigned int v6; // r11d
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdi

  v3 = *((_DWORD **)a2 + 2);
  v4 = 16 * (*((_DWORD *)this + 42) + 1);
  if ( v3 != nullptr )
  {
    *v3 = 1;
    v5 = v3 + 4;
    v6 = 0;
    v3[2] = *(_DWORD *)(*((_QWORD *)this + 14) + 12LL);
    for ( v3[3] = *((_DWORD *)this + 42); v6 < *((_DWORD *)this + 42); v5 += 4 )
    {
      v7 = v6++;
      v5[2] = *(_DWORD *)(*((_QWORD *)this + 23) + 112 * v7 + 24);
      v5[3] = *(_DWORD *)(*((_QWORD *)this + 23) + 112 * v7 + 28);
      *(_QWORD *)v5 = *(_QWORD *)(*((_QWORD *)this + 23) + 112 * v7 + 16);
    }
    v8 = (unsigned int)((_DWORD)v5 - *((_DWORD *)a2 + 4));
    v3[1] = v8;
    **((_QWORD **)a2 + 1) -= v8;
    *((_QWORD *)a2 + 2) = v5;
  }
  v9 = ADAPTER_RENDER::DdiSaveImmutableMigrationData(*((DXGADAPTER ***)this + 1), a2, (__int64)this);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( *((_QWORD *)a2 + 2) == 0 )
      **((_QWORD **)a2 + 1) += v4;
  }
  else
  {
    WdLogSingleEntry1(2, v9);
    WdLogGlobalForLineNumber = 418;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"The driver failed SaveImmutableMigrationData DDI call. Status: 0x%I64x",
      v10,
      0,
      0,
      0,
      0);
  }
  return (unsigned int)v10;
}

// ==================== 0x14023b270: DXGK_VIRTUAL_GPU_GPUP::SaveMutableMigrationData(_DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SaveMutableMigrationData(
        DXGADAPTER ***this,
        struct _DXGKARG_GPUP_SAVE_MUTABLE_MIGRATION_DATA *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSaveMutableMigrationData(*(this + 1), a2, a3);
}

// ==================== 0x14023b290: DXGK_VIRTUAL_GPU_GPUP::SetVirtualFunctionPowerState(_DXGKARG_SETVIRTUALFUNCTIONPOWERSTATE *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SetVirtualFunctionPowerState(
        ADAPTER_RENDER **this,
        _DXGKARG_SETVIRTUALFUNCTIONPOWERSTATE *a2)
{
  return ADAPTER_RENDER::DdiSetVirtualFunctionPowerState(*(this + 1), a2);
}

// ==================== 0x14023b2b0: DXGK_VIRTUAL_GPU_GPUP::SetVirtualGpuVmBus(_DXGKARG_SETVIRTUALGPUVMBUS *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_GPUP *this,
        _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  DXGGLOBAL *Global; // rax
  __int64 v5; // rax
  DXGPROCESS *Current; // rax
  DXGPROCESS *v7; // rcx
  int v8; // eax
  __int64 v9; // rsi
  int v10; // eax
  DXGPROCESS *v11; // rax
  DXGPROCESSVMWP *v12; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  int v14; // eax
  const wchar_t *v15; // r9
  DXGVIRTUALMACHINE *v16; // rcx
  __int64 v17; // rax
  ULONG v18; // eax
  __int64 v19; // r8
  struct _EPROCESS *v21; // [rsp+20h] [rbp-108h]
  DXGPROCESS *v22; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v24[144]; // [rsp+70h] [rbp-B8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v23,
    (DXGGLOBAL *)((char *)Global + 456));
  v5 = *((_QWORD *)this + 12);
  if ( v5 == 0 )
  {
    Current = DXGPROCESS::GetCurrent();
    v22 = Current;
    v7 = Current;
    if ( Current != nullptr )
    {
      if ( (*((_DWORD *)Current + 102) & 0x80) != 0 )
      {
LABEL_8:
        v10 = *((_DWORD *)v7 + 102);
        if ( (v10 & 0x100) != 0 )
          v11 = *((DXGPROCESS **)v7 + 74);
        else
          v11 = (DXGPROCESS *)((unsigned __int64)v7 & -(__int64)((v10 & 0x80u) != 0));
        *((_QWORD *)this + 12) = v11;
        DXGPROCESS::AcquireReference(v11);
        v12 = *((DXGPROCESSVMWP **)this + 12);
        CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
        v14 = DXGPROCESSVMWP::InitializeVmwpProcess(
                v12,
                a2->VmBusHandle,
                *((DXGPROCESS **)this + 11),
                CurrentProcess,
                nullptr,
                0,
                nullptr);
        v9 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry1(2, v14);
          v15 = L"Failed to setup VM worker process: 0x%I64x";
          v21 = (struct _EPROCESS *)v9;
          WdLogGlobalForLineNumber = 223;
LABEL_13:
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v15, (__int64)v21, 0, 0, 0, 0);
          goto LABEL_27;
        }
        v16 = *(DXGVIRTUALMACHINE **)(*((_QWORD *)this + 12) + 592LL);
        *((_QWORD *)this + 13) = v16;
        LODWORD(v9) = DXGVIRTUALMACHINE::InitializeVirtualMachine(v16, nullptr, 0);
        if ( (int)v9 < 0 )
        {
          WdLogSingleEntry0(2);
          v17 = 235;
LABEL_17:
          v15 = L"Failed to initalize virtual machine";
          v21 = (struct _EPROCESS *)v17;
          WdLogGlobalForLineNumber = v17;
          goto LABEL_13;
        }
        DXGVIRTUALMACHINE::AddVirtualGpu(*((DXGVIRTUALMACHINE **)this + 13), (_LIST_ENTRY *)((char *)this + 136));
        goto LABEL_24;
      }
      DXGPROCESS::DestroyDxgProcess(Current);
      v22 = nullptr;
    }
    v8 = DXGPROCESS::CreateDxgProcess(&v22, nullptr, nullptr, a2->VmBusHandle != nullptr, nullptr);
    v9 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(6, v8);
      WdLogGlobalForLineNumber = 204;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to create DXGPROCESS for VMWP process: 0x%I64x",
        v9,
        0,
        0,
        0,
        0);
      goto LABEL_27;
    }
    v7 = v22;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(v5 + 616) == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 249;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"VMWP process failed to reset", 249, 0, 0, 0, 0);
    LODWORD(v9) = -1073741823;
    goto LABEL_27;
  }
  LODWORD(v9) = DXGVIRTUALMACHINE::InitializeVirtualMachine(*((DXGVIRTUALMACHINE **)this + 13), nullptr, 0);
  if ( (int)v9 < 0 )
  {
    WdLogSingleEntry0(2);
    v17 = 260;
    goto LABEL_17;
  }
  DXGVIRTUALMACHINE::ActivateVirtualGpu(*((DXGVIRTUALMACHINE **)this + 13));
LABEL_24:
  v18 = *((_DWORD *)this + 6);
  *((_BYTE *)this + 156) = 0;
  a2->VirtualGpuIndex = v18;
  COREADAPTERACCESS::COREADAPTERACCESS(
    (COREADAPTERACCESS *)v24,
    *(DXGADAPTER *const *)(*((_QWORD *)this + 1) + 16LL),
    nullptr);
  LODWORD(v9) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v24, nullptr);
  if ( (int)v9 >= 0 )
    LODWORD(v9) = ADAPTER_RENDER::DdiSetVirtualGpuVmBus(*((DXGADAPTER ***)this + 1), a2, v19);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
LABEL_27:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  return (unsigned int)v9;
}

// ==================== 0x14023b5f0: DXGK_VIRTUAL_GPU_GPUP::UpdateInterruptMappings(ulong,_FIOV_MSI *,_FIOV_MSI *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::UpdateInterruptMappings(
        DXGK_VIRTUAL_GPU_GPUP *this,
        unsigned int a2,
        struct _FIOV_MSI *a3,
        struct _FIOV_MSI *a4)
{
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  unsigned int v7; // ebx
  unsigned int *v10; // rdi
  unsigned __int64 v11; // rax
  void *v12; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx

  v5 = a2;
  v6 = *((void **)this + 43);
  v7 = 0;
  v10 = (unsigned int *)((char *)this + 336);
  if ( v6 != nullptr )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    *((_QWORD *)this + 43) = 0;
    *v10 = 0;
  }
  if ( (_DWORD)v5 != 0 )
  {
    v11 = 32 * v5;
    if ( !is_mul_ok(v5, 0x20u) )
      v11 = -1;
    v12 = operator new[](v11, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    *((_QWORD *)this + 43) = v12;
    if ( v12 == nullptr )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 941;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to allocate MSI-X Table Mappings",
        941,
        0,
        0,
        0,
        0);
      return 3221225495LL;
    }
    *v10 = v5;
    do
    {
      v14 = 2LL * v7;
      v15 = 32LL * v7++;
      v16 = *((_QWORD *)this + 43) + v15;
      *(_QWORD *)v16 = *((_QWORD *)a3 + v14);
      *(_DWORD *)(v16 + 8) = *((_DWORD *)a3 + 2 * v14 + 2);
      *(_QWORD *)(v16 + 16) = *((_QWORD *)a4 + v14);
      *(_DWORD *)(v16 + 24) = *((_DWORD *)a4 + 2 * v14 + 2);
    }
    while ( v7 < *v10 );
  }
  return 0;
}

// ==================== 0x14023b724: DXGK_VIRTUAL_GPU_GPUP::UpdateLiveMigrationAllocIndex(void) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::UpdateLiveMigrationAllocIndex(DXGK_VIRTUAL_GPU_GPUP *this)
{
  __int64 i; // rax
  _DWORD *v3; // rcx
  _DWORD *v4; // rdi

  for ( i = *((unsigned int *)this + 82); (unsigned int)i < *((_DWORD *)this + 42); *((_DWORD *)this + 82) = i )
  {
    v3 = (_DWORD *)(*((_QWORD *)this + 23) + 32LL + 112 * i);
    v4 = v3 + 19;
    if ( v3[18] != 0 && (unsigned int)RtlNumberOfSetBitsInRange(v3, (unsigned int)*v4, (unsigned int)(*v3 - *v4)) != 0 )
      break;
    *v4 = 0;
    i = (unsigned int)(*((_DWORD *)this + 82) + 1);
  }
}

// ==================== 0x14023b7a0: DXGK_VIRTUAL_GPU_GPUP::VirtualGpuDriverEscape(_DXGK_VIRTUALGPUDRIVERESCAPE *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::VirtualGpuDriverEscape(
        DXGK_VIRTUAL_GPU_GPUP *this,
        _DXGK_VIRTUALGPUDRIVERESCAPE *a2,
        __int64 a3)
{
  a2->PartitionId = *((_DWORD *)this + 6);
  return ADAPTER_RENDER::DdiVirtualGpuDriverEscape(*((DXGADAPTER ***)this + 1), a2, a3);
}

// ==================== 0x14023b7c0: DXGK_VIRTUAL_GPU_GPUP::WriteVirtualFunctionConfig(_DXGKARG_WRITEVIRTUALFUNCTIONCONFIG *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::WriteVirtualFunctionConfig(
        ADAPTER_RENDER **this,
        _DXGKARG_WRITEVIRTUALFUNCTIONCONFIG *a2)
{
  return ADAPTER_RENDER::DdiWriteVirtualFunctionConfig(*(this + 1), a2);
}

// ==================== 0x14023b7e0: DXGK_VIRTUAL_GPU_GPUP::WriteVirtualFunctionConfigBlock(_DXGKARG_WRITEVIRTUALFUNCTIONCONFIGBLOCK *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::WriteVirtualFunctionConfigBlock(
        ADAPTER_RENDER **this,
        _DXGKARG_WRITEVIRTUALFUNCTIONCONFIGBLOCK *a2)
{
  return ADAPTER_RENDER::DdiWriteVirtualFunctionConfigBlock(*(this + 1), a2);
}

// ==================== 0x14023b800: DXGK_VIRTUAL_GPU_GPUP::WriteVirtualizedInterrupt(_MSI_TABLE_ENTRY *,_DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::WriteVirtualizedInterrupt(
        DXGK_VIRTUAL_GPU_GPUP *this,
        struct _MSI_TABLE_ENTRY *a2,
        struct _DXGKARG_GPUP_WRITE_VIRTUALIZED_MSIX *a3)
{
  __int64 v3; // r10
  unsigned int v6; // r11d
  unsigned int i; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // [rsp+28h] [rbp-30h]

  v3 = *((_QWORD *)this + 43);
  if ( v3 != 0 )
  {
    v6 = *((_DWORD *)this + 84);
    for ( i = 0; i < v6; ++i )
    {
      v8 = 32LL * i;
      if ( *(_QWORD *)a2 == *(_QWORD *)(v8 + v3) && *((_DWORD *)a2 + 2) == *(_DWORD *)(v8 + v3 + 8) )
      {
        v9 = 32LL * i;
        *((_QWORD *)a3 + 1) = *(_QWORD *)(v9 + v3 + 16);
        *((_DWORD *)a3 + 4) = *(_DWORD *)(*((_QWORD *)this + 43) + v9 + 24);
        *((_DWORD *)a3 + 5) = *((_DWORD *)a2 + 3);
        return ADAPTER_RENDER::DdiWriteVirtualizedInterrupt(*((DXGADAPTER ***)this + 1), a3, (__int64)a3);
      }
    }
    WdLogSingleEntry2(2, *(_QWORD *)a2, *((unsigned int *)a2 + 2));
    v12 = *((unsigned int *)a2 + 2);
    v11 = *(_QWORD *)a2;
    WdLogGlobalForLineNumber = 982;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to find a valid MSI-X Mapping for entry MessageAddress 0x%I64x and MessageData 0x%I64x",
      v11,
      v12,
      0,
      0,
      0);
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 964;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"WriteVirtualizedInterrupt called without any mappings",
      964,
      0,
      0,
      0,
      0);
  }
  return 3221225485LL;
}

// ==================== 0x140405e40: DXGK_VIRTUAL_GPU_GPUP::EndLiveMigration(uint) ====================
__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::EndLiveMigration(DXGK_VIRTUAL_GPU_GPUP *this, unsigned int a2)
{
  unsigned int v4; // esi
  int v5; // eax
  __int64 v7; // rbx
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx

  v4 = 0;
  if ( *((_DWORD *)this + 42) != 0 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 5160LL) & 2;
    do
    {
      if ( v8 == 0 )
      {
        v9 = *((_QWORD *)this + 23);
        v10 = 112LL * v4;
        if ( *(_DWORD *)(v9 + v10 + 104) != 0 && *(_DWORD *)(v9 + v10 + 88) != 0 )
        {
          v11 = ADAPTER_RENDER::DdiStopDirtyTracking(*((ADAPTER_RENDER **)this + 1), *(void *const *)(v9 + v10 + 96));
          *(_DWORD *)(*((_QWORD *)this + 23) + v10 + 88) = 0;
          if ( v11 < 0 )
          {
            v12 = v11;
            WdLogSingleEntry1(2, v11);
            WdLogGlobalForLineNumber = 1014;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"DxgkDdiStopDirtyTracking failed. Status: 0x%I64x",
              v12,
              0,
              0,
              0,
              0);
          }
        }
      }
      ++v4;
    }
    while ( v4 < *((_DWORD *)this + 42) );
  }
  if ( *((_BYTE *)this + 334) != 0 )
  {
    v5 = ADAPTER_RENDER::DdiEndLiveMigration(*((ADAPTER_RENDER **)this + 1), a2);
    if ( v5 < 0 )
    {
      v7 = v5;
      WdLogSingleEntry1(2, v5);
      WdLogGlobalForLineNumber = 1025;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"DdiEndLiveMigration failed. Status: 0x%I64x",
        v7,
        0,
        0,
        0,
        0);
    }
    *((_BYTE *)this + 334) = 0;
  }
  DXGK_VIRTUAL_GPU_GPUP::DestroyLiveMigrationState(this);
  return 0;
}

// ==================== 0x140406218: DXGK_VIRTUAL_GPU_GPUP::DestroyLiveMigrationState(void) ====================
void __fastcall DXGK_VIRTUAL_GPU_GPUP::DestroyLiveMigrationState(DXGK_VIRTUAL_GPU_GPUP *this)
{
  _BYTE *v2; // rsi
  __int64 v3; // rdi

  v2 = (char *)this + 272;
  v3 = 0;
  do
  {
    if ( *v2 != 0 )
      DXGK_TRANSPORT_BUFFER::Destroy((DXGK_VIRTUAL_GPU_GPUP *)((char *)this + 48 * v3 + 232));
    v3 = (unsigned int)(v3 + 1);
    v2 += 48;
  }
  while ( (unsigned int)v3 < 2 );
  *((_DWORD *)this + 82) = 0;
  *((_WORD *)this + 166) = 0;
  *((_BYTE *)this + 334) = 0;
  *((_BYTE *)this + 352) = 0;
}

