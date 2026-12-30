// Binary: storqosflt.sys
// Group:  storqosflt.c
// Functions: 191

// ==================== 0x140001010: SqospCompleteJob ====================
__int64 __fastcall SqospCompleteJob(PVOID Entry, char a2)
{
  __int64 v2; // rax
  unsigned int v4; // esi
  __int64 v6; // r14
  LARGE_INTEGER PerformanceCounter; // rbp
  union _SLIST_HEADER *v9; // rcx
  _QWORD *i; // r12
  _QWORD *v11; // rdi
  __int64 *v12; // rax
  __int64 *v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+28h] [rbp-40h]
  _QWORD v16[3]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v17; // [rsp+48h] [rbp-20h]
  char v18; // [rsp+4Ah] [rbp-1Eh]
  int v19; // [rsp+4Bh] [rbp-1Dh]
  char v20; // [rsp+4Fh] [rbp-19h]

  v2 = *((_QWORD *)Entry + 4);
  v4 = 0;
  v19 = 0;
  v20 = 0;
  v6 = *(_QWORD *)(v2 + 8);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  FltReferenceContext((PFLT_CONTEXT)v6);
  v16[0] = v6;
  v16[1] = &Object;
  v17 = 0;
  v18 = 0;
  v16[2] = 0;
  *((LARGE_INTEGER *)Entry + 22) = PerformanceCounter;
  if ( *((_BYTE *)Entry + 129) != 0 )
  {
    if ( a2 != 0 )
    {
      *(_BYTE *)(v6 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 832));
    }
    else if ( (unsigned __int8)SqospTryAcquireDeviceLock(v6) == 0 )
    {
      v9 = (union _SLIST_HEADER *)(*(_QWORD *)(*((_QWORD *)Entry + 4) + 8LL) + 272LL);
      *((_BYTE *)Entry + 125) = 1;
      ExpInterlockedPushEntrySList(v9, (PSLIST_ENTRY)Entry + 4);
      SqospQueueDeviceTimer((PFLT_CONTEXT)v6);
      v4 = 1;
      goto LABEL_3;
    }
    v15 = &v14;
    v14 = (__int64)&v14;
    for ( i = (_QWORD *)SqospFlushDeferredJobList(v6 + 272); i != nullptr; v15 = v13 )
    {
      v11 = i - 8;
      i = (_QWORD *)*i;
      BalanceCompleteJob(v11, v16);
      v12 = v15;
      v13 = v11 + 12;
      if ( (__int64 *)*v15 != &v14 )
        __fastfail(3u);
      v13[1] = (__int64)v15;
      *v13 = (__int64)&v14;
      *v12 = (__int64)v13;
    }
    BalanceCompleteJob(Entry, v16);
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 832), *(_BYTE *)(v6 + 840));
    SqospCompleteJobsOutsideLock(&v14);
  }
  SqospDestroyJob(Entry);
LABEL_3:
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))SqospProcessJobDispatcherContext)(
    v16,
    0,
    (LARGE_INTEGER)PerformanceCounter.QuadPart);
  return v4;
}


// ==================== 0x1400011e0: SqosPostReadWrite ====================
__int64 __fastcall SqosPostReadWrite(__int64 a1, __int64 a2, void *a3, char a4)
{
  unsigned int v5; // esi
  __int64 v6; // rax
  __int64 v8; // r14
  LARGE_INTEGER PerformanceCounter; // rbp
  union _SLIST_HEADER *v11; // rcx
  _QWORD *i; // r12
  _QWORD *v13; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v17; // [rsp+28h] [rbp-40h]
  _QWORD v18[3]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v19; // [rsp+48h] [rbp-20h]
  char v20; // [rsp+4Ah] [rbp-1Eh]
  int v21; // [rsp+4Bh] [rbp-1Dh]
  char v22; // [rsp+4Fh] [rbp-19h]

  *(_QWORD *)a3 = a1;
  *(_QWORD *)(a1 + 64) = a3;
  v5 = 0;
  v6 = *((_QWORD *)a3 + 4);
  v21 = 0;
  v22 = 0;
  v8 = *(_QWORD *)(v6 + 8);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  FltReferenceContext((PFLT_CONTEXT)v8);
  v18[0] = v8;
  v18[1] = &Object;
  v19 = 0;
  v20 = 0;
  v18[2] = 0;
  *((LARGE_INTEGER *)a3 + 22) = PerformanceCounter;
  if ( *((_BYTE *)a3 + 129) != 0 )
  {
    if ( (a4 & 1) != 0 )
    {
      *(_BYTE *)(v8 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 832));
    }
    else if ( (unsigned __int8)SqospTryAcquireDeviceLock(v8) == 0 )
    {
      v11 = (union _SLIST_HEADER *)(*(_QWORD *)(*((_QWORD *)a3 + 4) + 8LL) + 272LL);
      *((_BYTE *)a3 + 125) = 1;
      ExpInterlockedPushEntrySList(v11, (PSLIST_ENTRY)a3 + 4);
      SqospQueueDeviceTimer((PFLT_CONTEXT)v8);
      v5 = 1;
      goto LABEL_3;
    }
    v17 = &v16;
    v16 = (__int64)&v16;
    for ( i = (_QWORD *)SqospFlushDeferredJobList(v8 + 272); i != nullptr; v17 = v15 )
    {
      v13 = i - 8;
      i = (_QWORD *)*i;
      BalanceCompleteJob(v13, v18);
      v14 = v17;
      v15 = v13 + 12;
      if ( (__int64 *)*v17 != &v16 )
        __fastfail(3u);
      v15[1] = (__int64)v17;
      *v15 = (__int64)&v16;
      *v14 = (__int64)v15;
    }
    BalanceCompleteJob(a3, v18);
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 832), *(_BYTE *)(v8 + 840));
    SqospCompleteJobsOutsideLock(&v16);
  }
  SqospDestroyJob(a3);
LABEL_3:
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))SqospProcessJobDispatcherContext)(
    v18,
    0,
    (LARGE_INTEGER)PerformanceCounter.QuadPart);
  return v5;
}


// ==================== 0x1400013c0: SqospStartJob ====================
__int64 __fastcall SqospStartJob(__int64 a1)
{
  __int64 v1; // rax
  void *v3; // rdi
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 v5; // rdx
  char v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rcx
  volatile signed __int32 *v9; // rax
  unsigned __int64 v10; // rbp
  __int64 v11; // rdi
  __int64 result; // rax
  bool v13; // cf
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  _QWORD v24[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+30h] [rbp-38h]
  __int16 v26; // [rsp+38h] [rbp-30h]
  char v27; // [rsp+3Ah] [rbp-2Eh]
  int v28; // [rsp+3Bh] [rbp-2Dh]
  char v29; // [rsp+3Fh] [rbp-29h]

  v1 = *(_QWORD *)(a1 + 32);
  v28 = 0;
  v29 = 0;
  v3 = *(void **)(v1 + 8);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  FltReferenceContext(v3);
  v24[0] = v3;
  v24[1] = &Object;
  v26 = 0;
  v27 = 0;
  if ( KeGetCurrentIrql() > 1u || KeAreAllApcsDisabled() != 0 )
    v25 = 0;
  else
    v25 = qword_14000D1D0 + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6);
  *(LARGE_INTEGER *)(a1 + 160) = PerformanceCounter;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  v6 = *(_BYTE *)(v5 + 4);
  if ( v6 == 4 )
  {
    *(_QWORD *)(a1 + 136) = *(_QWORD *)(v5 + 40);
    v7 = *(unsigned int *)(v5 + 24);
    goto LABEL_7;
  }
  if ( v6 == 3 )
  {
    *(_QWORD *)(a1 + 136) = *(_QWORD *)(v5 + 40);
    v7 = *(unsigned int *)(v5 + 24);
LABEL_7:
    *(_QWORD *)(a1 + 144) = v7;
    goto LABEL_8;
  }
  v7 = 0;
  if ( v6 == 13 )
  {
    if ( *(_DWORD *)(v5 + 40) == 623208 )
    {
      v21 = *(_QWORD *)(v5 + 48);
      *(_QWORD *)(a1 + 136) = *(_QWORD *)(v21 + 8);
      v7 = *(_QWORD *)(v21 + 16);
      *(_QWORD *)(a1 + 144) = v7;
    }
    if ( *(_DWORD *)(v5 + 40) == 622792 )
    {
      v22 = *(_QWORD **)(v5 + 48);
      *(_QWORD *)(a1 + 136) = *v22;
      v7 = v22[1] - *v22;
      goto LABEL_7;
    }
  }
LABEL_8:
  v8 = *(_QWORD **)(a1 + 40);
  if ( *(_BYTE *)(v8[1] + 126LL) != 0
    && v7 != 0
    && (v8[57] != 0 || v8[58] != 0)
    && (unsigned __int8)SqospLimiterStartJobInternal(a1, v24) == 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))SqospProcessJobDispatcherContext)(
      v24,
      0,
      (LARGE_INTEGER)PerformanceCounter.QuadPart);
    return 2;
  }
  else
  {
    v9 = *(volatile signed __int32 **)(a1 + 40);
    v10 = *(_QWORD *)(a1 + 160);
    v11 = *(_QWORD *)v9;
    *(_BYTE *)(a1 + 128) = 1;
    _InterlockedIncrement(v9 + 50);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 4136));
    BalanceAssignJobCost(a1);
    if ( v10 >= qword_14000D2C0 + *(_QWORD *)(v11 + 3016)
      && !_interlockedbittestandset((volatile signed __int32 *)(v11 + 2936), 0) )
    {
      BalanceCollectThroughputSample(v11, v10, v11 + 3016);
      if ( v10 - *(_QWORD *)(v11 + 2944) >= qword_14000D320 )
      {
        v13 = *(_DWORD *)(v11 + 2932) < 0x14u;
        *(_QWORD *)(v11 + 2944) = v10;
        if ( !v13 && *(_DWORD *)(v11 + 4008) >= 0x14u )
        {
          v14 = *(_QWORD *)(v11 + 2976);
          if ( v14 != 0 )
            BalanceComputeThroughputFunction(
              v11 + 3016,
              v14 * (unsigned __int64)(unsigned int)dword_14000D2E4 / 0x64,
              *(_QWORD *)(v11 + 2960));
        }
        *(_BYTE *)(v11 + 1096) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 1088));
        if ( (unsigned __int8)SqospAreExternalDeviceCostEstimatesValid(v11) != 0 )
        {
          v15 = *(_QWORD *)(v11 + 960);
        }
        else if ( *(_QWORD *)(v11 + 4032) != 0 && *(_DWORD *)(v11 + 920) != 0 )
        {
          v23 = *(_QWORD *)(v11 + 1112);
          if ( v23 == 0 )
            v23 = *(_QWORD *)(v11 + 960);
          v15 = (unsigned __int64)(v23 + *(_QWORD *)(v11 + 4032)) >> 1;
          *(_QWORD *)(v11 + 1112) = v15;
        }
        else
        {
          v15 = qword_14000D2D0;
          *(_QWORD *)(v11 + 1112) = qword_14000D2D0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 1088), *(_BYTE *)(v11 + 1096));
        v16 = qword_14000D2D8;
        if ( v15 >= qword_14000D2D8 )
        {
          v16 = v15;
          if ( v15 > qword_14000D2D0 )
            v16 = qword_14000D2D0;
        }
        v17 = v16 >> 1;
        v18 = *(_QWORD *)(v11 + 4064) - *(_QWORD *)(v11 + 2992);
        *(_QWORD *)(v11 + 2992) = *(_QWORD *)(v11 + 4064);
        if ( v18 != 0 )
        {
          v19 = *(_QWORD *)(v11 + 4152) - *(_QWORD *)(v11 + 2984);
          *(_QWORD *)(v11 + 2984) = *(_QWORD *)(v11 + 4152);
          v20 = (qword_14000D298 * (v19 / v18)) >> 16;
        }
        else
        {
          v20 = 0;
        }
        if ( 100 * v20 <= v17 )
          _interlockedbittestandreset((volatile signed __int32 *)(v11 + 2936), 1u);
        else
          _interlockedbittestandset((volatile signed __int32 *)(v11 + 2936), 1u);
        if ( *(_DWORD *)(v11 + 924) != 0 )
        {
          *(_QWORD *)(v11 + 3000) = v17;
          *(_QWORD *)(v11 + 3008) = 100 * v20;
        }
      }
      _interlockedbittestandreset((volatile signed __int32 *)(v11 + 2936), 0);
    }
    if ( *(_DWORD *)(v11 + 1152) == 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 1152), 4, 3) == 3 )
      BalanceUpdateCostEstimatesInternal(v11, v10);
    if ( (*(_DWORD *)(v11 + 2936) & 2) != 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))SqospProcessJobDispatcherContext)(
                 v24,
                 a1,
                 (LARGE_INTEGER)PerformanceCounter.QuadPart);
      if ( a1 == 0 )
        return 2;
    }
    else
    {
      *(LARGE_INTEGER *)(a1 + 168) = PerformanceCounter;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))SqospProcessJobDispatcherContext)(
        v24,
        0,
        (LARGE_INTEGER)PerformanceCounter.QuadPart);
      return 0;
    }
  }
  return result;
}


// ==================== 0x140001870: SqospProcessJobDispatcherContext ====================
__int64 __fastcall SqospProcessJobDispatcherContext(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbp
  unsigned int v7; // esi
  _QWORD *i; // r14
  _QWORD *v10; // rdx
  LARGE_INTEGER *v11; // rdi
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(volatile signed __int32 **)a1;
  v7 = 2;
  if ( *(_QWORD *)a1 != 0 )
  {
    if ( *(_BYTE *)(a1 + 24) != 0 )
    {
      SqospLimiterProcessQueue(*(PVOID *)a1);
      v3 = *(volatile signed __int32 **)a1;
    }
    if ( *(_BYTE *)(a1 + 25) != 0 || a2 != 0 )
    {
      v12 = 0;
      v7 = SqospProcessBalancerQueue(a1, a2, a3, &v12);
      if ( v12 == 0 )
      {
LABEL_7:
        FltReleaseContext(*(PFLT_CONTEXT *)a1);
        *(_QWORD *)a1 = 0;
        goto LABEL_8;
      }
      v3 = *(volatile signed __int32 **)a1;
    }
    if ( ClientPort != nullptr
      && *((_DWORD *)v3 + 47) == 2
      && MEMORY[0xFFFFF78000000008] >= *((_QWORD *)v3 + 537)
      && !_interlockedbittestandset(v3 + 1040, 0)
      && (unsigned __int8)SqospQueueStatsWorkItem((PFLT_CONTEXT)v3) == 0 )
    {
      _interlockedbittestandreset(v3 + 1040, 0);
    }
    goto LABEL_7;
  }
LABEL_8:
  if ( *(_QWORD *)(a1 + 16) != 0 && *(_BYTE *)(a1 + 26) != 0 )
  {
    for ( i = (_QWORD *)((__int64 (*)(void))DvRemoveOrderedWorkQueue)();
          i != nullptr;
          i = (_QWORD *)DvRemoveOrderedWorkQueue(*(_QWORD *)(a1 + 16)) )
    {
      do
      {
        v10 = i;
        v11 = (LARGE_INTEGER *)(i - 14);
        i = (_QWORD *)*i;
        *v10 = 0;
        v11[21] = KeQueryPerformanceCounter(nullptr);
        SqospDispatchDeferredJob(v11);
      }
      while ( i != nullptr );
    }
  }
  return v7;
}


// ==================== 0x1400019e0: BalanceUpdateStatsForStartingJob ====================
bool __fastcall BalanceUpdateStatsForStartingJob(__int64 a1)
{
  volatile signed __int32 *v1; // rax
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  bool v5; // cf
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rtt
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rax

  v1 = *(volatile signed __int32 **)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 160);
  v3 = *(_QWORD *)v1;
  *(_BYTE *)(a1 + 128) = 1;
  _InterlockedIncrement(v1 + 50);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 4136));
  BalanceAssignJobCost(a1);
  if ( v2 >= qword_14000D2C0 + *(_QWORD *)(v3 + 3016)
    && !_interlockedbittestandset((volatile signed __int32 *)(v3 + 2936), 0) )
  {
    BalanceCollectThroughputSample(v3, v2, v3 + 3016);
    if ( v2 - *(_QWORD *)(v3 + 2944) >= qword_14000D320 )
    {
      v5 = *(_DWORD *)(v3 + 2932) < 0x14u;
      *(_QWORD *)(v3 + 2944) = v2;
      if ( !v5 && *(_DWORD *)(v3 + 4008) >= 0x14u )
      {
        v6 = *(_QWORD *)(v3 + 2976);
        if ( v6 != 0 )
          BalanceComputeThroughputFunction(
            v3 + 3016,
            v6 * (unsigned __int64)(unsigned int)dword_14000D2E4 / 0x64,
            *(_QWORD *)(v3 + 2960));
      }
      *(_BYTE *)(v3 + 1096) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1088));
      if ( (unsigned __int8)SqospAreExternalDeviceCostEstimatesValid(v3) != 0 )
      {
        v7 = *(_QWORD *)(v3 + 960);
      }
      else if ( *(_QWORD *)(v3 + 4032) != 0 && *(_DWORD *)(v3 + 920) != 0 )
      {
        v14 = *(_QWORD *)(v3 + 1112);
        if ( v14 == 0 )
          v14 = *(_QWORD *)(v3 + 960);
        v7 = (unsigned __int64)(v14 + *(_QWORD *)(v3 + 4032)) >> 1;
        *(_QWORD *)(v3 + 1112) = v7;
      }
      else
      {
        v7 = qword_14000D2D0;
        *(_QWORD *)(v3 + 1112) = qword_14000D2D0;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 1088), *(_BYTE *)(v3 + 1096));
      v8 = qword_14000D2D8;
      if ( v7 >= qword_14000D2D8 )
      {
        v8 = v7;
        if ( v7 > qword_14000D2D0 )
          v8 = qword_14000D2D0;
      }
      v9 = v8 >> 1;
      v10 = *(_QWORD *)(v3 + 4064) - *(_QWORD *)(v3 + 2992);
      *(_QWORD *)(v3 + 2992) = *(_QWORD *)(v3 + 4064);
      if ( v10 != 0 )
      {
        v11 = *(_QWORD *)(v3 + 4152) - *(_QWORD *)(v3 + 2984);
        *(_QWORD *)(v3 + 2984) = *(_QWORD *)(v3 + 4152);
        v12 = (qword_14000D298 * (v11 / v10)) >> 16;
      }
      else
      {
        v12 = 0;
      }
      v13 = 100 * v12;
      if ( v13 <= v9 )
        _interlockedbittestandreset((volatile signed __int32 *)(v3 + 2936), 1u);
      else
        _interlockedbittestandset((volatile signed __int32 *)(v3 + 2936), 1u);
      if ( *(_DWORD *)(v3 + 924) != 0 )
      {
        *(_QWORD *)(v3 + 3000) = v9;
        *(_QWORD *)(v3 + 3008) = v13;
      }
    }
    _interlockedbittestandreset((volatile signed __int32 *)(v3 + 2936), 0);
  }
  if ( *(_DWORD *)(v3 + 1152) == 3 && _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 1152), 4, 3) == 3 )
    BalanceUpdateCostEstimatesInternal(v3, v2);
  return (*(_DWORD *)(v3 + 2936) & 2) != 0;
}


// ==================== 0x140001c80: BalanceAssignJobCost ====================
void __fastcall BalanceAssignJobCost(__int64 a1)
{
  __int64 *v2; // rcx
  unsigned __int64 v3; // r14
  __int64 v4; // rsi
  char v5; // al
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx

  v2 = *(__int64 **)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 144);
  v4 = *v2;
  if ( v3 != 0 )
  {
    v3 = (v3 + 511) >> 9;
    v5 = 1;
    _InterlockedExchange64(
      v2 + 32,
      (*(_QWORD *)(a1 + 136) >> 9) - _InterlockedExchange64(v2 + 31, v3 + (*(_QWORD *)(a1 + 136) >> 9)));
  }
  else
  {
    v5 = 0;
  }
  *(_BYTE *)(a1 + 127) = v5;
  *(_BYTE *)(v4 + 1096) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1088));
  v6 = *(_QWORD *)(v4 + 1224);
  v7 = *(_QWORD *)(v4 + 1120);
  if ( v6 != 0 )
    v7 += *(_QWORD *)(v4 + 1144) * *(_QWORD *)(v4 + 1248) / v6;
  if ( *(_BYTE *)(a1 + 127) != 0 )
    v7 += *(_QWORD *)(v4 + 1128);
  v8 = *(_QWORD *)(v4 + 1136) * v3 + v7;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1088), *(_BYTE *)(v4 + 1096));
  if ( v8 > 0 )
  {
    if ( (unsigned __int64)v8 > 0xEE6B2800 )
      v8 = 4000000000LL;
    *(_QWORD *)(a1 + 152) = v8;
  }
  else
  {
    *(_QWORD *)(a1 + 152) = 1;
  }
}


// ==================== 0x140001da0: SqospDestroyJob ====================
void __fastcall SqospDestroyJob(_BYTE *Entry)
{
  __int64 Context; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdi

  if ( Entry[128] != 0
    && (unsigned __int8)BalanceUpdateStatsForCompletedJob() != 0
    && ClientPort != nullptr
    && *(_DWORD *)(**((_QWORD **)Entry + 5) + 188LL) == 2 )
  {
    SqospSetVolumeStatsTimer();
  }
  Context = *(_QWORD *)(*((_QWORD *)Entry + 5) + 8LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Context + 12), 0xFFFFFFFF) == 1 )
  {
    if ( *(_BYTE *)(Context + 125) != 0 )
    {
      if ( KeGetCurrentIrql() > 1u )
        FltQueueGenericWorkItem(
          FltWorkItem,
          Filter,
          SqospClientRemovalWorkItemRoutine,
          DelayedWorkQueue,
          (PVOID)Context);
      else
        SqospRemoveClient((PVOID)Context);
    }
    else
    {
      SqospCleanupClient((PVOID)Context);
    }
  }
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Entry + 4) + 8LL) + 144LL);
  v4 = v3 + ((unsigned __int64)(unsigned int)(*((_DWORD *)Entry + 30) + 1) << 7);
  if ( *(_BYTE *)(v4 + 176) == 0 )
    PplpLazyInitializeLookasideList(v3, v4 + 64);
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), Entry);
}


// ==================== 0x140001ec0: BalanceUpdateStatsForCompletedJob ====================
bool __fastcall BalanceUpdateStatsForCompletedJob(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r11
  __int64 v7; // r11

  v2 = a1[21];
  if ( v2 != 0 )
  {
    v3 = a1[20];
  }
  else
  {
    v2 = a1[20];
    a1[21] = v2;
    v3 = v2;
  }
  v4 = a1[22];
  if ( v4 == 0 )
  {
    a1[22] = v2;
    v4 = v2;
  }
  v5 = a1[5];
  _InterlockedAdd64((volatile signed __int64 *)(v5 + 232), v4 - v3);
  _InterlockedAdd64((volatile signed __int64 *)(v5 + 240), a1[22] - a1[21]);
  _InterlockedAdd64(
    (volatile signed __int64 *)(v5 + 216),
    (unsigned __int64)((1LL << dword_14000D2A4) - 1 + a1[18]) >> dword_14000D2A4);
  _InterlockedAdd64((volatile signed __int64 *)(v5 + 224), (unsigned __int64)(a1[18] + 1023LL) >> 10);
  _InterlockedIncrement64((volatile signed __int64 *)(v5 + 208));
  if ( a1[22] >= (unsigned __int64)(qword_14000D318 + *(_QWORD *)(v5 + 328))
    && !_interlockedbittestandset((volatile signed __int32 *)(v5 + 320), 0) )
  {
    BalanceUpdateFlowAverageStats(v5, a1[22]);
    _interlockedbittestandreset((volatile signed __int32 *)(v7 + 320), 0);
  }
  BalanceUpdateDeviceStats(*(_QWORD *)a1[5], a1);
  _InterlockedDecrement((volatile signed __int32 *)(a1[5] + 200LL));
  return _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1[5] + 4136LL), 0xFFFFFFFF) == 0;
}


// ==================== 0x140002000: BalanceUpdateDeviceStats ====================
unsigned __int64 __fastcall BalanceUpdateDeviceStats(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int32 v6; // ecx
  unsigned __int32 v7; // eax
  unsigned __int64 result; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  int v11; // r9d
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  __int64 v17; // r11
  __int64 v18; // r11
  __int64 v19; // r11
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned int v26; // eax

  v2 = a1;
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 4144), *(_QWORD *)(a2 + 176) - *(_QWORD *)(a2 + 160));
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 4152), *(_QWORD *)(a2 + 176) - *(_QWORD *)(a2 + 168));
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 4040), *(_QWORD *)(a2 + 152));
  _InterlockedAdd64(
    (volatile signed __int64 *)(a1 + 4088),
    (unsigned __int64)((1LL << dword_14000D2A4) + *(_QWORD *)(a2 + 144) - 1LL) >> dword_14000D2A4);
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 4112), (unsigned __int64)(*(_QWORD *)(a2 + 144) + 1023LL) >> 10);
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 4064));
  if ( *(_DWORD *)(a1 + 1152) == 2 )
  {
    v4 = (unsigned __int64)(*(_QWORD *)(a2 + 144) + 511LL) >> 9;
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1184));
    if ( v4 != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 1200), v4);
      if ( *(_BYTE *)(a2 + 127) != 0 )
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1192));
      v5 = _InterlockedExchange64((volatile __int64 *)(a1 + 1176), *(_QWORD *)(a2 + 40));
      if ( v5 != 0 && *(_QWORD *)(a2 + 40) != v5 )
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1208));
    }
    v6 = *(_DWORD *)(a1 + 4136);
    v7 = *(_DWORD *)(v2 + 1264);
    if ( v6 < v7 )
      _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1264), v6, v7);
    if ( v6 < *(_DWORD *)(v2 + 1256) )
      _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1152), 0, 2);
  }
  if ( *(_DWORD *)(v2 + 1152) == 0
    && *(_QWORD *)(a2 + 176) >= (unsigned __int64)(qword_14000D2F0 + *(_QWORD *)(v2 + 1168))
    && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1152), 1, 0) == 0 )
  {
    v9 = 4;
    v10 = *(_QWORD *)(a2 + 176) - *(_QWORD *)(v2 + 1272);
    if ( v10 < qword_14000D2F8 )
      v11 = (unsigned int)(*(_DWORD *)(v2 + 1268) - 4) * (qword_14000D2F8 - v10) / qword_14000D2F8 + 4;
    else
      v11 = 4;
    v12 = 60 * v11 / 0x64u;
    if ( *(_DWORD *)(v2 + 4136) >= v12 )
    {
      v13 = v2 + 1184;
      do
      {
        v13 += 8;
        _InterlockedExchange64((volatile __int64 *)(v13 - 8), 0);
        --v9;
      }
      while ( v9 != 0 );
      _InterlockedExchange64((volatile __int64 *)(v2 + 1176), 0);
      v14 = *(_QWORD *)(a2 + 176);
      *(_DWORD *)(v2 + 1264) = *(_DWORD *)(v2 + 4136);
      *(_QWORD *)(v2 + 1160) = v14;
      *(_DWORD *)(v2 + 1256) = v12;
      *(_DWORD *)(v2 + 1260) = v11;
      _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1152), 2, 1);
    }
    else
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1152), 0, 1);
    }
  }
  result = *(unsigned int *)(v2 + 1152);
  if ( (_DWORD)result == 2 && *(_QWORD *)(a2 + 176) >= (unsigned __int64)(qword_14000D2E8 + *(_QWORD *)(v2 + 1160)) )
  {
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1152), 1, 2);
    if ( (_DWORD)result == 2 )
    {
      v23 = *(_QWORD *)(v2 + 4064) - *(_QWORD *)(v2 + 1280);
      *(_QWORD *)(v2 + 1280) = *(_QWORD *)(v2 + 4064);
      if ( v23 != 0 )
      {
        v24 = *(_QWORD *)(v2 + 4152) - *(_QWORD *)(v2 + 1288);
        *(_QWORD *)(v2 + 1288) = *(_QWORD *)(v2 + 4152);
        v25 = (qword_14000D298 * (v24 / v23)) >> 16;
      }
      else
      {
        v25 = 0;
      }
      if ( 100 * v25 >= qword_14000D2D8 / 0xAuLL )
      {
        *(_QWORD *)(v2 + 1216) = (*(_QWORD *)(a2 + 176) - *(_QWORD *)(v2 + 1160)) * (0x3B9ACA00uLL / qword_14000D2C0);
        v26 = *(_DWORD *)(v2 + 1264);
        if ( v26 > *(_DWORD *)(v2 + 1260) )
        {
          *(_DWORD *)(v2 + 1268) = v26;
          *(_QWORD *)(v2 + 1272) = *(_QWORD *)(a2 + 176);
        }
        result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1152), 3, 1);
      }
      else
      {
        result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1152), 0, 1);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 176) >= (unsigned __int64)(qword_14000D310 + *(_QWORD *)(v2 + 2952))
    && !_interlockedbittestandset((volatile signed __int32 *)(v2 + 2936), 0) )
  {
    v15 = *(_QWORD *)(v2 + 2952);
    result = *(_QWORD *)(a2 + 176);
    if ( result >= v15 + qword_14000D310 )
    {
      v16 = (result - v15) / qword_14000D310;
      BalanceUpdateMovingAverage(v16, v2 + 4040);
      BalanceUpdateMovingAverage(v16, v17 + 4064);
      BalanceUpdateMovingAverage(v16, v18 + 4088);
      result = BalanceUpdateMovingAverage(v16, v19 + 4112);
      v20 = *(_QWORD *)(v2 + 4080);
      *(_QWORD *)(v2 + 2952) = *(_QWORD *)(a2 + 176);
      if ( v20 != 0 )
      {
        result = *(_QWORD *)(v2 + 4056) / v20;
        *(_QWORD *)(v2 + 2960) = result;
      }
      v21 = *(_QWORD *)(v2 + 4104);
      if ( v21 != 0 )
      {
        result = *(_QWORD *)(v2 + 4056) / v21;
        *(_QWORD *)(v2 + 2968) = result;
      }
      if ( *(_DWORD *)(v2 + 2932) > 0x14u )
      {
        v22 = *(_QWORD *)(v2 + 2968);
        if ( v22 != 0 )
        {
          result = 0x3B9ACA00 / v22;
          *(_QWORD *)(v2 + 2976) = 0x3B9ACA00 / v22;
        }
      }
    }
    _interlockedbittestandreset((volatile signed __int32 *)(v2 + 2936), 0);
  }
  return result;
}


// ==================== 0x1400024a0: BalanceUpdateFlowAverageStats ====================
__int64 __fastcall BalanceUpdateFlowAverageStats(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  __int64 v4; // rdx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rtt
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  bool v12; // cf
  __int64 v13; // rax
  __int64 i; // rdx

  v2 = qword_14000D318;
  v4 = *(_QWORD *)(a1 + 328);
  result = v4 + qword_14000D318;
  if ( a2 >= v4 + qword_14000D318 )
  {
    *(_QWORD *)(a1 + 328) = a2;
    v6 = a2 - v4;
    v7 = (a2 - v4) / v2;
    v8 = (*(_QWORD *)(a1 + 232) - *(_QWORD *)(a1 + 344)) << 10;
    *(_QWORD *)(a1 + 344) = *(_QWORD *)(a1 + 232);
    *(_DWORD *)(a1 + 376) = v8 / (a2 - v4);
    v9 = qword_14000D2C0 * (*(_QWORD *)(a1 + 216) - *(_QWORD *)(a1 + 336));
    *(_QWORD *)(a1 + 336) = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a1 + 360) = v9 / (a2 - v4);
    v10 = qword_14000D2C0 * (*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 352));
    *(_QWORD *)(a1 + 352) = *(_QWORD *)(a1 + 224);
    v11 = 0;
    v12 = *(_DWORD *)(a1 + 376) < 0x398u;
    *(_QWORD *)(a1 + 368) = v10 / v6;
    if ( !v12 )
      v11 = *(_QWORD *)(a1 + 360) < *(_QWORD *)(a1 + 448);
    if ( (unsigned int)v7 >= 0xF )
    {
      *(_DWORD *)(a1 + 392) = 0;
      *(_QWORD *)(a1 + 384) = 0;
    }
    else if ( (_DWORD)v7 != 0 )
    {
      v13 = *(_QWORD *)(a1 + 384);
      for ( i = (unsigned int)v7; i != 0; --i )
      {
        if ( (v13 & 0x4000) != 0 )
          --*(_DWORD *)(a1 + 392);
        v13 *= 2;
      }
      *(_QWORD *)(a1 + 384) = v13;
    }
    result = v11 | *(_DWORD *)(a1 + 384) & 0x7FFF;
    *(_DWORD *)(a1 + 392) += v11;
    *(_QWORD *)(a1 + 384) = result;
  }
  return result;
}


// ==================== 0x1400025f0: BalanceUpdateMovingAverage ====================
__int64 __fastcall BalanceUpdateMovingAverage(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a2[2];
  v3 = a1 * v2;
  v4 = *a2 - a2[1];
  v3 >>= 5;
  a2[1] = *a2;
  result = v4 + v2 - v3;
  if ( v3 > v2 )
    result = v4;
  a2[2] = result;
  return result;
}


// ==================== 0x140002630: SqospProcessBalancerQueue ====================
__int64 __fastcall SqospProcessBalancerQueue(_QWORD *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rbx
  unsigned int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rdx
  _QWORD *v12; // r15
  int started; // eax
  char v14; // di
  union _SLIST_HEADER *v16; // rcx
  _QWORD *v17; // rcx
  _QWORD v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a1;
  v9 = 2;
  if ( (unsigned __int8)SqospTryAcquireDeviceLock(*a1) != 0 )
  {
    v18[1] = v18;
    v18[0] = v18;
    ((void (__fastcall *)(__int64, __int64, _QWORD *, _QWORD *))SqospFlushDeferredJobCompletions)(v4, v10, a1, v18);
    v12 = (_QWORD *)SqospFlushDeferredJobList(v4 + 256);
    while ( v12 != nullptr )
    {
      v17 = v12 - 6;
      v12 = (_QWORD *)*v12;
      SqospStartJobLocked(v17, v11, a1);
    }
    if ( a2 != 0 )
    {
      started = SqospStartJobLocked(a2, v11, a1);
      if ( started != 0 )
      {
        if ( started != 1 )
          v9 = 1;
      }
      else
      {
        *(_QWORD *)(a2 + 168) = a3;
        v9 = 0;
      }
    }
    v14 = SqospCheckVolumeStatsLocked(v4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 832), *(_BYTE *)(v4 + 840));
    SqospCompleteJobsOutsideLock(v18);
    if ( v14 != 0 )
      SqospQueueVolumeStatsNotification(v4);
    if ( a2 != 0 && v9 == 1 )
      SqospDestroyJob((_BYTE *)a2);
    *a4 = 0;
  }
  else
  {
    if ( a2 != 0 )
    {
      v16 = (union _SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL) + 256LL);
      *(_BYTE *)(a2 + 124) = 1;
      ExpInterlockedPushEntrySList(v16, (PSLIST_ENTRY)(a2 + 48));
    }
    SqospQueueDeviceTimer((PFLT_CONTEXT)v4);
    *a4 = 1;
  }
  return v9;
}


// ==================== 0x1400027c0: SqospTryAcquireDeviceLock ====================
char __fastcall SqospTryAcquireDeviceLock(__int64 a1)
{
  KIRQL v3; // bl

  if ( *(_DWORD *)(a1 + 832) != 0 )
    return 0;
  v3 = KfRaiseIrql(2u);
  if ( KeTryToAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832)) != 0 )
  {
    *(_BYTE *)(a1 + 840) = v3;
    return 1;
  }
  else
  {
    KeLowerIrql(v3);
    return 0;
  }
}


// ==================== 0x140002860: SqospCompleteJobsOutsideLock ====================
void __fastcall SqospCompleteJobsOutsideLock(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // rax
  __int64 *v4; // rcx
  __int64 *v5; // rax
  struct _FLT_CALLBACK_DATA *v6; // rsi

  v1 = *a1;
  if ( (__int64 **)(*a1)[1] != a1 )
    goto LABEL_11;
  v3 = (__int64 *)*v1;
  if ( *(__int64 **)(*v1 + 8) != v1 )
    goto LABEL_11;
  *a1 = v3;
  v3[1] = (__int64)a1;
  if ( v1 != (__int64 *)a1 )
  {
    while ( 1 )
    {
      v4 = v1 - 12;
      v1 = *a1;
      if ( (__int64 **)(*a1)[1] != a1 )
        break;
      v5 = (__int64 *)*v1;
      if ( *(__int64 **)(*v1 + 8) != v1 )
        break;
      *a1 = v5;
      v5[1] = (__int64)a1;
      v6 = (struct _FLT_CALLBACK_DATA *)*v4;
      if ( *((_BYTE *)v4 + 132) != 0 )
      {
        SqospDestroyJob(v4);
        FltCompletePendedPreOperation(v6, FLT_PREOP_COMPLETE, nullptr);
      }
      else
      {
        SqospDestroyJob(v4);
        FltCompletePendedPostOperation(v6);
      }
      if ( v1 == (__int64 *)a1 )
        return;
    }
LABEL_11:
    __fastfail(3u);
  }
}


// ==================== 0x140002920: SqospFlushDeferredJobCompletions ====================
_QWORD *__fastcall SqospFlushDeferredJobCompletions(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *result; // rax
  _QWORD *i; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // rdi

  result = (_QWORD *)SqospFlushDeferredJobList(a1 + 272);
  for ( i = result; i != nullptr; *(_QWORD *)(a4 + 8) = v9 )
  {
    v8 = i - 8;
    i = (_QWORD *)*i;
    BalanceCompleteJob(v8, a3);
    result = *(_QWORD **)(a4 + 8);
    v9 = v8 + 12;
    if ( *result != a4 )
      __fastfail(3u);
    *v9 = a4;
    v9[1] = result;
    *result = v9;
  }
  return result;
}


// ==================== 0x1400029b0: SqospFlushDeferredJobList ====================
_QWORD *__fastcall SqospFlushDeferredJobList(union _SLIST_HEADER *a1)
{
  PSLIST_ENTRY v1; // rdx
  _QWORD *result; // rax
  _QWORD *p_Next; // rcx

  v1 = ExpInterlockedFlushSList(a1);
  for ( result = nullptr; v1 != nullptr; result = p_Next )
  {
    p_Next = &v1->Next;
    v1 = v1->Next;
    *p_Next = result;
  }
  return result;
}


// ==================== 0x1400029f0: SqospCheckVolumeStatsLocked ====================
char __fastcall SqospCheckVolumeStatsLocked(__int64 a1)
{
  unsigned __int64 v3; // rbp
  __int64 *v4; // r15
  __int64 *v5; // rsi
  __int64 v6; // rdi
  KIRQL v7; // al
  bool v8; // zf
  __int64 *i; // rcx
  int v10; // eax

  if ( *(_BYTE *)(a1 + 185) != 0 || ClientPort == nullptr || *(_DWORD *)(a1 + 188) != 2 )
    return 0;
  v3 = MEMORY[0xFFFFF78000000008];
  if ( *(_BYTE *)(a1 + 4312) == 0
    && MEMORY[0xFFFFF78000000008] >= (unsigned __int64)(*(_QWORD *)(a1 + 4304) + 40000000LL) )
  {
    v4 = (__int64 *)(a1 + 896);
    v5 = *(__int64 **)(a1 + 896);
    *(_BYTE *)(a1 + 4312) = 1;
    if ( v5 != (__int64 *)(a1 + 896) )
    {
      do
      {
        v6 = *(v5 - 2);
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
        v8 = (*(_DWORD *)(v6 + 132) & 0xFFFFFFFD) == 0;
        *(_BYTE *)(v6 + 8) = v7;
        if ( v8 )
        {
          *(_DWORD *)(v6 + 128) = 0;
          *(_QWORD *)(v6 + 200) = 0;
          *(_QWORD *)(v6 + 208) = 0;
          *(_QWORD *)(v6 + 216) = 0;
          BalanceSetFlowMinimumIoRate(v5 - 3, 0);
          v5[54] = 0;
          _InterlockedExchange64(v5 + 60, 0);
          v5[55] = 0;
          _InterlockedExchange64(v5 + 61, 0);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v6, *(_BYTE *)(v6 + 8));
        v5 = (__int64 *)*v5;
      }
      while ( v5 != v4 );
    }
  }
  if ( v3 < *(_QWORD *)(a1 + 4296) )
    return 0;
  *(_DWORD *)(a1 + 4316) = 632;
  for ( i = *(__int64 **)(a1 + 896); i != (__int64 *)(a1 + 896); i = (__int64 *)*i )
  {
    v10 = *((unsigned __int16 *)i + 16) + 1160;
    *((_BYTE *)i + 416) = 1;
    *(_DWORD *)(a1 + 4316) += v10;
  }
  *(_QWORD *)(a1 + 4296) = v3 + 40000000;
  return 1;
}


// ==================== 0x140002b90: SqospStartJobLocked ====================
__int64 __fastcall SqospStartJobLocked(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // zf

  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 924LL) != 0 )
    return BalanceStartJob(a1, a3);
  v4 = *(_BYTE *)(a1 + 124) == 0;
  *(_BYTE *)(a1 + 126) = 1;
  if ( !v4 )
    SqospQueueJobForDispatch(a1, a3);
  return 2;
}


// ==================== 0x140002be0: BalanceStartJob ====================
__int64 __fastcall BalanceStartJob(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  __int64 v5; // rbx
  __int64 *v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r10
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  bool v15; // sf

  v3 = *(_QWORD *)(a1 + 160);
  v5 = **(_QWORD **)(a1 + 40);
  *(_BYTE *)(a1 + 129) = 1;
  if ( v3 - *(_QWORD *)(v5 + 1008) > qword_14000D300 )
  {
    v10 = qword_14000D308;
    v11 = *(_QWORD **)(v5 + 896);
    *(_QWORD *)(v5 + 1008) = v3;
    while ( v11 != (_QWORD *)(v5 + 896) )
    {
      if ( v3 > v10 + v11[21] )
      {
        v12 = (_QWORD *)v11[13];
        if ( v12 != v11 + 13 && v3 > v10 + v12[11] )
        {
          *(_QWORD *)(v5 + 992) = 1;
          *(_QWORD *)(v5 + 968) = 0;
          break;
        }
      }
      v11 = (_QWORD *)*v11;
    }
  }
  if ( *(_QWORD *)(v5 + 1112) != 0
    && *(_QWORD *)(v5 + 1088) == 0
    && KeTryToAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 1088)) != 0 )
  {
    v13 = *(_QWORD *)(v5 + 1112);
    *(_BYTE *)(v5 + 1096) = 2;
    if ( v13 != 0 )
    {
      BalanceSetLatencyTarget(v5);
      *(_QWORD *)(v5 + 1112) = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 1088), *(_BYTE *)(v5 + 1096));
  }
  if ( *(_BYTE *)(v5 + 184) != 0 )
  {
    *(_QWORD *)(a1 + 152) = 0;
    goto LABEL_11;
  }
  v6 = *(__int64 **)(a1 + 40);
  if ( *(_QWORD *)(v5 + 936) >= *(_QWORD *)(v5 + 968) )
  {
    if ( v6[20] < 0 && (v6[22] <= 0 || (unsigned __int64)v6[23] > *(_QWORD *)(v5 + 1032)) )
    {
      v8 = a2;
      v15 = *(_QWORD *)(v5 + 944) - v6[21] < 0;
      v9 = a1;
      if ( v15 )
        return 2 - (unsigned int)((unsigned __int8)BalanceDelayJob(a1, a2) != 0);
LABEL_12:
      BalanceIssueJob(v9, v8);
      return 0;
    }
LABEL_11:
    v8 = a2;
    v9 = a1;
    goto LABEL_12;
  }
  if ( v6[22] > 0 )
  {
    v14 = v6[23];
    if ( *(_QWORD *)(v5 + 1032) - v14 < 0 )
      *(_QWORD *)(v5 + 1032) = v14;
  }
  else if ( v6[20] < 0 && *(_QWORD *)(v5 + 944) - v6[21] < 0 )
  {
    BalanceAdvanceIssueLine(v5, v6[21] - *(_QWORD *)(v5 + 944));
  }
  BalanceIssueJob(a1, a2);
  if ( *(_QWORD *)(v5 + 936) >= *(_QWORD *)(v5 + 968) )
    BalanceSetLowerThreshold(v5);
  return 0;
}


// ==================== 0x140002e50: BalanceIssueJob ====================
void __fastcall BalanceIssueJob(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r11
  bool v5; // zf
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // r10
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rcx

  v2 = *(_QWORD **)(a1 + 40);
  v5 = *(_BYTE *)(a1 + 132) == 0;
  v6 = (_QWORD *)*v2;
  if ( v5 )
  {
    v7 = (_QWORD *)v2[17];
    v8 = (_QWORD *)(a1 + 80);
    if ( (_QWORD *)*v7 != v2 + 16 )
      __fastfail(3u);
    *v8 = v2 + 16;
    *(_QWORD *)(a1 + 88) = v7;
    *v7 = v8;
    v2[17] = v8;
    v6[117] += *(_QWORD *)(a1 + 152);
    v9 = *(_QWORD *)(a1 + 152);
    *(_BYTE *)(a1 + 131) = 1;
    if ( v9 != 0 )
    {
      v10 = v2[20];
      v11 = (unsigned __int64)(v6[123] * v9) / v2[59];
      if ( v11 > 0x3FFFFFFFFFFFFFFFLL )
        v11 = 0x3FFFFFFFFFFFFFFFLL;
      if ( v10 < 0 )
      {
        v13 = v2[21];
        v14 = v2[20];
        v15 = v6[123] * v6[125] / v2[59] - v14;
        if ( v15 > 0x3FFFFFFFFFFFFFFFLL )
          v15 = 0x3FFFFFFFFFFFFFFFLL;
        v16 = v6[118];
        v17 = v2[21];
        if ( v16 > v13 && v16 - v13 > 0xEE6B2800 )
          v17 = v16 - 4000000000u;
        v10 = v14 + v15;
        v2[21] = v17 + v15;
      }
      v12 = v2[22];
      v2[20] = v10 - v11;
      if ( v12 > 0 )
      {
        v2[22] = v12 - ((unsigned __int64)((1LL << dword_14000D2A4) - 1 + *(_QWORD *)(a1 + 144)) >> dword_14000D2A4);
        v2[23] += (unsigned __int64)((1LL << dword_14000D2A4) - 1 + *(_QWORD *)(a1 + 144)) >> dword_14000D2A4;
      }
    }
    if ( *(_BYTE *)(a1 + 124) != 0 )
      SqospQueueJobForDispatch(a1, a2);
  }
}


// ==================== 0x140003010: BalanceCollectThroughputSample ====================
void __fastcall BalanceCollectThroughputSample(_QWORD *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rax
  unsigned int v12; // eax

  v3 = *a3;
  if ( a2 >= *a3 + qword_14000D2C0 )
  {
    *a3 = a2;
    v5 = a1[519];
    v6 = v5 - a3[1];
    v7 = a2 - v3;
    a3[1] = v5;
    v8 = a1[508];
    v9 = v8 - a3[3];
    a3[3] = v8;
    v10 = a1[511] - a3[2];
    a3[2] = a1[511];
    if ( v9 != 0 )
    {
      v11 = (v6 << 10) / v7;
      if ( v11 >= 0x400 )
      {
        a3[2 * *((unsigned int *)a3 + 249) + 4] = v11;
        a3[2 * (unsigned int)(*((_DWORD *)a3 + 249))++ + 5] = v10 * qword_14000D2C0 / v7;
        if ( *((_DWORD *)a3 + 249) >= 0x3Cu )
          *((_DWORD *)a3 + 249) = 0;
        v12 = *((_DWORD *)a3 + 248);
        if ( v12 < 0x3C )
          *((_DWORD *)a3 + 248) = v12 + 1;
      }
    }
  }
}


// ==================== 0x140003100: BalanceCompleteJob ====================
unsigned __int64 __fastcall BalanceCompleteJob(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // r10
  __int64 v4; // rdi
  _QWORD *v5; // rbx
  unsigned __int64 result; // rax
  __int64 v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rax

  v2 = *(_QWORD **)(a1 + 40);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 176);
  v5 = (_QWORD *)*v2;
  v2[24] = v4;
  if ( *(_BYTE *)(a1 + 131) != 0 )
  {
    BalanceDeIssueJob();
  }
  else if ( *(_BYTE *)(a1 + 130) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 80);
    v8 = (_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v7 + 8) != a1 + 80 || (_QWORD *)*(v9 = *(_QWORD **)(a1 + 88)) != v8 )
      __fastfail(3u);
    *v9 = v7;
    *(_QWORD *)(v7 + 8) = v9;
    *v8 = 0;
    v10 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 88) = 0;
    v5[119] -= v10;
  }
  if ( v5[117] < v5[124] )
    BalanceIssueBalancedJobs(v5, v3);
  result = v4 - v5[128];
  if ( result >= qword_14000D2C0 )
    return BalanceResetReservedIoCounts(v5, v4);
  return result;
}


// ==================== 0x1400031d0: BalanceDeIssueJob ====================
__int64 __fastcall BalanceDeIssueJob(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 80);
  v2 = **(_QWORD **)(a1 + 40);
  v3 = (_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(v1 + 8) != a1 + 80 || (_QWORD *)*(v4 = *(_QWORD **)(a1 + 88)) != v3 )
    __fastfail(3u);
  *v4 = v1;
  *(_QWORD *)(v1 + 8) = v4;
  *v3 = 0;
  result = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(v2 + 936) -= result;
  return result;
}


// ==================== 0x140003220: BalanceComputeThroughputFunction ====================
unsigned __int64 __fastcall BalanceComputeThroughputFunction(__int64 a1, __int64 a2)
{
  double v3; // xmm8_8
  double v4; // xmm7_8
  __int64 v5; // rdi
  unsigned int i; // ebx
  double v7; // xmm6_8
  __int64 *v8; // r8
  __int64 j; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  double v12; // xmm3_8
  double v13; // xmm3_8
  double v14; // xmm4_8
  double v15; // xmm6_8
  __int64 v16; // r10
  __int64 v17; // r11
  double v18; // xmm0_8
  double v19; // xmm1_8
  double v20; // xmm1_8
  unsigned __int64 v21; // rcx
  unsigned __int64 result; // rax
  __int64 v23; // rax
  __int64 v24; // rax

  if ( a2 < 0 )
    v3 = (double)(a2 & 1 | ((unsigned __int64)a2 >> 1)) + (double)(a2 & 1 | ((unsigned __int64)a2 >> 1));
  else
    v3 = (double)a2;
  v4 = *(double *)(a1 + 1000);
  if ( v4 <= 0.0 )
    v4 = 1.0;
  v5 = *(unsigned int *)(a1 + 992);
  for ( i = 0; i < 0x28; ++i )
  {
    v7 = 0.0;
    if ( (_DWORD)v5 != 0 )
    {
      v8 = (__int64 *)(a1 + 40);
      for ( j = v5; j != 0; --j )
      {
        v10 = *(v8 - 1);
        if ( v10 != 0 )
        {
          v11 = *v8;
          if ( *v8 != 0 )
          {
            if ( v10 < 0 )
            {
              v23 = *(v8 - 1) & 1 | ((unsigned __int64)*(v8 - 1) >> 1);
              v12 = (double)v23 + (double)v23;
            }
            else
            {
              v12 = (double)v10;
            }
            v13 = v12 * 0.0009765625;
            if ( v11 < 0 )
            {
              v24 = *v8 & 1 | ((unsigned __int64)*v8 >> 1);
              v14 = (double)v24 + (double)v24;
            }
            else
            {
              v14 = (double)v11;
            }
            v7 = v7
               + -(((v3 - v14) * v13 - v14 * v4) / (v13 + v4) * (v13 / (v13 + v4) + v13 / (v13 + v4)))
               * (v3
                / (v13 + v4));
          }
        }
        v8 += 2;
      }
    }
    v15 = v7 * v4 / (v3 * v3);
    if ( v15 == 0.0 )
      break;
    v4 = fmax(0.5, v4 - v15 * 0.5);
  }
  *(double *)(a1 + 1000) = v4;
  v18 = (BalanceSqrt() - 1.0) * v4 * 0.5;
  *(double *)(v16 + 1008) = v18;
  if ( v17 < 0 )
    v19 = (double)(v17 & 1 | ((unsigned __int64)v17 >> 1)) + (double)(v17 & 1 | ((unsigned __int64)v17 >> 1));
  else
    v19 = (double)v17;
  v20 = v19 * v18;
  v21 = 0;
  if ( v20 >= 9.223372036854776e18 )
  {
    v20 = v20 - 9.223372036854776e18;
    if ( v20 < 9.223372036854776e18 )
      v21 = 0x8000000000000000uLL;
  }
  result = v21 + (__int64)v20;
  *(_QWORD *)(v16 + 1016) = result;
  return result;
}


// ==================== 0x1400034d0: SqospAllocateStreamHandleContext ====================
__int64 __fastcall SqospAllocateStreamHandleContext(__int64 a1, PFLT_CONTEXT *a2)
{
  struct _FLT_INSTANCE *v3; // rcx
  NTSTATUS InstanceContext; // ebx
  __int64 v6; // rbp
  __int64 v7; // rsi
  KIRQL v8; // al
  _QWORD *v9; // rcx
  _QWORD *v10; // rdi
  PFLT_CONTEXT ReturnedContext; // [rsp+60h] [rbp+8h] BYREF
  PFLT_CONTEXT Context; // [rsp+70h] [rbp+18h] BYREF

  v3 = *(struct _FLT_INSTANCE **)(a1 + 24);
  Context = nullptr;
  ReturnedContext = nullptr;
  InstanceContext = FltGetInstanceContext(v3, &Context);
  if ( InstanceContext < 0
    || (InstanceContext = FltAllocateContext(*(PFLT_FILTER *)(a1 + 8), 0x10u, 0x28u, (POOL_TYPE)512, &ReturnedContext)) < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        11,
        &WPP_ae3ccfdf805e365e0adb9cb69959577f_Traceguids,
        (unsigned int)InstanceContext);
    }
    if ( ReturnedContext != nullptr )
      FltReleaseContext(ReturnedContext);
  }
  else
  {
    FltInitializePushLock((PULONG_PTR)ReturnedContext);
    FltReferenceContext(Context);
    *((_QWORD *)ReturnedContext + 1) = Context;
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Context + 22) + 12LL));
    *((_QWORD *)ReturnedContext + 2) = *((_QWORD *)Context + 22);
    *((_BYTE *)ReturnedContext + 32) = byte_14000D2AB;
    v6 = *((_QWORD *)ReturnedContext + 2);
    v7 = *((_QWORD *)ReturnedContext + 1);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6);
    v9 = *(_QWORD **)(v6 + 104);
    *(_BYTE *)(v6 + 8) = v8;
    while ( v9 != (_QWORD *)(v6 + 104) )
    {
      v10 = v9 - 5;
      if ( *(v9 - 5) == v7 )
        goto LABEL_6;
      v9 = (_QWORD *)*v9;
    }
    v10 = nullptr;
LABEL_6:
    KeReleaseSpinLock((PKSPIN_LOCK)v6, v8);
    *((_QWORD *)ReturnedContext + 3) = v10;
    *a2 = ReturnedContext;
    ReturnedContext = nullptr;
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)InstanceContext;
}


// ==================== 0x1400036b0: SqospCleanupStreamHandleContext ====================
void __fastcall SqospCleanupStreamHandleContext(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  __int64 Context; // rdi
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 != 0 && *(_BYTE *)(v3 + 124) == 0 && *(_BYTE *)(a1 + 32) == 0 )
    {
      *(_BYTE *)(v1 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 832));
      --*(_DWORD *)(*(_QWORD *)(a1 + 8) + 916LL);
      BalanceUpdateDeviceMode(*(_QWORD *)(a1 + 8));
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 8) + 832LL), *(_BYTE *)(*(_QWORD *)(a1 + 8) + 840LL));
    }
  }
  Context = *(_QWORD *)(a1 + 16);
  if ( Context != 0 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Context + 12), 0xFFFFFFFF) == 1 )
    {
      if ( *(_BYTE *)(Context + 125) != 0 )
      {
        if ( KeGetCurrentIrql() > 1u )
          FltQueueGenericWorkItem(
            FltWorkItem,
            Filter,
            SqospClientRemovalWorkItemRoutine,
            DelayedWorkQueue,
            (PVOID)Context);
        else
          SqospRemoveClient((PVOID)Context);
      }
      else
      {
        SqospCleanupClient((PVOID)Context);
      }
    }
    *(_QWORD *)(a1 + 16) = 0;
  }
  v5 = *(void **)(a1 + 8);
  if ( v5 != nullptr )
  {
    FltReleaseContext(v5);
    *(_QWORD *)(a1 + 8) = 0;
  }
}


// ==================== 0x1400037f0: SqospCreateJob ====================
_QWORD *__fastcall SqospCreateJob(__int64 a1, _QWORD *a2)
{
  int LockArray_high; // esi
  __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL);
  v6 = v5 + ((unsigned __int64)(unsigned int)(LockArray_high + 1) << 7);
  if ( *(_BYTE *)(v6 + 176) == 0 )
    PplpLazyInitializeLookasideList(v5, v6 + 64);
  result = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 64));
  v8 = result;
  if ( result != nullptr )
  {
    memset(result, 0, 0xC0u);
    v8[4] = a1;
    *v8 = a2;
    *((_DWORD *)v8 + 30) = LockArray_high;
    a2[7] = 0;
    a2[6] = 0;
    a2[8] = v8;
    FltAcquirePushLockSharedEx(v8[4], 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8[4] + 16LL) + 12LL));
    v9 = v8[4];
    v8[5] = *(_QWORD *)(v9 + 24);
    FltReleasePushLockEx(v9, 0);
    return v8;
  }
  return result;
}


// ==================== 0x1400038e0: SqospLookupFlow ====================
KSPIN_LOCK *__fastcall SqospLookupFlow(PKSPIN_LOCK SpinLock, __int64 a2, char a3)
{
  KIRQL v6; // dl
  KSPIN_LOCK *i; // rax
  KSPIN_LOCK *v8; // rbx

  v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_BYTE *)SpinLock + 8) = v6;
  for ( i = (KSPIN_LOCK *)SpinLock[13]; ; i = (KSPIN_LOCK *)*i )
  {
    if ( i == SpinLock + 13 )
    {
      v8 = nullptr;
      KeReleaseSpinLock(SpinLock, v6);
      goto LABEL_8;
    }
    v8 = i - 5;
    if ( *(i - 5) == a2 )
      break;
  }
  KeReleaseSpinLock(SpinLock, v6);
  if ( v8 != nullptr )
    return v8;
LABEL_8:
  if ( a3 != 0 )
    return v8;
  return (KSPIN_LOCK *)SqospCreateFlow(SpinLock);
}


// ==================== 0x140003990: SqospFindFlow ====================
_QWORD *__fastcall SqospFindFlow(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD *)(a1 + 104);
  for ( i = *(_QWORD **)(a1 + 104); i != v2; i = (_QWORD *)*i )
  {
    result = i - 5;
    if ( *(i - 5) == a2 )
      return result;
  }
  return nullptr;
}


// ==================== 0x1400039c0: SqospReleaseClient ====================
NTSTATUS __fastcall SqospReleaseClient(volatile signed __int32 *Entry)
{
  NTSTATUS result; // eax

  result = _InterlockedExchangeAdd(Entry + 3, 0xFFFFFFFF);
  if ( result == 1 )
  {
    if ( *((_BYTE *)Entry + 125) != 0 )
    {
      if ( KeGetCurrentIrql() > 1u )
        return FltQueueGenericWorkItem(
                 FltWorkItem,
                 Filter,
                 SqospClientRemovalWorkItemRoutine,
                 DelayedWorkQueue,
                 (PVOID)Entry);
      else
        return SqospRemoveClient((PVOID)Entry);
    }
    else
    {
      return SqospCleanupClient((PVOID)Entry);
    }
  }
  return result;
}


// ==================== 0x140003a40: SqospAddRefClient ====================
void __fastcall SqospAddRefClient(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
}


// ==================== 0x140003a50: RtlUnicodeStringValidateSrcWorker ====================
NTSTATUS __stdcall RtlUnicodeStringValidateSrcWorker(
        PCUNICODE_STRING SourceString,
        wchar_t **ppszSrc,
        size_t *pcchSrcLength,
        const size_t cchMax,
        ULONG dwFlags)
{
  NTSTATUS result; // eax
  unsigned __int16 *v6; // rcx
  unsigned __int64 *v7; // r10
  _QWORD *v8; // r11

  *ppszSrc = nullptr;
  *pcchSrcLength = 0;
  result = RtlUnicodeStringValidateWorker(SourceString, (const size_t)ppszSrc, (ULONG)pcchSrcLength);
  if ( result >= 0 && v6 != nullptr )
  {
    *v8 = *((_QWORD *)v6 + 1);
    *v7 = (unsigned __int64)*v6 >> 1;
  }
  return result;
}


// ==================== 0x140003a90: SqospCopyUnicodeString ====================
__int64 __fastcall SqospCopyUnicodeString(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  __int64 Length; // rdx
  __int64 result; // rax
  unsigned int v6; // esi

  Length = SourceString->Length;
  if ( (_WORD)Length == 0xFFFE )
    return 3221225734LL;
  LOWORD(Length) = Length + 2;
  result = SqospAllocateUnicodeString(DestinationString, Length);
  v6 = result;
  if ( (int)result >= 0 )
  {
    RtlUnicodeStringCopy(DestinationString, SourceString);
    return v6;
  }
  return result;
}


// ==================== 0x140003b00: SqospAllocateUnicodeString ====================
__int64 __fastcall SqospAllocateUnicodeString(__int64 a1, unsigned __int16 a2)
{
  _WORD *Pool2; // rax

  if ( (unsigned __int16)(a2 - 1) > 0xFFFDu )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_b8a405419f5733ac566e8c3690148060_Traceguids, 3221225485LL);
    }
    return 3221225485LL;
  }
  else
  {
    Pool2 = (_WORD *)ExAllocatePool2(64, a2, 1179865427);
    if ( Pool2 != nullptr )
    {
      *Pool2 = 0;
      *(_QWORD *)(a1 + 8) = Pool2;
      *(_WORD *)(a1 + 2) = a2;
      *(_WORD *)a1 = 0;
      return 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_b8a405419f5733ac566e8c3690148060_Traceguids, 3221225626LL);
      }
      return 3221225626LL;
    }
  }
}


// ==================== 0x140003bf0: RtlUnicodeStringValidateDestWorker ====================
NTSTATUS __stdcall RtlUnicodeStringValidateDestWorker(
        PCUNICODE_STRING DestinationString,
        wchar_t **ppszDest,
        size_t *pcchDest,
        size_t *pcchDestLength,
        const size_t cchMax,
        ULONG dwFlags)
{
  NTSTATUS result; // eax
  unsigned __int16 *v9; // rcx
  unsigned __int64 *v10; // r11

  *ppszDest = nullptr;
  *pcchDest = 0;
  if ( pcchDestLength != nullptr )
    *pcchDestLength = 0;
  result = RtlUnicodeStringValidateWorker(DestinationString, (const size_t)ppszDest, (ULONG)pcchDest);
  if ( result >= 0 && v9 != nullptr )
  {
    *ppszDest = *((wchar_t **)v9 + 1);
    *pcchDest = (unsigned __int64)v9[1] >> 1;
    if ( v10 != nullptr )
      *v10 = (unsigned __int64)*v9 >> 1;
  }
  return result;
}


// ==================== 0x140003c60: RtlUnicodeStringCopy ====================
NTSTATUS __stdcall RtlUnicodeStringCopy(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  ULONG v2; // r8d
  NTSTATUS result; // eax
  size_t v6; // rdx
  __int64 v7; // rcx
  ULONG v8; // r8d
  __int64 v9; // rbx
  NTSTATUS v10; // r8d
  unsigned __int64 v11; // r10
  __int64 v12; // r11
  PWSTR Buffer; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rbx

  result = RtlUnicodeStringValidateWorker(DestinationString, (const size_t)SourceString, v2);
  if ( result >= 0 && v7 != 0 )
  {
    v9 = *(_QWORD *)(v7 + 8);
  }
  else
  {
    v9 = 0;
    if ( result < 0 )
      return result;
  }
  v10 = RtlUnicodeStringValidateWorker(SourceString, v6, v8);
  if ( v10 >= 0 && SourceString != nullptr )
  {
    Buffer = SourceString->Buffer;
    v14 = (unsigned __int64)SourceString->Length >> 1;
    goto LABEL_8;
  }
  Buffer = (PWSTR)v11;
  v14 = v11;
  if ( v10 >= 0 )
  {
LABEL_8:
    v10 = v11;
    if ( v12 != 0 )
    {
      v15 = v9 - (_QWORD)Buffer;
      while ( v14 != 0 )
      {
        --v14;
        *(PWSTR)((char *)Buffer + v15) = *Buffer;
        LOWORD(v11) = v11 + 1;
        ++Buffer;
        if ( --v12 == 0 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_12:
      if ( v14 != 0 )
        v10 = -2147483643;
    }
  }
  result = v10;
  DestinationString->Length = 2 * v11;
  return result;
}


// ==================== 0x140003d20: RtlUnicodeStringValidateWorker ====================
NTSTATUS __stdcall RtlUnicodeStringValidateWorker(PCUNICODE_STRING SourceString, const size_t cchMax, ULONG dwFlags)
{
  USHORT Length; // dx
  USHORT MaximumLength; // r8

  Length = SourceString->Length;
  if ( (SourceString->Length & 1) != 0 )
    return -1073741811;
  MaximumLength = SourceString->MaximumLength;
  if ( (MaximumLength & 1) != 0
    || Length > MaximumLength
    || MaximumLength == 0xFFFF
    || SourceString->Buffer == nullptr && (Length != 0 || MaximumLength != 0) )
  {
    return -1073741811;
  }
  else
  {
    return 0;
  }
}


// ==================== 0x140003d70: RtlWideCharArrayCopyWorker ====================
NTSTATUS __stdcall RtlWideCharArrayCopyWorker(
        wchar_t *pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        const wchar_t *pszSrc,
        size_t cchSrcLength)
{
  NTSTATUS v6; // ebx
  size_t v7; // r11
  signed __int64 v8; // rcx

  v6 = 0;
  v7 = 0;
  if ( cchDest != 0 )
  {
    v8 = (char *)pszDest - (char *)pszSrc;
    while ( cchSrcLength != 0 )
    {
      --cchSrcLength;
      *(const wchar_t *)((char *)pszSrc + v8) = *pszSrc;
      ++v7;
      ++pszSrc;
      if ( --cchDest == 0 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( cchSrcLength != 0 )
      v6 = -2147483643;
  }
  *pcchNewDestLength = v7;
  return v6;
}


// ==================== 0x140003dd0: PplpGenericAllocateFunction ====================
PVOID __fastcall PplpGenericAllocateFunction(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PLOOKASIDE_LIST_EX Lookaside)
{
  return ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)Lookaside[1].L.ListHead.Alignment);
}


// ==================== 0x140003df0: PplpGenericFreeFunction ====================
void __fastcall PplpGenericFreeFunction(PVOID Buffer, PLOOKASIDE_LIST_EX Lookaside)
{
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)Lookaside[1].L.ListHead.Alignment, Buffer);
}


// ==================== 0x140003e20: SqospGetStreamHandleContextClient ====================
__int64 __fastcall SqospGetStreamHandleContextClient(__int64 a1)
{
  __int64 v2; // rbx

  FltAcquirePushLockSharedEx(a1, 0);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 12LL));
  v2 = *(_QWORD *)(a1 + 16);
  FltReleasePushLockEx(a1, 0);
  return v2;
}


// ==================== 0x140003e70: SqospQueueJobForDispatch ====================
int __fastcall SqospQueueJobForDispatch(__int64 a1, __int64 a2)
{
  union _SLIST_HEADER *v4; // rcx
  signed __int64 v5; // rax
  signed __int64 *v6; // rcx
  unsigned __int64 *v7; // rbx
  signed __int64 v8; // rdx
  struct _LIST_ENTRY *v9; // rbx

  if ( *(_BYTE *)(a1 + 128) != 0 || !BalanceUpdateStatsForStartingJob(a1) )
  {
    v6 = (signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 80LL)
                          + ((unsigned __int64)*(unsigned int *)(a1 + 120) << 6));
    v7 = (unsigned __int64 *)(a1 + 112);
    _m_prefetchw(v6);
    v5 = *v6;
    do
    {
      *v7 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      v8 = v5;
      v5 = _InterlockedCompareExchange64(v6, (signed __int64)v7, v5);
    }
    while ( v5 != v8 );
    if ( v5 == 0 )
    {
      if ( *(signed __int64 **)(a2 + 16) == v6 )
      {
        *(_BYTE *)(a2 + 26) = 1;
      }
      else
      {
        v9 = (struct _LIST_ENTRY *)(v6 + 1);
        LODWORD(v5) = ExTryQueueWorkItem(v6 + 1, 1);
        if ( (_BYTE)v5 == 0 )
          LODWORD(v5) = KeInsertQueue((PRKQUEUE)(*(_QWORD *)(a2 + 8) + 8LL), v9);
      }
    }
  }
  else
  {
    *(_BYTE *)(a2 + 25) = 1;
    v4 = (union _SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 256LL);
    *(_BYTE *)(a1 + 124) = 1;
    LODWORD(v5) = (unsigned int)ExpInterlockedPushEntrySList(v4, (PSLIST_ENTRY)(a1 + 48));
  }
  return v5;
}


// ==================== 0x140003f50: SqospFreeUnicodeString ====================
__int64 __fastcall SqospFreeUnicodeString(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x46535153u);
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = 0;
  return 0;
}


// ==================== 0x140003f90: SqospGetClientStatusInfo ====================
void __fastcall SqospGetClientStatusInfo(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  PKSPIN_LOCK v7; // r9
  unsigned int v8; // r10d
  char v9; // r11
  unsigned int v10; // r14d
  unsigned int v11; // r8d
  int v12; // ebp
  KSPIN_LOCK v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned int v17; // edx
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // eax
  PKSPIN_LOCK v21; // rax

  *((_BYTE *)SpinLock + 8) = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    SpinLock[28] += *(_QWORD *)(a2 + 80);
    SpinLock[29] += *(_QWORD *)(a2 + 88);
    if ( *(_WORD *)a2 < 0x101u )
      v6 = 0;
    else
      v6 = *(_QWORD *)(a2 + 120);
    SpinLock[30] += v6;
    SpinLock[31] += *(_QWORD *)(a2 + 96);
    SpinLock[32] += *(_QWORD *)(a2 + 104);
  }
  if ( a3 != 0 )
  {
    v7 = SpinLock + 13;
    v8 = 60000;
    v9 = 0;
    v10 = 60000;
    v11 = 60000;
    v12 = 4000;
    v13 = SpinLock[13];
    if ( (PKSPIN_LOCK)*v7 != v7 )
    {
      do
      {
        v14 = *(_QWORD *)(v13 - 40);
        if ( *(_DWORD *)(v14 + 188) == 2 )
        {
          v15 = *(_QWORD *)(v14 + 4304);
          if ( MEMORY[0xFFFFF78000000008] >= v15 )
            v16 = 4000;
          else
            v16 = (v15 - MEMORY[0xFFFFF78000000008]) / 0x2710;
          v9 = 1;
          if ( v16 >= v10 )
            LODWORD(v16) = v10;
          v10 = v16;
        }
        else
        {
          v17 = *(_DWORD *)(v13 + 352);
          if ( v17 < 0xC )
            v18 = 4000 * (12 - v17);
          else
            v18 = 0;
          if ( v18 < v11 )
            v11 = v18;
        }
        v13 = *(_QWORD *)v13;
      }
      while ( (PKSPIN_LOCK)v13 != v7 );
    }
    v19 = *((_DWORD *)SpinLock + 33);
    if ( v9 != 0 )
    {
      if ( v19 == 1 )
      {
        *((_DWORD *)SpinLock + 32) = 4;
        *(_DWORD *)(a3 + 56) = 60000;
      }
      else
      {
        if ( ClientPort != nullptr )
        {
          v8 = v10 + 200;
          *(_DWORD *)(a3 + 56) = v10 + 200;
          *(_QWORD *)(a3 + 64) = SpinLock[26];
          *(_QWORD *)(a3 + 72) = SpinLock[25];
          if ( *(_WORD *)a3 >= 0x101u )
            *(_QWORD *)(a3 + 88) = SpinLock[27];
          goto LABEL_32;
        }
        v20 = 2;
        if ( v19 != 2 )
        {
          v12 = 60000;
          v20 = 0;
        }
        *((_DWORD *)SpinLock + 32) = v20;
        v8 = v12;
        *(_DWORD *)(a3 + 56) = v12;
      }
      *(_QWORD *)(a3 + 64) = 0;
      *(_QWORD *)(a3 + 72) = 0;
      if ( *(_WORD *)a3 >= 0x101u )
      {
        *(_QWORD *)(a3 + 88) = 0;
        v21 = SpinLock + 16;
LABEL_42:
        if ( v8 < 0x3E8 )
          *(_DWORD *)(a3 + 56) = 1000;
        *(_DWORD *)(a3 + 60) = *(_DWORD *)v21;
        *(_OWORD *)(a3 + 8) = *(_OWORD *)(SpinLock + 11);
        *(_OWORD *)(a3 + 24) = *(_OWORD *)(SpinLock + 17);
        *(_OWORD *)(a3 + 40) = *(_OWORD *)(SpinLock + 19);
        *(_DWORD *)(a3 + 80) = dword_14000D2A0;
        goto LABEL_45;
      }
LABEL_32:
      v21 = SpinLock + 16;
      goto LABEL_42;
    }
    v21 = SpinLock + 16;
    if ( v19 == 2 )
    {
      *(_DWORD *)v21 = 4;
      goto LABEL_40;
    }
    if ( v19 != 0 )
    {
      if ( v11 == 0 )
      {
        *(_DWORD *)v21 = 1;
        v8 = 5000;
        goto LABEL_40;
      }
      v8 = v11;
    }
    *(_DWORD *)v21 = 0;
LABEL_40:
    *(_DWORD *)(a3 + 56) = v8;
    *(_QWORD *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = 0;
    if ( *(_WORD *)a3 >= 0x101u )
      *(_QWORD *)(a3 + 88) = 0;
    goto LABEL_42;
  }
LABEL_45:
  KeReleaseSpinLock(SpinLock, *((_BYTE *)SpinLock + 8));
}


// ==================== 0x140004230: SqospQueueDeviceTimer ====================
char __fastcall SqospQueueDeviceTimer(char *Context)
{
  signed __int32 v1; // eax

  v1 = *((_DWORD *)Context + 73);
  if ( v1 == 0 )
  {
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 73, 1, 0);
    if ( v1 == 0 )
    {
      FltReferenceContext(Context);
      LOBYTE(v1) = KeSetTimer((PKTIMER)(Context + 296), (LARGE_INTEGER)-100000LL, (PKDPC)(Context + 360));
    }
  }
  return v1;
}


// ==================== 0x140004290: BalanceSqrt ====================
__m128 __fastcall BalanceSqrt(double a1)
{
  __int128 v2; // xmm3
  double v3; // xmm4_8
  unsigned int v4; // eax

  if ( a1 == 0.0 )
  {
    return (__m128)0LL;
  }
  else
  {
    v2 = 0x3FF0000000000000uLL;
    v3 = 0.0;
    v4 = 0;
    do
    {
      ++v4;
      if ( *(double *)&v2 == v3 )
        break;
      if ( *(double *)&v2 == 0.0 )
        break;
      v3 = *(double *)&v2;
      *(double *)&v2 = (*(double *)&v2 + a1 / *(double *)&v2) * 0.5;
    }
    while ( v4 < 0xA );
    return (__m128)v2;
  }
}


// ==================== 0x1400042f0: SqospAreExternalDeviceCostEstimatesValid ====================
bool __fastcall SqospAreExternalDeviceCostEstimatesValid(__int64 a1)
{
  return *(_DWORD *)(a1 + 1100) == 1 && MEMORY[0xFFFFF78000000008] < *(_QWORD *)(a1 + 1104);
}


// ==================== 0x140004320: SqospBuildFlowName ====================
__int64 __fastcall SqospBuildFlowName(__int64 a1, struct _FLT_CALLBACK_DATA *a2, struct _UNICODE_STRING *a3)
{
  int v5; // r9d
  unsigned __int16 v6; // ax
  USHORT Length; // r11
  const wchar_t *v8; // rdi
  __int16 v9; // r11
  const UNICODE_STRING *v10; // rbp
  int UnicodeString; // ebx
  UNICODE_STRING *p_Name; // rdx
  const UNICODE_STRING *v13; // rdi
  const UNICODE_STRING *v14; // rdi
  const wchar_t *v15; // r8
  __int16 v16; // r11
  __int64 v17; // r9
  __int16 v18; // dx
  char *v19; // rcx
  size_t v20; // r10
  size_t v22; // [rsp+20h] [rbp-48h]
  ULONG v23; // [rsp+28h] [rbp-40h]
  size_t pcchDestLength; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *ppszDest; // [rsp+38h] [rbp-30h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+78h] [rbp+10h] BYREF
  size_t pcchDest; // [rsp+88h] [rbp+20h] BYREF

  FileNameInformation = nullptr;
  if ( a2 == nullptr )
  {
    v14 = (const UNICODE_STRING *)(a1 + 24);
    UnicodeString = SqospAllocateUnicodeString((__int64)a3, *(_WORD *)(a1 + 24) + 26);
    if ( UnicodeString < 0 )
      goto LABEL_27;
    RtlUnicodeStringCopy(a3, v14);
    ppszDest = nullptr;
    pcchDest = 0;
    pcchDestLength = 0;
    if ( RtlUnicodeStringValidateDestWorker(a3, &ppszDest, &pcchDest, &pcchDestLength, v22, v23) >= 0 )
    {
      v15 = L"\\DefaultFlow";
      v16 = pcchDestLength;
      v17 = 0x7FFF;
      v18 = 0;
      if ( pcchDest != pcchDestLength )
      {
        v19 = (char *)ppszDest + 2 * pcchDestLength - (_QWORD)L"\\DefaultFlow";
        v20 = pcchDest - pcchDestLength - 0x7FFF;
        do
        {
          if ( v17 == 0 )
            break;
          if ( *v15 == 0 )
            break;
          --v17;
          *(const wchar_t *)((char *)v15 + (_QWORD)v19) = *v15;
          ++v15;
          ++v18;
        }
        while ( v20 + v17 != 0 );
      }
      a3->Length = 2 * (v16 + v18);
    }
    goto LABEL_26;
  }
  if ( FltGetFileNameInformation(a2, 0x401u, &FileNameInformation) < 0 )
  {
    v13 = (const UNICODE_STRING *)(a1 + 24);
    UnicodeString = SqospAllocateUnicodeString((__int64)a3, *(_WORD *)(a1 + 24) + 16);
    if ( UnicodeString < 0 )
      goto LABEL_27;
    RtlUnicodeStringCopy(a3, v13);
    RtlUnicodeStringCatString(a3, L"\\");
    RtlUnicodeStringCat(a3, &UNKNOWN_OBJECT_NAME);
LABEL_26:
    SqospCleanUnicodeStringForPC(a3);
    UnicodeString = 0;
    goto LABEL_27;
  }
  v5 = 0;
  v6 = 0;
  Length = FileNameInformation->Name.Length;
  while ( v6 < (unsigned __int16)(Length >> 1) )
  {
    v8 = &FileNameInformation->Name.Buffer[v6];
    if ( *v8 == 92 && ++v5 == 3 )
    {
      v9 = Length - 2 * v6;
      if ( v8 != nullptr )
      {
        v10 = (const UNICODE_STRING *)(a1 + 24);
        UnicodeString = SqospAllocateUnicodeString((__int64)a3, *(_WORD *)(a1 + 24) + v9);
        if ( UnicodeString < 0 )
          goto LABEL_27;
        RtlUnicodeStringCopy(a3, v10);
        RtlUnicodeStringCatString(a3, v8);
        goto LABEL_26;
      }
      goto LABEL_15;
    }
    ++v6;
  }
  if ( v5 == 2 )
  {
    p_Name = (UNICODE_STRING *)(a1 + 24);
    goto LABEL_13;
  }
LABEL_15:
  p_Name = &FileNameInformation->Name;
LABEL_13:
  UnicodeString = SqospCopyUnicodeString(a3, p_Name);
  if ( UnicodeString >= 0 )
    goto LABEL_26;
LABEL_27:
  if ( FileNameInformation != nullptr )
    FltReleaseFileNameInformation(FileNameInformation);
  return (unsigned int)UnicodeString;
}


// ==================== 0x140004580: PplpLazyInitializeLookasideList ====================
void __fastcall PplpLazyInitializeLookasideList(__int64 a1, __int64 a2)
{
  KIRQL v4; // si

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( *(_BYTE *)(a2 + 112) == 0 )
  {
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)a2,
      (PALLOCATE_FUNCTION_EX)PplpGenericAllocateFunction,
      (PFREE_FUNCTION_EX)PplpGenericFreeFunction,
      *(POOL_TYPE *)(a1 + 32),
      *(_DWORD *)(a1 + 4),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 8),
      *(_WORD *)(a1 + 36));
    *(_BYTE *)(a2 + 112) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 104), v4);
}


// ==================== 0x140004630: BalanceSetDeviceMode ====================
void __fastcall BalanceSetDeviceMode(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  if ( *(_DWORD *)(a1 + 924) != a2 )
  {
    *(_BYTE *)(a1 + 1096) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
    *(_QWORD *)(a1 + 1112) = 0;
    BalanceSetLatencyTarget(a1);
    BalanceRestoreCostEstimates();
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), *(_BYTE *)(a1 + 1096));
    *(_DWORD *)(a1 + 924) = a2;
    if ( a2 == 0 )
    {
      *(_QWORD *)(a1 + 3000) = 0;
      *(_QWORD *)(a1 + 3008) = 0;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, v4, v5, a1, a2);
    }
  }
}


// ==================== 0x140004740: BalanceAdvanceIssueLine ====================
__int64 __fastcall BalanceAdvanceIssueLine(_QWORD *a1, __int64 a2)
{
  __int64 v3; // r8
  _QWORD *v4; // rdx
  _QWORD *i; // rcx
  __int64 result; // rax

  v3 = a2 + a1[118];
  a1[118] = v3;
  if ( a1[122] == v3 || a2 == 0 )
  {
    v4 = a1 + 112;
    for ( i = (_QWORD *)a1[112]; i != v4; i = (_QWORD *)*i )
    {
      if ( v3 - i[18] > 4000000000LL )
      {
        i[18] = v3 - 4000000000LL;
        v3 = a1[118];
      }
    }
    a1[122] = v3 + 0x3FFFFFFF1194D801LL;
    return v3 + 0x3FFFFFFF1194D801LL;
  }
  return result;
}


// ==================== 0x1400047c4: BalanceDelayJob ====================
char __fastcall BalanceDelayJob(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 **v7; // rdx

  if ( FltCbdqInsertIo(
         (PFLT_CALLBACK_DATA_QUEUE)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL) + 480LL),
         *(PFLT_CALLBACK_DATA *)a1,
         (PFLT_CALLBACK_DATA_QUEUE_IO_CONTEXT)(a1 + 8),
         nullptr) < 0 )
  {
    *(_QWORD *)(a1 + 152) = 0;
    *(_BYTE *)(a1 + 126) = 1;
    if ( *(_BYTE *)(a1 + 124) != 0 )
      SqospQueueJobForDispatch(a1, a2);
    return 0;
  }
  else
  {
    v4 = *(__int64 **)(a1 + 40);
    *(_BYTE *)(a1 + 124) = 1;
    if ( v4[22] > 0 )
      *(_BYTE *)(*v4 + 1040) = 1;
    v5 = (__int64 *)(a1 + 80);
    v6 = *(_QWORD *)(a1 + 40) + 144LL;
    v7 = *(__int64 ***)(*(_QWORD *)(a1 + 40) + 152LL);
    if ( *v7 != (__int64 *)v6 )
      __fastfail(3u);
    *v5 = v6;
    *(_QWORD *)(a1 + 88) = v7;
    *v7 = v5;
    *(_QWORD *)(v6 + 8) = v5;
    *(_QWORD *)(**(_QWORD **)(a1 + 40) + 952LL) += *(_QWORD *)(a1 + 152);
    *(_BYTE *)(a1 + 130) = 1;
    return 1;
  }
}


// ==================== 0x140004898: BalanceFinalizeFlow ====================
__int64 __fastcall BalanceFinalizeFlow(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rax

  v1 = a1 + 3;
  v3 = a1[3];
  if ( *(_QWORD **)(v3 + 8) != a1 + 3 || (_QWORD *)*(v4 = (_QWORD *)a1[4]) != v1 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  *v1 = 0;
  v5 = *a1;
  a1[4] = 0;
  --*(_DWORD *)(v5 + 912);
  *(_QWORD *)(*a1 + 984LL) -= a1[59];
  return BalanceSetFlowMinimumIoRate(a1, 0);
}


// ==================== 0x1400048fc: BalanceFindFlowWithBestReservedJob ====================
_QWORD *__fastcall BalanceFindFlowWithBestReservedJob(__int64 a1)
{
  _QWORD *v1; // rdx
  _QWORD *v2; // r10
  signed __int64 v3; // rbx

  v1 = *(_QWORD **)(a1 + 896);
  v2 = nullptr;
  v3 = 0x8000000000000000uLL;
  while ( v1 != (_QWORD *)(a1 + 896) )
  {
    if ( (_QWORD *)v1[15] != v1 + 15 && (__int64)v1[19] > 0 && *(_QWORD *)(a1 + 1032) - v1[20] > v3 )
    {
      v2 = v1 - 3;
      v3 = *(_QWORD *)(a1 + 1032) - v1[20];
    }
    v1 = (_QWORD *)*v1;
  }
  return v2;
}


// ==================== 0x140004964: BalanceInitialize ====================
__int64 __fastcall BalanceInitialize(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx

  qword_14000D2C0 = a1;
  dword_14000D2E0 = a4;
  dword_14000D2C8 = 8;
  qword_14000D2D0 = 1000000000 * (unsigned __int64)a2 / 0xF4240;
  dword_14000D2E4 = a5 + 100;
  qword_14000D2D8 = 1000000000 * (unsigned __int64)a3 / 0xF4240;
  qword_14000D2E8 = 50 * a1 / 0x3E8uLL;
  qword_14000D2F0 = 200 * a1 / 0x3E8uLL;
  qword_14000D2F8 = 300000 * a1 / 0x3E8uLL;
  v5 = ((unsigned __int64)(4000 * a1) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_14000D300 = 1000 * a1 / 0x3E8uLL;
  v6 = 4000 * a1 - v5;
  v7 = 250 * a1;
  qword_14000D308 = (v5 + (v6 >> 1)) >> 9;
  qword_14000D320 = (v5 + (v6 >> 1)) >> 9;
  qword_14000D310 = v7 / 0x3E8;
  qword_14000D318 = (v5 + (v6 >> 1)) >> 9;
  return 0x624DD2F1A9FBE77LL * v7;
}


// ==================== 0x140004ab0: BalanceInitializeDevice ====================
unsigned __int64 __fastcall BalanceInitializeDevice(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 result; // rax

  *(_QWORD *)(a1 + 904) = a1 + 896;
  *(_QWORD *)(a1 + 896) = a1 + 896;
  v2 = qword_14000D2D0;
  *(_QWORD *)(a1 + 960) = qword_14000D2D0;
  v3 = v2 >> 1;
  if ( v3 == 0 )
    v3 = 1;
  *(_DWORD *)(a1 + 924) = 0;
  *(_QWORD *)(a1 + 2944) = 0;
  *(_QWORD *)(a1 + 968) = v3;
  *(_QWORD *)(a1 + 944) = 4000000000LL;
  *(__int128 *)(a1 + 1296) = _xmm;
  *(__int128 *)(a1 + 1312) = _xmm;
  *(_QWORD *)(a1 + 1016) = 1;
  v4 = *(_QWORD *)(a1 + 1016);
  v5 = (unsigned int)dword_14000D2C8;
  *(_DWORD *)(a1 + 1268) = 4;
  result = 100 * v4 / v5;
  if ( result == 0 )
    result = 1;
  *(_QWORD *)(a1 + 1000) = result;
  return result;
}


// ==================== 0x140004b58: BalanceInitializeFlow ====================
__int64 __fastcall BalanceInitializeFlow(__int64 *a1, __int64 a2)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rbp
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx

  a1[19] = (__int64)(a1 + 18);
  v3 = (_QWORD *)(a2 + 896);
  a1[18] = (__int64)(a1 + 18);
  a1[17] = (__int64)(a1 + 16);
  a1[16] = (__int64)(a1 + 16);
  *a1 = a2;
  v5 = *(_QWORD **)(a2 + 896);
  if ( v5 != (_QWORD *)(a2 + 896) )
  {
    v6 = a1[1];
    do
    {
      if ( memcmp((const void *)(v6 + 88), (const void *)(*(v5 - 2) + 88LL), 0x10u) < 0 )
        break;
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != v3 );
  }
  a1[59] = 100;
  *(_QWORD *)(a2 + 984) += 100LL;
  a1[22] = 0;
  v7 = (__int64 *)v5[1];
  v8 = *v7;
  a1[3] = *v7;
  a1[4] = (__int64)v7;
  *(_QWORD *)(v8 + 8) = a1 + 3;
  *v7 = (__int64)(a1 + 3);
  ++*(_DWORD *)(a2 + 912);
  v9 = *a1;
  a1[20] = -1;
  v10 = *(_QWORD *)(v9 + 944);
  a1[21] = v10 - 4000000000LL;
  return 4000000000LL;
}


// ==================== 0x140004c4c: BalanceIssueBalancedJobs ====================
unsigned __int64 __fastcall BalanceIssueBalancedJobs(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rsi
  unsigned __int64 v6; // rdi
  _QWORD *FlowWithBestReservedJob; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  _QWORD *v10; // r11
  _QWORD *v11; // rcx
  signed __int64 v12; // r10
  unsigned __int64 v13; // rdi
  _QWORD *v14; // rax
  unsigned __int64 result; // rax

  v2 = dword_14000D2E0;
  v3 = *(_QWORD *)(a1 + 936);
  v6 = 120 * *(_QWORD *)(a1 + 960) * (unsigned __int64)(unsigned int)(100 - dword_14000D2E0) / 0x2710;
  if ( *(_BYTE *)(a1 + 1040) != 0 )
  {
    do
    {
      if ( *(_QWORD *)(a1 + 936) >= v6 )
        break;
      FlowWithBestReservedJob = BalanceFindFlowWithBestReservedJob(a1);
      if ( FlowWithBestReservedJob == nullptr )
        break;
      *(_QWORD *)(a1 + 1032) = FlowWithBestReservedJob[23] + 32LL;
      BalanceIssueReservedJobs(a1, a2);
    }
    while ( *(_BYTE *)(a1 + 1040) != 0 );
    v2 = dword_14000D2E0;
  }
  v8 = *(_QWORD *)(a1 + 936);
  if ( v8 > v6 )
    v9 = v8 + v2 * (v8 - v3) / 0x64;
  else
    v9 = 120LL * *(_QWORD *)(a1 + 960) / 0x64uLL;
  if ( v8 < v9 )
  {
    do
    {
      if ( *(_QWORD *)(a1 + 952) == 0 )
        break;
      v10 = nullptr;
      v11 = *(_QWORD **)(a1 + 896);
      v12 = 0x8000000000000000uLL;
      while ( v11 != (_QWORD *)(a1 + 896) )
      {
        if ( (_QWORD *)v11[15] != v11 + 15 && *(_QWORD *)(a1 + 944) - v11[18] > v12 )
        {
          v10 = v11 - 3;
          v12 = *(_QWORD *)(a1 + 944) - v11[18];
        }
        v11 = (_QWORD *)*v11;
      }
      BalanceAdvanceIssueLine((_QWORD *)a1, v10[21] + (*(_QWORD *)(a1 + 960) >> 3) - *(_QWORD *)(a1 + 944));
      BalanceIssueQualifiedJobs(a1, a2);
    }
    while ( *(_QWORD *)(a1 + 936) < v9 );
  }
  v13 = 120LL * *(_QWORD *)(a1 + 960) / 0x64uLL;
  while ( *(_BYTE *)(a1 + 1040) != 0 )
  {
    if ( *(_QWORD *)(a1 + 936) >= v13 )
      break;
    v14 = BalanceFindFlowWithBestReservedJob(a1);
    if ( v14 == nullptr )
      break;
    *(_QWORD *)(a1 + 1032) = v14[23] + 32LL;
    BalanceIssueReservedJobs(a1, a2);
  }
  result = *(_QWORD *)(a1 + 960) >> 1;
  if ( result == 0 )
    result = 1;
  if ( *(_QWORD *)(a1 + 936) >= result )
    return BalanceSetLowerThreshold(a1);
  *(_QWORD *)(a1 + 992) = 0;
  *(_QWORD *)(a1 + 968) = result;
  return result;
}


// ==================== 0x140004e88: BalanceIssueQualifiedJobs ====================
void __fastcall BalanceIssueQualifiedJobs(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  _QWORD *i; // rbx
  __int64 v6; // rax

  v2 = (_QWORD *)(a1 + 896);
  *(_BYTE *)(a1 + 1040) = 0;
  for ( i = *(_QWORD **)(a1 + 896); i != v2; i = (_QWORD *)*i )
  {
    while ( (_QWORD *)i[15] != i + 15 )
    {
      if ( (__int64)i[17] < 0 && (__int64)(*(_QWORD *)(a1 + 944) - i[18]) < 0 )
      {
        if ( (__int64)i[19] > 0 )
          *(_BYTE *)(a1 + 1040) = 1;
        break;
      }
      v6 = BalanceRemoveFirstDelayedJob(i - 3);
      BalanceIssueJob(v6, a2);
    }
  }
}


// ==================== 0x140004f2c: BalanceIssueReservedJobs ====================
void __fastcall BalanceIssueReservedJobs(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  _QWORD *i; // rdi
  __int64 v6; // rax

  v2 = (_QWORD *)(a1 + 896);
  *(_BYTE *)(a1 + 1040) = 0;
  for ( i = *(_QWORD **)(a1 + 896); i != v2; i = (_QWORD *)*i )
  {
    while ( (_QWORD *)i[15] != i + 15 )
    {
      if ( (__int64)i[17] < 0 )
      {
        if ( (__int64)i[19] <= 0 )
          break;
        if ( i[20] > *(_QWORD *)(a1 + 1032) )
        {
          if ( (__int64)i[19] > 0 )
            *(_BYTE *)(a1 + 1040) = 1;
          break;
        }
      }
      v6 = BalanceRemoveFirstDelayedJob(i - 3);
      BalanceIssueJob(v6, a2);
    }
  }
}


// ==================== 0x140004fdc: BalanceOverrideCostEstimates ====================
__int64 __fastcall BalanceOverrideCostEstimates(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v3; // rbx
  __int64 v4; // r11
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 result; // rax

  v2 = &e_max_fp;
  v3 = 4;
  v4 = a1 - (_QWORD)&e_max_fp;
  do
  {
    v6 = *v2 / 0x2000LL;
    v7 = *(_QWORD *)((char *)v2++ + a2 - (_QWORD)&e_max_fp);
    if ( v7 > v6 )
      v7 = v6;
    *(_QWORD *)((char *)v2 + v4 + 1112) = v7;
    --v3;
  }
  while ( v3 != 0 );
  *(_QWORD *)(a1 + 1016) = *(_QWORD *)(a1 + 1144);
  v8 = (unsigned int)dword_14000D2C8;
  v9 = 100LL * *(_QWORD *)(a1 + 1016);
  *(_DWORD *)(a1 + 1100) = 1;
  result = v9 / v8;
  if ( result == 0 )
    result = 1;
  *(_QWORD *)(a1 + 1000) = result;
  return result;
}


// ==================== 0x140005078: BalanceRemoveFirstDelayedJob ====================
_QWORD *__fastcall BalanceRemoveFirstDelayedJob(_QWORD *a1)
{
  _QWORD *v1; // rdx
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v1 = a1 + 18;
  v2 = (_QWORD *)a1[18];
  if ( (_QWORD *)v2[1] != a1 + 18 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
    __fastfail(3u);
  *v1 = v3;
  v4 = v2 - 10;
  *(_QWORD *)(v3 + 8) = v1;
  v2[1] = 0;
  *v2 = 0;
  *(_QWORD *)(*a1 + 952LL) -= v2[9];
  v5 = *(v2 - 6);
  *((_BYTE *)v2 + 50) = 0;
  if ( FltCbdqRemoveIo(
         (PFLT_CALLBACK_DATA_QUEUE)(*(_QWORD *)(v5 + 8) + 480LL),
         (PFLT_CALLBACK_DATA_QUEUE_IO_CONTEXT)v2 - 3) == nullptr )
    *((_BYTE *)v4 + 132) = 1;
  return v4;
}


// ==================== 0x140005108: BalanceResetReservedIoCounts ====================
void __fastcall BalanceResetReservedIoCounts(__int64 a1, __int64 a2)
{
  int v2; // ebx
  _QWORD *i; // r8
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax
  unsigned __int64 v8; // rax

  *(_BYTE *)(a1 + 1040) = 0;
  v2 = *(_DWORD *)(a1 + 920);
  for ( i = *(_QWORD **)(a1 + 896); i != (_QWORD *)(a1 + 896); i = (_QWORD *)*i )
  {
    v5 = i[53];
    if ( v2 != 0 )
    {
      if ( v5 != 0 )
      {
        v6 = v5 + i[19];
        i[19] = v6;
        if ( v6 > v5 )
        {
          i[19] = v5;
          v6 = v5;
        }
        if ( v6 > 0 && (_QWORD *)i[15] != i + 15 )
          *(_BYTE *)(a1 + 1040) = 1;
      }
      else
      {
        v7 = *(i - 2);
        i[19] = 0;
        if ( *(_BYTE *)(v7 + 124) == 0 )
          goto LABEL_13;
      }
      v8 = *(_QWORD *)(a1 + 944);
      if ( i[18] > v8 )
        i[18] = v8 + 1;
    }
    else
    {
      i[19] = 0;
    }
LABEL_13:
    i[20] = 1;
  }
  *(_QWORD *)(a1 + 1032) = 0;
  *(_QWORD *)(a1 + 1024) = a2;
}


// ==================== 0x1400051dc: BalanceRestoreCostEstimates ====================
unsigned __int64 __fastcall BalanceRestoreCostEstimates(__int64 a1)
{
  __int64 v1; // r9
  __int64 *v3; // rcx
  unsigned __int64 result; // rax

  v1 = 4;
  v3 = (__int64 *)(a1 + 1120);
  do
  {
    *v3 = v3[22] / 0x2000;
    ++v3;
    --v1;
  }
  while ( v1 != 0 );
  *(_QWORD *)(a1 + 1016) = *(_QWORD *)(a1 + 1144);
  result = 100LL * *(_QWORD *)(a1 + 1016) / (unsigned __int64)(unsigned int)dword_14000D2C8;
  if ( result == 0 )
    result = 1;
  *(_DWORD *)(a1 + 1100) = 0;
  *(_QWORD *)(a1 + 1000) = result;
  return result;
}


// ==================== 0x140005250: BalanceSetFlowMinimumIoRate ====================
__int64 __fastcall BalanceSetFlowMinimumIoRate(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1[56] != 0 )
  {
    if ( a2 == 0 )
    {
      result = *a1;
      _InterlockedDecrement((volatile signed __int32 *)(*a1 + 920LL));
    }
  }
  else if ( a2 != 0 )
  {
    result = *a1;
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 920LL));
  }
  a1[56] = a2;
  return result;
}


// ==================== 0x14000528c: BalanceSetLatencyTarget ====================
void __fastcall BalanceSetLatencyTarget(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rax

  v2 = qword_14000D2D8;
  if ( a2 >= qword_14000D2D8 )
  {
    v2 = a2;
    if ( a2 > qword_14000D2D0 )
      v2 = qword_14000D2D0;
  }
  if ( v2 != a1[120] )
  {
    a1[120] = v2;
    v3 = v2 >> 1;
    if ( v3 == 0 )
      v3 = 1;
    v4 = a1[117];
    if ( a1[121] != 0 )
      a1[121] = v3;
    if ( v4 >= v3 )
      BalanceSetLowerThreshold(a1);
  }
}


// ==================== 0x1400052fc: BalanceSetLowerThreshold ====================
unsigned __int64 __fastcall BalanceSetLowerThreshold(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rdx

  v1 = 100LL * a1[117];
  a1[121] = 0;
  result = a1[120];
  v3 = v1 / 0x78;
  a1[124] = v3;
  if ( v3 <= result )
  {
    if ( v3 == 0 )
      a1[124] = 1;
  }
  else
  {
    a1[124] = result;
  }
  return result;
}


// ==================== 0x140005354: BalanceUpdateCostEstimatesInternal ====================
__int64 __fastcall BalanceUpdateCostEstimatesInternal(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char *v3; // rdi
  __int64 *v4; // rsi
  __int64 v5; // r14
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int64 v9; // xmm0_8
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 *v12; // r8
  __int64 i; // r9
  int v14; // ecx
  __int64 v15; // r11
  __int64 v16; // r8
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 j; // r10
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r10
  __int64 k; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 m; // rdx
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 n; // r9
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 *v39; // rax
  _QWORD *v40; // r8
  __int64 ii; // r10
  __int64 v42; // rax
  _QWORD *v43; // r8
  __int64 jj; // r9
  __int64 *v45; // rax
  __int64 kk; // r8
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // [rsp+28h] [rbp-99h]
  _QWORD v52[4]; // [rsp+48h] [rbp-79h] BYREF
  _QWORD v53[8]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v54[64]; // [rsp+A8h] [rbp-19h] BYREF

  result = *(_QWORD *)(a1 + 1184);
  v3 = (char *)(a1 + 1296);
  v4 = (__int64 *)(a1 + 1224);
  v5 = a2;
  if ( result != 0 )
  {
    v7 = *(_OWORD *)(a1 + 1184);
    v8 = *(_OWORD *)(a1 + 1200);
    v9 = *(_QWORD *)(a1 + 1216);
    v10 = 5LL * *(unsigned int *)(a1 + 2928);
    *(_OWORD *)(a1 + 8 * v10 + 1328) = v7;
    *(_OWORD *)(a1 + 8 * v10 + 1344) = v8;
    *(_QWORD *)(a1 + 8 * v10 + 1360) = v9;
    if ( ++*(_DWORD *)(a1 + 2928) == 40 )
      *(_DWORD *)(a1 + 2928) = 0;
    v11 = *(_DWORD *)(a1 + 2932);
    if ( v11 < 0x28 )
      *(_DWORD *)(a1 + 2932) = v11 + 1;
    v12 = v4;
    for ( i = 4; i != 0; --i )
    {
      *v12 = ((*(v12 - 5) << 23) + 7168 * *v12) / 0x2000;
      ++v12;
    }
    v14 = *(_DWORD *)(a1 + 2932);
    v50 = 0;
    v15 = (*(_DWORD *)(a1 + 2928) - v14 + 40) % 0x28u;
    if ( v14 != 0 )
    {
      do
      {
        v16 = 4;
        v17 = a1 + 8 * ((unsigned int)v15 + 166LL + 4 * v15);
        v18 = v53;
        v19 = *(_QWORD *)(v17 + 32) << 13;
        v20 = v17 - (_QWORD)v53;
        do
        {
          *v18 = *(_QWORD *)((char *)v18 + v20);
          ++v18;
          --v16;
        }
        while ( v16 != 0 );
        v21 = 0;
        for ( j = 4; j != 0; --j )
        {
          v23 = *(_QWORD *)((char *)v53 + v16) * *(_QWORD *)((char *)v53 + v16 + v3 - (char *)v53);
          *(_QWORD *)((char *)&v53[4] + v16) = v23;
          v21 += v23;
          v16 += 8;
        }
        v24 = 0;
        v25 = ((v19 - v21) << 6) / 0x2000;
        for ( k = 4; k != 0; --k )
        {
          v27 = v53[v24 + 4];
          v52[v24] = v27;
          if ( v27 < 0 )
          {
            v27 = -v27;
            v52[v24] = v27;
          }
          if ( v27 < 1 )
            v52[v24] = 1;
          ++v24;
        }
        v28 = 0;
        v29 = v52;
        for ( m = 4; m != 0; --m )
          v28 += *v29++;
        v31 = 4;
        if ( v28 < 1 )
          v28 = 0x7FFFFFFFFFFFFFFFLL;
        v32 = 0;
        do
        {
          v33 = v52[v32++];
          *(_QWORD *)&v54[v32 * 8 + 24] = (v33 << 13) / v28;
          --v31;
        }
        while ( v31 != 0 );
        v34 = 0;
        for ( n = 4; n != 0; --n )
        {
          v36 = v53[v34];
          if ( v36 != 0 )
            v37 = *(_QWORD *)&v54[v34 * 8 + 32] * v25 / v36 / 0x2000;
          else
            v37 = 0;
          v53[v34 + 4] = v37;
          *(_QWORD *)&v3[v34 * 8] += v37;
          ++v34;
        }
        v38 = 4;
        v39 = (__int64 *)(a1 + 1224);
        do
        {
          if ( *v39 < 64 )
          {
            *v39 = 64;
            v39[9] = 1;
          }
          ++v39;
          --v38;
        }
        while ( v38 != 0 );
        v40 = v3;
        for ( ii = 4; ii != 0; --ii )
        {
          v42 = *v40 * *(v40 - 9) / 0x2000LL;
          if ( v42 < 0 )
            v42 = *v40 * *(v40 - 9) / -8192LL;
          *(_QWORD *)((char *)v40 + v54 - v3) = v42;
          v38 += v42;
          ++v40;
        }
        v43 = (_QWORD *)(a1 + 1224);
        if ( v38 < 1 )
          v38 = 1;
        for ( jj = 4; jj != 0; --jj )
        {
          if ( (*(_QWORD *)((char *)v43 + v54 - (_BYTE *)v4) << 13) / v38 < 5 )
            v43[9] = 10 * v38 / *v43;
          ++v43;
        }
        v45 = (__int64 *)v3;
        for ( kk = 4; kk != 0; --kk )
        {
          v47 = *v45;
          if ( *v45 < 1 )
          {
            v47 = 1;
            *v45 = 1;
          }
          v48 = *(__int64 *)((char *)v45 + &e_max_fp - (_UNKNOWN *)v3);
          if ( v47 > v48 )
            *v45 = v48;
          ++v45;
        }
        ++v50;
        v15 = ((int)v15 + 1) % 0x28u;
      }
      while ( v50 < *(_DWORD *)(a1 + 2932) );
      v5 = a2;
    }
    *(_BYTE *)(a1 + 1096) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
    if ( !SqospAreExternalDeviceCostEstimatesValid(a1) )
      BalanceRestoreCostEstimates(v49);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), *(_BYTE *)(a1 + 1096));
    *(_QWORD *)(a1 + 1168) = v5;
    return (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1152), 0, 4);
  }
  return result;
}


// ==================== 0x14000578c: BalanceUpdateDeviceMode ====================
void __fastcall BalanceUpdateDeviceMode(__int64 a1)
{
  int v1; // eax
  int v2; // edx

  v1 = *(_DWORD *)(a1 + 916);
  if ( *(_DWORD *)(a1 + 924) != 0 )
  {
    if ( v1 != 0 )
      return;
    v2 = 0;
  }
  else
  {
    if ( v1 == 0 )
      return;
    v2 = 1;
  }
  BalanceSetDeviceMode(a1, v2);
}


// ==================== 0x140005820: PplpCreateLookasideListEx ====================
_DWORD *__fastcall PplpCreateLookasideListEx(int a1)
{
  int v1; // r14d
  _DWORD *Pool3; // rbx
  int v3; // ebp
  __int64 v4; // rsi
  _DWORD *v5; // rdi
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = a1 + 1;
  v7[0] = 1;
  v7[1] = 0;
  Pool3 = (_DWORD *)ExAllocatePool3(72, ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64, 1179865427, v7, 1);
  if ( Pool3 == nullptr )
    return nullptr;
  v3 = 0;
  v4 = 0;
  while ( v3 < v1 )
  {
    v5 = &Pool3[32 * v4];
    KeInitializeSpinLock((PKSPIN_LOCK)v5 + 21);
    if ( v4 != 0 )
    {
      *((_BYTE *)v5 + 176) = 0;
      *((_QWORD *)v5 + 20) = Pool3 + 16;
    }
    else
    {
      if ( ExInitializeLookasideListEx(
             (PLOOKASIDE_LIST_EX)(v5 + 16),
             nullptr,
             nullptr,
             (POOL_TYPE)516,
             0,
             0xC0u,
             0x46535153u,
             0) < 0 )
      {
        ExFreePoolWithTag(Pool3, 0x46535153u);
        return nullptr;
      }
      *((_QWORD *)v5 + 20) = 0;
      *((_BYTE *)v5 + 176) = 1;
    }
    ++v3;
    ++v4;
  }
  *Pool3 = v1;
  Pool3[1] = 0;
  Pool3[2] = 1179865427;
  Pool3[3] = 1179865427;
  *((_QWORD *)Pool3 + 2) = 192;
  Pool3[8] = 516;
  *((_WORD *)Pool3 + 18) = 0;
  *((_QWORD *)Pool3 + 3) = 0;
  return Pool3;
}


// ==================== 0x140005988: RtlUnicodeStringCat ====================
NTSTATUS __stdcall RtlUnicodeStringCat(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  NTSTATUS result; // eax
  size_t v5; // r9
  __int16 v6; // bx
  size_t cchSrcLength; // [rsp+20h] [rbp-30h]
  ULONG cchSrcLengtha; // [rsp+20h] [rbp-30h]
  ULONG v9; // [rsp+28h] [rbp-28h]
  wchar_t *ppszDest; // [rsp+30h] [rbp-20h] BYREF
  size_t pcchSrcLength; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *ppszSrc; // [rsp+40h] [rbp-10h] BYREF
  size_t pcchNewDestLength; // [rsp+48h] [rbp-8h] BYREF
  size_t pcchDest; // [rsp+70h] [rbp+20h] BYREF
  size_t pcchDestLength; // [rsp+78h] [rbp+28h] BYREF

  ppszDest = nullptr;
  pcchDest = 0;
  pcchDestLength = 0;
  result = RtlUnicodeStringValidateDestWorker(
             DestinationString,
             &ppszDest,
             &pcchDest,
             &pcchDestLength,
             cchSrcLength,
             v9);
  if ( result >= 0 )
  {
    ppszSrc = nullptr;
    pcchSrcLength = 0;
    result = RtlUnicodeStringValidateSrcWorker(SourceString, &ppszSrc, &pcchSrcLength, v5, cchSrcLengtha);
    if ( result >= 0 )
    {
      v6 = pcchDestLength;
      pcchNewDestLength = 0;
      result = RtlWideCharArrayCopyWorker(
                 &ppszDest[pcchDestLength],
                 pcchDest - pcchDestLength,
                 &pcchNewDestLength,
                 ppszSrc,
                 pcchSrcLength);
      DestinationString->Length = 2 * (pcchNewDestLength + v6);
    }
  }
  return result;
}


// ==================== 0x140005a34: RtlUnicodeStringCatString ====================
NTSTATUS __stdcall RtlUnicodeStringCatString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  int v4; // r8d
  __int64 v5; // r10
  __int16 v6; // r11
  __int16 v7; // dx
  size_t v8; // r9
  char *v9; // rcx
  size_t v11; // [rsp+20h] [rbp-28h]
  ULONG v12; // [rsp+28h] [rbp-20h]
  wchar_t *v13; // [rsp+30h] [rbp-18h] BYREF
  size_t v14; // [rsp+60h] [rbp+18h] BYREF
  size_t v15; // [rsp+68h] [rbp+20h] BYREF

  v13 = nullptr;
  v14 = 0;
  v15 = 0;
  v4 = RtlUnicodeStringValidateDestWorker(DestinationString, &v13, &v14, &v15, v11, v12);
  if ( v4 >= 0 )
  {
    v5 = 0x7FFF;
    v6 = v15;
    v4 = 0;
    v7 = 0;
    v8 = v14 - v15;
    if ( v14 == v15 )
    {
LABEL_9:
      if ( *pszSrc != 0 )
        v4 = -2147483643;
    }
    else
    {
      v9 = (char *)v13 + 2 * v15 - (_QWORD)pszSrc;
      while ( v5 != 0 )
      {
        if ( *pszSrc != 0 )
        {
          *(NTSTRSAFE_PCWSTR)((char *)pszSrc + (_QWORD)v9) = *pszSrc;
          --v5;
          ++pszSrc;
          ++v7;
          if ( --v8 != 0 )
            continue;
        }
        if ( v8 != 0 || v5 == 0 )
          break;
        goto LABEL_9;
      }
    }
    DestinationString->Length = 2 * (v6 + v7);
  }
  return v4;
}


// ==================== 0x140005af4: SqosClientNodeComparisonRoutine ====================
int __fastcall SqosClientNodeComparisonRoutine(const void *a1, __int64 a2)
{
  return memcmp(a1, (const void *)(a2 + 24), 0x10u);
}


// ==================== 0x140005b14: SqospAssignClientIoRates ====================
unsigned __int64 __fastcall SqospAssignClientIoRates(__int64 a1)
{
  _QWORD *v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // r9
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  __int64 v8; // r10

  v1 = (_QWORD *)a1;
  if ( *(_DWORD *)(a1 + 120) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 104);
    if ( v2 != a1 + 104 )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v2 - 40) + 188LL) == 1 )
          v3 = v1[25];
        else
          v3 = 0;
        BalanceSetFlowMinimumIoRate((_QWORD *)(v2 - 40), v3);
        v4 = v1[26];
        v5[52] = v4;
        _InterlockedExchange64(v5 + 58, (v4 << 16) / 5uLL);
        v6 = v1[27];
        v5[53] = v6;
        result = 0xCCCCCCCCCCCD0000uLL * v6;
        _InterlockedExchange64(v5 + 59, (v6 << 16) / 5uLL);
        v2 = *v5;
      }
      while ( v2 != v8 );
    }
  }
  return result;
}


// ==================== 0x140005bbc: SqospCreateFlow ====================
_QWORD *__fastcall SqospCreateFlow(_BYTE *SpinLock, __int64 a2, struct _FLT_CALLBACK_DATA *a3)
{
  _QWORD *Flow; // rdi
  char v7; // r15
  char *v8; // rax
  char *v9; // rbx
  KSPIN_LOCK *v10; // rcx
  PKSPIN_LOCK *v11; // rdx
  struct _PCW_DATA Data; // [rsp+30h] [rbp-28h] BYREF

  Flow = nullptr;
  v7 = 0;
  v8 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(a2 + 48));
  v9 = v8;
  if ( v8 != nullptr )
  {
    memset(v8, 0, 0x240u);
    v9[441] = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v9 + 60);
    if ( (int)SqospBuildFlowName(a2, a3, (struct _UNICODE_STRING *)(v9 + 56)) < 0 )
      goto LABEL_12;
    *(_BYTE *)(a2 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 832));
    SpinLock[8] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    Flow = SqospFindFlow((__int64)SpinLock, a2);
    if ( Flow == nullptr )
    {
      Flow = v9;
      v9 = nullptr;
      v7 = 1;
      Flow[1] = SpinLock;
      v10 = Flow + 5;
      v11 = *((PKSPIN_LOCK **)SpinLock + 14);
      if ( *v11 != (PKSPIN_LOCK)(SpinLock + 104) )
        __fastfail(3u);
      Flow[6] = v11;
      *v10 = (KSPIN_LOCK)(SpinLock + 104);
      *v11 = v10;
      *((_QWORD *)SpinLock + 14) = v10;
      ++*((_DWORD *)SpinLock + 30);
      BalanceInitializeFlow(Flow, a2);
      if ( *((_DWORD *)SpinLock + 33) == 1 )
        SqospAssignClientIoRates((__int64)SpinLock);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, SpinLock[8]);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 832), *(_BYTE *)(a2 + 840));
    if ( v7 != 0 && HIBYTE(word_14000D2A8) != 0 )
    {
      Data.Data = Flow;
      Data.Size = 576;
      PcwCreateInstance((PPCW_INSTANCE *)Flow + 2, SqosPcFlowCounterSet, (PCUNICODE_STRING)(Flow + 7), 1u, &Data);
    }
    if ( v9 != nullptr )
    {
LABEL_12:
      SqospFreeUnicodeString((__int64)(v9 + 56));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(a2 + 48), v9);
    }
  }
  return Flow;
}


// ==================== 0x140005d8c: SqospCreateStreamHandleContext ====================
__int64 __fastcall SqospCreateStreamHandleContext(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, _QWORD *a6)
{
  int v10; // eax
  PFLT_CONTEXT v11; // rbx
  int v12; // edi
  NTSTATUS v13; // eax
  int OldContext; // [rsp+20h] [rbp-38h]
  PFLT_CONTEXT NewContext; // [rsp+30h] [rbp-28h] BYREF
  PFLT_CONTEXT Context; // [rsp+38h] [rbp-20h] BYREF

  NewContext = nullptr;
  Context = nullptr;
  v10 = SqospAllocateStreamHandleContext(a2, &NewContext);
  v11 = NewContext;
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = FltSetStreamHandleContext(
            *(PFLT_INSTANCE *)(a2 + 24),
            *(PFILE_OBJECT *)(a2 + 32),
            FLT_SET_CONTEXT_KEEP_IF_EXISTS,
            NewContext,
            &Context);
    v12 = v13;
    if ( v13 >= 0 )
      goto LABEL_10;
    if ( v13 == -1071906814 )
    {
      FltReleaseContext(v11);
      v11 = Context;
      Context = nullptr;
      if ( a5 == 0 )
      {
        v12 = 0;
LABEL_11:
        *a6 = v11;
        v11 = nullptr;
        goto LABEL_12;
      }
LABEL_10:
      LOBYTE(OldContext) = a4;
      v12 = SqospModifyStreamHandleContext(a1, a2, v11, a3, OldContext);
      if ( v12 < 0 )
        goto LABEL_12;
      goto LABEL_11;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        12,
        &WPP_ae3ccfdf805e365e0adb9cb69959577f_Traceguids,
        (unsigned int)v13);
    }
  }
LABEL_12:
  if ( v11 != nullptr )
    FltReleaseContext(v11);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return (unsigned int)v12;
}


// ==================== 0x140005ee0: SqospFindDeviceByVolumeId ====================
__int64 *__fastcall SqospFindDeviceByVolumeId(__int64 **a1)
{
  __int64 *result; // rax
  __int64 *i; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rdx

  result = *a1;
  if ( *a1 == nullptr )
    result = a1[1];
  if ( result != nullptr )
  {
    FltAcquirePushLockSharedEx(&SqosGlobals, 0);
    for ( i = (__int64 *)qword_14000D148; i != &qword_14000D148; i = (__int64 *)*i )
    {
      v4 = i - 20;
      if ( *((_BYTE *)i + 25) == 0 )
      {
        v5 = (__int64)*a1 - v4[1];
        if ( *a1 == (__int64 *)v4[1] )
          v5 = (__int64)a1[1] - v4[2];
        if ( v5 == 0 )
        {
          FltReferenceContext(i - 20);
          goto LABEL_13;
        }
      }
    }
    v4 = nullptr;
LABEL_13:
    FltReleasePushLockEx(&SqosGlobals, 0);
    return v4;
  }
  return result;
}


// ==================== 0x140005f9c: SqospModifyStreamHandleContext ====================
__int64 __fastcall SqospModifyStreamHandleContext(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, char a5)
{
  volatile signed __int32 *v5; // r12
  __int64 *v6; // r14
  KSPIN_LOCK *v7; // r13
  int v8; // ebp
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rcx
  _BYTE *v14; // rbx
  char v15; // dl
  __int64 v16; // rcx
  _BYTE *v17; // rax

  v5 = nullptr;
  v6 = a3 + 1;
  v7 = nullptr;
  v8 = 0;
  v11 = a1;
  if ( a3[2] != a4 )
  {
    v7 = SqospLookupFlow((PKSPIN_LOCK)a4, *v6, 0);
    if ( v7 == nullptr )
      return (unsigned int)-1073741670;
  }
  v12 = *v6;
  *(_BYTE *)(v12 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*v6 + 832));
  v13 = *v6;
  if ( *(_BYTE *)(*v6 + 928) != 0 )
  {
    v8 = -1071906805;
    goto LABEL_18;
  }
  v14 = a3 + 4;
  v15 = *(_BYTE *)(a3[2] + 124LL);
  if ( v15 != 0 || *v14 != 0 )
  {
    if ( *(_BYTE *)(a4 + 124) == 0 && a5 == 0 )
    {
      ++*(_DWORD *)(v13 + 916);
      v16 = *v6;
LABEL_16:
      BalanceUpdateDeviceMode(v16);
      v17 = a3 + 4;
      goto LABEL_17;
    }
    v17 = a3 + 4;
    if ( v15 != 0 )
    {
LABEL_17:
      *v17 = a5;
      v11 = a1;
LABEL_18:
      KeReleaseSpinLock((PKSPIN_LOCK)(a3[1] + 832LL), *(_BYTE *)(a3[1] + 840LL));
      if ( v8 >= 0 )
      {
        if ( a3[2] != a4 )
        {
          FltAcquirePushLockExclusiveEx(a3, 0);
          v5 = (volatile signed __int32 *)a3[2];
          _InterlockedIncrement((volatile signed __int32 *)(a4 + 12));
          a3[2] = a4;
          a3[3] = v7;
          FltReleasePushLockEx(a3, 0);
        }
        SqosTraceStreamHandleContext(v11, a2, a3, 0);
        if ( v5 != nullptr )
          SqospReleaseClient(v5);
      }
      return (unsigned int)v8;
    }
  }
  v17 = a3 + 4;
  if ( *v14 != 0 || *(_BYTE *)(a4 + 124) == 0 && a5 == 0 )
    goto LABEL_17;
  --*(_DWORD *)(v13 + 916);
  v16 = a3[1];
  goto LABEL_16;
}


// ==================== 0x140006128: SqospProbeClientPolicy ====================
char __fastcall SqospProbeClientPolicy(PKSPIN_LOCK SpinLock, _QWORD *a2, _QWORD *a3)
{
  KIRQL v6; // al
  KSPIN_LOCK v7; // rcx
  char v8; // bl
  KSPIN_LOCK v9; // rcx

  v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_BYTE *)SpinLock + 8) = v6;
  v7 = SpinLock[17] - *a2;
  if ( v7 == 0 )
    v7 = SpinLock[18] - a2[1];
  v8 = 0;
  if ( v7 == 0 )
  {
    v9 = SpinLock[19] - *a3;
    if ( v9 == 0 )
      v9 = SpinLock[20] - a3[1];
    if ( v9 == 0 )
      v8 = 1;
  }
  KeReleaseSpinLock(SpinLock, v6);
  return v8;
}


// ==================== 0x1400061b8: SqospRemoveClientFlows ====================
_QWORD *__fastcall SqospRemoveClientFlows(__int64 a1)
{
  _QWORD **v2; // r14
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rsi
  __int64 v6; // rdi

  v2 = (_QWORD **)(a1 + 104);
  while ( 1 )
  {
    result = *v2;
    if ( *v2 == v2 )
      break;
    if ( (_QWORD **)result[1] != v2 || (v4 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result) )
      __fastfail(3u);
    *v2 = v4;
    v5 = result - 5;
    v4[1] = v2;
    result[1] = 0;
    *result = 0;
    --*(_DWORD *)(a1 + 120);
    v6 = *(result - 5);
    *(_BYTE *)(v6 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 832));
    BalanceFinalizeFlow(v5);
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 832), *(_BYTE *)(v6 + 840));
    SqospCleanupFlow(v5);
  }
  return result;
}


// ==================== 0x140006278: SqospRemoveFlow ====================
void __fastcall SqospRemoveFlow(KSPIN_LOCK *SpinLock, __int64 a2)
{
  _QWORD *Flow; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax

  *((_BYTE *)SpinLock + 8) = KeAcquireSpinLockRaiseToDpc(SpinLock);
  Flow = SqospFindFlow((__int64)SpinLock, a2);
  v5 = Flow;
  if ( Flow != nullptr )
  {
    v6 = Flow + 5;
    v7 = Flow[5];
    if ( *(_QWORD **)(v7 + 8) != Flow + 5 || (_QWORD *)*(v8 = (_QWORD *)Flow[6]) != v6 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v5[6] = 0;
    *v6 = 0;
    --*((_DWORD *)SpinLock + 30);
  }
  KeReleaseSpinLock(SpinLock, *((_BYTE *)SpinLock + 8));
  if ( v5 != nullptr )
  {
    *(_BYTE *)(a2 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 832));
    BalanceFinalizeFlow(v5);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 832), *(_BYTE *)(a2 + 840));
    SqospCleanupFlow(v5);
  }
}


// ==================== 0x140006358: SqospStartDeviceTeardown ====================
char __fastcall SqospStartDeviceTeardown(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  char v4; // di

  v1 = (KSPIN_LOCK *)(a1 + 832);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 832));
  v4 = 0;
  *(_BYTE *)(a1 + 840) = v3;
  if ( *(_DWORD *)(a1 + 916) == 0 )
  {
    v4 = 1;
    *(_BYTE *)(a1 + 928) = 1;
  }
  KeReleaseSpinLock(v1, v3);
  return v4;
}


// ==================== 0x1400063c8: SqospUpdateClientPolicy ====================
__int64 __fastcall SqospUpdateClientPolicy(__int64 SpinLock, __int64 a2)
{
  char v2; // bp
  USHORT v5; // dx
  WCHAR *v6; // rax
  struct _UNICODE_STRING *v7; // rcx
  int v8; // esi
  USHORT v9; // dx
  WCHAR *v10; // rax
  struct _UNICODE_STRING *v11; // rcx
  __int64 v12; // rax
  KSPIN_LOCK v13; // rax
  KSPIN_LOCK v14; // rdx
  __int64 v15; // rax
  KSPIN_LOCK v16; // rax
  KSPIN_LOCK v17; // rcx
  __int128 v18; // xmm0
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  SourceString = 0;
  v2 = 0;
  *(_BYTE *)(SpinLock + 8) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *(_WORD *)(a2 + 74);
  if ( v5 != 0 )
  {
    v6 = (WCHAR *)(a2 + *(unsigned __int16 *)(a2 + 72));
    SourceString.Length = *(_WORD *)(a2 + 74);
    v7 = (struct _UNICODE_STRING *)(SpinLock + 168);
    SourceString.Buffer = v6;
    SourceString.MaximumLength = v5;
    if ( *(_WORD *)(SpinLock + 170) < v5 )
    {
      SqospFreeUnicodeString((__int64)v7);
      v8 = SqospCopyUnicodeString((PUNICODE_STRING)(SpinLock + 168), &SourceString);
      if ( v8 < 0 )
        goto LABEL_32;
    }
    else
    {
      RtlCopyUnicodeString(v7, &SourceString);
    }
  }
  v9 = *(_WORD *)(a2 + 78);
  if ( v9 != 0 )
  {
    v10 = (WCHAR *)(a2 + *(unsigned __int16 *)(a2 + 76));
    SourceString.Length = *(_WORD *)(a2 + 78);
    v11 = (struct _UNICODE_STRING *)(SpinLock + 184);
    SourceString.Buffer = v10;
    SourceString.MaximumLength = v9;
    if ( *(_WORD *)(SpinLock + 186) < v9 )
    {
      SqospFreeUnicodeString((__int64)v11);
      v8 = SqospCopyUnicodeString((PUNICODE_STRING)(SpinLock + 184), &SourceString);
      if ( v8 < 0 )
        goto LABEL_32;
    }
    else
    {
      RtlCopyUnicodeString(v11, &SourceString);
    }
  }
  v8 = 0;
  *(__m128i *)(SpinLock + 152) = *(__m128i *)(a2 + 40);
  *(_BYTE *)(SpinLock + 126) = (*(_DWORD *)(a2 + 4) & 0x20000000) != 0;
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 == 0 )
    v12 = *(_QWORD *)(a2 + 32);
  if ( v12 != 0 )
  {
    v17 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(SpinLock + 136);
    if ( v17 == 0 )
      v17 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(SpinLock + 144);
    if ( v17 != 0 )
    {
      *(_DWORD *)(SpinLock + 132) = 2;
      v18 = *(_OWORD *)(a2 + 24);
      *(_QWORD *)(SpinLock + 208) = 0;
      *(_QWORD *)(SpinLock + 200) = 0;
      *(__int128 *)(SpinLock + 136) = v18;
      *(_QWORD *)(SpinLock + 216) = 0;
LABEL_31:
      SqospAssignClientIoRates(SpinLock);
    }
  }
  else
  {
    v13 = *(_QWORD *)(SpinLock + 136);
    if ( v13 == 0 )
      v13 = *(_QWORD *)(SpinLock + 144);
    if ( v13 != 0
      || *(_QWORD *)(SpinLock + 208) != *(_QWORD *)(a2 + 56)
      || (v14 = *(_QWORD *)(SpinLock + 200)) != *(_QWORD *)(a2 + 64)
      || (*(_WORD *)a2 < 0x101u ? (v15 = 0) : (v15 = *(_QWORD *)(a2 + 112)), *(_QWORD *)(SpinLock + 216) != v15) )
    {
      v2 = 1;
      *(__m128i *)(SpinLock + 136) = *(__m128i *)(a2 + 24);
      *(_QWORD *)(SpinLock + 208) = *(_QWORD *)(a2 + 56);
      v14 = *(_QWORD *)(a2 + 64);
      *(_QWORD *)(SpinLock + 200) = v14;
      if ( *(_WORD *)a2 < 0x101u )
        v16 = 0;
      else
        v16 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(SpinLock + 216) = v16;
    }
    *(_DWORD *)(SpinLock + 132) = v14 != 0;
    if ( v2 != 0 )
      goto LABEL_31;
  }
LABEL_32:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *(_BYTE *)(SpinLock + 8));
  return (unsigned int)v8;
}


// ==================== 0x140006670: SqosDelayedJobQueueAcquire ====================
KIRQL __fastcall SqosDelayedJobQueueAcquire(__int64 a1, KIRQL *a2)
{
  KIRQL result; // al

  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 - 32));
  *a2 = result;
  return result;
}


// ==================== 0x1400066a0: SqosDelayedJobQueueCompleteCanceledIo ====================
void __fastcall SqosDelayedJobQueueCompleteCanceledIo(__int64 a1, struct _FLT_CALLBACK_DATA *a2)
{
  _BYTE *v2; // rbx
  void *v4; // rsi
  union _SLIST_HEADER *v5; // rcx

  v2 = a2->QueueContext[0];
  v4 = *(void **)(*((_QWORD *)v2 + 4) + 8LL);
  v2[132] = 1;
  *((LARGE_INTEGER *)v2 + 22) = KeQueryPerformanceCounter(nullptr);
  a2->IoStatus.Information = 0;
  a2->IoStatus.Status = -1073741536;
  if ( v2[128] != 0 )
  {
    FltReferenceContext(v4);
    v5 = (union _SLIST_HEADER *)(*(_QWORD *)(*((_QWORD *)v2 + 4) + 8LL) + 272LL);
    v2[125] = 1;
    ExpInterlockedPushEntrySList(v5, (PSLIST_ENTRY)v2 + 4);
    SqospQueueDeviceTimer((char *)v4);
    FltReleaseContext(v4);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v2 + 5) + 520LL));
    SqospDestroyJob(v2);
    FltCompletePendedPreOperation(a2, FLT_PREOP_COMPLETE, nullptr);
  }
}


// ==================== 0x140006780: SqosDelayedJobQueueInsertIo ====================
__int64 __fastcall SqosDelayedJobQueueInsertIo(char *Cbdq, PFLT_CALLBACK_DATA Cbd, _BYTE *InsertContext)
{
  union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *v3; // rax
  union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 **v4; // rdx
  PFLT_CALLBACK_DATA_QUEUE_ACQUIRE v5; // r8
  union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *p_QueueLinks; // rax
  struct _LIST_ENTRY *v7; // rdx
  PFLT_CALLBACK_DATA_QUEUE_RELEASE v8; // r8

  if ( InsertContext == nullptr || *InsertContext == 0 )
  {
    p_QueueLinks = (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *)&Cbd->QueueLinks;
    v7 = (struct _LIST_ENTRY *)(Cbdq - 24);
    v8 = *((PFLT_CALLBACK_DATA_QUEUE_RELEASE *)Cbdq - 2);
    if ( *(char **)v8 == Cbdq - 24 )
    {
      p_QueueLinks->QueueLinks.Flink = v7;
      p_QueueLinks->QueueLinks.Blink = (struct _LIST_ENTRY *)v8;
      *(_QWORD *)v8 = p_QueueLinks;
      v7->Blink = &p_QueueLinks->QueueLinks;
      goto LABEL_8;
    }
LABEL_6:
    __fastfail(3u);
  }
  v3 = (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *)&Cbd->QueueLinks;
  v4 = (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 **)(Cbdq - 24);
  v5 = *((PFLT_CALLBACK_DATA_QUEUE_ACQUIRE *)Cbdq - 3);
  if ( *((char **)v5 + 1) != Cbdq - 24 )
    goto LABEL_6;
  v3->QueueLinks.Flink = (struct _LIST_ENTRY *)v5;
  v3->QueueLinks.Blink = (struct _LIST_ENTRY *)v4;
  *((_QWORD *)v5 + 1) = v3;
  *v4 = v3;
LABEL_8:
  ++*((_DWORD *)Cbdq - 2);
  return 0;
}


// ==================== 0x1400067e0: SqosDelayedJobQueuePeekNextIo ====================
_QWORD *__fastcall SqosDelayedJobQueuePeekNextIo(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rcx

  v3 = (_QWORD *)(a1 - 24);
  v4 = (_QWORD *)(a1 - 24);
  if ( a2 != 0 )
    v4 = (_QWORD *)(a2 + 48);
  while ( 1 )
  {
    v4 = (_QWORD *)*v4;
    if ( v4 == v3 )
      break;
    if ( a3 == 0 || *(_QWORD *)(v4[2] + 40LL) == a3 )
      return v4 - 6;
  }
  return nullptr;
}


// ==================== 0x140006820: SqosDelayedJobQueueRelease ====================
void __fastcall SqosDelayedJobQueueRelease(__int64 a1, KIRQL a2)
{
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 - 32), a2);
}


// ==================== 0x140006840: SqosDelayedJobQueueRemoveIo ====================
void __fastcall SqosDelayedJobQueueRemoveIo(PFLT_CALLBACK_DATA_QUEUE Cbdq, PFLT_CALLBACK_DATA Cbd)
{
  union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *p_QueueLinks; // rax
  struct _LIST_ENTRY *Flink; // r9
  struct _LIST_ENTRY *Blink; // r8

  p_QueueLinks = (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *)&Cbd->QueueLinks;
  Flink = Cbd->QueueLinks.Flink;
  if ( Flink->Blink != &Cbd->QueueLinks
    || (union _FLT_CALLBACK_DATA::$312C66EF40AEDAF2A3A5D4554FF51F28 *)(Blink = Cbd->QueueLinks.Blink)->Flink != p_QueueLinks )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  Cbd->QueueLinks.Blink = nullptr;
  p_QueueLinks->QueueLinks.Flink = nullptr;
  --LODWORD(Cbdq[-1].CompleteCanceledIo);
}


// ==================== 0x140006880: SqosDeviceTimerRoutine ====================
void __fastcall SqosDeviceTimerRoutine(
        struct _KDPC *Dpc,
        volatile __int32 *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _InterlockedExchange(DeferredContext + 73, 0);
  SqospQueueDeviceWorkItem((PVOID)DeferredContext);
  FltReleaseContext((PFLT_CONTEXT)DeferredContext);
}


// ==================== 0x1400068c0: SqosDeviceWorkItemRoutine ====================
void __fastcall SqosDeviceWorkItemRoutine(PVOID IoObject, volatile __int32 *Context, PIO_WORKITEM IoWorkItem)
{
  LARGE_INTEGER PerformanceCounter; // rax
  volatile __int32 *v5; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v6; // [rsp+28h] [rbp-20h]
  unsigned __int64 v7; // [rsp+30h] [rbp-18h]
  __int16 v8; // [rsp+38h] [rbp-10h]
  char v9; // [rsp+3Ah] [rbp-Eh]
  int v10; // [rsp+3Bh] [rbp-Dh]
  char v11; // [rsp+3Fh] [rbp-9h]

  v10 = 0;
  v11 = 0;
  FltReferenceContext((PFLT_CONTEXT)Context);
  v5 = Context;
  v6 = &Object;
  v9 = 0;
  if ( KeGetCurrentIrql() > 1u || KeAreAllApcsDisabled() != 0 )
    v7 = 0;
  else
    v7 = (unsigned __int64)v6[10] + 64 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  _InterlockedExchange(Context + 72, 0);
  v8 = 257;
  SqospProcessJobDispatcherContext((__int64)&v5, 0, PerformanceCounter.QuadPart);
  FltReleaseContext((PFLT_CONTEXT)Context);
}


// ==================== 0x140006990: SqosJobDispatcherWorkItemRoutine ====================
__int64 __fastcall SqosJobDispatcherWorkItemRoutine(__int64 a1)
{
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v2[3] = 0x10000;
  v2[0] = 0;
  v2[1] = &Object;
  v2[2] = a1 - 8;
  return SqospProcessJobDispatcherContext((__int64)v2, 0, 0);
}


// ==================== 0x1400069d8: SqospDispatchDeferredJob ====================
void __fastcall SqospDispatchDeferredJob(_BYTE *Entry)
{
  struct _FLT_CALLBACK_DATA *v1; // rdi
  PFLT_IO_PARAMETER_BLOCK Iopb; // rcx
  unsigned int v4; // esi
  PVOID v5; // r8
  FLT_PREOP_CALLBACK_STATUS v6; // edx

  v1 = *(struct _FLT_CALLBACK_DATA **)Entry;
  if ( (**(_DWORD **)Entry & 8) != 0
    || (unsigned __int8)((Iopb = v1->Iopb)->MajorFunction - 3) <= 1u && Iopb->MinorFunction == 2
    || ((v4 = FltLockUserBuffer(v1)) & 0x80000000) == 0 )
  {
    if ( Entry[126] != 0 )
    {
      SqospDestroyJob(Entry);
      v5 = nullptr;
      v6 = FLT_PREOP_SUCCESS_NO_CALLBACK;
    }
    else
    {
      v5 = Entry;
      v6 = FLT_PREOP_SUCCESS_WITH_CALLBACK;
    }
    FltCompletePendedPreOperation(v1, v6, v5);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_febed84a0cc4351c39ee11633478a7cb_Traceguids, v4);
    }
    SqospFailJob(Entry);
  }
}


// ==================== 0x140006aa4: SqospFailJob ====================
__int64 __fastcall SqospFailJob(LARGE_INTEGER *Entry, NTSTATUS a2)
{
  LARGE_INTEGER v2; // rax
  struct _FLT_CALLBACK_DATA *QuadPart; // r14
  void *v6; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rbx
  void *v12; // [rsp+20h] [rbp-20h] BYREF
  PVOID *v13; // [rsp+28h] [rbp-18h]
  unsigned __int64 v14; // [rsp+30h] [rbp-10h]
  __int16 v15; // [rsp+38h] [rbp-8h]
  char v16; // [rsp+3Ah] [rbp-6h]
  int v17; // [rsp+3Bh] [rbp-5h]
  char v18; // [rsp+3Fh] [rbp-1h]

  v2 = Entry[4];
  v17 = 0;
  QuadPart = (struct _FLT_CALLBACK_DATA *)Entry->QuadPart;
  v18 = 0;
  v6 = *(void **)(v2.QuadPart + 8);
  FltReferenceContext(v6);
  v15 = 0;
  v13 = &Object;
  v12 = v6;
  v16 = 0;
  if ( KeGetCurrentIrql() > 1u || KeAreAllApcsDisabled() != 0 )
    v14 = 0;
  else
    v14 = (unsigned __int64)v13[10] + 64 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  v8 = Entry[4];
  v9 = PerformanceCounter.QuadPart;
  Entry[22] = PerformanceCounter;
  v10 = *(_QWORD *)(v8.QuadPart + 8);
  *(_BYTE *)(v10 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 832));
  BalanceCompleteJob((__int64)Entry, (__int64)&v12);
  KeReleaseSpinLock(
    (PKSPIN_LOCK)(*(_QWORD *)(Entry[4].QuadPart + 8) + 832LL),
    *(_BYTE *)(*(_QWORD *)(Entry[4].QuadPart + 8) + 840LL));
  SqospDestroyJob(Entry);
  QuadPart->IoStatus.Information = 0;
  QuadPart->IoStatus.Status = a2;
  FltCompletePendedPreOperation(QuadPart, FLT_PREOP_COMPLETE, nullptr);
  return SqospProcessJobDispatcherContext((__int64)&v12, 0, v9);
}


// ==================== 0x140006bfc: SqospInitializeDelayedJobQueue ====================
__int64 __fastcall SqospInitializeDelayedJobQueue(struct _FLT_INSTANCE *a1, __int64 a2)
{
  NTSTATUS v3; // edi

  v3 = FltCbdqInitialize(
         a1,
         (PFLT_CALLBACK_DATA_QUEUE)(a2 + 32),
         (PFLT_CALLBACK_DATA_QUEUE_INSERT_IO)SqosDelayedJobQueueInsertIo,
         (PFLT_CALLBACK_DATA_QUEUE_REMOVE_IO)SqosDelayedJobQueueRemoveIo,
         (PFLT_CALLBACK_DATA_QUEUE_PEEK_NEXT_IO)SqosDelayedJobQueuePeekNextIo,
         (PFLT_CALLBACK_DATA_QUEUE_ACQUIRE)SqosDelayedJobQueueAcquire,
         (PFLT_CALLBACK_DATA_QUEUE_RELEASE)SqosDelayedJobQueueRelease,
         (PFLT_CALLBACK_DATA_QUEUE_COMPLETE_CANCELED_IO)SqosDelayedJobQueueCompleteCanceledIo);
  if ( v3 >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)a2);
    *(_QWORD *)(a2 + 16) = a2 + 8;
    *(_QWORD *)(a2 + 8) = a2 + 8;
    *(_DWORD *)(a2 + 24) = 0;
  }
  return (unsigned int)v3;
}


// ==================== 0x140006c90: SqospQueueDeviceWorkItem ====================
void __fastcall SqospQueueDeviceWorkItem(PVOID Context)
{
  if ( *((_DWORD *)Context + 72) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)Context + 72, 1, 0) == 0 )
  {
    FltReferenceContext(Context);
    IoQueueWorkItemEx(
      *((PIO_WORKITEM *)Context + 5),
      (PIO_WORKITEM_ROUTINE_EX)SqosDeviceWorkItemRoutine,
      CriticalWorkQueue,
      Context);
  }
}


// ==================== 0x140006cec: SqospDecrementFlowQuota ====================
char __fastcall SqospDecrementFlowQuota(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v4; // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rdx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  signed __int64 v12; // rax
  signed __int64 v13; // r9
  signed __int64 v14; // r11
  signed __int64 v15; // r11
  __int64 v16; // rax

  v2 = *(_QWORD *)(a2 + 144);
  v4 = a1[57];
  v5 = (1LL << dword_14000D2A4) + v2 - 1;
  v6 = a1[58];
  v7 = ((v2 << 6) + 65472) & 0xFFFFFFFFFFFF0000uLL;
  v8 = v5 >> dword_14000D2A4 << 16;
  if ( v4 != 0 )
  {
    if ( v6 == 0 )
    {
      v10 = -(__int64)v8;
      v11 = a1 + 63;
      return SqospInterlockedAdd64IfPositive(v11, v10);
    }
  }
  else if ( v6 == 0 )
  {
    return 1;
  }
  if ( v4 == 0 )
  {
    v11 = a1 + 64;
    v10 = -(__int64)v7;
    return SqospInterlockedAdd64IfPositive(v11, v10);
  }
  v12 = a1[63];
  v13 = a1[64];
  if ( v12 >= 0 && v13 >= 0 )
  {
    while ( 1 )
    {
      v14 = v12;
      v12 = _InterlockedCompareExchange64(a1 + 63, v12 - v8, v12);
      if ( v12 < 0 )
        break;
      if ( v12 == v14 )
      {
        while ( 1 )
        {
          v15 = v13;
          v16 = _InterlockedCompareExchange64(a1 + 64, v13 - v7, v13);
          v13 = v16;
          if ( v16 < 0 )
            break;
          if ( v16 == v15 )
            return 1;
        }
        _InterlockedAdd64(a1 + 63, v8);
        return 0;
      }
    }
  }
  return 0;
}


// ==================== 0x140006dec: SqospInterlockedAdd64IfPositive ====================
char __fastcall SqospInterlockedAdd64IfPositive(volatile signed __int64 *a1, __int64 a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // r9

  v2 = *a1;
  while ( v2 > 0 )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64(a1, v2 + a2, v2);
    if ( v2 == v3 )
      return 1;
  }
  return 0;
}


// ==================== 0x140006e14: SqospInterlockedAdd64UpToMaximum ====================
signed __int64 __fastcall SqospInterlockedAdd64UpToMaximum(volatile signed __int64 *a1, __int64 a2, signed __int64 a3)
{
  signed __int64 v3; // rax
  signed __int64 v4; // r10
  signed __int64 v5; // r9

  v3 = *a1;
  do
  {
    v4 = v3 + a2;
    v5 = v3;
    if ( v3 + a2 > a3 )
      v4 = a3;
    v3 = _InterlockedCompareExchange64(a1, v4, v3);
  }
  while ( v3 != v5 );
  return v4 - v3;
}


// ==================== 0x140006e40: SqospLimiterProcessQueue ====================
void __fastcall SqospLimiterProcessQueue(KSPIN_LOCK *Context, __int64 a2)
{
  struct _FLT_CALLBACK_DATA_QUEUE *v4; // rax
  unsigned __int64 v5; // r13
  PFLT_CALLBACK_DATA v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  KIRQL v9; // bl
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD **v12; // rax
  _QWORD *v13; // rcx
  _QWORD **v14; // rdx
  __int64 v15; // rbx
  KIRQL v16; // al
  int v17; // ebx
  _QWORD *v18; // [rsp+20h] [rbp-10h] BYREF
  _QWORD **v19; // [rsp+28h] [rbp-8h]

  v19 = &v18;
  v18 = &v18;
  v4 = (struct _FLT_CALLBACK_DATA_QUEUE *)(Context + 84);
  v5 = MEMORY[0xFFFFF78000000008];
  while ( 1 )
  {
    v6 = FltCbdqRemoveNextIo(v4, nullptr);
    if ( v6 == nullptr )
      break;
    v7 = (__int64)v6->QueueContext[0];
    if ( v7 == 0 )
      break;
    v8 = *(_QWORD *)(v7 + 40);
    if ( v5 >= *(_QWORD *)(v8 + 496) )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 480));
      SqospLimiterReplenishQuota(v8, v5);
      KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 480), v9);
    }
    if ( SqospDecrementFlowQuota((_QWORD *)v8, v7) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 520));
      SqospQueueJobForDispatch(v7, a2);
    }
    else
    {
      v10 = v19;
      v11 = (_QWORD *)(v7 + 96);
      if ( *v19 != &v18 )
LABEL_16:
        __fastfail(3u);
      v11[1] = v19;
      *v11 = &v18;
      *v10 = v11;
      v19 = (_QWORD **)v11;
    }
    v4 = (struct _FLT_CALLBACK_DATA_QUEUE *)(Context + 84);
  }
  while ( v18 != &v18 )
  {
    v12 = v19;
    if ( *v19 != &v18 )
      goto LABEL_16;
    v13 = v19[1];
    if ( (_QWORD **)*v13 != v19 )
      goto LABEL_16;
    v14 = &v18;
    v19 = (_QWORD **)v19[1];
    *v13 = &v18;
    v15 = (__int64)(v12 - 12);
    LOBYTE(v14) = 1;
    if ( (unsigned __int8)SqospLimiterQueueJob(v12 - 12, v14) == 0 )
      SqospQueueJobForDispatch(v15, a2);
  }
  v16 = KeAcquireSpinLockRaiseToDpc(Context + 80);
  v17 = *((_DWORD *)Context + 166);
  KeReleaseSpinLock(Context + 80, v16);
  if ( v17 != 0 )
    SqospQueueDeviceWorkItem(Context);
}


// ==================== 0x140006ff0: SqospLimiterQueueJob ====================
char __fastcall SqospLimiterQueueJob(__int64 a1, char a2)
{
  char v2; // di
  __int64 v3; // rdx
  char InsertContext; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(a1 + 124);
  InsertContext = a2;
  v3 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 124) = 1;
  if ( FltCbdqInsertIo(
         (PFLT_CALLBACK_DATA_QUEUE)(*(_QWORD *)(v3 + 8) + 672LL),
         *(PFLT_CALLBACK_DATA *)a1,
         (PFLT_CALLBACK_DATA_QUEUE_IO_CONTEXT)(a1 + 8),
         &InsertContext) >= 0 )
    return 1;
  *(_BYTE *)(a1 + 124) = v2;
  return 0;
}


// ==================== 0x140007050: SqospLimiterReplenishQuota ====================
void __fastcall SqospLimiterReplenishQuota(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v3; // r11
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // rsi
  signed __int64 v10; // rax
  _QWORD *v11; // r11
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rax
  unsigned __int64 v14; // rdx
  signed __int64 v15; // rax
  unsigned __int64 v16; // rdx

  v3 = a1;
  if ( a2 >= a1[62] )
  {
    ++a1[68];
    a1[62] = a2 + qword_14000D328;
    v4 = a2 - a1[61];
    v5 = a1[57];
    v6 = v3[58];
    if ( v4 > qword_14000D330 )
      v4 = qword_14000D330;
    v7 = (v4 << 16) / (unsigned __int64)qword_14000D330;
    v8 = v5 * v7;
    v9 = v6 * v7;
    if ( v5 != 0 )
    {
      if ( v6 == 0 )
      {
        if ( v8 == 0 )
          return;
        v10 = SqospInterlockedAdd64UpToMaximum(v3 + 63, v8, (v5 << 16) / 5uLL);
        v12 = v10 + v11[66];
        v11[66] = v12;
        v11[67] = v12 >> 16;
        goto LABEL_16;
      }
    }
    else if ( v6 == 0 )
    {
      return;
    }
    if ( v5 == 0 )
    {
      if ( v9 == 0 )
        return;
      goto LABEL_15;
    }
    if ( v8 != 0 && v9 != 0 )
    {
      v13 = SqospInterlockedAdd64UpToMaximum(v3 + 63, v8, (v5 << 16) / 5uLL);
      v14 = v13 + v3[66];
      v3[66] = v14;
      v3[67] = v14 >> 16;
LABEL_15:
      v15 = SqospInterlockedAdd64UpToMaximum(v3 + 64, v9, (v6 << 16) / 5uLL);
      v16 = v15 + v11[69];
      v11[69] = v16;
      v11[70] = v16 >> 16;
LABEL_16:
      v11[61] = a2;
    }
  }
}


// ==================== 0x140007218: SqospLimiterStartJobInternal ====================
char __fastcall SqospLimiterStartJobInternal(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // di
  unsigned __int64 v6; // r15
  KSPIN_LOCK *v7; // r14
  char v8; // r12
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 40);
  v5 = 1;
  v6 = MEMORY[0xFFFFF78000000008];
  v7 = *(KSPIN_LOCK **)v2;
  if ( MEMORY[0xFFFFF78000000008] >= *(_QWORD *)(v2 + 496) && *(_QWORD *)(v2 + 480) == 0 )
  {
    v8 = 0;
    NewIrql = KfRaiseIrql(2u);
    if ( KeTryToAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 480)) != 0 )
    {
      SqospLimiterReplenishQuota((_QWORD *)v2, v6);
      v8 = 1;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 480));
    }
    KeLowerIrql(NewIrql);
    if ( *(int *)(v2 + 520) > 0 && v8 != 0 )
      SqospLimiterProcessQueue(v7, a2);
  }
  if ( (*(_DWORD *)(v2 + 520) != 0 || SqospDecrementFlowQuota((_QWORD *)v2, a1) == 0)
    && SqospLimiterQueueJob(a1, 0) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v2 + 520), 1u);
    SqospQueueDeviceTimer((char *)v7);
    return 0;
  }
  return v5;
}


// ==================== 0x140007340: SqosVolumeStatsTimerRoutine ====================
void __fastcall SqosVolumeStatsTimerRoutine(
        struct _KDPC *Dpc,
        volatile signed __int32 *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( (unsigned __int8)SqospQueueStatsWorkItem((PFLT_CONTEXT)DeferredContext) == 0 )
    _interlockedbittestandreset(DeferredContext + 1040, 0);
  FltReleaseContext((PFLT_CONTEXT)DeferredContext);
}


// ==================== 0x140007380: SqosVolumeStatsWorkItemRoutine ====================
void __fastcall SqosVolumeStatsWorkItemRoutine(PFLT_GENERIC_WORKITEM FltWorkItem, PVOID FltObject, char *Context)
{
  KSPIN_LOCK *v3; // rsi
  char v6; // di

  v3 = (KSPIN_LOCK *)(Context + 832);
  v6 = 0;
  Context[840] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 104);
  if ( Context[184] == 0 )
    v6 = SqospCheckVolumeStatsLocked((__int64)Context);
  KeReleaseSpinLock(v3, Context[840]);
  if ( v6 != 0 )
    SqospQueueVolumeStatsNotification(Context);
  _interlockedbittestandreset((volatile signed __int32 *)Context + 1040, 0);
  if ( *((_DWORD *)Context + 1034) == 0 )
    SqospSetVolumeStatsTimer(Context);
  FltFreeGenericWorkItem(FltWorkItem);
  FltReleaseContext(Context);
}


// ==================== 0x140007448: SqospAssignFlowIoRates ====================
__int64 __fastcall SqospAssignFlowIoRates(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // r14
  _QWORD *v8; // r15
  __int64 v9; // r12
  _QWORD *i; // r13
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rax
  KIRQL v21; // dl
  __int64 v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+80h] [rbp+8h]
  __int64 v25; // [rsp+88h] [rbp+10h]

  v25 = a2 + *(unsigned int *)(a2 + 592);
  v4 = MEMORY[0xFFFFF78000000008];
  v24 = MEMORY[0xFFFFF78000000008];
  if ( *(_DWORD *)(a2 + 548) != dword_14000D2A0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_DD(WPP_GLOBAL_Control->AttachedDevice);
    }
    dword_14000D2A0 = *(_DWORD *)(a2 + 548);
    dword_14000D2A4 = SqospLogBase2();
  }
  *(_BYTE *)(a1 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 832));
  *(_BYTE *)(a1 + 1096) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( *(_QWORD *)(a2 + 584) != 0 )
  {
    BalanceOverrideCostEstimates(a1, a2 + 552);
    v5 = *(unsigned int *)(a2 + 544);
    *(_QWORD *)(a1 + 1112) = 0;
    *(_QWORD *)(a1 + 1104) = v4 + 20000 * v5;
    BalanceSetLatencyTarget((_QWORD *)a1, *(_QWORD *)(a2 + 584));
  }
  else
  {
    BalanceRestoreCostEstimates(a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), *(_BYTE *)(a1 + 1096));
  v7 = (_QWORD *)(a1 + 896);
  v8 = *(_QWORD **)(a1 + 896);
  if ( v8 != (_QWORD *)(a1 + 896) )
  {
    v9 = 0;
    for ( i = v8 - 3; (unsigned int)v9 < *(_DWORD *)(a2 + 596); v9 = (unsigned int)(v9 + 1) )
    {
      v11 = v25 + 72 * v9;
      v12 = *(_QWORD *)(v11 + 48);
      if ( v12 != 0 && *(_QWORD *)(v11 + 56) > v12 || (v13 = *(_QWORD *)(v11 + 24)) != 0 && *(_QWORD *)(v11 + 32) > v13 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          WPP_SF__guid_IIII(
            WPP_GLOBAL_Control->AttachedDevice,
            v12,
            v6,
            v25 + 72 * v9,
            *(_QWORD *)(v11 + 32),
            *(_QWORD *)(v11 + 24),
            *(_QWORD *)(v11 + 56),
            *(_QWORD *)(v11 + 48));
        }
      }
      else
      {
        while ( 1 )
        {
          v14 = memcmp((const void *)(i[1] + 88LL), (const void *)v11, 0x10u);
          if ( v14 >= 0 )
            break;
          v8 = (_QWORD *)*v8;
          if ( v8 == v7 )
            goto LABEL_35;
          i = v8 - 3;
        }
        if ( v14 == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
          {
            LODWORD(v23) = *(_DWORD *)(v11 + 16);
            WPP_SF__guid_DIIIII(
              WPP_GLOBAL_Control->AttachedDevice,
              v15,
              v6,
              v11,
              v23,
              *(_QWORD *)(v11 + 32),
              *(_QWORD *)(v11 + 24),
              *(_QWORD *)(v11 + 56),
              *(_QWORD *)(v11 + 48),
              *(_QWORD *)(v11 + 64));
          }
          v16 = i[1];
          *(_BYTE *)(v16 + 8) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v16);
          *((_BYTE *)i + 441) = (*(_DWORD *)(v11 + 16) & 4) != 0;
          if ( (*(_DWORD *)(v16 + 132) & 0xFFFFFFFD) == 0 )
          {
            if ( (*(_DWORD *)(v11 + 16) & 1) != 0 )
              *(_DWORD *)(v16 + 128) = 2;
            else
              *(_DWORD *)(v16 + 128) = (*(_DWORD *)(v11 + 16) & 2) != 0;
            *(_QWORD *)(v16 + 208) = *(_QWORD *)(v11 + 48);
            *(_QWORD *)(v16 + 200) = *(_QWORD *)(v11 + 56);
            *(_QWORD *)(v16 + 216) = *(_QWORD *)(v11 + 64);
            BalanceSetFlowMinimumIoRate(i, *(_QWORD *)(v11 + 32));
            v17 = *(_QWORD *)(v11 + 24);
            i[57] = v17;
            _InterlockedExchange64(i + 63, (v17 << 16) / 5uLL);
            v18 = *(_QWORD *)(v11 + 40);
            i[58] = v18;
            _InterlockedExchange64(i + 64, (v18 << 16) / 5uLL);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)v16, *(_BYTE *)(v16 + 8));
          v7 = (_QWORD *)(a1 + 896);
        }
      }
    }
LABEL_35:
    v4 = v24;
  }
  v19 = *(_DWORD *)(a2 + 544);
  if ( v19 > 0x1F4 )
    *(_QWORD *)(a1 + 4296) = v4 + 10000LL * (v19 - 500);
  v20 = *(unsigned int *)(a2 + 544);
  v21 = *(_BYTE *)(a1 + 840);
  *(_BYTE *)(a1 + 4312) = 0;
  *(_QWORD *)(a1 + 4304) = v4 + 10000 * v20;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 832), v21);
  return 0;
}


// ==================== 0x140007840: SqospInitializeVolumeStatsReporting ====================
__int64 __fastcall SqospInitializeVolumeStatsReporting(__int64 a1)
{
  return SqospSetVolumeStatsTimer(a1);
}


// ==================== 0x140007858: SqospQueueStatsWorkItem ====================
bool __fastcall SqospQueueStatsWorkItem(KSPIN_LOCK *Context)
{
  bool v2; // di
  struct _FLT_GENERIC_WORKITEM *GenericWorkItem; // rsi
  KIRQL v4; // al
  void *v5; // rdx
  KIRQL v6; // r14

  v2 = false;
  FltReferenceContext(Context);
  GenericWorkItem = FltAllocateGenericWorkItem();
  if ( GenericWorkItem == nullptr )
    goto LABEL_6;
  v4 = KeAcquireSpinLockRaiseToDpc(Context + 24);
  v5 = (void *)Context[25];
  v6 = v4;
  if ( v5 != nullptr )
    v2 = FltQueueGenericWorkItem(
           GenericWorkItem,
           v5,
           (PFLT_GENERIC_WORKITEM_ROUTINE)SqosVolumeStatsWorkItemRoutine,
           DelayedWorkQueue,
           Context) >= 0;
  KeReleaseSpinLock(Context + 24, v6);
  if ( !v2 )
  {
    FltFreeGenericWorkItem(GenericWorkItem);
LABEL_6:
    FltReleaseContext(Context);
  }
  return v2;
}


// ==================== 0x140007940: SqospSetVolumeStatsTimer ====================
void __fastcall SqospSetVolumeStatsTimer(__int64 a1)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rbx

  if ( !_interlockedbittestandset((volatile signed __int32 *)(a1 + 4160), 0) )
  {
    v2 = *(_QWORD *)(a1 + 4296);
    if ( MEMORY[0xFFFFF78000000008] >= v2 )
      v3 = -10000000;
    else
      v3 = MEMORY[0xFFFFF78000000008] - v2 - 200000;
    FltReferenceContext((PFLT_CONTEXT)a1);
    KeSetTimerEx((PKTIMER)(a1 + 4168), (LARGE_INTEGER)v3, 0, (PKDPC)(a1 + 4232));
  }
}


// ==================== 0x1400079c4: SqospTeardownVolumeStatsReporting ====================
void __fastcall SqospTeardownVolumeStatsReporting(char *Context)
{
  if ( KeCancelTimer((PKTIMER)(Context + 4168)) != 0 )
    FltReleaseContext(Context);
}


// ==================== 0x140007a00: SqospWriteUnicodeString ====================
__int64 __fastcall SqospWriteUnicodeString(__int64 a1, unsigned int a2, _DWORD *a3, const void **a4)
{
  size_t v6; // r8
  __int64 v7; // rdi
  __int64 result; // rax

  v6 = *(unsigned __int16 *)a4;
  v7 = (unsigned int)*a3;
  if ( (int)v7 + (int)v6 > a2 )
    return 0;
  memmove((void *)(v7 + a1), a4[1], v6);
  result = *(unsigned __int16 *)a4;
  *a3 = result + v7;
  return result;
}


// ==================== 0x140007a54: SqospWriteVolumeStats ====================
__int64 __fastcall SqospWriteVolumeStats(__int64 a1, __m128i *a2, unsigned int a3, __int32 *a4)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  unsigned int v8; // esi
  __int64 *v9; // r13
  __int64 *v10; // r14
  __int16 *v11; // r10
  unsigned int v12; // r8d
  __int64 *v13; // r9
  unsigned __int64 v14; // rdx
  bool v15; // cc
  char *v16; // rax
  char v17; // cl
  unsigned int v18; // eax
  __int32 v19; // edi
  __int64 v20; // r12
  int v21; // ebx
  __m128i *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // rax
  __int64 *v34; // rcx
  __m128i v35; // xmm0
  __int64 v36; // r9
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int32 v45; // edx
  __int32 v47; // [rsp+20h] [rbp-48h] BYREF
  int v48; // [rsp+24h] [rbp-44h]

  v4 = a1;
  v5 = a3;
  v8 = 0;
  *(_BYTE *)(a1 + 840) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 832));
  if ( (unsigned int)v5 < *(_DWORD *)(v4 + 4316) )
    goto LABEL_2;
  v9 = (__int64 *)(v4 + 896);
  v10 = *(__int64 **)(v4 + 896);
  v11 = &a2[39].m128i_i16[4];
  v12 = 0;
  v13 = v10;
  v14 = (v5 - 632) / 0x88uLL;
  if ( v10 == (__int64 *)(v4 + 896) )
    goto LABEL_10;
  while ( 1 )
  {
    v15 = v12 <= (unsigned int)v14;
    if ( v12 >= (unsigned int)v14 )
      break;
    v16 = (char *)(v13 + 52);
    v13 = (__int64 *)*v13;
    v17 = *v16;
    v18 = v12 + 1;
    if ( v17 == 0 )
      v18 = v12;
    v12 = v18;
    if ( v13 == v9 )
    {
      v15 = v18 <= (unsigned int)v14;
      break;
    }
  }
  if ( v15 )
  {
LABEL_10:
    v19 = 0;
    v48 = 0;
    LODWORD(v20) = -1;
    v21 = 136 * v12 + 632;
    v47 = v21;
    if ( v10 != v9 )
    {
      do
      {
        if ( *((_BYTE *)v10 + 416) != 0 )
        {
          v22 = (__m128i *)&v11[68 * v19];
          memset(v22, 0, 0x88u);
          *v22 = *(__m128i *)(*(v10 - 2) + 88);
          if ( *((_BYTE *)v10 + 417) != 0 )
          {
            v22[8].m128i_i32[0] = v21;
            v22[8].m128i_i32[1] = SqospWriteUnicodeString((__int64)a2, a3, &v47, (const void **)v10 + 4);
          }
          v23 = v10[23];
          LODWORD(v24) = -1;
          if ( (unsigned __int64)(v23 - v10[47]) < 0xFFFFFFFF )
            v24 = v10[23] - v10[47];
          v22[6].m128i_i32[0] = v24;
          LODWORD(v24) = -1;
          v10[47] = v23;
          v25 = v10[24];
          if ( (unsigned __int64)(v25 - v10[48]) < 0xFFFFFFFF )
            v24 = v10[24] - v10[48];
          v22[6].m128i_i32[1] = v24;
          LODWORD(v24) = -1;
          v10[48] = v25;
          v26 = v10[25];
          if ( (unsigned __int64)(v26 - v10[49]) < 0xFFFFFFFF )
            v24 = v10[25] - v10[49];
          v22[6].m128i_i32[2] = v24;
          v10[49] = v26;
          v27 = v10[26];
          v22[7].m128i_i64[0] = (unsigned __int64)(qword_14000D298 * (v27 - v10[50])) >> 16;
          v10[50] = v27;
          v28 = v10[27];
          v22[7].m128i_i64[1] = (unsigned __int64)(qword_14000D298 * (v28 - v10[51])) >> 16;
          v29 = *(v10 - 2);
          v10[51] = v28;
          *(_BYTE *)(v29 + 8) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v29);
          v22[1] = *(__m128i *)(*(v10 - 2) + 136);
          v22[2] = *(__m128i *)(*(v10 - 2) + 152);
          v30 = *(v10 - 2);
          if ( *(_BYTE *)(v30 + 126) != 0 )
          {
            v22[3].m128i_i32[0] = v22[6].m128i_i32[0];
            v22[3].m128i_i32[1] = v22[6].m128i_i32[1];
            v22[4].m128i_i64[0] = v22[7].m128i_i64[0];
            v22[4].m128i_i64[1] = v22[7].m128i_i64[1];
            v22[3].m128i_i32[2] = v22[6].m128i_i32[2];
          }
          else
          {
            v31 = *(_QWORD *)(v30 + 224);
            v32 = -1;
            if ( v31 < 0xFFFFFFFF )
              v32 = v31;
            v22[3].m128i_i32[0] = v32;
            *(_QWORD *)(*(v10 - 2) + 224) = 0;
            LODWORD(v33) = -1;
            if ( *(_QWORD *)(*(v10 - 2) + 232) < 0xFFFFFFFF )
              v33 = *(_QWORD *)(*(v10 - 2) + 232);
            v22[3].m128i_i32[1] = v33;
            *(_QWORD *)(*(v10 - 2) + 232) = 0;
            LODWORD(v33) = -1;
            if ( *(_QWORD *)(*(v10 - 2) + 240) < 0xFFFFFFFF )
              v33 = *(_QWORD *)(*(v10 - 2) + 240);
            v22[3].m128i_i32[2] = v33;
            *(_QWORD *)(*(v10 - 2) + 240) = 0;
            v22[4].m128i_i64[0] = *(_QWORD *)(*(v10 - 2) + 248);
            *(_QWORD *)(*(v10 - 2) + 248) = 0;
            v22[4].m128i_i64[1] = *(_QWORD *)(*(v10 - 2) + 256);
            *(_QWORD *)(*(v10 - 2) + 256) = 0;
          }
          if ( *((_BYTE *)v10 + 417) != 0 )
          {
            v22[5].m128i_i32[0] = v47;
            v22[5].m128i_i32[1] = SqospWriteUnicodeString((__int64)a2, a3, &v47, (const void **)(*(v10 - 2) + 168));
            v22[5].m128i_i32[2] = v47;
            v22[5].m128i_i32[3] = SqospWriteUnicodeString((__int64)a2, a3, &v47, (const void **)(*(v10 - 2) + 184));
          }
          KeReleaseSpinLock((PKSPIN_LOCK)*(v10 - 2), *(_BYTE *)(*(v10 - 2) + 8));
          v11 = &a2[39].m128i_i16[4];
          v21 = v47;
          v19 = ++v48;
          *((_BYTE *)v10 + 416) = 0;
        }
        v10 = (__int64 *)*v10;
      }
      while ( v10 != v9 );
      v4 = a1;
    }
    memset(a2, 0, 0x278u);
    a2->m128i_i16[0] = 257;
    v34 = &a2[36].m128i_i64[1];
    a2->m128i_i32[1] = 3;
    v35 = *(__m128i *)(v4 + 8);
    a2[39].m128i_i32[0] = 632;
    a2[39].m128i_i32[1] = v19;
    v36 = 4;
    a2[33] = v35;
    do
    {
      *v34 = *(__int64 *)((char *)v34 + v4 - (_QWORD)a2 + 712) / 0x2000;
      ++v34;
      --v36;
    }
    while ( v36 != 0 );
    v37 = *(_QWORD *)(v4 + 4032);
    v38 = qword_14000D2D0;
    a2[38].m128i_i64[1] = v37;
    if ( v37 == 0 || v37 > v38 || (v38 = qword_14000D2D8, v37 < qword_14000D2D8) )
      a2[38].m128i_i64[1] = v38;
    v39 = *(_QWORD *)(v4 + 4064);
    LODWORD(v40) = -1;
    if ( (unsigned __int64)(v39 - *(_QWORD *)(v4 + 4320)) < 0xFFFFFFFF )
      v40 = *(_QWORD *)(v4 + 4064) - *(_QWORD *)(v4 + 4320);
    a2[34].m128i_i32[2] = v40;
    LODWORD(v40) = -1;
    *(_QWORD *)(v4 + 4320) = v39;
    v41 = *(_QWORD *)(v4 + 4088);
    if ( (unsigned __int64)(v41 - *(_QWORD *)(v4 + 4328)) < 0xFFFFFFFF )
      v40 = *(_QWORD *)(v4 + 4088) - *(_QWORD *)(v4 + 4328);
    a2[34].m128i_i32[3] = v40;
    *(_QWORD *)(v4 + 4328) = v41;
    v42 = *(_QWORD *)(v4 + 4112);
    if ( (unsigned __int64)(v42 - *(_QWORD *)(v4 + 4336)) < 0xFFFFFFFF )
      v20 = *(_QWORD *)(v4 + 4112) - *(_QWORD *)(v4 + 4336);
    a2[35].m128i_i32[0] = v20;
    *(_QWORD *)(v4 + 4336) = v42;
    v43 = *(_QWORD *)(v4 + 4144);
    a2[35].m128i_i64[1] = (unsigned __int64)(qword_14000D298 * (v43 - *(_QWORD *)(v4 + 4344))) >> 16;
    *(_QWORD *)(v4 + 4344) = v43;
    v44 = *(_QWORD *)(v4 + 4152);
    a2[36].m128i_i64[0] = (unsigned __int64)(qword_14000D298 * (v44 - *(_QWORD *)(v4 + 4352))) >> 16;
    v45 = v47;
    *(_QWORD *)(v4 + 4352) = v44;
    *a4 = v45;
  }
  else
  {
LABEL_2:
    *a4 = 0;
    v8 = 0xC0000023;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 832), *(_BYTE *)(v4 + 840));
  return v8;
}


// ==================== 0x140008190: SqosInstanceTeardownStart ====================
void __fastcall SqosInstanceTeardownStart(__int64 a1, unsigned int a2)
{
  KIRQL v3; // al
  PFLT_CONTEXT Context; // [rsp+40h] [rbp+8h] BYREF

  Context = nullptr;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->AttachedDevice, 22, a2, *(_QWORD *)(a1 + 16), a2);
  }
  if ( FltGetInstanceContext(*(PFLT_INSTANCE *)(a1 + 24), &Context) >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 24);
    *((_QWORD *)Context + 25) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 24, v3);
    FltCbdqDisable((PFLT_CALLBACK_DATA_QUEUE)((char *)Context + 480));
    *((_BYTE *)Context + 184) = 1;
    FltReleaseContext(Context);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 23, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, 0);
  }
}


// ==================== 0x1400082b0: SqosPostFileSystemControl ====================
__int64 __fastcall SqosPostFileSystemControl(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  unsigned int v7; // ebx

  v7 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qD(
      WPP_GLOBAL_Control->AttachedDevice,
      60,
      a3,
      *(_QWORD *)(a2 + 32),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL));
  }
  if ( a3 != nullptr )
  {
    *a3 = a1;
    *(_QWORD *)(a1 + 64) = a3;
    v7 = SqospCompleteJob(a3, a4 & 1);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 61, a3, v7);
  }
  return v7;
}


// ==================== 0x140008590: WppClassicProviderCallback ====================
void __fastcall __spoils<> WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a2 <= 1u )
  {
    v4 = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v4 = *a3;
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
    }
    *(_QWORD *)(a4 + 24) = v4;
  }
}


// ==================== 0x1400085c4: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_a )
  {
    if ( *a1 != 0 )
      return a1;
    ++a1;
  }
  return nullptr;
}


// ==================== 0x1400085f0: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)RtlRecordFeatureUsage(v12, v11);
  return result;
}


// ==================== 0x140008740: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x140008ac0: SqospAllocate ====================
__int64 __fastcall SqospAllocate(__int64 a1)
{
  return ExAllocatePool2(64, a1, 1179865427);
}


// ==================== 0x140008aec: SqospCleanUnicodeStringForPC ====================
unsigned __int16 __fastcall SqospCleanUnicodeStringForPC(__int64 a1)
{
  _WORD *v1; // rdx
  unsigned __int16 result; // ax
  __int64 i; // r8

  v1 = *(_WORD **)(a1 + 8);
  result = *(_WORD *)a1 >> 1;
  if ( result != 0 )
  {
    for ( i = result; i != 0; --i )
    {
      if ( *v1 == 35 )
        goto LABEL_11;
      if ( *v1 == 40 )
      {
        *v1 = 91;
      }
      else
      {
        if ( *v1 != 41 )
        {
          if ( *v1 != 42 )
          {
            if ( *v1 == 47 )
              *v1 = 45;
            goto LABEL_12;
          }
LABEL_11:
          *v1 = 95;
          goto LABEL_12;
        }
        *v1 = 93;
      }
LABEL_12:
      ++v1;
    }
  }
  return result;
}


// ==================== 0x140008b4c: SqospFree ====================
void __fastcall SqospFree(void *a1)
{
  ExFreePoolWithTag(a1, 0x46535153u);
}


// ==================== 0x140008b70: SqospIsNullGuid ====================
bool __fastcall SqospIsNullGuid(__int64 *a1)
{
  __int64 v1; // rax

  v1 = *a1;
  if ( *a1 == 0 )
    v1 = a1[1];
  return v1 == 0;
}


// ==================== 0x140008b98: SqospLogBase2 ====================
__int64 __fastcall SqospLogBase2(unsigned int a1)
{
  __int64 result; // rax

  for ( result = 0; ; result = (unsigned int)(result + 1) )
  {
    a1 >>= 1;
    if ( a1 == 0 )
      break;
  }
  return result;
}


// ==================== 0x140008bac: DvRemoveOrderedWorkQueue ====================
_QWORD *__fastcall DvRemoveOrderedWorkQueue(signed __int64 *a1)
{
  signed __int64 v1; // rax
  _QWORD *v2; // r8
  signed __int64 v3; // rdx
  _QWORD *result; // rax
  _QWORD *v5; // rcx

  _m_prefetchw(a1);
  v1 = *a1;
  while ( (v1 & 2) == 0 )
  {
    v2 = (_QWORD *)(v1 & 0xFFFFFFFFFFFFFFFEuLL);
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1, (v1 & 0xFFFFFFFFFFFFFFFEuLL) != 0, v1);
    if ( v1 == v3 )
      goto LABEL_6;
  }
  v2 = (_QWORD *)DvpRemoveWorkQueueRunningDown(a1);
LABEL_6:
  result = nullptr;
  if ( v2 != nullptr )
  {
    do
    {
      v5 = (_QWORD *)*v2;
      *v2 = result;
      result = v2;
      v2 = v5;
    }
    while ( v5 != nullptr );
  }
  return result;
}


// ==================== 0x140008c0c: DvpRemoveWorkQueueRunningDown ====================
__int64 __fastcall DvpRemoveWorkQueueRunningDown(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  v2 = *a1 - 2LL;
  v3 = *(_QWORD *)(v2 + 24);
  *(_QWORD *)(v2 + 24) = 0;
  if ( v3 == 0 )
  {
    *a1 = 0;
    KeSetEvent((PRKEVENT)v2, 0, 0);
  }
  return v3;
}


// ==================== 0x140008da0: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x140008f60: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}


// ==================== 0x1400094c0: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x140009540: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1400095c0: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x140009700: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x140009780: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x140011008: SqospCleanupDevice ====================
__int64 __fastcall SqospCleanupDevice(__int64 a1)
{
  struct _PCW_INSTANCE *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // eax
  __int64 v5; // rdi
  struct _LOOKASIDE_LIST_EX *v6; // rbp
  struct _IO_WORKITEM *v7; // rcx

  v2 = *(struct _PCW_INSTANCE **)(a1 + 152);
  if ( v2 != nullptr )
    PcwCloseInstance(v2);
  ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)(a1 + 48));
  v3 = *(_DWORD **)(a1 + 144);
  if ( v3 != nullptr )
  {
    v4 = *v3 - 1;
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = (struct _LOOKASIDE_LIST_EX *)&v3[32 * (__int64)v4 + 16];
      do
      {
        if ( LOBYTE(v6[1].L.Depth) != 0 )
          ExDeleteLookasideListEx(v6);
        v6 = (struct _LOOKASIDE_LIST_EX *)((char *)v6 - 128);
        --v5;
      }
      while ( v5 >= 0 );
    }
    ExFreePoolWithTag(v3, 0x46535153u);
  }
  v7 = *(struct _IO_WORKITEM **)(a1 + 40);
  if ( v7 != nullptr )
    IoFreeWorkItem(v7);
  return SqospFreeUnicodeString(a1 + 24);
}


// ==================== 0x1400110dc: SqospCleanupFlow ====================
void __fastcall SqospCleanupFlow(_QWORD *Entry, __int64 a2)
{
  struct _PCW_INSTANCE *v4; // rcx

  v4 = (struct _PCW_INSTANCE *)Entry[2];
  if ( v4 != nullptr )
    PcwCloseInstance(v4);
  SqospFreeUnicodeString((__int64)(Entry + 7));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(a2 + 48), Entry);
}


// ==================== 0x140011130: SqospClientRemovalWorkItemRoutine ====================
void __fastcall SqospClientRemovalWorkItemRoutine(PFLT_GENERIC_WORKITEM FltWorkItem, PVOID FltObject, PVOID Context)
{
  SqospRemoveClient(Context);
}


// ==================== 0x140011148: SqospCreateClient ====================
KSPIN_LOCK *SqospCreateClient()
{
  KSPIN_LOCK *v0; // rax
  KSPIN_LOCK *v1; // rbx

  v0 = (KSPIN_LOCK *)ExAllocateFromLookasideListEx(&Lookaside);
  v1 = v0;
  if ( v0 != nullptr )
  {
    memset(v0, 0, 0x140u);
    *((_DWORD *)v1 + 3) = 1;
    KeInitializeSpinLock(v1);
    v1[14] = (KSPIN_LOCK)(v1 + 13);
    v1[13] = (KSPIN_LOCK)(v1 + 13);
    *((_DWORD *)v1 + 32) = 0;
    *((_DWORD *)v1 + 33) = 0;
    v1[26] = 0;
    v1[25] = 0;
  }
  return v1;
}


// ==================== 0x1400111c8: SqospCreateDevice ====================
__int64 __fastcall SqospCreateDevice(PFLT_INSTANCE Instance, PFLT_VOLUME Volume, int a3, PFLT_CONTEXT *a4)
{
  int v8; // ebx
  PIO_WORKITEM WorkItem; // rax
  ULONG MaximumProcessorCount; // eax
  int VolumeId; // eax
  struct _UNICODE_STRING *p_DosName; // rdx
  __int64 v13; // rcx
  __int64 *v14; // rdx
  _QWORD *v15; // rdx
  __int64 i; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  PFLT_CONTEXT DeferredContext; // [rsp+50h] [rbp-49h] BYREF
  PDEVICE_OBJECT DiskDeviceObject; // [rsp+58h] [rbp-41h] BYREF
  struct _UNICODE_STRING DosName; // [rsp+60h] [rbp-39h] BYREF
  __int128 v24; // [rsp+70h] [rbp-29h] BYREF
  struct _PCW_DATA Data; // [rsp+80h] [rbp-19h] BYREF
  int v27; // [rsp+98h] [rbp-1h]
  int v29; // [rsp+A8h] [rbp+Fh]

  DeferredContext = nullptr;
  DiskDeviceObject = nullptr;
  v24 = 0;
  DosName = 0;
  v8 = FltAllocateContext((PFLT_FILTER)Filter, 2u, 0x1140u, (POOL_TYPE)512, &DeferredContext);
  if ( v8 < 0 )
    goto LABEL_44;
  memset(DeferredContext, 0, 0x1140u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 24);
  *((_QWORD *)DeferredContext + 25) = Instance;
  *(_QWORD *)DeferredContext = Volume;
  WorkItem = IoAllocateWorkItem(DeviceObject);
  *((_QWORD *)DeferredContext + 5) = WorkItem;
  if ( *((_QWORD *)DeferredContext + 5) == 0 )
    goto LABEL_3;
  ExInitializeLookasideListEx(
    (PLOOKASIDE_LIST_EX)((char *)DeferredContext + 48),
    nullptr,
    nullptr,
    (POOL_TYPE)516,
    0,
    0x240u,
    0x46535153u,
    0);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *((_QWORD *)DeferredContext + 18) = PplpCreateLookasideListEx(MaximumProcessorCount);
  if ( *((_QWORD *)DeferredContext + 18) == 0 )
    goto LABEL_3;
  InitializeSListHead((PSLIST_HEADER)DeferredContext + 16);
  InitializeSListHead((PSLIST_HEADER)DeferredContext + 17);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 104);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 136);
  KeInitializeTimer((PKTIMER)((char *)DeferredContext + 296));
  KeInitializeDpc((PRKDPC)((char *)DeferredContext + 360), (PKDEFERRED_ROUTINE)SqosDeviceTimerRoutine, DeferredContext);
  KeInitializeTimer((PKTIMER)((char *)DeferredContext + 4168));
  KeInitializeDpc(
    (PRKDPC)((char *)DeferredContext + 4232),
    (PKDEFERRED_ROUTINE)SqosVolumeStatsTimerRoutine,
    DeferredContext);
  v8 = SqospInitializeDelayedJobQueue(Instance, (__int64)DeferredContext + 448);
  if ( v8 >= 0 )
  {
    v8 = SqospInitializeDelayedJobQueue(Instance, (__int64)DeferredContext + 640);
    if ( v8 >= 0 )
    {
      *((_DWORD *)DeferredContext + 47) = a3 == 27 || byte_14000D2AA != 0 ? 2 : 1;
      VolumeId = SqospQueryVolumeId(Volume);
      v8 = VolumeId;
      if ( VolumeId == -1073741267 )
      {
        if ( *((_DWORD *)DeferredContext + 47) == 2 )
          *((_BYTE *)DeferredContext + 929) = 1;
      }
      else if ( VolumeId < 0 )
      {
        goto LABEL_44;
      }
      v8 = FltGetDiskDeviceObject(Volume, &DiskDeviceObject);
      if ( v8 >= 0 )
      {
        if ( IoVolumeDeviceToDosName(DiskDeviceObject, &DosName) < 0 )
        {
          p_DosName = (struct _UNICODE_STRING *)&v24;
          if ( (_WORD)v24 == 0 )
            p_DosName = (struct _UNICODE_STRING *)&UNKNOWN_OBJECT_NAME;
        }
        else
        {
          p_DosName = &DosName;
        }
        v8 = SqospCopyUnicodeString((PUNICODE_STRING)((char *)DeferredContext + 24), p_DosName);
        if ( v8 >= 0 )
        {
          BalanceInitializeDevice((__int64)DeferredContext);
          *((_QWORD *)DeferredContext + 22) = SqospCreateClient();
          v13 = *((_QWORD *)DeferredContext + 22);
          if ( v13 != 0 )
          {
            *(_BYTE *)(v13 + 124) = 1;
            if ( SqospLookupFlow(*((PKSPIN_LOCK *)DeferredContext + 22), (__int64)DeferredContext, 0) != nullptr )
            {
              if ( (_BYTE)word_14000D2A8 != 0 )
              {
                Data.Data = DeferredContext;
                v27 = 24;
                v29 = 24;
                Data.Size = 4416;
                PcwCreateInstance(
                  (PPCW_INSTANCE *)DeferredContext + 19,
                  SqosPcDeviceCounterSet,
                  (PCUNICODE_STRING)((char *)DeferredContext + 24),
                  3u,
                  &Data);
              }
              FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
              v14 = (__int64 *)DeferredContext;
              if ( ClientPort != nullptr && *((_DWORD *)DeferredContext + 47) == 2 )
              {
                SqospInitializeVolumeStatsReporting((__int64)DeferredContext);
                v14 = (__int64 *)DeferredContext;
              }
              if ( !SqospIsNullGuid(v14 + 1) )
              {
                for ( i = qword_14000D148; (__int64 *)i != &qword_14000D148; i = *(_QWORD *)i )
                {
                  v17 = v15[1] - *(_QWORD *)(i - 152);
                  if ( v17 == 0 )
                    v17 = v15[2] - *(_QWORD *)(i - 144);
                  if ( v17 == 0 )
                  {
                    *(_BYTE *)(i + 25) = 1;
                    v15 = DeferredContext;
                  }
                }
              }
              v18 = (_QWORD *)qword_14000D150;
              v19 = v15 + 20;
              if ( *(__int64 **)qword_14000D150 != &qword_14000D148 )
                __fastfail(3u);
              *v19 = &qword_14000D148;
              v19[1] = v18;
              *v18 = v19;
              qword_14000D150 = (__int64)v19;
              FltReleasePushLockEx(&SqosGlobals, 0);
              v8 = FltSetInstanceContext(Instance, FLT_SET_CONTEXT_KEEP_IF_EXISTS, DeferredContext, nullptr);
              if ( v8 >= 0 )
              {
                *a4 = DeferredContext;
                DeferredContext = nullptr;
              }
              else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control->AttachedDevice,
                  13,
                  &WPP_ae3ccfdf805e365e0adb9cb69959577f_Traceguids,
                  (unsigned int)v8);
              }
              goto LABEL_44;
            }
          }
LABEL_3:
          v8 = -1073741670;
        }
      }
    }
  }
LABEL_44:
  if ( DosName.Buffer != nullptr )
    ExFreePoolWithTag(DosName.Buffer, 0);
  SqospFreeUnicodeString((__int64)&v24);
  if ( DiskDeviceObject != nullptr )
    ObfDereferenceObject(DiskDeviceObject);
  if ( DeferredContext != nullptr )
  {
    SqospRemoveDevice();
    FltReleaseContext(DeferredContext);
  }
  return (unsigned int)v8;
}


// ==================== 0x14001173c: SqospDeviceUpdateVolumeId ====================
char __fastcall SqospDeviceUpdateVolumeId(__int64 a1, __m128i *a2)
{
  if ( *(_BYTE *)(a1 + 929) != 0 )
  {
    if ( (int)SqospQueryVolumeId(*(PFLT_VOLUME *)a1) < 0 )
      return 0;
    FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
    if ( *(_BYTE *)(a1 + 929) != 0 )
    {
      *(_BYTE *)(a1 + 929) = 0;
      *(_OWORD *)(a1 + 8) = 0;
    }
    FltReleasePushLockEx(&SqosGlobals, 0);
  }
  *a2 = *(__m128i *)(a1 + 8);
  return 1;
}


// ==================== 0x1400117f0: SqospLookupClient ====================
volatile signed __int32 *__fastcall SqospLookupClient(UCHAR *a1, __int64 a2)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14
  UCHAR *v5; // r12
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r15
  int v8; // esi
  int v9; // eax
  unsigned __int64 v10; // rax
  NTSTATUS v11; // eax
  KSPIN_LOCK *Client; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  int v16; // edi
  int v17; // eax
  unsigned __int64 v18; // rax
  __int128 v19; // xmm0
  unsigned __int64 v20; // rbx
  int v21; // edi
  unsigned __int64 v22; // rax
  UCHAR pbBuffer[16]; // [rsp+30h] [rbp-48h] BYREF

  v2 = nullptr;
  v3 = nullptr;
  v5 = a1;
  *(_OWORD *)pbBuffer = 0;
  if ( a1 == nullptr )
  {
    v11 = BCryptGenRandom(nullptr, pbBuffer, 0x10u, 2u);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          10,
          &WPP_ae3ccfdf805e365e0adb9cb69959577f_Traceguids,
          (unsigned int)v11);
      }
      return v2;
    }
    v5 = pbBuffer;
    goto LABEL_26;
  }
  FltAcquirePushLockSharedEx(&SqosGlobals, 0);
  v6 = qword_14000D158;
  if ( (qword_14000D160 & 1) != 0 && qword_14000D158 != 0 )
    v6 = (unsigned __int64)&qword_14000D158 ^ qword_14000D158;
  v7 = 0;
  v8 = qword_14000D160 & 1;
  if ( v6 == 0 )
    goto LABEL_18;
  do
  {
    v9 = SqosClientNodeComparisonRoutine(v5, v6);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( v9 <= 0 )
    {
      v7 = v6;
LABEL_10:
      v10 = *(_QWORD *)v6;
      goto LABEL_11;
    }
    v10 = *(_QWORD *)(v6 + 8);
LABEL_11:
    if ( v8 != 0 && v10 != 0 )
      v6 ^= v10;
    else
      v6 = v10;
  }
  while ( v6 != 0 );
  if ( v7 != 0 )
  {
    v2 = (volatile signed __int32 *)(v7 - 64);
    SqospAddRefClient(v7 - 64);
  }
LABEL_18:
  FltReleasePushLockEx(&SqosGlobals, 0);
  if ( v2 != nullptr )
    goto LABEL_63;
LABEL_26:
  Client = SqospCreateClient();
  v3 = (volatile signed __int32 *)Client;
  if ( Client == nullptr )
    return v2;
  if ( v5 == nullptr )
  {
    v2 = (volatile signed __int32 *)Client;
    v3 = nullptr;
    goto LABEL_63;
  }
  FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
  v14 = qword_14000D158;
  if ( (qword_14000D160 & 1) != 0 && qword_14000D158 != 0 )
    v14 = (unsigned __int64)&qword_14000D158 ^ qword_14000D158;
  v15 = 0;
  v16 = qword_14000D160 & 1;
  if ( v14 == 0 )
    goto LABEL_44;
  while ( 2 )
  {
    v17 = SqosClientNodeComparisonRoutine(v5, v14);
    if ( v17 < 0 )
      goto LABEL_36;
    if ( v17 <= 0 )
    {
      v15 = v14;
LABEL_36:
      v18 = *(_QWORD *)v14;
      goto LABEL_37;
    }
    v18 = *(_QWORD *)(v14 + 8);
LABEL_37:
    if ( v16 != 0 && v18 != 0 )
      v14 ^= v18;
    else
      v14 = v18;
    if ( v14 != 0 )
      continue;
    break;
  }
  if ( v15 != 0 )
  {
    v2 = (volatile signed __int32 *)(v15 - 64);
    SqospAddRefClient(v15 - 64);
    goto LABEL_61;
  }
LABEL_44:
  v19 = *(_OWORD *)v5;
  *((_BYTE *)v3 + 125) = 1;
  *(__int128 *)(v3 + 22) = v19;
  v20 = qword_14000D158;
  if ( (qword_14000D160 & 1) != 0 && qword_14000D158 != 0 )
    v20 = (unsigned __int64)&qword_14000D158 ^ qword_14000D158;
  LOBYTE(v13) = 0;
  v21 = qword_14000D160 & 1;
  if ( v20 != 0 )
  {
    while ( 1 )
    {
      if ( SqosClientNodeComparisonRoutine((const void *)(v3 + 22), v20) < 0 )
      {
        v22 = *(_QWORD *)v20;
        if ( v21 != 0 )
        {
          if ( v22 == 0 )
            goto LABEL_59;
          v22 ^= v20;
        }
        if ( v22 == 0 )
        {
LABEL_59:
          LOBYTE(v13) = 0;
          break;
        }
      }
      else
      {
        v22 = *(_QWORD *)(v20 + 8);
        if ( v21 != 0 )
        {
          if ( v22 == 0 )
            goto LABEL_53;
          v22 ^= v20;
        }
        if ( v22 == 0 )
        {
LABEL_53:
          LOBYTE(v13) = 1;
          break;
        }
      }
      v20 = v22;
    }
  }
  RtlRbInsertNodeEx(&qword_14000D158, v20, v13, v3 + 16);
  v2 = v3;
  v3 = nullptr;
LABEL_61:
  FltReleasePushLockEx(&SqosGlobals, 0);
LABEL_63:
  if ( SqospLookupFlow((PKSPIN_LOCK)v2, a2, 0) == nullptr )
  {
    SqospReleaseClient(v2);
    v2 = nullptr;
  }
  if ( v3 != nullptr )
    SqospReleaseClient(v3);
  return v2;
}


// ==================== 0x140011b0c: SqospQueryVolumeId ====================
__int64 __fastcall SqospQueryVolumeId(PFLT_VOLUME Volume, char a2, GUID *a3)
{
  int UnicodeString; // ebx
  NTSTATUS v6; // eax
  WCHAR *v7; // r9
  WCHAR *v8; // rcx
  __int64 v9; // r8
  NTSTATUS v10; // eax
  struct _UNICODE_STRING VolumeGuidName; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-10h] BYREF

  GuidString = 0;
  VolumeGuidName = 0;
  if ( byte_14000D2AA != 0 && a2 != 0 )
  {
LABEL_3:
    UnicodeString = -1073741267;
    goto LABEL_20;
  }
  UnicodeString = SqospAllocateUnicodeString((__int64)&VolumeGuidName, 0x62u);
  if ( UnicodeString < 0 )
    goto LABEL_20;
  v6 = FltGetVolumeGuidName(Volume, &VolumeGuidName, nullptr);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        14,
        &WPP_ae3ccfdf805e365e0adb9cb69959577f_Traceguids,
        (unsigned int)v6);
    }
    goto LABEL_3;
  }
  VolumeGuidName.Buffer[((unsigned __int64)VolumeGuidName.MaximumLength >> 1) - 1] = 0;
  v7 = wcschr(VolumeGuidName.Buffer, 0x7Bu);
  if ( v7 != nullptr )
  {
    v8 = v7;
    v9 = 0x7FFF;
    while ( *v8 != 0 )
    {
      ++v8;
      if ( --v9 == 0 )
        goto LABEL_17;
    }
    GuidString.Buffer = v7;
    GuidString.Length = 2 * (0x7FFF - v9);
    GuidString.MaximumLength = GuidString.Length + 2;
LABEL_17:
    v10 = RtlGUIDFromString(&GuidString, a3);
    if ( v10 < 0 )
      v10 = -1073741489;
    UnicodeString = v10;
  }
  else
  {
    UnicodeString = -1073741489;
  }
LABEL_20:
  SqospFreeUnicodeString((__int64)&VolumeGuidName);
  return (unsigned int)UnicodeString;
}


// ==================== 0x140011c7c: SqospRemoveDevice ====================
NTSTATUS __fastcall SqospRemoveDevice(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  _QWORD *v4; // r14
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *i; // rbx
  _QWORD **v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  NTSTATUS result; // eax
  KSPIN_LOCK *v12; // rcx

  SqospTeardownVolumeStatsReporting((char *)a1);
  v2 = a1 + 160;
  v3 = (_QWORD *)(a1 + 168);
  if ( *(_QWORD *)(a1 + 160) != 0 )
  {
    v4 = (_QWORD *)(a1 + 160);
  }
  else
  {
    if ( *v3 == 0 )
      goto LABEL_8;
    v4 = (_QWORD *)(a1 + 160);
  }
  FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
  v5 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || *(v6 = *(_QWORD **)(a1 + 168)) != v2 )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *v3 = 0;
  *v4 = 0;
  FltReleasePushLockEx(&SqosGlobals, 0);
LABEL_8:
  FltAcquirePushLockSharedEx(&SqosGlobals, 0);
  if ( (qword_14000D160 & 1) != 0 )
  {
    if ( qword_14000D160 == 1 )
      goto LABEL_20;
    i = (_QWORD *)(qword_14000D160 ^ ((unsigned __int64)&qword_14000D158 + 1));
  }
  else
  {
    i = (_QWORD *)qword_14000D160;
  }
  while ( i != nullptr )
  {
    SqospRemoveFlow(i - 8, a1);
    v8 = (_QWORD **)i[1];
    v9 = i;
    if ( v8 != nullptr )
    {
      v10 = *v8;
      for ( i = (_QWORD *)i[1]; v10 != nullptr; v10 = (_QWORD *)*v10 )
        i = v10;
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( i == nullptr || (_QWORD *)*i == v9 )
          break;
        v9 = i;
      }
    }
  }
LABEL_20:
  result = FltReleasePushLockEx(&SqosGlobals, 0);
  v12 = *(KSPIN_LOCK **)(a1 + 176);
  if ( v12 != nullptr )
  {
    SqospRemoveFlow(v12, a1);
    result = SqospReleaseClient(*(volatile signed __int32 **)(a1 + 176));
    *(_QWORD *)(a1 + 176) = 0;
  }
  return result;
}


// ==================== 0x140011e00: SqosJobDispatcherThreadRoutine ====================
void __fastcall SqosJobDispatcherThreadRoutine(char *StartContext)
{
  PLIST_ENTRY v2; // rax
  PLIST_ENTRY v3; // rbx

  KeSetActualBasePriorityThread(KeGetCurrentThread(), 12);
  while ( 1 )
  {
    v2 = KeRemoveQueue((PRKQUEUE)(StartContext + 8), 0, nullptr);
    v3 = v2;
    if ( v2 == (PLIST_ENTRY)128 )
      break;
    if ( (unsigned __int8)ExTryQueueWorkItem(v2, 1) == 0 )
      ((void (__fastcall *)(PLIST_ENTRY))v3[1].Flink)(v3);
  }
}


// ==================== 0x140011e80: SqospRundownJobDispatcher ====================
void __fastcall SqospRundownJobDispatcher(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rdi
  __int64 i; // rsi

  if ( *(_QWORD *)(a1 + 80) != 0 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount != 0 )
    {
      v3 = 0;
      for ( i = MaximumProcessorCount; i != 0; --i )
      {
        DvRundownWorkQueue(v3 + *(_QWORD *)(a1 + 80));
        v3 += 64;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0x46535153u);
  }
  if ( *(_BYTE *)(a1 + 72) != 0 )
  {
    KeRundownQueue((PRKQUEUE)(a1 + 8));
    if ( *(_QWORD *)a1 != 0 )
    {
      KeWaitForSingleObject(*(PVOID *)a1, Executive, 0, 0, nullptr);
      ObfDereferenceObject(*(PVOID *)a1);
    }
  }
}


// ==================== 0x140011f3c: SqospHandleVolumeStatsRequest ====================
__int64 __fastcall SqospHandleVolumeStatsRequest(__int64 a1, unsigned int a2, void *a3, ULONG a4, __int32 *a5)
{
  __int64 *DeviceByVolumeId; // rsi
  struct _MDL *v8; // rdi
  unsigned int v9; // ebx
  struct _MDL *Mdl; // rax
  __m128i *MappedSystemVa; // rax
  char v13; // [rsp+30h] [rbp-58h]
  __m128i v14; // [rsp+48h] [rbp-40h] BYREF

  DeviceByVolumeId = nullptr;
  v8 = nullptr;
  v13 = 0;
  if ( a2 >= 0x220 )
  {
    v14 = *(__m128i *)(a1 + 528);
    DeviceByVolumeId = SqospFindDeviceByVolumeId((__int64 **)&v14);
    if ( DeviceByVolumeId != nullptr )
    {
      Mdl = IoAllocateMdl(a3, a4, 0, 0, nullptr);
      v8 = Mdl;
      if ( Mdl != nullptr
        && ((MmProbeAndLockPages(Mdl, 0, IoWriteAccess), v13 = 1, (v8->MdlFlags & 5) == 0)
          ? (MappedSystemVa = (__m128i *)MmMapLockedPagesSpecifyCache(v8, 0, MmCached, nullptr, 0, 0x40000010u))
          : (MappedSystemVa = (__m128i *)v8->MappedSystemVa),
            MappedSystemVa != nullptr) )
      {
        v9 = SqospWriteVolumeStats((__int64)DeviceByVolumeId, MappedSystemVa, a4, a5);
      }
      else
      {
        v9 = 0xC000009A;
      }
    }
    else
    {
      v9 = 0xC0000225;
    }
  }
  else
  {
    v9 = 0xC000000D;
  }
  if ( v8 != nullptr )
  {
    if ( v13 != 0 )
      MmUnlockPages(v8);
    IoFreeMdl(v8);
  }
  if ( DeviceByVolumeId != nullptr )
    FltReleaseContext(DeviceByVolumeId);
  return v9;
}


// ==================== 0x1400120c4: SqospHandleVolumeThroughputAllocation ====================
__int64 __fastcall SqospHandleVolumeThroughputAllocation(_OWORD *VirtualAddress, ULONG Length)
{
  __int64 *DeviceByVolumeId; // rsi
  struct _MDL *v5; // rdi
  unsigned int v6; // ebx
  _OWORD *v7; // rax
  __int64 **v8; // rcx
  __int64 i; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  struct _MDL *Mdl; // rax
  PVOID MappedSystemVa; // rax
  char v15; // [rsp+30h] [rbp-2A8h]
  __int64 *v16[75]; // [rsp+50h] [rbp-288h] BYREF

  memset(v16, 0, 0x256u);
  DeviceByVolumeId = nullptr;
  v5 = nullptr;
  v15 = 0;
  if ( Length < 0x258 )
    goto LABEL_2;
  v7 = VirtualAddress;
  v8 = v16;
  for ( i = 4; i != 0; --i )
  {
    *(_OWORD *)v8 = *v7;
    *((_OWORD *)v8 + 1) = v7[1];
    *((_OWORD *)v8 + 2) = v7[2];
    *((_OWORD *)v8 + 3) = v7[3];
    *((_OWORD *)v8 + 4) = v7[4];
    *((_OWORD *)v8 + 5) = v7[5];
    *((_OWORD *)v8 + 6) = v7[6];
    v8 += 16;
    *((_OWORD *)v8 - 1) = v7[7];
    v7 += 8;
  }
  *(_OWORD *)v8 = *v7;
  *((_OWORD *)v8 + 1) = v7[1];
  *((_OWORD *)v8 + 2) = v7[2];
  *((_OWORD *)v8 + 3) = v7[3];
  *((_OWORD *)v8 + 4) = v7[4];
  v8[10] = *((__int64 **)v7 + 10);
  v10 = 72LL * HIDWORD(v16[74]);
  if ( v10 > 0xFFFFFFFF
    || (unsigned int)(v11 = (unsigned int)(LODWORD(v16[74]) + v10)) < LODWORD(v16[74])
    || (unsigned int)v11 > Length )
  {
LABEL_2:
    v6 = 0xC000000D;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF__guid_(WPP_GLOBAL_Control->AttachedDevice, v11, 128, &v16[66]);
    }
    DeviceByVolumeId = SqospFindDeviceByVolumeId(&v16[66]);
    if ( DeviceByVolumeId != nullptr )
    {
      Mdl = IoAllocateMdl(VirtualAddress, Length, 0, 0, nullptr);
      v5 = Mdl;
      if ( Mdl != nullptr
        && ((MmProbeAndLockPages(Mdl, 0, IoReadAccess), v15 = 1, (v5->MdlFlags & 5) == 0)
          ? (MappedSystemVa = MmMapLockedPagesSpecifyCache(v5, 0, MmCached, nullptr, 0, 0x40000010u))
          : (MappedSystemVa = v5->MappedSystemVa),
            MappedSystemVa != nullptr) )
      {
        v6 = SqospAssignFlowIoRates((__int64)DeviceByVolumeId, (__int64)MappedSystemVa);
      }
      else
      {
        v6 = 0xC000009A;
      }
    }
    else
    {
      v6 = 0xC0000225;
    }
  }
  if ( v5 != nullptr )
  {
    if ( v15 != 0 )
      MmUnlockPages(v5);
    IoFreeMdl(v5);
  }
  if ( DeviceByVolumeId != nullptr )
    FltReleaseContext(DeviceByVolumeId);
  return v6;
}


// ==================== 0x14001234c: SqospQueueVolumeNotification ====================
int __fastcall SqospQueueVolumeNotification(char *SenderBuffer)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  struct _FLT_GENERIC_WORKITEM *GenericWorkItem; // rax
  struct _FLT_GENERIC_WORKITEM *v6; // rbx
  union _LARGE_INTEGER v8; // [rsp+58h] [rbp+10h] BYREF

  v8.QuadPart = 0;
  LODWORD(v2) = FltSendMessage((PFLT_FILTER)Filter, &ClientPort, SenderBuffer, 0x3F8u, nullptr, nullptr, &v8);
  if ( (int)v2 >= 0 )
  {
    if ( (_DWORD)v2 == 258 )
    {
      v2 = SqospAllocate(40);
      v3 = (_QWORD *)v2;
      if ( v2 != 0 )
      {
        *(_OWORD *)(v2 + 16) = *(_OWORD *)(SenderBuffer + 532);
        *(_QWORD *)(v2 + 32) = *(_QWORD *)(SenderBuffer + 548);
        FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
        v4 = (_QWORD *)qword_14000D170;
        if ( *(__int64 **)qword_14000D170 != &qword_14000D168 )
          __fastfail(3u);
        *v3 = &qword_14000D168;
        v3[1] = v4;
        *v4 = v3;
        qword_14000D170 = (__int64)v3;
        if ( byte_14000D178 == 0 )
        {
          GenericWorkItem = FltAllocateGenericWorkItem();
          v6 = GenericWorkItem;
          if ( GenericWorkItem != nullptr )
          {
            if ( FltQueueGenericWorkItem(
                   GenericWorkItem,
                   Filter,
                   SqospVolumeNotificationWorkItem,
                   DelayedWorkQueue,
                   nullptr) < 0 )
              FltFreeGenericWorkItem(v6);
            else
              byte_14000D178 = 1;
          }
        }
        LODWORD(v2) = FltReleasePushLockEx(&SqosGlobals, 0);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    LODWORD(v2) = WPP_SF_d(
                    WPP_GLOBAL_Control->AttachedDevice,
                    14,
                    &WPP_484a7e20184230f2fd6f3fbff0f89920_Traceguids,
                    (unsigned int)v2);
  }
  return v2;
}


// ==================== 0x1400124e8: SqospQueueVolumeStatsNotification ====================
void __fastcall SqospQueueVolumeStatsNotification(__int64 a1)
{
  __int64 v2; // rbx
  __m128i v3; // xmm0
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = SqospAllocate(1016);
  if ( v2 != 0 )
  {
    if ( ClientPort != nullptr )
    {
      v4 = 0;
      if ( SqospDeviceUpdateVolumeId(a1, &v4) != 0 )
      {
        v3 = v4;
        *(_WORD *)v2 = 257;
        *(_DWORD *)(v2 + 4) = 1;
        *(_DWORD *)(v2 + 528) = 1;
        *(_DWORD *)(v2 + 548) = 1;
        *(__m128i *)(v2 + 532) = v3;
        *(_DWORD *)(v2 + 552) = *(_DWORD *)(a1 + 4316);
        SqospQueueVolumeNotification((char *)v2);
      }
    }
    SqospFree((void *)v2);
  }
}


// ==================== 0x140012580: SqospVolumeNotificationWorkItem ====================
void __fastcall SqospVolumeNotificationWorkItem(PFLT_GENERIC_WORKITEM FltWorkItem, PVOID FltObject, PVOID Context)
{
  __int64 v4; // rdi
  bool v5; // si
  _DWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  NTSTATUS v10; // eax
  int v11; // edi
  union _LARGE_INTEGER Timeout; // [rsp+78h] [rbp+20h] BYREF

  Timeout.QuadPart = 0;
  v4 = 0;
  v5 = false;
  v6 = (_DWORD *)SqospAllocate(1016);
  if ( v6 != nullptr )
  {
    FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
    while ( 1 )
    {
      v7 = qword_14000D168;
      if ( (__int64 *)qword_14000D168 == &qword_14000D168 || (unsigned int)v4 >= 0x14 )
        break;
      if ( *(__int64 **)(qword_14000D168 + 8) != &qword_14000D168
        || (v8 = *(_QWORD *)qword_14000D168, *(_QWORD *)(*(_QWORD *)qword_14000D168 + 8LL) != qword_14000D168) )
      {
        __fastfail(3u);
      }
      qword_14000D168 = *(_QWORD *)qword_14000D168;
      v9 = 3 * v4;
      *(_QWORD *)(v8 + 8) = &qword_14000D168;
      v4 = (unsigned int)(v4 + 1);
      *(_OWORD *)&v6[2 * v9 + 133] = *(_OWORD *)(v7 + 16);
      *(_QWORD *)&v6[2 * v9 + 137] = *(_QWORD *)(v7 + 32);
      SqospFree((void *)v7);
    }
    if ( (_DWORD)v4 == 0 )
      byte_14000D178 = 0;
    FltReleasePushLockEx(&SqosGlobals, 0);
    if ( (_DWORD)v4 != 0 )
    {
      v6[1] = 1;
      *(_WORD *)v6 = 257;
      v6[132] = v4;
      Timeout.QuadPart = -2500000;
      v10 = FltSendMessage((PFLT_FILTER)Filter, &ClientPort, v6, 0x3F8u, nullptr, nullptr, &Timeout);
      v11 = v10;
      if ( v10 >= 0 )
      {
        if ( v10 == 258
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_484a7e20184230f2fd6f3fbff0f89920_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          15,
          &WPP_484a7e20184230f2fd6f3fbff0f89920_Traceguids,
          (unsigned int)v10);
      }
      FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
      if ( v11 >= 0 && (__int64 *)qword_14000D168 != &qword_14000D168 )
        v5 = FltQueueGenericWorkItem(FltWorkItem, Filter, SqospVolumeNotificationWorkItem, DelayedWorkQueue, nullptr) >= 0;
      byte_14000D178 = v5;
      FltReleasePushLockEx(&SqosGlobals, 0);
      if ( v5 )
        goto LABEL_27;
    }
  }
  FltFreeGenericWorkItem(FltWorkItem);
  if ( v6 != nullptr )
LABEL_27:
    SqospFree(v6);
}


// ==================== 0x1400127e0: SqosConnectNotifyCallback ====================
__int64 __fastcall SqosConnectNotifyCallback(
        PFLT_PORT ClientPort,
        PVOID ServerPortCookie,
        PVOID ConnectionContext,
        ULONG SizeOfContext,
        PVOID *ConnectionPortCookie)
{
  __int64 *i; // rbx
  __int64 v7; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 64, ConnectionContext, ClientPort);
  }
  ::ClientPort = ClientPort;
  *ConnectionPortCookie = ClientPort;
  FltAcquirePushLockSharedEx(&SqosGlobals, 0);
  for ( i = (__int64 *)qword_14000D148; i != &qword_14000D148; i = (__int64 *)*i )
  {
    v7 = (__int64)(i - 20);
    if ( *((_BYTE *)i + 25) == 0 && *(_DWORD *)(v7 + 188) == 2 )
      SqospInitializeVolumeStatsReporting(v7);
  }
  FltReleasePushLockEx(&SqosGlobals, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 65, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, 0);
  }
  return 0;
}


// ==================== 0x1400128e0: SqosDisconnectNotifyCallback ====================
void __fastcall SqosDisconnectNotifyCallback(PVOID ConnectionCookie, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 66, a3, ConnectionCookie);
  }
  FltCloseClientPort((PFLT_FILTER)Filter, &ClientPort);
}


// ==================== 0x140012940: SqosFilterUnload ====================
__int64 __fastcall SqosFilterUnload(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  PDEVICE_OBJECT v4; // rcx

  v3 = a1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 16, a3, v3);
  }
  SqosFilterUnloadInternal(v4, a2, a3, v3);
  return 0;
}


// ==================== 0x140012988: SqosFilterUnloadInternal ====================
NTSTATUS SqosFilterUnloadInternal()
{
  void *v0; // rcx
  __int64 v1; // rax
  NTSTATUS result; // eax
  PDEVICE_OBJECT v3; // rbx

  if ( ServerPort != nullptr )
    FltCloseCommunicationPort(ServerPort);
  if ( Filter != nullptr )
    FltUnregisterFilter((PFLT_FILTER)Filter);
  SqospRundownJobDispatcher((__int64)&Object);
  if ( HIBYTE(word_14000D2A8) != 0 )
    PcwUnregister(SqosPcFlowCounterSet);
  if ( (_BYTE)word_14000D2A8 != 0 )
    PcwUnregister(SqosPcDeviceCounterSet);
  if ( SecurityDescriptor != nullptr )
    SqospFree(SecurityDescriptor);
  if ( FltWorkItem != nullptr )
    FltFreeGenericWorkItem(FltWorkItem);
  while ( 1 )
  {
    v0 = (void *)qword_14000D168;
    if ( (__int64 *)qword_14000D168 == &qword_14000D168 )
      break;
    if ( *(__int64 **)(qword_14000D168 + 8) != &qword_14000D168
      || (v1 = *(_QWORD *)qword_14000D168, *(_QWORD *)(*(_QWORD *)qword_14000D168 + 8LL) != qword_14000D168) )
    {
      __fastfail(3u);
    }
    qword_14000D168 = *(_QWORD *)qword_14000D168;
    *(_QWORD *)(v1 + 8) = &qword_14000D168;
    SqospFree(v0);
  }
  ExDeleteLookasideListEx(&Lookaside);
  result = wil_UninitializeFeatureStaging();
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = WPPTraceSuite;
    if ( WPPTraceSuite == 4 )
    {
      while ( v3 != nullptr )
      {
        if ( v3->Vpb != nullptr )
        {
          result = ((__int64 (*)(void))pfnEtwUnregister)();
          v3->Vpb = nullptr;
        }
        v3 = v3->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      result = IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
  return result;
}


// ==================== 0x140012b00: SqosInstanceContextCleanup ====================
__int64 __fastcall SqosInstanceContextCleanup(__int64 a1, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 62, a3, a1);
  }
  return SqospCleanupDevice(a1);
}


// ==================== 0x140012b50: SqosInstanceQueryTeardown ====================
__int64 __fastcall SqosInstanceQueryTeardown(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  PFLT_CONTEXT Context; // [rsp+40h] [rbp+8h] BYREF

  Context = nullptr;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->AttachedDevice, 20, a2, *(_QWORD *)(a1 + 16), a2);
  }
  if ( FltGetInstanceContext(*(PFLT_INSTANCE *)(a1 + 24), &Context) < 0
    || byte_14000D2AA != 0
    || SqospStartDeviceTeardown((__int64)Context) != 0 )
  {
    v3 = 0;
  }
  else
  {
    v3 = 0xC01C0010;
  }
  if ( Context != nullptr )
    FltReleaseContext(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 21, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, v3);
  }
  return v3;
}


// ==================== 0x140012c40: SqosInstanceTeardownComplete ====================
NTSTATUS __fastcall SqosInstanceTeardownComplete(__int64 a1, unsigned int a2)
{
  NTSTATUS result; // eax
  PFLT_CONTEXT Context; // [rsp+40h] [rbp+8h] BYREF

  Context = nullptr;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->AttachedDevice, 24, a2, *(_QWORD *)(a1 + 16), a2);
  }
  if ( FltGetInstanceContext(*(PFLT_INSTANCE *)(a1 + 24), &Context) >= 0 )
  {
    SqospRemoveDevice((__int64)Context);
    FltReleaseContext(Context);
  }
  result = FltDeleteInstanceContext(*(PFLT_INSTANCE *)(a1 + 24), nullptr);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      return WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 25, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, 0);
  }
  return result;
}


// ==================== 0x140012d20: SqosMessageNotifyCallback ====================
__int64 __fastcall SqosMessageNotifyCallback(
        PVOID PortCookie,
        _OWORD *InputBuffer,
        __int64 InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        __int32 *ReturnOutputBufferLength)
{
  SIZE_T v7; // rsi
  _OWORD *v9; // rax
  unsigned __int16 *v10; // rcx
  __int64 i; // rdx
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned __int16 v17; // [rsp+30h] [rbp-218h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-214h]

  v7 = (unsigned int)InputBufferLength;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 67, InputBufferLength, PortCookie);
  }
  if ( InputBuffer == nullptr || (unsigned int)v7 < 0x210 )
    goto LABEL_25;
  ProbeForRead(InputBuffer, v7, 8u);
  if ( OutputBuffer != nullptr )
    ProbeForWrite(OutputBuffer, OutputBufferLength, 8u);
  v9 = InputBuffer;
  v10 = &v17;
  for ( i = 4; i != 0; --i )
  {
    *(_OWORD *)v10 = *v9;
    *((_OWORD *)v10 + 1) = v9[1];
    *((_OWORD *)v10 + 2) = v9[2];
    *((_OWORD *)v10 + 3) = v9[3];
    *((_OWORD *)v10 + 4) = v9[4];
    *((_OWORD *)v10 + 5) = v9[5];
    *((_OWORD *)v10 + 6) = v9[6];
    v10 += 64;
    *((_OWORD *)v10 - 1) = v9[7];
    v9 += 8;
  }
  *(_OWORD *)v10 = *v9;
  if ( v17 != 257 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v13 = v17;
      v14 = 68;
LABEL_16:
      WPP_SF_D(v12->AttachedDevice, v14, 128, v13);
    }
LABEL_25:
    v15 = 0xC000000D;
    goto LABEL_26;
  }
  v13 = v18;
  if ( v18 == 2 )
  {
    v15 = SqospHandleVolumeStatsRequest(
            (__int64)InputBuffer,
            v7,
            OutputBuffer,
            OutputBufferLength,
            ReturnOutputBufferLength);
  }
  else
  {
    if ( v18 != 4 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_25;
      }
      v14 = 69;
      goto LABEL_16;
    }
    v15 = SqospHandleVolumeThroughputAllocation(InputBuffer, v7);
    *ReturnOutputBufferLength = 0;
  }
LABEL_26:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 70, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, v15);
  }
  return v15;
}


// ==================== 0x140012f3c: SqospCreateQoSControlSecurityDescriptor ====================
__int64 __fastcall SqospCreateQoSControlSecurityDescriptor(_QWORD *a1)
{
  void *v2; // r14
  ULONG v3; // eax
  void *v4; // rax
  void *v5; // r15
  NTSTATUS Acl; // ebx
  __int64 v7; // r8
  ULONG v8; // ebx
  ULONG v9; // ebx
  ULONG v10; // ebx
  struct _ACL *v11; // rax
  struct _ACL *v12; // rdi
  __int64 v13; // r8
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  ULONG v17; // eax
  void *v18; // rax
  size_t Size; // [rsp+20h] [rbp-40h] BYREF
  _QWORD SecurityDescriptor[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+50h] [rbp-10h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  LODWORD(Size) = 0;
  v22 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v2 = nullptr;
  v3 = RtlLengthRequiredSid(2u);
  v4 = (void *)SqospAllocate(v3);
  v5 = v4;
  if ( v4 != nullptr )
  {
    Acl = RtlInitializeSid(v4, &IdentifierAuthority, 2u);
    if ( Acl < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 47, v7, (unsigned int)Acl);
      }
      goto LABEL_67;
    }
    *RtlSubAuthoritySid(v5, 0) = 83;
    *RtlSubAuthoritySid(v5, 1u) = 0;
    v8 = RtlLengthSid(SeExports->SeLocalSystemSid);
    v9 = RtlLengthSid(SeExports->SeAliasAdminsSid) + v8;
    v10 = RtlLengthSid(v5) + 32 + v9;
    v11 = (struct _ACL *)SqospAllocate(v10);
    v12 = v11;
    if ( v11 == nullptr )
    {
      Acl = -1073741670;
LABEL_67:
      SqospFree(v5);
      return (unsigned int)Acl;
    }
    Acl = RtlCreateAcl(v11, v10, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v12, 2u, 0x1F01FFu, SeExports->SeLocalSystemSid);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v12, 2u, 0x1F01FFu, SeExports->SeAliasAdminsSid);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v12, 2u, 0x1F01FFu, v5);
          if ( Acl >= 0 )
          {
            Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
            if ( Acl >= 0 )
            {
              Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v12, 0);
              if ( Acl >= 0 )
              {
                Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
                if ( Acl >= 0 )
                {
                  Acl = RtlSetGroupSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
                  if ( Acl >= 0 )
                  {
                    v17 = RtlLengthSecurityDescriptor(SecurityDescriptor);
                    LODWORD(Size) = v17;
                    if ( v17 >= 0x28 )
                    {
                      v18 = (void *)SqospAllocate(v17);
                      v2 = v18;
                      if ( v18 != nullptr )
                      {
                        memset(v18, 0, (unsigned int)Size);
                        Acl = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v2, (PULONG)&Size);
                        if ( Acl >= 0 )
                        {
                          *a1 = v2;
                          v2 = nullptr;
                          Acl = 0;
                        }
                        else
                        {
                          v14 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                          {
                            v15 = 57;
                            goto LABEL_15;
                          }
                        }
                      }
                      else
                      {
                        Acl = -1073741670;
                      }
                    }
                    else
                    {
                      Acl = -1073741595;
                      v14 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                      {
                        v15 = 56;
                        v16 = 3221225701LL;
                        goto LABEL_16;
                      }
                    }
                  }
                  else
                  {
                    v14 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                    {
                      v15 = 55;
                      goto LABEL_15;
                    }
                  }
                }
                else
                {
                  v14 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                  {
                    v15 = 54;
                    goto LABEL_15;
                  }
                }
              }
              else
              {
                v14 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                {
                  v15 = 53;
                  goto LABEL_15;
                }
              }
            }
            else
            {
              v14 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
              {
                v15 = 52;
                goto LABEL_15;
              }
            }
          }
          else
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            {
              v15 = 51;
              goto LABEL_15;
            }
          }
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            v15 = 50;
            goto LABEL_15;
          }
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v15 = 49;
          goto LABEL_15;
        }
      }
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v15 = 48;
LABEL_15:
        v16 = (unsigned int)Acl;
LABEL_16:
        WPP_SF_D(v14->AttachedDevice, v15, v13, v16);
      }
    }
    SqospFree(v12);
    if ( v2 != nullptr )
      SqospFree(v2);
    goto LABEL_67;
  }
  return (unsigned int)-1073741670;
}


// ==================== 0x1400134ac: SqospIsCsvHiddenVolume ====================
__int64 __fastcall SqospIsCsvHiddenVolume(PFLT_VOLUME Volume, _BYTE *a2)
{
  NTSTATUS Status; // ebx
  struct _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  IRP *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  PDEVICE_OBJECT DiskDeviceObject; // [rsp+50h] [rbp-19h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  union _LARGE_INTEGER Timeout[2]; // [rsp+80h] [rbp+17h] BYREF
  __int128 v14; // [rsp+90h] [rbp+27h]

  DiskDeviceObject = nullptr;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0;
  *(_OWORD *)&Timeout[0].LowPart = 0;
  v14 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  Status = FltGetDiskDeviceObject(Volume, &DiskDeviceObject);
  if ( Status >= 0 )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(DiskDeviceObject);
    v6 = IoBuildDeviceIoControlRequest(
           0x70214u,
           AttachedDeviceReference,
           nullptr,
           0,
           Timeout,
           0x20u,
           0,
           &Event,
           &IoStatusBlock);
    if ( v6 != nullptr )
    {
      Status = IofCallDriver(AttachedDeviceReference, v6);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        LOBYTE(v7) = (Timeout[1].LowPart & 2) != 0;
        *a2 = v7;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_ql(WPP_GLOBAL_Control->AttachedDevice, v7, v8, Volume, (unsigned __int8)v7);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          72,
          &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids,
          (unsigned int)Status);
      }
    }
    else
    {
      Status = -1073741670;
    }
    if ( AttachedDeviceReference != nullptr )
      ObfDereferenceObject(AttachedDeviceReference);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->AttachedDevice,
      71,
      &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids,
      (unsigned int)Status);
  }
  if ( DiskDeviceObject != nullptr )
    ObfDereferenceObject(DiskDeviceObject);
  return (unsigned int)Status;
}


// ==================== 0x1400136e4: WppInitKm ====================
void WppInitKm()
{
  struct _DEVICE_OBJECT *v0; // rbx
  void (__fastcall *v1)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  v0 = &WPP_MAIN_CB;
  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      do
      {
        v1 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v0->Vpb = nullptr;
        v1(v0->DriverObject, 0, WppClassicProviderCallback, v0, &v0->Vpb);
        v0 = v0->NextDevice;
      }
      while ( v0 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
  }
}


// ==================== 0x140013774: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  pfnWppGetVersion = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  pfnWppTraceMessage = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  pfnWppQueryTraceInformation = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  result = pfnWppGetVersion;
  WPPTraceSuite = 2;
  if ( pfnWppGetVersion != nullptr )
    result = (PVOID)pfnWppGetVersion(&v2, 0, 0, 0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    pfnEtwRegisterClassicProvider = (__int64)result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      pfnEtwUnregister = (__int64)result;
      WPPTraceSuite = 4;
    }
  }
  return result;
}


// ==================== 0x1400138c0: WppTraceCallback ====================
__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // rax
  const void **v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _WORD *v19; // rcx
  __m128i *v20; // rsi
  __int64 i; // rcx
  __m128i v22; // xmm0
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v13 = a5;
      v14 = 0;
      v15 = a5;
      v16 = *(const void ***)(a5 + 32);
      do
      {
        v15 = *(_QWORD *)(v15 + 16);
        ++v14;
      }
      while ( v15 != 0 );
      if ( v14 <= 0x3F )
      {
        v17 = 32 * v14 + 24;
        if ( v16 != nullptr )
        {
          v18 = 32 * v14 + 24;
          v17 += *(unsigned __int16 *)v16 + 2;
        }
        else
        {
          v18 = 0;
        }
        if ( v17 > a3 )
        {
          v7 = 0xC0000023;
          if ( a3 >= 4 )
          {
            *a4 = v17;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v17;
          a4[2] = v18;
          a4[4] = v14;
          if ( v16 != nullptr )
          {
            v19 = (_WORD *)((char *)a4 + v18);
            *v19 = *(_WORD *)v16;
            memmove(v19 + 1, v16[1], *(unsigned __int16 *)v16);
          }
          if ( v14 != 0 )
          {
            v20 = (__m128i *)(a4 + 10);
            for ( i = v14; i != 0; --i )
            {
              v22 = *(__m128i *)*(_QWORD *)(v13 + 8);
              v20->m128i_i32[0] = 528384;
              v20 += 2;
              v20[-3] = v22;
              *(_BYTE *)(v13 + 41) = 0;
              *(_DWORD *)(v13 + 44) = 0;
              v13 = *(_QWORD *)(v13 + 16);
            }
          }
          *v6 = v17;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (a1 == 0 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v25 = 0;
  LODWORD(a6) = 0;
  if ( a5 == 0 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 != 0 );
  if ( v10 == 0 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0;
    *(_BYTE *)(v10 + 41) = 0;
  }
  else
  {
    v12 = WPPTraceSuite == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                           3,
                           &v25,
                           4,
                           &a6,
                           a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                             2,
                             v10 + 44,
                             4,
                             &a6,
                             a4);
    }
    else
    {
      *(_DWORD *)(v10 + 44) = HIDWORD(v24);
      *(_BYTE *)(v10 + 41) = BYTE2(v24);
    }
  }
  return v7;
}


// ==================== 0x140013b48: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.1 != 0 )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.DeviceQueue.1 = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0;
  return result;
}


// ==================== 0x140013ba0: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}


// ==================== 0x140013c08: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  _QWORD *i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = wil_details_featureDescriptors_a; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}


// ==================== 0x140013cc0: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x140013cf8: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}


// ==================== 0x140013e10: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = wil_details_featureDescriptors_a; ; i = v3 + 7 )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}


// ==================== 0x140013e70: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x140013e8c: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64)wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_a;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}


// ==================== 0x140013f40: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  _QWORD *i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = wil_details_featureDescriptors_a; ; i = v4 + 7 )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = RtlQueryFeatureConfiguration(v1, 1, &v6, &v7);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}


// ==================== 0x140013ff4: SqosTraceNewInstanceContext ====================
void __fastcall SqosTraceNewInstanceContext(__int64 a1, char a2)
{
  struct _FLT_VOLUME_PROPERTIES *v4; // rax
  struct _FLT_VOLUME_PROPERTIES *v5; // rbx
  ULONG LengthReturned; // [rsp+80h] [rbp+18h] BYREF

  LengthReturned = 0;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u
    && FltGetVolumeProperties(*(PFLT_VOLUME *)(a1 + 16), nullptr, 0, &LengthReturned) == -1073741789 )
  {
    v4 = (struct _FLT_VOLUME_PROPERTIES *)SqospAllocate(LengthReturned);
    v5 = v4;
    if ( v4 != nullptr )
    {
      if ( FltGetVolumeProperties(*(PFLT_VOLUME *)(a1 + 16), v4, LengthReturned, &LengthReturned) >= 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qDDDDZZZ(
          WPP_GLOBAL_Control->AttachedDevice,
          (_DWORD)v5 + 40,
          (_DWORD)v5 + 24,
          *(_QWORD *)(a1 + 16),
          a2,
          v5->DeviceType,
          v5->DeviceCharacteristics,
          v5->DeviceObjectFlags,
          (__int64)&v5->FileSystemDriverName,
          (__int64)&v5->FileSystemDeviceName,
          (__int64)&v5->RealDeviceName);
      }
      SqospFree(v5);
    }
  }
}


// ==================== 0x140014110: SqospGetParametersBOOLEAN ====================
char __fastcall SqospGetParametersBOOLEAN(int a1, __int64 a2, bool *a3)
{
  int v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+4Ch] [rbp+14h]

  v6 = HIDWORD(a2);
  v5 = 0;
  if ( (unsigned __int8)SqospGetParametersUINT32(a1, (unsigned int)L"EnableTestFeatures", 0, 1, (__int64)&v5) == 0 )
    return 0;
  *a3 = v5 != 0;
  return 1;
}


// ==================== 0x140014164: SqospGetParametersUINT32 ====================
char __fastcall SqospGetParametersUINT32(__int64 a1, WCHAR *a2, unsigned int a3, unsigned int a4, unsigned int *a5)
{
  char v8; // r14
  WCHAR *v9; // rax
  __int64 i; // rcx
  __int64 v11; // r9
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-38h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+40h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+54h] [rbp-1Ch]
  int v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+5Ch] [rbp-14h]

  ResultLength = 0;
  KeyHandle = nullptr;
  v8 = 0;
  ValueName = 0;
  if ( a2 != nullptr )
  {
    v9 = a2;
    for ( i = 0x7FFF; i != 0; --i )
    {
      if ( *v9 == 0 )
        break;
      ++v9;
    }
    v11 = i == 0 ? 0xC000000D : 0;
    if ( i == 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return v8;
      }
      v13 = 12;
      goto LABEL_11;
    }
    ValueName.Buffer = a2;
    ValueName.Length = 2 * (0x7FFF - i);
    ValueName.MaximumLength = ValueName.Length + 2;
  }
  v14 = IoOpenDriverRegistryKey(a1, 0, 131097, 0, &KeyHandle);
  v11 = (unsigned int)v14;
  if ( v14 >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
      && v21 == 4
      && v22 == 4 )
    {
      v15 = v23;
      *a5 = v23;
      if ( v15 >= a3 )
      {
        if ( v15 > a4 )
          *a5 = a4;
      }
      else
      {
        *a5 = a3;
      }
      v8 = 1;
    }
    goto LABEL_25;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v13 = 13;
LABEL_11:
    WPP_SF_d(v12->AttachedDevice, v13, &WPP_b8a405419f5733ac566e8c3690148060_Traceguids, v11);
  }
LABEL_25:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return v8;
}


// ==================== 0x140014338: SqospGetRegistryUINT32 ====================
char __fastcall SqospGetRegistryUINT32(struct _UNICODE_STRING *a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  char v5; // di
  __int64 v6; // rdx
  const wchar_t *v7; // rax
  __int64 v8; // r9
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  NTSTATUS v11; // eax
  unsigned int v12; // eax
  int v13; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-31h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-29h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+40h] [rbp-21h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-11h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp+1Fh] BYREF
  int v20; // [rsp+84h] [rbp+23h]
  int v21; // [rsp+88h] [rbp+27h]
  __int64 v22; // [rsp+8Ch] [rbp+2Bh]

  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  KeyHandle = nullptr;
  v5 = 0;
  v6 = 0x7FFF;
  ValueName = 0;
  v7 = L"StorageBaseIOSize";
  do
  {
    if ( *v7 == 0 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 != 0 );
  v8 = v6 == 0 ? 0xC000000D : 0;
  if ( v6 == 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return v5;
    }
    v10 = 10;
    goto LABEL_10;
  }
  ValueName.Buffer = L"StorageBaseIOSize";
  ValueName.Length = 2 * (0x7FFF - v6);
  ValueName.MaximumLength = ValueName.Length + 2;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v11 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  v8 = (unsigned int)v11;
  if ( v11 >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
      && v20 == 4
      && v21 == 4 )
    {
      v12 = v22;
      v13 = 4096;
      *a5 = v22;
      if ( v12 < 0x1000 || (v13 = 0x400000, v12 > 0x400000) )
        *a5 = v13;
      v5 = 1;
    }
    goto LABEL_23;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v10 = 11;
LABEL_10:
    WPP_SF_d(v9->AttachedDevice, v10, &WPP_b8a405419f5733ac566e8c3690148060_Traceguids, v8);
  }
LABEL_23:
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return v5;
}


// ==================== 0x140014528: DvRundownWorkQueue ====================
void __fastcall DvRundownWorkQueue(volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx
  signed __int64 v3; // rcx
  _QWORD Object[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *a1;
  memset(Object, 0, 32);
  if ( v1 != 0 )
  {
    KeInitializeEvent((PRKEVENT)Object, NotificationEvent, 0);
    while ( v1 != 0 )
    {
      v3 = v1;
      Object[3] = v1 & 0xFFFFFFFFFFFFFFFEuLL;
      v1 = _InterlockedCompareExchange64(a1, (signed __int64)Object + 2, v1);
      if ( v1 == v3 )
      {
        KeWaitForSingleObject(Object, Executive, 0, 0, nullptr);
        return;
      }
    }
  }
}


// ==================== 0x1400145c0: SqosPreReadWrite ====================
__int64 __fastcall SqosPreReadWrite(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  int v3; // eax
  NTSTATUS StreamHandleContext; // eax
  _QWORD *Job; // rax
  _QWORD *v9; // rdi
  unsigned int started; // ebx
  PFLT_CONTEXT Context; // [rsp+50h] [rbp+8h] BYREF
  PFLT_CONTEXT v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_DWORD *)a1;
  v13 = nullptr;
  Context = nullptr;
  if ( (v3 & 1) == 0 )
    return 1;
  StreamHandleContext = FltGetStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context);
  if ( StreamHandleContext == -1073741275 )
  {
    if ( FltGetInstanceContext(*(PFLT_INSTANCE *)(a2 + 24), &v13) < 0
      || *((_DWORD *)v13 + 47) != 2
      || *((_DWORD *)v13 + 231) == 0
      || (int)SqospCreateStreamHandleContext((__int64)a1, a2, *((_QWORD *)v13 + 22), byte_14000D2AB, 0, &Context) < 0 )
    {
      goto LABEL_15;
    }
  }
  else if ( StreamHandleContext < 0 )
  {
    goto LABEL_15;
  }
  if ( *((_BYTE *)Context + 32) == 0 && *(_DWORD *)(*((_QWORD *)Context + 1) + 924LL) != 0 )
  {
    Job = SqospCreateJob((__int64)Context, a1);
    v9 = Job;
    if ( Job != nullptr )
    {
      started = SqospStartJob((__int64)Job);
      if ( started != 0 )
        *a3 = 0;
      else
        *a3 = v9;
      goto LABEL_9;
    }
  }
LABEL_15:
  started = 1;
LABEL_9:
  if ( v13 != nullptr )
    FltReleaseContext(v13);
  if ( Context != nullptr )
    FltReleaseContext(Context);
  return started;
}


// ==================== 0x140014720: SqosPostCreate ====================
__int64 __fastcall SqosPostCreate(PFLT_CALLBACK_DATA CallbackData, __int64 a2, __int64 a3, char a4)
{
  NTSTATUS v8; // eax
  __int64 v9; // r8
  UNICODE_STRING *p_Name; // r9
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-68h] BYREF
  _QWORD FileInformation[4]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v14; // [rsp+78h] [rbp-40h]

  memset(FileInformation, 0, sizeof(FileInformation));
  v14 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 28, a3, *(_QWORD *)(a2 + 32));
  }
  if ( (a4 & 1) == 0 && CallbackData->IoStatus.Status >= 0 )
  {
    if ( *(_BYTE *)(a3 + 32) == 0
      && (FltQueryInformationFile(
            *(PFLT_INSTANCE *)(a2 + 24),
            *(PFILE_OBJECT *)(a2 + 32),
            FileInformation,
            0x28u,
            FileBasicInformation,
            nullptr) < 0
       || (v14 & 0x400000) != 0) )
    {
      *(_BYTE *)(a3 + 32) = 1;
    }
    v8 = FltSetStreamHandleContext(
           *(PFLT_INSTANCE *)(a2 + 24),
           *(PFILE_OBJECT *)(a2 + 32),
           FLT_SET_CONTEXT_KEEP_IF_EXISTS,
           (PFLT_CONTEXT)a3,
           nullptr);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          29,
          &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids,
          (unsigned int)v8);
      }
    }
    else
    {
      FileNameInformation = nullptr;
      if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        FltGetFileNameInformation(CallbackData, 0x401u, &FileNameInformation);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          p_Name = (UNICODE_STRING *)&NAME_NOT_AVAILABLE;
          if ( FileNameInformation != nullptr )
            p_Name = &FileNameInformation->Name;
          WPP_SF_sqZ_guid_DD(
            WPP_GLOBAL_Control->AttachedDevice,
            *(unsigned __int8 *)(a3 + 32),
            *(unsigned __int8 *)(*(_QWORD *)(a3 + 16) + 124LL),
            (unsigned int)"Created",
            *(_QWORD *)(a2 + 32),
            (__int64)p_Name,
            *(_QWORD *)(a3 + 16) + 88LL,
            *(_BYTE *)(*(_QWORD *)(a3 + 16) + 124LL),
            *(_BYTE *)(a3 + 32));
        }
        if ( FileNameInformation != nullptr )
          FltReleaseFileNameInformation(FileNameInformation);
      }
    }
  }
  FltReleaseContext((PFLT_CONTEXT)a3);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 30, v9, 0);
  }
  return 0;
}


// ==================== 0x140014990: SqosPreCreate ====================
__int64 __fastcall SqosPreCreate(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // r8
  PFLT_CONTEXT v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = nullptr;
  v5 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 26, a3, *(_QWORD *)(a2 + 32));
  }
  if ( (int)SqospAllocateStreamHandleContext(a2, &v8) >= 0 )
  {
    v5 = 0;
    *a3 = v8;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 27, v6, v5);
  }
  return v5;
}


// ==================== 0x140014a60: SqosPreClose ====================
__int64 __fastcall SqosPreClose(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 31, a3, *(_QWORD *)(a2 + 32));
  }
  FltDeleteStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), nullptr);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 32, v4, 1);
  }
  return 1;
}


// ==================== 0x140014b00: SqosTraceStreamHandleContext ====================
void __fastcall SqosTraceStreamHandleContext(struct _FLT_CALLBACK_DATA *a1, __int64 a2, __int64 a3, char a4)
{
  UNICODE_STRING *p_Name; // r10
  const char *v8; // r9
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+50h] [rbp-18h] BYREF

  FileNameInformation = nullptr;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    FltGetFileNameInformation(a1, 0x401u, &FileNameInformation);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      p_Name = (UNICODE_STRING *)&NAME_NOT_AVAILABLE;
      if ( FileNameInformation != nullptr )
        p_Name = &FileNameInformation->Name;
      v8 = "Created";
      if ( a4 == 0 )
        v8 = "Modified";
      WPP_SF_sqZ_guid_DD(
        WPP_GLOBAL_Control->AttachedDevice,
        *(unsigned __int8 *)(a3 + 32),
        *(unsigned __int8 *)(*(_QWORD *)(a3 + 16) + 124LL),
        (_DWORD)v8,
        *(_QWORD *)(a2 + 32),
        (__int64)p_Name,
        *(_QWORD *)(a3 + 16) + 88LL,
        *(_BYTE *)(*(_QWORD *)(a3 + 16) + 124LL),
        *(_BYTE *)(a3 + 32));
    }
    if ( FileNameInformation != nullptr )
      FltReleaseFileNameInformation(FileNameInformation);
  }
}


// ==================== 0x140014c10: SqosStreamHandleContextCleanup ====================
void __fastcall SqosStreamHandleContextCleanup(__int64 a1, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 63, a3, a1);
  }
  SqospCleanupStreamHandleContext(a1);
}


// ==================== 0x140014c70: SqosPreFileSystemControl ====================
__int64 __fastcall SqosPreFileSystemControl(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  int v7; // eax
  unsigned int started; // ebx
  int v10; // eax
  NTSTATUS StreamHandleContext; // eax
  _QWORD *Job; // rax
  _QWORD *v13; // rdi
  int v14; // eax
  PFLT_CONTEXT Context; // [rsp+60h] [rbp+8h] BYREF
  PFLT_CONTEXT v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->AttachedDevice, 58, a3, *(_QWORD *)(a2 + 32), *(_DWORD *)(v3 + 40));
  }
  v7 = *(_DWORD *)(v3 + 40);
  if ( v7 == 623208 || v7 == 622792 )
  {
    v10 = *(_DWORD *)a1;
    v16 = nullptr;
    Context = nullptr;
    if ( (v10 & 1) == 0 )
      goto LABEL_6;
    StreamHandleContext = FltGetStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context);
    if ( StreamHandleContext == -1073741275 )
    {
      if ( FltGetInstanceContext(*(PFLT_INSTANCE *)(a2 + 24), &v16) < 0
        || *((_DWORD *)v16 + 47) != 2
        || *((_DWORD *)v16 + 231) == 0
        || (int)SqospCreateStreamHandleContext(a1, a2, *((_QWORD *)v16 + 22), byte_14000D2AB, 0, &Context) < 0 )
      {
        goto LABEL_23;
      }
    }
    else if ( StreamHandleContext < 0 )
    {
      goto LABEL_23;
    }
    if ( *((_BYTE *)Context + 32) == 0 && *(_DWORD *)(*((_QWORD *)Context + 1) + 924LL) != 0 )
    {
      Job = SqospCreateJob((__int64)Context, (_QWORD *)a1);
      v13 = Job;
      if ( Job != nullptr )
      {
        started = SqospStartJob((__int64)Job);
        if ( started != 0 )
          *a3 = 0;
        else
          *a3 = v13;
        goto LABEL_18;
      }
    }
LABEL_23:
    started = 1;
LABEL_18:
    if ( v16 != nullptr )
      FltReleaseContext(v16);
    if ( Context != nullptr )
      FltReleaseContext(Context);
    goto LABEL_7;
  }
  if ( v7 != 590672 )
  {
LABEL_6:
    started = 1;
    goto LABEL_7;
  }
  started = 4;
  v14 = SqospHandleControlRequest(a1, a2);
  if ( v14 < 0 )
    *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 24) = v14;
LABEL_7:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, 59, a3, started);
  }
  return started;
}


// ==================== 0x140014eb0: SqosInstanceSetup ====================
__int64 __fastcall SqosInstanceSetup(__int64 a1, char a2, __int64 a3, int a4)
{
  int v5; // ebx
  int v8; // ebx
  __int64 v10; // r8
  PFLT_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  v5 = a3;
  Context = nullptr;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->AttachedDevice, 17, a3, *(_QWORD *)(a1 + 16), a2);
  }
  if ( v5 != 8 )
  {
    v8 = -1071906801;
    goto LABEL_5;
  }
  if ( a4 != 2 )
  {
    if ( a4 == 27 )
      goto LABEL_26;
    if ( a4 != 28 )
    {
      v8 = -1071906801;
      goto LABEL_5;
    }
  }
  if ( (a2 & 2) == 0 )
  {
    v8 = -1071906801;
    goto LABEL_5;
  }
  if ( (int)SqospIsCsvHiddenVolume(*(PFLT_VOLUME *)(a1 + 16), &v12) < 0 )
  {
    v8 = -1071906801;
    goto LABEL_5;
  }
  if ( v12 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 18, v10, *(_QWORD *)(a1 + 16));
    }
    v8 = -1071906801;
    goto LABEL_5;
  }
LABEL_26:
  v8 = SqospCreateDevice(*(PFLT_INSTANCE *)(a1 + 24), *(PFLT_VOLUME *)(a1 + 16), a4, &Context);
  if ( v8 >= 0 )
    SqosTraceNewInstanceContext(a1, a4);
  if ( Context != nullptr )
    FltReleaseContext(Context);
LABEL_5:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, (unsigned int)v8);
  }
  return (unsigned int)v8;
}


// ==================== 0x140015040: SqospHandleControlRequest ====================
__int64 __fastcall SqospHandleControlRequest(__int64 a1, __int64 a2, __int64 a3)
{
  struct _DEVICE_OBJECT *v3; // r10
  __int64 v4; // rbx
  volatile signed __int32 *v6; // r13
  bool v7; // cf
  unsigned int v9; // ecx
  unsigned __int16 *v10; // r14
  int v11; // edi
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // r14
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // ecx
  struct _GENERIC_MAPPING *GenericMapping; // rax
  __int64 v24; // r8
  __int64 StreamHandleContextClient; // rax
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  UCHAR *v29; // rcx
  PDEVICE_OBJECT v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rax
  PFLT_CONTEXT Context; // [rsp+58h] [rbp-19h] BYREF
  PFLT_CONTEXT v36; // [rsp+60h] [rbp-11h] BYREF
  __int64 v37; // [rsp+68h] [rbp-9h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-1h] BYREF
  int AccessStatus; // [rsp+D8h] [rbp+67h] BYREF
  unsigned int v40; // [rsp+E8h] [rbp+77h]
  DWORD GrantedAccess; // [rsp+F0h] [rbp+7Fh] BYREF

  v3 = (struct _DEVICE_OBJECT *)&WPP_GLOBAL_Control;
  v4 = *(_QWORD *)(a1 + 16);
  v6 = nullptr;
  AccessStatus = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  GrantedAccess = 0;
  Context = nullptr;
  v36 = nullptr;
  v7 = *(_DWORD *)(v4 + 32) < 8u;
  v37 = 0;
  if ( v7 )
  {
    v9 = 0xC000000D;
    AccessStatus = -1073741811;
    goto LABEL_145;
  }
  v10 = *(unsigned __int16 **)(v4 + 48);
  v11 = *((_DWORD *)v10 + 1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_DDq(WPP_GLOBAL_Control->AttachedDevice, a2, a3, *v10, v11, *(_QWORD *)(a2 + 32));
    v3 = (struct _DEVICE_OBJECT *)&WPP_GLOBAL_Control;
  }
  if ( *v10 == 256 )
  {
    LODWORD(v12) = 112;
    v13 = 88;
    goto LABEL_12;
  }
  if ( *v10 == 257 )
  {
    LODWORD(v12) = 128;
    v13 = 96;
LABEL_12:
    v40 = v13;
    if ( *(_DWORD *)(v4 + 32) < (unsigned int)v12 )
      goto LABEL_137;
    v14 = *(_QWORD *)(v4 + 48);
    if ( v11 == 0 )
      goto LABEL_137;
    if ( (v11 & 8) != 0 )
    {
      if ( *(_DWORD *)(v4 + 24) < v13 )
      {
LABEL_137:
        v9 = 0xC000000D;
        goto LABEL_138;
      }
      v37 = *(_QWORD *)(v4 + 48);
    }
    if ( (v11 & 4) != 0 && SqospIsNullGuid((__int64 *)(v14 + 8)) )
      goto LABEL_137;
    if ( (v11 & 6) != 0 )
    {
      if ( SqospIsNullGuid((__int64 *)(v14 + 24)) )
      {
        if ( v15 > 0x3B9ACA00
          || *(_WORD *)v14 >= 0x101u && *(_QWORD *)(v14 + 112) > 0x3B9ACA00u
          || (v16 = *(_QWORD *)(v14 + 64)) > 0x3B9ACA00
          || v15 != 0 && v15 < v16 )
        {
          if ( WPP_GLOBAL_Control != v3
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_III(WPP_GLOBAL_Control->AttachedDevice, v12, 257);
          }
          goto LABEL_137;
        }
      }
      else if ( v15 != 0 || *(_QWORD *)(v14 + 64) != 0 || *(_WORD *)v14 >= 0x101u && *(_QWORD *)(v14 + 112) != 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == v3
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_137;
        }
        v18 = 35;
        goto LABEL_136;
      }
    }
    v19 = *(unsigned __int16 *)(v14 + 74);
    if ( *(_DWORD *)(v14 + 72) != 0 )
    {
      if ( (v19 & 1) != 0 || (unsigned __int16)v19 > 0x200u )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == v3
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_137;
        }
        v18 = 36;
        goto LABEL_136;
      }
      v20 = *(unsigned __int16 *)(v14 + 72);
      if ( v20 < (unsigned int)v12 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == v3
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_137;
        }
        v18 = 37;
        goto LABEL_136;
      }
      if ( v20 + v19 > *(_DWORD *)(v4 + 32) )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == v3
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_137;
        }
        v18 = 38;
        goto LABEL_136;
      }
    }
    v21 = *(unsigned __int16 *)(v14 + 78);
    if ( *(_DWORD *)(v14 + 76) == 0 )
      goto LABEL_65;
    if ( (v21 & 1) == 0 && (unsigned __int16)v21 <= 0x200u )
    {
      v22 = *(unsigned __int16 *)(v14 + 76);
      if ( v22 < (unsigned int)v12 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == v3
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_137;
        }
        v18 = 40;
        goto LABEL_136;
      }
      if ( v22 + v21 > *(_DWORD *)(v4 + 32) )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == v3
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_137;
        }
        v18 = 41;
        goto LABEL_136;
      }
LABEL_65:
      if ( *(_BYTE *)(a1 + 80) != 0 )
      {
        SeCaptureSubjectContext(&SubjectContext);
        GenericMapping = IoGetFileObjectGenericMapping();
        if ( SeAccessCheck(
               SecurityDescriptor,
               &SubjectContext,
               0,
               2u,
               0,
               nullptr,
               GenericMapping,
               *(_BYTE *)(a1 + 80),
               &GrantedAccess,
               &AccessStatus) != 0 )
          AccessStatus = 0;
        SeReleaseSubjectContext(&SubjectContext);
        v9 = AccessStatus;
        if ( AccessStatus < 0 )
          goto LABEL_139;
      }
      AccessStatus = FltGetStreamHandleContext(*(PFLT_INSTANCE *)(a2 + 24), *(PFILE_OBJECT *)(a2 + 32), &Context);
      v9 = AccessStatus;
      if ( (int)(AccessStatus + 0x80000000) >= 0 && AccessStatus != -1073741275 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->AttachedDevice,
            42,
            &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids,
            (unsigned int)AccessStatus);
          v9 = AccessStatus;
        }
        goto LABEL_139;
      }
      if ( Context != nullptr )
      {
        StreamHandleContextClient = SqospGetStreamHandleContextClient((__int64)Context);
        v6 = (volatile signed __int32 *)StreamHandleContextClient;
        if ( StreamHandleContextClient != 0 && *(_BYTE *)(StreamHandleContextClient + 124) == 0 )
          v11 &= ~4u;
        v9 = AccessStatus;
      }
      if ( (v11 & 0x10000000) != 0 && (v11 & 1) == 0 )
        v11 &= ~0x10000000u;
      if ( (v11 & 5) == 0 )
        goto LABEL_100;
      if ( v6 != nullptr )
      {
        v26 = *((_QWORD *)v6 + 11) - *(_QWORD *)(v14 + 8);
        if ( v26 == 0 )
          v26 = *((_QWORD *)v6 + 12) - *(_QWORD *)(v14 + 16);
        if ( v26 == 0 )
        {
          if ( (v11 & 1) == 0 )
            goto LABEL_100;
          goto LABEL_92;
        }
        SqospReleaseClient(v6);
        v6 = nullptr;
      }
      AccessStatus = FltGetInstanceContext(*(PFLT_INSTANCE *)(a2 + 24), &v36);
      if ( AccessStatus < 0 )
      {
        v9 = 0xC00000E9;
        goto LABEL_138;
      }
      if ( SqospIsNullGuid((__int64 *)(v14 + 8)) )
      {
        SqospAddRefClient(*((_QWORD *)v36 + 22));
        v6 = *((volatile signed __int32 **)v36 + 22);
      }
      else
      {
        v6 = SqospLookupClient(v29, (__int64)v36);
        if ( v6 == nullptr )
        {
          v9 = 0xC000009A;
          goto LABEL_138;
        }
      }
LABEL_92:
      v27 = v11 & 0x10000000;
      if ( Context != nullptr )
        v28 = SqospModifyStreamHandleContext(a1, a2, Context, (__int64)v6, v27 != 0);
      else
        v28 = SqospCreateStreamHandleContext(a1, a2, (__int64)v6, v27 != 0, 1, &Context);
      AccessStatus = v28;
      v9 = v28;
      if ( v28 < 0 )
        goto LABEL_139;
LABEL_100:
      if ( Context == nullptr )
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          v31 = 43;
LABEL_105:
          WPP_SF_q(v30->AttachedDevice, v31, v24, *(_QWORD *)(a2 + 32));
        }
LABEL_106:
        v9 = 0xC0000225;
        goto LABEL_138;
      }
      if ( (v11 & 6) != 0 )
      {
        if ( *((_BYTE *)v6 + 124) != 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 44, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, v9);
            v9 = 0xC0000225;
            goto LABEL_138;
          }
          goto LABEL_106;
        }
        if ( (v11 & 2) != 0 || SqospProbeClientPolicy((PKSPIN_LOCK)v6, (_QWORD *)(v14 + 24), (_QWORD *)(v14 + 40)) == 0 )
        {
          AccessStatus = SqospUpdateClientPolicy((__int64)v6, v14);
          v9 = AccessStatus;
          if ( AccessStatus < 0 )
            goto LABEL_139;
        }
      }
      v32 = v37;
      if ( v37 != 0 )
      {
        if ( *((_BYTE *)v6 + 124) != 0 )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
          {
            goto LABEL_106;
          }
          v31 = 45;
          goto LABEL_105;
        }
      }
      else if ( (v11 & 0x10) == 0 )
      {
        goto LABEL_126;
      }
      SqospGetClientStatusInfo((PKSPIN_LOCK)v6, v14, v37);
      if ( v32 != 0 )
      {
        *(_WORD *)v32 = *(_WORD *)v14;
        v33 = v40;
        *(_DWORD *)(v32 + 4) = 0;
LABEL_127:
        *(_QWORD *)(a1 + 32) = v33;
        v9 = 0;
        goto LABEL_138;
      }
LABEL_126:
      v33 = 0;
      goto LABEL_127;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == v3
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_137;
    }
    v18 = 39;
LABEL_136:
    WPP_SF_(v17->AttachedDevice, v18, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids);
    goto LABEL_137;
  }
  v9 = 0xC0000059;
LABEL_138:
  AccessStatus = v9;
LABEL_139:
  if ( Context != nullptr )
  {
    FltReleaseContext(Context);
    v9 = AccessStatus;
  }
  if ( v6 != nullptr )
  {
    SqospReleaseClient(v6);
    v9 = AccessStatus;
  }
  if ( v36 != nullptr )
  {
    FltReleaseContext(v36);
    v9 = AccessStatus;
  }
LABEL_145:
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 5u )
  {
    return v9;
  }
  WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 46, &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids, v9);
  return (unsigned int)AccessStatus;
}


// ==================== 0x140015850: SqospRemoveClient ====================
__int64 __fastcall SqospRemoveClient(_DWORD *Entry)
{
  FltAcquirePushLockExclusiveEx(&SqosGlobals, 0);
  if ( Entry[3] != 0 )
    return FltReleasePushLockEx(&SqosGlobals, 0);
  *((_BYTE *)Entry + 125) = 0;
  RtlRbRemoveNode(&qword_14000D158, Entry + 16);
  SqospRemoveClientFlows((__int64)Entry);
  FltReleasePushLockEx(&SqosGlobals, 0);
  return SqospCleanupClient(Entry);
}


// ==================== 0x1400158e0: SqospCleanupClient ====================
void __fastcall SqospCleanupClient(PVOID Entry)
{
  SqospFreeUnicodeString((__int64)Entry + 168);
  SqospFreeUnicodeString((__int64)Entry + 184);
  ExFreeToLookasideListEx(&Lookaside, Entry);
}


// ==================== 0x140016010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x140016078: SqospInitializeJobDispatcher ====================
__int64 __fastcall SqospInitializeJobDispatcher(PVOID *Object)
{
  NTSTATUS v2; // ebx
  ULONG MaximumProcessorCount; // esi
  __int64 v4; // r14
  void *Pool2; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char *v8; // rcx
  char *v9; // rax
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  void *ThreadHandle; // [rsp+90h] [rbp+20h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ThreadHandle = nullptr;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  KeInitializeQueue((PRKQUEUE)(Object + 1), 1u);
  *((_BYTE *)Object + 72) = 1;
  v2 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         &ObjectAttributes,
         nullptr,
         nullptr,
         (PKSTART_ROUTINE)SqosJobDispatcherThreadRoutine,
         Object);
  if ( v2 >= 0 )
  {
    v2 = ObReferenceObjectByHandle(ThreadHandle, 0x100020u, nullptr, 0, Object, nullptr);
    if ( v2 >= 0 )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v4 = MaximumProcessorCount;
      Pool2 = (void *)ExAllocatePool2(72, (unsigned __int64)MaximumProcessorCount << 6, 1179865427);
      Object[10] = Pool2;
      if ( Pool2 != nullptr )
      {
        if ( MaximumProcessorCount != 0 )
        {
          v6 = 0;
          v7 = 0;
          do
          {
            v8 = (char *)Object[10];
            *(_QWORD *)&v8[v6 + 8] = 0;
            *(_QWORD *)&v8[v6 + 24] = SqosJobDispatcherWorkItemRoutine;
            v9 = &v8[v7 + 8];
            v7 += 64;
            *(_QWORD *)&v8[v6 + 32] = v9;
            *(_QWORD *)((char *)Object[10] + v6) = 0;
            v6 += 64;
            --v4;
          }
          while ( v4 != 0 );
        }
      }
      else
      {
        v2 = -1073741670;
      }
    }
  }
  if ( ThreadHandle != nullptr )
    ZwClose(ThreadHandle);
  return (unsigned int)v2;
}


// ==================== 0x1400161fc: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS QoSControlSecurityDescriptor; // ebx
  struct _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v5; // rdx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v12; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v13; // [rsp+4Ch] [rbp-BCh] BYREF
  int v14; // [rsp+50h] [rbp-B8h] BYREF
  int v15; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+98h] [rbp-70h]
  struct _UNICODE_STRING v20; // [rsp+A0h] [rbp-68h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-58h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE VersionInformation[288]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v24[14]; // [rsp+218h] [rbp+110h] BYREF

  wcscpy((wchar_t *)v24, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\QoS");
  v20.Buffer = (PWSTR)v24;
  DestinationString = 0;
  *(_QWORD *)&v20.Length = 7209068;
  memset(&ObjectAttributes, 0, 44);
  memset(VersionInformation, 0, 0x11Cu);
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  SecurityDescriptor = nullptr;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_StorQosFltTraceGuid;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  wil_InitializeFeatureStaging();
  memset(&SqosGlobals, 0, 0x180u);
  DeviceObject = (PDEVICE_OBJECT)DriverObject;
  Filter = nullptr;
  FltInitializePushLock(&SqosGlobals);
  qword_14000D150 = (__int64)&qword_14000D148;
  qword_14000D148 = (__int64)&qword_14000D148;
  qword_14000D170 = (__int64)&qword_14000D168;
  qword_14000D168 = (__int64)&qword_14000D168;
  qword_14000D158 = 0;
  qword_14000D160 = 0;
  byte_14000D178 = 0;
  ExInitializeLookasideListEx(&Lookaside, nullptr, nullptr, (POOL_TYPE)512, 0, 0x140u, 0x46535153u, 0);
  word_14000D2A8 = 0;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  dword_14000D2A0 = 0x2000;
  byte_14000D2AA = 0;
  qword_14000D298 = 0x9896800000uLL / PerformanceFrequency.QuadPart;
  FltWorkItem = FltAllocateGenericWorkItem();
  if ( FltWorkItem == nullptr )
  {
    QoSControlSecurityDescriptor = -1073741670;
    goto LABEL_46;
  }
  ::SecurityDescriptor = nullptr;
  QoSControlSecurityDescriptor = SqospCreateQoSControlSecurityDescriptor(&::SecurityDescriptor);
  if ( QoSControlSecurityDescriptor >= 0 )
  {
    v12 = 83000;
    LODWORD(v16) = 1000;
    v15 = 10;
    v14 = 25;
    v13 = 0;
    *(_DWORD *)VersionInformation = 284;
    QoSControlSecurityDescriptor = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
    if ( QoSControlSecurityDescriptor >= 0 )
    {
      if ( VersionInformation[282] == 1 )
        byte_14000D2AB = 1;
      SqospGetParametersUINT32((__int64)DriverObject, L"LatencyTargetMicroseconds", 0x3E8u, 0x989680u, &v12);
      SqospGetParametersUINT32(
        (__int64)DriverObject,
        L"MinimumDeviceLatencyMicroseconds",
        0x3E8u,
        v12,
        (unsigned int *)&v16);
      SqospGetParametersUINT32((__int64)DriverObject, L"UnreservedCapacityPercent", 1u, 0x32u, (unsigned int *)&v15);
      SqospGetParametersUINT32((__int64)DriverObject, L"CapacityCompensationPercent", 0, 0x64u, (unsigned int *)&v14);
      SqospGetParametersBOOLEAN((int)DriverObject, v7, (bool *)&byte_14000D2AA);
      SqospGetParametersUINT32((__int64)DriverObject, L"DefaultFlowBypassPolicy", 0, 2u, &v13);
      if ( v13 == 1 )
      {
        byte_14000D2AB = 1;
      }
      else if ( v13 == 2 )
      {
        byte_14000D2AB = 0;
      }
      SqospGetRegistryUINT32(&v20, v8, v9, v10, &dword_14000D2A0);
      dword_14000D2A0 = ((dword_14000D2A0 - 1)
                       | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                       | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)
                       | (((dword_14000D2A0 - 1)
                         | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                         | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)) >> 4)
                       | (((dword_14000D2A0 - 1)
                         | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                         | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)
                         | (((dword_14000D2A0 - 1)
                           | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                           | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)) >> 4)) >> 8)
                       | (((dword_14000D2A0 - 1)
                         | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                         | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)
                         | (((dword_14000D2A0 - 1)
                           | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                           | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)) >> 4)
                         | (((dword_14000D2A0 - 1)
                           | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                           | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)
                           | (((dword_14000D2A0 - 1)
                             | ((unsigned int)(dword_14000D2A0 - 1) >> 1)
                             | (((dword_14000D2A0 - 1) | ((unsigned int)(dword_14000D2A0 - 1) >> 1)) >> 2)) >> 4)) >> 8)) >> 16))
                      + 1;
      dword_14000D2A4 = SqospLogBase2(dword_14000D2A0);
      qword_14000D330 = 10000000;
      qword_14000D328 = 100000;
      BalanceInitialize(PerformanceFrequency.QuadPart, v12, v16, v15, v14);
      QoSControlSecurityDescriptor = SqospInitializeJobDispatcher(&Object);
      if ( QoSControlSecurityDescriptor < 0 )
        goto LABEL_46;
      *(_QWORD *)&Info.Version = 512;
      Info.Name = (PCUNICODE_STRING)L"68";
      *(_QWORD *)&Info.CounterCount = 18;
      Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`SqosPcInitRegistrationInformationDeviceCounterSet'::`2'::Descriptors;
      v19 = 0;
      Info.Callback = nullptr;
      Info.CallbackContext = nullptr;
      if ( PcwRegister(&SqosPcDeviceCounterSet, &Info) >= 0 )
        LOBYTE(word_14000D2A8) = 1;
      *(_QWORD *)&Info.Version = 512;
      Info.Name = (PCUNICODE_STRING)L"24";
      *(_QWORD *)&Info.CounterCount = 10;
      Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`SqosPcInitRegistrationInformationFlowCounterSet'::`2'::Descriptors;
      v19 = 0;
      Info.Callback = nullptr;
      Info.CallbackContext = nullptr;
      if ( PcwRegister(&SqosPcFlowCounterSet, &Info) >= 0 )
        HIBYTE(word_14000D2A8) = 1;
      QoSControlSecurityDescriptor = FltRegisterFilter(DriverObject, &SqosFilterRegistration, (PFLT_FILTER *)&Filter);
      if ( QoSControlSecurityDescriptor >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"\\storqosfltport");
        QoSControlSecurityDescriptor = FltBuildDefaultSecurityDescriptor(&SecurityDescriptor, 0x1F0001u);
        if ( QoSControlSecurityDescriptor >= 0 )
        {
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = nullptr;
          ObjectAttributes.Attributes = 576;
          ObjectAttributes.SecurityQualityOfService = nullptr;
          QoSControlSecurityDescriptor = FltCreateCommunicationPort(
                                           (PFLT_FILTER)Filter,
                                           &ServerPort,
                                           &ObjectAttributes,
                                           nullptr,
                                           (PFLT_CONNECT_NOTIFY)SqosConnectNotifyCallback,
                                           (PFLT_DISCONNECT_NOTIFY)SqosDisconnectNotifyCallback,
                                           (PFLT_MESSAGE_NOTIFY)SqosMessageNotifyCallback,
                                           1);
          if ( QoSControlSecurityDescriptor >= 0 )
          {
            QoSControlSecurityDescriptor = FltStartFiltering((PFLT_FILTER)Filter);
            if ( QoSControlSecurityDescriptor >= 0 )
              goto LABEL_46;
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              goto LABEL_46;
            }
            v5 = 15;
          }
          else
          {
            v6 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              goto LABEL_46;
            }
            v5 = 14;
          }
        }
        else
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            goto LABEL_46;
          }
          v5 = 13;
        }
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_46;
        }
        v5 = 12;
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_46;
      }
      v5 = 11;
    }
    AttachedDevice = v6->AttachedDevice;
    goto LABEL_45;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
    v5 = 10;
LABEL_45:
    WPP_SF_d(
      AttachedDevice,
      v5,
      &WPP_97d16c38264433ff5e04fa48b3a3652b_Traceguids,
      (unsigned int)QoSControlSecurityDescriptor);
  }
LABEL_46:
  if ( SecurityDescriptor != nullptr )
    FltFreeSecurityDescriptor(SecurityDescriptor);
  if ( QoSControlSecurityDescriptor < 0 )
    SqosFilterUnloadInternal();
  return QoSControlSecurityDescriptor;
}


// ==================== 0x140016954: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( WPP_MAIN_CB.Dpc.TargetInfoAsUlong != 0 )
    return 0;
  WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = wil_details_featureDescriptors_a; ; i = v2 + 56 )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &WPP_MAIN_CB.DeviceQueue.Busy) != 0 )
        WPP_MAIN_CB.DeviceQueue.1 = 0;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}


// ==================== 0x140016a18: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = RtlQueryFeatureConfiguration(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = v4 + 7;
    *(_QWORD *)*v4 = v5;
  }
  return result;
}

