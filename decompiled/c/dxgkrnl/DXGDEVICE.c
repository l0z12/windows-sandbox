// Binary: dxgkrnl.sys
// Group:  DXGDEVICE.c
// Functions: 15

// ==================== 0x1400678e0: DXGDEVICE::SetVirtualGpu(DXGK_VIRTUAL_GPU_PARAV *) ====================
void __fastcall DXGDEVICE::SetVirtualGpu(DXGDEVICE *this, DXGK_VIRTUAL_GPU_PARAV *a2)
{
  DXGPUSHLOCK::AcquireExclusive((DXGDEVICE *)((char *)this + 80));
  *((_QWORD *)this + 14) = a2;
  *((_QWORD *)this + 11) = 0;
  ExReleasePushLockExclusiveEx((char *)this + 80, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14019ba0c: DXGDEVICE::UnpinDirectFlipAllocationSynchronous(uint,DXGALLOCATION *,COREDEVICEACCESS *) ====================
__int64 __fastcall DXGDEVICE::UnpinDirectFlipAllocationSynchronous(
        DXGDEVICE *this,
        unsigned int a2,
        struct VIDMM_MULTI_ALLOC **a3,
        COREDEVICEACCESS *a4)
{
  unsigned int v8; // ebp
  __int64 v9; // rax
  DXGALLOCATION *v10; // r9
  unsigned __int8 IsAllocationInPresentQueue; // r14
  int v12; // eax
  const char *v13; // rdx
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  if ( VIDMM_EXPORT::VidMmIsAllocationPinned(
         *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
         *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
         a3[3]) )
  {
    v9 = *((_QWORD *)this + 2);
    v15 = 0;
    IsAllocationInPresentQueue = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                                   *(VIDMM_EXPORT **)(v9 + 760),
                                   *(struct VIDMM_GLOBAL **)(v9 + 768),
                                   a3[3],
                                   &v15);
    if ( a4 != nullptr )
      COREDEVICEACCESS::Release(a4);
    if ( IsAllocationInPresentQueue != 0 && v15 <= 1 )
    {
      v12 = VIDMM_EXPORT::VidMmWaitOnAllocationPresentQueue(
              *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
              *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
              a3[3],
              a2);
      v8 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry3(3, a3, a3[3], v12);
        WdLogGlobalForLineNumber = 7570;
      }
    }
    DXGDEVICE::TestAndSetDisplayedPrimary(this, a2, (const DXGALLOCATION *)a3, v10);
    if ( a4 != nullptr )
      COREDEVICEACCESS::AcquireSharedUncheck(a4, v13);
    VIDMM_EXPORT::VidMmUnpinAllocation(
      *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
      *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
      a3[3]);
  }
  return v8;
}

// ==================== 0x14019c224: DXGDEVICE::InsertDirectFlipResourceToRequestedPinnedList(uint,uint,DXGRESOURCEREFERENCE const *) ====================
unsigned __int8 __fastcall DXGDEVICE::InsertDirectFlipResourceToRequestedPinnedList(
        DXGDEVICE *this,
        unsigned int a2,
        unsigned int a3,
        const DXGRESOURCEREFERENCE *a4)
{
  __int64 v8; // rdi
  DXGALLOCATION *i; // rbx
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0;
LABEL_2:
  if ( (unsigned int)v8 >= a3 )
    return 1;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(*((_QWORD *)a4 + v8) + 80LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  for ( i = *(DXGALLOCATION **)(*((_QWORD *)a4 + v8) + 24LL); ; i = *((DXGALLOCATION **)i + 8) )
  {
    if ( i == nullptr )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
      v8 = (unsigned int)(v8 + 1);
      goto LABEL_2;
    }
    if ( DXGDEVICE::InsertDirectFlipAllocationToRequestedPinnedList(this, a2, i) == 0 )
      break;
  }
  WdLogSingleEntry2(3, i, *((_QWORD *)a4 + v8));
  WdLogGlobalForLineNumber = 9564;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return 0;
}

// ==================== 0x14019edf8: DXGDEVICE::TraceCloseParavirtualizedAllocation(DXGALLOCATION *) ====================
void __fastcall DXGDEVICE::TraceCloseParavirtualizedAllocation(DXGPROCESS **this, struct DXGALLOCATION *a2)
{
  unsigned int ProcessID; // eax
  int v4; // r8d
  char v5; // r10

  if ( (*((_DWORD *)a2 + 18) & 0x40000) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
  {
    ProcessID = (unsigned int)DXGPROCESS::GetProcessID(*(this + 5));
    McTemplateK0ppppppppppppq_EtwWriteTransfer(
      *((_QWORD *)*(this + 2) + 2),
      (unsigned int)&EventDestroyDeviceAllocation,
      v4,
      ProcessID,
      (char)this,
      *((_QWORD *)*(this + 2) + 2),
      v5);
  }
}

// ==================== 0x1401db21c: DXGDEVICE::RemoveDirectFlipResourceFromRequestedPinnedList(uint,uint,DXGRESOURCEREFERENCE const *) ====================
void __fastcall DXGDEVICE::RemoveDirectFlipResourceFromRequestedPinnedList(
        DXGDEVICE *this,
        unsigned int a2,
        unsigned int a3,
        const DXGRESOURCEREFERENCE *a4)
{
  __int64 i; // rsi
  DXGALLOCATION *j; // rbx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 != 0 )
  {
    for ( i = a3; i != 0; --i )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGFASTMUTEX *const)(*(_QWORD *)a4 + 80LL), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
      for ( j = *(DXGALLOCATION **)(*(_QWORD *)a4 + 24LL); j != nullptr; j = *((DXGALLOCATION **)j + 8) )
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(this, a2, j);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
      a4 = (const DXGRESOURCEREFERENCE *)((char *)a4 + 8);
    }
  }
}

// ==================== 0x140321838: DXGDEVICE::IterateDirectFlipAllocationFromRequestedPinnedList(uint,uint *,uchar *) ====================
DXGALLOCATION *__fastcall DXGDEVICE::IterateDirectFlipAllocationFromRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  DXGPUSHLOCK *v4; // rdi
  __int64 v5; // rbx
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // edx
  bool v12; // zf
  __int64 v13; // rbx
  __int64 v15; // r9
  unsigned int v16; // r8d

  v4 = (DXGPUSHLOCK *)(this + 46);
  v5 = a2;
  if ( this != (struct _KTHREAD **)-368LL && *(this + 47) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512,
      0,
      0,
      0,
      0);
  }
  KeEnterCriticalRegion();
  if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v4, 0) == 0 )
  {
    DXGPUSHLOCK::LogEvent(v4);
    ExAcquirePushLockExclusiveEx(v4, 0);
  }
  *((_QWORD *)v4 + 1) = KeGetCurrentThread();
  if ( *a4 != 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 9635;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"FALSE == *ReachedEnd", 9635, 0, 0, 0, 0);
  }
  v9 = *a3;
  v10 = v5;
  v11 = *((_DWORD *)this + v5 + 362);
  v12 = (_DWORD)v9 == v11;
  if ( (unsigned int)v9 < v11 )
  {
    v15 = (__int64)*(this + v5 + 165);
    v16 = *a3;
    do
    {
      if ( *(_QWORD *)(v15 + 8LL * v16) != 0 )
        break;
      v9 = v16 + 1;
      *a3 = v9;
      ++v16;
    }
    while ( (unsigned int)v9 < v11 );
    v12 = (_DWORD)v9 == v11;
  }
  if ( v12 )
  {
    *a4 = 1;
    v13 = 0;
  }
  else
  {
    v13 = *((_QWORD *)*(this + v5 + 165) + v9);
    if ( v13 == 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 9650;
      DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"NULL != pAllocation", 9650, 0, 0, 0, 0);
    }
    if ( *a3 != ((*(_DWORD *)(v13 + 72) >> 1) & 0x3FF) )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 9651;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"*Iterator == pAllocation->m_DirectFlipIndex",
        9651,
        0,
        0,
        0,
        0);
    }
    if ( *((_DWORD *)this + v10 + 378) == 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 9652;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"0 != m_DirectFlipAllocationCount[VidPnSourceId]",
        9652,
        0,
        0,
        0,
        0);
    }
    if ( *((_DWORD *)this + v10 + 362) == ++*a3 )
      *a4 = 1;
    if ( *(_QWORD *)(v13 + 40) == 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 9667;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"NULL != pAllocation->m_pOwningResource",
        9667,
        0,
        0,
        0,
        0);
    }
    DxgkReferenceDxgAllocation((struct DXGALLOCATION *)v13);
    DxgkReferenceDxgResource(*(struct DXGRESOURCE **)(v13 + 40));
  }
  *((_QWORD *)v4 + 1) = 0;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
  return (DXGALLOCATION *)v13;
}

// ==================== 0x14032290c: DXGDEVICE::TryRepinAllDirectFlipAllocations(void) ====================
void __fastcall DXGDEVICE::TryRepinAllDirectFlipAllocations(DXGDEVICE *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned int v4; // r12d
  unsigned int v5; // ebx
  DXGPUSHLOCK *v6; // rsi
  unsigned int v7; // edx
  bool v8; // zf
  DXGPUSHLOCK *v9; // rcx
  __int64 v10; // rsi
  bool v11; // bp
  int v12; // eax
  _BYTE v13[8]; // [rsp+50h] [rbp-48h] BYREF
  DXGPUSHLOCK *v14; // [rsp+58h] [rbp-40h]
  int v15; // [rsp+60h] [rbp-38h]

  v2 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v2 + 184)
    && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 168)) == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 7439;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      7439,
      0,
      0,
      0,
      0);
  }
  v3 = *((_QWORD *)this + 237);
  if ( v3 == 0 )
    return;
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 3168) + 96LL) == 0 )
    return;
  do
  {
    v5 = 0;
    while ( 1 )
    {
      v14 = (DXGDEVICE *)((char *)this + 368);
      v15 = 0;
      if ( this != (DXGDEVICE *)-368LL && *((struct _KTHREAD **)this + 47) == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 1512;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1512,
          0,
          0,
          0,
          0);
      }
      v6 = v14;
      KeEnterCriticalRegion();
      if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v6, 0) == 0 )
      {
        DXGPUSHLOCK::LogEvent(v6);
        ExAcquirePushLockExclusiveEx(v6, 0);
      }
      *((_QWORD *)v6 + 1) = KeGetCurrentThread();
      v15 = 2;
      v7 = *((_DWORD *)this + v4 + 362);
      v8 = v5 == v7;
      if ( v5 < v7 )
      {
        while ( *(_QWORD *)(*((_QWORD *)this + v4 + 165) + 8LL * v5) == 0 )
        {
          v8 = ++v5 == v7;
          if ( v5 >= v7 )
            goto LABEL_13;
        }
        goto LABEL_18;
      }
LABEL_13:
      if ( v8 )
        break;
LABEL_18:
      v10 = *(_QWORD *)(*((_QWORD *)this + v4 + 165) + 8LL * v5);
      if ( v10 == 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 9650;
        DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"NULL != pAllocation", 9650, 0, 0, 0, 0);
      }
      if ( v5 != ((*(_DWORD *)(v10 + 72) >> 1) & 0x3FF) )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 9651;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"*Iterator == pAllocation->m_DirectFlipIndex",
          9651,
          0,
          0,
          0,
          0);
      }
      if ( *((_DWORD *)this + v4 + 378) == 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 9652;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"0 != m_DirectFlipAllocationCount[VidPnSourceId]",
          9652,
          0,
          0,
          0,
          0);
      }
      v11 = *((_DWORD *)this + v4 + 362) == v5 + 1;
      if ( *(_QWORD *)(v10 + 40) == 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 9667;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"NULL != pAllocation->m_pOwningResource",
          9667,
          0,
          0,
          0,
          0);
      }
      DxgkReferenceDxgAllocation((struct DXGALLOCATION *)v10);
      DxgkReferenceDxgResource(*(struct DXGRESOURCE **)(v10 + 40));
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
      ++v5;
      if ( v10 != 0 )
      {
        if ( !VIDMM_EXPORT::VidMmIsAllocationPinned(
                *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                *(struct VIDMM_MULTI_ALLOC **)(v10 + 24)) )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                                                          + 200LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                  *(_QWORD *)(v10 + 24),
                  0,
                  0,
                  0,
                  0);
          if ( v12 < 0 )
          {
            WdLogSingleEntry3(3, *(_QWORD *)(v10 + 24), *(_QWORD *)(v10 + 48), v12);
            WdLogGlobalForLineNumber = 7472;
          }
        }
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v10 + 40) + 72LL));
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v10 + 88));
      }
      if ( v11 )
        goto LABEL_15;
    }
    v9 = v14;
    v15 = 0;
    *((_QWORD *)v14 + 1) = 0;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
LABEL_15:
    ++v4;
  }
  while ( v4 < *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 237) + 3168LL) + 96LL) );
}

// ==================== 0x140323fec: DXGDEVICE::UnpinDirectFlipAllocation(uint,uint,DXGALLOCATION * *,COREDEVICEACCESS *) ====================
__int64 __fastcall DXGDEVICE::UnpinDirectFlipAllocation(
        DXGDEVICE *this,
        unsigned int a2,
        __int64 a3,
        DXGALLOCATION **a4,
        COREDEVICEACCESS *a5)
{
  __int64 v5; // rbx
  __int64 i; // rdi
  DXGALLOCATION *v10; // rsi

  LODWORD(v5) = 0;
  for ( i = 0; (_DWORD)i == 0; i = 1 )
  {
    v10 = a4[i];
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                           + 1272LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
           *((_QWORD *)v10 + 3)) != 0 )
    {
      if ( *((_QWORD *)v10 + 5) == 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 7268;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"NULL != pCurrentAlloc->m_pOwningResource",
          7268,
          0,
          0,
          0,
          0);
      }
      DxgkReferenceDxgAllocation(v10);
      DxgkReferenceDxgResource(*((struct DXGRESOURCE **)v10 + 5));
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD, DXGALLOCATION *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                               + 760LL)
                                                                                   + 8LL)
                                                                       + 216LL))(
                      *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                      v10);
      if ( (int)v5 < 0 )
      {
        v5 = (int)DXGDEVICE::UnpinDirectFlipAllocationSynchronous(this, a2, (struct VIDMM_MULTI_ALLOC **)v10, a5);
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)v10 + 5) + 72LL));
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)v10 + 11);
        WdLogSingleEntry1(3, v5);
        WdLogGlobalForLineNumber = 7295;
        if ( (int)v5 < 0 )
          break;
      }
    }
  }
  return (unsigned int)v5;
}

// ==================== 0x140358290: DXGDEVICE::PinDirectFlipResources(uint,DXGRESOURCEREFERENCE const *,bool) ====================
__int64 __fastcall DXGDEVICE::PinDirectFlipResources(
        DXGDEVICE *this,
        unsigned int a2,
        const DXGRESOURCEREFERENCE *a3,
        char a4)
{
  unsigned int v4; // r12d
  ADAPTER_RENDER *v6; // rcx
  __int64 v9; // r14
  unsigned int v10; // r13d
  unsigned int v11; // r13d
  int v12; // eax
  unsigned int v13; // r9d
  __int64 v14; // rdi
  unsigned int v15; // ebx
  unsigned int v17; // ebx
  __int64 v18; // r14
  int v19; // eax
  __int64 v20; // r12
  const DXGALLOCATION *v21; // rdx
  __int64 v22; // rdx
  unsigned int v23; // ecx
  __int64 v24; // r8
  unsigned int v25; // eax
  const DXGRESOURCEREFERENCE *v26; // r12
  __int64 v27; // rbx
  unsigned int v28; // r14d
  __int64 i; // r14
  unsigned int v30; // [rsp+20h] [rbp-49h]
  _D3DDDIFORMAT v31; // [rsp+28h] [rbp-41h]
  unsigned __int64 *v32; // [rsp+30h] [rbp-39h]
  _BYTE v33[16]; // [rsp+50h] [rbp-19h] BYREF
  _DXGKARG_DESCRIBEALLOCATION v34; // [rsp+60h] [rbp-9h] BYREF
  int v35; // [rsp+D0h] [rbp+67h]
  union _LARGE_INTEGER Interval; // [rsp+E0h] [rbp+77h] BYREF

  v4 = a2;
  v6 = *((ADAPTER_RENDER **)this + 2);
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 56LL) + 136LL) - 48LL;
  v10 = *(_DWORD *)(v9 + 4);
  memset(&v34, 0, sizeof(v34));
  v11 = (v10 >> 6) & 0xF;
  v34.hAllocation = *(HANDLE *)(v9 + 16);
  v12 = ADAPTER_RENDER::DdiDescribeAllocation(v6, &v34);
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( v11 < *((_DWORD *)this + 476) )
    {
      if ( a4 == 0 || *((_DWORD *)this + 477) != 0 )
      {
        v17 = 0;
        v18 = 0;
LABEL_10:
        if ( (unsigned int)v18 >= v4 )
        {
          v23 = *((_DWORD *)this + v11 + 378);
          if ( v23 + v17 <= 0x300 )
          {
            if ( DXGDEVICE::InsertDirectFlipResourceToRequestedPinnedList(this, v11, v4, a3) != 0 )
            {
              v35 = 0;
              v25 = a2;
              if ( v4 != 0 )
              {
                v26 = a3;
                while ( (int)v14 >= 0 )
                {
                  DXGAUTOMUTEX::DXGAUTOMUTEX(
                    (DXGAUTOMUTEX *)v33,
                    (struct DXGFASTMUTEX *const)(*(_QWORD *)v26 + 80LL),
                    0);
                  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
                  v27 = *(_QWORD *)(*(_QWORD *)v26 + 24LL);
                  if ( v27 != 0 )
                  {
                    while ( (int)v14 >= 0 )
                    {
                      v28 = 0;
                      while ( 1 )
                      {
                        LODWORD(v14) = VIDMM_EXPORT::VidMmPinAllocation(
                                         *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                                         *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                                         *(struct VIDMM_MULTI_ALLOC **)(v27 + 24),
                                         nullptr,
                                         nullptr,
                                         nullptr,
                                         nullptr);
                        if ( (int)v14 >= 0 )
                          break;
                        Interval.QuadPart = -150;
                        KeDelayExecutionThread(0, 0, &Interval);
                        ++v28;
                        LODWORD(v14) = -1071775488;
                        if ( v28 >= 4 )
                          goto LABEL_33;
                      }
                      v27 = *(_QWORD *)(v27 + 64);
LABEL_33:
                      if ( v27 == 0 )
                      {
                        if ( (int)v14 >= 0 )
                          goto LABEL_39;
                        break;
                      }
                    }
                    for ( i = *(_QWORD *)(*(_QWORD *)v26 + 24LL); i != 0 && i != v27; i = *(_QWORD *)(i + 64) )
                      VIDMM_EXPORT::VidMmUnpinAllocation(
                        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                        *(struct VIDMM_MULTI_ALLOC **)(i + 24));
                  }
LABEL_39:
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
                  v26 = (const DXGRESOURCEREFERENCE *)((char *)v26 + 8);
                  v25 = a2;
                  if ( ++v35 >= a2 )
                    goto LABEL_40;
                }
              }
              else
              {
LABEL_40:
                if ( (int)v14 >= 0 )
                  return (unsigned int)v14;
              }
              DXGDEVICE::RemoveDirectFlipResourceFromRequestedPinnedList(this, v11, v25, a3);
              return (unsigned int)v14;
            }
            v15 = 0xC000009A;
            WdLogSingleEntry1(3, -1073741670);
            WdLogGlobalForLineNumber = 6978;
          }
          else
          {
            v24 = v17;
            v15 = 0xC000000D;
            WdLogSingleEntry4(3, v23, v24, 768, -1073741811);
            WdLogGlobalForLineNumber = 6963;
          }
        }
        else
        {
          v19 = DXGDEVICE::ValidateDirectFlipResource(
                  (DXGDEVICE *)*(unsigned int *)(*(_QWORD *)(*((_QWORD *)a3 + v18) + 56LL) + 132LL),
                  *((DXGRESOURCE **)a3 + v18),
                  v11,
                  v13,
                  v30,
                  v31,
                  *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + v18) + 56LL) + 132LL));
          LODWORD(v14) = v19;
          if ( v19 < 0 )
          {
            WdLogSingleEntry2(3, *((_QWORD *)a3 + v18), v19);
            WdLogGlobalForLineNumber = 6931;
            return (unsigned int)v14;
          }
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v33, (struct DXGFASTMUTEX *const)(*((_QWORD *)a3 + v18) + 80LL), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
          v20 = *((_QWORD *)a3 + v18);
          v21 = *(const DXGALLOCATION **)(v20 + 24);
          while ( 1 )
          {
            if ( v21 == nullptr )
            {
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
              v4 = a2;
              v18 = (unsigned int)(v18 + 1);
              goto LABEL_10;
            }
            if ( DXGDEVICE::IsDirectFlipAllocationRequestedPinned(this, v21) != 0 )
              break;
            v21 = *(const DXGALLOCATION **)(v22 + 64);
            ++v17;
          }
          v15 = 0xC000000D;
          WdLogSingleEntry2(3, v20, -1073741811);
          WdLogGlobalForLineNumber = 6948;
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
        }
      }
      else
      {
        v15 = 0xC0000022;
        WdLogSingleEntry1(3, -1073741790);
        WdLogGlobalForLineNumber = 6914;
      }
    }
    else
    {
      v15 = 0xC000000D;
      WdLogSingleEntry2(3, *(_QWORD *)a3, -1073741811);
      WdLogGlobalForLineNumber = 6904;
    }
    return v15;
  }
  WdLogSingleEntry4(2, v12, this, *(_QWORD *)(v9 + 16), v9);
  v32 = *(unsigned __int64 **)(v9 + 16);
  WdLogGlobalForLineNumber = 6893;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
    v14,
    (__int64)this,
    (__int64)v32,
    v9,
    0);
  return (unsigned int)v14;
}

// ==================== 0x140369170: DXGDEVICE::UnpinAllDirectFlipAllocations(uint,int,COREDEVICEACCESS *) ====================
__int64 __fastcall DXGDEVICE::UnpinAllDirectFlipAllocations(
        DXGDEVICE *this,
        unsigned int a2,
        int a3,
        COREDEVICEACCESS *a4)
{
  __int64 v4; // rsi
  DXGALLOCATION *v6; // rax
  struct _EX_RUNDOWN_REF *v7; // rdi
  __int64 v8; // rcx
  int v10; // [rsp+90h] [rbp+18h] BYREF
  COREDEVICEACCESS *v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v10 = a3;
  v4 = a2;
  if ( a2 >= *((_DWORD *)this + 476) )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 7334;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"VidPnSourceId < GetNumVidPnSources()", 7334, 0, 0, 0, 0);
  }
  if ( ADAPTER_RENDER::IsCoreResourceExclusiveOwner(*((ADAPTER_RENDER **)this + 2)) == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 7335;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      7335,
      0,
      0,
      0,
      0);
  }
  if ( DXGADAPTER::IsCoreResourceExclusiveOwner(*((DXGADAPTER **)this + 237)) == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 7336;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"GetDisplayAdapter(VidPnSourceId)->IsCoreResourceExclusiveOwner()",
      7336,
      0,
      0,
      0,
      0);
  }
  if ( *((_DWORD *)this + 116) != 1 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 7337;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"DXGDEVICECLIENT_USER == GetClientType()",
      7337,
      0,
      0,
      0,
      0);
  }
  if ( (*((_DWORD *)this + v4 + 310) & 0x100) != 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 7338;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"m_PrimaryDescription[VidPnSourceId].Pinned == FALSE",
      7338,
      0,
      0,
      0,
      0);
  }
  if ( (*((_DWORD *)this + v4 + 310) & 0x200) != 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 7339;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"m_PrimaryDescription[VidPnSourceId].DisplayModeSet == FALSE",
      7339,
      0,
      0,
      0,
      0);
  }
  LODWORD(v11) = 0;
  LOBYTE(v10) = 0;
  do
  {
    v6 = DXGDEVICE::IterateDirectFlipAllocationFromRequestedPinnedList(
           (struct _KTHREAD **)this,
           v4,
           (unsigned int *)&v11,
           (unsigned __int8 *)&v10);
    v7 = (struct _EX_RUNDOWN_REF *)v6;
    if ( v6 != nullptr )
    {
      VIDMM_EXPORT::VidMmUnpinAllocation(
        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
        *((struct VIDMM_MULTI_ALLOC **)v6 + 3));
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v7[5].Count + 72));
      ExReleaseRundownProtection(v7 + 11);
    }
  }
  while ( (_BYTE)v10 == 0 );
  v8 = *((_QWORD *)this + 237);
  if ( v8 == *(_QWORD *)(*((_QWORD *)this + 2) + 16LL) )
    ADAPTER_DISPLAY::DisableOverlayPlanes(*(ADAPTER_DISPLAY **)(v8 + 3168), v4);
  return 0;
}

// ==================== 0x14039cf20: DXGDEVICE::IsVSyncAvailable(uint) ====================
char __fastcall DXGDEVICE::IsVSyncAvailable(DXGDEVICE *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  char v4; // bl
  __int64 v5; // rdi

  v2 = *((_QWORD *)this + 237);
  v3 = a2;
  if ( v2 == 0 )
    return 1;
  v4 = 1;
  if ( *(_QWORD *)(v2 + 3168) == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 10652;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"IsDisplayAdapter()", 10652, 0, 0, 0, 0);
  }
  v5 = *(_QWORD *)(v2 + 3168);
  if ( v5 == 0 )
    return 0;
  if ( (unsigned int)v3 >= *(_DWORD *)(v5 + 96) )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 6497;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"VidPnSourceId < m_NumVidPnSources", 6497, 0, 0, 0, 0);
  }
  if ( *(_BYTE *)(4032 * v3 + *(_QWORD *)(v5 + 128) + 760) == 0 )
    return 0;
  return v4;
}

// ==================== 0x1403da568: DXGDEVICE::IsDirectFlipAllocationRequestedPinned(DXGALLOCATION const *) ====================
bool __fastcall DXGDEVICE::IsDirectFlipAllocationRequestedPinned(DXGDEVICE *this, const DXGALLOCATION *a2)
{
  __int64 v2; // r9
  __int64 v3; // r10

  v2 = (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF;
  v3 = *((_QWORD *)this + v2 + 165);
  return v3 != 0
      && ((*((_DWORD *)a2 + 18) >> 1) & 0x3FFu) < *((_DWORD *)this + v2 + 362)
      && *(_QWORD *)(v3 + 8 * (((unsigned __int64)*((unsigned int *)a2 + 18) >> 1) & 0x3FF)) == (_QWORD)a2;
}

// ==================== 0x1403e4628: DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(uint,DXGALLOCATION *) ====================
void __fastcall DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(
        DXGDEVICE *this,
        unsigned int a2,
        DXGALLOCATION *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdx
  _BYTE v7[32]; // [rsp+50h] [rbp-28h] BYREF

  v3 = a2;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v7, (DXGDEVICE *)((char *)this + 368));
  v6 = *((_QWORD *)this + v3 + 165);
  if ( v6 != 0
    && ((*((_DWORD *)a3 + 18) >> 1) & 0x3FFu) < *((_DWORD *)this + v3 + 362)
    && *(DXGALLOCATION **)(v6 + 8 * (((unsigned __int64)*((unsigned int *)a3 + 18) >> 1) & 0x3FF)) == a3 )
  {
    if ( *((_DWORD *)this + v3 + 378) == 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 9514;
      DxgkLogInternalTriageEvent(
        0,
        262146,
        -1,
        (unsigned int)L"0 != m_DirectFlipAllocationCount[VidPnSourceId]",
        9514,
        0,
        0,
        0,
        0);
    }
    *(_QWORD *)(*((_QWORD *)this + v3 + 165) + 8 * (((unsigned __int64)*((unsigned int *)a3 + 18) >> 1) & 0x3FF)) = 0;
    --*((_DWORD *)this + v3 + 378);
    *((_DWORD *)a3 + 18) &= 0xFFFFF801;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
}

// ==================== 0x1403ea024: DXGDEVICE::InsertDirectFlipAllocationToRequestedPinnedList(uint,DXGALLOCATION *) ====================
char __fastcall DXGDEVICE::InsertDirectFlipAllocationToRequestedPinnedList(
        DXGDEVICE *this,
        unsigned int a2,
        DXGALLOCATION *a3)
{
  __int64 v3; // rsi
  char v6; // bl
  unsigned int v7; // ebp
  unsigned int i; // r14d
  __int64 v10; // r14
  void *v11; // rax
  void *v12; // r12
  _BYTE v13[32]; // [rsp+50h] [rbp-48h] BYREF

  v3 = a2;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v13, (DXGDEVICE *)((char *)this + 368));
  v6 = 0;
  if ( (*((_DWORD *)a3 + 18) & 0x7FE) != 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 9415;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"0 == pAllocation->m_DirectFlipIndex", 9415, 0, 0, 0, 0);
  }
  v7 = *((_DWORD *)this + v3 + 362);
  if ( v7 != *((_DWORD *)this + v3 + 378) )
    goto LABEL_4;
  v10 = *((unsigned int *)this + v3 + 362);
  if ( v7 == 0 )
  {
    v7 = 4;
LABEL_17:
    v11 = operator new[](8LL * v7, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    v12 = v11;
    if ( v11 == nullptr )
    {
      WdLogSingleEntry1(6, v7);
      WdLogGlobalForLineNumber = 9438;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Failed to grow device primary allocation array to %d entries",
        v7,
        0,
        0,
        0,
        0);
LABEL_12:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
      return v6;
    }
    if ( (_DWORD)v10 != 0 )
    {
      memmove(v11, *((const void **)this + v3 + 165), 8 * v10);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + v3 + 165));
    }
    *((_QWORD *)this + v3 + 165) = v12;
    *((_DWORD *)this + v3 + 362) = v7;
LABEL_4:
    for ( i = 0; i < v7; ++i )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + v3 + 165) + 8LL * i) == 0 )
        break;
    }
    if ( i != v7 )
    {
      if ( *(_QWORD *)(*((_QWORD *)this + v3 + 165) + 8LL * i) != 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 9475;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"m_DirectFlipAllocation[VidPnSourceId][PinIndex] == NULL",
          9475,
          0,
          0,
          0,
          0);
      }
      if ( *((_DWORD *)this + v3 + 362) < *((_DWORD *)this + v3 + 378) )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 9476;
        DxgkLogInternalTriageEvent(
          0,
          262146,
          -1,
          (unsigned int)L"m_DirectFlipAllocationArraySize[VidPnSourceId] >= m_DirectFlipAllocationCount[VidPnSourceId]",
          9476,
          0,
          0,
          0,
          0);
      }
      v6 = 1;
      *(_QWORD *)(*((_QWORD *)this + v3 + 165) + 8LL * i) = a3;
      ++*((_DWORD *)this + v3 + 378);
      *((_DWORD *)a3 + 18) ^= ((unsigned __int16)*((_DWORD *)a3 + 18) ^ (unsigned __int16)(2 * i)) & 0x7FE;
    }
    goto LABEL_12;
  }
  v7 *= 2;
  if ( v7 <= 0x300 )
    goto LABEL_17;
  WdLogSingleEntry0(2);
  WdLogGlobalForLineNumber = 9431;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"Reached maximum number of primary allocation, rejecting this request",
    9431,
    0,
    0,
    0,
    0);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  return 0;
}

// ==================== 0x1403f1980: DXGDEVICE::ValidateDirectFlipResource(DXGRESOURCE *,uint,uint,uint,_D3DDDIFORMAT,uint) ====================
__int64 __fastcall DXGDEVICE::ValidateDirectFlipResource(
        DXGDEVICE *this,
        DXGRESOURCE *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        _D3DDDIFORMAT a6,
        unsigned int a7)
{
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // eax
  _QWORD *v10; // r8
  unsigned int v11; // ecx

  v7 = a3;
  if ( (*((_DWORD *)a2 + 1) & 1) != 0 && (v8 = *((_QWORD *)a2 + 7), v9 = 0, v8 != 0) && *(_DWORD *)(v8 + 132) == a7 )
  {
    v10 = *(_QWORD **)(v8 + 136);
    while ( 1 )
    {
      if ( v9 >= a7 )
        return 0;
      v11 = *((_DWORD *)v10 - 11);
      if ( (v11 & 0x2000) == 0 )
        break;
      if ( (_DWORD)v7 != ((v11 >> 6) & 0xF) )
      {
        WdLogSingleEntry4(3, a2, v7, ((unsigned __int64)*((unsigned int *)v10 - 11) >> 6) & 0xF, -1073741811);
        WdLogGlobalForLineNumber = 7111;
        return 3221225485LL;
      }
      v10 = (_QWORD *)*v10;
      ++v9;
    }
    WdLogSingleEntry3(3, a2, v10 - 6, -1073741811);
    WdLogGlobalForLineNumber = 7101;
  }
  else
  {
    WdLogSingleEntry2(3, a2, -1073741811);
    WdLogGlobalForLineNumber = 7088;
  }
  return 3221225485LL;
}

