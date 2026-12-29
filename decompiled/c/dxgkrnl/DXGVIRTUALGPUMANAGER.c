// Binary: dxgkrnl.sys
// Group:  DXGVIRTUALGPUMANAGER.c
// Functions: 6

// ==================== 0x14022dc9c: DXGVIRTUALGPUMANAGER::DestroyVirtualGpuManager(void) ====================
void __fastcall DXGVIRTUALGPUMANAGER::DestroyVirtualGpuManager(DXGVIRTUALGPUMANAGER *this)
{
  DXGVIRTUALGPUMANAGER *v2; // r15
  char *v3; // rbx

  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER *)((char *)this + 40));
  v2 = *((DXGVIRTUALGPUMANAGER **)this + 13);
  while ( v2 != (DXGVIRTUALGPUMANAGER *)((char *)this + 104) )
  {
    v3 = (char *)v2 - 120;
    v2 = *(DXGVIRTUALGPUMANAGER **)v2;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))(v3);
    (**(void (__fastcall ***)(char *, __int64))v3)(v3, 1);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 3));
  *((_QWORD *)this + 6) = 0;
  ExReleasePushLockExclusiveEx((char *)this + 40, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14022dd4c: DXGVIRTUALGPUMANAGER::DestroyVirtualGpuState(DXGDEVICE *) ====================
void __fastcall DXGVIRTUALGPUMANAGER::DestroyVirtualGpuState(DXGVIRTUALGPUMANAGER *this, DXGDEVICE *a2)
{
  DXGVIRTUALGPUMANAGER *v4; // rdi
  DXGDEVICE **v5; // rdx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6, (DXGVIRTUALGPUMANAGER *)((char *)this + 40), false);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v6);
  v4 = *((DXGVIRTUALGPUMANAGER **)this + 13);
  while ( v4 != (DXGVIRTUALGPUMANAGER *)((char *)this + 104) )
  {
    v5 = (DXGDEVICE **)((char *)v4 - 120);
    v4 = *(DXGVIRTUALGPUMANAGER **)v4;
    if ( a2 != nullptr )
    {
      if ( v5[22] == a2 )
        (*((void (__fastcall **)(DXGDEVICE **))*v5 + 18))(v5);
    }
    else
    {
      (*(void (__fastcall **)(DXGVIRTUALGPUMANAGER *, DXGDEVICE **))(*(_QWORD *)this + 24LL))(this, v5);
    }
  }
  if ( a2 == nullptr )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0;
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 3) = 0;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6);
}

// ==================== 0x14022e018: DXGVIRTUALGPUMANAGER::FindVirtualGpuByLuid(_LUID *) ====================
DXGK_VIRTUAL_GPU *__fastcall DXGVIRTUALGPUMANAGER::FindVirtualGpuByLuid(DXGVIRTUALGPUMANAGER *this, _LUID *a2)
{
  char *v4; // rdx
  char *i; // rcx
  char *v6; // rbx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]
  _BYTE v10[40]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (DXGVIRTUALGPUMANAGER *)((char *)this + 72));
  v4 = (char *)this + 104;
  for ( i = *((char **)this + 13); i != v4; i = *(char **)i )
  {
    v6 = i - 120;
    if ( *a2 == *(_QWORD *)(i - 92) )
      goto LABEL_6;
  }
  WdLogSingleEntry2(2, a2->HighPart, a2->LowPart);
  v6 = nullptr;
  LowPart = a2->LowPart;
  HighPart = a2->HighPart;
  WdLogGlobalForLineNumber = 2899;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"A virtual GPU with given LUID is not found: 0x%I64x 0x%I64x",
    HighPart,
    LowPart,
    0,
    0,
    0);
LABEL_6:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  return (DXGK_VIRTUAL_GPU *)v6;
}

// ==================== 0x14022e558: DXGVIRTUALGPUMANAGER::GetTargetPartitionId(uint,uint *) ====================
__int64 __fastcall DXGVIRTUALGPUMANAGER::GetTargetPartitionId(
        DXGVIRTUALGPUMANAGER *this,
        unsigned int a2,
        unsigned int *a3)
{
  unsigned int v3; // eax
  __int64 v5; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h]

  v3 = *((_DWORD *)this + 3);
  if ( a2 == 0xFFFF )
  {
    a2 = 0;
    if ( v3 != 0 )
    {
      v7 = *((_QWORD **)this + 3);
      do
      {
        if ( *v7 == 0 )
          break;
        ++a2;
        ++v7;
      }
      while ( a2 < v3 );
    }
    if ( a2 == *((_DWORD *)this + 3) )
    {
      WdLogSingleEntry0(4);
      WdLogGlobalForLineNumber = 3001;
      return 2147483674LL;
    }
  }
  else if ( a2 >= v3 )
  {
    v5 = a2;
    WdLogSingleEntry2(2, a2, v3);
    v8 = *((unsigned int *)this + 3);
    WdLogGlobalForLineNumber = 2983;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"PartitionId is greater that the number of available GPU partitions: 0x%I64x 0x%I64x",
      v5,
      v8,
      0,
      0,
      0);
    return 3221225485LL;
  }
  *a3 = a2;
  return 0;
}

// ==================== 0x14022eed8: DXGVIRTUALGPUMANAGER::NotifyVmmsProcessDestroyed(DXGPROCESS *) ====================
void __fastcall DXGVIRTUALGPUMANAGER::NotifyVmmsProcessDestroyed(DXGVIRTUALGPUMANAGER *this, DXGPROCESS *a2)
{
  char *v2; // rdi
  _QWORD **v4; // rsi
  _QWORD *v5; // rbx
  DXGPROCESS **v6; // rcx

  v2 = (char *)this + 40;
  v4 = (_QWORD **)((char *)this + 104);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER *)((char *)this + 40));
  v5 = *v4;
  while ( v5 != v4 )
  {
    v6 = (DXGPROCESS **)(v5 - 15);
    v5 = (_QWORD *)*v5;
    if ( v6[11] == a2 )
      (*((void (__fastcall **)(DXGPROCESS **))*v6 + 1))(v6);
  }
  *((_QWORD *)v2 + 1) = 0;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14022f6d8: DXGVIRTUALGPUMANAGER::ReportState(void) ====================
void __fastcall DXGVIRTUALGPUMANAGER::ReportState(DXGVIRTUALGPUMANAGER *this)
{
  _QWORD **v2; // rdi
  _QWORD *i; // rbx
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( bTracingEnabled != 0 )
  {
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
      (DXGAUTOPUSHLOCKSHARED *)v4,
      (DXGVIRTUALGPUMANAGER *)((char *)this + 40));
    v2 = (_QWORD **)((char *)this + 104);
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
      DXGK_VIRTUAL_GPU::ReportState((DXGK_VIRTUAL_GPU *)(i - 15));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  }
}

