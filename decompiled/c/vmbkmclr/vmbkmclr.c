// Binary: vmbkmclr.sys
// Group:  vmbkmclr.c
// Functions: 383

// ==================== 0x140001110: InpProcessingWorkerRoutine ====================
void __fastcall InpProcessingWorkerRoutine(KSPIN_LOCK *BugCheckParameter2)
{
  KIRQL v2; // al
  KIRQL v3; // si
  char v4; // di
  int v5; // edx
  int v6; // r8d
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // eax
  KSPIN_LOCK v10; // rcx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // [rsp+68h] [rbp+10h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(BugCheckParameter2 + 136);
  *((_DWORD *)BugCheckParameter2 + 410) = -1;
  v3 = v2;
  v4 = InpWorkerTakeProcessingOwnershipLocked(BugCheckParameter2);
  KeReleaseSpinLock(BugCheckParameter2 + 136, v3);
  if ( v4 != 0 )
  {
    v7 = 0;
    *((_BYTE *)BugCheckParameter2 + 1408) = 0;
    v14 = 0;
    if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbPacketFetchStart(
        v12,
        v5,
        *BugCheckParameter2 + 1772,
        *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
        0);
    while ( 1 )
    {
      if ( v7 >= 0xC8 )
      {
        v8 = 1;
        goto LABEL_16;
      }
      if ( BugCheckParameter2[152] != 0 )
        break;
      if ( (KSPIN_LOCK *)BugCheckParameter2[160] != BugCheckParameter2 + 160
        || (v8 = InpFillQueue((ULONG_PTR)BugCheckParameter2)) == 1 )
      {
        v9 = InpProcessQueue(BugCheckParameter2, 0, 200 - v7, &v14);
        v7 += v14;
        v8 = v9;
        if ( v9 == 1 )
          continue;
      }
      goto LABEL_7;
    }
    v8 = 7;
LABEL_7:
    if ( v7 != 0 )
    {
LABEL_16:
      v10 = *BugCheckParameter2;
      v11 = *(void (__fastcall **)(_QWORD, _QWORD))(*BugCheckParameter2 + 2008);
      if ( *(_BYTE *)(*BugCheckParameter2 + 1992) != 0 )
        ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))v11)(v10, *(_QWORD *)(v10 + 2016), v7);
      else
        v11(v10, v7);
    }
    if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbPacketFetchStop(
        v13,
        v5,
        *BugCheckParameter2 + 1772,
        *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
        0,
        v7);
    if ( (WPP_MAIN_CB.DeviceType & 1) != 0 )
      McTemplateK0jjqqh_EtwWriteTransfer(
        *(_DWORD *)BugCheckParameter2 + 2704,
        v5,
        v6,
        *(_DWORD *)BugCheckParameter2 + 2720,
        *BugCheckParameter2 + 2704,
        v7,
        200,
        *(_WORD *)(*BugCheckParameter2 + 3216));
    *((_BYTE *)BugCheckParameter2 + 1201) = *((_BYTE *)BugCheckParameter2 + 1202);
    *((_BYTE *)BugCheckParameter2 + 1408) = 0;
    InpTransitionRunningQueue(BugCheckParameter2, 0, v8);
  }
}

// ==================== 0x140001340: KmclpVmbusIsr ====================
__int64 __fastcall KmclpVmbusIsr(ULONG_PTR BugCheckParameter2)
{
  unsigned __int8 v2; // si
  KIRQL v4; // bp

  ++*(_QWORD *)(BugCheckParameter2 + 1664);
  if ( (unsigned int)PkpExpectedInterruptCount(BugCheckParameter2 + 64) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 140));
    v2 = 1;
  }
  else
  {
    v2 = 0;
    ++*(_DWORD *)(BugCheckParameter2 + 1680);
  }
  InInterruptArrived(BugCheckParameter2);
  if ( *(_DWORD *)(BugCheckParameter2 + 200) != 0 && (unsigned __int8)PkIsOutgoingRingFull(BugCheckParameter2 + 64) == 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 256));
    if ( *(_DWORD *)(BugCheckParameter2 + 264) == 2 )
    {
      OutpEnqueuePollingDpc(BugCheckParameter2);
      if ( KeCancelTimer((PKTIMER)(BugCheckParameter2 + 840)) != 0 )
        --*(_DWORD *)(BugCheckParameter2 + 1032);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 256), v4);
  }
  return v2;
}

// ==================== 0x140001420: PkpExpectInterrupt ====================
__int64 __fastcall PkpExpectInterrupt(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  char v3; // r9

  result = PkpExpectedInterruptCount(a1);
  if ( (unsigned int)result < 0x40 )
  {
    if ( v3 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 72));
    else
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 140));
  }
  return result;
}

// ==================== 0x140001460: PkCompleteRemoval ====================
__int64 __fastcall PkCompleteRemoval(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // r9
  __int64 v3; // r8
  unsigned int v4; // r11d
  unsigned int v5; // r10d
  int v6; // edx
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 result; // rax
  unsigned int v10; // edx
  unsigned int v11; // r8d
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(unsigned int **)(a1 + 24);
  v3 = a1;
  v4 = *(_DWORD *)(a1 + 40);
  v5 = a2;
  if ( *v2 == (unsigned __int64)a2 && (unsigned int)PkpExpectedInterruptCount(a1) < 0x40 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 72));
  v6 = *(_DWORD *)(v3 + 68);
  *(_DWORD *)(v3 + 68) = v5;
  v2[1] = v5;
  _InterlockedOr(v12, 0);
  v7 = *v2;
  v8 = v2[3] & 0xFFFFFFF8;
  if ( *v2 >= v4 || (v7 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(v3 + 64) = v7;
  if ( v8 != 0 )
  {
    v10 = v6 - v7 - 8;
    if ( v10 >= v4 )
      v10 += v4;
    v11 = v5 - v7 - 8;
    if ( v11 >= v4 )
      v11 += v4;
    if ( v11 >= v8 && v10 < v8 )
      return 532;
  }
  result = 0;
  if ( v5 == v7 )
    return 531;
  return result;
}

// ==================== 0x140001510: PkpExpectedInterruptCount ====================
__int64 __fastcall PkpExpectedInterruptCount(_DWORD *a1)
{
  return (unsigned int)(a1[18] + a1[35] - a1[19]);
}

// ==================== 0x140001530: InInterruptArrived ====================
void __fastcall InInterruptArrived(KSPIN_LOCK *BugCheckParameter2)
{
  int v2; // r8d
  unsigned __int64 v3; // rax
  unsigned int v4; // edi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r14
  unsigned int v7; // esi
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  KSPIN_LOCK v10; // rcx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 v12; // rdx
  int LockArray_high; // eax
  int v14; // r8d
  char v15; // dl
  int v16; // ecx
  int v17; // ecx
  int v18; // [rsp+44h] [rbp-44h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+48h] [rbp-40h] BYREF

  KeAcquireSpinLockAtDpcLevel(BugCheckParameter2 + 136);
  if ( *((_DWORD *)BugCheckParameter2 + 274) != 4 )
  {
    KeReleaseSpinLockFromDpcLevel(BugCheckParameter2 + 136);
    return;
  }
  *(_DWORD *)(BugCheckParameter2[11] + 8) = 1;
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    VmbusTraceVerbInterruptMaskSet(
      (unsigned int)"InpTransitionToProcessingLocked",
      4974,
      *BugCheckParameter2 + 1772,
      *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
      v15);
  *((_DWORD *)BugCheckParameter2 + 274) = 1;
  BugCheckParameter2[141] = (KSPIN_LOCK)KeGetCurrentThread();
  KeReleaseSpinLockFromDpcLevel(BugCheckParameter2 + 136);
  if ( BugCheckParameter2[186] == -1 )
  {
    v7 = InpFillAndProcessQueue((ULONG_PTR)BugCheckParameter2);
LABEL_17:
    LOBYTE(v8) = 1;
    InpTransitionRunningQueue(BugCheckParameter2, v8, v7);
    return;
  }
  KmclDiscountOldDpcCycles(BugCheckParameter2);
  if ( BugCheckParameter2[185] < BugCheckParameter2[186] )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
      || WatchdogInformation.DpcWatchdogCount >= 30 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      v3 = __rdtsc();
      v4 = 0;
      v5 = (unsigned __int64)HIDWORD(v3) << 32;
      *((_BYTE *)BugCheckParameter2 + 1408) = 1;
      v6 = v3;
      v18 = 0;
      if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
        VmbusTraceVerbPacketFetchStart(
          v16,
          v5,
          *BugCheckParameter2 + 1772,
          *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
          2);
      while ( v4 < 0x1E )
      {
        if ( BugCheckParameter2[152] != 0 )
        {
          v7 = 7;
          goto LABEL_12;
        }
        if ( (KSPIN_LOCK *)BugCheckParameter2[160] == BugCheckParameter2 + 160 )
        {
          v7 = InpFillQueue((ULONG_PTR)BugCheckParameter2);
          if ( v7 != 1 )
            goto LABEL_12;
        }
        if ( *((_BYTE *)BugCheckParameter2 + 1201) != 0 )
          break;
        LOBYTE(v5) = 2;
        v9 = InpProcessQueue(BugCheckParameter2, v5, 30 - v4, &v18);
        v4 += v18;
        v7 = v9;
        if ( v9 != 1 )
          goto LABEL_12;
      }
      v7 = 1;
LABEL_12:
      if ( v4 != 0 )
      {
        v10 = *BugCheckParameter2;
        v11 = *(void (__fastcall **)(_QWORD, _QWORD))(*BugCheckParameter2 + 2008);
        if ( *(_BYTE *)(*BugCheckParameter2 + 1992) != 0 )
          ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))v11)(v10, *(_QWORD *)(v10 + 2016), v4);
        else
          v11(v10, v4);
      }
      if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
        VmbusTraceVerbPacketFetchStop(
          v17,
          v5,
          *BugCheckParameter2 + 1772,
          *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
          0,
          v4);
      if ( (WPP_MAIN_CB.DeviceType & 1) != 0 )
        McTemplateK0jjqqh_EtwWriteTransfer(
          *(_DWORD *)BugCheckParameter2 + 2704,
          v5,
          v2,
          *(_DWORD *)BugCheckParameter2 + 2720,
          *BugCheckParameter2 + 2704,
          v4,
          30,
          *(_WORD *)(*BugCheckParameter2 + 3216));
      *((_BYTE *)BugCheckParameter2 + 1408) = 0;
      v8 = __rdtsc() + BugCheckParameter2[185] - v6;
      BugCheckParameter2[185] = v8;
      goto LABEL_17;
    }
  }
  KeAcquireSpinLockAtDpcLevel(BugCheckParameter2 + 136);
  if ( *((_DWORD *)BugCheckParameter2 + 274) == 1 && BugCheckParameter2[152] != 0 )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"InpPrepareToQueueWorkerLocked",
        4613,
        *BugCheckParameter2 + 1772,
        *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
        *(_DWORD *)(*BugCheckParameter2 + 2200),
        *(_DWORD *)(*BugCheckParameter2 + 2204),
        *(_DWORD *)(*BugCheckParameter2 + 2216),
        (__int64)"Setting StopEvent");
    KeSetEvent((PRKEVENT)BugCheckParameter2[152], 0, 0);
    BugCheckParameter2[152] = 0;
    BugCheckParameter2[141] = 0;
  }
  else
  {
    *((_DWORD *)BugCheckParameter2 + 274) = 2;
    BugCheckParameter2[141] = 0;
    if ( BugCheckParameter2[142] == 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *((_DWORD *)BugCheckParameter2 + 408) != LockArray_high
        && *((_DWORD *)BugCheckParameter2 + 409) != LockArray_high
        && *((_DWORD *)BugCheckParameter2 + 410) == -1
        && LockArray_high != -1 )
      {
        *((_BYTE *)BugCheckParameter2 + 1100) |= 2u;
        ++BugCheckParameter2[148];
        ++*((_DWORD *)BugCheckParameter2 + 291);
        *((_DWORD *)BugCheckParameter2 + 410) = LockArray_high;
        BugCheckParameter2[142] = BugCheckParameter2[203];
      }
    }
  }
  LOBYTE(v12) = 2;
  InpReleaseLockAndPerformWork(BugCheckParameter2, v12);
  ++*((_DWORD *)BugCheckParameter2 + 333);
  if ( (WPP_MAIN_CB.DeviceType & 4) != 0 )
    McTemplateK0jjh_EtwWriteTransfer(
      *(_DWORD *)BugCheckParameter2 + 2704,
      (unsigned int)&VMBUS_HIT_DPC_LIMIT,
      v14,
      *(_DWORD *)BugCheckParameter2 + 2720,
      *BugCheckParameter2 + 2704);
}

// ==================== 0x140001a50: KmclDiscountOldDpcCycles ====================
__int64 __fastcall KmclDiscountOldDpcCycles(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r9

  result = MEMORY[0xFFFFF78000000320];
  v2 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(a1 + 1472);
  if ( MEMORY[0xFFFFF78000000320] != *(_QWORD *)(a1 + 1472) )
  {
    if ( v2 >= 0x10 )
    {
      *(_QWORD *)(a1 + 1480) = 0;
      *(_QWORD *)(a1 + 1472) = result;
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 1480);
      if ( v2 == 1 )
        *(_QWORD *)(a1 + 1480) = v3 - (v3 >> 4);
      else
        *(_QWORD *)(a1 + 1480) = (v3 * (16 - v2)) >> 4;
      *(_QWORD *)(a1 + 1472) = result;
    }
  }
  return result;
}

// ==================== 0x140001ad0: InpProcessingDpcRoutine ====================
void __fastcall InpProcessingDpcRoutine(
        KSPIN_LOCK *Dpc,
        KSPIN_LOCK *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  char v6; // di

  KeAcquireSpinLockAtDpcLevel(DeferredContext + 136);
  if ( Dpc == DeferredContext + 187 )
    *((_DWORD *)DeferredContext + 408) = -1;
  else
    *((_DWORD *)DeferredContext + 409) = -1;
  v6 = InpWorkerTakeProcessingOwnershipLocked(DeferredContext);
  KeReleaseSpinLockFromDpcLevel(DeferredContext + 136);
  if ( v6 != 0 )
    InpRunQueueAtDpcLevel((ULONG_PTR)DeferredContext);
}

// ==================== 0x140001b80: InpWorkerTakeProcessingOwnershipLocked ====================
char __fastcall InpWorkerTakeProcessingOwnershipLocked(PRKEVENT *a1)
{
  int v1; // eax
  int v3; // eax
  bool v4; // zf

  v1 = *((_DWORD *)a1 + 291);
  if ( v1 == 0 )
    __fastfail(0xEu);
  v3 = v1 - 1;
  v4 = *((_DWORD *)a1 + 274) == 2;
  *((_DWORD *)a1 + 291) = v3;
  if ( v4 )
  {
    *((_DWORD *)a1 + 274) = 1;
    a1[141] = (PRKEVENT)KeGetCurrentThread();
    return 1;
  }
  else
  {
    if ( v3 == 0 )
    {
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownEvent(
          (unsigned int)"InpWorkerTakeProcessingOwnershipLocked",
          4532,
          (unsigned int)*a1 + 1772,
          LOWORD((*a1)[134].Header.Lock),
          (*a1)[91].Header.WaitListHead.Blink,
          HIDWORD((*a1)[91].Header.WaitListHead.Blink),
          (*a1)[92].Header.WaitListHead.Flink,
          (__int64)"Setting StopEvent");
      KeSetEvent(a1[152], 0, 0);
      a1[152] = nullptr;
    }
    return 0;
  }
}

// ==================== 0x140001c80: InpRunQueueAtDpcLevel ====================
__int64 __fastcall InpRunQueueAtDpcLevel(__int64 *BugCheckParameter2, char a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  int v6; // r8d
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned int v10; // esi
  unsigned __int64 v11; // rdx
  __int64 result; // rax
  unsigned int v13; // eax
  __int64 v14; // rcx
  void (__fastcall *v15)(_QWORD, _QWORD); // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int LockArray_high; // eax
  int v20; // r8d
  int v21; // ecx
  int v22; // ecx
  int v23; // [rsp+44h] [rbp-44h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+48h] [rbp-40h] BYREF

  if ( BugCheckParameter2[186] == -1 )
  {
    v10 = InpFillAndProcessQueue((ULONG_PTR)BugCheckParameter2);
LABEL_17:
    LOBYTE(v11) = 1;
    return InpTransitionRunningQueue(BugCheckParameter2, v11, v10);
  }
  v3 = 0;
  if ( a2 == 0 )
  {
    v4 = MEMORY[0xFFFFF78000000320];
    v5 = MEMORY[0xFFFFF78000000320] - BugCheckParameter2[184];
    if ( MEMORY[0xFFFFF78000000320] != BugCheckParameter2[184] )
    {
      if ( v5 >= 0x10 )
      {
        BugCheckParameter2[185] = 0;
        BugCheckParameter2[184] = v4;
      }
      else
      {
        v16 = BugCheckParameter2[185];
        if ( v5 == 1 )
          v17 = v16 - (v16 >> 4);
        else
          v17 = ((16 - v5) * v16) >> 4;
        BugCheckParameter2[185] = v17;
        BugCheckParameter2[184] = v4;
      }
    }
  }
  if ( BugCheckParameter2[185] < (unsigned __int64)BugCheckParameter2[186] )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
      || WatchdogInformation.DpcWatchdogCount >= 30 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      v7 = __rdtsc();
      v8 = (unsigned __int64)HIDWORD(v7) << 32;
      *((_BYTE *)BugCheckParameter2 + 1408) = 1;
      v9 = v7;
      v23 = 0;
      if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
        VmbusTraceVerbPacketFetchStart(
          v21,
          v8,
          *BugCheckParameter2 + 1772,
          *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
          2);
      while ( v3 < 0x1E )
      {
        if ( BugCheckParameter2[152] != 0 )
        {
          v10 = 7;
          goto LABEL_12;
        }
        if ( (__int64 *)BugCheckParameter2[160] == BugCheckParameter2 + 160 )
        {
          v10 = InpFillQueue((ULONG_PTR)BugCheckParameter2);
          if ( v10 != 1 )
            goto LABEL_12;
        }
        if ( *((_BYTE *)BugCheckParameter2 + 1201) != 0 )
          break;
        LOBYTE(v8) = 2;
        v13 = InpProcessQueue(BugCheckParameter2, v8, 30 - v3, &v23);
        v3 += v23;
        v10 = v13;
        if ( v13 != 1 )
          goto LABEL_12;
      }
      v10 = 1;
LABEL_12:
      if ( v3 != 0 )
      {
        v14 = *BugCheckParameter2;
        v15 = *(void (__fastcall **)(_QWORD, _QWORD))(*BugCheckParameter2 + 2008);
        if ( *(_BYTE *)(*BugCheckParameter2 + 1992) != 0 )
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))v15)(v14, *(_QWORD *)(v14 + 2016), v3);
        else
          v15(v14, v3);
      }
      if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
        VmbusTraceVerbPacketFetchStop(
          v22,
          v8,
          *BugCheckParameter2 + 1772,
          *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
          0,
          v3);
      if ( (WPP_MAIN_CB.DeviceType & 1) != 0 )
        McTemplateK0jjqqh_EtwWriteTransfer(
          *(_DWORD *)BugCheckParameter2 + 2704,
          v8,
          v6,
          *(_DWORD *)BugCheckParameter2 + 2720,
          *BugCheckParameter2 + 2704,
          v3,
          30,
          *(_WORD *)(*BugCheckParameter2 + 3216));
      *((_BYTE *)BugCheckParameter2 + 1408) = 0;
      v11 = __rdtsc() + BugCheckParameter2[185] - v9;
      BugCheckParameter2[185] = v11;
      goto LABEL_17;
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)BugCheckParameter2 + 136);
  if ( *((_DWORD *)BugCheckParameter2 + 274) == 1 && BugCheckParameter2[152] != 0 )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"InpPrepareToQueueWorkerLocked",
        4613,
        *BugCheckParameter2 + 1772,
        *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
        *(_DWORD *)(*BugCheckParameter2 + 2200),
        *(_DWORD *)(*BugCheckParameter2 + 2204),
        *(_DWORD *)(*BugCheckParameter2 + 2216),
        (__int64)"Setting StopEvent");
    KeSetEvent((PRKEVENT)BugCheckParameter2[152], 0, 0);
    BugCheckParameter2[152] = 0;
    BugCheckParameter2[141] = 0;
  }
  else
  {
    *((_DWORD *)BugCheckParameter2 + 274) = 2;
    BugCheckParameter2[141] = 0;
    if ( BugCheckParameter2[142] == 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *((_DWORD *)BugCheckParameter2 + 408) != LockArray_high
        && *((_DWORD *)BugCheckParameter2 + 409) != LockArray_high
        && *((_DWORD *)BugCheckParameter2 + 410) == -1
        && LockArray_high != -1 )
      {
        *((_BYTE *)BugCheckParameter2 + 1100) |= 2u;
        ++BugCheckParameter2[148];
        ++*((_DWORD *)BugCheckParameter2 + 291);
        *((_DWORD *)BugCheckParameter2 + 410) = LockArray_high;
        BugCheckParameter2[142] = BugCheckParameter2[203];
      }
    }
  }
  LOBYTE(v18) = 2;
  result = InpReleaseLockAndPerformWork(BugCheckParameter2, v18);
  ++*((_DWORD *)BugCheckParameter2 + 333);
  if ( (WPP_MAIN_CB.DeviceType & 4) != 0 )
    return McTemplateK0jjh_EtwWriteTransfer(
             *(_DWORD *)BugCheckParameter2 + 2704,
             (unsigned int)&VMBUS_HIT_DPC_LIMIT,
             v20,
             *(_DWORD *)BugCheckParameter2 + 2720,
             *BugCheckParameter2 + 2704);
  return result;
}

// ==================== 0x140002140: InpFillAndProcessQueue ====================
__int64 __fastcall InpFillAndProcessQueue(_BYTE *BugCheckParameter2, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  __int16 v5; // r15
  unsigned int v7; // esi
  unsigned int v9; // eax
  __int64 v10; // rcx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  v5 = (unsigned __int8)a2;
  v14 = 0;
  BugCheckParameter2[1408] = (_BYTE)a2 == 2;
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    VmbusTraceVerbPacketFetchStart(
      v12,
      a2,
      *(_QWORD *)BugCheckParameter2 + 1772,
      *(unsigned __int16 *)(*(_QWORD *)BugCheckParameter2 + 3216LL),
      v5);
  while ( v3 < a3 )
  {
    if ( *((_QWORD *)BugCheckParameter2 + 152) != 0 )
    {
      v7 = 7;
      goto LABEL_6;
    }
    if ( *((_BYTE **)BugCheckParameter2 + 160) == BugCheckParameter2 + 1280 )
    {
      v7 = InpFillQueue((ULONG_PTR)BugCheckParameter2);
      if ( v7 != 1 )
        goto LABEL_6;
    }
    if ( BugCheckParameter2[1201] != 0 && (_BYTE)v5 != 0 )
      break;
    v9 = InpProcessQueue(BugCheckParameter2, (unsigned __int8)v5, a3 - v3, &v14);
    v3 += v14;
    v7 = v9;
    if ( v9 != 1 )
      goto LABEL_6;
  }
  v7 = 1;
LABEL_6:
  if ( v3 != 0 )
  {
    v10 = *(_QWORD *)BugCheckParameter2;
    v11 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)BugCheckParameter2 + 2008LL);
    if ( *(_BYTE *)(*(_QWORD *)BugCheckParameter2 + 1992LL) != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))v11)(v10, *(_QWORD *)(v10 + 2016), v3);
    else
      v11(v10, v3);
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    VmbusTraceVerbPacketFetchStop(
      v13,
      a2,
      *(_QWORD *)BugCheckParameter2 + 1772,
      *(unsigned __int16 *)(*(_QWORD *)BugCheckParameter2 + 3216LL),
      0,
      v3);
  if ( (WPP_MAIN_CB.DeviceType & 1) != 0 )
    McTemplateK0jjqqh_EtwWriteTransfer(
      *(_DWORD *)BugCheckParameter2 + 2704,
      (_BYTE)a2,
      a3,
      *(_DWORD *)BugCheckParameter2 + 2720,
      *(_QWORD *)BugCheckParameter2 + 2704LL,
      v3,
      a3,
      *(_WORD *)(*(_QWORD *)BugCheckParameter2 + 3216LL));
  BugCheckParameter2[1408] = 0;
  return v7;
}

// ==================== 0x140002340: VmbChannelPollRingBuffer ====================
bool __fastcall VmbChannelPollRingBuffer(KSPIN_LOCK *BugCheckParameter2)
{
  char v2; // r12
  bool v3; // di
  KIRQL v4; // al
  int v5; // edx
  __int16 v6; // r14
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // ebp
  unsigned int v10; // edi
  unsigned int v11; // esi
  unsigned int v13; // eax
  int v14; // edx
  int v15; // edx
  KSPIN_LOCK v16; // rcx
  void (__fastcall *v17)(_QWORD, _QWORD); // rax
  _DWORD *v18; // rax
  int v19; // edx
  int v20; // ecx
  int v21; // ecx
  int v22; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0;
  v3 = false;
  v4 = KeAcquireSpinLockRaiseToDpc(BugCheckParameter2 + 136);
  v5 = *((_DWORD *)BugCheckParameter2 + 274);
  v6 = v4;
  if ( v5 == 3 )
  {
    v3 = true;
    if ( *((_BYTE *)BugCheckParameter2 + 1201) != 0 )
    {
      v2 = 1;
      *((_BYTE *)BugCheckParameter2 + 1201) = 0;
    }
  }
  else
  {
    v14 = v5 - 1;
    if ( v14 == 0 )
    {
      *((_BYTE *)BugCheckParameter2 + 1120) |= 1u;
      KeReleaseSpinLock(BugCheckParameter2 + 136, v4);
      return false;
    }
    v15 = v14 - 3;
    if ( v15 != 0 )
    {
      if ( v15 != 3 )
        goto LABEL_5;
      v3 = true;
    }
    else
    {
      v18 = (_DWORD *)BugCheckParameter2[11];
      v19 = *((_DWORD *)BugCheckParameter2 + 33);
      v3 = v19 != *v18;
      if ( v19 == *v18 )
        goto LABEL_5;
    }
  }
  *((_DWORD *)BugCheckParameter2 + 274) = 1;
  BugCheckParameter2[141] = (KSPIN_LOCK)KeGetCurrentThread();
LABEL_5:
  KeReleaseSpinLock(BugCheckParameter2 + 136, v6);
  if ( !v3 )
    return false;
  v9 = 200;
  if ( (_BYTE)v6 != 0 )
    v9 = 30;
  v10 = 0;
  v22 = 0;
  *((_BYTE *)BugCheckParameter2 + 1408) = (_BYTE)v6 == 2;
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    VmbusTraceVerbPacketFetchStart(
      v20,
      v7,
      *BugCheckParameter2 + 1772,
      *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
      v6);
  while ( v10 < v9 )
  {
    if ( BugCheckParameter2[152] != 0 )
    {
      v11 = 7;
      goto LABEL_13;
    }
    if ( (KSPIN_LOCK *)BugCheckParameter2[160] == BugCheckParameter2 + 160 )
    {
      v11 = InpFillQueue((ULONG_PTR)BugCheckParameter2);
      if ( v11 != 1 )
        goto LABEL_13;
    }
    if ( *((_BYTE *)BugCheckParameter2 + 1201) != 0 && (_BYTE)v6 != 0 )
      break;
    v13 = InpProcessQueue(BugCheckParameter2, (unsigned __int8)v6, v9 - v10, &v22);
    v10 += v22;
    v11 = v13;
    if ( v13 != 1 )
      goto LABEL_13;
  }
  v11 = 1;
LABEL_13:
  if ( v10 != 0 )
  {
    v16 = *BugCheckParameter2;
    v17 = *(void (__fastcall **)(_QWORD, _QWORD))(*BugCheckParameter2 + 2008);
    if ( *(_BYTE *)(*BugCheckParameter2 + 1992) != 0 )
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))v17)(v16, *(_QWORD *)(v16 + 2016), v10);
    else
      v17(v16, v10);
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    VmbusTraceVerbPacketFetchStop(
      v21,
      v7,
      *BugCheckParameter2 + 1772,
      *(unsigned __int16 *)(*BugCheckParameter2 + 3216),
      0,
      v10);
  if ( (WPP_MAIN_CB.DeviceType & 1) != 0 )
    McTemplateK0jjqqh_EtwWriteTransfer(
      *(_DWORD *)BugCheckParameter2 + 2704,
      v7,
      v8,
      *(_DWORD *)BugCheckParameter2 + 2720,
      *BugCheckParameter2 + 2704,
      v10,
      v9,
      *(_WORD *)(*BugCheckParameter2 + 3216));
  *((_BYTE *)BugCheckParameter2 + 1408) = 0;
  if ( v2 != 0 )
    *((_BYTE *)BugCheckParameter2 + 1201) = 1;
  InpTransitionRunningQueue(BugCheckParameter2, 0, v11);
  return v11 == 1 || v11 - 5 <= 2;
}

// ==================== 0x140002690: InpFillQueue ====================
__int64 __fastcall InpFillQueue(_QWORD *BugCheckParameter2, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // r14d
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // ecx
  __int128 *v10; // r11
  __int128 v11; // xmm0
  unsigned int v12; // r8d
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  unsigned int v20; // r15d
  _QWORD *v21; // rdx
  __int64 v22; // r8
  EVENT_DESCRIPTOR *v23; // rdx
  void **v24; // rax
  __int64 v25; // r8
  __int16 v26; // dx
  __int16 v27; // dx
  __int64 *i; // rsi
  unsigned int v29; // eax
  int v30; // r13d
  KIRQL v31; // r12
  _QWORD *v32; // rsi
  _QWORD *v33; // r8
  __int64 v34; // rcx
  _QWORD *v35; // rax
  void (__fastcall *v36)(_QWORD *, __int64, _QWORD, _QWORD); // rax
  _QWORD *v37; // rcx
  bool v38; // zf
  int v39; // ecx
  __int64 v40; // r8
  unsigned int v41; // edi
  _DWORD *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  __int16 v48; // r8
  unsigned int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rdi
  int UserData; // [rsp+28h] [rbp-D8h]
  __int16 v54; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v55; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v56; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v57; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v58; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v59; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v60; // [rsp+5Ch] [rbp-A4h]
  unsigned int v61; // [rsp+60h] [rbp-A0h]
  int v62; // [rsp+64h] [rbp-9Ch] BYREF
  int v63; // [rsp+68h] [rbp-98h] BYREF
  int v64; // [rsp+6Ch] [rbp-94h] BYREF
  int v65; // [rsp+70h] [rbp-90h] BYREF
  int v66; // [rsp+74h] [rbp-8Ch] BYREF
  int v67; // [rsp+78h] [rbp-88h] BYREF
  __int64 v68; // [rsp+80h] [rbp-80h] BYREF
  __int64 v69; // [rsp+88h] [rbp-78h] BYREF
  unsigned int *v70; // [rsp+90h] [rbp-70h]
  _DWORD v71[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-60h]
  _DWORD v73[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-50h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v76[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-30h]
  EVENT_DESCRIPTOR v78; // [rsp+D8h] [rbp-28h] BYREF
  EVENT_DESCRIPTOR v79; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v80; // [rsp+100h] [rbp+0h]
  __int64 v81[2]; // [rsp+110h] [rbp+10h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v82; // [rsp+120h] [rbp+20h] BYREF
  void *v83; // [rsp+130h] [rbp+30h]
  int v84; // [rsp+138h] [rbp+38h]
  int v85; // [rsp+13Ch] [rbp+3Ch]
  const char *v86; // [rsp+140h] [rbp+40h]
  __int64 v87; // [rsp+148h] [rbp+48h]
  int *v88; // [rsp+150h] [rbp+50h]
  __int64 v89; // [rsp+158h] [rbp+58h]
  __int64 v90; // [rsp+160h] [rbp+60h]
  __int64 v91; // [rsp+168h] [rbp+68h]
  __int16 *v92; // [rsp+170h] [rbp+70h]
  __int64 v93; // [rsp+178h] [rbp+78h]
  const char *v94; // [rsp+180h] [rbp+80h]
  __int64 v95; // [rsp+188h] [rbp+88h]
  struct _EVENT_DATA_DESCRIPTOR v96; // [rsp+190h] [rbp+90h] BYREF
  void *v97; // [rsp+1A0h] [rbp+A0h]
  int v98; // [rsp+1A8h] [rbp+A8h]
  int v99; // [rsp+1ACh] [rbp+ACh]
  const char *v100; // [rsp+1B0h] [rbp+B0h]
  __int64 v101; // [rsp+1B8h] [rbp+B8h]
  int *v102; // [rsp+1C0h] [rbp+C0h]
  __int64 v103; // [rsp+1C8h] [rbp+C8h]
  __int64 v104; // [rsp+1D0h] [rbp+D0h]
  __int64 v105; // [rsp+1D8h] [rbp+D8h]
  __int16 *v106; // [rsp+1E0h] [rbp+E0h]
  __int64 v107; // [rsp+1E8h] [rbp+E8h]
  const char *v108; // [rsp+1F0h] [rbp+F0h]
  __int64 v109; // [rsp+1F8h] [rbp+F8h]
  struct _EVENT_DATA_DESCRIPTOR v110; // [rsp+200h] [rbp+100h] BYREF
  void *v111; // [rsp+210h] [rbp+110h]
  int v112; // [rsp+218h] [rbp+118h]
  int v113; // [rsp+21Ch] [rbp+11Ch]
  const char *v114; // [rsp+220h] [rbp+120h]
  __int64 v115; // [rsp+228h] [rbp+128h]
  int *v116; // [rsp+230h] [rbp+130h]
  __int64 v117; // [rsp+238h] [rbp+138h]
  __int64 v118; // [rsp+240h] [rbp+140h]
  __int64 v119; // [rsp+248h] [rbp+148h]
  __int16 *v120; // [rsp+250h] [rbp+150h]
  __int64 v121; // [rsp+258h] [rbp+158h]
  const char *v122; // [rsp+260h] [rbp+160h]
  __int64 v123; // [rsp+268h] [rbp+168h]
  const char *v124; // [rsp+270h] [rbp+170h]
  __int64 v125; // [rsp+278h] [rbp+178h]
  void *v126; // [rsp+280h] [rbp+180h] BYREF
  int v127; // [rsp+288h] [rbp+188h]
  int v128; // [rsp+28Ch] [rbp+18Ch]
  void *v129; // [rsp+290h] [rbp+190h]
  int v130; // [rsp+298h] [rbp+198h]
  int v131; // [rsp+29Ch] [rbp+19Ch]
  const char *v132; // [rsp+2A0h] [rbp+1A0h]
  __int64 v133; // [rsp+2A8h] [rbp+1A8h]
  int *v134; // [rsp+2B0h] [rbp+1B0h]
  __int64 v135; // [rsp+2B8h] [rbp+1B8h]
  __int64 v136; // [rsp+2C0h] [rbp+1C0h]
  __int64 v137; // [rsp+2C8h] [rbp+1C8h]
  __int16 *v138; // [rsp+2D0h] [rbp+1D0h]
  __int64 v139; // [rsp+2D8h] [rbp+1D8h]
  const char *v140; // [rsp+2E0h] [rbp+1E0h]
  __int64 v141; // [rsp+2E8h] [rbp+1E8h]
  const char *v142; // [rsp+2F0h] [rbp+1F0h]
  __int64 v143; // [rsp+2F8h] [rbp+1F8h]
  void *v144; // [rsp+300h] [rbp+200h] BYREF
  int v145; // [rsp+308h] [rbp+208h]
  int v146; // [rsp+30Ch] [rbp+20Ch]
  void *v147; // [rsp+310h] [rbp+210h]
  int v148; // [rsp+318h] [rbp+218h]
  int v149; // [rsp+31Ch] [rbp+21Ch]
  const char *v150; // [rsp+320h] [rbp+220h]
  __int64 v151; // [rsp+328h] [rbp+228h]
  int *v152; // [rsp+330h] [rbp+230h]
  __int64 v153; // [rsp+338h] [rbp+238h]
  __int64 v154; // [rsp+340h] [rbp+240h]
  __int64 v155; // [rsp+348h] [rbp+248h]
  __int16 *v156; // [rsp+350h] [rbp+250h]
  __int64 v157; // [rsp+358h] [rbp+258h]
  const char *v158; // [rsp+360h] [rbp+260h]
  __int64 v159; // [rsp+368h] [rbp+268h]
  const char *v160; // [rsp+370h] [rbp+270h]
  __int64 v161; // [rsp+378h] [rbp+278h]
  void *v162; // [rsp+380h] [rbp+280h] BYREF
  int v163; // [rsp+388h] [rbp+288h]
  int v164; // [rsp+38Ch] [rbp+28Ch]
  void *v165; // [rsp+390h] [rbp+290h]
  int v166; // [rsp+398h] [rbp+298h]
  int v167; // [rsp+39Ch] [rbp+29Ch]
  const char *v168; // [rsp+3A0h] [rbp+2A0h]
  __int64 v169; // [rsp+3A8h] [rbp+2A8h]
  int *v170; // [rsp+3B0h] [rbp+2B0h]
  __int64 v171; // [rsp+3B8h] [rbp+2B8h]
  __int64 v172; // [rsp+3C0h] [rbp+2C0h]
  __int64 v173; // [rsp+3C8h] [rbp+2C8h]
  __int16 *v174; // [rsp+3D0h] [rbp+2D0h]
  __int64 v175; // [rsp+3D8h] [rbp+2D8h]
  const char *v176; // [rsp+3E0h] [rbp+2E0h]
  __int64 v177; // [rsp+3E8h] [rbp+2E8h]
  const char *v178; // [rsp+3F0h] [rbp+2F0h]
  __int64 v179; // [rsp+3F8h] [rbp+2F8h]

  v3 = *((_DWORD *)BugCheckParameter2 + 33);
  v69 = 0;
  v68 = 0;
  v70 = a3;
  *(_OWORD *)v81 = 0;
  v61 = v3;
  v5 = v3;
  v6 = 0;
  v60 = 0;
  LOBYTE(v54) = KeAcquireSpinLockRaiseToDpc(BugCheckParameter2 + 88);
  while ( 1 )
  {
    v7 = *((_DWORD *)BugCheckParameter2 + 32);
    v8 = *((_DWORD *)BugCheckParameter2 + 26);
    v80 = 0;
    if ( v7 == v5 )
    {
      v7 = *(_DWORD *)BugCheckParameter2[11];
      if ( v7 >= v8 || (v7 & 7) != 0 )
        goto LABEL_42;
      *((_DWORD *)BugCheckParameter2 + 32) = v7;
      if ( v7 == v5 )
      {
        v20 = 4;
        goto LABEL_46;
      }
    }
    v9 = v7 - v5;
    if ( v9 >= v8 )
      v9 += v8;
    v10 = (__int128 *)(BugCheckParameter2[12] + v5);
    v11 = *v10;
    v80 = *v10;
    v12 = 8 * WORD2(v80);
    v13 = v12 + 8;
    if ( v12 < 0x10 || v13 > v9 )
    {
LABEL_42:
      BugCheckParameter2[175] = 4;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v27 = *(_WORD *)(*BugCheckParameter2 + 3216LL);
        v172 = *BugCheckParameter2 + 1772LL;
        v168 = "InpGetNextPacket";
        v174 = &v59;
        v59 = v27;
        v176 = "InFailedCorruptRingBuffer";
        v23 = &v78;
        v169 = 17;
        v178 = "InFailedPacketPreProcess";
        v78.Level = 2u;
        v78.Opcode = 0u;
        v78.Task = 0u;
        v162 = off_140021058;
        v66 = 1258;
        v170 = &v66;
        v171 = 4;
        v173 = 16;
        v175 = 2;
        v177 = 26;
        v179 = 25;
        v78.Id = 0u;
        v78.Version = 0u;
        v78.Channel = 0xBu;
        v78.Keyword = 0;
        v163 = *(unsigned __int16 *)off_140021058;
        v165 = &unk_14001D5F6;
        v164 = 2;
        v166 = 94;
        v167 = 1;
        v24 = &v162;
LABEL_44:
        EtwWriteTransfer(RegHandle, v23, nullptr, nullptr, 8u, (PEVENT_DATA_DESCRIPTOR)v24);
      }
LABEL_45:
      v20 = 11;
      goto LABEL_46;
    }
    v14 = v5 + v13;
    *(__int128 *)v81 = v11;
    v5 = v14 - v8;
    if ( v14 < v8 )
      v5 = v14;
    v15 = 8 * SWORD1(v11);
    if ( v15 > v12 || v15 < 0x10 )
    {
      BugCheckParameter2[175] = 0;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v26 = *(_WORD *)(*BugCheckParameter2 + 3216LL);
        v154 = *BugCheckParameter2 + 1772LL;
        v150 = "InpGetNextPacket";
        v156 = &v58;
        v58 = v26;
        v158 = "InFailedMalformedPacket";
        v23 = (EVENT_DESCRIPTOR *)v76;
        v151 = 17;
        v160 = "InFailedPacketPreProcess";
        v76[1] = 2;
        v144 = off_140021058;
        v65 = 1268;
        v152 = &v65;
        v153 = 4;
        v155 = 16;
        v157 = 2;
        v159 = 24;
        v161 = 25;
        v76[0] = 184549376;
        v77 = 0;
        v145 = *(unsigned __int16 *)off_140021058;
        v147 = &unk_14001D5F6;
        v146 = 2;
        v148 = 94;
        v149 = 1;
        v24 = &v144;
        goto LABEL_44;
      }
      goto LABEL_45;
    }
    if ( LOWORD(v81[0]) == 6 || LOWORD(v81[0]) == 7 || LOWORD(v81[0]) == 9 )
      break;
    if ( LOWORD(v81[0]) != 11 )
    {
      BugCheckParameter2[175] = 3;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v25 = *BugCheckParameter2 + 1772LL;
        v56 = *(_WORD *)(*BugCheckParameter2 + 3216LL);
        v132 = "InpFillQueue";
        v23 = (EVENT_DESCRIPTOR *)v73;
        v133 = 13;
        v134 = &v63;
        v138 = &v56;
        v140 = "InFailedInvalidPacketType";
        v142 = "InFailedPacketPreProcess";
        v73[1] = 2;
        v126 = off_140021058;
        v63 = 1694;
        v135 = 4;
        v136 = v25;
        v137 = 16;
        v139 = 2;
        v141 = 26;
        v143 = 25;
        v73[0] = 184549376;
        v74 = 0;
        v127 = *(unsigned __int16 *)off_140021058;
        v129 = &unk_14001D5F6;
        v128 = 2;
        v130 = 94;
        v131 = 1;
        v24 = &v126;
        goto LABEL_44;
      }
      goto LABEL_45;
    }
    v16 = InpPreprocessCompletionPacketLocked((ULONG_PTR)BugCheckParameter2, (__int64)v81, (__int64)&v69);
    if ( v16 == 0 )
    {
      BugCheckParameter2[175] = 2;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v22 = *BugCheckParameter2 + 1772LL;
        v55 = *(_WORD *)(*BugCheckParameter2 + 3216LL);
        v114 = "InpFillQueue";
        v23 = (EVENT_DESCRIPTOR *)v71;
        v115 = 13;
        v116 = &v62;
        v120 = &v55;
        v122 = "InFailedMalformedOrOrphanCompletionPacket";
        v124 = "InFailedPacketPreProcess";
        v71[1] = 2;
        v110.Ptr = (ULONGLONG)off_140021058;
        v62 = 1670;
        v117 = 4;
        v118 = v22;
        v119 = 16;
        v121 = 2;
        v123 = 42;
        v125 = 25;
        v71[0] = 184549376;
        v72 = 0;
        v110.Size = *(unsigned __int16 *)off_140021058;
        v111 = &unk_14001D5F6;
        v110.Reserved = 2;
        v112 = 94;
        v113 = 1;
        v24 = (void **)&v110;
        goto LABEL_44;
      }
      goto LABEL_45;
    }
    v17 = (_QWORD *)(v16 + 176);
    v18 = (_QWORD *)BugCheckParameter2[163];
    v19 = BugCheckParameter2 + 163;
    if ( (_QWORD *)*v18 != BugCheckParameter2 + 162 )
      goto LABEL_83;
    *v17 = BugCheckParameter2 + 162;
    v17[1] = v18;
    *v18 = v17;
LABEL_25:
    ++v6;
    *v19 = v17;
    ++*((_DWORD *)BugCheckParameter2 + 332);
    v61 = v5;
    v60 = v6;
    if ( v6 >= 0x40 )
    {
      v20 = 1;
      goto LABEL_46;
    }
  }
  if ( *((_DWORD *)BugCheckParameter2 + 349) > (unsigned int)(*((_DWORD *)BugCheckParameter2 + 328)
                                                            - *((_DWORD *)BugCheckParameter2 + 286)) )
  {
    v68 = 0;
    v20 = InpBuildDeferredDataPacket(
            (_DWORD)BugCheckParameter2,
            LOWORD(v81[0]),
            (_DWORD)v10,
            v15,
            v12,
            (__int64)&v68,
            (__int64)v81);
    if ( v20 != 1 )
      goto LABEL_46;
    v19 = BugCheckParameter2 + 163;
    v21 = (_QWORD *)BugCheckParameter2[163];
    v17 = (_QWORD *)(v68 + 104);
    if ( (_QWORD *)*v21 != BugCheckParameter2 + 162 )
LABEL_83:
      __fastfail(3u);
    *v17 = BugCheckParameter2 + 162;
    v17[1] = v21;
    *v21 = v17;
    goto LABEL_25;
  }
  ++BugCheckParameter2[167];
  v20 = 5;
  if ( (unsigned int)dword_140021050 > 4 && (byte_140021060 & 2) != 0 && (qword_140021068 & 2) == qword_140021068 )
  {
    v12 = *(unsigned __int16 *)(*BugCheckParameter2 + 3216LL);
    if ( (unsigned int)dword_140021050 > 4 && (qword_140021068 & 2) == qword_140021068 )
    {
      v90 = *BugCheckParameter2 + 1772LL;
      v86 = "InpFillQueue";
      v57 = v12;
      v88 = &v64;
      v87 = 13;
      v92 = &v57;
      v64 = 1610;
      v94 = "Pause";
      EventDescriptor.Level = 4u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      v82.Ptr = (ULONGLONG)off_140021058;
      v89 = 4;
      v91 = 16;
      v93 = 2;
      v95 = 6;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Keyword = 2;
      v82.Size = *(unsigned __int16 *)off_140021058;
      v83 = &unk_14001DCF7;
      v82.Reserved = 2;
      v84 = 82;
      v85 = 1;
      EtwWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 7u, &v82);
    }
  }
  if ( (WPP_MAIN_CB.DeviceType & 4) != 0 )
  {
    LOWORD(UserData) = *(_WORD *)(*BugCheckParameter2 + 3216LL);
    McTemplateK0jjh_EtwWriteTransfer(
      *(_DWORD *)BugCheckParameter2 + 2704,
      (unsigned int)&VMBUS_HIT_INCOMING_QUOTA,
      v12,
      *(_DWORD *)BugCheckParameter2 + 2720,
      *BugCheckParameter2 + 2704LL);
  }
LABEL_46:
  for ( i = (__int64 *)BugCheckParameter2[162]; i != BugCheckParameter2 + 162; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 8) == 11 )
    {
      v29 = *((_DWORD *)i - 15);
      if ( v29 != 0 )
        memmove((void *)*(i - 9), (const void *)(i[4] + *((unsigned int *)i + 10)), v29);
    }
    else
    {
      memmove(i + 7, (const void *)i[4], *((unsigned int *)i + 10));
      *(_OWORD *)(i + 7) = *((_OWORD *)i + 1);
    }
  }
  v30 = InpBatchProcessAndEnqueue(BugCheckParameter2);
  KeReleaseSpinLock(BugCheckParameter2 + 88, v54);
  if ( (_QWORD *)BugCheckParameter2[162] != BugCheckParameter2 + 162 )
  {
    v31 = KeAcquireSpinLockRaiseToDpc(BugCheckParameter2 + 136);
    v32 = BugCheckParameter2 + 162;
    while ( 1 )
    {
      while ( 1 )
      {
        v33 = (_QWORD *)*v32;
        if ( (_QWORD *)*v32 == v32 )
        {
          KeReleaseSpinLock(BugCheckParameter2 + 136, v31);
          goto LABEL_85;
        }
        v34 = *v33;
        if ( *(_QWORD **)(*v33 + 8LL) != v33 )
          goto LABEL_83;
        v35 = (_QWORD *)v33[1];
        if ( (_QWORD *)*v35 != v33 )
          goto LABEL_83;
        *v35 = v34;
        *(_QWORD *)(v34 + 8) = v35;
        if ( *((_WORD *)v33 + 8) == 6 || *((_WORD *)v33 + 8) == 7 || *((_WORD *)v33 + 8) == 9 )
          break;
        if ( *((_WORD *)v33 + 8) == 11 )
        {
          v36 = (void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))*(v33 - 11);
          v37 = v33 - 22;
          *((_DWORD *)v37 + 6) = 1;
          v38 = (*((_BYTE *)v33 - 114) & 0x40) == 0;
          *((_BYTE *)v37 + 61) = 0;
          *((_DWORD *)v37 + 29) = 0;
          if ( v38 )
            v36(v37, 3221226166LL, v37[13], 0);
          else
            ((void (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, _DWORD, int))v36)(
              v37,
              v37[12],
              3221226166LL,
              v37[13],
              0,
              UserData);
        }
      }
      v39 = *((_DWORD *)v33 - 24);
      v40 = (__int64)(v33 - 13);
      v41 = v39 - *(_DWORD *)(v40 + 12);
      if ( (*(_BYTE *)(v40 + 16) & 1) != 0 )
      {
        if ( v40 != BugCheckParameter2[182] )
          goto LABEL_70;
        _InterlockedExchange64(BugCheckParameter2 + 183, v40);
      }
      else
      {
        v42 = (_DWORD *)BugCheckParameter2[180];
        v43 = (unsigned int)(v39 - 1) >> 10;
        if ( (unsigned int)v43 >= *v42 || (v44 = v43 << 7, v39 != *(_DWORD *)((char *)v42 + v44 + 108)) )
        {
LABEL_70:
          ExFreePoolWithTag((PVOID)v40, 0x6E696B56u);
          goto LABEL_71;
        }
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)v42 + v44 + 64), (PVOID)v40);
      }
LABEL_71:
      _InterlockedIncrement((volatile signed __int32 *)BugCheckParameter2 + 286);
      v45 = *((_DWORD *)BugCheckParameter2 + 274);
      BugCheckParameter2[146] += v41;
      v46 = v45 - 1;
      if ( v46 != 0 )
      {
        v47 = v46 - 4;
        if ( v47 != 0 )
        {
          if ( v47 == 1 )
            goto LABEL_74;
        }
        else
        {
          if ( (unsigned int)dword_140021050 > 4
            && (byte_140021060 & 2) != 0
            && (qword_140021068 & 2) == qword_140021068 )
          {
            v48 = *(_WORD *)(*BugCheckParameter2 + 3216LL);
            if ( (unsigned int)dword_140021050 > 4 && (qword_140021068 & 2) == qword_140021068 )
            {
              v104 = *BugCheckParameter2 + 1772LL;
              v102 = &v67;
              v54 = v48;
              v106 = &v54;
              v79.Level = 4u;
              v79.Opcode = 0u;
              v79.Task = 0u;
              v96.Ptr = (ULONGLONG)off_140021058;
              v100 = "InpPacketFreedLocked";
              v101 = 21;
              v67 = 2147;
              v103 = 4;
              v105 = 16;
              v107 = 2;
              v108 = "Resume";
              v109 = 7;
              v79.Id = 0u;
              v79.Version = 0u;
              v79.Channel = 0xBu;
              v79.Keyword = 2;
              v96.Size = *(unsigned __int16 *)off_140021058;
              v97 = &unk_14001DCF7;
              v96.Reserved = 2;
              v98 = 82;
              v99 = 1;
              EtwWriteTransfer(RegHandle, &v79, nullptr, nullptr, 7u, &v96);
            }
          }
LABEL_74:
          InpPrepareToQueueWorkerLocked(BugCheckParameter2, 0, 0);
        }
      }
      else
      {
        *((_BYTE *)BugCheckParameter2 + 1120) |= 2u;
      }
    }
  }
LABEL_85:
  v49 = v60;
  *v70 = v60;
  if ( v30 == 11 || v20 == 11 )
    return 11;
  if ( v49 != 0 )
  {
    if ( (unsigned int)PkCompleteRemoval((__int64)(BugCheckParameter2 + 8), v61) == 532 )
    {
      v51 = *BugCheckParameter2;
      LOBYTE(v50) = *(_BYTE *)(*BugCheckParameter2 + 2297LL) == 0;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*BugCheckParameter2 + 2464LL))(
             *(_QWORD *)(*BugCheckParameter2 + 2320LL),
             v50) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v51 + 1684));
        ++BugCheckParameter2[168];
        return 1;
      }
      ++BugCheckParameter2[169];
    }
    return 1;
  }
  return v20;
}

// ==================== 0x140003430: InpTransitionRunningQueue ====================
__int64 __fastcall InpTransitionRunningQueue(__int64 a1, char a2, int a3)
{
  int v6; // edi
  KIRQL v7; // bp
  struct _KEVENT *v8; // rcx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  int LockArray_high; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rax
  bool v17; // zf
  char v18; // al
  char v19; // dl
  _QWORD *v20; // r14
  signed __int32 v21[8]; // [rsp+0h] [rbp-58h] BYREF

  v6 = 1;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  switch ( a3 )
  {
    case 1:
      goto LABEL_20;
    case 4:
      if ( *(_BYTE *)(a1 + 1204) == 0 )
      {
        v10 = *(_DWORD **)(a1 + 88);
        if ( *(_DWORD *)(a1 + 132) == *v10 )
        {
          if ( (unsigned int)(*(_DWORD *)(a1 + 1160) + *(_DWORD *)(a1 + 1320)) < *(_DWORD *)(a1 + 1324) )
          {
            v10[2] = 0;
            if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
              VmbusTraceVerbInterruptMaskSet(
                (unsigned int)"InpDisableInterruptMaskingAndPollLocked",
                4936,
                *(_QWORD *)a1 + 1772,
                *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
                0);
            _InterlockedOr(v21, 0);
            v11 = *(_DWORD **)(a1 + 88);
            if ( *(_DWORD *)(a1 + 132) != *v11 )
            {
              v11[2] = 1;
              if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
              {
                VmbusTraceVerbInterruptMaskSet(
                  (unsigned int)"InpDisableInterruptMaskingAndPollLocked",
                  4951,
                  *(_QWORD *)a1 + 1772,
                  *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
                  v19);
                *(_BYTE *)(a1 + 1120) = 0;
              }
              else
              {
LABEL_20:
                *(_BYTE *)(a1 + 1120) = 0;
              }
              goto LABEL_4;
            }
          }
LABEL_43:
          v6 = a3;
        }
      }
      break;
    case 5:
    case 6:
      v17 = (*(_BYTE *)(a1 + 1120) & 2) == 0;
      goto LABEL_42;
    case 7:
      v17 = (*(_BYTE *)(a1 + 1120) & 1) == 0;
LABEL_42:
      if ( v17 )
        goto LABEL_43;
      break;
    case 8:
      v18 = *(_BYTE *)(a1 + 1120);
      if ( (v18 & 4) == 0 )
        goto LABEL_43;
      if ( (v18 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 1400) = 5;
        v6 = 11;
        *(_DWORD *)(a1 + 1404) = 3;
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueueFailed(
            (unsigned int)"InpTransitionRunningQueue",
            4268,
            *(_QWORD *)a1 + 1772,
            *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
            (__int64)"InFailedMapFailed",
            (__int64)"InFailedMapSync");
      }
      break;
    case 11:
      goto LABEL_43;
    default:
      __fastfail(5u);
  }
  *(_BYTE *)(a1 + 1120) = 0;
  if ( v6 != 1 )
    goto LABEL_5;
LABEL_4:
  if ( *(_BYTE *)(a1 + 1204) != 0 )
  {
LABEL_5:
    if ( *(_QWORD *)(a1 + 1216) == 0 )
    {
LABEL_6:
      if ( *(_BYTE *)(a1 + 1204) != 0 )
      {
        if ( v6 != 11 && v6 != 8 )
          v6 = 3;
        v8 = *(struct _KEVENT **)(a1 + 1208);
        if ( v8 != nullptr )
        {
          KeSetEvent(v8, 0, 0);
          *(_QWORD *)(a1 + 1208) = 0;
        }
      }
      *(_DWORD *)(a1 + 1096) = v6;
LABEL_13:
      *(_QWORD *)(a1 + 1128) = 0;
      return InpReleaseLockAndPerformWork(a1, v7);
    }
    v20 = (_QWORD *)(a1 + 1216);
    if ( v6 == 8 )
    {
      if ( (unsigned __int8)InpCancelMdlMapLocked(a1) == 0 )
        goto LABEL_6;
      v20 = (_QWORD *)(a1 + 1216);
    }
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"InpTransitionRunningQueue",
        4319,
        *(_QWORD *)a1 + 1772,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Setting StopEvent");
    KeSetEvent(*(PRKEVENT *)(a1 + 1216), 0, 0);
    *v20 = 0;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a1 + 1096) == 1 && *(_QWORD *)(a1 + 1216) != 0 )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"InpPrepareToQueueWorkerLocked",
        4613,
        *(_QWORD *)a1 + 1772,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Setting StopEvent");
    KeSetEvent(*(PRKEVENT *)(a1 + 1216), 0, 0);
    *(_QWORD *)(a1 + 1216) = 0;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 1096) = 2;
  *(_QWORD *)(a1 + 1128) = 0;
  if ( *(_QWORD *)(a1 + 1136) == 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = *(_DWORD *)(a1 + 1632);
    if ( v13 != LockArray_high )
    {
      v14 = *(_DWORD *)(a1 + 1636);
      if ( v14 != LockArray_high )
      {
        v15 = *(_DWORD *)(a1 + 1640);
        if ( v15 != LockArray_high )
        {
          if ( *(_BYTE *)(a1 + 1201) != 0 )
          {
            if ( v15 != -1 )
              return InpReleaseLockAndPerformWork(a1, v7);
            *(_BYTE *)(a1 + 1100) |= 2u;
            ++*(_QWORD *)(a1 + 1184);
            *(_DWORD *)(a1 + 1640) = LockArray_high;
            *(_QWORD *)(a1 + 1136) = *(_QWORD *)(a1 + 1624);
          }
          else
          {
            if ( v13 == -1 )
            {
              *(_DWORD *)(a1 + 1632) = LockArray_high;
              v16 = 1496;
            }
            else
            {
              if ( v14 != -1 )
                return InpReleaseLockAndPerformWork(a1, v7);
              *(_DWORD *)(a1 + 1636) = LockArray_high;
              v16 = 1560;
            }
            ++*(_QWORD *)(a1 + 1192);
            *(_QWORD *)(a1 + 1136) = a1 + v16;
            *(_BYTE *)(a1 + 1100) = *(_BYTE *)(a1 + 1100) & 0xFE | (a2 != 0);
          }
          ++*(_DWORD *)(a1 + 1164);
        }
      }
    }
  }
  return InpReleaseLockAndPerformWork(a1, v7);
}

// ==================== 0x140003940: InpReleaseLockAndPerformWork ====================
void __fastcall InpReleaseLockAndPerformWork(KSPIN_LOCK *a1, KIRQL a2)
{
  struct _KDPC *v2; // rsi
  KIRQL v3; // di
  char v5; // bp
  KSPIN_LOCK *v6; // rcx
  KSPIN_LOCK v7; // r14
  char v8; // al

  v2 = (struct _KDPC *)a1[142];
  v3 = a2;
  if ( v2 == nullptr )
  {
    *((_BYTE *)a1 + 1100) = 0;
    KeReleaseSpinLock(a1 + 136, a2);
    return;
  }
  v5 = *((_BYTE *)a1 + 1100);
  a1[142] = 0;
  *((_BYTE *)a1 + 1100) = 0;
  if ( (v5 & 4) == 0 )
  {
    v6 = a1 + 136;
LABEL_5:
    KeReleaseSpinLock(v6, a2);
    goto LABEL_6;
  }
  v7 = *a1;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(*a1 + 2472))(*(_QWORD *)(*a1 + 2320));
  v6 = a1 + 136;
  a2 = v3;
  if ( v8 == 0 )
    goto LABEL_5;
  ++*(_QWORD *)(v7 + 1672);
  KeReleaseSpinLock(v6, v3);
  OutPollQueue(a1, 0);
LABEL_6:
  if ( (v5 & 2) != 0 )
    (*(void (__fastcall **)(_QWORD, struct _KDPC *, void (__fastcall *)(KSPIN_LOCK *), KSPIN_LOCK *))(*a1 + 2480))(
      *(_QWORD *)(*a1 + 2320),
      v2,
      InpProcessingWorkerRoutine,
      a1);
  else
    KeInsertQueueDpc(v2, (PVOID)(v5 & 1), nullptr);
}

// ==================== 0x140003a70: InpProcessQueue ====================
__int64 __fastcall InpProcessQueue(__int64 *a1, char a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // edi
  unsigned int v8; // ebp
  __int64 *v9; // r12
  __int64 *v10; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r10d
  __int64 v14; // rsi
  __int64 **v15; // rax
  bool v16; // zf
  int v17; // r9d
  void (__fastcall *v18)(__int64 *, _QWORD, __int64); // rax
  __int64 v19; // r8
  __int64 *v20; // rsi
  __int64 *v21; // rcx
  BOOL v22; // edx
  __int64 **v23; // rax
  unsigned int v24; // r9d
  unsigned int v25; // r13d
  void (__fastcall *v26)(__int64, _QWORD, __int64, __int64, unsigned int, BOOL); // rax
  int v27; // ecx
  KIRQL v28; // al
  __int64 *v29; // r8
  __int64 **v30; // rdx
  __int64 v31; // rax
  int v33; // ecx
  int v34; // ecx
  char v35; // dl
  int v36; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v38; // [rsp+40h] [rbp-58h]
  __int64 v39; // [rsp+48h] [rbp-50h]
  unsigned int v40; // [rsp+A0h] [rbp+8h]
  char v41; // [rsp+A8h] [rbp+10h]
  BOOL v42; // [rsp+B0h] [rbp+18h]

  v41 = a2;
  v4 = *a1;
  v5 = 0;
  v8 = 1;
  v38 = *a1;
  while ( 1 )
  {
    if ( v5 >= a3 )
      goto LABEL_32;
    v9 = a1 + 160;
    v10 = (__int64 *)a1[160];
    if ( v10 == a1 + 160 )
      goto LABEL_32;
    if ( *((_DWORD *)v10 + 4) != 1 )
      break;
    v11 = v10 - 18;
    v12 = *v10;
    v13 = 0;
    v14 = v10[7];
    if ( (*((_BYTE *)v10 - 82) & 2) == 0 )
      v13 = 0xC0000023;
    if ( *(__int64 **)(v12 + 8) != v10 )
      goto LABEL_50;
    v15 = (__int64 **)v10[1];
    if ( *v15 != v10 )
      goto LABEL_50;
    *v15 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v15;
    v16 = (*((_BYTE *)v11 + 62) & 0x40) == 0;
    v17 = *((_DWORD *)v11 + 29);
    v18 = (void (__fastcall *)(__int64 *, _QWORD, __int64))v11[11];
    v19 = v11[13];
    *((_DWORD *)v11 + 6) = 1;
    *((_BYTE *)v11 + 61) = 0;
    *((_DWORD *)v11 + 29) = v17;
    if ( v16 )
      v18(v11, v13, v19);
    else
      ((void (__fastcall *)(__int64 *, __int64, _QWORD, __int64, int))v18)(v11, v11[12], v13, v19, v17);
    if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbPacketProcess(v36, 2634, *(_DWORD *)a1 + 1772, *(unsigned __int16 *)(*a1 + 3216), v14, v35);
LABEL_12:
    v4 = v38;
    ++v5;
    a2 = v41;
  }
  v20 = v10 - 3;
  if ( (*(_BYTE *)(v10 - 1) & 2) != 0 && a2 != 0 )
  {
    *((_BYTE *)a1 + 1201) = 1;
    goto LABEL_32;
  }
  v16 = *((_DWORD *)v20 + 19) == 0;
  *(__int64 *)((char *)a1 + 1412) = 0;
  v21 = (__int64 *)*v10;
  v22 = !v16;
  v42 = v22;
  if ( *(__int64 **)(*v10 + 8) != v10 )
    goto LABEL_50;
  v23 = (__int64 **)v10[1];
  if ( *v23 != v10 )
    goto LABEL_50;
  *v23 = v21;
  v21[1] = (__int64)v23;
  ++*((_DWORD *)a1 + 329);
  if ( *((_BYTE *)v20 + 17) != 0 )
    ++*((_DWORD *)a1 + 330);
  v24 = 8 * *((unsigned __int16 *)v20 + 81);
  v25 = 8 * *((unsigned __int16 *)v20 + 82) - v24;
  v40 = v24;
  v39 = v20[16];
  if ( KmclPerformanceCounterTimingCounters != 0 )
    goto LABEL_47;
  if ( (unsigned int)dword_140021050 > 3 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0 )
    {
LABEL_47:
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
      v24 = v40;
      v4 = v38;
      v20[12] = PerformanceCounter.QuadPart;
    }
    v22 = v42;
  }
  v26 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned int, BOOL))(v4 + 2000);
  if ( *(_BYTE *)(v4 + 1992) != 0 )
    v26(v4, *(_QWORD *)(v4 + 2016), (__int64)(v10 - 3), (__int64)v20 + v24 + 160, v25, v22);
  else
    ((void (__fastcall *)(__int64, __int64 *, char *, _QWORD, BOOL))v26)(v4, v10 - 3, (char *)v20 + v24 + 160, v25, v22);
  v27 = *((_DWORD *)a1 + 353);
  if ( v27 == 0 )
  {
LABEL_33:
    if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbPacketProcess(v33, 2746, *(_DWORD *)a1 + 1772, *(unsigned __int16 *)(*a1 + 3216), v39, 0);
    goto LABEL_12;
  }
  if ( v27 != 2 )
  {
    v34 = v27 - 1;
    if ( v34 == 0 )
    {
      *((_DWORD *)a1 + 353) = 0;
      InRequeuePacket(a1, v10 - 3);
      v8 = 8;
      goto LABEL_32;
    }
    if ( v34 == 2 )
    {
      *((_DWORD *)a1 + 353) = 0;
      *((_BYTE *)a1 + 1201) = 1;
      InRequeuePacket(a1, v10 - 3);
      goto LABEL_32;
    }
    goto LABEL_33;
  }
  *((_DWORD *)a1 + 353) = 0;
  if ( (v20[2] & 0x10) != 0 )
  {
    v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 136);
    v29 = (__int64 *)*v10;
    if ( *(__int64 **)(*v10 + 8) != v10 )
      goto LABEL_50;
    v30 = (__int64 **)v10[1];
    if ( *v30 != v10 )
      goto LABEL_50;
    *v30 = v29;
    v29[1] = (__int64)v30;
    --*((_DWORD *)a1 + 288);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 136, v28);
    *((_BYTE *)v20 + 16) &= ~0x10u;
  }
  v31 = *v9;
  if ( *(__int64 **)(*v9 + 8) != v9 )
LABEL_50:
    __fastfail(3u);
  *v10 = v31;
  v10[1] = (__int64)v9;
  *(_QWORD *)(v31 + 8) = v10;
  *v9 = (__int64)v10;
  --*((_DWORD *)a1 + 329);
  if ( *((_BYTE *)v20 + 17) != 0 )
    --*((_DWORD *)a1 + 330);
  v8 = 7;
LABEL_32:
  *a4 = v5;
  return v8;
}

// ==================== 0x140003ea0: InCompletePacket ====================
void __fastcall InCompletePacket(KSPIN_LOCK *a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v4; // r10
  const void *v5; // r12
  size_t v6; // r13
  __int64 v9; // r9
  __int64 v10; // rdx
  int (__fastcall *v11)(__int64, __int64, __int64); // rax
  __int64 v12; // rcx
  KIRQL v13; // r15
  __int64 v14; // r14
  _BYTE *v15; // rdx
  char v16; // bp
  int v17; // ecx
  unsigned int v18; // esi
  _DWORD *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  char v25; // si
  int v26; // ecx
  int *v27; // rdi
  int v28; // r8d
  _DWORD *v29; // rcx
  int v30; // eax
  int v31; // ecx
  KSPIN_LOCK *v32; // rsi
  __int64 v33; // rcx
  int v34; // r8d
  __int64 v35; // rdx
  __int64 v36; // r13
  int v37; // esi
  unsigned int v38; // r12d
  __int64 v39; // rcx
  _DWORD *v40; // r10
  unsigned int v41; // eax
  unsigned int v42; // r9d
  char v43; // cl
  __int64 v44; // r8
  int v45; // edx
  _DWORD *v46; // rax
  int v47; // r9d
  unsigned int v48; // edx
  int v49; // r12d
  KSPIN_LOCK *v50; // rcx
  int LockArray_high; // eax
  int v52; // ecx
  int v53; // r8d
  int v54; // edx
  __int64 v55; // rax
  KSPIN_LOCK *v56; // rax
  int v57; // ecx
  __int64 v58; // rdx
  _QWORD *v59; // rax
  int v60; // eax
  bool v61; // zf
  __int64 v62; // r8
  __int64 v63; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v65; // r9
  __int64 v66; // r10
  __int64 v67; // r11
  int v68; // edx
  unsigned int v69; // r11d
  unsigned int v70; // edx
  unsigned int v71; // eax
  unsigned int v72; // edx
  KSPIN_LOCK v73; // rax
  int v74; // edx
  unsigned int v75; // r11d
  unsigned int v76; // edx
  bool v77; // cf
  KSPIN_LOCK v78; // rax
  char v79; // dl
  KSPIN_LOCK v80; // rax
  char v81; // dl
  signed __int32 v82[10]; // [rsp+0h] [rbp-98h] BYREF
  unsigned int v83; // [rsp+40h] [rbp-58h]
  __int64 v84; // [rsp+48h] [rbp-50h]
  KSPIN_LOCK v85; // [rsp+50h] [rbp-48h]
  __int64 v86; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 88);
  v5 = a3;
  v6 = a4;
  if ( v4 != 0 )
  {
    v63 = *(_QWORD *)(a2 + 96);
    if ( v63 != 0
      && (KmclPerformanceCounterTimingCounters != 0
       || (unsigned int)dword_140021050 > 3 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0) )
    {
      *(_QWORD *)(a2 + 88) = v63 - v4;
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
      v61 = KmclPerformanceCounterTimingCounters == 0;
      *(_QWORD *)(a2 + 96) = PerformanceCounter.QuadPart - *(_QWORD *)(a2 + 96);
      if ( !v61 )
      {
        a1[171] += *(_QWORD *)(a2 + 88);
        a1[172] += *(_QWORD *)(a2 + 96);
      }
      if ( *(_QWORD *)(a2 + 96) + *(_QWORD *)(a2 + 88) > *(_QWORD *)(*a1 + 2232)
        && (unsigned int)dword_140021050 > 3
        && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0 )
      {
        VmbusTraceWarnPacketDelay(
          (unsigned int)"InCompletePacket",
          2325,
          v65 + 1772,
          *(unsigned __int16 *)(v65 + 3216),
          1000 * v67 / (unsigned __int64)KmclPerformanceCounterFrequency,
          1000 * v66 / (unsigned __int64)KmclPerformanceCounterFrequency);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 48) != 0 )
  {
    v9 = *(unsigned int *)(a2 + 76);
    v10 = a2 + *(unsigned int *)(a2 + 56) + 160LL;
    v11 = *(int (__fastcall **)(__int64, __int64, __int64))(*a1 + 2552);
    v12 = *(_QWORD *)(*a1 + 2320);
    v82[8] = *(_DWORD *)(a2 + 68);
    if ( v11(v12, v10, v10 + 8 * v9) >= 0 )
      *(_QWORD *)(a2 + 48) = 0;
  }
  v13 = KfRaiseIrql(2u);
  if ( (*(_BYTE *)(a2 + 16) & 0x10) == 0 )
  {
    v14 = a2 + 24;
    goto LABEL_7;
  }
  KeAcquireSpinLockAtDpcLevel(a1 + 136);
  v57 = *((_DWORD *)a1 + 274);
  if ( v57 != 0 && v57 != 10 )
  {
    v58 = *(_QWORD *)(a2 + 24);
    v14 = a2 + 24;
    if ( *(_QWORD *)(v58 + 8) != a2 + 24 || *(v59 = *(_QWORD **)(a2 + 32)) != v14 )
      __fastfail(3u);
    *v59 = v58;
    *(_QWORD *)(v58 + 8) = v59;
    --*((_DWORD *)a1 + 288);
    KeReleaseSpinLockFromDpcLevel(a1 + 136);
LABEL_7:
    v15 = (_BYTE *)(a2 + 16);
    v16 = *(_BYTE *)(a2 + 17);
    if ( (*(_BYTE *)(a2 + 16) & 4) == 0 )
      goto LABEL_8;
    v32 = a1 + 32;
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 168);
    *(_QWORD *)(a2 + 56) = InpCompletionSent;
    *(_QWORD *)(a2 + 72) = a2 + 160;
    *(_DWORD *)(a2 + 48) = *((_DWORD *)a1 + 363);
    KeAcquireSpinLockAtDpcLevel(a1 + 32);
    if ( *((_DWORD *)a1 + 66) != 1 )
      goto LABEL_146;
    v35 = *(_QWORD *)(v14 + 40);
    v36 = (unsigned int)(v6 + 16);
    v84 = v35;
    v37 = -2147483643;
    if ( (unsigned int)v36 > 0x7FFF8 )
    {
      v49 = -1073741811;
      goto LABEL_45;
    }
    v38 = *((_DWORD *)a1 + 48);
    v39 = *((unsigned int *)a1 + 20);
    v40 = (_DWORD *)(a1[9] + v38);
    v83 = v39;
    _m_prefetchw(v40);
    v41 = *((_DWORD *)a1 + 49) - v38 - 8;
    if ( v41 >= (unsigned int)v39 )
      v41 += v39;
    if ( v41 < (((_DWORD)v36 + 7) & 0xFFFFFFF8) + 8 )
    {
      v85 = a1[8];
      if ( (unsigned __int8)PkpValidatePointer(v39, *(unsigned int *)(v85 + 4)) == 0 )
      {
        v49 = -1073741566;
        goto LABEL_44;
      }
      *((_DWORD *)a1 + 49) = v68;
      v70 = v68 - v38 - 8;
      if ( v70 >= (unsigned int)v33 )
        v70 += v33;
      if ( v70 >= v69 )
      {
        v35 = v84;
      }
      else
      {
        if ( v69 >= (unsigned int)v33 )
        {
          v49 = -1073741811;
          goto LABEL_44;
        }
        if ( *((_DWORD *)a1 + 50) == 0 )
        {
          PkpExpectInterrupt((__int64)(a1 + 8));
          v34 = (v36 + 7) & 0xFFFFFFF8;
          v33 = v83;
        }
        v71 = v38 - *((_DWORD *)a1 + 48);
        if ( v71 >= (unsigned int)v33 )
          v71 += v33;
        v72 = v71 + v69;
        if ( v71 + v69 >= (unsigned int)v33 )
          v72 = v33 - 8;
        v73 = v85;
        *(_DWORD *)(v85 + 12) = v72;
        *((_DWORD *)a1 + 50) = v34;
        _InterlockedOr(v82, 0);
        if ( (unsigned __int8)PkpValidatePointer(v33, *(unsigned int *)(v73 + 4)) == 0 )
        {
          v49 = -1073741566;
          goto LABEL_44;
        }
        *((_DWORD *)a1 + 49) = v74;
        v76 = v74 - v38 - 8;
        if ( v76 >= (unsigned int)v33 )
          v76 += v33;
        v77 = v76 < v75;
        v35 = v84;
        if ( v77 )
        {
          v49 = -2147483643;
          goto LABEL_45;
        }
      }
    }
    *v40 = 131083;
    *((_WORD *)v40 + 2) = (unsigned __int64)(v36 + 7) >> 3;
    *((_WORD *)v40 + 3) = 0;
    *((_QWORD *)v40 + 1) = v35;
    memmove(v40 + 4, a3, a4);
    v42 = *((_DWORD *)a1 + 20);
    v43 = v36 & 7;
    if ( (v36 & 7) != 0 )
    {
      v62 = v38 + (v36 & 0xFFFFFFF8);
      LODWORD(v36) = (v36 + 7) & 0xFFFFFFF8;
      *(_QWORD *)(a1[9] + v62) &= (1LL << (8 * v43)) - 1;
    }
    v44 = v38 + (unsigned int)v36;
    HIDWORD(v86) = v38;
    LODWORD(v86) = 0;
    *(_QWORD *)(v44 + a1[9]) = v86;
    if ( *((_DWORD *)a1 + 50) != 0 )
    {
      v78 = a1[8];
      *((_DWORD *)a1 + 50) = 0;
      *(_DWORD *)(v78 + 12) = 0;
    }
    v45 = v44 + 8;
    if ( (int)v44 + 8 >= v42 )
      v45 -= v42;
    v34 = *((_DWORD *)a1 + 48);
    v46 = (_DWORD *)a1[8];
    v33 = *((unsigned int *)a1 + 20);
    *((_DWORD *)a1 + 48) = v45;
    *v46 = v45;
    _InterlockedOr(v82, 0);
    v47 = v46[2];
    v48 = v46[1];
    if ( v48 >= (unsigned int)v33 || (v48 & 7) != 0 )
    {
      v49 = -1073741566;
      goto LABEL_44;
    }
    *((_DWORD *)a1 + 49) = v48;
    if ( v34 == v48 )
    {
      if ( v47 == 0 )
      {
        v49 = 532;
LABEL_44:
        v35 = v84;
LABEL_45:
        if ( (unsigned int)dword_140021050 > 5 )
        {
          if ( (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
            VmbusTraceVerbPacketSend(
              (unsigned int)"OutpTrySendCompletionPacket",
              1366,
              *a1 + 1772,
              *(unsigned __int16 *)(*a1 + 3216),
              v84,
              v79);
          v35 = v84;
        }
        if ( (WPP_MAIN_CB.DeviceType & 2) != 0 )
          McTemplateK0jjxth_EtwWriteTransfer(
            *(_DWORD *)a1 + 2704,
            (unsigned int)&VMBUS_SEND_PACKET,
            v34,
            *(_DWORD *)a1 + 2720,
            *a1 + 2704,
            v35,
            1,
            *(_WORD *)(*a1 + 3216));
        if ( v49 < 0 )
        {
          if ( v49 == -2147483643 )
          {
            if ( *((_DWORD *)a1 + 66) != 5 )
            {
              v80 = a1[11];
              *((_DWORD *)a1 + 66) = 2;
              if ( (*(_BYTE *)(v80 + 64) & 1) == 0 )
                OutpEnqueuePollingTimer(a1, v35);
            }
          }
          else
          {
            if ( v49 == -1073741811 )
            {
              if ( (unsigned int)dword_140021050 > 2 )
                VmbusTraceErrorQueue(
                  (unsigned int)"OutpProcessRingResult",
                  715,
                  *a1 + 1772,
                  *(unsigned __int16 *)(*a1 + 3216),
                  -1073741811);
            }
            else
            {
              *((_DWORD *)a1 + 66) = 6;
              *((_DWORD *)a1 + 267) = v49;
              if ( (unsigned int)dword_140021050 > 2 )
                VmbusTraceErrorQueueFailedStatus(v33, v35, *a1 + 1772, *(unsigned __int16 *)(*a1 + 3216), v49);
            }
            v37 = v49;
          }
        }
        else
        {
          ++*((_DWORD *)a1 + 132);
          ++*((_DWORD *)a1 + 114);
          if ( v49 == 532 )
          {
            if ( (unsigned __int8)KmclSendSignal(*a1, v35) != 0 )
              ++a1[59];
            else
              ++a1[60];
          }
          v37 = 0;
        }
        if ( v37 >= 0 )
        {
          v50 = a1 + 32;
LABEL_55:
          KeReleaseSpinLockFromDpcLevel(v50);
          v15 = (_BYTE *)(a2 + 16);
LABEL_8:
          v17 = *(_DWORD *)(a2 + 8);
          v18 = v17 - *(_DWORD *)(a2 + 12);
          if ( (*v15 & 1) != 0 )
          {
            if ( a2 != a1[182] )
            {
LABEL_11:
              ExFreePoolWithTag((PVOID)a2, 0x6E696B56u);
              goto LABEL_12;
            }
            _InterlockedExchange64((volatile __int64 *)a1 + 183, a2);
          }
          else
          {
            v19 = (_DWORD *)a1[180];
            v20 = (unsigned int)(v17 - 1) >> 10;
            if ( (unsigned int)v20 >= *v19 )
              goto LABEL_11;
            v21 = v20 << 7;
            if ( v17 != *(_DWORD *)((char *)v19 + v21 + 108) )
              goto LABEL_11;
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)v19 + v21 + 64), (PVOID)a2);
          }
LABEL_12:
          KeAcquireSpinLockAtDpcLevel(a1 + 136);
          _InterlockedIncrement((volatile signed __int32 *)a1 + 286);
          v22 = *((_DWORD *)a1 + 274);
          a1[146] += v18;
          v23 = v22 - 1;
          if ( v23 != 0 )
          {
            v24 = v23 - 4;
            if ( v24 != 0 )
            {
              if ( v24 != 1 )
                goto LABEL_15;
            }
            else if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0 )
            {
              VmbusTraceInfoQuotaExceeded(
                (unsigned int)"InpPacketFreedLocked",
                2147,
                *a1 + 1772,
                *(unsigned __int16 *)(*a1 + 3216),
                0);
            }
            InpPrepareToQueueWorkerLocked(a1, 0, 0);
          }
          else
          {
            *((_BYTE *)a1 + 1120) |= 2u;
          }
LABEL_15:
          v25 = 0;
          v26 = *((_DWORD *)a1 + 274);
          v27 = (int *)(a1 + 137);
          if ( v16 != 0 )
          {
            v28 = *((_DWORD *)a1 + 290) - 1;
            *((_DWORD *)a1 + 290) = v28;
            if ( v26 == 4 )
            {
              if ( *((_DWORD *)a1 + 33) == *(_DWORD *)a1[11] )
              {
                if ( v28 + *((_DWORD *)a1 + 330) == *((_DWORD *)a1 + 331) - 1
                  && (unsigned __int8)InpDisableInterruptMaskingAndPollLocked(a1) == 0 )
                {
                  v25 = 1;
                  v27 = (int *)(a1 + 137);
                }
              }
              else
              {
                v25 = 1;
              }
            }
          }
          else if ( v26 == 4 && *((_BYTE *)a1 + 1200) != 0 )
          {
            v29 = (_DWORD *)a1[11];
            if ( *((_DWORD *)a1 + 33) != *v29 )
            {
              v29[2] = 1;
              if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
                VmbusTraceVerbInterruptMaskSet(
                  (unsigned int)"InpPacketCompletedLocked",
                  2247,
                  *a1 + 1772,
                  *(unsigned __int16 *)(*a1 + 3216),
                  v81);
              *((_BYTE *)a1 + 1100) |= 4u;
              v27 = (int *)(a1 + 137);
              ++*((_DWORD *)a1 + 287);
              v30 = *((_DWORD *)a1 + 274);
              goto LABEL_56;
            }
          }
          v30 = *v27;
          v31 = *((_DWORD *)a1 + 287) + 1;
          *((_DWORD *)a1 + 287) = v31;
          if ( v25 == 0 )
          {
            if ( v30 == 2 )
            {
              if ( (unsigned __int8)InpPrepareToQueueWorkerLocked(a1, 0, 0) != 0 )
                ++*((_DWORD *)a1 + 295);
            }
            else if ( v30 == 9 && *((_DWORD *)a1 + 288) + v31 == *((_DWORD *)a1 + 329) )
            {
              *v27 = 0;
              if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
                VmbusTraceInfoRundownEvent(
                  (unsigned int)"InpPacketCompletedLocked",
                  2279,
                  *a1 + 1772,
                  *(unsigned __int16 *)(*a1 + 3216),
                  *(_DWORD *)(*a1 + 2200),
                  *(_DWORD *)(*a1 + 2204),
                  *(_DWORD *)(*a1 + 2216),
                  (__int64)"Incoming queue paused");
              KmclDecrementRundownCount((PVOID)*a1);
            }
            goto LABEL_27;
          }
LABEL_56:
          if ( v30 == 1 && a1[152] != 0 )
          {
            if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
              VmbusTraceInfoRundownEvent(
                (unsigned int)"InpPrepareToQueueWorkerLocked",
                4613,
                *a1 + 1772,
                *(unsigned __int16 *)(*a1 + 3216),
                *(_DWORD *)(*a1 + 2200),
                *(_DWORD *)(*a1 + 2204),
                *(_DWORD *)(*a1 + 2216),
                (__int64)"Setting StopEvent");
            KeSetEvent((PRKEVENT)a1[152], 0, 0);
            a1[152] = 0;
            a1[141] = 0;
            goto LABEL_27;
          }
          *v27 = 2;
          a1[141] = 0;
          if ( a1[142] == 0 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v52 = *((_DWORD *)a1 + 408);
            if ( v52 != LockArray_high )
            {
              v53 = *((_DWORD *)a1 + 409);
              if ( v53 != LockArray_high )
              {
                v54 = *((_DWORD *)a1 + 410);
                if ( v54 != LockArray_high )
                {
                  if ( *((_BYTE *)a1 + 1201) != 0 )
                  {
                    if ( v54 != -1 )
                      goto LABEL_27;
                    *((_BYTE *)a1 + 1100) |= 2u;
                    ++a1[148];
                    *((_DWORD *)a1 + 410) = LockArray_high;
                    v56 = (KSPIN_LOCK *)a1[203];
                  }
                  else
                  {
                    if ( v52 == -1 )
                    {
                      *((_DWORD *)a1 + 408) = LockArray_high;
                      v55 = 187;
                    }
                    else
                    {
                      if ( v53 != -1 )
                        goto LABEL_27;
                      *((_DWORD *)a1 + 409) = LockArray_high;
                      v55 = 195;
                    }
                    ++a1[149];
                    v56 = &a1[v55];
                    *((_BYTE *)a1 + 1100) &= ~1u;
                  }
                  ++*((_DWORD *)a1 + 291);
                  ++*((_DWORD *)a1 + 294);
                  a1[142] = (KSPIN_LOCK)v56;
                }
              }
            }
          }
LABEL_27:
          InpReleaseLockAndPerformWork(a1, v13);
          return;
        }
        LODWORD(v6) = a4;
        v32 = a1 + 32;
        v5 = a3;
LABEL_146:
        if ( (unsigned int)v6 <= *(_DWORD *)(v14 + 24) )
        {
          memmove(*(void **)(v14 + 48), v5, (unsigned int)v6);
          *(_DWORD *)(v14 + 24) = v6;
          *(_DWORD *)(v14 + 16) = 2;
          OutpEnqueuePacket(a1, v14);
          KeReleaseSpinLockFromDpcLevel(v32);
          KeAcquireSpinLockAtDpcLevel(a1 + 136);
          goto LABEL_15;
        }
        MicrosoftTelemetryAssertTriggeredArgsKM(v33, (unsigned int)v6);
        v50 = v32;
        goto LABEL_55;
      }
      ++*(_QWORD *)a1[27];
    }
    v49 = 0;
    goto LABEL_44;
  }
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 && v57 == 0 )
  {
    memmove((void *)(a2 + *(unsigned int *)(a2 + 84) + *(unsigned int *)(a2 + 64) + 160LL), v5, v6);
    *(_DWORD *)(a2 + 80) = v6;
  }
  *(_BYTE *)(a2 + 16) |= 0x20u;
  v60 = *((_DWORD *)a1 + 289) + 1;
  v61 = *((_DWORD *)a1 + 274) == 10;
  *((_DWORD *)a1 + 289) = v60;
  if ( v61 && *((_DWORD *)a1 + 288) == v60 )
  {
    *((_DWORD *)a1 + 274) = 0;
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"InCompletePacket",
        2382,
        *a1 + 1772,
        *(unsigned __int16 *)(*a1 + 3216),
        *(_DWORD *)(*a1 + 2200),
        *(_DWORD *)(*a1 + 2204),
        *(_DWORD *)(*a1 + 2216),
        (__int64)"Setting StopEvent");
    KeSetEvent((PRKEVENT)a1[152], 0, 0);
    a1[152] = 0;
  }
  KeReleaseSpinLock(a1 + 136, v13);
}

// ==================== 0x140004c00: VmbChannelPacketComplete ====================
void __fastcall VmbChannelPacketComplete(KSPIN_LOCK **a1, const void *a2, unsigned int a3)
{
  InCompletePacket(*a1, (__int64)a1, a2, a3);
}

// ==================== 0x140004c30: InpDisableInterruptMaskingAndPollLocked ====================
char __fastcall InpDisableInterruptMaskingAndPollLocked(__int64 a1)
{
  _DWORD *v2; // rcx
  char v4; // dl
  signed __int32 v5[8]; // [rsp+0h] [rbp-38h] BYREF

  *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL) = 0;
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    VmbusTraceVerbInterruptMaskSet(
      (unsigned int)"InpDisableInterruptMaskingAndPollLocked",
      4936,
      *(_QWORD *)a1 + 1772,
      *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
      0);
  _InterlockedOr(v5, 0);
  v2 = *(_DWORD **)(a1 + 88);
  if ( *(_DWORD *)(a1 + 132) == *v2 )
    return 1;
  v2[2] = 1;
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    VmbusTraceVerbInterruptMaskSet(
      (unsigned int)"InpDisableInterruptMaskingAndPollLocked",
      4951,
      *(_QWORD *)a1 + 1772,
      *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
      v4);
  return 0;
}

// ==================== 0x140004d10: InpPacketCompletedLocked ====================
int __fastcall InpPacketCompletedLocked(__int64 a1, char a2)
{
  bool v2; // di
  int v4; // ecx
  int v5; // edx
  _DWORD *v6; // rcx
  __int64 v7; // rax
  int v8; // ecx
  int v9; // ecx
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rax
  char v13; // dl

  v2 = false;
  v4 = *(_DWORD *)(a1 + 1096);
  if ( a2 != 0 )
  {
    v5 = *(_DWORD *)(a1 + 1160) - 1;
    *(_DWORD *)(a1 + 1160) = v5;
    if ( v4 == 4 )
    {
      if ( *(_DWORD *)(a1 + 132) != **(_DWORD **)(a1 + 88) )
      {
        ++*(_DWORD *)(a1 + 1148);
        LODWORD(v7) = *(_DWORD *)(a1 + 1096);
        goto LABEL_14;
      }
      if ( v5 + *(_DWORD *)(a1 + 1320) == *(_DWORD *)(a1 + 1324) - 1 )
        v2 = InpDisableInterruptMaskingAndPollLocked(a1) == 0;
    }
  }
  else if ( v4 == 4 && *(_BYTE *)(a1 + 1200) != 0 )
  {
    v6 = *(_DWORD **)(a1 + 88);
    if ( *(_DWORD *)(a1 + 132) != *v6 )
    {
      v6[2] = 1;
      if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
        VmbusTraceVerbInterruptMaskSet(
          (unsigned int)"InpPacketCompletedLocked",
          2247,
          *(_QWORD *)a1 + 1772,
          *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
          v13);
      *(_BYTE *)(a1 + 1100) |= 4u;
      ++*(_DWORD *)(a1 + 1148);
      LODWORD(v7) = *(_DWORD *)(a1 + 1096);
      goto LABEL_14;
    }
  }
  LODWORD(v7) = *(_DWORD *)(a1 + 1096);
  v8 = *(_DWORD *)(a1 + 1148) + 1;
  *(_DWORD *)(a1 + 1148) = v8;
  if ( !v2 )
  {
    if ( (_DWORD)v7 == 2 )
    {
      LODWORD(v7) = InpPrepareToQueueWorkerLocked(a1, 0, 0);
      if ( (_BYTE)v7 != 0 )
        ++*(_DWORD *)(a1 + 1180);
    }
    else if ( (_DWORD)v7 == 9 && *(_DWORD *)(a1 + 1152) + v8 == *(_DWORD *)(a1 + 1316) )
    {
      *(_DWORD *)(a1 + 1096) = 0;
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownEvent(
          (unsigned int)"InpPacketCompletedLocked",
          2279,
          *(_QWORD *)a1 + 1772,
          *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
          *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
          *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
          *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
          (__int64)"Incoming queue paused");
      LODWORD(v7) = KmclDecrementRundownCount(*(PVOID *)a1);
    }
    return v7;
  }
LABEL_14:
  if ( (_DWORD)v7 == 1 && *(_QWORD *)(a1 + 1216) != 0 )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"InpPrepareToQueueWorkerLocked",
        4613,
        *(_QWORD *)a1 + 1772,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Setting StopEvent");
    KeSetEvent(*(PRKEVENT *)(a1 + 1216), 0, 0);
    *(_QWORD *)(a1 + 1216) = 0;
    *(_QWORD *)(a1 + 1128) = 0;
    LODWORD(v7) = 0;
  }
  else
  {
    LODWORD(v7) = 0;
    *(_DWORD *)(a1 + 1096) = 2;
    *(_QWORD *)(a1 + 1128) = 0;
    if ( *(_QWORD *)(a1 + 1136) == 0 )
    {
      LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = *(_DWORD *)(a1 + 1632);
      if ( v9 != (_DWORD)v7 )
      {
        v10 = *(_DWORD *)(a1 + 1636);
        if ( v10 != (_DWORD)v7 )
        {
          v11 = *(_DWORD *)(a1 + 1640);
          if ( v11 != (_DWORD)v7 )
          {
            if ( *(_BYTE *)(a1 + 1201) != 0 )
            {
              if ( v11 != -1 )
                return v7;
              *(_BYTE *)(a1 + 1100) |= 2u;
              ++*(_QWORD *)(a1 + 1184);
              *(_DWORD *)(a1 + 1640) = v7;
              v7 = *(_QWORD *)(a1 + 1624);
            }
            else
            {
              if ( v9 == -1 )
              {
                *(_DWORD *)(a1 + 1632) = v7;
                v12 = 1496;
              }
              else
              {
                if ( v10 != -1 )
                  return v7;
                *(_DWORD *)(a1 + 1636) = v7;
                v12 = 1560;
              }
              ++*(_QWORD *)(a1 + 1192);
              v7 = a1 + v12;
              *(_BYTE *)(a1 + 1100) &= ~1u;
            }
            ++*(_DWORD *)(a1 + 1164);
            ++*(_DWORD *)(a1 + 1176);
            *(_QWORD *)(a1 + 1136) = v7;
          }
        }
      }
    }
  }
  return v7;
}

// ==================== 0x140005090: InpPrepareToQueueWorkerLocked ====================
char __fastcall InpPrepareToQueueWorkerLocked(__int64 a1, char a2, char a3)
{
  int LockArray_high; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rax

  if ( *(_DWORD *)(a1 + 1096) != 1 || *(_QWORD *)(a1 + 1216) == 0 )
  {
    *(_DWORD *)(a1 + 1096) = 2;
    *(_QWORD *)(a1 + 1128) = 0;
    if ( *(_QWORD *)(a1 + 1136) == 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v7 = *(_DWORD *)(a1 + 1632);
      if ( v7 != LockArray_high )
      {
        v8 = *(_DWORD *)(a1 + 1636);
        if ( v8 != LockArray_high )
        {
          v9 = *(_DWORD *)(a1 + 1640);
          if ( v9 != LockArray_high )
          {
            if ( a2 != 0 || *(_BYTE *)(a1 + 1201) != 0 )
            {
              if ( v9 == -1 )
              {
                *(_BYTE *)(a1 + 1100) |= 2u;
                ++*(_QWORD *)(a1 + 1184);
                *(_DWORD *)(a1 + 1640) = LockArray_high;
                *(_QWORD *)(a1 + 1136) = *(_QWORD *)(a1 + 1624);
                goto LABEL_11;
              }
            }
            else
            {
              if ( v7 == -1 )
              {
                *(_DWORD *)(a1 + 1632) = LockArray_high;
                v10 = 1496;
LABEL_10:
                ++*(_QWORD *)(a1 + 1192);
                *(_QWORD *)(a1 + 1136) = a1 + v10;
                *(_BYTE *)(a1 + 1100) = *(_BYTE *)(a1 + 1100) & 0xFE | (a3 != 0);
LABEL_11:
                ++*(_DWORD *)(a1 + 1164);
                return 1;
              }
              if ( v8 == -1 )
              {
                *(_DWORD *)(a1 + 1636) = LockArray_high;
                v10 = 1560;
                goto LABEL_10;
              }
            }
          }
        }
      }
    }
    return 0;
  }
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownEvent(
      (unsigned int)"InpPrepareToQueueWorkerLocked",
      4613,
      *(_QWORD *)a1 + 1772,
      *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      (__int64)"Setting StopEvent");
  KeSetEvent(*(PRKEVENT *)(a1 + 1216), 0, 0);
  *(_QWORD *)(a1 + 1216) = 0;
  *(_QWORD *)(a1 + 1128) = 0;
  return 0;
}

// ==================== 0x140005254: InRequeuePacket ====================
_QWORD *__fastcall InRequeuePacket(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  KSPIN_LOCK *v5; // rbp
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  _QWORD *result; // rax
  __int64 v10; // rcx

  v2 = (_QWORD *)(a2 + 24);
  if ( (*(_BYTE *)(a2 + 16) & 0x10) != 0 )
  {
    v5 = (KSPIN_LOCK *)(a1 + 1088);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
    v7 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (_QWORD *)*(v8 = (_QWORD *)v2[1]) != v2 )
LABEL_9:
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    --*(_DWORD *)(a1 + 1152);
    KeReleaseSpinLock(v5, v6);
    *(_BYTE *)(a2 + 16) &= ~0x10u;
  }
  result = (_QWORD *)(a1 + 1280);
  v10 = *(_QWORD *)(a1 + 1280);
  if ( *(_QWORD *)(v10 + 8) != a1 + 1280 )
    goto LABEL_9;
  *v2 = v10;
  v2[1] = result;
  *(_QWORD *)(v10 + 8) = v2;
  *result = v2;
  --*(_DWORD *)(a1 + 1316);
  if ( *(_BYTE *)(a2 + 17) != 0 )
    --*(_DWORD *)(a1 + 1320);
  return result;
}

// ==================== 0x140005318: OutCopyAndSendPacket ====================
__int64 __fastcall OutCopyAndSendPacket(__int64 a1, const void **a2, unsigned int *a3, __int64 a4, char a5, int a6)
{
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  int i; // ebx
  unsigned int v12; // edi

  v6 = *(_DWORD *)(a1 + 172);
  v7 = 0;
  for ( i = 0; i == 0; i = 1 )
  {
    v12 = *a3;
    if ( v6 < *a3 )
      return 3221225507LL;
    memmove((void *)(a1 + v7 + 240LL), *a2, v12);
    v7 += v12;
    v6 -= v12;
  }
  return OutSendPacket(a1, (int)a1 + 240, v7, a5, a6 & 0xFFFFFFFE);
}

// ==================== 0x1400053d0: VmbPacketSend ====================
__int64 __fastcall VmbPacketSend(__int64 a1, const void *a2, unsigned int a3, __int64 a4, int a5)
{
  int v6; // esi
  char v7; // r10
  unsigned int v8; // ebx
  int v9; // eax
  const void *v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v6 = (int)a2;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v7 = a5;
  v8 = 0;
  if ( a4 != 0 )
    OutSetupGpaDirectPacket(a1, a4, 0, 0, a5 & 0xFFFFFFFD);
  LOBYTE(a4) = v7 & 1;
  if ( (v7 & 4) != 0 )
    v9 = OutCopyAndSendPacket(a1, &v11, &v12, a4, v7 & 1, 0);
  else
    v9 = OutSendPacket(a1, v6, a3, a4, 1);
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v8;
}

// ==================== 0x140005480: VmbChannelSendSynchronousRequest ====================
__int64 __fastcall VmbChannelSendSynchronousRequest(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        union _LARGE_INTEGER *a8)
{
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  return VmbChannelSendMultipleBufferSynchronousRequest(a1, (int)&v9, (int)&v10, a4, a4, a5, a6, a7, a8);
}

// ==================== 0x1400054dc: VmbChannelSendMultipleBufferSynchronousRequest ====================
__int64 __fastcall VmbChannelSendMultipleBufferSynchronousRequest(
        __int64 a1,
        const void **a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _DWORD *a8,
        PLARGE_INTEGER Timeout)
{
  char v12; // bl
  __int64 v13; // r9
  char v14; // r11
  int v15; // r10d
  __int64 result; // rax
  _DWORD Event[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[30]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+140h] [rbp+40h] BYREF

  memset(v18, 0, sizeof(v18));
  memset(Event, 0, sizeof(Event));
  v12 = 1;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  v14 = a6;
  v18[13] = &v19;
  v18[2] = a1;
  v18[11] = KmclpSynchronousPacketCompletionRoutine;
  v18[4] = Event;
  v18[3] = 1;
  v18[5] = 0;
  *(_WORD *)((char *)&v18[7] + 5) = 0;
  HIDWORD(v18[21]) = 0;
  LODWORD(v18[14]) = 0;
  LODWORD(v18[20]) = 1;
  memset(&v18[15], 0, 24);
  if ( (a6 & 1) != 0 )
  {
    LODWORD(v18[14]) = *a8;
    v18[13] = a7;
  }
  else
  {
    v12 = 0;
  }
  v15 = 2;
  if ( Timeout != nullptr && Timeout->QuadPart == 0 )
    v15 = 6;
  if ( a5 != 0 )
    OutSetupGpaDirectPacket((unsigned int)v18, a5, 0, 0, a6 & 0xFFFFFFFD);
  if ( (v14 & 4) != 0 )
  {
    result = OutCopyAndSendPacket((__int64)v18, a2, a3, v13, v12, v15);
  }
  else
  {
    LOBYTE(v13) = v12;
    result = OutSendPacket((unsigned int)v18, (unsigned int)*a2, *a3, v13, v15);
  }
  if ( (_DWORD)result == 259 )
  {
    if ( KeWaitForSingleObject(Event, Executive, 0, 0, Timeout) == 258 )
    {
      OutCancelPacket(a1, v18);
      KeWaitForSingleObject(Event, Executive, 0, 0, nullptr);
    }
    if ( a8 != nullptr )
      *a8 = HIDWORD(v18[14]);
    return Event[6];
  }
  return result;
}

// ==================== 0x1400056e0: VmbChannelSendInterrupt ====================
__int64 __fastcall VmbChannelSendInterrupt(__int64 a1, __int64 a2)
{
  return KmclSendSignal(a1, a2);
}

// ==================== 0x140005700: OutpTrySendCompletionPacket ====================
_BOOL8 __fastcall OutpTrySendCompletionPacket(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  size_t v4; // r11
  int v5; // edi
  _QWORD *v6; // rbx
  const void *v7; // r12
  __int64 v8; // rsi
  int v9; // r9d
  unsigned int v10; // r8d
  int v11; // ebp
  unsigned int v12; // r14d
  _DWORD *v13; // r10
  unsigned int v14; // r15d
  unsigned int v15; // eax
  unsigned int v16; // r9d
  char v17; // cl
  unsigned int v18; // eax
  unsigned int v19; // edx
  unsigned int *v20; // rax
  unsigned int v21; // r9d
  unsigned int v22; // edx
  int v23; // esi
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // r9
  unsigned int v28; // edx
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // ecx
  int v32; // edx
  unsigned int v33; // edx
  bool v34; // cf
  __int64 v35; // rax
  char v36; // dl
  __int64 v37; // rax
  signed __int32 v38[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v39; // [rsp+80h] [rbp+8h]
  __int64 v40; // [rsp+88h] [rbp+10h]
  unsigned int v41; // [rsp+98h] [rbp+20h]

  v40 = a2;
  v4 = a4;
  v5 = 0;
  v6 = (_QWORD *)a1;
  v7 = (const void *)a3;
  v8 = a4 + 16;
  v9 = 2;
  if ( (unsigned int)v8 <= 0x7FFF8 )
  {
    v10 = *(_DWORD *)(a1 + 80);
    v11 = (v8 + 7) & 0xFFFFFFF8;
    v12 = *(_DWORD *)(a1 + 192);
    v13 = (_DWORD *)(*(_QWORD *)(a1 + 72) + v12);
    v14 = v11 + 8;
    v41 = v10;
    _m_prefetchw(v13);
    v15 = *(_DWORD *)(a1 + 196) - v12 - 8;
    if ( v15 >= v10 )
      v15 += v10;
    if ( v15 < v14 )
    {
      v39 = *(_QWORD *)(a1 + 64);
      if ( (unsigned __int8)PkpValidatePointer(v10, *(unsigned int *)(v39 + 4)) == 0 )
      {
        v23 = -1073741566;
        goto LABEL_16;
      }
      *((_DWORD *)v6 + 49) = v26;
      v28 = v26 - v12 - 8;
      if ( v28 >= (unsigned int)a3 )
        v28 += a3;
      if ( v28 >= v14 )
      {
        a2 = v40;
      }
      else
      {
        if ( v14 >= (unsigned int)a3 )
        {
          v23 = -1073741811;
          goto LABEL_16;
        }
        if ( *((_DWORD *)v6 + 50) == 0 )
        {
          PkpExpectInterrupt((__int64)(v6 + 8));
          LODWORD(a3) = v41;
          v27 = v39;
        }
        v29 = v12 - *((_DWORD *)v6 + 48);
        if ( v29 >= (unsigned int)a3 )
          v29 += a3;
        v30 = a3 - 8;
        v31 = v14 + v29;
        if ( v31 < (unsigned int)a3 )
          v30 = v31;
        *(_DWORD *)(v27 + 12) = v30;
        *((_DWORD *)v6 + 50) = v11;
        _InterlockedOr(v38, 0);
        if ( (unsigned __int8)PkpValidatePointer((unsigned int)a3, *(unsigned int *)(v27 + 4)) == 0 )
        {
          v23 = -1073741566;
          goto LABEL_16;
        }
        *((_DWORD *)v6 + 49) = v32;
        v33 = v32 - v12 - 8;
        if ( v33 >= (unsigned int)a3 )
          v33 += a3;
        v34 = v33 < v14;
        a2 = v40;
        if ( v34 )
        {
          v23 = -2147483643;
          goto LABEL_17;
        }
      }
    }
    *v13 = 131083;
    v13[1] = (unsigned __int16)((unsigned __int64)(v8 + 7) >> 3);
    *((_QWORD *)v13 + 1) = a2;
    memmove(v13 + 4, v7, v4);
    v16 = *((_DWORD *)v6 + 20);
    v17 = v8 & 7;
    if ( (v8 & 7) != 0 )
    {
      v25 = v12 + (v8 & 0xFFFFFFF8);
      LODWORD(v8) = (v8 + 7) & 0xFFFFFFF8;
      *(_QWORD *)(v6[9] + v25) &= (1LL << (8 * v17)) - 1;
    }
    a3 = v12 + (unsigned int)v8;
    *(_QWORD *)(a3 + v6[9]) = __PAIR64__(v12, 0);
    if ( *((_DWORD *)v6 + 50) != 0 )
    {
      v35 = v6[8];
      *((_DWORD *)v6 + 50) = 0;
      *(_DWORD *)(v35 + 12) = 0;
    }
    LODWORD(a1) = *((_DWORD *)v6 + 20);
    v18 = a3 + 8;
    LODWORD(a3) = *((_DWORD *)v6 + 48);
    v19 = v18 - v16;
    if ( v18 < v16 )
      v19 = v18;
    v20 = (unsigned int *)v6[8];
    *((_DWORD *)v6 + 48) = v19;
    *v20 = v19;
    _InterlockedOr(v38, 0);
    v21 = v20[2];
    v22 = v20[1];
    if ( v22 >= (unsigned int)a1 || (v22 & 7) != 0 )
    {
      v23 = -1073741566;
      goto LABEL_16;
    }
    *((_DWORD *)v6 + 49) = v22;
    if ( (_DWORD)a3 == v22 )
    {
      if ( v21 == 0 )
      {
        v23 = 532;
LABEL_16:
        a2 = v40;
LABEL_17:
        v9 = 2;
        goto LABEL_18;
      }
      ++*(_QWORD *)v6[27];
    }
    v23 = 0;
    goto LABEL_16;
  }
  v23 = -1073741811;
LABEL_18:
  if ( (unsigned int)dword_140021050 > 5 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
    {
      VmbusTraceVerbPacketSend(
        (unsigned int)"OutpTrySendCompletionPacket",
        1366,
        *v6 + 1772,
        *(unsigned __int16 *)(*v6 + 3216LL),
        v40,
        v36);
      v9 = 2;
    }
    a2 = v40;
  }
  if ( (WPP_MAIN_CB.DeviceType & 2) != 0 )
  {
    McTemplateK0jjxth_EtwWriteTransfer(
      *(_DWORD *)v6 + 2704,
      (unsigned int)&VMBUS_SEND_PACKET,
      a3,
      *(_DWORD *)v6 + 2720,
      *v6 + 2704LL,
      a2,
      1,
      *(_WORD *)(*v6 + 3216LL));
    v9 = 2;
  }
  if ( v23 < 0 )
  {
    if ( v23 == -2147483643 )
    {
      if ( *((_DWORD *)v6 + 66) != 5 )
      {
        v37 = v6[11];
        *((_DWORD *)v6 + 66) = v9;
        if ( (*(_BYTE *)(v37 + 64) & 1) == 0 )
          OutpEnqueuePollingTimer(v6, a2);
      }
      v5 = -2147483643;
    }
    else
    {
      if ( v23 == -1073741811 )
      {
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueue(
            (unsigned int)"OutpProcessRingResult",
            715,
            *v6 + 1772,
            *(unsigned __int16 *)(*v6 + 3216LL),
            -1073741811);
      }
      else
      {
        *((_DWORD *)v6 + 66) = 6;
        *((_DWORD *)v6 + 267) = v23;
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueueFailedStatus(a1, a2, *v6 + 1772, *(unsigned __int16 *)(*v6 + 3216LL), v23);
      }
      v5 = v23;
    }
  }
  else
  {
    ++*((_DWORD *)v6 + 132);
    ++*((_DWORD *)v6 + 114);
    if ( v23 == 532 )
    {
      if ( (unsigned __int8)KmclSendSignal(*v6, a2) != 0 )
        ++v6[59];
      else
        ++v6[60];
    }
  }
  return v5 >= 0;
}

// ==================== 0x140005b90: OutSendCompletionAtDpcLevel ====================
__int64 __fastcall OutSendCompletionAtDpcLevel(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, char a5)
{
  KSPIN_LOCK *v5; // rbp
  size_t v6; // r15
  const void *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rsi
  int v14; // edi
  unsigned int v15; // r8d
  int v16; // r13d
  unsigned int v17; // r14d
  _DWORD *v18; // r10
  unsigned int v19; // eax
  unsigned int v20; // r9d
  __int64 v21; // r8
  unsigned int v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // edx
  unsigned int *v25; // rax
  unsigned int v26; // r9d
  unsigned int v27; // edx
  int v28; // esi
  unsigned __int8 v29; // bl
  __int64 v31; // r8
  int v32; // edx
  __int64 v33; // r9
  unsigned int v34; // r11d
  unsigned int v35; // edx
  unsigned int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  int v39; // edx
  unsigned int v40; // r11d
  unsigned int v41; // edx
  bool v42; // cf
  __int64 v43; // rax
  char v44; // dl
  __int64 v45; // rax
  signed __int32 v46[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v47; // [rsp+40h] [rbp-48h]
  __int64 v48; // [rsp+48h] [rbp-40h]
  unsigned int v49; // [rsp+90h] [rbp+8h]

  v5 = a1 + 32;
  v6 = a4;
  v8 = a3;
  v9 = a2;
  KeAcquireSpinLockAtDpcLevel(a1 + 32);
  if ( *((_DWORD *)a1 + 66) != 1 )
    goto LABEL_69;
  v12 = *(_QWORD *)(v9 + 40);
  v13 = (unsigned int)(v6 + 16);
  v14 = 0;
  v47 = v12;
  v10 = 2;
  if ( (unsigned int)v13 > 0x7FFF8 )
  {
    v28 = -1073741811;
    goto LABEL_19;
  }
  v15 = *((_DWORD *)a1 + 20);
  v16 = (v6 + 23) & 0xFFFFFFF8;
  v17 = *((_DWORD *)a1 + 48);
  v49 = v15;
  v18 = (_DWORD *)(a1[9] + v17);
  _m_prefetchw(v18);
  v19 = *((_DWORD *)a1 + 49) - v17 - 8;
  if ( v19 >= v15 )
    v19 += v15;
  if ( v19 < v16 + 8 )
  {
    v48 = a1[8];
    if ( (unsigned __int8)PkpValidatePointer(v15, *(unsigned int *)(v48 + 4)) == 0 )
    {
      v28 = -1073741566;
      goto LABEL_17;
    }
    *((_DWORD *)a1 + 49) = v32;
    v35 = v32 - v17 - 8;
    if ( v35 >= v11 )
      v35 += v11;
    if ( v35 >= v34 )
    {
      v12 = v47;
    }
    else
    {
      if ( v34 >= v11 )
      {
        v28 = -1073741811;
        goto LABEL_17;
      }
      if ( *((_DWORD *)a1 + 50) == 0 )
      {
        PkpExpectInterrupt((__int64)(a1 + 8));
        v11 = v49;
        v33 = v48;
      }
      v36 = v17 - *((_DWORD *)a1 + 48);
      if ( v36 >= v11 )
        v36 += v11;
      v37 = v11 - 8;
      v38 = v34 + v36;
      if ( v38 < v11 )
        v37 = v38;
      *(_DWORD *)(v33 + 12) = v37;
      *((_DWORD *)a1 + 50) = v16;
      _InterlockedOr(v46, 0);
      if ( (unsigned __int8)PkpValidatePointer(v11, *(unsigned int *)(v33 + 4)) == 0 )
      {
        v28 = -1073741566;
        goto LABEL_17;
      }
      *((_DWORD *)a1 + 49) = v39;
      v41 = v39 - v17 - 8;
      if ( v41 >= v11 )
        v41 += v11;
      v42 = v41 < v40;
      v12 = v47;
      if ( v42 )
      {
        v28 = -2147483643;
        goto LABEL_18;
      }
    }
  }
  *v18 = 131083;
  v18[1] = (unsigned __int16)((unsigned __int64)(v13 + 7) >> 3);
  *((_QWORD *)v18 + 1) = v12;
  memmove(v18 + 4, a3, v6);
  v20 = *((_DWORD *)a1 + 20);
  if ( (((_BYTE)v6 + 16) & 7) != 0 )
  {
    v31 = v17 + (v13 & 0xFFFFFFF8);
    LODWORD(v13) = (v6 + 23) & 0xFFFFFFF8;
    *(_QWORD *)(a1[9] + v31) &= (1LL << (8 * ((v6 + 16) & 7))) - 1;
  }
  v21 = v17 + (unsigned int)v13;
  *(_QWORD *)(v21 + a1[9]) = __PAIR64__(v17, 0);
  if ( *((_DWORD *)a1 + 50) != 0 )
  {
    v43 = a1[8];
    *((_DWORD *)a1 + 50) = 0;
    *(_DWORD *)(v43 + 12) = 0;
  }
  v22 = *((_DWORD *)a1 + 20);
  v23 = v21 + 8;
  v11 = *((_DWORD *)a1 + 48);
  v24 = v23 - v20;
  if ( v23 < v20 )
    v24 = v23;
  v25 = (unsigned int *)a1[8];
  *((_DWORD *)a1 + 48) = v24;
  *v25 = v24;
  _InterlockedOr(v46, 0);
  v26 = v25[2];
  v27 = v25[1];
  if ( v27 >= v22 || (v27 & 7) != 0 )
  {
    v28 = -1073741566;
    goto LABEL_17;
  }
  *((_DWORD *)a1 + 49) = v27;
  if ( v11 != v27 )
    goto LABEL_30;
  if ( v26 != 0 )
  {
    ++*(_QWORD *)a1[27];
LABEL_30:
    v28 = 0;
    goto LABEL_17;
  }
  v28 = 532;
LABEL_17:
  v12 = v47;
LABEL_18:
  v10 = 2;
LABEL_19:
  if ( (unsigned int)dword_140021050 > 5 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbPacketSend(
        (unsigned int)"OutpTrySendCompletionPacket",
        1366,
        *a1 + 1772,
        *(unsigned __int16 *)(*a1 + 3216LL),
        v47,
        v44);
    v12 = v47;
    v10 = 2;
  }
  if ( (WPP_MAIN_CB.DeviceType & 2) != 0 )
  {
    McTemplateK0jjxth_EtwWriteTransfer(
      *(_DWORD *)a1 + 2704,
      (unsigned int)&VMBUS_SEND_PACKET,
      v11,
      *(_DWORD *)a1 + 2720,
      *a1 + 2704LL,
      v12,
      1,
      *(_WORD *)(*a1 + 3216LL));
    v10 = 2;
  }
  if ( v28 < 0 )
  {
    if ( v28 == -2147483643 )
    {
      if ( *((_DWORD *)a1 + 66) != 5 )
      {
        v45 = a1[11];
        *((_DWORD *)a1 + 66) = 2;
        if ( (*(_BYTE *)(v45 + 64) & 1) == 0 )
          OutpEnqueuePollingTimer(a1, v12);
      }
      v14 = -2147483643;
    }
    else
    {
      if ( v28 == -1073741811 )
      {
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueue(
            (unsigned int)"OutpProcessRingResult",
            715,
            *a1 + 1772,
            *(unsigned __int16 *)(*a1 + 3216LL),
            -1073741811);
      }
      else
      {
        *((_DWORD *)a1 + 66) = 6;
        *((_DWORD *)a1 + 267) = v28;
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueueFailedStatus(2, v12, *a1 + 1772, *(unsigned __int16 *)(*a1 + 3216LL), v28);
      }
      v14 = v28;
    }
  }
  else
  {
    ++*((_DWORD *)a1 + 132);
    ++*((_DWORD *)a1 + 114);
    if ( v28 == 532 )
    {
      if ( (unsigned __int8)KmclSendSignal(*a1, v12) != 0 )
        ++a1[59];
      else
        ++a1[60];
    }
  }
  if ( v14 < 0 )
  {
    v9 = a2;
    v8 = a3;
LABEL_69:
    if ( a5 == 0 )
    {
      *(_QWORD *)(v9 + 48) = v8;
      goto LABEL_74;
    }
    if ( (unsigned int)v6 <= *(_DWORD *)(v9 + 24) )
    {
      memmove(*(void **)(v9 + 48), v8, v6);
LABEL_74:
      *(_DWORD *)(v9 + 24) = v6;
      *(_DWORD *)(v9 + 16) = 2;
      OutpEnqueuePacket(a1, v9);
      v29 = 0;
      goto LABEL_28;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM(v10, (unsigned int)v6);
  }
  v29 = 1;
LABEL_28:
  KeReleaseSpinLockFromDpcLevel(v5);
  return v29;
}

// ==================== 0x1400060c0: OutpTrySendControlPacket ====================
__int64 __fastcall OutpTrySendControlPacket(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  int v5; // ecx
  LARGE_INTEGER *v7; // rsi
  _QWORD *v9; // rdi
  __int64 *v10; // r14
  int v11; // r10d
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r13
  unsigned int v16; // r11d
  unsigned int v17; // r8d
  _OWORD *v18; // r15
  int v19; // eax
  unsigned int v20; // eax
  __int128 v21; // xmm1
  unsigned int v22; // edi
  unsigned int v23; // r9d
  unsigned int v24; // r10d
  char v25; // cl
  __int64 v26; // r8
  int v27; // edx
  int v28; // r9d
  _DWORD *v29; // rax
  int v30; // edi
  unsigned int v31; // r9d
  bool v33; // zf
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r8
  LARGE_INTEGER v39; // rdx
  unsigned int v40; // r9d
  int v41; // r11d
  unsigned int v42; // eax
  unsigned int v43; // ecx
  _DWORD *v44; // rdx
  int v45; // eax
  unsigned int v46; // r9d
  int v47; // r11d
  __int64 v48; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v50; // rcx
  signed __int32 v51[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v52; // [rsp+20h] [rbp-98h]
  __int64 v53; // [rsp+28h] [rbp-90h]
  int v54; // [rsp+30h] [rbp-88h]
  int v55; // [rsp+38h] [rbp-80h]
  int v56; // [rsp+40h] [rbp-78h]
  int v57; // [rsp+44h] [rbp-74h]
  unsigned int v58; // [rsp+48h] [rbp-70h]
  unsigned int v59; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v60; // [rsp+50h] [rbp-68h]
  unsigned int i; // [rsp+54h] [rbp-64h]
  unsigned int v62; // [rsp+58h] [rbp-60h]
  __int128 v63; // [rsp+60h] [rbp-58h]
  __int128 v64; // [rsp+70h] [rbp-48h]
  _DWORD *v65; // [rsp+80h] [rbp-38h]
  void *Src; // [rsp+88h] [rbp-30h]
  unsigned __int16 v67; // [rsp+D0h] [rbp+18h]
  __int64 v68; // [rsp+D0h] [rbp+18h]

  v5 = *(unsigned __int8 *)(a3 + 61);
  v7 = (LARGE_INTEGER *)a3;
  if ( v5 == 2 )
  {
    v9 = a1 + 8;
    v10 = *(__int64 **)(a3 + 64);
    v11 = 0;
    v12 = *(unsigned int *)(a3 + 56);
    v67 = *(_WORD *)(a3 + 72);
    Src = *(void **)(a3 + 48);
    v13 = v10;
    v56 = v12;
    *((_QWORD *)&v64 + 1) = 0;
    for ( i = 0; v13 != nullptr; v13 = (__int64 *)*v13 )
      v11 += *((_DWORD *)v13 + 2);
    v14 = (unsigned int)(8 * v11 + 24);
    v15 = (unsigned int)(v14 + v12);
    v62 = 8 * v11 + 24;
    if ( (unsigned int)v15 > 0x7FFF8 )
    {
      v30 = -1073741811;
      goto LABEL_25;
    }
    v16 = *((_DWORD *)a1 + 48);
    v17 = *((_DWORD *)a1 + 20);
    v18 = (_OWORD *)(a1[9] + v16);
    v57 = (v15 + 7) & 0xFFFFFFF8;
    v58 = v16;
    v19 = *((_DWORD *)a1 + 49);
    v60 = v57 + 8;
    v59 = v17;
    _m_prefetchw(v18);
    v20 = v19 - v16 - 8;
    if ( v20 >= v17 )
      v20 += v17;
    if ( v20 < v57 + 8 )
    {
      v65 = (_DWORD *)*v9;
      if ( (unsigned __int8)PkpValidatePointer(v17, (unsigned int)v65[1]) == 0 )
      {
        v30 = -1073741566;
        goto LABEL_25;
      }
      *((_DWORD *)a1 + 49) = v12;
      v12 = (unsigned int)(v12 - v41 - 8);
      if ( (unsigned int)v12 >= (unsigned int)a3 )
        v12 = (unsigned int)(a3 + v12);
      if ( (unsigned int)v12 < v40 )
      {
        if ( v40 >= (unsigned int)a3 )
        {
          v30 = -1073741811;
          goto LABEL_25;
        }
        if ( *((_DWORD *)a1 + 50) == 0 )
        {
          PkpExpectInterrupt((__int64)(a1 + 8));
          LODWORD(a3) = v59;
          v40 = v60;
        }
        v42 = v41 - *((_DWORD *)a1 + 48);
        if ( v42 >= (unsigned int)a3 )
          v42 += a3;
        v43 = v42 + v40;
        if ( v42 + v40 >= (unsigned int)a3 )
          v43 = a3 - 8;
        v44 = v65;
        v45 = v57;
        v65[3] = v43;
        *((_DWORD *)a1 + 50) = v45;
        _InterlockedOr(v51, 0);
        if ( (unsigned __int8)PkpValidatePointer((unsigned int)a3, (unsigned int)v44[1]) == 0 )
        {
          v30 = -1073741566;
          goto LABEL_25;
        }
        *((_DWORD *)a1 + 49) = v12;
        v12 = (unsigned int)(v12 - v47 - 8);
        if ( (unsigned int)v12 >= (unsigned int)a3 )
          v12 = (unsigned int)(a3 + v12);
        if ( (unsigned int)v12 < v46 )
        {
          v30 = -2147483643;
          goto LABEL_25;
        }
      }
      LODWORD(v12) = v56;
      v14 = (unsigned int)(8 * v11 + 24);
    }
    *((_QWORD *)&v63 + 1) = a2;
    LOWORD(v63) = 7;
    WORD1(v63) = (unsigned int)v14 >> 3;
    WORD2(v63) = (unsigned __int64)(v15 + 7) >> 3;
    WORD3(v63) = 1;
    LODWORD(v64) = v67;
    DWORD1(v64) = v11;
    v21 = v64;
    *v18 = v63;
    v18[1] = v21;
    if ( v10 != nullptr )
    {
      v22 = i;
      do
      {
        memmove((char *)v18 + 8 * v22 + 24, (char *)v10 + 12, 8LL * *((unsigned int *)v10 + 2));
        v22 += *((_DWORD *)v10 + 2);
        v10 = (__int64 *)*v10;
      }
      while ( v10 != nullptr );
      v14 = v62;
      v9 = a1 + 8;
      LODWORD(v12) = v56;
    }
    memmove((char *)v18 + v14, Src, (unsigned int)v12);
    v23 = *((_DWORD *)v9 + 4);
    v24 = v58;
    v25 = v15 & 7;
    if ( (v15 & 7) != 0 )
    {
      v37 = v58 + (v15 & 0xFFFFFFF8);
      LODWORD(v15) = v57;
      *(_QWORD *)(v9[1] + v37) &= (1LL << (8 * v25)) - 1;
    }
    v26 = v24 + (unsigned int)v15;
    HIDWORD(v68) = v24;
    LODWORD(v68) = 0;
    *(_QWORD *)(v26 + v9[1]) = v68;
    if ( *((_DWORD *)v9 + 34) != 0 )
    {
      v48 = *v9;
      *((_DWORD *)v9 + 34) = 0;
      *(_DWORD *)(v48 + 12) = 0;
    }
    v27 = v26 + 8;
    if ( (int)v26 + 8 >= v23 )
      v27 -= v23;
    v28 = *((_DWORD *)v9 + 32);
    v29 = (_DWORD *)*v9;
    LODWORD(v14) = *((_DWORD *)v9 + 4);
    *((_DWORD *)v9 + 32) = v27;
    *v29 = v27;
    _InterlockedOr(v51, 0);
    LODWORD(a3) = v29[2];
    v12 = (unsigned int)v29[1];
    if ( (unsigned int)v12 >= (unsigned int)v14 || (v12 & 7) != 0 )
    {
      v30 = -1073741566;
      goto LABEL_25;
    }
    *((_DWORD *)v9 + 33) = v12;
    if ( v28 == (_DWORD)v12 )
    {
      if ( (_DWORD)a3 == 0 )
      {
        v30 = 532;
        goto LABEL_25;
      }
      ++*(_QWORD *)v9[19];
    }
    v30 = 0;
    goto LABEL_25;
  }
  v33 = v5 == 0;
  v35 = a1 + 8;
  if ( v33 )
  {
    v38 = *(unsigned int *)(a3 + 56);
    v39 = v7[6];
    LOBYTE(v52) = a4;
    v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))PkSendPacketSimple)(
            v35,
            (LARGE_INTEGER)v39.QuadPart,
            v38,
            a2,
            v52);
  }
  else
  {
    v36 = *(_QWORD *)(a3 + 80);
    LOBYTE(v55) = *(_BYTE *)(a3 + 62) & 1;
    v54 = *(_DWORD *)(a3 + 76);
    LODWORD(v53) = *(_DWORD *)(a3 + 72);
    if ( v36 != 0 )
      v30 = PkSendPacketGpaDirectList(v35, *(_QWORD *)(a3 + 48), *(unsigned int *)(a3 + 56), a2, v36, v53, v54, v55);
    else
      v30 = PkSendPacketGpaDirect(
              v35,
              *(_QWORD *)(a3 + 48),
              *(unsigned int *)(a3 + 56),
              a2,
              *(_QWORD *)(a3 + 64),
              v53,
              v54,
              v55);
  }
LABEL_25:
  v31 = dword_140021050;
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
  {
    VmbusTraceVerbPacketSend(
      (unsigned int)"OutpTrySendControlPacket",
      1319,
      *a1 + 1772,
      *(unsigned __int16 *)(*a1 + 3216LL),
      a2,
      0);
    v31 = dword_140021050;
  }
  if ( (WPP_MAIN_CB.DeviceType & 2) != 0 )
  {
    McTemplateK0jjxth_EtwWriteTransfer(
      *(_DWORD *)a1 + 2704,
      (unsigned int)&VMBUS_SEND_PACKET,
      a3,
      *(_DWORD *)a1 + 2720,
      *a1 + 2704LL,
      a2,
      0,
      *(_WORD *)(*a1 + 3216LL));
    v31 = dword_140021050;
  }
  if ( v30 < 0 )
  {
    if ( v30 == -2147483643 )
    {
      if ( *((_DWORD *)a1 + 66) != 5 )
      {
        v50 = a1[11];
        *((_DWORD *)a1 + 66) = 2;
        if ( (*(_BYTE *)(v50 + 64) & 1) == 0 )
          OutpEnqueuePollingTimer(a1, v12);
      }
      return 2147483653LL;
    }
    else
    {
      if ( v30 == -1073741811 )
      {
        if ( v31 > 2 )
          VmbusTraceErrorQueue(
            (unsigned int)"OutpProcessRingResult",
            715,
            *a1 + 1772,
            *(unsigned __int16 *)(*a1 + 3216LL),
            -1073741811);
      }
      else
      {
        *((_DWORD *)a1 + 66) = 6;
        *((_DWORD *)a1 + 267) = v30;
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueueFailedStatus(v14, v12, *a1 + 1772, *(unsigned __int16 *)(*a1 + 3216LL), v30);
      }
      return (unsigned int)v30;
    }
  }
  else
  {
    if ( a4 != 0
      && (KmclPerformanceCounterTimingCounters != 0 || v31 > 3
                                                    && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
      v33 = KmclPerformanceCounterTimingCounters == 0;
      v7[16] = PerformanceCounter;
      if ( !v33 )
        ++*((_DWORD *)a1 + 128);
    }
    ++*((_DWORD *)a1 + 114);
    if ( v30 == 532 )
    {
      if ( (unsigned __int8)KmclSendSignal(*a1, v12) != 0 )
        ++a1[59];
      else
        ++a1[60];
    }
    return 0;
  }
}

// ==================== 0x140006740: VmbPacketSendWithTransferPageRanges ====================
__int64 __fastcall VmbPacketSendWithTransferPageRanges(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int16 a4,
        int a5,
        __int64 a6,
        char a7)
{
  unsigned int v8; // ebx
  int v9; // eax
  int v11; // ebp
  unsigned int v12; // r14d
  unsigned int v13; // r15d

  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v8 = 0;
  *(_QWORD *)(a1 + 64) = a6;
  *(_BYTE *)(a1 + 61) = 2;
  *(_WORD *)(a1 + 72) = a4;
  if ( (a7 & 4) != 0 )
  {
    v11 = 0;
    v12 = 0;
    v13 = *(_DWORD *)(a1 + 172);
    while ( 1 )
    {
      if ( v11 != 0 )
      {
        v9 = OutSendPacket(a1, (int)a1 + 240, v12, a7 & 1, 0);
        goto LABEL_4;
      }
      if ( v13 < a3 )
        break;
      memmove((void *)(a1 + v12 + 240LL), a2, a3);
      v12 += a3;
      v13 -= a3;
      v11 = 1;
    }
    v9 = -1073741789;
  }
  else
  {
    LOBYTE(a4) = (a7 & 1) != 0;
    v9 = OutSendPacket(a1, (_DWORD)a2, a3, a4, 1);
  }
LABEL_4:
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v8;
}

// ==================== 0x140006870: OutSendPacket ====================
__int64 __fastcall OutSendPacket(signed __int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v7; // rbx
  int v8; // eax
  __int64 v9; // rdi
  signed __int64 *v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  int v13; // ecx
  __int64 v14; // r8
  int v15; // r10d
  __int64 *v16; // rdi
  __int64 v17; // rbp
  int v18; // ecx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // r9d
  int v23; // eax
  _OWORD *v24; // r13
  unsigned int v25; // eax
  __int128 v26; // xmm1
  unsigned int v27; // r10d
  unsigned int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // edx
  int v32; // r9d
  _DWORD *v33; // rax
  int v34; // ebp
  unsigned int v36; // r9d
  char v37; // di
  unsigned int v38; // eax
  signed __int64 *v39; // r8
  signed __int64 v40; // rcx
  signed __int64 v41; // rax
  signed __int64 v42; // rdx
  bool v43; // zf
  __int64 v44; // r8
  void (__fastcall *v45)(signed __int64, _QWORD, __int64, _QWORD); // rax
  __int64 v46; // r8
  _QWORD *v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // r9d
  unsigned int v54; // r11d
  unsigned int v55; // eax
  unsigned int v56; // eax
  unsigned int v57; // ecx
  __int64 v58; // rdx
  unsigned int v59; // r9d
  unsigned int v60; // r11d
  __int64 v61; // rax
  char v62; // al
  LARGE_INTEGER PerformanceCounter; // rax
  struct _RTL_AVL_TABLE *v64; // rcx
  __int64 v65; // rax
  signed __int32 v66[8]; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v67; // [rsp+20h] [rbp-B8h]
  __int64 v68; // [rsp+28h] [rbp-B0h]
  int v69; // [rsp+30h] [rbp-A8h]
  int v70; // [rsp+38h] [rbp-A0h]
  unsigned int v71; // [rsp+40h] [rbp-98h]
  unsigned __int16 v72; // [rsp+44h] [rbp-94h]
  unsigned int v73; // [rsp+48h] [rbp-90h]
  size_t Size; // [rsp+50h] [rbp-88h]
  __int64 v75; // [rsp+58h] [rbp-80h]
  unsigned int v76; // [rsp+60h] [rbp-78h]
  int v77; // [rsp+64h] [rbp-74h]
  __int128 v78; // [rsp+68h] [rbp-70h]
  __int128 v79; // [rsp+78h] [rbp-60h]
  __int64 v80; // [rsp+88h] [rbp-50h]
  void *Src; // [rsp+90h] [rbp-48h]
  unsigned int Buffer; // [rsp+98h] [rbp-40h] BYREF
  __int64 v83; // [rsp+9Ch] [rbp-3Ch]
  KIRQL v84; // [rsp+E0h] [rbp+8h]

  if ( *(_DWORD *)(a1 + 24) != 1 )
  {
    if ( (unsigned int)dword_140021050 > 2 )
      VmbusTraceError();
    return 3221225488LL;
  }
  v7 = *(_QWORD **)(a1 + 16);
  *(_QWORD *)(a1 + 48) = a2;
  *(_DWORD *)(a1 + 56) = a3;
  *(_BYTE *)(a1 + 60) = a4;
  v84 = KeAcquireSpinLockRaiseToDpc(v7 + 32);
  v8 = *((_DWORD *)v7 + 66);
  if ( v8 != 1 )
  {
    if ( v8 == 0 )
    {
      ++*((_DWORD *)v7 + 130);
      v34 = -1073741436;
      *(_DWORD *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 61) = 0;
      if ( (unsigned int)dword_140021050 > 2 )
        VmbusTraceErrorQueue(
          (unsigned int)"OutSendPacket",
          1800,
          *v7 + 1772,
          *(unsigned __int16 *)(*v7 + 3216LL),
          -1073741436);
      goto LABEL_58;
    }
    goto LABEL_32;
  }
  LODWORD(v9) = 0;
  if ( a4 != 0 )
  {
    v10 = (signed __int64 *)v7[89];
    _m_prefetchw(v10);
    v11 = *v10;
    while ( v11 != 0 )
    {
      v9 = (unsigned int)v11;
      v12 = v11;
      v11 = _InterlockedCompareExchange64(v10, v10[(unsigned int)v11], v11);
      if ( v12 == v11 )
      {
        if ( (_DWORD)v9 != 0 )
        {
          v10[v9] = a1;
          *(_DWORD *)(a1 + 28) = v9;
          goto LABEL_9;
        }
        break;
      }
    }
    *((_DWORD *)v7 + 66) = 4;
    OutpEnqueuePollingDpc(v7);
    goto LABEL_32;
  }
LABEL_9:
  if ( *(_BYTE *)(a1 + 61) == 1
    && *(_BYTE *)(*v7 + 2777LL) != 0
    && (*(_DWORD *)(a1 + 24) != 2 || *(_QWORD *)(a1 + 80) == 0) )
  {
    v34 = OutpPreparePacketForIsolation(v7, a1);
    if ( v34 == -1073741801 )
    {
      v51 = *v7;
      *((_DWORD *)v7 + 66) = 5;
      IoQueueWorkItem(*(PIO_WORKITEM *)(v51 + 2816), OutPacketAddMoreBounceWorkerRoutine, DelayedWorkQueue, v7);
LABEL_32:
      if ( *(_BYTE *)(a1 + 61) == 1 && *(_QWORD *)(a1 + 80) != 0 && (_QWORD *)v7[34] != v7 + 34 )
      {
        KmclpFreeBounceList(*v7);
        *(_QWORD *)(a1 + 80) = 0;
      }
      if ( (a5 & 4) != 0 )
      {
        ++*((_DWORD *)v7 + 129);
        v34 = -2147483643;
        OutpTransitionPacketToReadyToComplete(v7, a1);
        *(_DWORD *)(a1 + 24) = 1;
        *(_BYTE *)(a1 + 61) = 0;
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueue(
            (unsigned int)"OutSendPacket",
            1843,
            *v7 + 1772,
            *(unsigned __int16 *)(*v7 + 3216LL),
            -2147483643);
        goto LABEL_58;
      }
      if ( (a5 & 1) != 0 )
      {
        if ( *(_DWORD *)(a1 + 172) < *(_DWORD *)(a1 + 56) )
        {
          ++*((_DWORD *)v7 + 131);
          v34 = -1073741789;
          OutpTransitionPacketToReadyToComplete(v7, a1);
          *(_DWORD *)(a1 + 24) = 1;
          *(_BYTE *)(a1 + 61) = 0;
          if ( (unsigned int)dword_140021050 > 2 )
            VmbusTraceErrorQueue(
              (unsigned int)"OutSendPacket",
              1855,
              *v7 + 1772,
              *(unsigned __int16 *)(*v7 + 3216LL),
              -1073741789);
          goto LABEL_58;
        }
        memmove((void *)(a1 + 240), *(const void **)(a1 + 48), *(unsigned int *)(a1 + 56));
        *(_QWORD *)(a1 + 48) = a1 + 240;
      }
      OutpEnqueuePacket(v7, a1 + 144);
      *(_DWORD *)(a1 + 24) = 2;
      if ( *((_DWORD *)v7 + 66) == 2 )
        ++*((_DWORD *)v7 + 115);
      goto LABEL_57;
    }
    if ( v34 < 0 )
    {
      OutpTransitionPacketToReadyToComplete(v7, a1);
      *(_DWORD *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 61) = 0;
      if ( (unsigned int)dword_140021050 > 2 )
        VmbusTraceErrorQueue((unsigned int)"OutSendPacket", 1715, *v7 + 1772, *(unsigned __int16 *)(*v7 + 3216LL), v34);
      goto LABEL_58;
    }
    OutpPacketCopyToBouncePagesCycleLock((ULONG_PTR)v7);
    v52 = *((_DWORD *)v7 + 66);
    if ( v52 != 1 && v52 != 5 )
      goto LABEL_32;
  }
  v13 = *(unsigned __int8 *)(a1 + 61);
  v14 = (unsigned int)v9;
  v75 = (unsigned int)v9;
  if ( v13 != 2 )
  {
    v43 = v13 == 0;
    v46 = *(unsigned int *)(a1 + 56);
    v47 = v7 + 8;
    if ( v43 )
    {
      v50 = *(_QWORD *)(a1 + 48);
      LOBYTE(v67) = a4;
      v34 = PkSendPacketSimple(v47, v50, v46, (unsigned int)v9, v67);
    }
    else
    {
      v48 = *(_QWORD *)(a1 + 80);
      LOBYTE(v70) = *(_BYTE *)(a1 + 62) & 1;
      v69 = *(_DWORD *)(a1 + 76);
      LODWORD(v68) = *(_DWORD *)(a1 + 72);
      if ( v48 != 0 )
        v34 = PkSendPacketGpaDirectList(v47, *(_QWORD *)(a1 + 48), v46, (unsigned int)v9, v48, v68, v69, v70);
      else
        v34 = PkSendPacketGpaDirect(
                v47,
                *(_QWORD *)(a1 + 48),
                v46,
                (unsigned int)v9,
                *(_QWORD *)(a1 + 64),
                v68,
                v69,
                v70);
    }
    goto LABEL_44;
  }
  v15 = 0;
  v16 = *(__int64 **)(a1 + 64);
  v17 = 0;
  v18 = *(_DWORD *)(a1 + 56);
  v72 = *(_WORD *)(a1 + 72);
  Src = *(void **)(a1 + 48);
  v19 = v16;
  LODWORD(Size) = v18;
  for ( *((_QWORD *)&v79 + 1) = 0; v19 != nullptr; v19 = (__int64 *)*v19 )
    v15 += *((_DWORD *)v19 + 2);
  v20 = (unsigned int)(8 * v15 + 24);
  v21 = (unsigned int)(v20 + v18);
  v77 = 8 * v15 + 24;
  v73 = v21;
  if ( (unsigned int)v21 > 0x7FFF8 )
  {
    v34 = -1073741811;
    goto LABEL_44;
  }
  v22 = *((_DWORD *)v7 + 20);
  v23 = *((_DWORD *)v7 + 49);
  v71 = *((_DWORD *)v7 + 48);
  v24 = (_OWORD *)(v7[9] + v71);
  v76 = v22;
  _m_prefetchw(v24);
  v25 = v23 - v71 - 8;
  if ( v25 >= v22 )
    v25 += v22;
  if ( v25 < (((_DWORD)v21 + 7) & 0xFFFFFFF8) + 8 )
  {
    v80 = v7[8];
    if ( (unsigned __int8)PkpValidatePointer(v22, *(unsigned int *)(v80 + 4)) == 0 )
    {
      v34 = -1073741566;
      goto LABEL_44;
    }
    v55 = v71;
    *((_DWORD *)v7 + 49) = v20;
    v20 = (unsigned int)v20 - v55 - 8;
    if ( (unsigned int)v20 >= v53 )
      v20 = v53 + (unsigned int)v20;
    if ( (unsigned int)v20 < v54 )
    {
      if ( v54 >= v53 )
      {
        v34 = -1073741811;
        goto LABEL_44;
      }
      if ( *((_DWORD *)v7 + 50) == 0 )
      {
        PkpExpectInterrupt((__int64)(v7 + 8));
        v53 = v76;
        v55 = v71;
      }
      v56 = v55 - *((_DWORD *)v7 + 48);
      if ( v56 >= v53 )
        v56 += v53;
      v57 = v56 + v54;
      if ( v56 + v54 >= v53 )
        v57 = v53 - 8;
      v58 = v80;
      *(_DWORD *)(v80 + 12) = v57;
      *((_DWORD *)v7 + 50) = v54 - 8;
      _InterlockedOr(v66, 0);
      if ( (unsigned __int8)PkpValidatePointer(v53, *(unsigned int *)(v58 + 4)) == 0 )
      {
        v34 = -1073741566;
        goto LABEL_44;
      }
      *((_DWORD *)v7 + 49) = v20;
      v20 = (unsigned int)v20 - v71 - 8;
      if ( (unsigned int)v20 >= v59 )
        v20 = v59 + (unsigned int)v20;
      if ( (unsigned int)v20 < v60 )
      {
        v34 = -2147483643;
        goto LABEL_44;
      }
    }
    v21 = v73;
    LODWORD(v20) = 8 * v15 + 24;
  }
  WORD3(v78) = 1;
  LOWORD(v78) = 7;
  *((_QWORD *)&v78 + 1) = v14;
  WORD1(v78) = (unsigned int)v20 >> 3;
  WORD2(v78) = (unsigned __int64)(v21 + 7) >> 3;
  LODWORD(v79) = v72;
  DWORD1(v79) = v15;
  v26 = v79;
  *v24 = v78;
  v24[1] = v26;
  if ( v16 != nullptr )
  {
    do
    {
      memmove((char *)v24 + 8 * v17 + 24, (char *)v16 + 12, 8LL * *((unsigned int *)v16 + 2));
      v17 = (unsigned int)(*((_DWORD *)v16 + 2) + v17);
      v16 = (__int64 *)*v16;
    }
    while ( v16 != nullptr );
    LODWORD(v20) = v77;
  }
  memmove((char *)v24 + (unsigned int)v20, Src, (unsigned int)Size);
  v27 = v73;
  v28 = *((_DWORD *)v7 + 20);
  if ( (v73 & 7) != 0 )
  {
    v49 = (_QWORD *)(v7[9] + v71 + (v73 & 0xFFFFFFF8));
    *v49 &= (1LL << (8 * (v73 & 7))) - 1;
    v27 = (v27 + 7) & 0xFFFFFFF8;
  }
  v29 = v7[9];
  HIDWORD(Size) = v71;
  LODWORD(Size) = 0;
  v30 = v71 + v27;
  *(_QWORD *)(v30 + v29) = Size;
  if ( *((_DWORD *)v7 + 50) != 0 )
  {
    v61 = v7[8];
    *((_DWORD *)v7 + 50) = 0;
    *(_DWORD *)(v61 + 12) = 0;
  }
  v31 = v30 + 8;
  if ( (int)v30 + 8 >= v28 )
    v31 -= v28;
  v32 = *((_DWORD *)v7 + 48);
  v33 = (_DWORD *)v7[8];
  LODWORD(v21) = *((_DWORD *)v7 + 20);
  *((_DWORD *)v7 + 48) = v31;
  *v33 = v31;
  _InterlockedOr(v66, 0);
  LODWORD(v14) = v33[2];
  v20 = (unsigned int)v33[1];
  if ( (unsigned int)v20 >= (unsigned int)v21 || (v20 & 7) != 0 )
  {
    v34 = -1073741566;
    goto LABEL_44;
  }
  *((_DWORD *)v7 + 49) = v20;
  if ( v32 != (_DWORD)v20 )
    goto LABEL_43;
  if ( (_DWORD)v14 != 0 )
  {
    ++*(_QWORD *)v7[27];
LABEL_43:
    v34 = 0;
    goto LABEL_44;
  }
  v34 = 532;
LABEL_44:
  v36 = dword_140021050;
  if ( (unsigned int)dword_140021050 > 5 )
  {
    v62 = tlgKeywordOn(&dword_140021050, 1);
    v37 = v75;
    if ( v62 != 0 )
    {
      VmbusTraceVerbPacketSend(
        (unsigned int)"OutpTrySendControlPacket",
        1319,
        *v7 + 1772,
        *(unsigned __int16 *)(*v7 + 3216LL),
        v75,
        0);
      v36 = dword_140021050;
    }
  }
  else
  {
    v37 = v75;
  }
  if ( (WPP_MAIN_CB.DeviceType & 2) != 0 )
  {
    McTemplateK0jjxth_EtwWriteTransfer(
      *(_DWORD *)v7 + 2704,
      (unsigned int)&VMBUS_SEND_PACKET,
      v14,
      *(_DWORD *)v7 + 2720,
      *v7 + 2704LL,
      v37,
      0,
      *(_WORD *)(*v7 + 3216LL));
    v36 = dword_140021050;
  }
  if ( v34 < 0 )
  {
    if ( v34 != -2147483643 )
    {
      if ( v34 == -1073741811 )
      {
        if ( v36 > 2 )
          VmbusTraceErrorQueue(
            (unsigned int)"OutpProcessRingResult",
            715,
            *v7 + 1772,
            *(unsigned __int16 *)(*v7 + 3216LL),
            -1073741811);
      }
      else
      {
        *((_DWORD *)v7 + 66) = 6;
        *((_DWORD *)v7 + 267) = v34;
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueueFailedStatus(v21, v20, *v7 + 1772, *(unsigned __int16 *)(*v7 + 3216LL), v34);
      }
      OutpTransitionPacketToReadyToComplete(v7, a1);
      *(_DWORD *)(a1 + 24) = 1;
      *(_BYTE *)(a1 + 61) = 0;
      if ( (unsigned int)dword_140021050 > 2 )
        VmbusTraceErrorQueue((unsigned int)"OutSendPacket", 1753, *v7 + 1772, *(unsigned __int16 *)(*v7 + 3216LL), v34);
      goto LABEL_58;
    }
    if ( *((_DWORD *)v7 + 66) != 5 )
    {
      v65 = v7[11];
      *((_DWORD *)v7 + 66) = 2;
      if ( (*(_BYTE *)(v65 + 64) & 1) == 0 )
        OutpEnqueuePollingTimer(v7, v20);
    }
    goto LABEL_32;
  }
  if ( a4 != 0
    && (KmclPerformanceCounterTimingCounters != 0 || v36 > 3 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    v43 = KmclPerformanceCounterTimingCounters == 0;
    *(LARGE_INTEGER *)(a1 + 128) = PerformanceCounter;
    if ( !v43 )
      ++*((_DWORD *)v7 + 128);
  }
  ++*((_DWORD *)v7 + 114);
  if ( v34 == 532 )
  {
    if ( (unsigned __int8)KmclSendSignal(*v7, v20) != 0 )
      ++v7[59];
    else
      ++v7[60];
  }
  if ( a4 != 0 )
  {
    *(_DWORD *)(a1 + 24) = 3;
LABEL_57:
    v34 = 259;
LABEL_58:
    KeReleaseSpinLock(v7 + 32, v84);
    if ( *(_BYTE *)(*v7 + 2777LL) != 0 && *((_DWORD *)v7 + 114) == 10000 * (*((_DWORD *)v7 + 114) / 0x2710u) )
      KmclpFreeOldBounceBlocks(*v7);
    return (unsigned int)v34;
  }
  if ( (a5 & 2) != 0 )
  {
    v34 = 0;
    goto LABEL_58;
  }
  v38 = *(_DWORD *)(a1 + 28);
  if ( v38 != 0 )
  {
    v83 = 0;
    if ( v38 >= *((_DWORD *)v7 + 180) )
    {
      v64 = (struct _RTL_AVL_TABLE *)v7[94];
      Buffer = v38;
      RtlDeleteElementGenericTableAvl(v64, &Buffer);
    }
    else
    {
      v39 = (signed __int64 *)v7[89];
      v40 = v38;
      _m_prefetchw(v39);
      v41 = *v39;
      do
      {
        v39[v40] = v41;
        v42 = v41;
        v41 = _InterlockedCompareExchange64(v39, v40, v41);
      }
      while ( v41 != v42 );
    }
    *(_DWORD *)(a1 + 28) = 0;
  }
  if ( *(_BYTE *)(a1 + 61) == 1 && *(_QWORD *)(a1 + 80) != 0 )
  {
    KmclpFreeBounceList(*v7);
    *(_QWORD *)(a1 + 80) = 0;
  }
  *(_DWORD *)(a1 + 24) = 4;
  KeReleaseSpinLock(v7 + 32, v84);
  v43 = (*(_BYTE *)(a1 + 62) & 0x40) == 0;
  v44 = *(_QWORD *)(a1 + 104);
  v45 = *(void (__fastcall **)(signed __int64, _QWORD, __int64, _QWORD))(a1 + 88);
  *(_DWORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 61) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  if ( v43 )
    v45(a1, 0, v44, 0);
  else
    ((void (__fastcall *)(signed __int64, _QWORD, _QWORD, __int64, _DWORD))v45)(a1, *(_QWORD *)(a1 + 96), 0, v44, 0);
  return 259;
}

// ==================== 0x140007410: KmclSendSignal ====================
char __fastcall KmclSendSignal(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 2297) == 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(a1 + 2464))(*(_QWORD *)(a1 + 2320), a2) == 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1684));
  return 1;
}

// ==================== 0x140007460: OutpTransitionPacketToReadyToComplete ====================
char __fastcall OutpTransitionPacketToReadyToComplete(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rax
  signed __int64 *v5; // r8
  signed __int64 v6; // rcx
  signed __int64 v7; // rdx
  struct _RTL_AVL_TABLE *v8; // rcx
  int Buffer; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+24h] [rbp-14h]

  LODWORD(v2) = *(_DWORD *)(a2 + 28);
  if ( (_DWORD)v2 != 0 )
  {
    v11 = 0;
    if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 720) )
    {
      v8 = *(struct _RTL_AVL_TABLE **)(a1 + 752);
      Buffer = v2;
      LOBYTE(v2) = RtlDeleteElementGenericTableAvl(v8, &Buffer);
    }
    else
    {
      v5 = *(signed __int64 **)(a1 + 712);
      v6 = (unsigned int)v2;
      _m_prefetchw(v5);
      v2 = *v5;
      do
      {
        v5[v6] = v2;
        v7 = v2;
        v2 = _InterlockedCompareExchange64(v5, v6, v2);
      }
      while ( v2 != v7 );
    }
    *(_DWORD *)(a2 + 28) = 0;
  }
  if ( *(_BYTE *)(a2 + 61) == 1 && *(_QWORD *)(a2 + 80) != 0 )
  {
    LOBYTE(v2) = KmclpFreeBounceList(*(_QWORD *)a1);
    *(_QWORD *)(a2 + 80) = 0;
  }
  *(_DWORD *)(a2 + 24) = 4;
  return v2;
}

// ==================== 0x140007508: PkSendPacketSimple ====================
__int64 __fastcall PkSendPacketSimple(__int64 a1, const void *a2, unsigned int a3, __int64 a4, char a5)
{
  __int16 v5; // bx
  size_t v6; // rbp
  __int64 v10; // rdi
  unsigned int v11; // r14d
  __int64 result; // rax
  _DWORD *v13; // rcx
  bool v14; // zf
  unsigned int v15; // eax
  _DWORD *v16; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+80h] [rbp+18h] BYREF

  HIBYTE(v5) = 0;
  v6 = a3;
  v16 = nullptr;
  v17 = 0;
  v10 = a3 + 16;
  if ( (unsigned int)v10 > 0x7FFF8 )
    return 3221225485LL;
  v11 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx(a1, v11, v10, (unsigned int)&v16, (__int64)&v17);
  if ( (int)result >= 0 )
  {
    v13 = v16;
    v14 = a5 == 0;
    *v16 = 131078;
    LOBYTE(v5) = !v14;
    *((_WORD *)v13 + 2) = (unsigned __int64)(v10 + 7) >> 3;
    *((_WORD *)v13 + 3) = v5;
    *((_QWORD *)v13 + 1) = a4;
    memmove(v13 + 4, a2, v6);
    v15 = PkWritePacketFooter(a1, v11, (unsigned int)v10);
    return PkCompleteInsertion(a1, v15);
  }
  return result;
}

// ==================== 0x1400075e0: PkGetSendBufferEx ====================
__int64 __fastcall PkGetSendBufferEx(__int64 *a1, unsigned int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  const void *v7; // r10
  unsigned int v10; // ebp
  unsigned int v11; // edx
  __int64 v13; // r15
  int v14; // edx
  _DWORD *v15; // r11
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // edx
  __int64 v20; // r11
  signed __int32 v21[14]; // [rsp+0h] [rbp-38h] BYREF

  v5 = *((_DWORD *)a1 + 4);
  v6 = (a3 + 7) & 0xFFFFFFF8;
  v7 = (const void *)(a1[1] + a2);
  v10 = v6 + 8;
  _m_prefetchw(v7);
  v11 = *((_DWORD *)a1 + 33) - a2 - 8;
  if ( v11 >= v5 )
    v11 += v5;
  if ( v11 >= v10 )
    goto LABEL_4;
  v13 = *a1;
  if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(*a1 + 4)) != 0 )
  {
    v15[33] = v14;
    v11 = v14 - a2 - 8;
    if ( v11 >= v5 )
      v11 += v5;
    if ( v11 >= v10 )
      goto LABEL_4;
    if ( v10 >= v5 )
      return 3221225485LL;
    if ( v15[34] == 0 )
      PkpExpectInterrupt((__int64)v15);
    v16 = a2 - v15[32];
    if ( v16 >= v5 )
      v16 += v5;
    v17 = v5 - 8;
    v18 = v10 + v16;
    if ( v18 < v5 )
      v17 = v18;
    *(_DWORD *)(v13 + 12) = v17;
    v15[34] = v6;
    _InterlockedOr(v21, 0);
    if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(v13 + 4)) != 0 )
    {
      *(_DWORD *)(v20 + 132) = v19;
      v11 = v19 - a2 - 8;
      if ( v11 >= v5 )
        v11 += v5;
      if ( v11 >= v10 )
      {
LABEL_4:
        *a4 = v7;
        *a5 = v11 - 8;
        return 0;
      }
      return 2147483653LL;
    }
  }
  return 3221225730LL;
}

// ==================== 0x140007720: PkCompleteInsertion ====================
__int64 __fastcall PkCompleteInsertion(__int64 a1, int a2)
{
  int v2; // r9d
  _DWORD *v3; // rax
  unsigned int v4; // r8d
  int v5; // edx
  unsigned int v6; // eax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD **)a1;
  v4 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 128) = a2;
  *v3 = a2;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v5 = v3[2];
  v6 = v3[1];
  if ( v6 >= v4 || (v6 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 132) = v6;
  if ( v2 == v6 )
  {
    if ( v5 == 0 )
      return 532;
    ++**(_QWORD **)(a1 + 152);
  }
  return 0;
}

// ==================== 0x140007780: PkWritePacketFooter ====================
__int64 __fastcall PkWritePacketFooter(__int64 *a1, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // [rsp+8h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 4);
  v4 = a3;
  if ( (a3 & 7) != 0 )
  {
    v7 = (_QWORD *)(a1[1] + a2 + (a3 & 0xFFFFFFF8));
    *v7 &= (1LL << (8 * (a3 & 7))) - 1;
    v4 = (a3 + 7) & 0xFFFFFFF8;
  }
  v5 = a2 + v4;
  HIDWORD(v9) = a2;
  LODWORD(v9) = 0;
  *(_QWORD *)(v5 + a1[1]) = v9;
  if ( *((_DWORD *)a1 + 34) != 0 )
  {
    v8 = *a1;
    *((_DWORD *)a1 + 34) = 0;
    *(_DWORD *)(v8 + 12) = 0;
  }
  result = (_DWORD)v5 + 8 - v3;
  if ( (int)v5 + 8 < v3 )
    return (unsigned int)(v5 + 8);
  return result;
}

// ==================== 0x140007830: InpBatchProcessAndEnqueue ====================
__int64 __fastcall InpBatchProcessAndEnqueue(LARGE_INTEGER **a1, __int64 a2, __int64 j)
{
  LARGE_INTEGER **v4; // rdi
  unsigned int v5; // esi
  LARGE_INTEGER *v6; // rbx
  int LowPart_low; // ecx
  LARGE_INTEGER **v8; // rdx
  LARGE_INTEGER *v9; // rcx
  LONGLONG QuadPart; // rcx
  LONGLONG *v11; // rax
  int v12; // ecx
  int v13; // ecx
  LARGE_INTEGER *v14; // rax
  LARGE_INTEGER **v15; // rdx
  LONGLONG v16; // rcx
  LARGE_INTEGER **v17; // rax
  bool v18; // zf
  unsigned int v19; // r9d
  __int64 HighPart; // rax
  LARGE_INTEGER *v21; // r10
  __int64 v22; // rsi
  char *v23; // r13
  int v24; // ebp
  char *v25; // r11
  unsigned int v26; // r12d
  unsigned int v27; // r15d
  char *v28; // r8
  signed int v29; // eax
  __int64 i; // r9
  char *v31; // rdx
  __int64 v32; // rax
  unsigned int v33; // ecx
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  char *v36; // rcx
  char *v37; // rdx
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  char *v40; // r9
  int v41; // ecx
  char v42; // dl
  int v43; // ecx

  v4 = a1 + 162;
LABEL_2:
  v5 = 1;
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 == (LARGE_INTEGER *)v4 )
      return v5;
    LowPart_low = LOWORD(v6[2].LowPart);
    if ( LowPart_low == 11 )
    {
      v8 = (LARGE_INTEGER **)a1[161];
      v9 = v6 - 4;
      if ( *v8 != (LARGE_INTEGER *)(a1 + 160)
        || (v9->QuadPart = (LONGLONG)(a1 + 160),
            v9[1].QuadPart = (LONGLONG)v8,
            *v8 = v9,
            a1[161] = v9,
            QuadPart = v6->QuadPart,
            *(LARGE_INTEGER **)(v6->QuadPart + 8) != v6)
        || (LARGE_INTEGER *)*(v11 = (LONGLONG *)v6[1].QuadPart) != v6 )
      {
LABEL_57:
        __fastfail(3u);
      }
      *v11 = QuadPart;
      *(_QWORD *)(QuadPart + 8) = v11;
      if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
        VmbusTraceVerbPacketFetch(v43, 1489, (unsigned int)*a1 + 1772, LOWORD((*a1)[402].LowPart), v6[3].QuadPart, v42);
      if ( (WPP_MAIN_CB.DeviceType & 1) != 0 )
        McTemplateK0jjxth_EtwWriteTransfer(
          *(_DWORD *)a1 + 2704,
          (unsigned int)&VMBUS_FETCH_PACKET,
          j,
          *(_DWORD *)a1 + 2720,
          (__int64)&(*a1)[338],
          v6[3].QuadPart,
          1,
          (*a1)[402].LowPart);
      goto LABEL_2;
    }
    v12 = LowPart_low - 6;
    if ( v12 != 0 )
    {
      v13 = v12 - 1;
      if ( v13 != 0 && v13 != 2 )
      {
        *((_DWORD *)a1 + 350) = 3;
        *((_DWORD *)a1 + 351) = 2;
        if ( (unsigned int)dword_140021050 > 2 )
          VmbusTraceErrorQueueFailed(
            (unsigned int)"InpBatchProcessAndEnqueue",
            1507,
            *(_DWORD *)a1 + 1772,
            LOWORD((*a1)[402].LowPart),
            (__int64)"InFailedInvalidPacketType",
            (__int64)"InFailedPacketPostProcess");
        return 11;
      }
    }
    memset((char *)&v6[7] + v6[5].LowPart, 0, v6[-12].LowPart - v6[5].LowPart - 160);
    if ( LOWORD(v6[2].LowPart) == 9 )
    {
      HighPart = (unsigned int)v6[-6].HighPart;
      v21 = v6 + 10;
      v22 = (unsigned int)v6[6].HighPart;
      v23 = (char *)&v6[7] + HighPart;
      v24 = v6[-5].LowPart - HighPart;
      v25 = (char *)&v6[7] + v6[-6].LowPart;
      v26 = v6[5].HighPart - 24;
      v27 = 0;
      v28 = (char *)&v6[10];
      v29 = 0;
      for ( i = 0; (unsigned int)i < (unsigned int)v22; i = (unsigned int)(i + 1) )
      {
        if ( v29 < 0
          || (unsigned __int64)(v31 = (char *)v21 + v26 - (_QWORD)v28) < 8
          || (_DWORD)(v32 = *(unsigned int *)v28) == 0
          || (v33 = *((_DWORD *)v28 + 1)) >= 0x1000
          || (unsigned int)(v34 = (v32 + (unsigned __int64)(v33 & 0xFFF) + 4095) >> 12) > 0xFFFFF
          || v27 + (unsigned int)v34 < v27
          || (v27 += v34, (v35 = 8LL * (unsigned int)v34 + 8) > (unsigned __int64)v31) )
        {
          if ( *((_DWORD *)a1 + 274) != 0 )
          {
            *((_DWORD *)a1 + 350) = 1;
            *((_DWORD *)a1 + 351) = 2;
            if ( (unsigned int)dword_140021050 > 2 )
              VmbusTraceErrorQueueFailed(
                (unsigned int)"InpBuildDataPacketComplete",
                876,
                *(_DWORD *)a1 + 1772,
                LOWORD((*a1)[402].LowPart),
                (__int64)"InFailedMalformedGPAPacket",
                (__int64)"InFailedPacketPostProcess");
          }
          return 11;
        }
        if ( v25 != nullptr )
          *(_QWORD *)&v25[8 * i] = v28;
        v36 = &v28[v35];
        v37 = v28;
        v38 = -1;
        if ( v36 >= v28 )
          v38 = (__int64)v36;
        v28 = (char *)v38;
        v29 = v36 < v37 ? 0xC0000095 : 0;
      }
      v40 = v23;
      for ( j = 0; (unsigned int)j < (unsigned int)v22; j = (unsigned int)(j + 1) )
      {
        v39 = ((v21->HighPart & 0xFFF) + (unsigned __int64)v21->LowPart + 4095) >> 12;
        if ( (unsigned int)v39 > 0xFFFFF )
          break;
        *(_QWORD *)&v25[8 * v22 + 8 * j] = v40;
        v21 += (unsigned int)v39 + 1;
        v40 += 8 * (unsigned int)v39 + 48;
        if ( v24 != 0 && v40 > &v23[v24] )
          break;
      }
      v6[-4].LowPart = v27;
      v6[-4].HighPart = v22;
      v6[9].HighPart = v22;
    }
    v5 = 1;
    v14 = v6 - 10;
    LOBYTE(v6[-11].LowPart) = v6[-11].LowPart & 0xFB | (4 * (BYTE6(v6[2].QuadPart) & 1));
    v15 = (LARGE_INTEGER **)a1[161];
    if ( *v15 != (LARGE_INTEGER *)(a1 + 160) )
      goto LABEL_57;
    v14->QuadPart = (LONGLONG)(a1 + 160);
    v14[1].QuadPart = (LONGLONG)v15;
    *v15 = v14;
    a1[161] = v14;
    v16 = v6->QuadPart;
    if ( *(LARGE_INTEGER **)(v6->QuadPart + 8) != v6 )
      goto LABEL_57;
    v17 = (LARGE_INTEGER **)v6[1].QuadPart;
    if ( *v17 != v6 )
      goto LABEL_57;
    v18 = KmclPerformanceCounterTimingCounters == 0;
    *v17 = (LARGE_INTEGER *)v16;
    *(_QWORD *)(v16 + 8) = v17;
    if ( !v18
      || (v19 = dword_140021050, (unsigned int)dword_140021050 > 3)
      && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0 )
    {
      v6[-2] = KeQueryPerformanceCounter(nullptr);
      v19 = dword_140021050;
    }
    if ( v19 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbPacketFetch(v41, 1468, (unsigned int)*a1 + 1772, LOWORD((*a1)[402].LowPart), v6[3].QuadPart, 0);
    if ( (WPP_MAIN_CB.DeviceType & 1) != 0 )
      McTemplateK0jjxth_EtwWriteTransfer(
        *(_DWORD *)a1 + 2704,
        (unsigned int)&VMBUS_FETCH_PACKET,
        j,
        *(_DWORD *)a1 + 2720,
        (__int64)&(*a1)[338],
        v6[3].QuadPart,
        0,
        (*a1)[402].LowPart);
  }
}

// ==================== 0x140007d50: InpPreprocessCompletionPacketLocked ====================
__int64 __fastcall InpPreprocessCompletionPacketLocked(
        _QWORD *BugCheckParameter2,
        __int64 a2,
        int a3,
        int a4,
        __int128 *a5,
        _QWORD *a6)
{
  unsigned int v9; // ebp
  __int64 v10; // rbx
  __int64 v11; // r14
  unsigned int v12; // eax
  signed __int64 *v13; // r8
  signed __int64 v14; // rcx
  signed __int64 v15; // rax
  signed __int64 v16; // rdx
  __int128 v17; // xmm0
  unsigned int v18; // r15d
  unsigned int v19; // edx
  char v20; // cl
  struct _RTL_AVL_TABLE *v22; // rcx
  _QWORD *v23; // rax
  KSPIN_LOCK *v24; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v26; // r11
  LONGLONG v27; // r10
  __int64 v28; // r9
  __int64 v29; // r10
  __int64 v30; // r11
  struct _RTL_AVL_TABLE *v31; // rcx
  _QWORD Buffer[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v33[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned int)(a4 - a3) > *((_DWORD *)BugCheckParameter2 + 363) )
    return 0;
  v9 = 0;
  LODWORD(Buffer[1]) = 0;
  Buffer[0] = 0;
  v10 = 0;
  v11 = *((_QWORD *)a5 + 1);
  if ( (unsigned int)v11 >= *((_DWORD *)BugCheckParameter2 + 180) )
  {
    v22 = (struct _RTL_AVL_TABLE *)BugCheckParameter2[94];
    if ( v22 != nullptr )
    {
      LODWORD(Buffer[0]) = *((_QWORD *)a5 + 1);
      v23 = RtlLookupElementGenericTableAvl(v22, Buffer);
      if ( v23 != nullptr )
        v10 = v23[1];
    }
  }
  else
  {
    _mm_lfence();
    if ( *(__int64 *)(BugCheckParameter2[89] + 8LL * (unsigned int)v11) < 0 )
      v10 = *(_QWORD *)(BugCheckParameter2[89] + 8LL * (unsigned int)v11);
  }
  if ( v10 == 0 )
    return 0;
  if ( *(_DWORD *)(v10 + 24) != 3 )
  {
    KeAcquireSpinLockAtDpcLevel(BugCheckParameter2 + 32);
    v24 = BugCheckParameter2 + 32;
    if ( *(_DWORD *)(v10 + 24) != 3 )
    {
      KeReleaseSpinLockFromDpcLevel(v24);
      return 0;
    }
    ++*((_DWORD *)BugCheckParameter2 + 266);
    KeReleaseSpinLockFromDpcLevel(v24);
  }
  if ( *(_QWORD *)(v10 + 128) != 0
    && (KmclPerformanceCounterTimingCounters != 0
     || (unsigned int)dword_140021050 > 3 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    v26 = *(_QWORD *)(v10 + 120);
    v27 = PerformanceCounter.QuadPart - *(_QWORD *)(v10 + 128);
    *(_QWORD *)(v10 + 128) = v27;
    if ( (unsigned __int64)(v26 + v27) > *(_QWORD *)(*BugCheckParameter2 + 2232LL)
      && (unsigned int)dword_140021050 > 3
      && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0 )
    {
      VmbusTraceWarnPacketDelay(
        (unsigned int)"OutFindAndReadyPacketForCompletion",
        2314,
        v28 + 1772,
        *(unsigned __int16 *)(v28 + 3216),
        1000 * v30 / (unsigned __int64)KmclPerformanceCounterFrequency,
        1000 * v29 / (unsigned __int64)KmclPerformanceCounterFrequency);
    }
    if ( KmclPerformanceCounterTimingCounters != 0 )
      BugCheckParameter2[63] += *(_QWORD *)(v10 + 128);
  }
  OutpPacketCopyBouncePagesToMdl((ULONG_PTR)BugCheckParameter2);
  KeAcquireSpinLockAtDpcLevel(BugCheckParameter2 + 32);
  v12 = *(_DWORD *)(v10 + 28);
  if ( v12 != 0 )
  {
    LODWORD(v33[1]) = 0;
    v33[0] = 0;
    if ( v12 >= *((_DWORD *)BugCheckParameter2 + 180) )
    {
      v31 = (struct _RTL_AVL_TABLE *)BugCheckParameter2[94];
      LODWORD(v33[0]) = v12;
      RtlDeleteElementGenericTableAvl(v31, v33);
    }
    else
    {
      v13 = (signed __int64 *)BugCheckParameter2[89];
      v14 = v12;
      _m_prefetchw(v13);
      v15 = *v13;
      do
      {
        v13[v14] = v15;
        v16 = v15;
        v15 = _InterlockedCompareExchange64(v13, v14, v15);
      }
      while ( v15 != v16 );
    }
    *(_DWORD *)(v10 + 28) = 0;
  }
  if ( *(_BYTE *)(v10 + 61) == 1 && *(_QWORD *)(v10 + 80) != 0 )
  {
    KmclpFreeBounceList(*BugCheckParameter2);
    *(_QWORD *)(v10 + 80) = 0;
  }
  *(_DWORD *)(v10 + 24) = 4;
  KeReleaseSpinLockFromDpcLevel(BugCheckParameter2 + 32);
  *(_QWORD *)(v10 + 184) = v10 + 176;
  *(_QWORD *)(v10 + 176) = v10 + 176;
  v17 = *a5;
  *(_QWORD *)(v10 + 208) = a2;
  *(_DWORD *)(v10 + 220) = a4;
  v18 = a4 - a3;
  *(_OWORD *)(v10 + 192) = v17;
  *(_DWORD *)(v10 + 216) = a3;
  v19 = *(_DWORD *)(v10 + 112);
  if ( v18 <= v19 )
    v9 = v18;
  v20 = *(_BYTE *)(v10 + 62) | 2;
  if ( v18 > v19 )
    v20 = *(_BYTE *)(v10 + 62) & 0xFD;
  *(_BYTE *)(v10 + 62) = v20;
  *(_DWORD *)(v10 + 116) = v9;
  *a6 = v11;
  return v10;
}

// ==================== 0x1400080c0: OutpPacketCopyBouncePagesToMdl ====================
void __fastcall OutpPacketCopyBouncePagesToMdl(KSPIN_LOCK *BugCheckParameter2, __int64 a2, char a3)
{
  unsigned int v5; // esi
  ULONG ByteCount; // ebp
  _QWORD *v7; // rdi
  char v8; // al
  struct _MDL *v10; // rbx
  unsigned int ByteOffset; // r12d
  CSHORT MdlFlags; // ax
  char *MappedSystemVa; // r15
  char *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdi
  char *v17; // rdi
  unsigned int v18; // ebx
  unsigned int v19; // ebp
  __int64 v20; // rsi
  KIRQL v21; // al
  struct _MDL *v22; // r15
  void *v23; // rbp
  PVOID v24; // rax
  const void *v25; // rdx
  void *v26; // rcx
  KSPIN_LOCK v27; // rbp
  void *v28; // rcx
  char v29; // [rsp+30h] [rbp-88h]
  ULONG v30; // [rsp+34h] [rbp-84h]
  unsigned int v31; // [rsp+38h] [rbp-80h]
  ULONG v32; // [rsp+3Ch] [rbp-7Ch]
  char *VirtualAddress; // [rsp+40h] [rbp-78h]
  char *v34; // [rsp+48h] [rbp-70h]
  struct _MDL *SourceMdl; // [rsp+50h] [rbp-68h]
  _QWORD *v36; // [rsp+58h] [rbp-60h]
  __int64 *v37; // [rsp+60h] [rbp-58h]
  char *v38; // [rsp+68h] [rbp-50h]
  char *v39; // [rsp+70h] [rbp-48h]
  char v40; // [rsp+C8h] [rbp+10h]
  KIRQL v41; // [rsp+D8h] [rbp+20h]

  v41 = 0;
  v5 = 0;
  v40 = 0;
  ByteCount = 0;
  v31 = 0;
  v32 = 0;
  if ( *(_BYTE *)(a2 + 61) == 1 )
  {
    v7 = *(_QWORD **)(a2 + 80);
    v36 = v7;
    if ( v7 != nullptr )
    {
      v8 = *(_BYTE *)(a2 + 62);
      if ( a3 != 0 ? (v8 & 0x20) == 0 : (v8 & 0x10) == 0 )
      {
        if ( (*(_DWORD *)(a2 + 72) != 0 || *(_DWORD *)(a2 + 76) != 0 || (v8 & 1) != 0)
          && (v31 = *(_DWORD *)(a2 + 72), v5 = v31, (v8 & 1) != 0) )
        {
          ByteCount = *(_DWORD *)(a2 + 76);
          v32 = ByteCount;
        }
        else
        {
          v36 = *(_QWORD **)(a2 + 80);
        }
        v10 = *(struct _MDL **)(a2 + 64);
        SourceMdl = v10;
        while ( 1 )
        {
          ByteOffset = v10->ByteOffset;
          VirtualAddress = (char *)v10->StartVa + ByteOffset;
          MdlFlags = v10->MdlFlags;
          v29 = MdlFlags & 1;
          if ( (MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)v10->MappedSystemVa;
            v34 = MappedSystemVa;
          }
          else
          {
            v14 = (char *)MmMapLockedPagesSpecifyCache(
                            v10,
                            0,
                            MmCached,
                            nullptr,
                            0,
                            ExDefaultMdlProtection | 0x40000020u);
            ByteOffset = v10->ByteOffset;
            MappedSystemVa = v14;
            v34 = v14;
          }
          v38 = MappedSystemVa;
          v39 = MappedSystemVa;
          if ( ByteCount != 0 )
            v32 = 0;
          else
            ByteCount = v10->ByteCount;
          v15 = v7[2];
          v30 = ByteCount;
          v37 = (__int64 *)v15;
          if ( (_QWORD *)v15 != v7 + 2 )
          {
            do
            {
              v16 = *(_QWORD *)(v15 + 32);
              if ( ByteOffset != 0 && a3 == 0 )
                memset(*(void **)(v15 + 32), 0, ByteOffset);
              v17 = (char *)(ByteOffset + v16);
              v18 = 4096 - ByteOffset;
              ByteOffset = 0;
              if ( v5 != 0 )
              {
                v19 = v5;
                if ( v5 > v18 )
                  v19 = v18;
                if ( a3 == 0 )
                  memset(v17, 0, v19);
                VirtualAddress += v19;
                v18 -= v19;
                MappedSystemVa += v19;
                ByteOffset = -v19;
                v34 = MappedSystemVa;
                v17 += v19;
                v31 -= v19;
                ByteCount = v30;
              }
              v20 = ByteCount;
              if ( ByteCount > v18 )
                v20 = v18;
              if ( (_DWORD)v20 != 0 )
              {
                if ( v38 != nullptr )
                {
                  v24 = MappedSystemVa;
                }
                else
                {
                  if ( a3 != 0 )
                  {
                    v22 = (struct _MDL *)BugCheckParameter2[96];
                    v23 = (void *)BugCheckParameter2[95];
                  }
                  else
                  {
                    v21 = KeAcquireSpinLockRaiseToDpc(BugCheckParameter2 + 32);
                    v22 = (struct _MDL *)BugCheckParameter2[82];
                    v23 = (void *)BugCheckParameter2[81];
                    v41 = v21;
                    v40 = 1;
                  }
                  v22->Next = nullptr;
                  v22->MdlFlags = 0;
                  v22->StartVa = nullptr;
                  v22->ByteOffset = 0;
                  v22->Size = 8 * (((unsigned __int64)(v20 + 4095) >> 12) + 6);
                  v22->ByteCount = v20;
                  IoBuildPartialMdl(SourceMdl, v22, VirtualAddress, v20);
                  v24 = MmMapLockedPagesWithReservedMapping(v23, 0x636D6B56u, v22, MmCached);
                  if ( v24 == nullptr )
                    KeBugCheckEx(0x53495650u, 0x362u, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v23, 0);
                  MappedSystemVa = v34;
                  ByteCount = v30;
                }
                if ( a3 != 0 )
                {
                  v25 = v17;
                  v26 = v24;
                }
                else
                {
                  v25 = v24;
                  v26 = v17;
                }
                memmove(v26, v25, (unsigned int)v20);
                if ( v39 == nullptr )
                {
                  if ( a3 != 0 )
                  {
                    v27 = BugCheckParameter2[96];
                    v28 = (void *)BugCheckParameter2[95];
                  }
                  else
                  {
                    v27 = BugCheckParameter2[82];
                    v28 = (void *)BugCheckParameter2[81];
                  }
                  MmUnmapReservedMapping(v28, 0x636D6B56u, (PMDL)v27);
                  if ( (*(_BYTE *)(v27 + 10) & 0x20) != 0 )
                    MmUnmapLockedPages(*(PVOID *)(v27 + 24), (PMDL)v27);
                  if ( v40 != 0 )
                  {
                    KeReleaseSpinLock(BugCheckParameter2 + 32, v41);
                    v40 = 0;
                  }
                  ByteCount = v30;
                }
                v18 -= v20;
                v17 += (unsigned int)v20;
                VirtualAddress += (unsigned int)v20;
                MappedSystemVa += (unsigned int)v20;
                ByteCount -= v20;
                v34 = MappedSystemVa;
                v30 = ByteCount;
              }
              if ( v18 != 0 && a3 == 0 )
                memset(v17, 0, v18);
              v7 = v36;
              v5 = v31;
              v15 = *v37;
              v37 = (__int64 *)v15;
            }
            while ( (_QWORD *)v15 != v36 + 2 );
            v10 = SourceMdl;
          }
          if ( v29 == 0 && (v10->MdlFlags & 1) != 0 )
            MmUnmapLockedPages(v10->MappedSystemVa, v10);
          v7 = (_QWORD *)*v7;
          v10 = v10->Next;
          v36 = v7;
          SourceMdl = v10;
          if ( v7 == nullptr )
            break;
          v5 = v31;
          ByteCount = v32;
        }
      }
    }
  }
}

// ==================== 0x140008510: InpBuildDeferredDataPacket ====================
__int64 __fastcall InpBuildDeferredDataPacket(
        __int64 *a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v10; // r13
  unsigned int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // r15d
  unsigned int v14; // r9d
  unsigned int v15; // r12d
  unsigned int v16; // ecx
  unsigned int v17; // esi
  unsigned int v18; // eax
  char *v19; // rax
  unsigned int v21; // r9d
  int v22; // edx
  _OWORD *v23; // [rsp+30h] [rbp-48h]
  unsigned int v24; // [rsp+80h] [rbp+8h]
  int v25; // [rsp+98h] [rbp+20h]
  unsigned int v26; // [rsp+A0h] [rbp+28h]

  v10 = a3;
  v11 = a5 - a4;
  v12 = *a1;
  if ( v11 > *(_DWORD *)(*a1 + 1736) )
  {
    if ( *((_DWORD *)a1 + 274) != 0 )
    {
      *((_DWORD *)a1 + 351) = 1;
      *((_DWORD *)a1 + 350) = 0;
      if ( (unsigned int)dword_140021050 > 2 )
        VmbusTraceErrorQueueFailed(
          (unsigned int)"InpBuildDeferredDataPacket",
          929,
          v12 + 1772,
          *(unsigned __int16 *)(v12 + 3216),
          (__int64)"InFailedMalformedPacket",
          (__int64)"InFailedPacketBuild");
    }
    return 11;
  }
  if ( a2 != 9 )
  {
    v13 = 0;
    v14 = 0;
    goto LABEL_4;
  }
  if ( a4 < 0x18 )
  {
    if ( *((_DWORD *)a1 + 274) == 0 )
      return 11;
    *((_DWORD *)a1 + 350) = 1;
    *((_DWORD *)a1 + 351) = 1;
    if ( (unsigned int)dword_140021050 <= 2 )
      return 11;
    v22 = 946;
    goto LABEL_25;
  }
  v13 = *(_DWORD *)(a3 + 20);
  v21 = a4 - 24;
  if ( v13 == 0 || v13 > v21 >> 3 )
  {
    if ( *((_DWORD *)a1 + 274) == 0 )
      return 11;
    *((_DWORD *)a1 + 350) = 1;
    *((_DWORD *)a1 + 351) = 1;
    if ( (unsigned int)dword_140021050 <= 2 )
      return 11;
    v12 = *a1;
    v22 = 962;
LABEL_25:
    VmbusTraceErrorQueueFailed(
      (unsigned int)"InpBuildDeferredDataPacket",
      v22,
      v12 + 1772,
      *(unsigned __int16 *)(v12 + 3216),
      (__int64)"InFailedMalformedGPAPacket",
      (__int64)"InFailedPacketBuild");
    return 11;
  }
  v14 = (v21 - 8 * v13) >> 3;
LABEL_4:
  if ( a7 != 0 )
    a3 = a7;
  v26 = v14;
  v23 = (_OWORD *)a3;
  v24 = (8 * (v14 + 6 * v13) + 15) & 0xFFFFFFF0;
  v15 = (a5 + 15) & 0xFFFFFFF0;
  v25 = 16 * v13;
  v16 = v15 + 16 * v13 + *((_DWORD *)a1 + 348) + v24;
  v17 = v16 + 160;
  if ( (*(_BYTE *)(a3 + 6) & 1) != 0 )
  {
    v18 = *((_DWORD *)a1 + 363);
    if ( *((_BYTE *)a1 + 1203) == 0 )
    {
      if ( v16 >= v18 )
        goto LABEL_9;
      v18 -= v16;
    }
    v17 += v18;
  }
LABEL_9:
  if ( v17 > *((_DWORD *)a1 + 362) )
  {
    if ( *((_DWORD *)a1 + 274) != 0 )
    {
      *((_DWORD *)a1 + 350) = 0;
      *((_DWORD *)a1 + 351) = 1;
      if ( (unsigned int)dword_140021050 > 2 )
        VmbusTraceErrorQueueFailed(
          (unsigned int)"InpAllocatePacket",
          449,
          *a1 + 1772,
          *(unsigned __int16 *)(*a1 + 3216),
          (__int64)"InFailedMalformedPacket",
          (__int64)"InFailedPacketBuild");
    }
    return 11;
  }
  else
  {
    v19 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1[180]
                                                                           + 64
                                                                           + ((unsigned __int64)(v17 - 1) >> 10 << 7)));
    if ( v19 != nullptr )
    {
      v19[16] = 0;
    }
    else
    {
      v19 = (char *)_InterlockedExchange64(a1 + 183, 0);
      if ( v19 == nullptr )
        return 6;
      v19[16] = 1;
    }
    a1[173] += *((_DWORD *)v19 + 2) - v17;
    *((_DWORD *)v19 + 3) = v17;
    *((_DWORD *)v19 + 15) = v15 + v25;
    *((_DWORD *)v19 + 16) = v24 + v15 + v25;
    *(_QWORD *)v19 = a1;
    *((_DWORD *)v19 + 10) = 0;
    *((_QWORD *)v19 + 6) = 0;
    *((_DWORD *)v19 + 14) = v15;
    *((_DWORD *)v19 + 21) = *((_DWORD *)a1 + 348);
    *((_QWORD *)v19 + 9) = 0;
    v19[17] = 0;
    *((_QWORD *)v19 + 11) = 0;
    *((_QWORD *)v19 + 12) = 0;
    *(_OWORD *)(v19 + 120) = *v23;
    *((_QWORD *)v19 + 14) = v19 + 104;
    *((_QWORD *)v19 + 13) = v19 + 104;
    *((_DWORD *)v19 + 38) = v26;
    *((_DWORD *)v19 + 36) = a5;
    *((_QWORD *)v19 + 17) = v10;
    *((_DWORD *)v19 + 37) = a4;
    *((_DWORD *)v19 + 39) = v13;
    ++*((_DWORD *)a1 + 328);
    *a6 = v19;
    return 1;
  }
}

// ==================== 0x1400088b0: PkpValidatePointer ====================
bool __fastcall PkpValidatePointer(unsigned int a1, unsigned int a2)
{
  return a2 < a1 && (a2 & 7) == 0;
}

// ==================== 0x1400088d0: InpBuildDataPacketComplete ====================
__int64 __fastcall InpBuildDataPacketComplete(_DWORD *a1, __int64 a2)
{
  __int64 v5; // rax
  unsigned int *v6; // r11
  __int64 v7; // r9
  unsigned __int64 v8; // r13
  unsigned int v9; // r14d
  __int64 v10; // r15
  unsigned int v11; // r12d
  __int64 v12; // r8
  char *v13; // r10
  unsigned int v14; // esi
  unsigned int v15; // ebp
  signed int v16; // eax
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // ecx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  char *v22; // rcx
  char *v23; // rdx
  __int64 v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r10

  memset(
    (void *)(*(unsigned int *)(a2 + 40) + a2 + 56),
    0,
    (unsigned int)(*(_DWORD *)(a2 - 96) - *(_DWORD *)(a2 + 40) - 160));
  if ( *(_WORD *)(a2 + 16) == 9 )
  {
    v5 = *(unsigned int *)(a2 - 44);
    v6 = (unsigned int *)(a2 + 80);
    v7 = *(unsigned int *)(a2 + 52);
    v8 = v5 + a2 + 56;
    v9 = *(_DWORD *)(a2 - 40) - v5;
    v10 = a2 + *(unsigned int *)(a2 - 48) + 56LL;
    v11 = *(_DWORD *)(a2 + 44) - 24;
    v12 = 0;
    v13 = (char *)(a2 + 80);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      if ( v15 >= (unsigned int)v7 )
      {
        v26 = v8;
        while ( (unsigned int)v12 < (unsigned int)v7 )
        {
          v25 = ((v6[1] & 0xFFF) + (unsigned __int64)*v6 + 4095) >> 12;
          if ( (unsigned int)v25 > 0xFFFFF )
            break;
          *(_QWORD *)(v10 + 8 * v7 + 8 * v12) = v26;
          v6 += 2 * (unsigned int)v25 + 2;
          v26 += 8LL * (unsigned int)v25 + 48;
          if ( v9 != 0 && v26 > v8 + v9 )
            break;
          v12 = (unsigned int)(v12 + 1);
        }
        *(_DWORD *)(a2 - 32) = v14;
        *(_DWORD *)(a2 - 28) = v7;
        *(_DWORD *)(a2 + 76) = v7;
        goto LABEL_2;
      }
      if ( v16 < 0 )
        break;
      v17 = (unsigned __int64)v6 + v11 - (_QWORD)v13;
      if ( v17 < 8 )
        break;
      v18 = *(unsigned int *)v13;
      if ( (_DWORD)v18 == 0 )
        break;
      v19 = *((_DWORD *)v13 + 1);
      if ( v19 >= 0x1000 )
        break;
      v20 = (v18 + (unsigned __int64)(v19 & 0xFFF) + 4095) >> 12;
      if ( (unsigned int)v20 > 0xFFFFF )
        break;
      if ( v14 + (unsigned int)v20 < v14 )
        break;
      v14 += v20;
      v21 = 8LL * (unsigned int)v20 + 8;
      if ( v21 > v17 )
        break;
      if ( v10 != 0 )
        *(_QWORD *)(v10 + 8LL * v15) = v13;
      v22 = &v13[v21];
      v23 = v13;
      v24 = -1;
      if ( v22 >= v13 )
        v24 = (__int64)v22;
      v13 = (char *)v24;
      v16 = v22 < v23 ? 0xC0000095 : 0;
      ++v15;
    }
    if ( a1[274] != 0 )
    {
      a1[350] = 1;
      a1[351] = 2;
      if ( (unsigned int)dword_140021050 > 2 )
        VmbusTraceErrorQueueFailed(
          (unsigned int)"InpBuildDataPacketComplete",
          876,
          *(_QWORD *)a1 + 1772,
          *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
          (__int64)"InFailedMalformedGPAPacket",
          (__int64)"InFailedPacketPostProcess");
    }
    return 11;
  }
  else
  {
LABEL_2:
    *(_BYTE *)(a2 - 88) = *(_BYTE *)(a2 - 88) & 0xFB | (4 * (*(_BYTE *)(a2 + 22) & 1));
    return 1;
  }
}

// ==================== 0x140008b30: VmbChannelSetPollingMode ====================
__int64 __fastcall VmbChannelSetPollingMode(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 2296) & 0x20) != 0 )
    return InSetPollingMode();
  *(_BYTE *)(a1 + 1204) = a2;
  return result;
}

// ==================== 0x140008b60: InSetPollingMode ====================
void __fastcall InSetPollingMode(__int64 a1, char a2)
{
  KIRQL v4; // si
  __int64 v5; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( *(_BYTE *)(a1 + 1204) == a2 )
  {
LABEL_8:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), v4);
  }
  else
  {
    v5 = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 1204) = a2;
    *(_BYTE *)(v5 + 2297) = a2;
    switch ( *(_DWORD *)(a1 + 1096) )
    {
      case 1:
        if ( a2 == 0 )
          goto LABEL_8;
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(a1 + 1208) = &Event;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), v4);
        KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
        return;
      case 2:
      case 4:
      case 5:
      case 6:
      case 7:
        *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL) = 1;
        if ( (unsigned int)dword_140021050 > 5 && (byte_140021060 & 1) != 0 && (qword_140021068 & 1) == qword_140021068 )
          VmbusTraceVerbInterruptMaskSet(
            (unsigned int)"InSetPollingMode",
            3797,
            *(_QWORD *)a1 + 1772,
            *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
            1);
        *(_DWORD *)(a1 + 1096) = 3;
        goto LABEL_8;
      case 3:
        if ( InpDisableInterruptMaskingAndPollLocked(a1) != 0 )
        {
          *(_DWORD *)(a1 + 1096) = 4;
          goto LABEL_8;
        }
        InpPrepareToQueueWorkerLocked(a1, 0, 0);
        InpReleaseLockAndPerformWork((KSPIN_LOCK *)a1, v4);
        break;
      default:
        goto LABEL_8;
    }
  }
}

// ==================== 0x140008d20: OutpAllocateHandle ====================
__int64 __fastcall OutpAllocateHandle(__int64 a1, signed __int64 a2)
{
  signed __int64 *v2; // r8
  signed __int64 v3; // rax
  __int64 v4; // rbx
  signed __int64 v5; // rtt

  v2 = *(signed __int64 **)(a1 + 712);
  _m_prefetchw(v2);
  v3 = *v2;
  do
  {
    if ( v3 == 0 )
    {
      LODWORD(v4) = 0;
      goto LABEL_8;
    }
    v4 = (unsigned int)v3;
    v5 = v3;
    v3 = _InterlockedCompareExchange64(v2, v2[(unsigned int)v3], v3);
  }
  while ( v5 != v3 );
  if ( (_DWORD)v4 != 0 )
  {
    v2[v4] = a2;
    *(_DWORD *)(a2 + 28) = v4;
    return (unsigned int)v4;
  }
LABEL_8:
  *(_DWORD *)(a1 + 264) = 4;
  OutpEnqueuePollingDpc(a1);
  return (unsigned int)v4;
}

// ==================== 0x140008d80: InpValidatePacket ====================
char __fastcall InpValidatePacket(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int v3; // eax

  v3 = 8 * *(__int16 *)(a1 + 2);
  if ( v3 < 0x10 || v3 > a2 )
    return 0;
  *a3 = v3;
  return 1;
}

// ==================== 0x140008db0: InpParseGpaDirectPacket ====================
char __fastcall InpParseGpaDirectPacket(unsigned int *a1, int a2, unsigned int a3)
{
  __int64 v3; // rax
  char *v4; // r12
  unsigned int *v5; // rdi
  int v6; // ebp
  unsigned int v7; // r15d
  __int64 v9; // r14
  char *v10; // rbx
  __int64 v11; // r9
  unsigned int v12; // esi
  unsigned int v13; // r11d
  signed int v14; // eax
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned __int64 v18; // rcx
  unsigned __int64 v20; // rcx
  char *v21; // rcx
  char *v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  char *v25; // r11

  v3 = a1[15];
  v4 = (char *)a1 + v3 + 160;
  v5 = a1 + 46;
  v6 = a1[16] - v3;
  v7 = a2 - 24;
  v9 = (__int64)a1 + a1[14] + 160;
  v10 = (char *)(a1 + 46);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  while ( v13 < a3 )
  {
    if ( v14 < 0 )
      return 0;
    v15 = (unsigned __int64)v5 + v7 - (_QWORD)v10;
    if ( v15 < 8 )
      return 0;
    v16 = *(unsigned int *)v10;
    if ( (_DWORD)v16 == 0 )
      return 0;
    v17 = *((_DWORD *)v10 + 1);
    if ( v17 >= 0x1000 )
      return 0;
    v18 = (v16 + (unsigned __int64)(v17 & 0xFFF) + 4095) >> 12;
    if ( (unsigned int)v18 > 0xFFFFF )
      return 0;
    if ( v12 + (unsigned int)v18 < v12 )
      return 0;
    v12 += v18;
    v20 = 8LL * (unsigned int)v18 + 8;
    if ( v20 > v15 )
      return 0;
    if ( v9 != 0 )
      *(_QWORD *)(v9 + 8LL * v13) = v10;
    v21 = &v10[v20];
    v22 = v10;
    v23 = -1;
    if ( v21 >= v10 )
      v23 = (__int64)v21;
    v10 = (char *)v23;
    v14 = v21 < v22 ? 0xC0000095 : 0;
    ++v13;
  }
  v25 = v4;
  while ( (unsigned int)v11 < a3 )
  {
    v24 = ((v5[1] & 0xFFF) + (unsigned __int64)*v5 + 4095) >> 12;
    if ( (unsigned int)v24 > 0xFFFFF )
      break;
    *(_QWORD *)(v9 + 8LL * a3 + 8 * v11) = v25;
    v5 += 2 * (unsigned int)v24 + 2;
    v25 += 8 * (unsigned int)v24 + 48;
    if ( v6 != 0 && v25 > &v4[v6] )
      break;
    v11 = (unsigned int)(v11 + 1);
  }
  a1[18] = v12;
  a1[19] = a3;
  a1[45] = a3;
  return 1;
}

// ==================== 0x140008f40: InpFreePacket ====================
void __fastcall InpFreePacket(__int64 a1, __int64 a2)
{
  int v3; // edx
  unsigned int *v4; // r9
  unsigned int v5; // eax
  unsigned __int64 v6; // rcx

  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    if ( a2 != *(_QWORD *)(a1 + 1456) )
    {
LABEL_4:
      ExFreePoolWithTag((PVOID)a2, 0x6E696B56u);
      return;
    }
    _InterlockedExchange64((volatile __int64 *)(a1 + 1464), a2);
  }
  else
  {
    v3 = *(_DWORD *)(a2 + 8);
    v4 = *(unsigned int **)(a1 + 1440);
    v5 = (unsigned int)(v3 - 1) >> 10;
    if ( v5 >= *v4 )
      goto LABEL_4;
    v6 = (unsigned __int64)v5 << 7;
    if ( v3 != *(unsigned int *)((char *)v4 + v6 + 108) )
      goto LABEL_4;
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)v4 + v6 + 64), (PVOID)a2);
  }
}

// ==================== 0x140008fc0: VmbChannelPacketShortLifetime ====================
void __fastcall VmbChannelPacketShortLifetime(__int64 *a1)
{
  __int64 v1; // rbx
  char v2; // al
  KIRQL v3; // si
  int v4; // edx
  bool v5; // zf
  char v6; // dl

  v1 = *a1;
  v2 = *((_BYTE *)a1 + 17);
  *((_BYTE *)a1 + 17) = 1;
  if ( v2 == 0 )
  {
    if ( *(_DWORD *)(v1 + 1096) == 1
      && *(struct _KTHREAD **)(v1 + 1128) == KeGetCurrentThread()
      && ((unsigned int)KeIsExecutingDpc() == 0 || *(_BYTE *)(v1 + 1408) != 0) )
    {
      ++*(_DWORD *)(v1 + 1320);
    }
    else
    {
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1088));
      v4 = *(_DWORD *)(v1 + 1160) + 1;
      v5 = *(_DWORD *)(v1 + 1096) == 4;
      *(_DWORD *)(v1 + 1160) = v4;
      if ( v5 && *(_DWORD *)(v1 + 1320) + v4 == *(_DWORD *)(v1 + 1324) )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 88) + 8LL) = 1;
        if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
          VmbusTraceVerbInterruptMaskSet(
            (unsigned int)"InMarkPacketShortLifetime",
            2119,
            *(_QWORD *)v1 + 1772,
            *(unsigned __int16 *)(*(_QWORD *)v1 + 3216LL),
            v6);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1088), v3);
    }
  }
}

// ==================== 0x1400090e0: VmbChannelPacketGetExternalData ====================
__int64 __fastcall VmbChannelPacketGetExternalData(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v3; // rax
  _QWORD *v7; // r14
  __int64 v8; // rbp
  int v9; // r9d
  __int64 v10; // r8
  _QWORD *v11; // rsi
  unsigned int v12; // ecx
  __int64 result; // rax
  __int64 *v14; // rdx
  _QWORD **v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rcx
  __int64 v18; // rax

  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 != 0 )
  {
    *a3 = v3;
    return 0;
  }
  v7 = *(_QWORD **)a1;
  if ( *(_BYTE *)(**(_QWORD **)a1 + 1728LL) == 0 )
    return 3221225860LL;
  v8 = *(unsigned int *)(a1 + 76);
  if ( (_DWORD)v8 != 0 )
  {
    if ( KeGetCurrentIrql() <= *((_BYTE *)v7 + 1432) )
    {
      if ( (a2 & 1) != 0 )
      {
        v9 = 1;
      }
      else
      {
        v9 = 2;
        if ( (*(_BYTE *)(a1 + 16) & 0x10) != 0 )
          v9 = 4;
      }
      v10 = *(unsigned int *)(a1 + 56);
      *(_DWORD *)(a1 + 68) = v9;
      *(_QWORD *)(v7[178] + 8LL) = a1;
      v11 = (_QWORD *)(a1 + v10 + 160 + 8 * v8);
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 (__fastcall *)()))(*v7 + 2544LL))(
              *(_QWORD *)(*v7 + 2320LL),
              v7[178] + 16LL,
              InpMapPacketMdlComplete);
      if ( v12 == 0 )
      {
        if ( (unsigned int)v8 > 1 )
        {
          v14 = v11 + 1;
          v15 = (_QWORD **)v11;
          v16 = (unsigned int)(v8 - 1);
          do
          {
            v17 = *v15++;
            v18 = *v14++;
            *v17 = v18;
            --v16;
          }
          while ( v16 != 0 );
        }
        *(_QWORD *)(a1 + 48) = *v11;
        goto LABEL_11;
      }
      if ( v12 == -1073741608 )
        v12 = 0xC0000148;
      if ( v12 == 259 )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 1412LL) = 1;
        return 259;
      }
      if ( v12 != -1073741496 )
        return v12;
    }
    *(_DWORD *)(*(_QWORD *)a1 + 1412LL) = 3;
    return 259;
  }
LABEL_11:
  result = 0;
  *a3 = *(_QWORD *)(a1 + 48);
  return result;
}

// ==================== 0x140009290: VmbPacketGetInlinePacketContextPointer ====================
__int64 __fastcall VmbPacketGetInlinePacketContextPointer(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  return *(_QWORD *)(a1 + 40);
}

// ==================== 0x1400092b0: DvFreeHandleEntry ====================
char __fastcall DvFreeHandleEntry(__int64 a1, unsigned int a2)
{
  signed __int64 *v2; // rcx
  signed __int64 v3; // rax
  signed __int64 v4; // r8
  struct _RTL_AVL_TABLE *v5; // rcx
  unsigned int Buffer; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+24h] [rbp-14h]

  v8 = 0;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
  {
    v5 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
    Buffer = a2;
    LOBYTE(v3) = RtlDeleteElementGenericTableAvl(v5, &Buffer);
  }
  else
  {
    v2 = *(signed __int64 **)a1;
    _m_prefetchw(v2);
    v3 = *v2;
    do
    {
      v2[a2] = v3;
      v4 = v3;
      v3 = _InterlockedCompareExchange64(v2, a2, v3);
    }
    while ( v3 != v4 );
  }
  return v3;
}

// ==================== 0x140009310: InpPacketFreedLocked ====================
char __fastcall InpPacketFreedLocked(__int64 a1, unsigned int a2)
{
  int v3; // eax

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1144));
  *(_QWORD *)(a1 + 1168) += a2;
  v3 = *(_DWORD *)(a1 + 1096) - 1;
  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    *(_BYTE *)(a1 + 1120) |= 2u;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 1096) - 5;
    if ( *(_DWORD *)(a1 + 1096) == 5 )
    {
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0 )
        VmbusTraceInfoQuotaExceeded(
          (unsigned int)"InpPacketFreedLocked",
          2147,
          *(_QWORD *)a1 + 1772,
          *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
          0);
    }
    else if ( *(_DWORD *)(a1 + 1096) != 6 )
    {
      return v3;
    }
    LOBYTE(v3) = InpPrepareToQueueWorkerLocked(a1, 0, 0);
  }
  return v3;
}

// ==================== 0x1400093b0: OutCompletePacketToClient ====================
__int64 __fastcall OutCompletePacketToClient(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v3; // zf
  __int64 v4; // r10
  __int64 (__fastcall *v5)(__int64, __int64, __int64, _QWORD); // rax

  v3 = (*(_BYTE *)(a1 + 62) & 0x40) == 0;
  v4 = *(_QWORD *)(a1 + 104);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(a1 + 88);
  *(_DWORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 61) = 0;
  *(_DWORD *)(a1 + 116) = a3;
  if ( v3 )
    return v5(a1, a2, v4, a3);
  else
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, unsigned int))v5)(
             a1,
             *(_QWORD *)(a1 + 96),
             (unsigned int)a2,
             v4,
             a3);
}

// ==================== 0x140009410: VmbPacketSetCompletionRoutineEx ====================
__int64 __fastcall VmbPacketSetCompletionRoutineEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (unsigned int)result > 4 )
    __fastfail(5u);
  *(_BYTE *)(a1 + 62) |= 0x40u;
  *(_QWORD *)(a1 + 88) = a3;
  *(_QWORD *)(a1 + 96) = a2;
  return result;
}

// ==================== 0x140009440: OutPollQueue ====================
void __fastcall OutPollQueue(__int64 a1, char a2)
{
  KIRQL v3; // si

  if ( a2 != 0 || *(_DWORD *)(a1 + 200) != 0 && (unsigned __int8)PkIsOutgoingRingFull(a1 + 64) == 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 256));
    if ( *(_DWORD *)(a1 + 264) == 2 )
    {
      OutpEnqueuePollingDpc(a1);
      if ( KeCancelTimer((PKTIMER)(a1 + 840)) != 0 )
        --*(_DWORD *)(a1 + 1032);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 256), v3);
  }
}

// ==================== 0x1400094f0: DvpPushFreeEntries ====================
signed __int64 __fastcall DvpPushFreeEntries(signed __int64 *a1, unsigned int a2, signed __int64 *a3)
{
  signed __int64 result; // rax
  signed __int64 v4; // r9

  _m_prefetchw(a1);
  result = *a1;
  do
  {
    *a3 = result;
    v4 = result;
    result = _InterlockedCompareExchange64(a1, a2, result);
  }
  while ( result != v4 );
  return result;
}

// ==================== 0x140009510: InpUnmapPacketMdl ====================
__int64 __fastcall InpUnmapPacketMdl(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  __int64 result; // rax

  v2 = *(unsigned int *)(a2 + 76);
  v4 = *(unsigned int *)(a2 + 56) + a2 + 160;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1 + 2552LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 2320LL),
             v4,
             v4 + 8 * v2);
  if ( (int)result >= 0 )
    *(_QWORD *)(a2 + 48) = 0;
  return result;
}

// ==================== 0x140009570: VmbPacketGetChannel ====================
__int64 __fastcall VmbPacketGetChannel(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  return **(_QWORD **)(a1 + 16);
}

// ==================== 0x140009590: OutpPacketNeedsIsolation ====================
bool __fastcall OutpPacketNeedsIsolation(__int64 a1, __int64 a2)
{
  return *(_BYTE *)(a2 + 61) == 1
      && *(_BYTE *)(*(_QWORD *)a1 + 2777LL) != 0
      && (*(_DWORD *)(a2 + 24) != 2 || *(_QWORD *)(a2 + 80) == 0);
}

// ==================== 0x1400095c0: VmbChannelPacketEnableDeferredPause ====================
void __fastcall VmbChannelPacketEnableDeferredPause(__int64 *a1)
{
  __int64 v1; // rdi
  KIRQL v3; // al
  _QWORD *v4; // r8
  _QWORD *v5; // rcx

  v1 = *a1;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*a1 + 1088));
  v4 = *(_QWORD **)(v1 + 1112);
  v5 = a1 + 3;
  if ( *v4 != v1 + 1104 )
    __fastfail(3u);
  *v5 = v1 + 1104;
  a1[4] = (__int64)v4;
  *v4 = v5;
  *(_QWORD *)(v1 + 1112) = v5;
  ++*(_DWORD *)(v1 + 1152);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1088), v3);
  *((_BYTE *)a1 + 16) |= 0x10u;
}

// ==================== 0x140009650: VmbChannelGetPointer ====================
__int64 __fastcall VmbChannelGetPointer(__int64 a1)
{
  return *(_QWORD *)(a1 + 2304);
}

// ==================== 0x140009660: VmbChannelPacketGetClientContext ====================
__int64 __fastcall VmbChannelPacketGetClientContext(__int64 a1)
{
  return a1 + *(unsigned int *)(a1 + 64) + 160LL;
}

// ==================== 0x140009674: InpPostProcessMappedMdl ====================
_QWORD *__fastcall InpPostProcessMappedMdl(__int64 a1, _QWORD *a2, unsigned int a3)
{
  _QWORD *result; // rax
  __int64 *v5; // r10
  _QWORD **v6; // r11
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rax

  if ( a3 > 1 )
  {
    v5 = a2 + 1;
    v6 = (_QWORD **)a2;
    v7 = a3 - 1;
    do
    {
      v8 = *v6++;
      v9 = *v5++;
      *v8 = v9;
      --v7;
    }
    while ( v7 != 0 );
  }
  result = (_QWORD *)*a2;
  *(_QWORD *)(a1 + 48) = *a2;
  return result;
}

// ==================== 0x1400096b0: KmclpVmbusManualIsr ====================
char __fastcall KmclpVmbusManualIsr(__int64 a1)
{
  unsigned __int8 (*v1)(void); // rax

  v1 = *(unsigned __int8 (**)(void))(a1 + 2128);
  ++*(_QWORD *)(a1 + 1664);
  if ( v1() != 0 )
    return 1;
  ++*(_DWORD *)(a1 + 1680);
  return 0;
}

// ==================== 0x1400096f0: VmbChannelEnable ====================
__int64 __fastcall VmbChannelEnable(_BYTE *DeferredContext, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // r8
  unsigned int VmbusAndUnlock; // ebp
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // eax
  _BYTE *v11; // rcx
  int v12; // esi
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  BOOL v15; // [rsp+28h] [rbp-20h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    v15 = (DeferredContext[2296] & 4) != 0;
    WPP_SF_qLd_guid__guid_(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)DeferredContext + 1756,
      v15,
      (_DWORD)DeferredContext,
      *((_DWORD *)DeferredContext + 550),
      v15,
      (__int64)(DeferredContext + 1756),
      (__int64)(DeferredContext + 1772));
  }
  if ( *((_DWORD *)DeferredContext + 550) != 12 )
  {
    if ( DeferredContext[1729] != 0 )
    {
      if ( DeferredContext[1798] != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->AttachedDevice,
            12,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            DeferredContext);
        }
        return 3221225485LL;
      }
    }
    else
    {
      a3 = *((unsigned int *)DeferredContext + 434);
      if ( (_DWORD)a3 == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(
            WPP_GLOBAL_Control->AttachedDevice,
            11,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            DeferredContext,
            0);
        }
        return 3221225485LL;
      }
    }
    if ( *((_DWORD *)DeferredContext + 436) == 0 )
      *((_DWORD *)DeferredContext + 436) = 1;
    if ( *((_DWORD *)DeferredContext + 447) == 0 )
      *((_DWORD *)DeferredContext + 447) = 1;
    if ( *((_QWORD *)DeferredContext + 226) != 0
      || *((_DWORD *)DeferredContext + 454) != 0
      || *((_DWORD *)DeferredContext + 455) != 0 )
    {
      a3 = *((_QWORD *)DeferredContext + 244);
      if ( a3 != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_q_guid_q(
            WPP_GLOBAL_Control->AttachedDevice,
            13,
            a3,
            (_DWORD)DeferredContext,
            (__int64)(DeferredContext + 1808));
        }
        return 3221225485LL;
      }
    }
    if ( DeferredContext[1793] != 0
      && (*((_DWORD *)DeferredContext + 452) != 0
       || *((_DWORD *)DeferredContext + 453) != 0
       || *((_DWORD *)DeferredContext + 454) != 0
       || *((_DWORD *)DeferredContext + 455) != 0
       || *((_QWORD *)DeferredContext + 244) != 0) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_q_guid_q(
          WPP_GLOBAL_Control->AttachedDevice,
          14,
          (_DWORD)DeferredContext + 1808,
          (_DWORD)DeferredContext,
          (__int64)(DeferredContext + 1808));
      }
      return 3221225485LL;
    }
    if ( DeferredContext[1729] == 0 && (DeferredContext[2296] & 0x20) == 0 )
    {
      v12 = InInitializeQueue(DeferredContext);
      if ( v12 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return (unsigned int)v12;
        }
        v14 = 15;
LABEL_74:
        WPP_SF_qd(v13->AttachedDevice, v14, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, DeferredContext, v12);
        return (unsigned int)v12;
      }
      v12 = OutInitializeQueue(DeferredContext);
      if ( v12 < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return (unsigned int)v12;
        }
        v14 = 16;
        goto LABEL_74;
      }
      DeferredContext[2296] |= 0x20u;
    }
    v4 = *((_QWORD *)DeferredContext + 387);
    if ( v4 != 0 )
    {
      KmclLockChannel(*((_QWORD *)DeferredContext + 387));
      KmclLockChannel(DeferredContext);
      v9 = *(unsigned int *)(v4 + 2200);
      if ( (unsigned int)v9 > 0xA || (v10 = 1744, !_bittest(&v10, (unsigned __int8)v9)) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qLqd(
            WPP_GLOBAL_Control->AttachedDevice,
            v9,
            v8,
            DeferredContext,
            *((_DWORD *)DeferredContext + 550),
            v4,
            *(_DWORD *)(v4 + 2200));
        }
        KmclUnlockChannel(DeferredContext);
        v11 = (_BYTE *)v4;
LABEL_38:
        KmclUnlockChannel(v11);
        return 3221225860LL;
      }
      KmclUnlockChannel(v4);
    }
    else
    {
      if ( DeferredContext[3104] != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 18, a3, DeferredContext, *((_DWORD *)DeferredContext + 550));
        }
        return 3221225860LL;
      }
      KmclLockChannel(DeferredContext);
    }
    v5 = *((unsigned int *)DeferredContext + 550);
    if ( (_DWORD)v5 == 0 && (DeferredContext[2296] & 4) == 0 )
    {
      if ( DeferredContext[1728] != 0 )
      {
        VmbusAndUnlock = KmclpServerOfferChannel((ULONG_PTR)DeferredContext);
        KmclUnlockChannel(DeferredContext);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qqd(
            WPP_GLOBAL_Control->AttachedDevice,
            20,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            DeferredContext,
            v4,
            VmbusAndUnlock);
        }
        if ( v4 != 0 )
        {
          KmclLockChannel(v4);
          if ( (unsigned int)(*(_DWORD *)(v4 + 2200) - 6) <= 1 )
          {
            KmclLockChannel(DeferredContext);
            KmclUnlockChannel(v4);
            KmclpStartChannelAndUnlock(DeferredContext);
          }
          else
          {
            KmclUnlockChannel(v4);
          }
        }
      }
      else
      {
        VmbusAndUnlock = KmclpClientFindVmbusAndUnlock(DeferredContext);
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          return VmbusAndUnlock;
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          WPP_SF_qd(
            WPP_GLOBAL_Control->AttachedDevice,
            21,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            DeferredContext,
            VmbusAndUnlock);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qd(
          WPP_GLOBAL_Control->AttachedDevice,
          22,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          DeferredContext,
          VmbusAndUnlock);
      }
      return VmbusAndUnlock;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 19, v5, DeferredContext, v5, (DeferredContext[2296] & 4) != 0);
    }
    v11 = DeferredContext;
    goto LABEL_38;
  }
  if ( DeferredContext[2024] != 0 )
    (*((void (__fastcall **)(_BYTE *, _QWORD))DeferredContext + 256))(
      DeferredContext,
      *((_QWORD *)DeferredContext + 255));
  else
    (*((void (__fastcall **)(_BYTE *))DeferredContext + 255))(DeferredContext);
  return 0;
}

// ==================== 0x140009d44: KmclLockChannel ====================
void __fastcall KmclLockChannel(struct _FAST_MUTEX *a1)
{
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe(a1 + 40);
}

// ==================== 0x140009d7c: KmclpClientFindVmbusAndUnlock ====================
__int64 __fastcall KmclpClientFindVmbusAndUnlock(unsigned __int16 *Context, __int64 a2, __int64 a3)
{
  void *v4; // rbp
  signed __int32 v5; // edi
  signed int v6; // edi
  __int64 v7; // rcx
  int v8; // r9d
  __m128i v9; // xmm1
  int v10; // eax
  __m128i v11; // xmm0
  int v12; // eax
  int v13; // edi
  PDEVICE_OBJECT LowerDeviceObject; // rax
  void **v16; // rsi
  __int64 v17; // r9
  NTSTATUS v18; // eax
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // rdx
  int Contexta; // [rsp+28h] [rbp-60h]
  int NotificationEntry; // [rsp+30h] [rbp-58h]
  __m128i v23; // [rsp+40h] [rbp-48h] BYREF
  __m128i v24; // [rsp+50h] [rbp-38h] BYREF
  __m128i v25; // [rsp+60h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 36, a3, Context, *((_DWORD *)Context + 550));
  }
  v4 = nullptr;
  *((_DWORD *)Context + 550) = 1;
  v5 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v6 = v5 % 0x18u;
  else
    v6 = v5 % -24;
  v7 = 3LL * v6;
  LOBYTE(Context[v7 + 1618]) = *((_BYTE *)Context + 2200);
  HIBYTE(Context[v7 + 1618]) = *((_BYTE *)Context + 2204);
  Context[v7 + 1619] = *((_DWORD *)Context + 554);
  Context[3 * v6 + 1620] = 1296;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v8 = Context[1608];
    v9 = *((__m128i *)Context + 168);
    NotificationEntry = *((_DWORD *)Context + 554);
    Contexta = *((_DWORD *)Context + 551);
    v10 = *((_DWORD *)Context + 550);
    v23 = *((__m128i *)Context + 169);
    v11 = *((__m128i *)Context + 170);
    v24 = v9;
    v25 = v11;
    VmbusTraceInfoChannelStateChange(
      (unsigned int)&v25,
      (unsigned int)&v24,
      (unsigned int)&v23,
      v8,
      v10,
      Contexta,
      NotificationEntry,
      1296);
  }
  if ( *((_BYTE *)Context + 1985) != 0 )
  {
    v12 = VmbusSendInterfaceQuery(Context);
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qd(
          WPP_GLOBAL_Control->AttachedDevice,
          37,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          v12);
      }
      goto LABEL_16;
    }
  }
  else if ( *((_BYTE *)Context + 1984) != 0 )
  {
    v16 = (void **)(Context + 1316);
    v17 = *((_QWORD *)Context + 400);
    *((_QWORD *)Context + 330) = KeGetCurrentThread();
    *((_DWORD *)Context + 662) = 259;
    v18 = IoRegisterPlugPlayNotification(
            EventCategoryDeviceInterfaceChange,
            1u,
            Context + 878,
            *(PDRIVER_OBJECT *)(v17 + 8),
            KmclpVmbusArrivalNotification,
            Context,
            (PVOID *)Context + 329);
    *((_QWORD *)Context + 330) = 0;
    v13 = v18;
    if ( v18 < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_16;
      }
      v20 = 40;
LABEL_43:
      WPP_SF_qd(v19->AttachedDevice, v20, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context, v13);
      goto LABEL_16;
    }
    v13 = *((_DWORD *)Context + 662);
    if ( v13 == 259 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 41, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
      }
      v13 = 0;
      goto LABEL_17;
    }
    v4 = *v16;
    *v16 = nullptr;
    if ( v13 < 0 )
    {
LABEL_16:
      KmclpDisableClosedChannel((ULONG_PTR)Context);
LABEL_17:
      KmclUnlockChannel(Context);
      goto LABEL_18;
    }
  }
  else
  {
    LowerDeviceObject = IoGetLowerDeviceObject(*((PDEVICE_OBJECT *)Context + 400));
    *((_QWORD *)Context + 334) = LowerDeviceObject;
    if ( LowerDeviceObject == nullptr )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          38,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          *((_QWORD *)Context + 400));
      }
      v13 = -1073741811;
      goto LABEL_16;
    }
    v13 = VmbusSendInterfaceQuery(Context);
    if ( v13 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_qd(
          WPP_GLOBAL_Control->AttachedDevice,
          39,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          v13);
      }
      ObfDereferenceObject(*((PVOID *)Context + 334));
      *((_QWORD *)Context + 334) = 0;
      goto LABEL_16;
    }
  }
  v13 = KmclpClientOpenChannel((ULONG_PTR)Context);
  if ( v13 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_16;
    }
    v20 = 42;
    goto LABEL_43;
  }
  KmclpResumePausedChannelAndUnlock(Context);
  v13 = 0;
LABEL_18:
  if ( v4 != nullptr )
    IoUnregisterPlugPlayNotificationEx(v4);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 43, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context, v13);
  }
  return (unsigned int)v13;
}

// ==================== 0x14000a1bc: KmclUnlockChannel ====================
void __fastcall KmclUnlockChannel(struct _FAST_MUTEX *a1)
{
  ExReleaseFastMutexUnsafe(a1 + 40);
  KeLeaveCriticalRegion();
}

// ==================== 0x14000a1ec: KmclpResumePausedChannelAndUnlock ====================
void __fastcall KmclpResumePausedChannelAndUnlock(unsigned __int16 *Context, __int64 a2, __int64 a3)
{
  signed __int32 v4; // edi
  signed int v5; // edi
  __int64 v6; // rcx
  int v7; // r9d
  __m128i v8; // xmm1
  int v9; // eax
  __m128i v10; // xmm0
  char v11; // al
  char (__fastcall *v12)(__int64); // rdx
  struct _FAST_MUTEX *v13; // r15
  unsigned __int16 *v14; // rdi
  int v15; // esi
  signed __int32 v16; // edi
  __int64 v17; // r8
  signed int v18; // edi
  __int64 v19; // rcx
  int v20; // r9d
  __m128i v21; // xmm1
  int v22; // eax
  __m128i v23; // xmm0
  int v24; // [rsp+30h] [rbp-41h]
  int v25; // [rsp+30h] [rbp-41h]
  int v26; // [rsp+38h] [rbp-39h]
  int v27; // [rsp+38h] [rbp-39h]
  __m128i v28; // [rsp+48h] [rbp-29h] BYREF
  __m128i v29; // [rsp+58h] [rbp-19h] BYREF
  __m128i v30; // [rsp+68h] [rbp-9h] BYREF
  __m128i v31; // [rsp+78h] [rbp+7h] BYREF
  __m128i v32; // [rsp+88h] [rbp+17h] BYREF
  __m128i v33; // [rsp+98h] [rbp+27h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 70, a3, Context, *((_DWORD *)Context + 550));
  }
  *((_DWORD *)Context + 550) = 6;
  v4 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v5 = v4 % 0x18u;
  else
    v5 = v4 % -24;
  v6 = 3LL * v5;
  LOBYTE(Context[v6 + 1618]) = *((_BYTE *)Context + 2200);
  HIBYTE(Context[v6 + 1618]) = *((_BYTE *)Context + 2204);
  Context[v6 + 1619] = *((_DWORD *)Context + 554);
  Context[3 * v5 + 1620] = 2690;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v7 = Context[1608];
    v8 = *((__m128i *)Context + 168);
    v26 = *((_DWORD *)Context + 554);
    v24 = *((_DWORD *)Context + 551);
    v9 = *((_DWORD *)Context + 550);
    v28 = *((__m128i *)Context + 169);
    v10 = *((__m128i *)Context + 170);
    v29 = v8;
    v30 = v10;
    VmbusTraceInfoChannelStateChange((unsigned int)&v30, (unsigned int)&v29, (unsigned int)&v28, v7, v9, v24, v26, 2690);
  }
  if ( *((_BYTE *)Context + 1729) == 0 )
    OutStartQueue(Context);
  KmclUnlockChannel((struct _FAST_MUTEX *)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 71, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
  if ( *((_BYTE *)Context + 2024) != 0 )
    (*((void (__fastcall **)(unsigned __int16 *, _QWORD))Context + 259))(Context, *((_QWORD *)Context + 255));
  else
    (*((void (__fastcall **)(unsigned __int16 *))Context + 258))(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 72, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
  v11 = *((_BYTE *)Context + 1729);
  if ( v11 == 0 || *((_QWORD *)Context + 266) != 0 )
  {
    v12 = KmclpVmbusManualIsr;
    if ( v11 == 0 )
      v12 = (char (__fastcall *)(__int64))KmclpVmbusIsr;
    (*((void (__fastcall **)(_QWORD, char (__fastcall *)(__int64), unsigned __int16 *))Context + 306))(
      *((_QWORD *)Context + 290),
      v12,
      Context);
  }
  if ( *((_BYTE *)Context + 1729) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 73, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
    OutPollQueue((__int64)Context, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 74, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
    InStartQueue(Context);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 75, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
  }
  KeEnterCriticalRegion();
  v13 = (struct _FAST_MUTEX *)(Context + 1556);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(Context + 1556));
  v14 = *((unsigned __int16 **)Context + 396);
  if ( v14 != Context + 1584 )
  {
    do
    {
      KmclLockChannel((struct _FAST_MUTEX *)(v14 - 1592));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          76,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          v14 - 1592);
      }
      KmclpStartChannelAndUnlock(v14 - 1592);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          77,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          v14 - 1592);
      }
      v14 = *(unsigned __int16 **)v14;
    }
    while ( v14 != Context + 1584 );
    v13 = (struct _FAST_MUTEX *)(Context + 1556);
  }
  ExReleaseFastMutexUnsafe(v13);
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 78, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
  if ( *((_BYTE *)Context + 2024) != 0 )
    (*((void (__fastcall **)(unsigned __int16 *, _QWORD))Context + 260))(Context, *((_QWORD *)Context + 255));
  else
    (*((void (__fastcall **)(unsigned __int16 *))Context + 259))(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 79, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
  KmclLockChannel((struct _FAST_MUTEX *)Context);
  v15 = *((_DWORD *)Context + 550);
  *((_DWORD *)Context + 550) = 7;
  v16 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v18 = v16 % 0x18u;
  else
    v18 = v16 % -24;
  v19 = 3LL * v18;
  LOBYTE(Context[v19 + 1618]) = *((_BYTE *)Context + 2200);
  HIBYTE(Context[v19 + 1618]) = *((_BYTE *)Context + 2204);
  Context[v19 + 1619] = *((_DWORD *)Context + 554);
  Context[3 * v18 + 1620] = 2852;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v20 = Context[1608];
    v21 = *((__m128i *)Context + 168);
    v27 = *((_DWORD *)Context + 554);
    v25 = *((_DWORD *)Context + 551);
    v22 = *((_DWORD *)Context + 550);
    v31 = *((__m128i *)Context + 169);
    v23 = *((__m128i *)Context + 170);
    v32 = v21;
    v33 = v23;
    VmbusTraceInfoChannelStateChange(
      (unsigned int)&v33,
      (unsigned int)&v32,
      (unsigned int)&v31,
      v20,
      v22,
      v25,
      v27,
      2852);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 80, v17, Context, v15);
  }
  if ( v15 == 6 )
  {
    KmclpStartWaitForAction(Context);
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
  }
  else
  {
    KmclpContinueChannelRundownAndUnlock(Context);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 81, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
}

// ==================== 0x14000a810: InLookasideAllocate ====================
_DWORD *__fastcall InLookasideAllocate(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  int v3; // ebx
  _DWORD *result; // rax

  v3 = NumberOfBytes;
  result = ExAllocatePoolWithTag(PoolType, NumberOfBytes, Tag);
  if ( result != nullptr )
    result[2] = v3;
  return result;
}

// ==================== 0x14000a83c: InReferenceProfilerForQueue ====================
__int64 __fastcall InReferenceProfilerForQueue(__int64 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  __int64 v9; // rcx
  int v10; // ebx
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = nullptr;
  ExAcquireFastMutex(&KmclProfilerListLock);
  if ( *(_BYTE *)(*a1 + 1728) != 0 )
  {
    v6 = KmclProfilerList;
    if ( (__int64 *)KmclProfilerList != &KmclProfilerList )
    {
      do
      {
        v7 = *a1;
        v8 = (_DWORD *)(v6 - 8);
        v12 = (_DWORD *)(v6 - 8);
        if ( *(_QWORD *)(v6 + 40) == *(_QWORD *)(v7 + 3200)
          && RtlCompareMemory(v8 + 6, (const void *)(v7 + 2688), 0x10u) == 16
          && *(_WORD *)(*a1 + 3208) == *(_WORD *)(v6 + 32)
          && *(_DWORD *)(v6 - 4) < 4u )
        {
          v9 = v6 - 8;
          if ( a2 <= *v8 << 10 )
            break;
        }
        v6 = *(_QWORD *)v6;
        v8 = nullptr;
        v9 = 0;
        v12 = nullptr;
      }
      while ( (__int64 *)v6 != &KmclProfilerList );
      if ( v9 != 0 )
        goto LABEL_14;
    }
  }
  v10 = InpAllocatePacketProfilerLocked(a1, a2, &v12);
  if ( v10 >= 0 )
  {
    v8 = v12;
LABEL_14:
    ++v8[1];
    *a3 = v8;
    v10 = 0;
  }
  ExReleaseFastMutex(&KmclProfilerListLock);
  return (unsigned int)v10;
}

// ==================== 0x14000a980: InpAllocatePacketProfilerLocked ====================
__int64 __fastcall InpAllocatePacketProfilerLocked(__m128i **a1, unsigned int a2, __int64 *a3)
{
  __int64 *v4; // r15
  unsigned int v5; // eax
  unsigned int v6; // ebp
  __int64 Pool2; // rax
  unsigned int v8; // esi
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  unsigned int v11; // r14d
  _WORD *v12; // r15
  struct _NPAGED_LOOKASIDE_LIST *v13; // r12
  _QWORD *v14; // rax

  v4 = a3;
  v5 = (a2 >> 10) + 1;
  if ( (a2 & 0x3FF) == 0 )
    v5 = a2 >> 10;
  v6 = v5;
  Pool2 = ExAllocatePool2(64, ((unsigned __int64)v5 << 7) + 64, 1852402518);
  v8 = 0;
  v9 = Pool2;
  if ( Pool2 != 0 )
  {
    v10 = (_QWORD *)(Pool2 + 8);
    v11 = 0;
    *(_QWORD *)(Pool2 + 16) = Pool2 + 8;
    *(_QWORD *)(Pool2 + 8) = Pool2 + 8;
    if ( v6 != 0 )
    {
      v12 = (_WORD *)(Pool2 + 82);
      v13 = (struct _NPAGED_LOOKASIDE_LIST *)(Pool2 + 64);
      do
      {
        ExInitializeNPagedLookasideList(
          v13,
          (PALLOCATE_FUNCTION)InLookasideAllocate,
          nullptr,
          ExDefaultNonPagedPoolType | 0x200,
          (v11 + 1) << 10,
          0x6E696B56u,
          0);
        *v12 = 1024;
        ++v13;
        v12 += 64;
        ++v11;
      }
      while ( v11 < v6 );
      v4 = a3;
    }
    *(_DWORD *)v9 = v6;
    *(_WORD *)(v9 + 40) = (*a1)[200].m128i_i16[4];
    *(_QWORD *)(v9 + 48) = (*a1)[200].m128i_i64[0];
    *(__m128i *)(v9 + 24) = (*a1)[168];
    v14 = (_QWORD *)qword_1400212D8;
    if ( *(__int64 **)qword_1400212D8 != &KmclProfilerList )
      __fastfail(3u);
    *v10 = &KmclProfilerList;
    v10[1] = v14;
    *v14 = v10;
    qword_1400212D8 = (__int64)v10;
    *v4 = v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}

// ==================== 0x14000aaf0: KmclpSynchronousIoControl ====================
NTSTATUS __fastcall KmclpSynchronousIoControl(
        __int64 a1,
        ULONG a2,
        void *a3,
        ULONG a4,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  PIRP v10; // rax
  NTSTATUS result; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v10 = IoBuildDeviceIoControlRequest(
          a2,
          *(PDEVICE_OBJECT *)(a1 + 2672),
          a3,
          a4,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  if ( v10 == nullptr )
    return -1073741670;
  v10->Tail.Overlay.CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(a1 + 2680);
  result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 2672), v10);
  if ( result == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, nullptr);
    return IoStatusBlock.Status;
  }
  return result;
}

// ==================== 0x14000ac08: KmclDecrementRundownCount ====================
void __fastcall KmclDecrementRundownCount(unsigned __int16 *Context, char a2, int a3)
{
  signed __int32 v6; // esi
  signed __int32 v7; // edi
  signed int v8; // edi
  __int64 v9; // rcx
  int v10; // r9d
  __m128i v11; // xmm1
  int v12; // eax
  __m128i v13; // xmm0
  signed __int32 v14; // edi
  signed int v15; // edi
  __int64 v16; // rcx
  int v17; // r9d
  __m128i v18; // xmm1
  int v19; // eax
  __m128i v20; // xmm0
  int v21; // [rsp+30h] [rbp-31h]
  int v22; // [rsp+30h] [rbp-31h]
  int v23; // [rsp+38h] [rbp-29h]
  int v24; // [rsp+38h] [rbp-29h]
  __m128i v25; // [rsp+48h] [rbp-19h] BYREF
  __m128i v26; // [rsp+58h] [rbp-9h] BYREF
  __m128i v27; // [rsp+68h] [rbp+7h] BYREF
  __m128i v28; // [rsp+78h] [rbp+17h] BYREF
  __m128i v29; // [rsp+88h] [rbp+27h] BYREF
  __m128i v30; // [rsp+98h] [rbp+37h] BYREF

  v6 = _InterlockedDecrement((volatile signed __int32 *)Context + 554);
  v7 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v8 = v7 % 0x18u;
  else
    v8 = v7 % -24;
  v9 = 3LL * v8;
  LOBYTE(Context[v9 + 1618]) = *((_BYTE *)Context + 2200);
  HIBYTE(Context[v9 + 1618]) = *((_BYTE *)Context + 2204);
  Context[v9 + 1619] = *((_DWORD *)Context + 554);
  Context[3 * v8 + 1620] = a3;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v10 = Context[1608];
    v11 = *((__m128i *)Context + 168);
    v23 = *((_DWORD *)Context + 554);
    v21 = *((_DWORD *)Context + 551);
    v12 = *((_DWORD *)Context + 550);
    v25 = *((__m128i *)Context + 169);
    v13 = *((__m128i *)Context + 170);
    v26 = v11;
    v27 = v13;
    VmbusTraceInfoChannelStateChange((unsigned int)&v27, (unsigned int)&v26, (unsigned int)&v25, v10, v12, v21, v23, a3);
  }
  if ( v6 == 0 && a2 != 0 )
  {
    v14 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v15 = v14 % 0x18u;
    else
      v15 = v14 % -24;
    v16 = 3LL * v15;
    LOBYTE(Context[v16 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v16 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v16 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v15 + 1620] = 4310;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v17 = Context[1608];
      v18 = *((__m128i *)Context + 168);
      v24 = *((_DWORD *)Context + 554);
      v22 = *((_DWORD *)Context + 551);
      v19 = *((_DWORD *)Context + 550);
      v28 = *((__m128i *)Context + 169);
      v20 = *((__m128i *)Context + 170);
      v29 = v18;
      v30 = v20;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v30,
        (unsigned int)&v29,
        (unsigned int)&v28,
        v17,
        v19,
        v22,
        v24,
        4310);
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 278), KmclpRundownCountZero, DelayedWorkQueue, Context);
  }
}

// ==================== 0x14000ae60: OutInitializePacket ====================
__int64 __fastcall OutInitializePacket(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_QWORD *)(a2 + 16) = a1;
  *(_QWORD *)(a2 + 24) = 1;
  *(_QWORD *)(a2 + 104) = a2 + 240;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_DWORD *)(a2 + 160) = 1;
  *(_WORD *)(a2 + 61) = 0;
  *(_DWORD *)(a2 + 172) = a3 - 240;
  *(_DWORD *)(a2 + 112) = a3 - 240;
  *(_QWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 120) = 0;
  *(_QWORD *)(a2 + 128) = 0;
  *(_QWORD *)(a2 + 88) = a4;
  return 1;
}

// ==================== 0x14000aec0: VmbChannelInitSetStateChangeCallbacks ====================
__int64 __fastcall VmbChannelInitSetStateChangeCallbacks(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 (__fastcall *v5)(); // rax
  __int64 (__fastcall *v6)(); // rax
  __int64 (__fastcall *v7)(); // rax
  __int64 (__fastcall *v8)(); // rax
  __int64 (__fastcall *v9)(); // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  v2 = *(_DWORD *)(a1 + 2200);
  if ( v2 != 0 && v2 != 12 )
    return 3221225711LL;
  if ( *(_DWORD *)a2 == 5 )
  {
    if ( *(_DWORD *)(a2 + 4) == 56 )
    {
      *(_BYTE *)(a1 + 2024) = 1;
      *(_QWORD *)(a1 + 2040) = *(_QWORD *)(a2 + 8);
      v5 = KmclpDefaultChannelOpenedEx;
      if ( *(_QWORD *)(a2 + 16) != 0 )
        v5 = *(__int64 (__fastcall **)())(a2 + 16);
      *(_QWORD *)(a1 + 2048) = v5;
      v6 = KmclpDefaultChannelClosed;
      if ( *(_QWORD *)(a2 + 24) != 0 )
        v6 = *(__int64 (__fastcall **)())(a2 + 24);
      *(_QWORD *)(a1 + 2056) = v6;
      v7 = KmclpDefaultChannelClosed;
      if ( *(_QWORD *)(a2 + 40) != 0 )
        v7 = *(__int64 (__fastcall **)())(a2 + 40);
      *(_QWORD *)(a1 + 2072) = v7;
      v8 = KmclpDefaultChannelClosed;
      if ( *(_QWORD *)(a2 + 48) != 0 )
        v8 = *(__int64 (__fastcall **)())(a2 + 48);
      v9 = KmclpDefaultChannelClosed;
      *(_QWORD *)(a1 + 2080) = v8;
      if ( *(_QWORD *)(a2 + 32) != 0 )
        v9 = *(__int64 (__fastcall **)())(a2 + 32);
      *(_QWORD *)(a1 + 2064) = v9;
      return 0;
    }
  }
  else if ( *(_DWORD *)a2 == 1 && *(_DWORD *)(a2 + 4) == 48 )
  {
    v10 = *(_QWORD *)(a2 + 16);
    if ( v10 != 0 )
      *(_QWORD *)(a1 + 2048) = v10;
    v11 = *(_QWORD *)(a2 + 8);
    if ( v11 != 0 )
      *(_QWORD *)(a1 + 2040) = v11;
    v12 = *(_QWORD *)(a2 + 32);
    if ( v12 != 0 )
      *(_QWORD *)(a1 + 2064) = v12;
    v13 = *(_QWORD *)(a2 + 40);
    if ( v13 != 0 )
      *(_QWORD *)(a1 + 2072) = v13;
    v14 = *(_QWORD *)(a2 + 24);
    if ( v14 != 0 )
      *(_QWORD *)(a1 + 2056) = v14;
    return 0;
  }
  return 3221225712LL;
}

// ==================== 0x14000afec: InpFreePacketProfilerLocked ====================
void __fastcall InpFreePacketProfilerLocked(_QWORD *P)
{
  unsigned int i; // ebx
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  for ( i = 0; i < *(_DWORD *)P; ++i )
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&P[16 * (unsigned __int64)i + 8]);
  v3 = P[1];
  if ( *(_QWORD **)(v3 + 8) != P + 1 || (_QWORD *)*(v4 = (_QWORD *)P[2]) != P + 1 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  ExFreePoolWithTag(P, 0x6E696B56u);
}

// ==================== 0x14000b068: VmbusSendInterfaceQuery ====================
__int64 __fastcall VmbusSendInterfaceQuery(__int64 a1)
{
  struct _DEVICE_OBJECT *v2; // rcx
  struct _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  PIRP v4; // rax
  IRP *v5; // rdx
  NTSTATUS Status; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v8; // rcx
  void (__fastcall *v9)(_QWORD); // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(struct _DEVICE_OBJECT **)(a1 + 2672);
  IoStatusBlock = 0;
  memset(&Event, 0, sizeof(Event));
  AttachedDeviceReference = IoGetAttachedDeviceReference(v2);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = IoBuildAsynchronousFsdRequest(0x1Bu, AttachedDeviceReference, nullptr, 0, nullptr, &IoStatusBlock);
  v5 = v4;
  if ( v4 != nullptr )
  {
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&VmbusSendInterfaceQueryCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = 0xE0u;
    v8 = v5->Tail.Overlay.CurrentStackLocation;
    v8[-1].Parameters.Create.SecurityContext = (PIO_SECURITY_CONTEXT)&GUID_VMBUS_INTERFACE_STANDARD;
    v8[-1].Parameters.Read.ByteOffset.QuadPart = a1 + 2312;
    v8[-1].MinorFunction = 8;
    v8[-1].Parameters.Create.Options = 852288;
    v8[-1].Parameters.CreatePipe.Parameters = *(PNAMED_PIPE_CREATE_PARAMETERS *)(a1 + 2680);
    v8[-1].FileObject = *(PFILE_OBJECT *)(a1 + 2680);
    v5->IoStatus.Status = -1073741637;
    Status = IofCallDriver(AttachedDeviceReference, v5);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( *(_WORD *)(a1 + 2314) == 13 )
      {
        Status = 0;
      }
      else
      {
        v9 = *(void (__fastcall **)(_QWORD))(a1 + 2336);
        if ( v9 != nullptr )
        {
          v9(*(_QWORD *)(a1 + 2320));
          *(_QWORD *)(a1 + 2336) = 0;
        }
        Status = -1073741735;
      }
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}

// ==================== 0x14000b210: VmbPacketAllocate ====================
PVOID __fastcall VmbPacketAllocate(__int64 a1)
{
  PVOID result; // rax
  __int64 v3; // r11

  result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 320));
  if ( result != nullptr )
  {
    OutInitializePacket(
      a1,
      (__int64)result,
      *(_DWORD *)(*(_QWORD *)a1 + 1736LL) + 240,
      (__int64)KmclpFreeCompletionRoutine);
    if ( *(_DWORD *)(*(_QWORD *)a1 + 1752LL) != 0 )
      *(_QWORD *)(v3 + 40) = v3 + *(unsigned int *)(v3 + 172) + 240LL;
    *(_BYTE *)(v3 + 62) |= 8u;
    return (PVOID)v3;
  }
  return result;
}

// ==================== 0x14000b290: VmbusDropInterface ====================
void *__fastcall VmbusDropInterface(_QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_345048b4f05133d6c38ffb6ee80f3f20_Traceguids, a1);
  }
  v2 = (void (__fastcall *)(_QWORD))a1[292];
  if ( v2 != nullptr )
    v2(a1[290]);
  return memset(a1 + 289, 0, 0x140u);
}

// ==================== 0x14000b310: KmclpWaitForActionWorkerRoutine ====================
void __fastcall KmclpWaitForActionWorkerRoutine(PDEVICE_OBJECT DeviceObject, unsigned __int16 *Context)
{
  __int64 v3; // r8
  __int64 v4; // rax
  int v5; // ecx
  int v6; // edx
  int v7; // r8d
  int v8; // ecx
  __int64 v9; // rcx
  int v10; // ecx
  _DWORD *v11; // rsi
  signed __int32 v12; // edi
  signed int v13; // edi
  __int64 v14; // rcx
  __m128i *v15; // r8
  __m128i *v16; // rcx
  signed __int32 v17; // edi
  signed int v18; // edi
  __int64 v19; // rcx
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-50h]
  int v24; // [rsp+28h] [rbp-48h]
  int v25; // [rsp+30h] [rbp-40h]
  int v26; // [rsp+38h] [rbp-38h]
  __m128i v27; // [rsp+40h] [rbp-30h] BYREF
  __m128i v28; // [rsp+50h] [rbp-20h] BYREF
  __m128i v29; // [rsp+60h] [rbp-10h] BYREF

  KmclLockChannel((struct _FAST_MUTEX *)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 96, v3, Context, *((_DWORD *)Context + 550));
  }
  v4 = *((_QWORD *)Context + 342);
  v5 = *((_DWORD *)Context + 550);
  v6 = *((_DWORD *)Context + 688);
  *((_BYTE *)Context + 2756) = 0;
  v7 = *(_DWORD *)(v4 + 48);
  v8 = v5 - 5;
  if ( v8 == 0 )
  {
    if ( v7 >= 0 )
    {
      if ( v6 == 1 && (int)KmclpServerOpenChannel(Context) >= 0 )
      {
        KmclpResumePausedChannelAndUnlock(Context, v21, v22);
        goto LABEL_38;
      }
LABEL_36:
      KmclpStartWaitForAction(Context);
    }
LABEL_37:
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
    goto LABEL_38;
  }
  v9 = (unsigned int)(v8 - 2);
  if ( (_DWORD)v9 != 0 )
  {
    v10 = v9 - 1;
    if ( v10 == 0 || v10 == 2 )
    {
      if ( v7 >= 0 )
        *((_BYTE *)Context + 2757) = 1;
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownEvent(
          (unsigned int)"KmclpWaitForActionWorkerRoutine",
          3498,
          (_DWORD)Context + 1772,
          Context[1608],
          *((_DWORD *)Context + 550),
          *((_DWORD *)Context + 551),
          *((_DWORD *)Context + 554),
          (__int64)"Action IRP returned");
      KmclDecrementRundownCount(Context, 1, 3499);
    }
    goto LABEL_37;
  }
  if ( v7 < 0 )
    goto LABEL_37;
  if ( v6 == 3 )
  {
    v11 = Context + 1102;
    *((_DWORD *)Context + 551) = 2;
    v12 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v9) != 0 )
      v13 = v12 % 0x18u;
    else
      v13 = v12 % -24;
    v14 = 3LL * v13;
    LOBYTE(Context[v14 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v14 + 1618]) = *(_BYTE *)v11;
    Context[v14 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v13 + 1620] = 3450;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v26 = 3450;
      v15 = &v27;
      v16 = &v29;
      v27 = *((__m128i *)Context + 169);
      v29 = *((__m128i *)Context + 170);
LABEL_28:
      v20 = Context[1608];
      v25 = *((_DWORD *)Context + 554);
      v24 = *v11;
      v23 = *((_DWORD *)Context + 550);
      v28 = *((__m128i *)Context + 168);
      VmbusTraceInfoChannelStateChange((_DWORD)v16, (unsigned int)&v28, (_DWORD)v15, v20, v23, v24, v25, v26);
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownStart(
          (unsigned int)"KmclpWaitForActionWorkerRoutine",
          3474,
          (_DWORD)Context + 1772,
          Context[1608],
          *((_DWORD *)Context + 550),
          *v11,
          *((_DWORD *)Context + 554));
      goto LABEL_31;
    }
    goto LABEL_31;
  }
  if ( v6 != 4 )
    goto LABEL_36;
  v11 = Context + 1102;
  *((_DWORD *)Context + 551) = 4;
  v17 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v9) != 0 )
    v18 = v17 % 0x18u;
  else
    v18 = v17 % -24;
  v19 = 3LL * v18;
  LOBYTE(Context[v19 + 1618]) = *((_BYTE *)Context + 2200);
  HIBYTE(Context[v19 + 1618]) = *(_BYTE *)v11;
  Context[v19 + 1619] = *((_DWORD *)Context + 554);
  Context[3 * v18 + 1620] = 3457;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v26 = 3457;
    v15 = &v29;
    v16 = &v27;
    v29 = *((__m128i *)Context + 169);
    v27 = *((__m128i *)Context + 170);
    goto LABEL_28;
  }
LABEL_31:
  KmclpContinueChannelRundownAndUnlock(Context);
LABEL_38:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 97, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
}

// ==================== 0x14000b6e4: KmclpStartChannelAndUnlock ====================
void __fastcall KmclpStartChannelAndUnlock(__m128i *Context, __int64 a2, __int64 a3)
{
  __int32 v4; // ecx
  __int32 v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  signed __int32 v11; // edi
  signed int v12; // edi
  __int64 v13; // rcx
  int v14; // r9d
  __m128i v15; // xmm1
  __int32 v16; // eax
  __m128i v17; // xmm0
  signed __int32 v18; // edi
  signed int v19; // edi
  __int64 v20; // rcx
  int v21; // r9d
  __m128i v22; // xmm1
  __int32 v23; // eax
  __m128i v24; // xmm0
  __int32 v25; // [rsp+28h] [rbp-48h]
  __int32 v26; // [rsp+28h] [rbp-48h]
  __int32 v27; // [rsp+30h] [rbp-40h]
  __int32 v28; // [rsp+30h] [rbp-40h]
  __m128i v29; // [rsp+40h] [rbp-30h] BYREF
  __m128i v30; // [rsp+50h] [rbp-20h] BYREF
  __m128i v31; // [rsp+60h] [rbp-10h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 33, a3, Context, Context[137].m128i_i32[2]);
  }
  v4 = Context[137].m128i_i32[2];
  if ( v4 == 0 )
    goto LABEL_28;
  v5 = v4 - 1;
  if ( v5 == 0 )
    goto LABEL_28;
  v6 = (unsigned int)(v5 - 2);
  if ( (_DWORD)v6 == 0 )
  {
    Context[137].m128i_i32[2] = 5;
    v18 = _InterlockedIncrement(Context[202].m128i_i32);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v6) != 0 )
      v19 = v18 % 0x18u;
    else
      v19 = v18 % -24;
    v20 = 3LL * v19;
    Context[202].m128i_i8[2 * v20 + 4] = Context[137].m128i_i8[8];
    Context[202].m128i_i8[2 * v20 + 5] = Context[137].m128i_i8[12];
    Context[202].m128i_i16[v20 + 3] = Context[138].m128i_i32[2];
    Context[202].m128i_i16[3 * v19 + 4] = 1159;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v21 = Context[201].m128i_u16[0];
      v22 = Context[168];
      v28 = Context[138].m128i_i32[2];
      v26 = Context[137].m128i_i32[3];
      v23 = Context[137].m128i_i32[2];
      v31 = Context[169];
      v24 = Context[170];
      v30 = v22;
      v29 = v24;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v29,
        (unsigned int)&v30,
        (unsigned int)&v31,
        v21,
        v23,
        v26,
        v28,
        1159);
    }
    KmclpStartWaitForAction(Context);
    goto LABEL_28;
  }
  v7 = v6 - 1;
  if ( v7 != 0 )
  {
    v8 = v7 - 1;
    if ( v8 != 0 )
    {
      v9 = v8 - 2;
      if ( v9 != 0 )
      {
        v10 = (unsigned int)(v9 - 3);
        if ( (_DWORD)v10 == 1 && Context[137].m128i_i32[3] == 3 )
        {
          Context[137].m128i_i32[3] = 2;
          v11 = _InterlockedIncrement(Context[202].m128i_i32);
          v12 = (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v10) != 0
              ? v11 % 0x18u
              : v11 % -24;
          v13 = 3LL * v12;
          Context[202].m128i_i8[2 * v13 + 4] = Context[137].m128i_i8[8];
          Context[202].m128i_i8[2 * v13 + 5] = Context[137].m128i_i8[12];
          Context[202].m128i_i16[v13 + 3] = Context[138].m128i_i32[2];
          Context[202].m128i_i16[3 * v12 + 4] = 1128;
          if ( (unsigned int)dword_140021050 > 4 )
          {
            v14 = Context[201].m128i_u16[0];
            v15 = Context[168];
            v27 = Context[138].m128i_i32[2];
            v25 = Context[137].m128i_i32[3];
            v16 = Context[137].m128i_i32[2];
            v29 = Context[169];
            v17 = Context[170];
            v30 = v15;
            v31 = v17;
            VmbusTraceInfoChannelStateChange(
              (unsigned int)&v31,
              (unsigned int)&v30,
              (unsigned int)&v29,
              v14,
              v16,
              v25,
              v27,
              1128);
          }
        }
      }
    }
LABEL_28:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 35, a3, Context, Context[137].m128i_i32[2]);
    }
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
    return;
  }
  KmclpResumePausedChannelAndUnlock((unsigned __int16 *)Context, a2, a3);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 34, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
}

// ==================== 0x14000ba28: KmclpGetTraceLogPacketDelayThreshold ====================
__int64 KmclpGetTraceLogPacketDelayThreshold()
{
  __int64 v0; // rdx
  unsigned int v1; // ebx
  const wchar_t *v2; // rax
  ULONG ResultLength; // [rsp+38h] [rbp-19h] BYREF
  void *KeyHandle; // [rsp+40h] [rbp-11h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+48h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+88h] [rbp+37h] BYREF
  int v9; // [rsp+8Ch] [rbp+3Bh]
  int v10; // [rsp+90h] [rbp+3Fh]
  unsigned int v11; // [rsp+94h] [rbp+43h]

  KeyHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v0 = 0x7FFF;
  v1 = 10;
  ResultLength = 0;
  v2 = L"TraceLogPacketDelayThresholdSec";
  ValueName = 0;
  do
  {
    if ( *v2 == 0 )
      break;
    ++v2;
    --v0;
  }
  while ( v0 != 0 );
  if ( v0 != 0 )
  {
    ValueName.Buffer = L"TraceLogPacketDelayThresholdSec";
    ValueName.Length = 2 * (0x7FFF - v0);
    ValueName.MaximumLength = ValueName.Length + 2;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &KmclRegistryPath;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
    {
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
        && v9 == 4
        && v10 == 4 )
      {
        v1 = v11;
      }
      ZwClose(KeyHandle);
    }
  }
  return v1;
}

// ==================== 0x14000bb84: KmclInitializeChannel ====================
__int64 __fastcall KmclInitializeChannel(_QWORD *BugCheckParameter2, __int64 a2, char a3)
{
  unsigned __int64 v6; // rcx
  int v7; // edi
  PIO_WORKITEM WorkItem; // rax
  ULONG v10; // r9d
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF

  memset(BugCheckParameter2, 0, 0xD40u);
  *((_DWORD *)BugCheckParameter2 + 560) = 1;
  BugCheckParameter2[281] = 0;
  *((_DWORD *)BugCheckParameter2 + 564) = 0;
  KeInitializeEvent((PRKEVENT)(BugCheckParameter2 + 283), SynchronizationEvent, 0);
  *((_DWORD *)BugCheckParameter2 + 778) = 1;
  BugCheckParameter2[390] = 0;
  *((_DWORD *)BugCheckParameter2 + 782) = 0;
  KeInitializeEvent((PRKEVENT)(BugCheckParameter2 + 392), SynchronizationEvent, 0);
  BugCheckParameter2[399] = BugCheckParameter2 + 398;
  BugCheckParameter2[398] = BugCheckParameter2 + 398;
  BugCheckParameter2[397] = BugCheckParameter2 + 396;
  BugCheckParameter2[396] = BugCheckParameter2 + 396;
  BugCheckParameter2[349] = BugCheckParameter2 + 348;
  BugCheckParameter2[348] = BugCheckParameter2 + 348;
  BugCheckParameter2[351] = BugCheckParameter2 + 350;
  BugCheckParameter2[350] = BugCheckParameter2 + 350;
  *BugCheckParameter2 = BugCheckParameter2;
  *((_BYTE *)BugCheckParameter2 + 1200) = 1;
  *((_DWORD *)BugCheckParameter2 + 349) = a3 != 0 ? 256 : -1;
  v6 = 480 * (__int64)WPP_MAIN_CB.DeviceExtension;
  *((_BYTE *)BugCheckParameter2 + 1728) = a3;
  BugCheckParameter2[186] = v6 / 0x64;
  if ( a3 == 0 )
    *((_BYTE *)BugCheckParameter2 + 2296) |= 1u;
  *((_BYTE *)BugCheckParameter2 + 2024) = 0;
  BugCheckParameter2[255] = KmclpDefaultChannelOpenedEx;
  *((_DWORD *)BugCheckParameter2 + 492) = -1;
  BugCheckParameter2[256] = KmclpDefaultChannelClosed;
  BugCheckParameter2[257] = KmclpDefaultChannelClosed;
  BugCheckParameter2[258] = KmclpDefaultChannelClosed;
  BugCheckParameter2[259] = KmclpDefaultChannelClosed;
  BugCheckParameter2[267] = KmclpDefaultChannelClosed;
  v7 = KmclInitializeChannelParentDevice(BugCheckParameter2, a2);
  if ( v7 < 0 )
    goto LABEL_10;
  if ( a3 == 0 )
  {
    v14 = 0;
    HviGetHypervisorFeatures(&v14);
    if ( (v14 & 0x40000000000000LL) != 0 )
      *((_WORD *)BugCheckParameter2 + 1388) = 257;
    if ( *((_BYTE *)BugCheckParameter2 + 2777) != 0 )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)BugCheckParameter2[400]);
      BugCheckParameter2[352] = WorkItem;
      if ( WorkItem == nullptr )
      {
        v7 = -1073741670;
LABEL_10:
        VmbChannelCleanup((ULONG_PTR)BugCheckParameter2);
        return (unsigned int)v7;
      }
      v10 = ExDefaultNonPagedPoolType | 0x200;
      *((_DWORD *)BugCheckParameter2 + 493) = 0;
      *((_DWORD *)BugCheckParameter2 + 494) = 0x80000;
      *((_DWORD *)BugCheckParameter2 + 495) = 0x2000000;
      ExInitializeNPagedLookasideList(
        (PNPAGED_LOOKASIDE_LIST)(BugCheckParameter2 + 360),
        nullptr,
        nullptr,
        v10,
        0x20u,
        0x636D6B56u,
        0);
      *((_BYTE *)BugCheckParameter2 + 3008) = 1;
    }
  }
  ExAcquireFastMutex(&KmclChannelListLock);
  v11 = (_QWORD *)qword_140021268;
  v12 = BugCheckParameter2 + 268;
  if ( *(__int64 **)qword_140021268 != &KmclChannelList )
    __fastfail(3u);
  BugCheckParameter2[269] = qword_140021268;
  *v12 = &KmclChannelList;
  *v11 = v12;
  qword_140021268 = (__int64)(BugCheckParameter2 + 268);
  ExReleaseFastMutex(&KmclChannelListLock);
  v13 = KmclPerformanceCounterFrequency;
  BugCheckParameter2[74] = -1;
  BugCheckParameter2[76] = v13;
  BugCheckParameter2[73] = 0;
  v7 = 0;
  BugCheckParameter2[279] = KmclPerformanceCounterFrequency * (unsigned int)KmclpGetTraceLogPacketDelayThreshold();
  return (unsigned int)v7;
}

// ==================== 0x14000beb0: VmbChannelCleanup ====================
void __fastcall VmbChannelCleanup(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  _QWORD *v4; // rdx
  _QWORD **v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  ULONG_PTR v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  struct _IO_WORKITEM *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  if ( *(_DWORD *)(BugCheckParameter2 + 2200) == 12 )
    return;
  v2 = *(_QWORD *)(BugCheckParameter2 + 3096);
  if ( v2 != 0 )
  {
    KmclLockChannel(*(struct _FAST_MUTEX **)(BugCheckParameter2 + 3096));
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 3112));
    v3 = *(_QWORD *)(BugCheckParameter2 + 3184);
    if ( *(_QWORD *)(v3 + 8) != BugCheckParameter2 + 3184 )
      goto LABEL_33;
    v4 = *(_QWORD **)(BugCheckParameter2 + 3192);
    if ( *v4 != BugCheckParameter2 + 3184 )
      goto LABEL_33;
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 3112));
    KmclUnlockChannel((struct _FAST_MUTEX *)v2);
    *(_QWORD *)(BugCheckParameter2 + 3096) = 0;
  }
  v5 = (_QWORD **)(BugCheckParameter2 + 3168);
  if ( *v5 != v5 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(BugCheckParameter2 + 3112));
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
        break;
      if ( (_QWORD **)v6[1] != v5 )
        goto LABEL_33;
      v7 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        goto LABEL_33;
      *v5 = v7;
      v7[1] = v5;
      *(v6 - 11) = 0;
      v6[1] = v6;
      *v6 = v6;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(BugCheckParameter2 + 3112));
    KeLeaveCriticalRegion();
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 2192) != 0 )
    RtlFreeUnicodeString((PUNICODE_STRING)(BugCheckParameter2 + 2184));
  ExAcquireFastMutex(&KmclChannelListLock);
  v8 = BugCheckParameter2 + 2144;
  v9 = *(_QWORD *)(BugCheckParameter2 + 2144);
  if ( v9 != 0 )
  {
    if ( *(_QWORD *)(v9 + 8) != v8 || *(v10 = *(_QWORD **)(BugCheckParameter2 + 2152)) != v8 )
LABEL_33:
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
  }
  ExReleaseFastMutex(&KmclChannelListLock);
  v11 = *(struct _IO_WORKITEM **)(BugCheckParameter2 + 2816);
  if ( v11 != nullptr )
  {
    IoFreeWorkItem(v11);
    *(_QWORD *)(BugCheckParameter2 + 2816) = 0;
  }
  KmclpFreeAllBounceBlocks(BugCheckParameter2);
  if ( *(_BYTE *)(BugCheckParameter2 + 3008) != 0 )
  {
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(BugCheckParameter2 + 2880));
    *(_BYTE *)(BugCheckParameter2 + 3008) = 0;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1729) == 0 && (*(_BYTE *)(BugCheckParameter2 + 2296) & 0x20) != 0 )
    OutUninitializeQueue(BugCheckParameter2);
  v12 = *(void **)(BugCheckParameter2 + 2672);
  if ( v12 != nullptr )
  {
    ObfDereferenceObject(v12);
    *(_QWORD *)(BugCheckParameter2 + 2672) = 0;
  }
  v13 = *(void **)(BugCheckParameter2 + 2680);
  if ( v13 != nullptr )
  {
    ObfDereferenceObject(v13);
    *(_QWORD *)(BugCheckParameter2 + 2680) = 0;
  }
  KmclChannelCleanupParentDevice(BugCheckParameter2);
  if ( (*(_BYTE *)(BugCheckParameter2 + 2296) & 8) != 0 )
    ExFreePoolWithTag((PVOID)BugCheckParameter2, 0x636D6B56u);
}

// ==================== 0x14000c120: VmbChannelSetPointer ====================
void __fastcall VmbChannelSetPointer(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 2304) = a2;
}

// ==================== 0x14000c130: KmclpStartWaitForAction ====================
void __fastcall KmclpStartWaitForAction(_DWORD *Context, __int64 a2, __int64 a3)
{
  struct _IO_WORKITEM *v4; // rcx
  IRP *v5; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *v7; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 94, a3, Context, Context[550], *((unsigned __int8 *)Context + 2757));
  }
  if ( *((_BYTE *)Context + 2757) != 0 )
  {
    v4 = *((struct _IO_WORKITEM **)Context + 343);
    *((_BYTE *)Context + 2757) = 0;
    IoQueueWorkItem(v4, (PIO_WORKITEM_ROUTINE)KmclpWaitForActionWorkerRoutine, DelayedWorkQueue, Context);
  }
  else
  {
    v5 = *((IRP **)Context + 342);
    IoReuseIrp(v5, 259);
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.Create.Options = 0;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4112392;
    CurrentStackLocation[-1].Parameters.Read.Length = 4;
    CurrentStackLocation[-1].FileObject = *((PFILE_OBJECT *)Context + 335);
    CurrentStackLocation[-1].DeviceObject = *((PDEVICE_OBJECT *)Context + 334);
    v5->RequestorMode = 0;
    v5->Tail.Overlay.Thread = KeGetCurrentThread();
    v5->Tail.Overlay.OriginalFileObject = CurrentStackLocation[-1].FileObject;
    v5->AssociatedIrp.MasterIrp = (struct _IRP *)(Context + 688);
    v5->UserBuffer = Context + 688;
    v7 = v5->Tail.Overlay.CurrentStackLocation;
    v7[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&KmclpWaitForActionCompleted;
    v7[-1].Context = Context;
    v7[-1].Control = 0xE0u;
    IofCallDriver(CurrentStackLocation[-1].DeviceObject, v5);
  }
  *((_BYTE *)Context + 2756) = 1;
}

// ==================== 0x14000c280: VmbChannelGetClientStatsBuffer ====================
__int64 __fastcall VmbChannelGetClientStatsBuffer(__int64 a1)
{
  return a1 + 1688;
}

// ==================== 0x14000c290: VmbChannelSizeofPacket ====================
__int64 __fastcall VmbChannelSizeofPacket(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 1752) + *(_DWORD *)(a1 + 1736) + 240);
}

// ==================== 0x14000c2ac: KmclpTeardownOpenChannelState ====================
__int64 __fastcall KmclpTeardownOpenChannelState(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rbx

  if ( *(_BYTE *)(a1 + 1729) == 0 )
  {
    PkUninitializeRingBuffer(a1 + 64);
    result = InCloseChannel(a1);
  }
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    ExAcquirePushLockExclusiveEx(a1 + 2760, 0);
    *(_BYTE *)(a1 + 2758) = 0;
    result = ExReleasePushLockExclusiveEx(a1 + 2760, 0);
    v3 = (_QWORD *)(a1 + 2320);
    if ( *(_DWORD *)(a1 + 3032) != 0 )
    {
      *(_QWORD *)(a1 + 2656) = 0;
      result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 2424))(*v3);
      *(_DWORD *)(a1 + 3032) = 0;
    }
    if ( (*(_BYTE *)(a1 + 2296) & 0x10) != 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 2344))(*v3);
      *(_BYTE *)(a1 + 2296) &= ~0x10u;
    }
  }
  return result;
}

// ==================== 0x14000c36c: KmclpInitializeVmbusConnection ====================
__int64 __fastcall KmclpInitializeVmbusConnection(__int64 a1)
{
  PIRP Irp; // rax
  __int64 result; // rax

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 2672) + 76LL), 0);
  *(_QWORD *)(a1 + 2736) = Irp;
  if ( Irp == nullptr )
    return 3221225626LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(a1 + 2528))(*(_QWORD *)(a1 + 2320), 0, 0, a1 + 2720);
  result = KmclpEnablePerformanceCounters(a1);
  if ( (int)result >= 0 )
    return 0;
  return result;
}

// ==================== 0x14000c3f0: VmbPacketFree ====================
void __fastcall VmbPacketFree(_DWORD *Entry)
{
  int v2; // ecx

  v2 = Entry[6];
  if ( (unsigned int)(v2 - 1) > 4 || v2 != 1 )
    __fastfail(5u);
  Entry[6] = 6;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*((_QWORD *)Entry + 2) + 320LL), Entry);
}

// ==================== 0x14000c49c: KmclpClientOpenChannel ====================
__int64 __fastcall KmclpClientOpenChannel(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // r8
  NTSTATUS v3; // eax
  int BounceBlock; // ebx
  bool v5; // zf
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  ULONG v8; // esi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // r8
  __int64 v16; // rdx
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // rdx
  int v19; // r15d
  int v20; // r13d
  PDEVICE_OBJECT v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  PDEVICE_OBJECT v25; // rcx
  signed __int32 v26; // ebx
  signed int v27; // ebx
  __int64 v28; // rcx
  int v29; // r9d
  __m128i v30; // xmm1
  int v31; // eax
  __m128i v32; // xmm0
  int v34; // [rsp+28h] [rbp-D8h]
  int v35; // [rsp+30h] [rbp-D0h]
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v39; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v40; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v41; // [rsp+70h] [rbp-90h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+80h] [rbp-80h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v44[22]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v45[32]; // [rsp+150h] [rbp+50h] BYREF

  memset(v45, 0, sizeof(v45));
  memset(v44, 0, sizeof(v44));
  v38 = 0;
  v37 = 0;
  ProcNumber = 0;
  Affinity = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 52, v2, BugCheckParameter2, *(_DWORD *)(BugCheckParameter2 + 2200));
  }
  PreviousAffinity = 0;
  v3 = KmclpSynchronousIoControl(BugCheckParameter2, 0x3EC024u, nullptr, 0, v44, 0xB0u);
  BounceBlock = v3;
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qd(
        WPP_GLOBAL_Control->AttachedDevice,
        54,
        &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
        BugCheckParameter2,
        v3);
    }
    goto LABEL_74;
  }
  v5 = *(_BYTE *)(BugCheckParameter2 + 2776) == 0;
  v6 = *(_OWORD *)v44;
  *(_QWORD *)(BugCheckParameter2 + 3016) = v44[5];
  v7 = *(_OWORD *)&v44[2];
  *(_QWORD *)(BugCheckParameter2 + 3024) = v44[6];
  *(__int128 *)(BugCheckParameter2 + 2688) = v6;
  *(__int128 *)(BugCheckParameter2 + 2704) = v7;
  if ( !v5 )
    *(_BYTE *)(BugCheckParameter2 + 2777) = BYTE6(v44[4]);
  v8 = *(_DWORD *)(BugCheckParameter2 + 1968);
  v9 = *(_OWORD *)&v44[9];
  *(_OWORD *)(BugCheckParameter2 + 1824) = *(_OWORD *)&v44[7];
  v10 = *(_OWORD *)&v44[11];
  *(_OWORD *)(BugCheckParameter2 + 1840) = v9;
  v11 = *(_OWORD *)&v44[13];
  *(_OWORD *)(BugCheckParameter2 + 1856) = v10;
  v12 = *(_OWORD *)&v44[15];
  *(_OWORD *)(BugCheckParameter2 + 1872) = v11;
  v13 = *(_OWORD *)&v44[17];
  *(_OWORD *)(BugCheckParameter2 + 1888) = v12;
  v14 = *(_OWORD *)&v44[19];
  *(_OWORD *)(BugCheckParameter2 + 1904) = v13;
  *(_QWORD *)&v13 = v44[21];
  *(_OWORD *)(BugCheckParameter2 + 1920) = v14;
  *(_QWORD *)(BugCheckParameter2 + 1936) = v13;
  if ( v8 == -1 )
  {
    v8 = v44[4];
    *(_DWORD *)(BugCheckParameter2 + 1968) = v44[4];
  }
  if ( KeGetProcessorNumberFromIndex(v8, &ProcNumber) >= 0 )
  {
    Affinity.Group = ProcNumber.Group;
    Affinity.Mask = 1LL << ProcNumber.Number;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 2777) != 0 )
  {
    v16 = *(unsigned int *)(BugCheckParameter2 + 1972);
    if ( (_DWORD)v16 != 0 )
    {
      LOBYTE(v15) = 1;
      BounceBlock = KmclpAllocateBounceBlock(BugCheckParameter2, v16, v15);
      if ( BounceBlock < 0 )
        goto LABEL_74;
    }
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1729) == 0 )
  {
    BounceBlock = InOpenChannel(BugCheckParameter2);
    if ( BounceBlock < 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_74;
      }
      v18 = 55;
      goto LABEL_73;
    }
  }
  BounceBlock = KmclpInitializeVmbusConnection(BugCheckParameter2);
  if ( BounceBlock < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_74;
    }
    v18 = 56;
    goto LABEL_73;
  }
  v19 = *(_DWORD *)(BugCheckParameter2 + 1960);
  v20 = *(_DWORD *)(BugCheckParameter2 + 1964);
  *(_DWORD *)(BugCheckParameter2 + 2664) = v19 + 1;
  *(_DWORD *)(BugCheckParameter2 + 2668) = v20 + 1;
  LODWORD(v38) = v20 + 1 + v19 + 1;
  HIDWORD(v38) = v20 + 1;
  BounceBlock = KmclpSynchronousIoControl(BugCheckParameter2, 0x3EC02Eu, &v38, 8u, &v37, 4u);
  if ( BounceBlock < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_74;
    }
    v18 = 57;
LABEL_73:
    WPP_SF_qd(
      v17->AttachedDevice,
      v18,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2,
      BounceBlock);
    goto LABEL_74;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, ULONG_PTR))(BugCheckParameter2 + 2400))(
    *(_QWORD *)(BugCheckParameter2 + 2320),
    v37,
    BugCheckParameter2 + 2656);
  if ( *(_BYTE *)(BugCheckParameter2 + 1729) == 0 )
  {
    BounceBlock = PkInitializeRingBuffer(
                    (void *)(BugCheckParameter2 + 64),
                    *(_QWORD *)(BugCheckParameter2 + 2656),
                    *(_QWORD *)(BugCheckParameter2 + 2656) + 4096LL,
                    v20);
    if ( BounceBlock < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v22 = 58;
LABEL_57:
        WPP_SF_qd(
          v21->AttachedDevice,
          v22,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          BugCheckParameter2,
          BounceBlock);
      }
LABEL_58:
      KmclpClientCloseChannel(BugCheckParameter2);
LABEL_74:
      KmclpTeardownOpenChannelState(BugCheckParameter2);
      KmclpDisableClosedChannel(BugCheckParameter2);
      goto LABEL_75;
    }
    *(_QWORD *)(BugCheckParameter2 + 216) = BugCheckParameter2 + 488;
  }
  ExAcquirePushLockExclusiveEx(BugCheckParameter2 + 2760, 0);
  *(_BYTE *)(BugCheckParameter2 + 2758) = 1;
  ExReleasePushLockExclusiveEx(BugCheckParameter2 + 2760, 0);
  v5 = *(_BYTE *)(BugCheckParameter2 + 1986) == 0;
  v23 = 1;
  v45[30] = v8;
  if ( !v5 )
    v23 = 3;
  v45[31] = v23;
  BounceBlock = KmclpSynchronousIoControl(BugCheckParameter2, 0x3EC034u, v45, 0x80u, nullptr, 0);
  if ( BounceBlock < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_58;
    }
    v22 = 59;
    goto LABEL_57;
  }
  *(_DWORD *)(BugCheckParameter2 + 3212) = v8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      60,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2);
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 2024) != 0 )
    v24 = (*(__int64 (__fastcall **)(ULONG_PTR, _QWORD))(BugCheckParameter2 + 2048))(
            BugCheckParameter2,
            *(_QWORD *)(BugCheckParameter2 + 2040));
  else
    v24 = (*(__int64 (__fastcall **)(ULONG_PTR))(BugCheckParameter2 + 2040))(BugCheckParameter2);
  BounceBlock = v24;
  if ( v24 < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_58;
    }
    v22 = 61;
    goto LABEL_57;
  }
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(
      WPP_GLOBAL_Control->AttachedDevice,
      62,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2,
      v24);
  }
  *(_DWORD *)(BugCheckParameter2 + 2200) = 4;
  v26 = _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 3232));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v25) != 0 )
    v27 = v26 % 0x18u;
  else
    v27 = v26 % -24;
  v28 = 3LL * v27;
  *(_BYTE *)(BugCheckParameter2 + 2 * v28 + 3236) = *(_BYTE *)(BugCheckParameter2 + 2200);
  *(_BYTE *)(BugCheckParameter2 + 2 * v28 + 3237) = *(_BYTE *)(BugCheckParameter2 + 2204);
  *(_WORD *)(BugCheckParameter2 + 2 * v28 + 3238) = *(_DWORD *)(BugCheckParameter2 + 2216);
  *(_WORD *)(BugCheckParameter2 + 6LL * v27 + 3240) = 2330;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v29 = *(unsigned __int16 *)(BugCheckParameter2 + 3216);
    v30 = *(__m128i *)(BugCheckParameter2 + 2688);
    v35 = *(_DWORD *)(BugCheckParameter2 + 2216);
    v34 = *(_DWORD *)(BugCheckParameter2 + 2204);
    v31 = *(_DWORD *)(BugCheckParameter2 + 2200);
    v39 = *(__m128i *)(BugCheckParameter2 + 2704);
    v32 = *(__m128i *)(BugCheckParameter2 + 2720);
    v40 = v30;
    v41 = v32;
    VmbusTraceInfoChannelStateChange(
      (unsigned int)&v41,
      (unsigned int)&v40,
      (unsigned int)&v39,
      v29,
      v31,
      v34,
      v35,
      2330);
  }
  BounceBlock = 0;
LABEL_75:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(
      WPP_GLOBAL_Control->AttachedDevice,
      63,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2,
      BounceBlock);
  }
  return (unsigned int)BounceBlock;
}

// ==================== 0x14000cba8: KmclpContinueChannelRundownAndUnlock ====================
__int64 __fastcall KmclpContinueChannelRundownAndUnlock(unsigned __int16 *Context, __int64 a2, __int64 a3)
{
  __int64 v4; // r10
  __int64 v5; // rcx
  unsigned __int16 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  signed __int32 v9; // edi
  signed int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // r9d
  __m128i v14; // xmm1
  int v15; // eax
  __m128i v16; // xmm0
  signed __int32 v17; // edi
  signed int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // r9d
  __m128i v22; // xmm1
  int v23; // eax
  __m128i v24; // xmm0
  signed __int32 v25; // edi
  signed int v26; // edi
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r9d
  __m128i v30; // xmm1
  int v31; // eax
  __m128i v32; // xmm0
  signed __int32 v33; // edi
  signed int v34; // edi
  __int64 v35; // rcx
  int v36; // r9d
  __m128i v37; // xmm1
  int v38; // eax
  __m128i v39; // xmm0
  PDEVICE_OBJECT v40; // rcx
  unsigned __int16 *j; // r14
  signed __int32 v42; // edi
  signed int v43; // edi
  __int64 v44; // rcx
  int v45; // r9d
  __m128i v46; // xmm1
  int v47; // eax
  __m128i v48; // xmm0
  int v49; // r8d
  signed __int32 v50; // edi
  signed int v51; // edi
  __int64 v52; // rcx
  int v53; // r9d
  __m128i v54; // xmm1
  int v55; // eax
  __m128i v56; // xmm0
  signed __int32 v57; // edi
  signed int v58; // edi
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // r9d
  __m128i v62; // xmm1
  int v63; // eax
  __m128i v64; // xmm0
  signed __int32 v65; // edi
  signed int v66; // edi
  __int64 v67; // rcx
  __int64 v68; // rcx
  int v69; // r9d
  __m128i v70; // xmm1
  int v71; // eax
  __m128i v72; // xmm0
  signed __int32 v73; // edi
  signed int v74; // edi
  __int64 v75; // rcx
  int v76; // r9d
  __m128i v77; // xmm1
  int v78; // eax
  __m128i v79; // xmm0
  int v80; // eax
  char v81; // al
  signed __int32 v82; // edi
  signed int v83; // edi
  __int64 v84; // rcx
  __int64 v85; // rcx
  int v86; // r9d
  __m128i v87; // xmm1
  int v88; // eax
  __m128i v89; // xmm0
  signed __int32 v90; // edi
  signed int v91; // edi
  __int64 v92; // rcx
  int v93; // r9d
  __m128i v94; // xmm1
  int v95; // eax
  __m128i v96; // xmm0
  PDEVICE_OBJECT v97; // rcx
  unsigned __int16 *i; // r14
  signed __int32 v99; // edi
  signed int v100; // edi
  __int64 v101; // rcx
  int v102; // r9d
  __m128i v103; // xmm1
  int v104; // eax
  __m128i v105; // xmm0
  int v106; // eax
  signed __int32 v107; // edi
  __int64 v108; // r8
  signed int v109; // edi
  __int64 v110; // rdx
  __int64 v111; // rcx
  int v112; // r9d
  __m128i v113; // xmm1
  int v114; // eax
  __m128i v115; // xmm0
  __int64 result; // rax
  int v117; // [rsp+28h] [rbp-D8h]
  int v118; // [rsp+28h] [rbp-D8h]
  int v119; // [rsp+28h] [rbp-D8h]
  int v120; // [rsp+28h] [rbp-D8h]
  int v121; // [rsp+28h] [rbp-D8h]
  int v122; // [rsp+28h] [rbp-D8h]
  int v123; // [rsp+28h] [rbp-D8h]
  int v124; // [rsp+28h] [rbp-D8h]
  int v125; // [rsp+28h] [rbp-D8h]
  int v126; // [rsp+28h] [rbp-D8h]
  int v127; // [rsp+28h] [rbp-D8h]
  int v128; // [rsp+28h] [rbp-D8h]
  int v129; // [rsp+28h] [rbp-D8h]
  int v130; // [rsp+30h] [rbp-D0h]
  int v131; // [rsp+30h] [rbp-D0h]
  int v132; // [rsp+30h] [rbp-D0h]
  int v133; // [rsp+30h] [rbp-D0h]
  int v134; // [rsp+30h] [rbp-D0h]
  int v135; // [rsp+30h] [rbp-D0h]
  int v136; // [rsp+30h] [rbp-D0h]
  int v137; // [rsp+30h] [rbp-D0h]
  int v138; // [rsp+30h] [rbp-D0h]
  int v139; // [rsp+30h] [rbp-D0h]
  int v140; // [rsp+30h] [rbp-D0h]
  int v141; // [rsp+30h] [rbp-D0h]
  int v142; // [rsp+30h] [rbp-D0h]
  __m128i v143; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v144; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v145; // [rsp+70h] [rbp-90h] BYREF
  __m128i v146; // [rsp+80h] [rbp-80h] BYREF
  __m128i v147; // [rsp+90h] [rbp-70h] BYREF
  __m128i v148; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v149; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v150; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v151; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v152; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v153; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v154; // [rsp+100h] [rbp+0h] BYREF
  __m128i v155; // [rsp+110h] [rbp+10h] BYREF
  __m128i v156; // [rsp+120h] [rbp+20h] BYREF
  __m128i v157; // [rsp+130h] [rbp+30h] BYREF
  __m128i v158; // [rsp+140h] [rbp+40h] BYREF
  __m128i v159; // [rsp+150h] [rbp+50h] BYREF
  __m128i v160; // [rsp+160h] [rbp+60h] BYREF
  __m128i v161; // [rsp+170h] [rbp+70h] BYREF
  __m128i v162; // [rsp+180h] [rbp+80h] BYREF
  __m128i v163; // [rsp+190h] [rbp+90h] BYREF
  __m128i v164; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v165; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v166; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v167; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i v168; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i v169; // [rsp+1F0h] [rbp+F0h] BYREF
  __m128i v170; // [rsp+200h] [rbp+100h] BYREF
  __m128i v171; // [rsp+210h] [rbp+110h] BYREF
  __m128i v172; // [rsp+220h] [rbp+120h] BYREF
  __m128i v173; // [rsp+230h] [rbp+130h] BYREF
  __m128i v174; // [rsp+240h] [rbp+140h] BYREF
  __m128i v175; // [rsp+250h] [rbp+150h] BYREF
  __int64 v176; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int16 *Contexta; // [rsp+2A8h] [rbp+1A8h]

  v176 = 0;
  Contexta = nullptr;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 98, a3, Context, *((_DWORD *)Context + 550));
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (unsigned int)"KmclpContinueChannelRundownAndUnlock",
      3549,
      (_DWORD)Context,
      (_DWORD)Context + 1772,
      Context[1608],
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551),
      *((_DWORD *)Context + 554),
      v4);
  v5 = (unsigned int)(*((_DWORD *)Context + 550) - 3);
  if ( *((_DWORD *)Context + 550) == 3 )
  {
    v106 = *((_DWORD *)Context + 551);
    if ( v106 != 1 )
    {
      if ( v106 == 4 || *((_BYTE *)Context + 1728) == 0 )
      {
        *((_BYTE *)Context + 2296) &= ~2u;
        KmclpDisableClosedChannel((ULONG_PTR)Context);
      }
      else if ( v106 != 3 )
      {
        *((_DWORD *)Context + 550) = 5;
        v107 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
        if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v5) != 0 )
          v109 = v107 % 0x18u;
        else
          v109 = v107 % -24;
        v110 = v109;
        v111 = 3LL * v109;
        LOBYTE(Context[v111 + 1618]) = *((_BYTE *)Context + 2200);
        HIBYTE(Context[v111 + 1618]) = *((_BYTE *)Context + 2204);
        Context[v111 + 1619] = *((_DWORD *)Context + 554);
        Context[3 * v109 + 1620] = 3925;
        if ( (unsigned int)dword_140021050 > 4 )
        {
          v112 = Context[1608];
          v113 = *((__m128i *)Context + 168);
          v142 = *((_DWORD *)Context + 554);
          v129 = *((_DWORD *)Context + 551);
          v114 = *((_DWORD *)Context + 550);
          v145 = *((__m128i *)Context + 169);
          v115 = *((__m128i *)Context + 170);
          v143 = v113;
          v144 = v115;
          VmbusTraceInfoChannelStateChange(
            (unsigned int)&v144,
            (unsigned int)&v143,
            (unsigned int)&v145,
            v112,
            v114,
            v129,
            v142,
            3925);
        }
        KmclpStartWaitForAction(Context, v110, v108);
      }
    }
    goto LABEL_185;
  }
  v6 = (unsigned __int16 *)(unsigned int)(*((_DWORD *)Context + 550) - 4);
  if ( *((_DWORD *)Context + 550) == 4 )
  {
    v80 = *((_DWORD *)Context + 551);
    if ( v80 != 1 )
    {
      if ( *((_BYTE *)Context + 1798) != 0 && v80 == 3 )
      {
        v176 = *((_QWORD *)Context + 276);
        v81 = *((_BYTE *)Context + 2296);
        *((_QWORD *)Context + 276) = 0;
        if ( (v81 & 0x40) != 0 )
        {
          v6 = *((unsigned __int16 **)Context + 387);
          Contexta = v6;
          *((_BYTE *)Context + 2296) = v81 & 0xBF;
        }
      }
      *((_DWORD *)Context + 550) = 11;
      v82 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v6) != 0 )
        v83 = v82 % 0x18u;
      else
        v83 = v82 % -24;
      v84 = 3LL * v83;
      LOBYTE(Context[v84 + 1618]) = *((_BYTE *)Context + 2200);
      HIBYTE(Context[v84 + 1618]) = *((_BYTE *)Context + 2204);
      Context[v84 + 1619] = *((_DWORD *)Context + 554);
      v85 = 3756;
      Context[3 * v83 + 1620] = 3756;
      if ( (unsigned int)dword_140021050 > 4 )
      {
        v86 = Context[1608];
        v87 = *((__m128i *)Context + 168);
        v139 = *((_DWORD *)Context + 554);
        v126 = *((_DWORD *)Context + 551);
        v88 = *((_DWORD *)Context + 550);
        v167 = *((__m128i *)Context + 169);
        v89 = *((__m128i *)Context + 170);
        v168 = v87;
        v169 = v89;
        VmbusTraceInfoChannelStateChange(
          (unsigned int)&v169,
          (unsigned int)&v168,
          (unsigned int)&v167,
          v86,
          v88,
          v126,
          v139,
          3756);
      }
      _InterlockedExchange((volatile __int32 *)Context + 554, 1);
      v90 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v85) != 0 )
        v91 = v90 % 0x18u;
      else
        v91 = v90 % -24;
      v92 = 3LL * v91;
      LOBYTE(Context[v92 + 1618]) = *((_BYTE *)Context + 2200);
      HIBYTE(Context[v92 + 1618]) = *((_BYTE *)Context + 2204);
      Context[v92 + 1619] = *((_DWORD *)Context + 554);
      Context[3 * v91 + 1620] = 3758;
      if ( (unsigned int)dword_140021050 > 4 )
      {
        v93 = Context[1608];
        v94 = *((__m128i *)Context + 168);
        v140 = *((_DWORD *)Context + 554);
        v127 = *((_DWORD *)Context + 551);
        v95 = *((_DWORD *)Context + 550);
        v170 = *((__m128i *)Context + 169);
        v96 = *((__m128i *)Context + 170);
        v171 = v94;
        v172 = v96;
        VmbusTraceInfoChannelStateChange(
          (unsigned int)&v172,
          (unsigned int)&v171,
          (unsigned int)&v170,
          v93,
          v95,
          v127,
          v140,
          3758);
      }
      *((_BYTE *)Context + 2296) &= ~2u;
      KmclUnlockChannel((struct _FAST_MUTEX *)Context);
      KeEnterCriticalRegion();
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(Context + 1556));
      for ( i = *((unsigned __int16 **)Context + 396); i != Context + 1584; i = *(unsigned __int16 **)i )
      {
        _InterlockedIncrement((volatile signed __int32 *)Context + 554);
        v99 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
        if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v97) != 0 )
          v100 = v99 % 0x18u;
        else
          v100 = v99 % -24;
        v101 = 3LL * v100;
        LOBYTE(Context[v101 + 1618]) = *((_BYTE *)Context + 2200);
        HIBYTE(Context[v101 + 1618]) = *((_BYTE *)Context + 2204);
        Context[v101 + 1619] = *((_DWORD *)Context + 554);
        Context[3 * v100 + 1620] = 3781;
        if ( (unsigned int)dword_140021050 > 4 )
        {
          v102 = Context[1608];
          v103 = *((__m128i *)Context + 168);
          v141 = *((_DWORD *)Context + 554);
          v128 = *((_DWORD *)Context + 551);
          v104 = *((_DWORD *)Context + 550);
          v173 = *((__m128i *)Context + 169);
          v105 = *((__m128i *)Context + 170);
          v174 = v103;
          v175 = v105;
          VmbusTraceInfoChannelStateChange(
            (unsigned int)&v175,
            (unsigned int)&v174,
            (unsigned int)&v173,
            v102,
            v104,
            v128,
            v141,
            3781);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            105,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            Context,
            i - 1592);
        }
        if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
          VmbusTraceInfoRundownEvent(
            (unsigned int)"KmclpContinueChannelRundownAndUnlock",
            3790,
            (_DWORD)Context + 1772,
            Context[1608],
            *((_DWORD *)Context + 550),
            *((_DWORD *)Context + 551),
            *((_DWORD *)Context + 554),
            (__int64)"Disabling subchannel");
        KmclpDisableChannel(i - 1592);
        v97 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            106,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            Context,
            i - 1592);
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(Context + 1556));
      KeLeaveCriticalRegion();
      if ( *((_BYTE *)Context + 1729) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 107, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
        }
        if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
          VmbusTraceInfoRundownEvent(
            (unsigned int)"KmclpContinueChannelRundownAndUnlock",
            3813,
            (_DWORD)Context + 1772,
            Context[1608],
            *((_DWORD *)Context + 550),
            *((_DWORD *)Context + 551),
            *((_DWORD *)Context + 554),
            (__int64)"Stopping incoming queue");
        InStopQueue(Context);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 108, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
        }
      }
      if ( *((_BYTE *)Context + 1728) == 0 )
        KmclpClientCloseChannel(Context);
      if ( v176 != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 109, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
        }
        if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
          VmbusTraceInfoRundownEvent(
            (unsigned int)"KmclpContinueChannelRundownAndUnlock",
            3842,
            (_DWORD)Context + 1772,
            Context[1608],
            *((_DWORD *)Context + 550),
            *((_DWORD *)Context + 551),
            *((_DWORD *)Context + 554),
            (__int64)"Setting SuspendDoneEvent");
        KmclpSignalWaiters(v176);
      }
      if ( Contexta != nullptr )
      {
        if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
          VmbusTraceInfoRundownEvent(
            (unsigned int)"KmclpContinueChannelRundownAndUnlock",
            3849,
            (_DWORD)Context + 1772,
            Context[1608],
            *((_DWORD *)Context + 550),
            *((_DWORD *)Context + 551),
            *((_DWORD *)Context + 554),
            (__int64)"Subchannel paused");
        KmclDecrementRundownCount(Contexta, 1, 3850);
      }
      v49 = 3853;
      goto LABEL_85;
    }
LABEL_185:
    KmclpFinishSuspendProcessAndUnlock(Context);
    goto LABEL_186;
  }
  v7 = (unsigned int)(*((_DWORD *)Context + 550) - 5);
  if ( *((_DWORD *)Context + 550) == 5 )
  {
    *((_DWORD *)Context + 550) = 8;
    v57 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v7) != 0 )
      v58 = v57 % 0x18u;
    else
      v58 = v57 % -24;
    v59 = 3LL * v58;
    LOBYTE(Context[v59 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v59 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v59 + 1619] = *((_DWORD *)Context + 554);
    v60 = 3864;
    Context[3 * v58 + 1620] = 3864;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v61 = Context[1608];
      v62 = *((__m128i *)Context + 168);
      v136 = *((_DWORD *)Context + 554);
      v123 = *((_DWORD *)Context + 551);
      v63 = *((_DWORD *)Context + 550);
      v161 = *((__m128i *)Context + 169);
      v64 = *((__m128i *)Context + 170);
      v162 = v62;
      v163 = v64;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v163,
        (unsigned int)&v162,
        (unsigned int)&v161,
        v61,
        v63,
        v123,
        v136,
        3864);
    }
    _InterlockedExchange((volatile __int32 *)Context + 554, 1);
    v65 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v60) != 0 )
      v66 = v65 % 0x18u;
    else
      v66 = v65 % -24;
    v67 = 3LL * v66;
    LOBYTE(Context[v67 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v67 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v67 + 1619] = *((_DWORD *)Context + 554);
    v68 = 3866;
    Context[3 * v66 + 1620] = 3866;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v69 = Context[1608];
      v70 = *((__m128i *)Context + 168);
      v137 = *((_DWORD *)Context + 554);
      v124 = *((_DWORD *)Context + 551);
      v71 = *((_DWORD *)Context + 550);
      v164 = *((__m128i *)Context + 169);
      v72 = *((__m128i *)Context + 170);
      v165 = v70;
      v166 = v72;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v166,
        (unsigned int)&v165,
        (unsigned int)&v164,
        v69,
        v71,
        v124,
        v137,
        3866);
    }
    if ( *((_BYTE *)Context + 2756) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)Context + 554, 1u);
      v73 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v68) != 0 )
        v74 = v73 % 0x18u;
      else
        v74 = v73 % -24;
      v75 = 3LL * v74;
      LOBYTE(Context[v75 + 1618]) = *((_BYTE *)Context + 2200);
      HIBYTE(Context[v75 + 1618]) = *((_BYTE *)Context + 2204);
      Context[v75 + 1619] = *((_DWORD *)Context + 554);
      Context[3 * v74 + 1620] = 3882;
      if ( (unsigned int)dword_140021050 > 4 )
      {
        v76 = Context[1608];
        v77 = *((__m128i *)Context + 168);
        v138 = *((_DWORD *)Context + 554);
        v125 = *((_DWORD *)Context + 551);
        v78 = *((_DWORD *)Context + 550);
        v145 = *((__m128i *)Context + 169);
        v79 = *((__m128i *)Context + 170);
        v143 = v77;
        v144 = v79;
        VmbusTraceInfoChannelStateChange(
          (unsigned int)&v144,
          (unsigned int)&v143,
          (unsigned int)&v145,
          v76,
          v78,
          v125,
          v138,
          3882);
        if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
          VmbusTraceInfoRundownEvent(
            (unsigned int)"KmclpContinueChannelRundownAndUnlock",
            3883,
            (_DWORD)Context + 1772,
            Context[1608],
            *((_DWORD *)Context + 550),
            *((_DWORD *)Context + 551),
            *((_DWORD *)Context + 554),
            (__int64)"Cancelling action IRP");
      }
      IoCancelIrp(*((PIRP *)Context + 342));
    }
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
    v49 = 3889;
    goto LABEL_85;
  }
  v8 = (unsigned int)(*((_DWORD *)Context + 550) - 6);
  if ( *((_DWORD *)Context + 550) == 6 )
  {
    *((_DWORD *)Context + 550) = 9;
    v50 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v8) != 0 )
      v51 = v50 % 0x18u;
    else
      v51 = v50 % -24;
    v52 = 3LL * v51;
    LOBYTE(Context[v52 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v52 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v52 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v51 + 1620] = 3563;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v53 = Context[1608];
      v54 = *((__m128i *)Context + 168);
      v135 = *((_DWORD *)Context + 554);
      v122 = *((_DWORD *)Context + 551);
      v55 = *((_DWORD *)Context + 550);
      v144 = *((__m128i *)Context + 169);
      v56 = *((__m128i *)Context + 170);
      v143 = v54;
      v145 = v56;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v145,
        (unsigned int)&v143,
        (unsigned int)&v144,
        v53,
        v55,
        v122,
        v135,
        3563);
    }
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
  }
  else if ( *((_DWORD *)Context + 550) == 7 )
  {
    v9 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v8) != 0 )
      v10 = v9 % 0x18u;
    else
      v10 = v9 % -24;
    v11 = 3LL * v10;
    LOBYTE(Context[v11 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v11 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v11 + 1619] = *((_DWORD *)Context + 554);
    v12 = 3577;
    Context[3 * v10 + 1620] = 3577;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v13 = Context[1608];
      v14 = *((__m128i *)Context + 168);
      v130 = *((_DWORD *)Context + 554);
      v117 = *((_DWORD *)Context + 551);
      v15 = *((_DWORD *)Context + 550);
      v159 = *((__m128i *)Context + 169);
      v16 = *((__m128i *)Context + 170);
      v160 = v14;
      v146 = v16;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v146,
        (unsigned int)&v160,
        (unsigned int)&v159,
        v13,
        v15,
        v117,
        v130,
        3577);
    }
    _InterlockedExchange((volatile __int32 *)Context + 554, 1);
    v17 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v12) != 0 )
      v18 = v17 % 0x18u;
    else
      v18 = v17 % -24;
    v19 = 3LL * v18;
    LOBYTE(Context[v19 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v19 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v19 + 1619] = *((_DWORD *)Context + 554);
    v20 = 3579;
    Context[3 * v18 + 1620] = 3579;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v21 = Context[1608];
      v22 = *((__m128i *)Context + 168);
      v131 = *((_DWORD *)Context + 554);
      v118 = *((_DWORD *)Context + 551);
      v23 = *((_DWORD *)Context + 550);
      v147 = *((__m128i *)Context + 169);
      v24 = *((__m128i *)Context + 170);
      v148 = v22;
      v149 = v24;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v149,
        (unsigned int)&v148,
        (unsigned int)&v147,
        v21,
        v23,
        v118,
        v131,
        3579);
    }
    *((_DWORD *)Context + 550) = 10;
    v25 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v20) != 0 )
      v26 = v25 % 0x18u;
    else
      v26 = v25 % -24;
    v27 = 3LL * v26;
    LOBYTE(Context[v27 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v27 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v27 + 1619] = *((_DWORD *)Context + 554);
    v28 = 3587;
    Context[3 * v26 + 1620] = 3587;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v29 = Context[1608];
      v30 = *((__m128i *)Context + 168);
      v132 = *((_DWORD *)Context + 554);
      v119 = *((_DWORD *)Context + 551);
      v31 = *((_DWORD *)Context + 550);
      v150 = *((__m128i *)Context + 169);
      v32 = *((__m128i *)Context + 170);
      v151 = v30;
      v152 = v32;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v152,
        (unsigned int)&v151,
        (unsigned int)&v150,
        v29,
        v31,
        v119,
        v132,
        3587);
    }
    if ( *((_BYTE *)Context + 2756) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)Context + 554, 1u);
      v33 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v28) != 0 )
        v34 = v33 % 0x18u;
      else
        v34 = v33 % -24;
      v35 = 3LL * v34;
      LOBYTE(Context[v35 + 1618]) = *((_BYTE *)Context + 2200);
      HIBYTE(Context[v35 + 1618]) = *((_BYTE *)Context + 2204);
      Context[v35 + 1619] = *((_DWORD *)Context + 554);
      Context[3 * v34 + 1620] = 3607;
      if ( (unsigned int)dword_140021050 > 4 )
      {
        v36 = Context[1608];
        v37 = *((__m128i *)Context + 168);
        v133 = *((_DWORD *)Context + 554);
        v120 = *((_DWORD *)Context + 551);
        v38 = *((_DWORD *)Context + 550);
        v153 = *((__m128i *)Context + 169);
        v39 = *((__m128i *)Context + 170);
        v154 = v37;
        v155 = v39;
        VmbusTraceInfoChannelStateChange(
          (unsigned int)&v155,
          (unsigned int)&v154,
          (unsigned int)&v153,
          v36,
          v38,
          v120,
          v133,
          3607);
        if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
          VmbusTraceInfoRundownEvent(
            (unsigned int)"KmclpContinueChannelRundownAndUnlock",
            3608,
            (_DWORD)Context + 1772,
            Context[1608],
            *((_DWORD *)Context + 550),
            *((_DWORD *)Context + 551),
            *((_DWORD *)Context + 554),
            (__int64)"Cancelling action IRP");
      }
      IoCancelIrp(*((PIRP *)Context + 342));
    }
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(Context + 1556));
    for ( j = *((unsigned __int16 **)Context + 396); j != Context + 1584; j = *(unsigned __int16 **)j )
    {
      _InterlockedIncrement((volatile signed __int32 *)Context + 554);
      v42 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v40) != 0 )
        v43 = v42 % 0x18u;
      else
        v43 = v42 % -24;
      v44 = 3LL * v43;
      LOBYTE(Context[v44 + 1618]) = *((_BYTE *)Context + 2200);
      HIBYTE(Context[v44 + 1618]) = *((_BYTE *)Context + 2204);
      Context[v44 + 1619] = *((_DWORD *)Context + 554);
      Context[3 * v43 + 1620] = 3629;
      if ( (unsigned int)dword_140021050 > 4 )
      {
        v45 = Context[1608];
        v46 = *((__m128i *)Context + 168);
        v134 = *((_DWORD *)Context + 554);
        v121 = *((_DWORD *)Context + 551);
        v47 = *((_DWORD *)Context + 550);
        v156 = *((__m128i *)Context + 169);
        v48 = *((__m128i *)Context + 170);
        v157 = v46;
        v158 = v48;
        VmbusTraceInfoChannelStateChange(
          (unsigned int)&v158,
          (unsigned int)&v157,
          (unsigned int)&v156,
          v45,
          v47,
          v121,
          v134,
          3629);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          99,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          j - 1592);
      }
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownEvent(
          (unsigned int)"KmclpContinueChannelRundownAndUnlock",
          3638,
          (_DWORD)Context + 1772,
          Context[1608],
          *((_DWORD *)Context + 550),
          *((_DWORD *)Context + 551),
          *((_DWORD *)Context + 554),
          (__int64)"Pausing subchannel");
      KmclpPauseChannel(j - 1592);
      v40 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->AttachedDevice,
          100,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          j - 1592);
      }
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(Context + 1556));
    KeLeaveCriticalRegion();
    if ( *((_BYTE *)Context + 1729) == 0 || *((_QWORD *)Context + 266) != 0 )
      (*((void (__fastcall **)(_QWORD))Context + 307))(*((_QWORD *)Context + 290));
    if ( *((_BYTE *)Context + 1729) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 101, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
      }
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownEvent(
          (unsigned int)"KmclpContinueChannelRundownAndUnlock",
          3676,
          (_DWORD)Context + 1772,
          Context[1608],
          *((_DWORD *)Context + 550),
          *((_DWORD *)Context + 551),
          *((_DWORD *)Context + 554),
          (__int64)"Pausing incoming queue");
      InPauseQueue(Context);
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        goto LABEL_74;
      if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 102, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 103, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
LABEL_74:
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"KmclpContinueChannelRundownAndUnlock",
        3697,
        (_DWORD)Context + 1772,
        Context[1608],
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)"Notifying client that channel is pausing");
    if ( *((_BYTE *)Context + 2024) != 0 )
      (*((void (__fastcall **)(unsigned __int16 *, _QWORD))Context + 258))(Context, *((_QWORD *)Context + 255));
    else
      (*((void (__fastcall **)(unsigned __int16 *))Context + 257))(Context);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 104, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
    v49 = 3722;
LABEL_85:
    KmclDecrementRundownCount(Context, 1, v49);
  }
LABEL_186:
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      result = WPP_SF_q(
                 WPP_GLOBAL_Control->AttachedDevice,
                 110,
                 &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
                 Context);
  }
  if ( (unsigned int)dword_140021050 > 5 )
  {
    result = tlgKeywordOn(&dword_140021050, 4);
    if ( (_BYTE)result != 0 )
    {
      if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
        return VmbusTraceVerbRundownFnStop("KmclpContinueChannelRundownAndUnlock", 3943, Context, &unk_14001C1E0);
      else
        return VmbusTraceVerbRundownFnStop_Unpatched(
                 (unsigned int)"KmclpContinueChannelRundownAndUnlock",
                 3943,
                 (int)Context + 1772,
                 Context[1608],
                 *((_DWORD *)Context + 550),
                 *((_DWORD *)Context + 551),
                 *((_DWORD *)Context + 554),
                 (__int64)&unk_14001C1E0);
    }
  }
  return result;
}

// ==================== 0x14000e32c: KmclpDisableChannel ====================
void __fastcall KmclpDisableChannel(unsigned __int16 *Context, unsigned __int8 a2)
{
  int v2; // r15d
  __int64 v4; // r8
  const char *v5; // r14
  const char *v6; // r9
  const char *v7; // rax
  int v8; // ecx
  __int64 v9; // rcx
  signed __int32 v10; // ebx
  signed int v11; // ebx
  __int64 v12; // rcx
  int v13; // r9d
  __m128i v14; // xmm1
  int v15; // eax
  __m128i v16; // xmm0
  signed __int32 v17; // ebx
  signed int v18; // ebx
  __int64 v19; // rcx
  int v20; // r9d
  __m128i v21; // xmm1
  int v22; // eax
  __m128i v23; // xmm0
  void *v24; // rbx
  signed __int32 v25; // ebx
  __int64 v26; // rcx
  signed int v27; // ebx
  __int64 v28; // rcx
  int v29; // r9d
  __m128i v30; // xmm1
  int v31; // eax
  __m128i v32; // xmm0
  __int64 v33; // rcx
  signed __int32 v34; // ebx
  signed int v35; // ebx
  __int64 v36; // rcx
  int v37; // r9d
  __m128i v38; // xmm1
  int v39; // eax
  __m128i v40; // xmm0
  int v41; // [rsp+30h] [rbp-61h]
  int v42; // [rsp+30h] [rbp-61h]
  int v43; // [rsp+30h] [rbp-61h]
  int v44; // [rsp+30h] [rbp-61h]
  int v45; // [rsp+38h] [rbp-59h]
  int v46; // [rsp+38h] [rbp-59h]
  int v47; // [rsp+38h] [rbp-59h]
  int v48; // [rsp+38h] [rbp-59h]
  __m128i v49; // [rsp+58h] [rbp-39h] BYREF
  __m128i v50; // [rsp+68h] [rbp-29h] BYREF
  __m128i v51; // [rsp+78h] [rbp-19h] BYREF
  __m128i v52; // [rsp+88h] [rbp-9h] BYREF
  __m128i v53; // [rsp+98h] [rbp+7h] BYREF
  __m128i v54; // [rsp+A8h] [rbp+17h] BYREF
  __m128i v55; // [rsp+B8h] [rbp+27h] BYREF
  __m128i v56; // [rsp+C8h] [rbp+37h] BYREF
  __m128i v57; // [rsp+D8h] [rbp+47h] BYREF

  v2 = a2;
  KmclLockChannel((struct _FAST_MUTEX *)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 23, v4, Context, *((_DWORD *)Context + 550), v2);
  }
  v5 = "Wait: true";
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    v7 = "Wait: true";
    if ( (_BYTE)v2 == 0 )
      v7 = v6;
    VmbusTraceVerbRundownFnStart(
      (unsigned int)"KmclpDisableChannel",
      594,
      (_DWORD)Context,
      (_DWORD)Context + 1772,
      Context[1608],
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551),
      *((_DWORD *)Context + 554),
      (__int64)v7);
  }
  *((_BYTE *)Context + 2296) &= ~4u;
  v8 = *((_DWORD *)Context + 550);
  if ( v8 != 0 )
  {
    v9 = (unsigned int)(v8 - 1);
    if ( (_DWORD)v9 != 0 )
    {
      if ( (_DWORD)v9 == 11 )
      {
        KmclUnlockChannel((struct _FAST_MUTEX *)Context);
        if ( *((_BYTE *)Context + 2024) != 0 )
          (*((void (__fastcall **)(unsigned __int16 *, _QWORD))Context + 257))(Context, *((_QWORD *)Context + 255));
        else
          (*((void (__fastcall **)(unsigned __int16 *))Context + 256))(Context);
      }
      else
      {
        *((_DWORD *)Context + 551) = 4;
        v10 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
        if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v9) != 0 )
          v11 = v10 % 0x18u;
        else
          v11 = v10 % -24;
        v12 = 3LL * v11;
        LOBYTE(Context[v12 + 1618]) = *((_BYTE *)Context + 2200);
        HIBYTE(Context[v12 + 1618]) = *((_BYTE *)Context + 2204);
        Context[v12 + 1619] = *((_DWORD *)Context + 554);
        Context[3 * v11 + 1620] = 669;
        if ( (unsigned int)dword_140021050 > 4 )
        {
          v13 = Context[1608];
          v14 = *((__m128i *)Context + 168);
          v45 = *((_DWORD *)Context + 554);
          v41 = *((_DWORD *)Context + 551);
          v15 = *((_DWORD *)Context + 550);
          v49 = *((__m128i *)Context + 169);
          v16 = *((__m128i *)Context + 170);
          v50 = v14;
          v51 = v16;
          VmbusTraceInfoChannelStateChange(
            (unsigned int)&v51,
            (unsigned int)&v50,
            (unsigned int)&v49,
            v13,
            v15,
            v41,
            v45,
            669);
        }
        KmclpRundownChannelStateAndUnlock(Context);
      }
      goto LABEL_42;
    }
    *((_DWORD *)Context + 550) = 2;
    v17 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v9) != 0 )
      v18 = v17 % 0x18u;
    else
      v18 = v17 % -24;
    v19 = 3LL * v18;
    LOBYTE(Context[v19 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v19 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v19 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v18 + 1620] = 623;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v20 = Context[1608];
      v21 = *((__m128i *)Context + 168);
      v46 = *((_DWORD *)Context + 554);
      v42 = *((_DWORD *)Context + 551);
      v22 = *((_DWORD *)Context + 550);
      v52 = *((__m128i *)Context + 169);
      v23 = *((__m128i *)Context + 170);
      v53 = v21;
      v54 = v23;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v54,
        (unsigned int)&v53,
        (unsigned int)&v52,
        v20,
        v22,
        v42,
        v46,
        623);
    }
    v24 = *((void **)Context + 329);
    *((_QWORD *)Context + 329) = 0;
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
    IoUnregisterPlugPlayNotificationEx(v24);
    KmclLockChannel((struct _FAST_MUTEX *)Context);
    *((_DWORD *)Context + 550) = 0;
    v25 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v26) != 0 )
      v27 = v25 % 0x18u;
    else
      v27 = v25 % -24;
    v28 = 3LL * v27;
    LOBYTE(Context[v28 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v28 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v28 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v27 + 1620] = 652;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v29 = Context[1608];
      v30 = *((__m128i *)Context + 168);
      v47 = *((_DWORD *)Context + 554);
      v43 = *((_DWORD *)Context + 551);
      v31 = *((_DWORD *)Context + 550);
      v55 = *((__m128i *)Context + 169);
      v32 = *((__m128i *)Context + 170);
      v56 = v30;
      v57 = v32;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v57,
        (unsigned int)&v56,
        (unsigned int)&v55,
        v29,
        v31,
        v43,
        v47,
        652);
    }
  }
  KmclUnlockChannel((struct _FAST_MUTEX *)Context);
  if ( (_BYTE)v2 == 0 )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"KmclpDisableChannel",
        660,
        (_DWORD)Context + 1772,
        Context[1608],
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)"Subchannel already disabled");
    v34 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v33) != 0 )
      v35 = v34 % 0x18u;
    else
      v35 = v34 % -24;
    v36 = 3LL * v35;
    LOBYTE(Context[v36 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v36 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v36 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v35 + 1620] = 661;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v37 = Context[1608];
      v38 = *((__m128i *)Context + 168);
      v48 = *((_DWORD *)Context + 554);
      v44 = *((_DWORD *)Context + 551);
      v39 = *((_DWORD *)Context + 550);
      v51 = *((__m128i *)Context + 169);
      v40 = *((__m128i *)Context + 170);
      v50 = v38;
      v49 = v40;
      VmbusTraceInfoChannelStateChange(
        (unsigned int)&v49,
        (unsigned int)&v50,
        (unsigned int)&v51,
        v37,
        v39,
        v44,
        v48,
        661);
    }
    KmclDecrementRundownCount(*((unsigned __int16 **)Context + 387), 0, 662);
  }
LABEL_42:
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( (_BYTE)v2 == 0 )
        v5 = "Wait: false";
      VmbusTraceVerbRundownFnStop("KmclpDisableChannel", 674, Context, v5);
    }
    else
    {
      if ( (_BYTE)v2 == 0 )
        v5 = "Wait: false";
      VmbusTraceVerbRundownFnStop_Unpatched(
        (unsigned int)"KmclpDisableChannel",
        674,
        (_DWORD)Context + 1772,
        Context[1608],
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)v5);
    }
  }
}

// ==================== 0x14000e9b4: KmclpDisableClosedChannel ====================
__int64 __fastcall KmclpDisableClosedChannel(ULONG_PTR BugCheckParameter2)
{
  void *v2; // rdi
  IRP *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  signed __int32 v6; // edi
  signed int v7; // edi
  __int64 v8; // rcx
  __int64 result; // rax
  int v10; // r9d
  __m128i v11; // xmm1
  int v12; // eax
  __m128i v13; // xmm0
  int v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-58h]
  __m128i v16; // [rsp+50h] [rbp-38h] BYREF
  __m128i v17; // [rsp+60h] [rbp-28h] BYREF
  __m128i v18; // [rsp+70h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      121,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2);
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (unsigned int)"KmclpDisableClosedChannel",
      4459,
      BugCheckParameter2,
      BugCheckParameter2 + 1772,
      *(_WORD *)(BugCheckParameter2 + 3216),
      *(_DWORD *)(BugCheckParameter2 + 2200),
      *(_DWORD *)(BugCheckParameter2 + 2204),
      *(_DWORD *)(BugCheckParameter2 + 2216),
      (__int64)&unk_14001C1E0);
  v2 = nullptr;
  ExAcquireFastMutex(&KmclPerformanceCounterLock);
  if ( *(_QWORD *)(BugCheckParameter2 + 2168) != 0 )
  {
    v2 = *(void **)(BugCheckParameter2 + 2168);
    *(_QWORD *)(BugCheckParameter2 + 2168) = 0;
    *(_WORD *)(BugCheckParameter2 + 2160) = 0;
  }
  ExReleaseFastMutex(&KmclPerformanceCounterLock);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x636D6B56u);
  v3 = *(IRP **)(BugCheckParameter2 + 2736);
  if ( v3 != nullptr )
  {
    IoFreeIrp(v3);
    *(_QWORD *)(BugCheckParameter2 + 2736) = 0;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 2777) != 0 )
    KmclpFreeAllBounceBlocks(BugCheckParameter2);
  VmbusDropInterface((_QWORD *)BugCheckParameter2);
  if ( *(_BYTE *)(BugCheckParameter2 + 1985) == 0 )
  {
    v5 = *(void **)(BugCheckParameter2 + 2672);
    if ( v5 != nullptr )
    {
      ObfDereferenceObject(v5);
      *(_QWORD *)(BugCheckParameter2 + 2672) = 0;
    }
    v4 = *(void **)(BugCheckParameter2 + 2680);
    if ( v4 != nullptr )
    {
      ObfDereferenceObject(v4);
      *(_QWORD *)(BugCheckParameter2 + 2680) = 0;
    }
  }
  *(_OWORD *)(BugCheckParameter2 + 2704) = 0;
  *(_OWORD *)(BugCheckParameter2 + 2688) = 0;
  *(_DWORD *)(BugCheckParameter2 + 2200) = 0;
  v6 = _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 3232));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v4) != 0 )
    v7 = v6 % 0x18u;
  else
    v7 = v6 % -24;
  v8 = 3LL * v7;
  *(_BYTE *)(BugCheckParameter2 + 2 * v8 + 3236) = *(_BYTE *)(BugCheckParameter2 + 2200);
  *(_BYTE *)(BugCheckParameter2 + 2 * v8 + 3237) = *(_BYTE *)(BugCheckParameter2 + 2204);
  *(_WORD *)(BugCheckParameter2 + 2 * v8 + 3238) = *(_DWORD *)(BugCheckParameter2 + 2216);
  *(_WORD *)(BugCheckParameter2 + 6LL * v7 + 3240) = 4532;
  result = (unsigned int)dword_140021050;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v10 = *(unsigned __int16 *)(BugCheckParameter2 + 3216);
    v11 = *(__m128i *)(BugCheckParameter2 + 2688);
    v15 = *(_DWORD *)(BugCheckParameter2 + 2216);
    v14 = *(_DWORD *)(BugCheckParameter2 + 2204);
    v12 = *(_DWORD *)(BugCheckParameter2 + 2200);
    v16 = *(__m128i *)(BugCheckParameter2 + 2704);
    v13 = *(__m128i *)(BugCheckParameter2 + 2720);
    v17 = v11;
    v18 = v13;
    VmbusTraceInfoChannelStateChange(
      (unsigned int)&v18,
      (unsigned int)&v17,
      (unsigned int)&v16,
      v10,
      v12,
      v14,
      v15,
      4532);
    result = (unsigned int)dword_140021050;
  }
  if ( (unsigned int)result > 5 )
  {
    result = tlgKeywordOn(&dword_140021050, 4);
    if ( (_BYTE)result != 0 )
    {
      if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
        return VmbusTraceVerbRundownFnStop("KmclpDisableClosedChannel", 4534, BugCheckParameter2, &unk_14001C1E0);
      else
        return VmbusTraceVerbRundownFnStop_Unpatched(
                 (unsigned int)"KmclpDisableClosedChannel",
                 4534,
                 (int)BugCheckParameter2 + 1772,
                 *(unsigned __int16 *)(BugCheckParameter2 + 3216),
                 *(_DWORD *)(BugCheckParameter2 + 2200),
                 *(_DWORD *)(BugCheckParameter2 + 2204),
                 *(_DWORD *)(BugCheckParameter2 + 2216),
                 (__int64)&unk_14001C1E0);
    }
  }
  return result;
}

// ==================== 0x14000ecf8: KmclpFinishSuspendProcessAndUnlock ====================
void __fastcall KmclpFinishSuspendProcessAndUnlock(__int64 a1, __int64 a2, __int64 a3)
{
  PDEVICE_OBJECT v4; // rcx
  __int64 v5; // r10
  signed __int32 v6; // edi
  signed int v7; // edi
  __int64 v8; // rcx
  int v9; // r9d
  __m128i v10; // xmm1
  int v11; // eax
  __m128i v12; // xmm0
  char v13; // al
  unsigned __int16 *v14; // rsi
  __int64 v15; // rdi
  int v16; // edx
  int v17; // ecx
  const char *v18; // rcx
  int v19; // [rsp+28h] [rbp-70h]
  int v20; // [rsp+30h] [rbp-68h]
  __m128i v21; // [rsp+50h] [rbp-48h] BYREF
  __m128i v22; // [rsp+60h] [rbp-38h] BYREF
  __m128i v23; // [rsp+70h] [rbp-28h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(
      WPP_GLOBAL_Control->AttachedDevice,
      119,
      a3,
      a1,
      *(_DWORD *)(a1 + 2200),
      (*(_BYTE *)(a1 + 2296) & 0x40) != 0);
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (unsigned int)"KmclpFinishSuspendProcessAndUnlock",
      4365,
      a1,
      a1 + 1772,
      *(_WORD *)(a1 + 3216),
      *(_DWORD *)(a1 + 2200),
      *(_DWORD *)(a1 + 2204),
      *(_DWORD *)(a1 + 2216),
      v5);
  *(_DWORD *)(a1 + 2204) = 0;
  v6 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 3232));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v4) != 0 )
    v7 = v6 % 0x18u;
  else
    v7 = v6 % -24;
  v8 = 3LL * v7;
  *(_BYTE *)(a1 + 2 * v8 + 3236) = *(_BYTE *)(a1 + 2200);
  *(_BYTE *)(a1 + 2 * v8 + 3237) = *(_BYTE *)(a1 + 2204);
  *(_WORD *)(a1 + 2 * v8 + 3238) = *(_DWORD *)(a1 + 2216);
  *(_WORD *)(a1 + 6LL * v7 + 3240) = 4368;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v9 = *(unsigned __int16 *)(a1 + 3216);
    v10 = *(__m128i *)(a1 + 2688);
    v20 = *(_DWORD *)(a1 + 2216);
    v19 = *(_DWORD *)(a1 + 2204);
    v11 = *(_DWORD *)(a1 + 2200);
    v21 = *(__m128i *)(a1 + 2704);
    v12 = *(__m128i *)(a1 + 2720);
    v22 = v10;
    v23 = v12;
    VmbusTraceInfoChannelStateChange(
      (unsigned int)&v23,
      (unsigned int)&v22,
      (unsigned int)&v21,
      v9,
      v11,
      v19,
      v20,
      4368);
  }
  v13 = *(_BYTE *)(a1 + 2296);
  if ( (v13 & 0x40) != 0 )
  {
    v14 = *(unsigned __int16 **)(a1 + 3096);
    *(_BYTE *)(a1 + 2296) = v13 & 0xBF;
  }
  else
  {
    v14 = nullptr;
  }
  v15 = *(_QWORD *)(a1 + 2208);
  *(_QWORD *)(a1 + 2208) = 0;
  if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() == 0 )
    KmclUnlockChannel((struct _FAST_MUTEX *)a1);
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownStop(
      v17,
      v16,
      a1 + 1772,
      *(unsigned __int16 *)(a1 + 3216),
      *(_DWORD *)(a1 + 2200),
      *(_DWORD *)(a1 + 2204),
      *(_DWORD *)(a1 + 2216));
  if ( v14 != nullptr )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    {
      v18 = "Subchannel paused";
      if ( *(_DWORD *)(a1 + 2200) != 4 )
        v18 = "Subchannel disabled";
      VmbusTraceInfoRundownEvent(
        (unsigned int)"KmclpFinishSuspendProcessAndUnlock",
        4392,
        a1 + 1772,
        *(unsigned __int16 *)(a1 + 3216),
        *(_DWORD *)(a1 + 2200),
        *(_DWORD *)(a1 + 2204),
        *(_DWORD *)(a1 + 2216),
        (__int64)v18);
    }
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() == 0 )
      KmclDecrementRundownCount(*(unsigned __int16 **)(a1 + 3096), 1, 4396);
  }
  if ( v15 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 120, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1);
    }
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"KmclpFinishSuspendProcessAndUnlock",
        4408,
        a1 + 1772,
        *(unsigned __int16 *)(a1 + 3216),
        *(_DWORD *)(a1 + 2200),
        *(_DWORD *)(a1 + 2204),
        *(_DWORD *)(a1 + 2216),
        (__int64)"Setting SuspendDoneEvent");
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() == 0 )
      KmclpSignalWaiters(v15);
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop("KmclpFinishSuspendProcessAndUnlock", 4416, a1, &unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (unsigned int)"KmclpFinishSuspendProcessAndUnlock",
        4416,
        a1 + 1772,
        *(unsigned __int16 *)(a1 + 3216),
        *(_DWORD *)(a1 + 2200),
        *(_DWORD *)(a1 + 2204),
        *(_DWORD *)(a1 + 2216),
        (__int64)&unk_14001C1E0);
  }
  if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    KmclUnlockChannel((struct _FAST_MUTEX *)a1);
    if ( v14 != nullptr )
      KmclDecrementRundownCount(v14, 1, 4428);
    if ( v15 != 0 )
      KmclpSignalWaiters(v15);
  }
}

// ==================== 0x14000f168: KmclpRundownChannelStateAndUnlock ====================
void __fastcall KmclpRundownChannelStateAndUnlock(struct _FAST_MUTEX *Context, __int64 a2, __int64 a3)
{
  char v3; // si
  const char *v5; // rdi
  const char *v6; // r9
  const char *v7; // rax
  _QWORD Event[4]; // [rsp+50h] [rbp-38h] BYREF

  v3 = a2;
  memset(Event, 0, sizeof(Event));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLLd(
      WPP_GLOBAL_Control->AttachedDevice,
      116,
      a3,
      Context,
      Context[39].Contention,
      *(&Context[39].Contention + 1),
      (unsigned __int8)a2);
  }
  v5 = "Wait: true";
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    v7 = "Wait: true";
    if ( v3 == 0 )
      v7 = v6;
    VmbusTraceVerbRundownFnStart(
      (unsigned int)"KmclpRundownChannelStateAndUnlock",
      4220,
      (_DWORD)Context,
      (_DWORD)Context + 1772,
      Context[57].Event.Header.Lock,
      Context[39].Contention,
      *(&Context[39].Contention + 1),
      Context[39].Event.Header.WaitListHead.Flink,
      (__int64)v7);
  }
  if ( v3 != 0 )
  {
    KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
    Event[3] = *(_QWORD *)&Context[39].Event.Header.Lock;
    *(_QWORD *)&Context[39].Event.Header.Lock = Event;
  }
  else
  {
    LOBYTE(Context[41].Count) |= 0x40u;
  }
  if ( Context[39].Contention - 8 <= 3 )
  {
    KmclUnlockChannel(Context);
  }
  else
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownStart(
        (unsigned int)"KmclpRundownChannelStateAndUnlock",
        4248,
        (_DWORD)Context + 1772,
        LOWORD(Context[57].Event.Header.Lock),
        Context[39].Contention,
        *(&Context[39].Contention + 1),
        Context[39].Event.Header.WaitListHead.Flink);
    KmclpContinueChannelRundownAndUnlock((unsigned __int16 *)Context, a2, a3);
  }
  if ( v3 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 117, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"KmclpRundownChannelStateAndUnlock",
        4265,
        (_DWORD)Context + 1772,
        LOWORD(Context[57].Event.Header.Lock),
        Context[39].Contention,
        *(&Context[39].Contention + 1),
        Context[39].Event.Header.WaitListHead.Flink,
        (__int64)"Waiting for SuspendDoneEvent");
    KeWaitForSingleObject(Event, Executive, 0, 0, nullptr);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 118, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (unsigned int)"KmclpRundownChannelStateAndUnlock",
        4275,
        (_DWORD)Context + 1772,
        LOWORD(Context[57].Event.Header.Lock),
        Context[39].Contention,
        *(&Context[39].Contention + 1),
        Context[39].Event.Header.WaitListHead.Flink,
        (__int64)"SuspendDoneEvent wait complete");
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( v3 == 0 )
        v5 = "Wait: false";
      VmbusTraceVerbRundownFnStop("KmclpRundownChannelStateAndUnlock", 4278, Context, v5);
    }
    else
    {
      if ( v3 == 0 )
        v5 = "Wait: false";
      VmbusTraceVerbRundownFnStop_Unpatched(
        (unsigned int)"KmclpRundownChannelStateAndUnlock",
        4278,
        (_DWORD)Context + 1772,
        LOWORD(Context[57].Event.Header.Lock),
        Context[39].Contention,
        *(&Context[39].Contention + 1),
        Context[39].Event.Header.WaitListHead.Flink,
        (__int64)v5);
    }
  }
}

// ==================== 0x14000f510: KmclpRundownCountZero ====================
void __fastcall KmclpRundownCountZero(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  int *v7; // r14
  int *v8; // rsi
  __int64 v9; // rcx
  signed __int32 v10; // edi
  __int64 v11; // rcx
  int *v12; // r8
  signed int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __m128i *v16; // r8
  __m128i *v17; // rcx
  int v18; // eax
  int v19; // eax
  char *v20; // rdi
  signed __int32 v21; // edi
  signed int v22; // edi
  __int64 v23; // rcx
  signed __int32 v24; // edi
  int *v25; // r9
  signed int v26; // edi
  __int64 v27; // rcx
  int v28; // r9d
  int v29; // [rsp+28h] [rbp-58h]
  int v30; // [rsp+30h] [rbp-50h]
  int v31; // [rsp+38h] [rbp-48h]
  __m128i v32; // [rsp+50h] [rbp-30h] BYREF
  __m128i v33; // [rsp+60h] [rbp-20h] BYREF
  __m128i v34; // [rsp+70h] [rbp-10h] BYREF

  KmclLockChannel((struct _FAST_MUTEX *)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 111, v4, Context, *((_DWORD *)Context + 550));
  }
  v5 = (unsigned int)dword_140021050;
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    v7 = (int *)(Context + 2204);
    v8 = (int *)(Context + 2200);
    VmbusTraceVerbRundownFnStart(
      (unsigned int)"KmclpRundownCountZero",
      3978,
      (_DWORD)Context,
      (_DWORD)Context + 1772,
      *((_WORD *)Context + 1608),
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551),
      *((_DWORD *)Context + 554),
      v6);
    v5 = (unsigned int)dword_140021050;
  }
  else
  {
    v8 = (int *)(Context + 2200);
    v7 = (int *)(Context + 2204);
  }
  v9 = (unsigned int)(*v8 - 8);
  if ( *v8 == 8 )
  {
    *v8 = 3;
    v24 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v9) != 0 )
    {
      v12 = v7;
      v25 = v8;
      v26 = v24 % 0x18u;
    }
    else
    {
      v12 = (int *)(Context + 2204);
      v25 = (int *)(Context + 2200);
      v26 = v24 % -24;
    }
    v14 = v26;
    v27 = 3LL * v26;
    Context[2 * v27 + 3236] = *(_BYTE *)v8;
    Context[2 * v27 + 3237] = *(_BYTE *)v7;
    *(_WORD *)&Context[2 * v27 + 3238] = *((_DWORD *)Context + 554);
    *(_WORD *)&Context[6 * v26 + 3240] = 4000;
    if ( (unsigned int)dword_140021050 <= 4 )
      goto LABEL_65;
    v31 = 4000;
    v30 = *((_DWORD *)Context + 554);
    v29 = *v12;
    v19 = *v25;
LABEL_63:
    v17 = &v32;
    v16 = &v34;
    v34 = *((__m128i *)Context + 169);
    v32 = *((__m128i *)Context + 170);
    goto LABEL_64;
  }
  if ( *v8 == 10 )
  {
    if ( Context[1729] != 0 )
    {
LABEL_53:
      *((_DWORD *)Context + 550) = 4;
      v21 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
      if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v9) != 0 )
        v22 = v21 % 0x18u;
      else
        v22 = v21 % -24;
      v14 = v22;
      v23 = 3LL * v22;
      Context[2 * v23 + 3236] = *(_BYTE *)v8;
      Context[2 * v23 + 3237] = Context[2204];
      *(_WORD *)&Context[2 * v23 + 3238] = *((_DWORD *)Context + 554);
      *(_WORD *)&Context[6 * v22 + 3240] = 3995;
      if ( (unsigned int)dword_140021050 <= 4 )
        goto LABEL_65;
      v31 = 3995;
      v30 = *((_DWORD *)Context + 554);
      v29 = *((_DWORD *)Context + 551);
      v19 = *v8;
      goto LABEL_63;
    }
    if ( (unsigned int)v5 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      {
        v20 = Context + 2200;
        VmbusTraceInfoRundownEvent(
          (unsigned int)"KmclpRundownCountZero",
          3990,
          (_DWORD)Context + 1772,
          *((unsigned __int16 *)Context + 1608),
          *v8,
          *((_DWORD *)Context + 551),
          *((_DWORD *)Context + 554),
          (__int64)"Stopping outgoing queue");
LABEL_52:
        OutStopQueue(Context);
        v8 = (int *)v20;
        goto LABEL_53;
      }
      v8 = (int *)(Context + 2200);
    }
    v20 = (char *)v8;
    goto LABEL_52;
  }
  if ( Context[1729] == 0 )
  {
    OutPurgeQueue(Context, v3, v4, v5);
    InPurgeCompletions(Context);
  }
  KmclUnlockChannel((struct _FAST_MUTEX *)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 112, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownEvent(
      (unsigned int)"KmclpRundownCountZero",
      4030,
      (_DWORD)Context + 1772,
      *((unsigned __int16 *)Context + 1608),
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551),
      *((_DWORD *)Context + 554),
      (__int64)"Notifying client that channel is closing");
  if ( Context[2024] != 0 )
    (*((void (__fastcall **)(char *, _QWORD))Context + 257))(Context, *((_QWORD *)Context + 255));
  else
    (*((void (__fastcall **)(char *))Context + 256))(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 113, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
  }
  if ( Context[1729] == 0 )
  {
    if ( Context[1798] != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 114, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
      }
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownEvent(
          (unsigned int)"KmclpRundownCountZero",
          4065,
          (_DWORD)Context + 1772,
          *((unsigned __int16 *)Context + 1608),
          *((_DWORD *)Context + 550),
          *((_DWORD *)Context + 551),
          *((_DWORD *)Context + 554),
          (__int64)"Waiting for deferred packet completions");
      InWaitForDeferredPackets(Context);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 115, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
      }
    }
    InPurgeQueue(Context);
  }
  KmclLockChannel((struct _FAST_MUTEX *)Context);
  KmclpTeardownOpenChannelState((__int64)Context);
  *((_DWORD *)Context + 550) = 3;
  v10 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline(v11) != 0 )
    v13 = v10 % 0x18u;
  else
    v13 = v10 % -24;
  v14 = v13;
  v15 = 3LL * v13;
  Context[2 * v15 + 3236] = Context[2200];
  Context[2 * v15 + 3237] = Context[2204];
  *(_WORD *)&Context[2 * v15 + 3238] = *((_DWORD *)Context + 554);
  *(_WORD *)&Context[6 * v13 + 3240] = 4092;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v16 = &v32;
    v31 = 4092;
    v17 = &v34;
    v30 = *((_DWORD *)Context + 554);
    v18 = *((_DWORD *)Context + 551);
    v32 = *((__m128i *)Context + 169);
    v29 = v18;
    v19 = *((_DWORD *)Context + 550);
    v34 = *((__m128i *)Context + 170);
LABEL_64:
    v28 = *((unsigned __int16 *)Context + 1608);
    v33 = *((__m128i *)Context + 168);
    VmbusTraceInfoChannelStateChange((_DWORD)v17, (unsigned int)&v33, (_DWORD)v16, v28, v19, v29, v30, v31);
  }
LABEL_65:
  KmclpContinueChannelRundownAndUnlock((unsigned __int16 *)Context, v14, (__int64)v12);
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop("KmclpRundownCountZero", 4103, Context, &unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (unsigned int)"KmclpRundownCountZero",
        4103,
        (_DWORD)Context + 1772,
        *((unsigned __int16 *)Context + 1608),
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)&unk_14001C1E0);
  }
}

// ==================== 0x14000fbf0: RtlUnicodeStringPrintf ====================
NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT Length; // cx
  USHORT MaximumLength; // ax
  NTSTATUS v5; // ebx
  size_t v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( Length > MaximumLength )
    return -1073741811;
  if ( MaximumLength == 0xFFFF )
    return -1073741811;
  v5 = 0;
  if ( DestinationString->Buffer == nullptr && (Length != 0 || MaximumLength != 0) )
    return -1073741811;
  v6 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v7 = _vsnwprintf(DestinationString->Buffer, v6, pszFormat, Args);
  if ( v7 < 0 || v7 > v6 )
  {
    LOWORD(v7) = v6;
    v5 = -2147483643;
  }
  DestinationString->Length = 2 * v7;
  return v5;
}

// ==================== 0x14000fc90: KmclpFreeAllBounceBlocks ====================
PVOID *__fastcall KmclpFreeAllBounceBlocks(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // r8
  PVOID ***v4; // rdx
  PVOID **v5; // rcx
  PVOID **v6; // rax
  PVOID *v7; // rax
  PVOID v8; // rdx
  PVOID *result; // rax
  __int64 v10; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  p_P = &P;
  v2 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  P = &P;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 256));
  v4 = (PVOID ***)(BugCheckParameter2 + 2784);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (PVOID **)v4 )
      break;
    if ( v5[1] != (PVOID *)v4
      || (v6 = (PVOID **)*v5, (*v5)[1] != v5)
      || (*v4 = v6, v6[1] = (PVOID *)v4, v7 = p_P, *p_P != &P) )
    {
LABEL_12:
      __fastfail(3u);
    }
    v5[1] = p_P;
    *v5 = &P;
    *v7 = v5;
    p_P = (PVOID *)v5;
  }
  KeReleaseSpinLock(v2, v3);
  while ( 1 )
  {
    v8 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_12;
    v10 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_12;
    P = *(PVOID *)P;
    *(_QWORD *)(v10 + 8) = &P;
    KmclpFreeBounceBlock(BugCheckParameter2, v8);
  }
}

// ==================== 0x14000fd7c: KmclInitializeChannelParentDevice ====================
__int64 __fastcall KmclInitializeChannelParentDevice(__int64 a1, void *a2)
{
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v5; // rax

  *(_QWORD *)(a1 + 3200) = a2;
  ObfReferenceObject(a2);
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 3200));
  *(_QWORD *)(a1 + 2224) = WorkItem;
  if ( WorkItem == nullptr )
    return 3221225626LL;
  v5 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 3200));
  *(_QWORD *)(a1 + 2744) = v5;
  return v5 != nullptr ? 0 : 0xC000009A;
}

// ==================== 0x14000fdf8: KmclChannelCleanupParentDevice ====================
void __fastcall KmclChannelCleanupParentDevice(_QWORD *a1)
{
  struct _IO_WORKITEM *v2; // rcx
  struct _IO_WORKITEM *v3; // rcx
  void *v4; // rcx

  v2 = (struct _IO_WORKITEM *)a1[278];
  if ( v2 != nullptr )
  {
    IoFreeWorkItem(v2);
    a1[278] = 0;
  }
  v3 = (struct _IO_WORKITEM *)a1[343];
  if ( v3 != nullptr )
  {
    IoFreeWorkItem(v3);
    a1[343] = 0;
  }
  v4 = (void *)a1[400];
  if ( v4 != nullptr )
  {
    ObfDereferenceObject(v4);
    a1[400] = 0;
  }
}

// ==================== 0x14000fe70: OutpEnqueuePollingDpc ====================
BOOLEAN __fastcall OutpEnqueuePollingDpc(__int64 a1)
{
  BOOLEAN result; // al

  result = KeInsertQueueDpc((PRKDPC)(a1 + 968), nullptr, nullptr);
  if ( result != 0 )
    ++*(_DWORD *)(a1 + 1032);
  return result;
}

// ==================== 0x14000feb0: VmbChannelSetAllowableDpcCpuUsage ====================
__int64 __fastcall VmbChannelSetAllowableDpcCpuUsage(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8
  __int64 result; // rax

  if ( a2 < 0x64u )
  {
    v3 = (__int64)WPP_MAIN_CB.DeviceExtension * 16 * (unsigned int)a2;
    result = 0x47AE147AE147AE15LL * v3;
    v2 = v3 / 0x64;
  }
  else
  {
    v2 = -1;
  }
  *(_QWORD *)(a1 + 1488) = v2;
  return result;
}

// ==================== 0x14000ff00: KmclpDefaultChannelClosed ====================
void KmclpDefaultChannelClosed()
{
  ;
}

// ==================== 0x14000ff2d: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x14000ff40: Feature_1881863482__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1881863482__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 1;
  else
    return Feature_1881863482__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2), 3);
}

// ==================== 0x14000ff78: Feature_1881863482__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1881863482__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1881863482__private_descriptor);
}

// ==================== 0x14000ff94: VmbusTraceError ====================
__int64 VmbusTraceError()
{
  int v0; // r8d
  int v1; // r9d
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp-19h] BYREF
  int v4; // [rsp+34h] [rbp-15h] BYREF
  __int64 v5[4]; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v6[16]; // [rsp+60h] [rbp+17h] BYREF
  int *v7; // [rsp+70h] [rbp+27h]
  int v8; // [rsp+78h] [rbp+2Fh]
  int v9; // [rsp+7Ch] [rbp+33h]
  int *v10; // [rsp+80h] [rbp+37h]
  int v11; // [rsp+88h] [rbp+3Fh]
  int v12; // [rsp+8Ch] [rbp+43h]

  if ( (unsigned int)dword_140021050 > 2 )
  {
    tlgCreate1Sz_char(v6, "OutSendPacket");
    v9 = 0;
    v12 = 0;
    v7 = &v3;
    v8 = 4;
    v10 = &v4;
    v11 = 4;
    v3 = 1665;
    v4 = -1073741808;
    return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D741, v0, v1, 5u, (__int64)v5);
  }
  return result;
}

// ==================== 0x14001003c: VmbusTraceErrorQueue ====================
__int64 __fastcall VmbusTraceErrorQueue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // r10d
  __int64 v6; // r8
  int v7; // r9d
  __int64 result; // rax
  __int16 v9; // [rsp+30h] [rbp-41h] BYREF
  int v10; // [rsp+34h] [rbp-3Dh] BYREF
  int v11; // [rsp+38h] [rbp-39h] BYREF
  __int64 v12[4]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-11h] BYREF
  int *v14; // [rsp+70h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+7h]
  __int64 v16; // [rsp+80h] [rbp+Fh]
  __int64 v17; // [rsp+88h] [rbp+17h]
  __int16 *v18; // [rsp+90h] [rbp+1Fh]
  __int64 v19; // [rsp+98h] [rbp+27h]
  int *v20; // [rsp+A0h] [rbp+2Fh]
  __int64 v21; // [rsp+A8h] [rbp+37h]

  if ( (unsigned int)dword_140021050 > 2 )
  {
    tlgCreate1Sz_char(v13, a1);
    v10 = v5;
    v14 = &v10;
    v15 = 4;
    v18 = &v9;
    v11 = a5;
    v20 = &v11;
    v16 = v6;
    v17 = 16;
    v9 = v7;
    v19 = 2;
    v21 = 4;
    return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D9DF, v6, v7, 7u, (__int64)v12);
  }
  return result;
}

// ==================== 0x1400100fc: VmbusTraceErrorQueueFailed ====================
__int64 __fastcall VmbusTraceErrorQueueFailed(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // r10d
  __int64 v7; // r8
  __int16 v8; // r9
  __int64 v9; // r11
  int v10; // r8d
  int v11; // r9d
  __int64 result; // rax
  __int16 v13; // [rsp+30h] [rbp-59h] BYREF
  int v14; // [rsp+34h] [rbp-55h] BYREF
  __int64 v15[4]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-29h] BYREF
  int *v17; // [rsp+70h] [rbp-19h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  __int64 v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  __int16 *v21; // [rsp+90h] [rbp+7h]
  __int64 v22; // [rsp+98h] [rbp+Fh]
  _BYTE v23[16]; // [rsp+A0h] [rbp+17h] BYREF
  _BYTE v24[16]; // [rsp+B0h] [rbp+27h] BYREF

  if ( (unsigned int)dword_140021050 > 2 )
  {
    tlgCreate1Sz_char(v16, a1);
    v14 = v6;
    v17 = &v14;
    v18 = 4;
    v21 = &v13;
    v19 = v7;
    v20 = 16;
    v13 = v8;
    v22 = 2;
    tlgCreate1Sz_char(v23, v9);
    tlgCreate1Sz_char(v24, a6);
    return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&unk_14001D5EB, v10, v11, 8u, (__int64)v15);
  }
  return result;
}

// ==================== 0x1400101d4: VmbusTraceErrorQueueFailedStatus ====================
__int64 __fastcall VmbusTraceErrorQueueFailedStatus(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // r8
  int v6; // r9d
  __int64 result; // rax
  __int16 v8; // [rsp+30h] [rbp-41h] BYREF
  int v9; // [rsp+34h] [rbp-3Dh] BYREF
  int v10; // [rsp+38h] [rbp-39h] BYREF
  __int64 v11[4]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-11h] BYREF
  int *v13; // [rsp+70h] [rbp-1h]
  __int64 v14; // [rsp+78h] [rbp+7h]
  __int64 v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  __int16 *v17; // [rsp+90h] [rbp+1Fh]
  __int64 v18; // [rsp+98h] [rbp+27h]
  int *v19; // [rsp+A0h] [rbp+2Fh]
  __int64 v20; // [rsp+A8h] [rbp+37h]

  if ( (unsigned int)dword_140021050 > 2 )
  {
    tlgCreate1Sz_char(v12, "OutpProcessRingResult");
    v9 = 721;
    v13 = &v9;
    v14 = 4;
    v17 = &v8;
    v10 = a5;
    v19 = &v10;
    v15 = v5;
    v16 = 16;
    v8 = v6;
    v18 = 2;
    v20 = 4;
    return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D491, v5, v6, 7u, (__int64)v11);
  }
  return result;
}

// ==================== 0x14001029c: VmbusTraceInfoChannelStateChange ====================
__int64 __fastcall VmbusTraceInfoChannelStateChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  __int64 result; // rax
  __int16 v9; // [rsp+30h] [rbp-99h] BYREF
  int v10; // [rsp+34h] [rbp-95h] BYREF
  int v11; // [rsp+38h] [rbp-91h] BYREF
  int v12; // [rsp+3Ch] [rbp-8Dh] BYREF
  int v13; // [rsp+40h] [rbp-89h] BYREF
  __int64 v14[20]; // [rsp+50h] [rbp-79h] BYREF

  if ( (unsigned int)dword_140021050 > 4 )
  {
    v14[4] = a1;
    v14[10] = (__int64)&v9;
    v10 = a5;
    v14[12] = (__int64)&v10;
    v11 = a6;
    v14[14] = (__int64)&v11;
    v12 = a7;
    v14[16] = (__int64)&v12;
    v13 = a8;
    v14[18] = (__int64)&v13;
    v14[6] = a2;
    v14[5] = 16;
    v14[7] = 16;
    v14[8] = a3;
    v14[9] = 16;
    v9 = a4;
    v14[11] = 2;
    v14[13] = 4;
    v14[15] = 4;
    v14[17] = 4;
    v14[19] = 4;
    return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D557, a3, a4, 0xAu, (__int64)v14);
  }
  return result;
}

// ==================== 0x140010398: VmbusTraceInfoQuotaExceeded ====================
void __fastcall VmbusTraceInfoQuotaExceeded(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int16 v6; // r9
  __int64 v7; // r10
  const char *v8; // rdx
  int v9; // r11d
  char v10; // r8
  int v11; // r9d
  __int16 v12; // [rsp+30h] [rbp-41h] BYREF
  int v13; // [rsp+34h] [rbp-3Dh] BYREF
  __int64 v14[4]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-11h] BYREF
  int *v16; // [rsp+70h] [rbp-1h]
  __int64 v17; // [rsp+78h] [rbp+7h]
  __int64 v18; // [rsp+80h] [rbp+Fh]
  __int64 v19; // [rsp+88h] [rbp+17h]
  __int16 *v20; // [rsp+90h] [rbp+1Fh]
  __int64 v21; // [rsp+98h] [rbp+27h]
  _BYTE v22[16]; // [rsp+A0h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0 )
  {
    tlgCreate1Sz_char(v15, a1);
    v16 = &v13;
    v8 = "Pause";
    v13 = v9;
    v20 = &v12;
    v17 = 4;
    if ( a5 == v10 )
      v8 = "Resume";
    v18 = v7;
    v19 = 16;
    v12 = v6;
    v21 = 2;
    tlgCreate1Sz_char(v22, v8);
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&unk_14001DCEC, (int)v14, v11, 7u, (__int64)v14);
  }
}

// ==================== 0x140010494: VmbusTraceInfoRundownEvent ====================
__int64 __fastcall VmbusTraceInfoRundownEvent(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  __int64 result; // rax
  __int16 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // r9d
  __int16 v16; // [rsp+30h] [rbp-99h] BYREF
  int v17; // [rsp+34h] [rbp-95h] BYREF
  int v18; // [rsp+38h] [rbp-91h] BYREF
  __int64 v19[4]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-69h] BYREF
  int *v21; // [rsp+70h] [rbp-59h]
  int v22; // [rsp+78h] [rbp-51h]
  int v23; // [rsp+7Ch] [rbp-4Dh]
  __int64 v24; // [rsp+80h] [rbp-49h]
  int v25; // [rsp+88h] [rbp-41h]
  int v26; // [rsp+8Ch] [rbp-3Dh]
  __int16 *v27; // [rsp+90h] [rbp-39h]
  int v28; // [rsp+98h] [rbp-31h]
  int v29; // [rsp+9Ch] [rbp-2Dh]
  _BYTE v30[16]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v31[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v32; // [rsp+C0h] [rbp-9h]
  int v33; // [rsp+C8h] [rbp-1h]
  int v34; // [rsp+CCh] [rbp+3h]
  _BYTE v35[16]; // [rsp+D0h] [rbp+7h] BYREF

  result = a6;
  if ( a6 != 0 )
  {
    result = a6 - 1;
    if ( a6 != 1 )
    {
      result = a6 - 2;
      if ( a6 != 2 )
        result = a6 - 3;
    }
  }
  if ( (unsigned int)dword_140021050 > 4 )
  {
    result = tlgKeywordOn(&dword_140021050, 4);
    if ( (_BYTE)result != 0 )
    {
      tlgCreate1Sz_char(v20, a1);
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v21 = &v17;
      v27 = &v16;
      v17 = a2;
      v22 = 4;
      v24 = a3;
      v25 = 16;
      v16 = v12;
      v28 = 2;
      tlgCreate1Sz_char(v30, v13);
      tlgCreate1Sz_char(v31, v14);
      v34 = 0;
      v32 = &v18;
      v18 = a7;
      v33 = 4;
      tlgCreate1Sz_char(v35, a8);
      return tlgWriteTransfer_EtwWriteTransfer(
               (int)&dword_140021050,
               (int)&dword_14001D95C,
               (int)v19,
               v15,
               0xAu,
               (__int64)v19);
    }
  }
  return result;
}

// ==================== 0x1400106e8: VmbusTraceInfoRundownStart ====================
__int64 __fastcall VmbusTraceInfoRundownStart(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7)
{
  __int64 result; // rax
  __int16 v11; // r11
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // r9d
  __int16 v15; // [rsp+38h] [rbp-71h] BYREF
  int v16; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v17; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18[4]; // [rsp+48h] [rbp-61h] BYREF
  char v19[16]; // [rsp+68h] [rbp-41h] BYREF
  int *v20; // [rsp+78h] [rbp-31h]
  int v21; // [rsp+80h] [rbp-29h]
  int v22; // [rsp+84h] [rbp-25h]
  __int64 v23; // [rsp+88h] [rbp-21h]
  int v24; // [rsp+90h] [rbp-19h]
  int v25; // [rsp+94h] [rbp-15h]
  __int16 *v26; // [rsp+98h] [rbp-11h]
  int v27; // [rsp+A0h] [rbp-9h]
  int v28; // [rsp+A4h] [rbp-5h]
  char v29[16]; // [rsp+A8h] [rbp-1h] BYREF
  char v30[16]; // [rsp+B8h] [rbp+Fh] BYREF
  int *v31; // [rsp+C8h] [rbp+1Fh]
  int v32; // [rsp+D0h] [rbp+27h]
  int v33; // [rsp+D4h] [rbp+2Bh]

  result = a6;
  if ( a6 != 0 )
  {
    result = a6 - 1;
    if ( a6 != 1 )
    {
      result = a6 - 2;
      if ( a6 != 2 )
        result = a6 - 3;
    }
  }
  if ( (unsigned int)dword_140021050 > 4 )
  {
    result = tlgKeywordOn(&dword_140021050, 4);
    if ( (_BYTE)result != 0 )
    {
      tlgCreate1Sz_char(v19, a1);
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v20 = &v16;
      v26 = &v15;
      v16 = a2;
      v21 = 4;
      v23 = a3;
      v24 = 16;
      v15 = v11;
      v27 = 2;
      tlgCreate1Sz_char(v29, v12);
      tlgCreate1Sz_char(v30, v13);
      v33 = 0;
      v31 = &v17;
      v17 = a7;
      v32 = 4;
      return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001DAB1, a7, v14, 9u, (__int64)v18);
    }
  }
  return result;
}

// ==================== 0x140010928: VmbusTraceInfoRundownStop ====================
__int64 __fastcall VmbusTraceInfoRundownStop(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7)
{
  __int64 result; // rax
  __int16 v9; // r11
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // r9d
  __int16 v13; // [rsp+30h] [rbp-71h] BYREF
  int v14; // [rsp+34h] [rbp-6Dh] BYREF
  int v15; // [rsp+38h] [rbp-69h] BYREF
  __int64 v16[4]; // [rsp+40h] [rbp-61h] BYREF
  char v17[16]; // [rsp+60h] [rbp-41h] BYREF
  int *v18; // [rsp+70h] [rbp-31h]
  int v19; // [rsp+78h] [rbp-29h]
  int v20; // [rsp+7Ch] [rbp-25h]
  __int64 v21; // [rsp+80h] [rbp-21h]
  int v22; // [rsp+88h] [rbp-19h]
  int v23; // [rsp+8Ch] [rbp-15h]
  __int16 *v24; // [rsp+90h] [rbp-11h]
  int v25; // [rsp+98h] [rbp-9h]
  int v26; // [rsp+9Ch] [rbp-5h]
  char v27[16]; // [rsp+A0h] [rbp-1h] BYREF
  char v28[16]; // [rsp+B0h] [rbp+Fh] BYREF
  int *v29; // [rsp+C0h] [rbp+1Fh]
  int v30; // [rsp+C8h] [rbp+27h]
  int v31; // [rsp+CCh] [rbp+2Bh]

  result = a6;
  if ( a6 != 0 )
  {
    result = a6 - 1;
    if ( a6 != 1 )
    {
      result = a6 - 2;
      if ( a6 != 2 )
        result = a6 - 3;
    }
  }
  if ( (unsigned int)dword_140021050 > 4 )
  {
    result = tlgKeywordOn(&dword_140021050, 4);
    if ( (_BYTE)result != 0 )
    {
      tlgCreate1Sz_char(v17, "KmclpFinishSuspendProcessAndUnlock");
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v18 = &v14;
      v24 = &v13;
      v14 = 4387;
      v19 = 4;
      v21 = a3;
      v22 = 16;
      v13 = v9;
      v25 = 2;
      tlgCreate1Sz_char(v27, v10);
      tlgCreate1Sz_char(v28, v11);
      v31 = 0;
      v29 = &v15;
      v15 = a7;
      v30 = 4;
      return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D7FB, a7, v12, 9u, (__int64)v16);
    }
  }
  return result;
}

// ==================== 0x140010b58: VmbusTraceVerbInterruptMaskSet ====================
void __fastcall VmbusTraceVerbInterruptMaskSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int16 v6; // r9
  __int64 v7; // r10
  const char *v8; // rdx
  int v9; // r11d
  char v10; // r8
  int v11; // r9d
  __int16 v12; // [rsp+30h] [rbp-41h] BYREF
  int v13; // [rsp+34h] [rbp-3Dh] BYREF
  __int64 v14[4]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-11h] BYREF
  int *v16; // [rsp+70h] [rbp-1h]
  __int64 v17; // [rsp+78h] [rbp+7h]
  __int64 v18; // [rsp+80h] [rbp+Fh]
  __int64 v19; // [rsp+88h] [rbp+17h]
  __int16 *v20; // [rsp+90h] [rbp+1Fh]
  __int64 v21; // [rsp+98h] [rbp+27h]
  _BYTE v22[16]; // [rsp+A0h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
  {
    tlgCreate1Sz_char(v15, a1);
    v16 = &v13;
    v8 = "Enabled";
    v13 = v9;
    v20 = &v12;
    v17 = 4;
    if ( a5 == v10 )
      v8 = "Disabled";
    v18 = v7;
    v19 = 16;
    v12 = v6;
    v21 = 2;
    tlgCreate1Sz_char(v22, v8);
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D655, (int)v14, v11, 7u, (__int64)v14);
  }
}

// ==================== 0x140010c54: VmbusTraceVerbPacketFetch ====================
void __fastcall VmbusTraceVerbPacketFetch(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  int v6; // r8d
  __int64 v7; // r10
  int v8; // r11d
  const char *v9; // rdx
  __int16 v10; // r9
  ULONG v11; // r9d
  __int16 v12; // [rsp+30h] [rbp-59h] BYREF
  int v13; // [rsp+34h] [rbp-55h] BYREF
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  __int64 v15[4]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-29h] BYREF
  int *v17; // [rsp+70h] [rbp-19h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  __int64 v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  __int16 *v21; // [rsp+90h] [rbp+7h]
  __int64 v22; // [rsp+98h] [rbp+Fh]
  __int64 *v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  _BYTE v25[16]; // [rsp+B0h] [rbp+27h] BYREF

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
  {
    tlgCreate1Sz_char(v16, "InpBatchProcessAndEnqueue");
    v17 = &v13;
    v9 = "Yes";
    v12 = v10;
    v21 = &v12;
    v14 = a5;
    v23 = &v14;
    if ( a6 == (_BYTE)v6 )
      v9 = "No";
    v13 = v8;
    v18 = 4;
    v19 = v7;
    v20 = 16;
    v22 = 2;
    v24 = (unsigned int)(v6 + 8);
    tlgCreate1Sz_char(v25, v9);
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001DA44, (int)v15, v11, v11, (__int64)v15);
  }
}

// ==================== 0x140010d58: VmbusTraceVerbPacketFetchStart ====================
void __fastcall VmbusTraceVerbPacketFetchStart(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  __int16 v5; // r9
  const char *v6; // rdx
  __int64 v7; // r10
  int v8; // r9d
  __int16 v9; // [rsp+30h] [rbp-41h] BYREF
  int v10; // [rsp+34h] [rbp-3Dh] BYREF
  __int64 v11[4]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-11h] BYREF
  int *v13; // [rsp+70h] [rbp-1h]
  __int64 v14; // [rsp+78h] [rbp+7h]
  __int64 v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  __int16 *v17; // [rsp+90h] [rbp+1Fh]
  __int64 v18; // [rsp+98h] [rbp+27h]
  _BYTE v19[16]; // [rsp+A0h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
  {
    tlgCreate1Sz_char(v12, "InpFillAndProcessQueue");
    v10 = 2786;
    v13 = &v10;
    v6 = "DISPATCH";
    v14 = 4;
    v17 = &v9;
    v15 = v7;
    if ( a5 != 2 )
      v6 = "PASSIVE";
    v16 = 16;
    v9 = v5;
    v18 = 2;
    tlgCreate1Sz_char(v19, v6);
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D870, (int)v11, v8, 7u, (__int64)v11);
  }
}

// ==================== 0x140010e48: VmbusTraceVerbPacketFetchStop ====================
void __fastcall VmbusTraceVerbPacketFetchStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v6; // r10
  int v7; // r9d
  int v8; // r8d
  __int16 v9; // [rsp+30h] [rbp-59h] BYREF
  int v10; // [rsp+34h] [rbp-55h] BYREF
  int v11; // [rsp+38h] [rbp-51h] BYREF
  int v12; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v13[4]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-29h] BYREF
  int *v15; // [rsp+70h] [rbp-19h]
  __int64 v16; // [rsp+78h] [rbp-11h]
  __int64 v17; // [rsp+80h] [rbp-9h]
  __int64 v18; // [rsp+88h] [rbp-1h]
  __int16 *v19; // [rsp+90h] [rbp+7h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  int *v21; // [rsp+A0h] [rbp+17h]
  __int64 v22; // [rsp+A8h] [rbp+1Fh]
  int *v23; // [rsp+B0h] [rbp+27h]
  __int64 v24; // [rsp+B8h] [rbp+2Fh]

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
  {
    tlgCreate1Sz_char(v14, "InpFillAndProcessQueue");
    v10 = 2869;
    v15 = &v10;
    v16 = 4;
    v19 = &v9;
    v11 = a5;
    v21 = &v11;
    v12 = a6;
    v23 = &v12;
    v17 = v6;
    v18 = 16;
    v9 = v7;
    v20 = 2;
    v22 = 4;
    v24 = 4;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001DB96, v8, v7, 8u, (__int64)v13);
  }
}

// ==================== 0x140010f44: VmbusTraceVerbPacketProcess ====================
void __fastcall VmbusTraceVerbPacketProcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  int v6; // r8d
  __int64 v7; // r10
  int v8; // r11d
  const char *v9; // rdx
  __int16 v10; // r9
  ULONG v11; // r9d
  __int16 v12; // [rsp+30h] [rbp-59h] BYREF
  int v13; // [rsp+34h] [rbp-55h] BYREF
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  __int64 v15[4]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-29h] BYREF
  int *v17; // [rsp+70h] [rbp-19h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  __int64 v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  __int16 *v21; // [rsp+90h] [rbp+7h]
  __int64 v22; // [rsp+98h] [rbp+Fh]
  __int64 *v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  _BYTE v25[16]; // [rsp+B0h] [rbp+27h] BYREF

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
  {
    tlgCreate1Sz_char(v16, "InpProcessQueue");
    v17 = &v13;
    v9 = "Yes";
    v12 = v10;
    v21 = &v12;
    v14 = a5;
    v23 = &v14;
    if ( a6 == (_BYTE)v6 )
      v9 = "No";
    v13 = v8;
    v18 = 4;
    v19 = v7;
    v20 = 16;
    v22 = 2;
    v24 = (unsigned int)(v6 + 8);
    tlgCreate1Sz_char(v25, v9);
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001DB27, (int)v15, v11, v11, (__int64)v15);
  }
}

// ==================== 0x140011048: VmbusTraceVerbPacketSend ====================
void __fastcall VmbusTraceVerbPacketSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  int v7; // r8d
  __int64 v8; // r10
  int v9; // r11d
  const char *v10; // rdx
  __int16 v11; // r9
  ULONG v12; // r9d
  __int16 v13; // [rsp+30h] [rbp-59h] BYREF
  int v14; // [rsp+34h] [rbp-55h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h] BYREF
  __int64 v16[4]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-29h] BYREF
  int *v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  __int64 v21; // [rsp+88h] [rbp-1h]
  __int16 *v22; // [rsp+90h] [rbp+7h]
  __int64 v23; // [rsp+98h] [rbp+Fh]
  __int64 *v24; // [rsp+A0h] [rbp+17h]
  __int64 v25; // [rsp+A8h] [rbp+1Fh]
  _BYTE v26[16]; // [rsp+B0h] [rbp+27h] BYREF

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
  {
    tlgCreate1Sz_char(v17, a1);
    v18 = &v14;
    v10 = "Yes";
    v13 = v11;
    v22 = &v13;
    v15 = a5;
    v24 = &v15;
    if ( a6 == (_BYTE)v7 )
      v10 = "No";
    v14 = v9;
    v19 = 4;
    v20 = v8;
    v21 = 16;
    v23 = 2;
    v25 = (unsigned int)(v7 + 8);
    tlgCreate1Sz_char(v26, v10);
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D4ED, (int)v16, v12, v12, (__int64)v16);
  }
}

// ==================== 0x140011158: VmbusTraceVerbRundownFnStart ====================
__int64 __fastcall VmbusTraceVerbRundownFnStart(
        __int64 a1,
        int a2,
        __int64 a3,
        int *a4,
        __int16 a5,
        unsigned int a6,
        int a7,
        int a8,
        __int64 a9)
{
  const char *v13; // rbx
  const char *v14; // rdi
  __int64 result; // rax
  __int64 v16; // r9
  __int64 v17; // r9
  int v18; // r8d
  int v19; // r9d
  __int64 v20; // r9
  __int64 v21; // r9
  int v22; // r8d
  int v23; // r9d
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28[4]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v29[16]; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v30; // [rsp+88h] [rbp-80h]
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  int *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  _QWORD v36[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v37[16]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v38[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v39[2]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v40[16]; // [rsp+F8h] [rbp-10h] BYREF

  if ( a6 > 6 )
  {
    switch ( a6 )
    {
      case 7u:
        v13 = "ChannelRunningOpen";
        break;
      case 8u:
        v13 = "ChannelPausingClosed";
        break;
      case 9u:
        v13 = "ChannelPausingWhileResuming";
        break;
      case 0xAu:
        v13 = "ChannelPausingOpenWaitingForPackets";
        break;
      case 0xBu:
        v13 = "ChannelClosing";
        break;
      case 0xCu:
        v13 = "ChannelPausedServicing";
        break;
      default:
        v13 = "ChannelStateUnknown";
        break;
    }
  }
  else if ( a6 == 6 )
  {
    v13 = "ChannelResuming";
  }
  else if ( a6 != 0 )
  {
    switch ( a6 )
    {
      case 1u:
        v13 = "ChannelEnablingWaitingForVmbus";
        break;
      case 2u:
        v13 = "ChannelCancellingEnable";
        break;
      case 3u:
        v13 = "ChannelPausedClosed";
        break;
      case 4u:
        v13 = "ChannelPausedOpen";
        break;
      default:
        v13 = "ChannelRunningClosed";
        break;
    }
  }
  else
  {
    v13 = "ChannelDisabled";
  }
  if ( a7 != 0 )
  {
    switch ( a7 )
    {
      case 1:
        v14 = "ChannelRundownPausing";
        break;
      case 2:
        v14 = "ChannelRundownClosing";
        break;
      case 3:
        v14 = "ChannelRundownClosingAndPausing";
        break;
      case 4:
        v14 = "ChannelRundownDisabling";
        break;
      default:
        v14 = "ChannelRundownReasonUnknown";
        break;
    }
  }
  else
  {
    v14 = "ChannelNotRunningDown";
  }
  result = Feature_1881863482__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result != 0 )
  {
    if ( (unsigned int)dword_140021050 > 5 )
    {
      result = tlgKeywordOn(&dword_140021050, 4);
      if ( (_BYTE)result != 0 )
      {
        tlgCreate1Sz_char(v29, a1);
        v25 = a2;
        v30 = (__int64 *)&v25;
        v31 = v16;
        v32 = &v27;
        LOWORD(v24) = a5;
        v36[0] = &v24;
        v27 = a3;
        v33 = 8;
        v34 = a4;
        v35 = 16;
        v36[1] = 2;
        tlgCreate1Sz_char(v37, v13);
        tlgCreate1Sz_char(v38, v14);
        v39[0] = &v26;
        LODWORD(v26) = a8;
        v39[1] = v17;
        tlgCreate1Sz_char(v40, a9);
        return tlgWriteTransfer_EtwWriteTransfer(
                 (int)&dword_140021050,
                 (int)&unk_14001D8C5,
                 v18,
                 v19,
                 0xBu,
                 (__int64)v28);
      }
    }
  }
  else if ( (unsigned int)dword_140021050 > 5 )
  {
    result = tlgKeywordOn(&dword_140021050, 4);
    if ( (_BYTE)result != 0 )
    {
      tlgCreate1Sz_char(v29, a1);
      LODWORD(v26) = a2;
      v30 = &v26;
      LOWORD(v24) = a5;
      v34 = &v24;
      v31 = v20;
      v32 = (__int64 *)a4;
      v33 = 16;
      v35 = 2;
      tlgCreate1Sz_char(v36, v13);
      tlgCreate1Sz_char(v37, v14);
      v25 = a8;
      v38[0] = &v25;
      v38[1] = v21;
      tlgCreate1Sz_char(v39, a9);
      return tlgWriteTransfer_EtwWriteTransfer(
               (int)&dword_140021050,
               (int)&dword_14001D770,
               v22,
               v23,
               0xAu,
               (__int64)v28);
    }
  }
  return result;
}

// ==================== 0x14001149c: VmbusTraceVerbRundownFnStop ====================
void __fastcall VmbusTraceVerbRundownFnStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r11
  int v6; // r10d
  __int64 v7; // r9
  int v8; // r9d
  int v9; // [rsp+30h] [rbp-29h] BYREF
  __int64 v10; // [rsp+38h] [rbp-21h] BYREF
  __int64 v11[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp+7h] BYREF
  int *v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  __int64 *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]
  _BYTE v19[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    tlgCreate1Sz_char(v12, v5);
    v15 = 0;
    v18 = 0;
    v13 = &v9;
    v9 = v6;
    v16 = &v10;
    v14 = 4;
    v10 = v7;
    v17 = 8;
    tlgCreate1Sz_char(v19, a4);
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001DC0E, (int)v11, v8, 6u, (__int64)v11);
  }
}

// ==================== 0x140011574: VmbusTraceVerbRundownFnStop_Unpatched ====================
__int64 __fastcall VmbusTraceVerbRundownFnStop_Unpatched(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  __int64 result; // rax
  __int16 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // r9d
  __int16 v16; // [rsp+30h] [rbp-99h] BYREF
  int v17; // [rsp+34h] [rbp-95h] BYREF
  int v18; // [rsp+38h] [rbp-91h] BYREF
  __int64 v19[4]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-69h] BYREF
  int *v21; // [rsp+70h] [rbp-59h]
  int v22; // [rsp+78h] [rbp-51h]
  int v23; // [rsp+7Ch] [rbp-4Dh]
  __int64 v24; // [rsp+80h] [rbp-49h]
  int v25; // [rsp+88h] [rbp-41h]
  int v26; // [rsp+8Ch] [rbp-3Dh]
  __int16 *v27; // [rsp+90h] [rbp-39h]
  int v28; // [rsp+98h] [rbp-31h]
  int v29; // [rsp+9Ch] [rbp-2Dh]
  _BYTE v30[16]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v31[16]; // [rsp+B0h] [rbp-19h] BYREF
  int *v32; // [rsp+C0h] [rbp-9h]
  int v33; // [rsp+C8h] [rbp-1h]
  int v34; // [rsp+CCh] [rbp+3h]
  _BYTE v35[16]; // [rsp+D0h] [rbp+7h] BYREF

  result = a6;
  if ( a6 != 0 )
  {
    result = a6 - 1;
    if ( a6 != 1 )
    {
      result = a6 - 2;
      if ( a6 != 2 )
        result = a6 - 3;
    }
  }
  if ( (unsigned int)dword_140021050 > 5 )
  {
    result = tlgKeywordOn(&dword_140021050, 4);
    if ( (_BYTE)result != 0 )
    {
      tlgCreate1Sz_char(v20, a1);
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v21 = &v17;
      v27 = &v16;
      v17 = a2;
      v22 = 4;
      v24 = a3;
      v25 = 16;
      v16 = v12;
      v28 = 2;
      tlgCreate1Sz_char(v30, v13);
      tlgCreate1Sz_char(v31, v14);
      v34 = 0;
      v32 = &v18;
      v18 = a7;
      v33 = 4;
      tlgCreate1Sz_char(v35, a8);
      return tlgWriteTransfer_EtwWriteTransfer(
               (int)&dword_140021050,
               (int)&dword_14001DC62,
               (int)v19,
               v15,
               0xAu,
               (__int64)v19);
    }
  }
  return result;
}

// ==================== 0x1400117c8: VmbusTraceWarnPacketDelay ====================
__int64 __fastcall VmbusTraceWarnPacketDelay(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // r10d
  __int64 v7; // r8
  int v8; // r9d
  __int64 result; // rax
  __int16 v10; // [rsp+30h] [rbp-69h] BYREF
  int v11; // [rsp+34h] [rbp-65h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h] BYREF
  __int64 v13; // [rsp+40h] [rbp-59h] BYREF
  __int64 v14[4]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-29h] BYREF
  int *v16; // [rsp+80h] [rbp-19h]
  __int64 v17; // [rsp+88h] [rbp-11h]
  __int64 v18; // [rsp+90h] [rbp-9h]
  __int64 v19; // [rsp+98h] [rbp-1h]
  __int16 *v20; // [rsp+A0h] [rbp+7h]
  __int64 v21; // [rsp+A8h] [rbp+Fh]
  __int64 *v22; // [rsp+B0h] [rbp+17h]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]
  __int64 *v24; // [rsp+C0h] [rbp+27h]
  __int64 v25; // [rsp+C8h] [rbp+2Fh]

  if ( (unsigned int)dword_140021050 > 3 )
  {
    tlgCreate1Sz_char(v15, a1);
    v11 = v6;
    v23 = 8;
    v16 = &v11;
    v25 = 8;
    v20 = &v10;
    v12 = a5;
    v22 = &v12;
    v13 = a6;
    v24 = &v13;
    v17 = 4;
    v18 = v7;
    v19 = 16;
    v10 = v8;
    v21 = 2;
    return tlgWriteTransfer_EtwWriteTransfer((int)&dword_140021050, (int)&dword_14001D6B8, v7, v8, 8u, (__int64)v14);
  }
  return result;
}

// ==================== 0x1400118a0: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  unsigned int ***v1; // rdi
  BOOL v2; // ebx
  unsigned int **v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned int ****)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == nullptr )
        break;
      if ( *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 29) != 0 )
      {
        if ( *((_BYTE *)v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v6 = **v3;
        if ( (v6 & 2) != 0 )
          v4 = **v3;
        else
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}

// ==================== 0x140011940: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // ebx
  unsigned int v8; // eax
  char v9; // r10
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  bool v14; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 5;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x400000) != 0) != v7 )
    {
      if ( ((v8 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v8 >> 15) & 0x7F;
        v10 = 5;
        if ( a2 != 1 )
          v10 = 1;
        v8 = v4 & 0xFFC07FFE | 1;
        a4[2] = v10;
      }
      v11 = 0;
      if ( a2 == 5 )
        v11 = 0x400000;
      v8 = v8 & 0xFFBFFFFF | v11;
    }
    v12 = (v8 >> 15) & 0x7F;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x7F || v13 < v12 )
    {
      v13 = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    result = (unsigned int)_InterlockedCompareExchange(a1, v8 ^ (v8 ^ (v13 << 15)) & 0x3F8000, v4);
    v14 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v14 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}

// ==================== 0x140011a18: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  signed __int32 v4; // r8d
  BOOL v7; // edi
  unsigned int v8; // eax
  char v9; // r10
  int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  bool v13; // zf
  __int64 result; // rax

  v4 = *a1;
  v7 = a2 == 4;
  do
  {
    a4[1] = 0;
    v8 = v4 | 1;
    v9 = v4;
    if ( ((v4 & 0x4000) != 0) != v7 )
    {
      if ( ((v8 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v8 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v8 = v4 & 0xFFFFC01E | 1;
      }
      v10 = 0;
      if ( a2 == 4 )
        v10 = 0x4000;
      v8 = v8 & 0xFFFFBFFF | v10;
    }
    v11 = (v8 >> 5) & 0x1FF;
    v12 = v11 + 1;
    if ( v11 + 1 > 0x1FF || v12 < v11 )
    {
      LOWORD(v12) = 1;
      a4[2] = a2;
      a4[1] = v11;
    }
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v12)) & 0x3FE0,
                             v4);
    v13 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v13 );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}

// ==================== 0x140011afc: wil_details_FeatureReporting_RecordUsageInCache ====================
_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  _DWORD *v6; // r9
  int v7; // ebx
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  signed __int32 v15; // eax
  int v16; // r10d
  char v17; // bl
  signed __int32 v18; // r8d
  signed __int32 v19; // ett

  v6 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return v6;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          v6[4] = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( v6[4] == 0 )
        {
LABEL_16:
          v6[2] = a3;
          v6[1] = 1;
          v6[3] = a4;
        }
        return v6;
      }
LABEL_17:
      v11 = 0;
      v12 = a3 - 2;
      if ( v12 != 0 )
      {
        v13 = v12 - 1;
        if ( v13 != 0 )
        {
          v14 = v13 - 3;
          if ( v14 != 0 )
          {
            if ( v14 == 1 )
              v11 = 16;
          }
          else
          {
            v11 = 4;
          }
        }
        else
        {
          v11 = 8;
        }
      }
      else
      {
        v11 = 2;
      }
      v15 = *a2;
      v16 = 1;
      do
      {
        v17 = v15;
        *(_DWORD *)(a1 + 16) = (v15 | v11) == v15;
        v18 = v15 | v11 | 1;
        if ( (v15 | v11) == v15 )
          v18 = v15 | v11;
        v19 = v15;
        v15 = _InterlockedCompareExchange(a2, v18, v15);
      }
      while ( v19 != v15 );
      if ( (v18 & 1) == 0 || (v17 & 1) != 0 )
        v16 = 0;
      *(_DWORD *)a1 = v16;
      return v6;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return v6;
}

// ==================== 0x140011c7c: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v4, &v9, 0, v8, 1);
    }
  }
  return result;
}

// ==================== 0x140011d00: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // ebp
  _DWORD *v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *((_QWORD *)v6 + 2);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)v5;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}

// ==================== 0x140011df0: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}

// ==================== 0x140011f04: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}

// ==================== 0x140011f68: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}

// ==================== 0x140012080: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}

// ==================== 0x140012114: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}

// ==================== 0x1400121b4: KmclCalibrateTsc ====================
unsigned __int64 KmclCalibrateTsc()
{
  unsigned int v0; // ebx
  KIRQL v1; // r14
  LARGE_INTEGER v2; // rsi
  LARGE_INTEGER v3; // rbp
  unsigned __int64 v4; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  bool v6; // zf
  unsigned int v7; // ecx
  LARGE_INTEGER v8; // rdi
  unsigned __int64 v9; // rbx
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  PerformanceFrequency.QuadPart = 0;
  v1 = KfRaiseIrql(2u);
  v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v3 = v2;
  v4 = __rdtsc();
  do
  {
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    v6 = PerformanceCounter.QuadPart == v3.QuadPart;
    v7 = v0 + 1;
    v8 = PerformanceCounter;
    v3 = PerformanceCounter;
    if ( v6 )
      v7 = v0;
    v0 = v7;
  }
  while ( v7 < 0xA );
  v9 = __rdtsc();
  KeLowerIrql(v1);
  return PerformanceFrequency.QuadPart * (v9 - v4) / (v8.QuadPart - v2.QuadPart);
}

// ==================== 0x140012280: KmclpDefaultChannelOpenedEx ====================
__int64 KmclpDefaultChannelOpenedEx()
{
  return 0;
}

// ==================== 0x140012290: VmbChannelAllocate ====================
__int64 __fastcall VmbChannelAllocate(__int64 a1, char a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _BYTE *v7; // rbx
  int v9; // edi

  Pool2 = (_QWORD *)ExAllocatePool2(64, 3392, 1668115286);
  v7 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  v9 = KmclInitializeChannel(Pool2, a1, a2);
  if ( v9 >= 0 )
  {
    v7[2296] |= 8u;
    *a3 = v7;
    return 0;
  }
  else
  {
    ExFreePoolWithTag(v7, 0x636D6B56u);
    return (unsigned int)v9;
  }
}

// ==================== 0x140012330: VmbChannelInitSetBounceBufferSizes ====================
__int64 __fastcall VmbChannelInitSetBounceBufferSizes(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 != 0 )
  {
    if ( a2 < 0x40000 || (a2 & 0xFFF) != 0 )
      return 3221225712LL;
    *(_DWORD *)(a1 + 1972) = a2;
  }
  if ( a3 != 0 )
  {
    if ( a3 < 0x40000 || (a3 & 0xFFF) != 0 )
      return 3221225713LL;
    *(_DWORD *)(a1 + 1976) = a3;
  }
  if ( a4 == 0 )
    return 0;
  if ( a4 >= 0x40000 && (a4 & 0xFFF) == 0 )
  {
    *(_DWORD *)(a1 + 1980) = a4;
    return 0;
  }
  return 3221225714LL;
}

// ==================== 0x1400123c0: VmbChannelInitSetFlags ====================
__int64 __fastcall VmbChannelInitSetFlags(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( (a2 & 0xFFFFFFFC) != 0 )
    return 3221225712LL;
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(a1 + 1792) = 1;
  if ( (a2 & 2) != 0 )
    *(_BYTE *)(a1 + 1986) = 1;
  return 0;
}

// ==================== 0x140012410: VmbChannelInitSetMaximumPacketSize ====================
__int64 __fastcall VmbChannelInitSetMaximumPacketSize(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 == 0 )
    return 3221225712LL;
  *(_DWORD *)(a1 + 1736) = (a2 + 7) & 0xFFFFFFF8;
  return 0;
}

// ==================== 0x140012450: VmbChannelInitSetPrimaryChannel ====================
__int64 __fastcall VmbChannelInitSetPrimaryChannel(__int64 a1, __int64 a2, __int16 a3)
{
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int128 v8; // xmm1

  if ( *(_DWORD *)(a2 + 2200) == 12 )
    return 0;
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( *(_BYTE *)(a1 + 3104) != 0
    || *(_BYTE *)(a1 + 1984) != 0
    || *(_BYTE *)(a2 + 3104) != 0
    || (*(_BYTE *)(a2 + 2296) & 4) != 0 )
  {
    return 3221225712LL;
  }
  if ( a3 != 0 )
  {
    *(_QWORD *)(a1 + 3096) = a2;
    *(_BYTE *)(a1 + 3104) = 1;
    *(_WORD *)(a1 + 3216) = a3;
    KmclLockChannel((struct _FAST_MUTEX *)a2);
    *(_BYTE *)(a2 + 2296) &= ~2u;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 3112));
    v6 = *(_QWORD **)(a2 + 3176);
    v7 = (_QWORD *)(a1 + 3184);
    if ( *v6 != a2 + 3168 )
      __fastfail(3u);
    *v7 = a2 + 3168;
    *(_QWORD *)(a1 + 3192) = v6;
    *v6 = v7;
    *(_QWORD *)(a2 + 3176) = v7;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 3112));
    KmclUnlockChannel((struct _FAST_MUTEX *)a2);
    if ( *(_BYTE *)(a1 + 1728) != 0 )
    {
      *(__m128i *)(a1 + 1772) = *(__m128i *)(a2 + 1772);
      v8 = *(_OWORD *)(a2 + 1756);
    }
    else
    {
      *(__m128i *)(a1 + 1772) = *(__m128i *)(a2 + 2704);
      v8 = *(_OWORD *)(a2 + 2688);
      *(_BYTE *)(a1 + 1984) = 1;
    }
    *(__int128 *)(a1 + 1756) = v8;
    return 0;
  }
  return 3221225713LL;
}

// ==================== 0x1400125c0: VmbChannelInitSetProcessPacketCallbacks ====================
__int64 __fastcall VmbChannelInitSetProcessPacketCallbacks(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a1 + 2200);
  if ( v3 != 0 && v3 != 12 )
    return 3221225711LL;
  *(_BYTE *)(a1 + 1992) = 0;
  *(_QWORD *)(a1 + 2000) = a2;
  *(_QWORD *)(a1 + 2008) = a3;
  return 0;
}

// ==================== 0x140012600: VmbChannelInitSetProcessPacketCallbacksEx ====================
__int64 __fastcall VmbChannelInitSetProcessPacketCallbacksEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 2200);
  if ( v4 != 0 && v4 != 12 )
    return 3221225711LL;
  *(_BYTE *)(a1 + 1992) = 1;
  *(_QWORD *)(a1 + 2016) = a2;
  *(_QWORD *)(a1 + 2000) = a3;
  *(_QWORD *)(a1 + 2008) = a4;
  return 0;
}

// ==================== 0x140012640: VmbClientChannelInitSetRingBufferPageCount ====================
__int64 __fastcall VmbClientChannelInitSetRingBufferPageCount(__int64 a1, int a2, int a3)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1960) = a2;
  *(_DWORD *)(a1 + 1964) = a3;
  return 0;
}

// ==================== 0x140012670: VmbClientChannelInitSetTargetPnp ====================
__int64 __fastcall VmbClientChannelInitSetTargetPnp(__int64 a1, __m128i *a2, __m128i *a3, __int64 a4)
{
  __int64 result; // rax

  result = 0;
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( *(_BYTE *)(a1 + 1985) != 0 )
    return 3221225712LL;
  *(__m128i *)(a1 + 1756) = *a2;
  if ( a3 != nullptr )
    *(__m128i *)(a1 + 1772) = *a3;
  if ( a4 != 0 )
    *(_QWORD *)(a1 + 2136) = a4;
  *(_BYTE *)(a1 + 1984) = 1;
  return result;
}

// ==================== 0x1400126d0: VmbClientChannelInitSetTargetProcessorIndex ====================
__int64 __fastcall VmbClientChannelInitSetTargetProcessorIndex(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1968) = a2;
  return 0;
}

// ==================== 0x140012700: VmbSizeofChannel ====================
__int64 VmbSizeofChannel()
{
  return 3392;
}

// ==================== 0x140012710: Feature_3466216760__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3466216760__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredRoutine & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine & 1;
  else
    return Feature_3466216760__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.DeferredRoutine), 3);
}

// ==================== 0x140012748: Feature_3466216760__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3466216760__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3466216760__private_descriptor);
}

// ==================== 0x140012764: InCloseChannel ====================
void __fastcall InCloseChannel(_QWORD *a1)
{
  void *v2; // rcx

  InpReleasePacketAllocationResources();
  v2 = (void *)a1[178];
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x636D6B56u);
    a1[178] = 0;
  }
  if ( a1[203] != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*a1 + 2504LL))(*(_QWORD *)(*a1 + 2320LL));
    a1[203] = 0;
  }
}

// ==================== 0x1400127d0: InDereferencePacketProfiler ====================
void __fastcall InDereferencePacketProfiler(_DWORD *P)
{
  ExAcquireFastMutex(&KmclProfilerListLock);
  if ( P[1]-- == 1 )
    InpFreePacketProfilerLocked(P);
  ExReleaseFastMutex(&KmclProfilerListLock);
}

// ==================== 0x14001281c: InInitializeQueue ====================
__int64 __fastcall InInitializeQueue(char *DeferredContext)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // r9d
  int v8; // r8d
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // eax

  v1 = *(_QWORD *)DeferredContext;
  *((_DWORD *)DeferredContext + 274) = 0;
  KeInitializeDpc((PRKDPC)(DeferredContext + 1496), (PKDEFERRED_ROUTINE)InpProcessingDpcRoutine, DeferredContext);
  KeInitializeDpc((PRKDPC)(DeferredContext + 1560), (PKDEFERRED_ROUTINE)InpProcessingDpcRoutine, DeferredContext);
  *((_DWORD *)DeferredContext + 408) = -1;
  *((_DWORD *)DeferredContext + 409) = -1;
  *((_DWORD *)DeferredContext + 410) = -1;
  *((_QWORD *)DeferredContext + 161) = DeferredContext + 1280;
  *((_QWORD *)DeferredContext + 160) = DeferredContext + 1280;
  *((_QWORD *)DeferredContext + 139) = DeferredContext + 1104;
  *((_QWORD *)DeferredContext + 138) = DeferredContext + 1104;
  *((_QWORD *)DeferredContext + 163) = DeferredContext + 1296;
  *((_QWORD *)DeferredContext + 162) = DeferredContext + 1296;
  *((_DWORD *)DeferredContext + 348) = *(_DWORD *)(v1 + 1748);
  DeferredContext[1203] = *(_BYTE *)(v1 + 1798);
  v3 = *(_DWORD *)(v1 + 1788);
  *((_DWORD *)DeferredContext + 353) = 0;
  *((_QWORD *)DeferredContext + 180) = 0;
  *((_DWORD *)DeferredContext + 331) = v3;
  v4 = *(_QWORD *)DeferredContext;
  v5 = *(_QWORD *)(*(_QWORD *)DeferredContext + 2000LL);
  if ( *(_BYTE *)(*(_QWORD *)DeferredContext + 1992LL) != 0 )
  {
    if ( v5 == 0 )
      *(_QWORD *)(v4 + 2000) = InpChannelProcessPacketExNoOp;
    v6 = *(_QWORD *)DeferredContext;
    if ( *(_QWORD *)(*(_QWORD *)DeferredContext + 2008LL) == 0 )
LABEL_9:
      *(_QWORD *)(v6 + 2008) = KmclpDefaultChannelClosed;
  }
  else
  {
    if ( v5 == 0 )
      *(_QWORD *)(v4 + 2000) = InpChannelProcessPacketNoOp;
    v6 = *(_QWORD *)DeferredContext;
    if ( *(_QWORD *)(*(_QWORD *)DeferredContext + 2008LL) == 0 )
      goto LABEL_9;
  }
  v7 = *(_DWORD *)(v1 + 1744);
  v8 = *(_DWORD *)(v1 + 1736);
  if ( v7 != 0 )
  {
    v10 = ((unsigned int)(*(_DWORD *)(v1 + 1740) + 4095) >> 12) + 2 * v7;
    v9 = ((v8 + 215 + 8 * (v7 + v10)) & 0xFFFFFFF0) + 8 * (v10 + 8 * v7);
  }
  else
  {
    v9 = v8 + 176;
  }
  v11 = *((_DWORD *)DeferredContext + 348) + ((v9 + 15) & 0xFFFFFFF0);
  if ( DeferredContext[1203] != 0 )
  {
    v8 = *(_DWORD *)(v1 + 1944);
    v11 += v8;
  }
  *((_DWORD *)DeferredContext + 363) = v8;
  *((_DWORD *)DeferredContext + 362) = v11;
  return 0;
}

// ==================== 0x1400129d8: InIsQueuePurged ====================
bool __fastcall InIsQueuePurged(__int64 a1)
{
  return *(_DWORD *)(a1 + 1312) == *(_DWORD *)(a1 + 1144);
}

// ==================== 0x1400129f0: InOpenChannel ====================
__int64 __fastcall InOpenChannel(_QWORD *a1)
{
  __int64 v1; // rbp
  _QWORD *v3; // rsi
  int v4; // edi
  _QWORD *Pool2; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v7 = 0;
  v3 = (_QWORD *)(v1 + 2320);
  if ( *(_BYTE *)(v1 + 1728) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(v1 + 2536))(*v3, &v7);
    if ( v4 < 0 )
      goto LABEL_5;
    Pool2 = (_QWORD *)ExAllocatePool2(64, (unsigned int)(v7 + 16), 1668115286);
    a1[178] = Pool2;
    if ( Pool2 == nullptr )
    {
      v4 = -1073741670;
      goto LABEL_5;
    }
    *Pool2 = a1;
    *((_BYTE *)a1 + 1432) = BYTE4(v7);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(v1 + 2496))(*v3, *(_QWORD *)(*a1 + 3200LL), a1 + 203);
  if ( v4 >= 0 )
  {
    v4 = InpReacquirePacketAllocationResources(a1, *((unsigned int *)a1 + 362));
    if ( v4 >= 0 )
      return 0;
  }
LABEL_5:
  InCloseChannel(a1);
  return (unsigned int)v4;
}

// ==================== 0x140012ad8: InPauseQueue ====================
void __fastcall InPauseQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rbp
  int v3; // eax
  struct _KEVENT *v4; // rcx
  __int64 v5; // rsi
  signed __int32 v6; // edi
  signed int v7; // edi
  __int64 v8; // rcx
  int v9; // r9d
  __m128i v10; // xmm1
  int v11; // eax
  __m128i v12; // xmm0
  int v13; // [rsp+28h] [rbp-70h]
  int v14; // [rsp+30h] [rbp-68h]
  __m128i v15; // [rsp+50h] [rbp-48h] BYREF
  __m128i v16; // [rsp+60h] [rbp-38h] BYREF
  __m128i v17; // [rsp+70h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+A0h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1088);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (__int64)"InPauseQueue",
      3490,
      *(_QWORD *)a1,
      (int *)(*(_QWORD *)a1 + 1772LL),
      *(_WORD *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      (__int64)&unk_14001C1E0);
  if ( *(_DWORD *)(a1 + 1096) == 8 && (unsigned __int8)InpCancelMdlMapLocked(a1) != 0 )
    *(_DWORD *)(a1 + 1096) = 7;
  v3 = *(_DWORD *)(a1 + 1096);
  if ( v3 == 1 || v3 == 8 )
  {
    InpWaitForQueueStopEvent(a1, &NewIrql);
    v4 = *(struct _KEVENT **)(a1 + 1208);
    if ( v4 != nullptr )
    {
      KeSetEvent(v4, 0, 0);
      *(_QWORD *)(a1 + 1208) = 0;
    }
  }
  if ( *(_DWORD *)(a1 + 1316) == *(_DWORD *)(a1 + 1148) + *(_DWORD *)(a1 + 1152) )
  {
    *(_DWORD *)(a1 + 1096) = 0;
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"InPauseQueue",
        3552,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Incoming queue paused");
  }
  else
  {
    v5 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 1096) = 9;
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 2216));
    v6 = _InterlockedIncrement((volatile signed __int32 *)(v5 + 3232));
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v7 = v6 % 0x18u;
    else
      v7 = v6 % -24;
    v8 = 3LL * v7;
    *(_BYTE *)(v5 + 2 * v8 + 3236) = *(_BYTE *)(v5 + 2200);
    *(_BYTE *)(v5 + 2 * v8 + 3237) = *(_BYTE *)(v5 + 2204);
    *(_WORD *)(v5 + 2 * v8 + 3238) = *(_DWORD *)(v5 + 2216);
    *(_WORD *)(v5 + 6LL * v7 + 3240) = 3546;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v9 = *(unsigned __int16 *)(v5 + 3216);
      v10 = *(__m128i *)(v5 + 2688);
      v14 = *(_DWORD *)(v5 + 2216);
      v13 = *(_DWORD *)(v5 + 2204);
      v11 = *(_DWORD *)(v5 + 2200);
      v15 = *(__m128i *)(v5 + 2704);
      v12 = *(__m128i *)(v5 + 2720);
      v16 = v10;
      v17 = v12;
      VmbusTraceInfoChannelStateChange((__int64)&v17, (__int64)&v16, (__int64)&v15, v9, v11, v13, v14, 3546);
      if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
        VmbusTraceInfoRundownEvent(
          (__int64)"InPauseQueue",
          3547,
          *(_QWORD *)a1 + 1772LL,
          *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
          *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
          *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
          *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
          (__int64)"Waiting for packet completions");
    }
  }
  KeReleaseSpinLock(v1, NewIrql);
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop((__int64)"InPauseQueue", 3557, *(_QWORD *)a1, (__int64)&unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (__int64)"InPauseQueue",
        3557,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)&unk_14001C1E0);
  }
}

// ==================== 0x140012ea8: InPurgeCompletions ====================
void __fastcall InPurgeCompletions(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbx
  __int64 *v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rcx

  v1 = (__int64 *)(a1 + 1280);
  v2 = *(__int64 **)(a1 + 1280);
  while ( v2 != v1 )
  {
    v3 = (__int64 *)*v2;
    if ( *((_DWORD *)v2 + 4) == 1 )
    {
      if ( (__int64 *)v3[1] != v2 || (__int64 *)*(v4 = (_QWORD *)v2[1]) != v2 )
        __fastfail(3u);
      *v4 = v3;
      v3[1] = (__int64)v4;
      v5 = (__int64)(v2 - 18);
      v2 = (__int64 *)*v2;
      OutCompletePacketToClient(v5, 3221226166LL, 0);
    }
    else
    {
      v2 = (__int64 *)*v2;
    }
  }
}

// ==================== 0x140012f1c: InPurgeQueue ====================
_QWORD *__fastcall InPurgeQueue(__int64 a1)
{
  _QWORD **v2; // rsi
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rbp
  unsigned int v6; // ebx

  v2 = (_QWORD **)(a1 + 1280);
  while ( 1 )
  {
    result = *v2;
    if ( *v2 == v2 )
      break;
    if ( (_QWORD **)result[1] != v2 || (v4 = (_QWORD *)*result, *(_QWORD **)(*result + 8LL) != result) )
      __fastfail(3u);
    *v2 = v4;
    v5 = (__int64)(result - 3);
    v4[1] = v2;
    if ( result[3] != 0 )
      InpUnmapPacketMdl(a1, (__int64)(result - 3));
    v6 = *(_DWORD *)(v5 + 8) - *(_DWORD *)(v5 + 12);
    InpFreePacket(a1, v5);
    InpPacketFreedLocked(a1, v6);
  }
  if ( *(_BYTE *)(a1 + 1203) != 0 )
    return (_QWORD *)InpProcessCompletedDeferredPackets(a1, 0);
  return result;
}

// ==================== 0x140012fc4: InStartQueue ====================
void __fastcall InStartQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v3; // rdx
  KIRQL v4; // si
  __int64 v5; // rax

  v1 = (KSPIN_LOCK *)(a1 + 1088);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( *(_DWORD *)(a1 + 1164) == 0 )
    *(_DWORD *)(a1 + 1164) = 1;
  if ( *(_BYTE *)(a1 + 1203) != 0 )
  {
    LOBYTE(v3) = 1;
    InpProcessCompletedDeferredPackets(a1, v3);
  }
  v5 = *(_QWORD *)(a1 + 88);
  if ( *(_BYTE *)(a1 + 1204) != 0 )
  {
    *(_DWORD *)(a1 + 1096) = 3;
    *(_DWORD *)(v5 + 8) = 1;
    if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbInterruptMaskSet(
        (__int64)"InStartQueue",
        3439,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        1);
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *(_DWORD *)(v5 + 8) = 1;
    if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 1) != 0 )
      VmbusTraceVerbInterruptMaskSet(
        (__int64)"InpTransitionToProcessingLocked",
        4974,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        1);
    *(_DWORD *)(a1 + 1096) = 1;
    *(_QWORD *)(a1 + 1128) = KeGetCurrentThread();
    InpPrepareToQueueWorkerLocked(a1, 0, 0);
    InpReleaseLockAndPerformWork((KSPIN_LOCK *)a1, v4);
  }
}

// ==================== 0x140013120: InStopQueue ====================
void __fastcall InStopQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned __int8 (__fastcall *v3)(_QWORD, _QWORD); // rax
  int v4; // eax
  unsigned int v5; // eax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1088);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (__int64)"InStopQueue",
      3577,
      *(_QWORD *)a1,
      (int *)(*(_QWORD *)a1 + 1772LL),
      *(_WORD *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      (__int64)&unk_14001C1E0);
  if ( *(_DWORD *)(a1 + 1640) != -1 )
  {
    v3 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1 + 2488LL);
    if ( v3 != nullptr && v3(*(_QWORD *)(*(_QWORD *)a1 + 2320LL), *(_QWORD *)(a1 + 1624)) != 0 )
    {
      v4 = *(_DWORD *)(a1 + 1164);
      if ( v4 == 0 )
        __fastfail(0xEu);
      *(_DWORD *)(a1 + 1640) = -1;
      *(_DWORD *)(a1 + 1164) = v4 - 1;
    }
  }
  v5 = *(_DWORD *)(a1 + 1164);
  if ( v5 <= 1 )
  {
    *(_DWORD *)(a1 + 1164) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1164) = v5 - 1;
    InpWaitForQueueStopEvent(a1, &NewIrql);
  }
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownEvent(
      (__int64)"InStopQueue",
      3615,
      *(_QWORD *)a1 + 1772LL,
      *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      (__int64)"Incoming queue stopped");
  KeReleaseSpinLock(v1, NewIrql);
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop((__int64)"InStopQueue", 3619, *(_QWORD *)a1, (__int64)&unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (__int64)"InStopQueue",
        3619,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)&unk_14001C1E0);
  }
}

// ==================== 0x140013358: InWaitForDeferredPackets ====================
void __fastcall InWaitForDeferredPackets(__int64 a1)
{
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (__int64)"InWaitForDeferredPackets",
      5084,
      *(_QWORD *)a1,
      (int *)(*(_QWORD *)a1 + 1772LL),
      *(_WORD *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      (__int64)&unk_14001C1E0);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1088));
  if ( *(_DWORD *)(a1 + 1152) != *(_DWORD *)(a1 + 1156) )
  {
    *(_DWORD *)(a1 + 1096) = 10;
    InpWaitForQueueStopEvent(a1, &NewIrql);
  }
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownEvent(
      (__int64)"InWaitForDeferredPackets",
      5098,
      *(_QWORD *)a1 + 1772LL,
      *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      (__int64)"All deferred packets completed");
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1088), NewIrql);
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop((__int64)"InWaitForDeferredPackets", 5102, *(_QWORD *)a1, (__int64)&unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (__int64)"InWaitForDeferredPackets",
        5102,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)&unk_14001C1E0);
  }
}

// ==================== 0x14001353c: InpBuildDataPacket ====================
__int64 __fastcall InpBuildDataPacket(
        __int64 *a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 *a7)
{
  unsigned int v8; // edi
  __int64 v9; // rbx

  a6 = 0;
  v8 = InpBuildDeferredDataPacket(a1, a2, a3, a4, a5, &a6, 0);
  if ( v8 == 1 )
  {
    v9 = a6;
    memmove((void *)(a6 + 160), *(const void **)(a6 + 136), *(unsigned int *)(a6 + 144));
    v8 = InpBuildDataPacketComplete(a1, v9 + 104);
    if ( v8 == 1 )
    {
      *a7 = v9;
    }
    else
    {
      InpFreePacket((__int64)a1, v9);
      *a7 = 0;
    }
  }
  return v8;
}

// ==================== 0x1400135e4: InpCancelMdlMapLocked ====================
__int64 __fastcall InpCancelMdlMapLocked(_QWORD *a1)
{
  __int64 result; // rax

  result = 0;
  if ( *(_QWORD *)(*a1 + 2616LL) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*a1 + 2616LL))(*(_QWORD *)(*a1 + 2320LL), a1[178] + 16LL);
  return result;
}

// ==================== 0x140013620: InpChannelProcessPacketExNoOp ====================
__int64 __fastcall InpChannelProcessPacketExNoOp(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = *a3;
  *(_DWORD *)(*a3 + 1412) = 2;
  return result;
}

// ==================== 0x140013640: InpChannelProcessPacketNoOp ====================
__int64 __fastcall InpChannelProcessPacketNoOp(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *(_DWORD *)(*a2 + 1412) = 2;
  return result;
}

// ==================== 0x140013660: InpCompletionSent ====================
void __fastcall InpCompletionSent(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  unsigned int v2; // edi
  KIRQL v3; // bl

  v1 = *(KSPIN_LOCK **)(a1 - 24);
  v2 = *(_DWORD *)(a1 - 24 + 8) - *(_DWORD *)(a1 - 24 + 12);
  InpFreePacket((__int64)v1, a1 - 24);
  v3 = KeAcquireSpinLockRaiseToDpc(v1 + 136);
  InpPacketFreedLocked((__int64)v1, v2);
  InpReleaseLockAndPerformWork(v1, v3);
}

// ==================== 0x1400136d0: InpMapPacketMdlComplete ====================
void __fastcall InpMapPacketMdlComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v4; // di
  int v5; // esi
  KIRQL v6; // dl
  char v7; // al

  v2 = *(_QWORD *)(a1 - 16);
  v4 = 1;
  if ( a2 < 0 )
  {
    *(_DWORD *)(v2 + 1400) = 5;
    *(_DWORD *)(v2 + 1404) = 4;
    if ( (unsigned int)dword_140021050 > 2 )
      VmbusTraceErrorQueueFailed(
        (__int64)"InpMapPacketMdlComplete",
        1981,
        *(_QWORD *)v2 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)v2 + 3216LL),
        (__int64)"InFailedMapFailed",
        (__int64)"InFailedMapAsync");
    v5 = 11;
  }
  else
  {
    InpPostProcessMappedMdl(
      *(_QWORD *)(a1 - 8),
      (_QWORD *)(*(_QWORD *)(a1 - 8)
               + *(unsigned int *)(*(_QWORD *)(a1 - 8) + 56LL)
               + 8LL * *(unsigned int *)(*(_QWORD *)(a1 - 8) + 76LL)
               + 160),
      *(_DWORD *)(*(_QWORD *)(a1 - 8) + 76LL));
    v5 = 1;
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1088));
  if ( *(_DWORD *)(v2 + 1096) == 8 )
  {
    *(_DWORD *)(v2 + 1096) = 1;
    *(_QWORD *)(v2 + 1128) = KeGetCurrentThread();
  }
  else
  {
    v7 = *(_BYTE *)(v2 + 1120) | 4;
    *(_BYTE *)(v2 + 1120) = v7;
    if ( a2 < 0 )
      *(_BYTE *)(v2 + 1120) = v7 | 8;
    v4 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1088), v6);
  if ( v4 != 0 )
    InpTransitionRunningQueue(v2, 0, v5);
}

// ==================== 0x140013810: InpProcessCompletedDeferredPackets ====================
int __fastcall InpProcessCompletedDeferredPackets(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  _QWORD *v3; // r15
  _QWORD *v5; // r14
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  char v12; // bp
  __int64 v13; // rcx
  unsigned int v14; // r9d
  __int64 v15; // r8
  unsigned int v16; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = (_QWORD *)(a1 + 1104);
  v5 = *(_QWORD **)(a1 + 1104);
  while ( v5 != v3 )
  {
    v7 = v5;
    v8 = v5;
    v5 = (_QWORD *)*v5;
    v9 = (__int64)(v7 - 3);
    if ( (*(_BYTE *)(v9 + 16) & 0x20) != 0 )
    {
      if ( *(_QWORD *)(v9 + 48) != 0 )
        InpUnmapPacketMdl(a1, v9);
      v10 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*(v11 = (_QWORD *)v8[1]) != v8 )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      --*(_DWORD *)(a1 + 1152);
      --*(_DWORD *)(a1 + 1156);
      v12 = *(_BYTE *)(v9 + 17);
      if ( a2 == 0
        || (*(_BYTE *)(v9 + 16) & 4) == 0
        || (v13 = *(unsigned int *)(v9 + 64) + 160LL,
            v14 = *(_DWORD *)(v9 + 80),
            v15 = v9 + *(unsigned int *)(v9 + 84),
            *(_QWORD *)(v9 + 64) = *(_QWORD *)(v9 + 168),
            *(_QWORD *)(v9 + 56) = InpCompletionSent,
            (unsigned __int8)OutSendCompletionAtDpcLevel((_QWORD *)a1, (__int64)v8, (const void *)(v13 + v15), v14, 0) != 0) )
      {
        v16 = *(_DWORD *)(v9 + 8) - *(_DWORD *)(v9 + 12);
        InpFreePacket(a1, v9);
        InpPacketFreedLocked(a1, v16);
      }
      LODWORD(v2) = InpPacketCompletedLocked(a1, v12);
    }
  }
  return (int)v2;
}

// ==================== 0x140013948: InpReacquirePacketAllocationResources ====================
__int64 __fastcall InpReacquirePacketAllocationResources(__int64 *a1, unsigned int a2)
{
  __int64 Pool2; // rax
  void *v5; // rbx
  int v6; // edi
  PVOID v7; // rax
  _DWORD *v8; // rcx
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = nullptr;
  Pool2 = ExAllocatePool2(64, a2, 1852402518);
  v5 = (void *)Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)(Pool2 + 8) = a2;
    v6 = InReferenceProfilerForQueue(a1, a2, &P);
    if ( v6 < 0 )
    {
      v8 = P;
    }
    else
    {
      InpReleasePacketAllocationResources(a1);
      v7 = P;
      v8 = nullptr;
      a1[182] = (__int64)v5;
      a1[183] = (__int64)v5;
      v5 = nullptr;
      a1[180] = (__int64)v7;
      v6 = 0;
    }
    if ( v8 != nullptr )
      InDereferencePacketProfiler(v8);
    if ( v5 != nullptr )
      ExFreePoolWithTag(v5, 0x6E696B56u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}

// ==================== 0x140013a10: InpReleasePacketAllocationResources ====================
void __fastcall InpReleasePacketAllocationResources(_QWORD *a1)
{
  void *v2; // rcx
  _DWORD *v3; // rcx

  v2 = (void *)a1[182];
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x6E696B56u);
    a1[182] = 0;
    a1[183] = 0;
  }
  v3 = (_DWORD *)a1[180];
  if ( v3 != nullptr )
  {
    InDereferencePacketProfiler(v3);
    a1[180] = 0;
  }
}

// ==================== 0x140013a6c: InpWaitForQueueStopEvent ====================
void __fastcall InpWaitForQueueStopEvent(_QWORD *a1, KIRQL *a2)
{
  KIRQL v4; // dl
  KIRQL v5; // al
  bool v6; // cc
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (__int64)"InpWaitForQueueStopEvent",
      5119,
      *a1,
      (int *)(*a1 + 1772LL),
      *(_WORD *)(*a1 + 3216LL),
      *(_DWORD *)(*a1 + 2200LL),
      *(_DWORD *)(*a1 + 2204LL),
      *(_DWORD *)(*a1 + 2216LL),
      (__int64)&unk_14001C1E0);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = *a2;
  a1[152] = &Event;
  KeReleaseSpinLock(a1 + 136, v4);
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownEvent(
      (__int64)"InpWaitForQueueStopEvent",
      5125,
      *a1 + 1772LL,
      *(unsigned __int16 *)(*a1 + 3216LL),
      *(_DWORD *)(*a1 + 2200LL),
      *(_DWORD *)(*a1 + 2204LL),
      *(_DWORD *)(*a1 + 2216LL),
      (__int64)"Waiting for StopEvent");
  KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownEvent(
      (__int64)"InpWaitForQueueStopEvent",
      5129,
      *a1 + 1772LL,
      *(unsigned __int16 *)(*a1 + 3216LL),
      *(_DWORD *)(*a1 + 2200LL),
      *(_DWORD *)(*a1 + 2204LL),
      *(_DWORD *)(*a1 + 2216LL),
      (__int64)"StopEvent wait complete");
  v5 = KeAcquireSpinLockRaiseToDpc(a1 + 136);
  v6 = (unsigned int)dword_140021050 <= 5;
  *a2 = v5;
  if ( !v6 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop((__int64)"InpWaitForQueueStopEvent", 5141, *a1, (__int64)&unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (__int64)"InpWaitForQueueStopEvent",
        5141,
        *a1 + 1772LL,
        *(unsigned __int16 *)(*a1 + 3216LL),
        *(_DWORD *)(*a1 + 2200LL),
        *(_DWORD *)(*a1 + 2204LL),
        *(_DWORD *)(*a1 + 2216LL),
        (__int64)&unk_14001C1E0);
  }
}

// ==================== 0x140013ce4: McTemplateK0jjh_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0jjh_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[8]; // [rsp+30h] [rbp-58h] BYREF

  v7[4] = a5;
  v7[6] = &a6;
  v7[2] = a4;
  v7[3] = 16;
  v7[5] = 16;
  v7[7] = 2;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4, v7);
}

// ==================== 0x140013d5c: McTemplateK0jjqqh_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0jjqqh_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  char *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  char *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  char *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v12 = a5;
  v14 = &a6;
  v16 = &a7;
  v18 = &a8;
  v10 = a4;
  v11 = 16;
  v13 = 16;
  v15 = 4;
  v17 = 4;
  v19 = 2;
  return McGenEventWrite_EtwWriteTransfer(a1, &VMBUS_FINISH_FETCHING, a3, 6, v9);
}

// ==================== 0x140013dfc: McTemplateK0jjxth_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0jjxth_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int64 v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  char *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  char *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  char *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]

  v12 = a5;
  v14 = &a6;
  v16 = &a7;
  v18 = &a8;
  v10 = a4;
  v11 = 16;
  v13 = 16;
  v15 = 8;
  v17 = 4;
  v19 = 2;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6, v9);
}

// ==================== 0x140013e94: KmclpAllocateBounceBlock ====================
__int64 __fastcall KmclpAllocateBounceBlock(__int64 a1, int a2, char a3)
{
  __int64 Pool2; // rdi
  int v8; // esi
  PMDL PagesForMdl; // rax
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int64 v13; // r15
  __int64 v14; // rcx
  __int64 *v15; // r12
  char *v16; // rsi
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r8d
  __int64 v22; // r9
  __int64 *v23; // rdx
  __int64 v24; // rax
  __int64 **v25; // rax
  KIRQL v26; // al
  __int64 *v27; // rdx

  if ( *(_BYTE *)(a1 + 2777) == 0 )
    return *(_BYTE *)(a1 + 2776) == 0 ? 0xC00000BB : 0;
  Pool2 = ExAllocatePool2(64, 72, 1668115286);
  if ( Pool2 != 0 )
  {
    PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, (a2 + 4095) & 0xFFFFF000, MmCached, 4u);
    *(_QWORD *)(Pool2 + 64) = PagesForMdl;
    if ( PagesForMdl != nullptr )
    {
      v10 = Pool2 + 16;
      v11 = (LODWORD(PagesForMdl->StartVa) + PagesForMdl->ByteOffset) & 0xFFF;
      v12 = PagesForMdl->ByteCount + 4095LL;
      *(_QWORD *)(Pool2 + 8) = Pool2;
      *(_QWORD *)Pool2 = Pool2;
      v13 = (unsigned __int64)(v11 + v12) >> 12;
      *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
      *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
      *(_DWORD *)(Pool2 + 44) = v13;
      *(_BYTE *)(Pool2 + 49) = a3;
      if ( *(_BYTE *)(a1 + 2776) != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 2608))(
               *(_QWORD *)(a1 + 2320),
               *(_QWORD *)(Pool2 + 64),
               1);
        if ( v8 < 0 )
        {
LABEL_15:
          v18 = *(void **)(Pool2 + 32);
          if ( v18 != nullptr )
          {
            ExFreePoolWithTag(v18, 0x636D6B56u);
            *(_QWORD *)(Pool2 + 32) = 0;
          }
          v19 = *(_QWORD *)(Pool2 + 64);
          if ( v19 != 0 )
          {
            if ( (*(_BYTE *)(v19 + 10) & 1) != 0 )
              MmUnmapLockedPages(*(PVOID *)(v19 + 24), *(PMDL *)(Pool2 + 64));
            if ( *(_BYTE *)(Pool2 + 48) != 0 )
            {
              v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 2608))(
                     *(_QWORD *)(a1 + 2320),
                     *(_QWORD *)(Pool2 + 64),
                     3);
              if ( v8 < 0 )
                __fastfail(0x3Au);
              *(_BYTE *)(Pool2 + 48) = 0;
            }
            MmFreePagesFromMdl(*(PMDL *)(Pool2 + 64));
            ExFreePoolWithTag(*(PVOID *)(Pool2 + 64), 0);
          }
          ExFreePoolWithTag((PVOID)Pool2, 0x636D6B56u);
          goto LABEL_26;
        }
        *(_BYTE *)(Pool2 + 48) = 1;
      }
      v14 = *(_QWORD *)(Pool2 + 64);
      v15 = (__int64 *)(v14 + 48);
      if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
        v16 = *(char **)(v14 + 24);
      else
        v16 = (char *)MmMapLockedPagesSpecifyCache(
                        (PMDL)v14,
                        0,
                        MmCached,
                        nullptr,
                        0,
                        ExDefaultMdlProtection | 0x40000010u);
      if ( v16 != nullptr )
      {
        v17 = ExAllocatePool2(64, 40LL * (unsigned int)v13, 1668115286);
        *(_QWORD *)(Pool2 + 32) = v17;
        if ( v17 != 0 )
        {
          v21 = 0;
          if ( (_DWORD)v13 != 0 )
          {
            v22 = 0;
            while ( 1 )
            {
              v23 = (__int64 *)(v22 + *(_QWORD *)(Pool2 + 32));
              v23[1] = (__int64)v23;
              *v23 = (__int64)v23;
              v24 = *v15++;
              v23[2] = v24;
              v23[3] = Pool2;
              v23[4] = (__int64)&v16[4096 * v21];
              v25 = *(__int64 ***)(Pool2 + 24);
              if ( *v25 != (__int64 *)v10 )
                break;
              *v23 = v10;
              ++v21;
              v23[1] = (__int64)v25;
              v22 += 40;
              *v25 = v23;
              *(_QWORD *)(Pool2 + 24) = v23;
              if ( v21 >= (unsigned int)v13 )
                goto LABEL_31;
            }
          }
          else
          {
LABEL_31:
            if ( *(_BYTE *)(Pool2 + 49) == 0 )
              *(_QWORD *)(Pool2 + 56) = KeQueryUnbiasedInterruptTime();
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 256));
            v27 = *(__int64 **)(a1 + 2792);
            if ( *v27 == a1 + 2784 )
            {
              *(_QWORD *)Pool2 = a1 + 2784;
              *(_QWORD *)(Pool2 + 8) = v27;
              *v27 = Pool2;
              *(_QWORD *)(a1 + 2792) = Pool2;
              KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 256), v26);
              v8 = 0;
              v20 = 536;
              goto LABEL_36;
            }
          }
          __fastfail(3u);
        }
      }
    }
    v8 = -1073741670;
    goto LABEL_15;
  }
  v8 = -1073741670;
LABEL_26:
  v20 = 544;
LABEL_36:
  _InterlockedIncrement64((volatile signed __int64 *)(v20 + a1));
  return (unsigned int)v8;
}

// ==================== 0x1400141c4: KmclpAllocateBounceList ====================
__int64 __fastcall KmclpAllocateBounceList(__int64 a1, __int64 *a2, _QWORD *a3)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  _QWORD *v4; // r15
  unsigned __int64 v8; // rbp
  _DWORD *v9; // rax
  char *v10; // r9
  __int64 *v11; // rcx
  __int64 *v12; // rdx
  char **v13; // r8
  char *v14; // rax
  char *v15; // r10
  char **v16; // r10
  __int64 *v17; // rax
  __int64 ***v18; // r10
  __int64 **v19; // r8
  int v20; // esi
  LONGLONG v21; // rax
  __m128i v22; // xmm1

  PerformanceCounter.QuadPart = 0;
  v4 = nullptr;
  *a3 = 0;
  if ( KmclPerformanceCounterTimingCounters != 0 )
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  while ( 1 )
  {
    if ( a2 == nullptr )
    {
      ++*(_QWORD *)(a1 + 560);
      v20 = 0;
      goto LABEL_33;
    }
    v8 = (((*((_DWORD *)a2 + 11) + *((_DWORD *)a2 + 8)) & 0xFFF) + 4095LL + (unsigned __int64)*((unsigned int *)a2 + 10)) >> 12;
    v9 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 2880));
    if ( v9 == nullptr )
      break;
    *(_QWORD *)v9 = 0;
    v10 = (char *)(v9 + 4);
    v9[2] = *((_DWORD *)a2 + 10);
    v9[3] = *((_DWORD *)a2 + 11);
    *((_QWORD *)v9 + 3) = v9 + 4;
    *((_QWORD *)v9 + 2) = v9 + 4;
    if ( v4 != nullptr )
      *v4 = v9;
    else
      *a3 = v9;
    v4 = v9;
    v11 = *(__int64 **)(a1 + 2784);
    if ( v11 != (__int64 *)(a1 + 2784) )
    {
      while ( v11 != (__int64 *)(a1 + 2784) )
      {
        v12 = v11;
        v13 = (char **)(v11 + 2);
        while ( 1 )
        {
          v14 = *v13;
          if ( *v13 == (char *)v13 || (_DWORD)v8 == 0 )
            break;
          ++*((_DWORD *)v11 + 10);
          v11[7] = 0;
          if ( *((char ***)v14 + 1) != v13 )
            goto LABEL_26;
          v15 = *(char **)v14;
          if ( *(char **)(*(_QWORD *)v14 + 8LL) != v14 )
            goto LABEL_26;
          *v13 = v15;
          LODWORD(v8) = v8 - 1;
          *((_QWORD *)v15 + 1) = v13;
          v16 = *((char ***)v10 + 1);
          if ( *v16 != v10 )
            goto LABEL_26;
          *(_QWORD *)v14 = v10;
          *((_QWORD *)v14 + 1) = v16;
          *v16 = v14;
          *((_QWORD *)v10 + 1) = v14;
        }
        if ( *((_DWORD *)v11 + 10) == *((_DWORD *)v11 + 11) )
        {
          v17 = (__int64 *)*v11;
          v18 = (__int64 ***)(v11 + 1);
          v11 = (__int64 *)v11[1];
          if ( *(__int64 **)(*v12 + 8) != v12
            || (__int64 *)*v11 != v12
            || (*v11 = (__int64)v17, v17[1] = (__int64)v11, *(v19 = *(__int64 ***)(a1 + 2808)) != (__int64 *)(a1 + 2800)) )
          {
LABEL_26:
            __fastfail(3u);
          }
          *v12 = a1 + 2800;
          *v18 = v19;
          *v19 = v12;
          *(_QWORD *)(a1 + 2808) = v12;
          *((_BYTE *)v12 + 50) = 1;
        }
        if ( (_DWORD)v8 == 0 )
          goto LABEL_25;
        v11 = (__int64 *)*v11;
      }
    }
    if ( (_DWORD)v8 != 0 )
    {
      v20 = -1073741801;
      goto LABEL_29;
    }
LABEL_25:
    a2 = (__int64 *)*a2;
  }
  v20 = -1073741670;
LABEL_29:
  if ( *a3 != 0 )
    KmclpFreeBounceList(a1);
  *a3 = 0;
  ++*(_QWORD *)(a1 + 568);
LABEL_33:
  if ( KmclPerformanceCounterTimingCounters != 0 )
  {
    v21 = *(_QWORD *)&KeQueryPerformanceCounter(nullptr) - PerformanceCounter.QuadPart;
    if ( (unsigned __int64)v21 > *(_QWORD *)(a1 + 584) )
      *(_QWORD *)(a1 + 584) = v21;
    if ( (unsigned __int64)v21 < *(_QWORD *)(a1 + 592) )
      *(_QWORD *)(a1 + 592) = v21;
    if ( v20 < 0 )
    {
      v22.m128i_i64[0] = 1;
      v22.m128i_i64[1] = v21;
      *(__m128i *)(a1 + 624) = _mm_add_epi64(v22, *(__m128i *)(a1 + 624));
    }
    else
    {
      ++*(_QWORD *)(a1 + 616);
      *(_QWORD *)(a1 + 640) += v21;
    }
  }
  return (unsigned int)v20;
}

// ==================== 0x14001441c: KmclpFreeBounceBlock ====================
void __fastcall KmclpFreeBounceBlock(ULONG_PTR BugCheckParameter2, ULONG_PTR P)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = *(void **)(P + 32);
  if ( v4 != nullptr )
  {
    ExFreePoolWithTag(v4, 0x636D6B56u);
    *(_QWORD *)(P + 32) = 0;
  }
  v5 = *(_QWORD *)(P + 64);
  if ( v5 != 0 )
  {
    if ( (*(_BYTE *)(v5 + 10) & 1) != 0 )
      MmUnmapLockedPages(*(PVOID *)(v5 + 24), *(PMDL *)(P + 64));
    if ( *(_BYTE *)(P + 48) != 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(BugCheckParameter2 + 2608))(
             *(_QWORD *)(BugCheckParameter2 + 2320),
             *(_QWORD *)(P + 64),
             3) < 0 )
        KeBugCheckEx(0x53495650u, 0xF65u, BugCheckParameter2, P, 0);
      *(_BYTE *)(P + 48) = 0;
    }
    MmFreePagesFromMdl(*(PMDL *)(P + 64));
    ExFreePoolWithTag(*(PVOID *)(P + 64), 0);
  }
  ExFreePoolWithTag((PVOID)P, 0x636D6B56u);
  _InterlockedIncrement64((volatile signed __int64 *)(BugCheckParameter2 + 552));
}

// ==================== 0x140014510: KmclpFreeBounceList ====================
void __fastcall KmclpFreeBounceList(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  __int64 **v4; // rbp
  __int64 **v5; // r14
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 **v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // rax

  v2 = a2;
  while ( v2 != nullptr )
  {
    v4 = (__int64 **)v2;
    v2 = (__int64 *)*v2;
    v5 = v4 + 2;
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == (__int64 *)v5 )
        break;
      if ( (__int64 **)v6[1] != v5
        || (v7 = (__int64 *)*v6, *(__int64 **)(*v6 + 8) != v6)
        || (*v5 = v7, v7[1] = (__int64)v5, v8 = v6[3] + 16, *(v9 = *(__int64 ***)(v6[3] + 24)) != (__int64 *)v8) )
      {
LABEL_17:
        __fastfail(3u);
      }
      *v6 = v8;
      v6[1] = (__int64)v9;
      *v9 = v6;
      *(_QWORD *)(v8 + 8) = v6;
      --*(_DWORD *)(v6[3] + 40);
      v10 = v6[3];
      if ( *(_DWORD *)(v10 + 40) == 0 && *(_BYTE *)(v10 + 49) == 0 )
        *(_QWORD *)(v6[3] + 56) = KeQueryUnbiasedInterruptTime();
      v11 = v6[3];
      if ( *(_BYTE *)(v11 + 50) != 0 )
      {
        v12 = *(_QWORD *)v11;
        if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
          goto LABEL_17;
        v13 = *(_QWORD **)(v11 + 8);
        if ( *v13 != v11 )
          goto LABEL_17;
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        v14 = *(_QWORD **)(a1 + 2792);
        v15 = (_QWORD *)v6[3];
        if ( *v14 != a1 + 2784 )
          goto LABEL_17;
        *v15 = a1 + 2784;
        v15[1] = v14;
        *v14 = v15;
        *(_QWORD *)(a1 + 2792) = v15;
        *(_BYTE *)(v6[3] + 50) = 0;
      }
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 2880), v4);
  }
  ++*(_QWORD *)(a1 + 576);
}

// ==================== 0x140014664: KmclpFreeOldBounceBlocks ====================
PVOID *__fastcall KmclpFreeOldBounceBlocks(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  ULONGLONG UnbiasedInterruptTime; // r10
  PVOID *v5; // r8
  PVOID v6; // rcx
  PVOID **v7; // rdx
  PVOID *v8; // rax
  PVOID *v9; // rcx
  PVOID *v10; // rax
  PVOID v11; // rdx
  PVOID *result; // rax
  __int64 v13; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  p_P = &P;
  v2 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  P = &P;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter2 + 256));
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v5 = *(PVOID **)(BugCheckParameter2 + 2784);
  while ( v5 != (PVOID *)(BugCheckParameter2 + 2784) )
  {
    v6 = v5[7];
    v7 = nullptr;
    if ( v6 != nullptr && UnbiasedInterruptTime - (unsigned __int64)v6 > 0x23C34600 )
      v7 = (PVOID **)v5;
    v5 = (PVOID *)*v5;
    if ( v7 != nullptr )
    {
      v8 = *v7;
      if ( (*v7)[1] != v7 || *(v9 = v7[1]) != v7 || (*v9 = v8, v8[1] = v9, v10 = p_P, *p_P != &P) )
LABEL_16:
        __fastfail(3u);
      v7[1] = p_P;
      *v7 = &P;
      *v10 = v7;
      p_P = (PVOID *)v7;
    }
  }
  KeReleaseSpinLock(v2, v3);
  while ( 1 )
  {
    v11 = P;
    result = &P;
    if ( P == &P )
      return result;
    if ( *((PVOID **)P + 1) != &P )
      goto LABEL_16;
    v13 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      goto LABEL_16;
    P = *(PVOID *)P;
    *(_QWORD *)(v13 + 8) = &P;
    KmclpFreeBounceBlock(BugCheckParameter2, (ULONG_PTR)v11);
  }
}

// ==================== 0x140014790: OutCancelPacket ====================
void __fastcall OutCancelPacket(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rbp
  char v5; // si
  KSPIN_LOCK *v6; // r14
  KIRQL v7; // r15

  v2 = (KSPIN_LOCK *)(a1 + 704);
  v5 = 0;
  v6 = (KSPIN_LOCK *)(a1 + 256);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 704));
  KeAcquireSpinLockAtDpcLevel(v6);
  if ( *(_DWORD *)(a2 + 24) == 2 )
  {
    OutpDequeuePacket(a1, a2 + 144);
    OutpTransitionPacketToReadyToComplete(a1, a2);
    v5 = 1;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 256));
  KeReleaseSpinLock(v2, v7);
  if ( v5 != 0 )
    OutCompletePacketToClient(a2, 3221225760LL, 0);
}

// ==================== 0x14001485c: OutInitializeQueue ====================
__int64 __fastcall OutInitializeQueue(char *DeferredContext)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // edx
  unsigned int v5; // ecx
  PVOID MappingAddress; // rax
  __int64 v7; // rdx
  PMDL Mdl; // rax
  PVOID v9; // rax
  PMDL v10; // rax

  v2 = 0;
  *((_DWORD *)DeferredContext + 66) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 32);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 88);
  *((_QWORD *)DeferredContext + 35) = DeferredContext + 272;
  *((_QWORD *)DeferredContext + 34) = DeferredContext + 272;
  KeInitializeTimer((PKTIMER)(DeferredContext + 840));
  KeInitializeDpc((PRKDPC)(DeferredContext + 904), OutpPollingDpcRoutine, DeferredContext);
  KeInitializeDpc((PRKDPC)(DeferredContext + 968), OutpPollingDpcRoutine, DeferredContext);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)(DeferredContext + 320),
    nullptr,
    nullptr,
    ExDefaultNonPagedPoolType | 0x200,
    *(unsigned int *)(*(_QWORD *)DeferredContext + 1752LL)
  + 240LL
  + *(unsigned int *)(*(_QWORD *)DeferredContext + 1736LL),
    0x756F6B56u,
    0);
  v3 = *(_QWORD *)DeferredContext;
  DeferredContext[448] = 1;
  v4 = 0x4000;
  v5 = *(_DWORD *)(v3 + 1732);
  *(_OWORD *)(DeferredContext + 712) = 0;
  if ( v5 > 0x4000 )
    v4 = v5;
  *(_OWORD *)(DeferredContext + 728) = 0;
  *(_OWORD *)(DeferredContext + 744) = 0;
  *((_DWORD *)DeferredContext + 181) = v4;
  *((_QWORD *)DeferredContext + 89) = DeferredContext + 744;
  *((_QWORD *)DeferredContext + 92) = 64;
  *((_DWORD *)DeferredContext + 182) = 1668115286;
  *((_DWORD *)DeferredContext + 180) = 1;
  if ( *(_BYTE *)(*(_QWORD *)DeferredContext + 2777LL) != 0 )
  {
    MappingAddress = MmAllocateMappingAddress(0x1000u, 0x636D6B56u);
    *((_QWORD *)DeferredContext + 81) = MappingAddress;
    if ( MappingAddress == nullptr )
    {
      v2 = 0xC000009A;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v7 = 334;
LABEL_16:
        VmbusTraceErrorQueue(
          (__int64)"OutInitializeQueue",
          v7,
          *(_QWORD *)DeferredContext + 1772LL,
          *(unsigned __int16 *)(*(_QWORD *)DeferredContext + 3216LL),
          -1073741670);
        goto LABEL_17;
      }
      goto LABEL_17;
    }
    Mdl = IoAllocateMdl(nullptr, 0x1000u, 0, 0, nullptr);
    *((_QWORD *)DeferredContext + 82) = Mdl;
    if ( Mdl == nullptr )
    {
      v2 = 0xC000009A;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v7 = 342;
        goto LABEL_16;
      }
LABEL_17:
      OutUninitializeQueue(DeferredContext);
      return v2;
    }
    v9 = MmAllocateMappingAddress(0x1000u, 0x636D6B56u);
    *((_QWORD *)DeferredContext + 95) = v9;
    if ( v9 == nullptr )
    {
      v2 = 0xC000009A;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v7 = 354;
        goto LABEL_16;
      }
      goto LABEL_17;
    }
    v10 = IoAllocateMdl(nullptr, 0x1000u, 0, 0, nullptr);
    *((_QWORD *)DeferredContext + 96) = v10;
    if ( v10 == nullptr )
    {
      v2 = 0xC000009A;
      if ( (unsigned int)dword_140021050 > 2 )
      {
        v7 = 362;
        goto LABEL_16;
      }
      goto LABEL_17;
    }
  }
  return v2;
}

// ==================== 0x140014af4: OutIsQueuePurged ====================
bool __fastcall OutIsQueuePurged(__int64 a1)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 272) == a1 + 272 )
    return DvGetNextHandleEntry(a1 + 712, &v3) == 0;
  return v1;
}

// ==================== 0x140014b40: OutPacketAddMoreBounceWorkerRoutine ====================
void __fastcall OutPacketAddMoreBounceWorkerRoutine(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  __int64 v2; // rcx
  unsigned int v4; // edx
  _QWORD v5[2]; // [rsp+20h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+48h] [rbp+18h]

  v2 = *Context;
  v4 = *(_DWORD *)(*Context + 1976);
  if ( v4 < 0x40000 )
    v4 = 0x40000;
  KmclpAllocateBounceBlock(v2, v4, 0);
  NewIrql = KeAcquireSpinLockRaiseToDpc(Context + 32);
  if ( *((_DWORD *)Context + 66) == 5 )
  {
    *((_DWORD *)Context + 66) = 2;
    v5[1] = v5;
    v5[0] = v5;
    OutpProcessQueueLocked((ULONG_PTR)Context);
    if ( (_QWORD *)v5[0] != v5 )
    {
      KeReleaseSpinLock(Context + 32, NewIrql);
      OutpCompletePacketListToClient(v5);
      return;
    }
  }
  else
  {
    KeSetEvent((PRKEVENT)Context[130], 0, 0);
    Context[130] = 0;
  }
  KeReleaseSpinLock(Context + 32, NewIrql);
}

// ==================== 0x140014c2c: OutPurgeQueue ====================
__int64 __fastcall OutPurgeQueue(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 NextHandleEntry; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-8h]
  int v12; // [rsp+40h] [rbp+10h] BYREF

  v11 = &v10;
  v2 = (_QWORD *)(a1 + 272);
  v10 = (__int64)&v10;
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    OutpDequeuePacket(a1, *v2);
    if ( *((_DWORD *)v3 + 4) == 1 )
    {
      *((_DWORD *)v3 + 6) = -1073741130;
      OutpTransitionPacketToReadyToComplete(a1, (__int64)(v3 - 18));
    }
    v4 = v11;
    if ( (__int64 *)*v11 != &v10 )
LABEL_12:
      __fastfail(3u);
    v3[1] = v11;
    *v3 = &v10;
    *v4 = (__int64)v3;
    v11 = v3;
  }
  v12 = 0;
  while ( 1 )
  {
    NextHandleEntry = DvGetNextHandleEntry(a1 + 712, &v12);
    v8 = NextHandleEntry;
    if ( NextHandleEntry == 0 )
      return OutpCompletePacketListToClient(&v10);
    *(_DWORD *)(NextHandleEntry + 168) = -1073741130;
    OutpTransitionPacketToReadyToComplete(a1, NextHandleEntry);
    v5 = v11;
    v6 = (__int64 *)(v8 + 144);
    if ( (__int64 *)*v11 != &v10 )
      goto LABEL_12;
    v6[1] = (__int64)v11;
    *v6 = (__int64)&v10;
    *v5 = (__int64)v6;
    v11 = v6;
  }
}

// ==================== 0x140014d3c: OutSetupGpaDirectPacket ====================
char __fastcall OutSetupGpaDirectPacket(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  char v5; // r8
  int v6; // edx
  char result; // al
  char v8; // al

  *(_DWORD *)(a1 + 72) = a3;
  v5 = *(_BYTE *)(a1 + 62) & 0xFE;
  *(_QWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 76) = a4;
  v6 = a5 & 2;
  *(_BYTE *)(a1 + 61) = 1;
  *(_QWORD *)(a1 + 80) = 0;
  result = v5 | (v6 != 0);
  *(_BYTE *)(a1 + 62) = result;
  if ( (a5 & 8) != 0 )
  {
    v8 = (v6 != 0) + 16;
  }
  else
  {
    if ( (a5 & 0x10) == 0 )
      return result;
    v8 = (v6 != 0) + 32;
  }
  result = v5 | v8;
  *(_BYTE *)(a1 + 62) = result;
  return result;
}

// ==================== 0x140014d98: OutStartQueue ====================
void __fastcall OutStartQueue(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 256);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 256));
  *(_DWORD *)(a1 + 264) = (*(_QWORD *)(a1 + 272) != a1 + 272) + 1;
  KeReleaseSpinLock(v1, v3);
}

// ==================== 0x140014dfc: OutStopQueue ====================
void __fastcall OutStopQueue(__int64 a1)
{
  char v2; // di
  char v3; // si
  char v4; // r15
  KIRQL v5; // r14
  __int64 v6; // r10
  struct _KEVENT Object; // [rsp+58h] [rbp-9h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp+Fh] BYREF
  struct _KEVENT v9; // [rsp+88h] [rbp+27h] BYREF

  memset(&Object, 0, sizeof(Object));
  v2 = 0;
  v3 = 0;
  memset(&Event, 0, sizeof(Event));
  v4 = 0;
  memset(&v9, 0, sizeof(v9));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 256));
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (__int64)"OutStopQueue",
      2642,
      *(_QWORD *)a1,
      (int *)(*(_QWORD *)a1 + 1772LL),
      *(_WORD *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      v6);
  if ( *(_DWORD *)(a1 + 264) == 5 )
  {
    v3 = 1;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 1040) = &Event;
  }
  if ( *(_DWORD *)(a1 + 1048) != 0 )
  {
    v4 = 1;
    KeInitializeEvent(&v9, SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 1056) = &v9;
  }
  *(_DWORD *)(a1 + 264) = 0;
  if ( KeCancelTimer((PKTIMER)(a1 + 840)) != 0 )
    --*(_DWORD *)(a1 + 1032);
  if ( *(_DWORD *)(a1 + 1032) != 0 )
  {
    v2 = 1;
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    *(_QWORD *)(a1 + 832) = &Object;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 256), v5);
  if ( v2 != 0 )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"OutStopQueue",
        2684,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Waiting for DPCs");
    KeWaitForSingleObject(&Object, Executive, 0, 0, nullptr);
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"OutStopQueue",
        2686,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"DPC wait complete");
  }
  if ( v3 != 0 )
  {
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"OutStopQueue",
        2691,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Waiting for additional bounce buffer");
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"OutStopQueue",
        2693,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Bounce buffer wait complete");
  }
  if ( v4 == 0 )
    goto LABEL_33;
  if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceInfoRundownEvent(
      (__int64)"OutStopQueue",
      2698,
      *(_QWORD *)a1 + 1772LL,
      *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
      *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
      (__int64)"Waiting for bounce buffer copies");
  KeWaitForSingleObject(&v9, Executive, 0, 0, nullptr);
  if ( (unsigned int)dword_140021050 > 4 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"OutStopQueue",
        2700,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Bounce buffer copy wait complete");
LABEL_33:
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"OutStopQueue",
        2703,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)"Outgoing queue stopped");
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop((__int64)"OutStopQueue", 2705, *(_QWORD *)a1, (__int64)&unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (__int64)"OutStopQueue",
        2705,
        *(_QWORD *)a1 + 1772LL,
        *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2200LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2204LL),
        *(_DWORD *)(*(_QWORD *)a1 + 2216LL),
        (__int64)&unk_14001C1E0);
  }
}

// ==================== 0x1400153ac: OutUninitializeQueue ====================
void __fastcall OutUninitializeQueue(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  struct _MDL *v5; // rcx
  void *v6; // rcx
  struct _MDL *v7; // rcx

  v2 = *(void **)(a1 + 712);
  if ( v2 != (void *)(a1 + 744) && v2 != nullptr )
    ExFreePoolWithTag(v2, *(_DWORD *)(a1 + 728));
  *(_QWORD *)(a1 + 712) = 0;
  v3 = *(void **)(a1 + 752);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, *(_DWORD *)(a1 + 728));
    *(_QWORD *)(a1 + 752) = 0;
  }
  if ( *(_BYTE *)(a1 + 448) != 0 )
  {
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 320));
    *(_BYTE *)(a1 + 448) = 0;
  }
  v4 = *(void **)(a1 + 648);
  if ( v4 != nullptr )
  {
    MmFreeMappingAddress(v4, 0x636D6B56u);
    *(_QWORD *)(a1 + 648) = 0;
  }
  v5 = *(struct _MDL **)(a1 + 656);
  if ( v5 != nullptr )
  {
    IoFreeMdl(v5);
    *(_QWORD *)(a1 + 656) = 0;
  }
  v6 = *(void **)(a1 + 760);
  if ( v6 != nullptr )
  {
    MmFreeMappingAddress(v6, 0x636D6B56u);
    *(_QWORD *)(a1 + 760) = 0;
  }
  v7 = *(struct _MDL **)(a1 + 768);
  if ( v7 != nullptr )
  {
    IoFreeMdl(v7);
    *(_QWORD *)(a1 + 768) = 0;
  }
}

// ==================== 0x1400154c8: OutpCompletePacketListToClient ====================
void __fastcall OutpCompletePacketListToClient(_QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax

  while ( 1 )
  {
    v2 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 == a1 )
      break;
    if ( (_QWORD *)v2[1] != a1 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    if ( *((_DWORD *)v2 + 4) == 2 )
      ((void (*)(void))v2[4])();
    else
      OutCompletePacketToClient((__int64)(v2 - 18), *((unsigned int *)v2 + 6), 0);
  }
}

// ==================== 0x140015528: OutpDequeuePacket ====================
__int64 __fastcall OutpDequeuePacket(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 result; // rax
  bool v7; // zf

  v4 = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (__int64 *)*(v5 = (_QWORD *)a2[1]) != a2 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  result = a1 + 272;
  if ( *(_QWORD *)result == result && *(_DWORD *)(a1 + 264) != 0 )
    *(_DWORD *)(a1 + 264) = 1;
  if ( *((_DWORD *)a2 + 4) == 1
    && *(a2 - 3) != 0
    && (KmclPerformanceCounterTimingCounters != 0
     || (unsigned int)dword_140021050 > 3 && (_BYTE)(result = tlgKeywordOn(&dword_140021050, 2)) != 0) )
  {
    result = *(_QWORD *)&KeQueryPerformanceCounter(nullptr) - *(a2 - 3);
    v7 = KmclPerformanceCounterTimingCounters == 0;
    *(a2 - 3) = result;
    if ( !v7 )
      *(_QWORD *)(a1 + 496) += result;
  }
  return result;
}

// ==================== 0x1400155f0: OutpEnqueuePacket ====================
__int64 __fastcall OutpEnqueuePacket(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v5; // rdx

  if ( *(_DWORD *)(a2 + 16) == 1
    && (KmclPerformanceCounterTimingCounters != 0
     || (unsigned int)dword_140021050 > 3 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 2) != 0) )
  {
    *(LARGE_INTEGER *)(a2 - 24) = KeQueryPerformanceCounter(nullptr);
  }
  result = a1 + 272;
  v5 = *(_QWORD **)(a1 + 280);
  if ( *v5 != a1 + 272 )
    __fastfail(3u);
  *(_QWORD *)a2 = result;
  *(_QWORD *)(a2 + 8) = v5;
  *v5 = a2;
  *(_QWORD *)(a1 + 280) = a2;
  return result;
}

// ==================== 0x140015678: OutpEnqueuePollingTimer ====================
BOOLEAN __fastcall OutpEnqueuePollingTimer(__int64 a1)
{
  BOOLEAN result; // al

  result = KeSetTimer((PKTIMER)(a1 + 840), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 904));
  if ( result == 0 )
    ++*(_DWORD *)(a1 + 1032);
  return result;
}

// ==================== 0x1400156bc: OutpPacketCopyToBouncePagesCycleLock ====================
void __fastcall OutpPacketCopyToBouncePagesCycleLock(ULONG_PTR BugCheckParameter2, __int64 a2, KIRQL *a3)
{
  KSPIN_LOCK *v3; // rdi
  KSPIN_LOCK *v7; // rcx
  struct _KEVENT *v9; // rcx

  ++*(_DWORD *)(BugCheckParameter2 + 1048);
  v3 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  v7 = (KSPIN_LOCK *)(BugCheckParameter2 + 256);
  if ( a3 != nullptr )
    KeReleaseSpinLock(v7, *a3);
  else
    KeReleaseSpinLockFromDpcLevel(v7);
  OutpPacketCopyBouncePagesToMdl((KSPIN_LOCK *)BugCheckParameter2, a2, 0);
  if ( a3 != nullptr )
    *a3 = KeAcquireSpinLockRaiseToDpc(v3);
  else
    KeAcquireSpinLockAtDpcLevel(v3);
  if ( (*(_DWORD *)(BugCheckParameter2 + 1048))-- == 1 )
  {
    v9 = *(struct _KEVENT **)(BugCheckParameter2 + 1056);
    if ( v9 != nullptr )
      KeSetEvent(v9, 0, 0);
  }
}

// ==================== 0x140015780: OutpPollingDpcRoutine ====================
void __fastcall OutpPollingDpcRoutine(
        struct _KDPC *Dpc,
        KSPIN_LOCK *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KSPIN_LOCK *v5; // rbp
  int v6; // eax
  int v7; // ebx
  struct _KEVENT *v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v10[1] = v10;
  v5 = DeferredContext + 32;
  v10[0] = v10;
  KeAcquireSpinLockAtDpcLevel(DeferredContext + 32);
  v6 = *((_DWORD *)DeferredContext + 66);
  if ( v6 != 4 )
    goto LABEL_6;
  KeReleaseSpinLockFromDpcLevel(v5);
  KeAcquireSpinLockAtDpcLevel(DeferredContext + 88);
  KeAcquireSpinLockAtDpcLevel(v5);
  v7 = DvEnsureFreeHandleEntries(DeferredContext + 89);
  *((_DWORD *)DeferredContext + 116) = *((_DWORD *)DeferredContext + 180);
  KeReleaseSpinLockFromDpcLevel(DeferredContext + 88);
  if ( v7 < 0 )
  {
    OutpEnqueuePollingTimer((__int64)DeferredContext);
    goto LABEL_9;
  }
  v6 = *((_DWORD *)DeferredContext + 66);
  if ( v6 == 4 )
  {
    *((_DWORD *)DeferredContext + 66) = 2;
  }
  else
  {
LABEL_6:
    if ( v6 != 2 )
      goto LABEL_9;
  }
  OutpProcessQueueLocked((ULONG_PTR)DeferredContext);
  if ( (_QWORD *)v10[0] != v10 )
  {
    KeReleaseSpinLockFromDpcLevel(v5);
    OutpCompletePacketListToClient(v10);
    KeAcquireSpinLockAtDpcLevel(v5);
  }
LABEL_9:
  if ( (*((_DWORD *)DeferredContext + 258))-- == 1 )
  {
    v9 = (struct _KEVENT *)DeferredContext[104];
    if ( v9 != nullptr )
    {
      KeSetEvent(v9, 0, 0);
      DeferredContext[104] = 0;
    }
  }
  KeReleaseSpinLockFromDpcLevel(v5);
}

// ==================== 0x1400158f0: OutpPreparePacketForIsolation ====================
__int64 __fastcall OutpPreparePacketForIsolation(__int64 *a1, __int64 a2)
{
  int BounceList; // eax
  unsigned int v5; // edi

  if ( KmclPerformanceCounterTimingCounters != 0 && *(_QWORD *)(a2 + 136) == 0 )
    *(LARGE_INTEGER *)(a2 + 136) = KeQueryPerformanceCounter(nullptr);
  BounceList = KmclpAllocateBounceList(*a1, *(__int64 **)(a2 + 64), (_QWORD *)(a2 + 80));
  v5 = BounceList;
  if ( BounceList >= 0 )
  {
    if ( KmclPerformanceCounterTimingCounters != 0 )
      *(_QWORD *)(*a1 + 600) += *(_QWORD *)&KeQueryPerformanceCounter(nullptr) - *(_QWORD *)(a2 + 136);
    return 0;
  }
  else
  {
    if ( (unsigned int)dword_140021050 > 2 )
      VmbusTraceErrorQueue(
        (__int64)"OutpPreparePacketForIsolation",
        796,
        *a1 + 1772,
        *(unsigned __int16 *)(*a1 + 3216),
        BounceList);
    return v5;
  }
}

// ==================== 0x1400159bc: OutpProcessQueueLocked ====================
void __fastcall OutpProcessQueueLocked(_DWORD *BugCheckParameter2, __int64 a2, KIRQL *a3)
{
  _QWORD *v6; // r15
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  char v9; // r14
  __int64 v10; // rdx
  __int64 *v11; // rcx
  int v12; // eax
  int v13; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx

  if ( BugCheckParameter2[66] != 3 )
  {
    v6 = BugCheckParameter2 + 68;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          v7 = (_QWORD *)*v6;
          if ( (_QWORD *)*v6 == v6 )
            return;
          if ( *((_DWORD *)v7 + 4) == 1 )
            break;
          if ( !OutpTrySendCompletionPacket((__int64)BugCheckParameter2, v7[5], v7[6], *((_DWORD *)v7 + 6)) )
            return;
          OutpDequeuePacket((__int64)BugCheckParameter2, v7);
LABEL_22:
          v14 = *(_QWORD **)(a2 + 8);
          if ( *v14 != a2 )
            __fastfail(3u);
          *v7 = a2;
          v7[1] = v14;
          *v14 = v7;
          *(_QWORD *)(a2 + 8) = v7;
        }
        v8 = v7 - 18;
      }
      while ( *((_DWORD *)v7 - 30) != 2 );
      v9 = *((_BYTE *)v8 + 60);
      if ( v9 != 0
        && *((_DWORD *)v8 + 7) == 0
        && (unsigned int)OutpAllocateHandle((__int64)BugCheckParameter2, (signed __int64)(v7 - 18)) == 0 )
      {
        BugCheckParameter2[66] = 4;
        OutpEnqueuePollingDpc((__int64)BugCheckParameter2);
        return;
      }
      if ( OutpPacketNeedsIsolation((__int64)BugCheckParameter2, (__int64)(v7 - 18)) )
      {
        v12 = OutpPreparePacketForIsolation(v11, v10);
        if ( v12 == -1073741801 )
        {
          v15 = *(_QWORD *)BugCheckParameter2;
          BugCheckParameter2[66] = 5;
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v15 + 2816),
            (PIO_WORKITEM_ROUTINE)OutPacketAddMoreBounceWorkerRoutine,
            DelayedWorkQueue,
            BugCheckParameter2);
          return;
        }
        if ( v12 < 0 )
        {
LABEL_15:
          v9 = 0;
          goto LABEL_17;
        }
        *((_DWORD *)v8 + 6) = 5;
        BugCheckParameter2[66] = 3;
        OutpPacketCopyToBouncePagesCycleLock((ULONG_PTR)BugCheckParameter2, (__int64)(v7 - 18), a3);
        *((_DWORD *)v8 + 6) = 2;
        if ( BugCheckParameter2[66] != 3 )
          return;
        BugCheckParameter2[66] = 2;
      }
      v13 = OutpTrySendControlPacket(BugCheckParameter2, *((unsigned int *)v8 + 7), (__int64)(v7 - 18), v9);
      *((_DWORD *)v8 + 42) = v13;
      if ( v13 == -1073741811 )
        goto LABEL_15;
      if ( v13 < 0 )
        return;
LABEL_17:
      OutpDequeuePacket((__int64)BugCheckParameter2, v7);
      if ( v9 == 0 )
      {
        OutpTransitionPacketToReadyToComplete((__int64)BugCheckParameter2, (__int64)(v7 - 18));
        goto LABEL_22;
      }
      *((_DWORD *)v8 + 6) = 3;
    }
  }
}

// ==================== 0x140015ba0: OutpRestoredCompletionSent ====================
void __fastcall OutpRestoredCompletionSent(void *a1)
{
  ExFreePoolWithTag(a1, 0x636D6B56u);
}

// ==================== 0x140015d80: KmclpFreeCompletionRoutine ====================
void __fastcall KmclpFreeCompletionRoutine(_DWORD *a1)
{
  VmbPacketFree(a1);
}

// ==================== 0x140015da0: KmclpSynchronousPacketCompletionRoutine ====================
LONG __fastcall KmclpSynchronousPacketCompletionRoutine(__int64 a1, LONG a2)
{
  struct _KEVENT *v2; // rcx

  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v2 = *(struct _KEVENT **)(a1 + 32);
  v2[1].Header.LockNV = a2;
  return KeSetEvent(v2, 0, 0);
}

// ==================== 0x140015ddc: OutPacketToVmbPacket ====================
__int64 __fastcall OutPacketToVmbPacket(__int64 a1)
{
  return a1;
}

// ==================== 0x140015df0: VmbPacketAddTransferPageRanges ====================
__int64 __fastcall VmbPacketAddTransferPageRanges(__int64 a1, __int16 a2, __int64 a3, __int64 a4)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  *(_BYTE *)(a1 + 62) |= 4u;
  *(_QWORD *)(a1 + 64) = a4;
  *(_WORD *)(a1 + 72) = a2;
  return 0;
}

// ==================== 0x140015e20: VmbPacketGetPointer ====================
__int64 __fastcall VmbPacketGetPointer(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  return *(_QWORD *)(a1 + 32);
}

// ==================== 0x140015e40: VmbPacketInitialize ====================
__int64 __fastcall VmbPacketInitialize(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)(a2 + 16) = a1;
  *(_QWORD *)(a2 + 24) = 1;
  *(_DWORD *)(a2 + 172) = a3 - 240;
  *(_QWORD *)(a2 + 104) = a2 + 240;
  *(_DWORD *)(a2 + 112) = a3 - 240;
  *(_QWORD *)(a2 + 88) = KmclpDefaultChannelClosed;
  *(_DWORD *)(a2 + 160) = 1;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = 0;
  *(_WORD *)(a2 + 61) = 0;
  *(_QWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 120) = 0;
  *(_QWORD *)(a2 + 128) = 0;
  return 0;
}

// ==================== 0x140015eb0: VmbPacketRestore ====================
__int64 __fastcall VmbPacketRestore(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // eax
  unsigned int v4; // edi

  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  v2 = **(_QWORD **)(a1 + 16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_cc5dcd5a17403e663b8f37ec0d1d5065_Traceguids, a1, v2);
  }
  v3 = OutSetRestorePacket(*(_QWORD *)(a1 + 16), a1);
  v4 = v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqd(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_cc5dcd5a17403e663b8f37ec0d1d5065_Traceguids, a1, v2, v3);
  }
  return v4;
}

// ==================== 0x140015f90: VmbPacketSendWithExternalMdl ====================
__int64 __fastcall VmbPacketSendWithExternalMdl(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        char a7)
{
  __int64 v8; // rcx
  char v9; // r10
  int v10; // r11d
  unsigned int v11; // ebx
  __int64 v12; // r9
  int v13; // eax
  const void *v15; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 4 )
    __fastfail(5u);
  OutSetupGpaDirectPacket(a1, a4, a5, a6, a7);
  v11 = 0;
  LOBYTE(v12) = v9 & 1;
  if ( (v9 & 4) != 0 )
    v13 = OutCopyAndSendPacket(v8, &v15, &v16, v12, v9 & 1, 0);
  else
    v13 = OutSendPacket(v8, (__int64)a2, v10, v12, 1);
  if ( v13 < 0 )
    return (unsigned int)v13;
  return v11;
}

// ==================== 0x140016030: VmbPacketSendWithExternalPfns ====================
__int64 __fastcall VmbPacketSendWithExternalPfns(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        const void *a4,
        unsigned int a5,
        char a6)
{
  PMDL Mdl; // rax
  struct _MDL *v11; // rsi
  unsigned int v12; // ebx

  if ( a4 != nullptr && a5 != 0 )
  {
    Mdl = IoAllocateMdl(nullptr, a5 << 12, 0, 0, nullptr);
    v11 = Mdl;
    if ( Mdl != nullptr )
    {
      Mdl->MdlFlags |= 2u;
      memmove(&Mdl[1], a4, 8LL * a5);
      v12 = VmbPacketSendWithExternalMdl(a1, a2, a3, (__int64)v11, 0, a5 << 12, a6);
      IoFreeMdl(v11);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v12;
}

// ==================== 0x140016120: VmbPacketSetCompletionRoutine ====================
__int64 __fastcall VmbPacketSetCompletionRoutine(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (unsigned int)result > 4 )
    __fastfail(5u);
  if ( (*(_BYTE *)(a1 + 62) & 0x40) == 0 )
    *(_QWORD *)(a1 + 88) = a2;
  return result;
}

// ==================== 0x140016150: VmbPacketSetPointer ====================
__int64 __fastcall VmbPacketSetPointer(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
  if ( (unsigned int)result > 4 )
    __fastfail(5u);
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}

// ==================== 0x1400161d0: VmbusSendInterfaceQueryCompletionRoutine ====================
__int64 __fastcall VmbusSendInterfaceQueryCompletionRoutine(__int64 a1, IRP *a2, struct _KEVENT *a3)
{
  KeSetEvent(a3, 0, 0);
  IoFreeIrp(a2);
  return 3221225494LL;
}

// ==================== 0x140016210: KmclpClientCloseChannel ====================
__int64 __fastcall KmclpClientCloseChannel(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 2760;
  ExAcquirePushLockExclusiveEx(a1 + 2760, 0);
  *(_BYTE *)(a1 + 2758) = 0;
  ExReleasePushLockExclusiveEx(v1, 0);
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2344))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x140016274: KmclpPauseChannel ====================
void __fastcall KmclpPauseChannel(unsigned __int16 *Context, unsigned __int8 a2)
{
  int v2; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r14
  const char *v7; // r9
  const char *v8; // rax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // eax
  signed __int32 v14; // edi
  signed int v15; // edi
  __int64 v16; // rcx
  int v17; // r9d
  __m128i v18; // xmm1
  int v19; // eax
  __m128i v20; // xmm0
  signed __int32 v21; // edi
  signed int v22; // edi
  __int64 v23; // rcx
  int v24; // r9d
  __m128i v25; // xmm1
  int v26; // eax
  __m128i v27; // xmm0
  signed __int32 v28; // edi
  signed int v29; // edi
  __int64 v30; // rcx
  int v31; // r9d
  __m128i v32; // xmm1
  int v33; // eax
  __m128i v34; // xmm0
  int v35; // r8d
  signed __int32 v36; // edi
  signed int v37; // edi
  __int64 v38; // rcx
  int v39; // r9d
  __m128i v40; // xmm1
  int v41; // eax
  __m128i v42; // xmm0
  int v43; // [rsp+30h] [rbp-41h]
  int v44; // [rsp+30h] [rbp-41h]
  int v45; // [rsp+30h] [rbp-41h]
  int v46; // [rsp+30h] [rbp-41h]
  int v47; // [rsp+38h] [rbp-39h]
  int v48; // [rsp+38h] [rbp-39h]
  int v49; // [rsp+38h] [rbp-39h]
  int v50; // [rsp+38h] [rbp-39h]
  __m128i v51; // [rsp+58h] [rbp-19h] BYREF
  __m128i v52; // [rsp+68h] [rbp-9h] BYREF
  __m128i v53; // [rsp+78h] [rbp+7h] BYREF
  __m128i v54; // [rsp+88h] [rbp+17h] BYREF
  __m128i v55; // [rsp+98h] [rbp+27h] BYREF
  __m128i v56; // [rsp+A8h] [rbp+37h] BYREF

  v2 = a2;
  KmclLockChannel((struct _FAST_MUTEX *)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLLd(
      WPP_GLOBAL_Control->AttachedDevice,
      28,
      v5,
      Context,
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551),
      v2);
  }
  v6 = "Wait: true";
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    v8 = "Wait: true";
    if ( (_BYTE)v2 == 0 )
      v8 = v7;
    VmbusTraceVerbRundownFnStart(
      (__int64)"KmclpPauseChannel",
      943,
      (__int64)Context,
      (int *)Context + 443,
      Context[1608],
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551),
      *((_DWORD *)Context + 554),
      (__int64)v8);
  }
  v9 = *((_DWORD *)Context + 550);
  if ( v9 == 0 || (v10 = v9 - 1) == 0 || (v11 = v10 - 2) == 0 || (v12 = v11 - 1) == 0 || v12 == 8 )
  {
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
    if ( (_BYTE)v2 != 0 )
      goto LABEL_50;
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"KmclpPauseChannel",
        956,
        (__int64)(Context + 886),
        Context[1608],
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)"Subchannel already paused");
    v36 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v37 = v36 % 0x18u;
    else
      v37 = v36 % -24;
    v38 = 3LL * v37;
    LOBYTE(Context[v38 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v38 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v38 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v37 + 1620] = 957;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v39 = Context[1608];
      v40 = *((__m128i *)Context + 168);
      v50 = *((_DWORD *)Context + 554);
      v46 = *((_DWORD *)Context + 551);
      v41 = *((_DWORD *)Context + 550);
      v53 = *((__m128i *)Context + 169);
      v42 = *((__m128i *)Context + 170);
      v52 = v40;
      v51 = v42;
      VmbusTraceInfoChannelStateChange((__int64)&v51, (__int64)&v52, (__int64)&v53, v39, v41, v46, v50, 957);
    }
    v35 = 958;
    goto LABEL_49;
  }
  v13 = *((_DWORD *)Context + 551);
  if ( v13 != 0 )
  {
    if ( v13 != 2 )
      goto LABEL_21;
    *((_DWORD *)Context + 551) = 3;
    v21 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v22 = v21 % 0x18u;
    else
      v22 = v21 % -24;
    v4 = v22;
    v23 = 3LL * v22;
    LOBYTE(Context[v23 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v23 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v23 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v22 + 1620] = 972;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v24 = Context[1608];
      v25 = *((__m128i *)Context + 168);
      v48 = *((_DWORD *)Context + 554);
      v44 = *((_DWORD *)Context + 551);
      v26 = *((_DWORD *)Context + 550);
      v54 = *((__m128i *)Context + 169);
      v27 = *((__m128i *)Context + 170);
      v55 = v25;
      v56 = v27;
      VmbusTraceInfoChannelStateChange((__int64)&v56, (__int64)&v55, (__int64)&v54, v24, v26, v44, v48, 972);
    }
    if ( *((_DWORD *)Context + 550) != 11 )
      goto LABEL_21;
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
    if ( (_BYTE)v2 != 0 )
      goto LABEL_50;
    if ( (unsigned int)dword_140021050 > 4 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
      VmbusTraceInfoRundownEvent(
        (__int64)"KmclpPauseChannel",
        993,
        (__int64)(Context + 886),
        Context[1608],
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)"Subchannel already pausing");
    v28 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
    if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
      v29 = v28 % 0x18u;
    else
      v29 = v28 % -24;
    v30 = 3LL * v29;
    LOBYTE(Context[v30 + 1618]) = *((_BYTE *)Context + 2200);
    HIBYTE(Context[v30 + 1618]) = *((_BYTE *)Context + 2204);
    Context[v30 + 1619] = *((_DWORD *)Context + 554);
    Context[3 * v29 + 1620] = 994;
    if ( (unsigned int)dword_140021050 > 4 )
    {
      v31 = Context[1608];
      v32 = *((__m128i *)Context + 168);
      v49 = *((_DWORD *)Context + 554);
      v45 = *((_DWORD *)Context + 551);
      v33 = *((_DWORD *)Context + 550);
      v53 = *((__m128i *)Context + 169);
      v34 = *((__m128i *)Context + 170);
      v52 = v32;
      v51 = v34;
      VmbusTraceInfoChannelStateChange((__int64)&v51, (__int64)&v52, (__int64)&v53, v31, v33, v45, v49, 994);
    }
    v35 = 995;
LABEL_49:
    KmclDecrementRundownCount(*((unsigned __int16 **)Context + 387), 0, v35);
    goto LABEL_50;
  }
  *((_DWORD *)Context + 551) = 1;
  v14 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v15 = v14 % 0x18u;
  else
    v15 = v14 % -24;
  v4 = v15;
  v16 = 3LL * v15;
  LOBYTE(Context[v16 + 1618]) = *((_BYTE *)Context + 2200);
  HIBYTE(Context[v16 + 1618]) = *((_BYTE *)Context + 2204);
  Context[v16 + 1619] = *((_DWORD *)Context + 554);
  Context[3 * v15 + 1620] = 967;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v17 = Context[1608];
    v18 = *((__m128i *)Context + 168);
    v47 = *((_DWORD *)Context + 554);
    v43 = *((_DWORD *)Context + 551);
    v19 = *((_DWORD *)Context + 550);
    v51 = *((__m128i *)Context + 169);
    v20 = *((__m128i *)Context + 170);
    v52 = v18;
    v53 = v20;
    VmbusTraceInfoChannelStateChange((__int64)&v53, (__int64)&v52, (__int64)&v51, v17, v19, v43, v47, 967);
  }
LABEL_21:
  LOBYTE(v4) = v2;
  KmclpRundownChannelStateAndUnlock((struct _FAST_MUTEX *)Context, v4, v5);
LABEL_50:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 29, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context, v2);
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( (_BYTE)v2 == 0 )
        v6 = "Wait: false";
      VmbusTraceVerbRundownFnStop((__int64)"KmclpPauseChannel", 1013, (__int64)Context, (__int64)v6);
    }
    else
    {
      if ( (_BYTE)v2 == 0 )
        v6 = "Wait: false";
      VmbusTraceVerbRundownFnStop_Unpatched(
        (__int64)"KmclpPauseChannel",
        1013,
        (__int64)(Context + 886),
        Context[1608],
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)v6);
    }
  }
}

// ==================== 0x140016984: KmclpSignalWaiters ====================
LONG __fastcall KmclpSignalWaiters(__int64 a1)
{
  __int64 v1; // rbx
  LONG result; // eax

  if ( a1 != 0 )
  {
    do
    {
      v1 = *(_QWORD *)(a1 + 24);
      result = KeSetEvent((PRKEVENT)a1, 0, 0);
      a1 = v1;
    }
    while ( v1 != 0 );
  }
  return result;
}

// ==================== 0x1400169c0: KmclpVmbusArrivalNotification ====================
__int64 __fastcall KmclpVmbusArrivalNotification(char *NotificationStructure, char *Context)
{
  __int64 v4; // r8
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbp
  char v6; // si
  __int64 v7; // rax
  PVOID *v8; // r14
  PVOID *v9; // r15
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v11; // r8
  int v12; // edi
  PDEVICE_OBJECT *v13; // rdx
  void *v14; // rcx
  NTSTATUS DeviceProperty; // eax
  NTSTATUS v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // rdx
  int PropertyBuffer; // [rsp+30h] [rbp-E8h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-E4h] BYREF
  _QWORD v24[22]; // [rsp+38h] [rbp-E0h] BYREF

  PropertyBuffer = 0;
  ResultLength = 0;
  memset(v24, 0, sizeof(v24));
  DeviceAttachmentBaseRef = nullptr;
  if ( *((struct _KTHREAD **)Context + 330) == KeGetCurrentThread() )
  {
    v6 = 1;
  }
  else
  {
    KmclLockChannel((struct _FAST_MUTEX *)Context);
    v6 = 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 44, v4, Context, *((_DWORD *)Context + 550));
  }
  if ( *((_DWORD *)Context + 662) == 259 && *((_DWORD *)Context + 550) == 1 )
  {
    v7 = *(_QWORD *)(NotificationStructure + 4) - 0x11D046F0CB3A4004LL;
    if ( *(_QWORD *)(NotificationStructure + 4) == 0x11D046F0CB3A4004LL )
      v7 = *(_QWORD *)(NotificationStructure + 12) - 0x3F05139760008FB0LL;
    if ( v7 == 0 )
    {
      v8 = (PVOID *)(Context + 2672);
      v9 = (PVOID *)(Context + 2680);
      DeviceObjectPointer = IoGetDeviceObjectPointer(
                              *((PUNICODE_STRING *)NotificationStructure + 5),
                              0x1F01FFu,
                              (PFILE_OBJECT *)Context + 335,
                              (PDEVICE_OBJECT *)Context + 334);
      v11 = (unsigned int)DeviceObjectPointer;
      if ( DeviceObjectPointer < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(
            WPP_GLOBAL_Control->AttachedDevice,
            46,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            Context,
            DeviceObjectPointer);
        }
        goto LABEL_18;
      }
      ObfReferenceObject(*v8);
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef((PDEVICE_OBJECT)*v8);
      DeviceProperty = IoGetDeviceProperty(
                         DeviceAttachmentBaseRef,
                         DevicePropertyInstallState,
                         4u,
                         &PropertyBuffer,
                         &ResultLength);
      if ( DeviceProperty >= 0 && PropertyBuffer != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qd(
            WPP_GLOBAL_Control->AttachedDevice,
            47,
            &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
            Context,
            DeviceProperty);
        }
        goto LABEL_18;
      }
      v16 = KmclpSynchronousIoControl((__int64)Context, 0x3EC024u, nullptr, 0, v24, 0xB0u);
      v12 = v16;
      if ( v16 < 0 )
      {
        v13 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            WPP_SF_qd(
              WPP_GLOBAL_Control->AttachedDevice,
              48,
              &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
              Context,
              v16);
          goto LABEL_19;
        }
        goto LABEL_23;
      }
      v17 = *(_QWORD *)(Context + 1772);
      if ( v17 == 0 )
        v17 = *(_QWORD *)(Context + 1780);
      if ( v17 != 0 )
      {
        v18 = *(_QWORD *)(Context + 1772) - v24[2];
        if ( v18 == 0 )
          v18 = *(_QWORD *)(Context + 1780) - v24[3];
        if ( v18 != 0 || *((_WORD *)Context + 1608) != WORD2(v24[4]) )
          goto LABEL_18;
      }
      else if ( WORD2(v24[4]) != 0 )
      {
LABEL_18:
        v12 = 259;
        goto LABEL_19;
      }
      v12 = VmbusSendInterfaceQuery((__int64)Context);
      if ( v12 >= 0 )
      {
        if ( v6 != 0 || (v12 = KmclpClientOpenChannel((ULONG_PTR)Context)) >= 0 )
        {
          v12 = 0;
          goto LABEL_19;
        }
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
LABEL_23:
          *((_DWORD *)Context + 662) = v12;
          if ( v12 != 0 )
          {
            VmbusDropInterface(Context);
            if ( *v8 != nullptr )
            {
              ObfDereferenceObject(*v8);
              *v8 = nullptr;
            }
            if ( *v9 != nullptr )
            {
              ObfDereferenceObject(*v9);
              *v9 = nullptr;
            }
          }
          if ( v6 == 0 )
          {
            if ( v12 == 259 )
              goto LABEL_68;
            v14 = *((void **)Context + 329);
            if ( v14 != nullptr )
            {
              IoUnregisterPlugPlayNotificationEx(v14);
              *((_QWORD *)Context + 329) = 0;
            }
            if ( v12 != 0 )
            {
LABEL_68:
              KmclUnlockChannel((struct _FAST_MUTEX *)Context);
              if ( v12 < 0 )
                (*((void (__fastcall **)(char *, _QWORD))Context + 267))(Context, (unsigned int)v12);
            }
            else
            {
              KmclpResumePausedChannelAndUnlock((unsigned __int16 *)Context, (__int64)v13, v11);
            }
          }
          if ( DeviceAttachmentBaseRef != nullptr )
            ObfDereferenceObject(DeviceAttachmentBaseRef);
          return 0;
        }
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v20 = 50;
          goto LABEL_60;
        }
      }
      else
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          goto LABEL_23;
        if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v20 = 49;
LABEL_60:
          WPP_SF_qd(v19->AttachedDevice, v20, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context, v12);
        }
      }
LABEL_19:
      v13 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_qd(
          WPP_GLOBAL_Control->AttachedDevice,
          51,
          &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
          Context,
          v12);
      }
      goto LABEL_23;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 45, v4, Context, *((_DWORD *)Context + 550));
  }
  if ( v6 == 0 )
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
  return 0;
}

// ==================== 0x140016ea0: KmclpWaitForActionCompleted ====================
__int64 __fastcall KmclpWaitForActionCompleted(__int64 a1, __int64 a2, PIO_WORKITEM *a3)
{
  IoQueueWorkItem(a3[343], (PIO_WORKITEM_ROUTINE)KmclpWaitForActionWorkerRoutine, DelayedWorkQueue, a3);
  return 3221225494LL;
}

// ==================== 0x140016ee0: VmbChannelDisable ====================
void __fastcall VmbChannelDisable(unsigned __int16 *a1)
{
  KmclpDisableChannel(a1, 1u);
}

// ==================== 0x140016f00: VmbChannelGetServicingState ====================
bool __fastcall VmbChannelGetServicingState(__int64 a1, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 27, a3, a1, *(_DWORD *)(a1 + 2200));
  }
  return *(_DWORD *)(a1 + 2200) == 12;
}

// ==================== 0x140016f60: VmbChannelSetInterruptLatency ====================
__int64 __fastcall VmbChannelSetInterruptLatency(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2592))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x140016f90: VmbChannelSetServicingState ====================
__int64 __fastcall VmbChannelSetServicingState(struct _FAST_MUTEX *a1, unsigned __int8 a2)
{
  int v2; // r14d
  struct _FAST_MUTEX *v3; // rbx
  __int64 v4; // r8
  ULONG Contention; // esi
  unsigned int v6; // edi
  int v7; // r13d
  signed __int32 v8; // esi
  signed int v9; // esi
  __int64 v10; // rcx
  int Lock_low; // r9d
  __m128i v12; // xmm1
  int v13; // eax
  __m128i WaitListHead; // xmm0
  LIST_ENTRY *p_WaitListHead; // r12
  LIST_ENTRY *v16; // r15
  __m128i *v17; // rsi
  signed __int32 v18; // r14d
  signed int v19; // r14d
  __int64 v20; // rcx
  int v21; // r9d
  __m128i v22; // xmm1
  int v23; // eax
  __m128i v24; // xmm0
  int v26; // [rsp+28h] [rbp-51h]
  int v27; // [rsp+28h] [rbp-51h]
  int Flink; // [rsp+30h] [rbp-49h]
  int v29; // [rsp+30h] [rbp-49h]
  __m128i v30; // [rsp+40h] [rbp-39h] BYREF
  __m128i v31; // [rsp+50h] [rbp-29h] BYREF
  __m128i v32; // [rsp+60h] [rbp-19h] BYREF
  __m128i v33; // [rsp+70h] [rbp-9h] BYREF
  __m128i v34; // [rsp+80h] [rbp+7h] BYREF
  __m128i v35[4]; // [rsp+90h] [rbp+17h] BYREF
  ULONG v37; // [rsp+F0h] [rbp+77h]

  v2 = a2;
  v3 = a1;
  KmclLockChannel(a1);
  Contention = v3[39].Contention;
  v37 = Contention;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qLd(WPP_GLOBAL_Control->AttachedDevice, 25, v4, v3, Contention, v2);
  }
  v6 = 0;
  if ( BYTE1(v3[49].Event.Header.WaitListHead.Flink) == 0 && LODWORD(v3[4].Event.Header.WaitListHead.Blink) == 0 )
  {
    if ( (_BYTE)v2 != 0 )
    {
      if ( Contention == 4 )
      {
        v7 = 12;
        KmclChannelCleanupParentDevice(v3);
LABEL_13:
        v3[39].Contention = v7;
        v8 = _InterlockedIncrement((volatile signed __int32 *)&v3[57].Event.Header.WaitListHead.Blink);
        if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
          v9 = v8 % 0x18u;
        else
          v9 = v8 % -24;
        v10 = 3LL * v9;
        *((_BYTE *)&v3[57].Event.Header.WaitListHead.Blink + 2 * v10 + 4) = v3[39].Contention;
        *((_BYTE *)&v3[57].Event.Header.WaitListHead.Blink + 2 * v10 + 5) = *((_BYTE *)&v3[39].Contention + 4);
        *((_WORD *)&v3[57].Event.Header.WaitListHead.Blink + v10 + 3) = v3[39].Event.Header.WaitListHead.Flink;
        *((_WORD *)&v3[57].OldIrql + 3 * v9) = 830;
        if ( (unsigned int)dword_140021050 > 4 )
        {
          Lock_low = LOWORD(v3[57].Event.Header.Lock);
          v12 = *(__m128i *)&v3[48].Count;
          Flink = (int)v3[39].Event.Header.WaitListHead.Flink;
          v26 = *(&v3[39].Contention + 1);
          v13 = v3[39].Contention;
          v30 = *(__m128i *)&v3[48].Contention;
          WaitListHead = (__m128i)v3[48].Event.Header.WaitListHead;
          v31 = v12;
          v32 = WaitListHead;
          VmbusTraceInfoChannelStateChange((__int64)&v32, (__int64)&v31, (__int64)&v30, Lock_low, v13, v26, Flink, 830);
        }
        p_WaitListHead = &v3[56].Event.Header.WaitListHead;
        if ( p_WaitListHead->Flink != p_WaitListHead )
        {
          KeEnterCriticalRegion();
          ExAcquireFastMutexUnsafe((struct _FAST_MUTEX *)((char *)v3 + 3112));
          v16 = p_WaitListHead->Flink;
          if ( p_WaitListHead->Flink != p_WaitListHead )
          {
            do
            {
              v17 = (__m128i *)&v16[-199];
              if ( v37 == 4 )
                KmclChannelCleanupParentDevice(&v16[-199].Flink);
              v17[137].m128i_i32[2] = v7;
              v18 = _InterlockedIncrement(v17[202].m128i_i32);
              if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
                v19 = v18 % 0x18u;
              else
                v19 = v18 % -24;
              v20 = 3LL * v19;
              v17[202].m128i_i8[2 * v20 + 4] = v17[137].m128i_i8[8];
              v17[202].m128i_i8[2 * v20 + 5] = v17[137].m128i_i8[12];
              v17[202].m128i_i16[v20 + 3] = v17[138].m128i_i32[2];
              v17[202].m128i_i16[3 * v19 + 4] = 858;
              if ( (unsigned int)dword_140021050 > 4 )
              {
                v21 = v17[201].m128i_u16[0];
                v22 = v17[168];
                v29 = v17[138].m128i_i32[2];
                v27 = v17[137].m128i_i32[3];
                v23 = v17[137].m128i_i32[2];
                v33 = v17[169];
                v24 = v17[170];
                v34 = v22;
                v35[0] = v24;
                VmbusTraceInfoChannelStateChange((__int64)v35, (__int64)&v34, (__int64)&v33, v21, v23, v27, v29, 858);
              }
              v16 = v16->Flink;
            }
            while ( v16 != p_WaitListHead );
            v3 = a1;
          }
          ExReleaseFastMutexUnsafe((struct _FAST_MUTEX *)((char *)v3 + 3112));
          KeLeaveCriticalRegion();
        }
        goto LABEL_34;
      }
    }
    else if ( Contention == 12 && v3[57].Owner != nullptr )
    {
      v7 = 4;
      goto LABEL_13;
    }
  }
  v6 = 0xC0000184;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 26, v4, v3, Contention);
  }
LABEL_34:
  KmclUnlockChannel(v3);
  return v6;
}

// ==================== 0x1400176d0: LockChildPagesCompletionRoutineInternal ====================
__int64 __fastcall LockChildPagesCompletionRoutineInternal(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rcx
  __int64 (__fastcall *v5)(__int64, _QWORD); // rdi

  v2 = *(_QWORD *)(a1 - 8);
  v3 = (_QWORD *)(a1 - 16);
  v5 = (__int64 (__fastcall *)(__int64, _QWORD))*v3;
  ExFreePoolWithTag(v3, 0x636D6B56u);
  return v5(v2, a2);
}

// ==================== 0x140017730: VmbChannelAllocateBounceBuffer ====================
__int64 __fastcall VmbChannelAllocateBounceBuffer(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 )
    return 3221225659LL;
  else
    return KmclpAllocateBounceBlock(a1, a2, 1);
}

// ==================== 0x140017760: VmbChannelAllocateForStorage ====================
__int64 __fastcall VmbChannelAllocateForStorage(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 )
    return 3221225659LL;
  else
    return *(_DWORD *)(a1 + 2200) != 0 ? -1073741585 : -1073741637;
}

// ==================== 0x140017790: VmbChannelCreateGpadl ====================
__int64 __fastcall VmbChannelCreateGpadl(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 2368))(*(_QWORD *)(a1 + 2320), a3, a4);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2768));
  return result;
}

// ==================== 0x1400177d0: VmbChannelCreateGpadlFromBuffer ====================
__int64 __fastcall VmbChannelCreateGpadlFromBuffer(__int64 a1, char a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(a1 + 2376))(
             *(_QWORD *)(a1 + 2320),
             a3,
             a4,
             2 * (unsigned int)((a2 & 1) == 0),
             a5);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2768));
  return result;
}

// ==================== 0x140017830: VmbChannelCreateGpadlFromMdl ====================
__int64 __fastcall VmbChannelCreateGpadlFromMdl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(a1 + 2392))(
             *(_QWORD *)(a1 + 2320),
             a3,
             a4,
             a5,
             a6);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2768));
  return result;
}

// ==================== 0x140017880: VmbChannelCreateGpadlFromPfnList ====================
__int64 __fastcall VmbChannelCreateGpadlFromPfnList(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1728) != 0 )
    return 3221225711LL;
  if ( a3 == 0 || a4 == 0 )
    return 3221225713LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(a1 + 2384))(*(_QWORD *)(a1 + 2320), a3, a4, a5);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2768));
  return result;
}

// ==================== 0x1400178f0: VmbChannelDeleteGpadl ====================
__int64 __fastcall VmbChannelDeleteGpadl(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 2768));
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2408))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x140017920: VmbChannelGetInterfaceInstance ====================
void __fastcall VmbChannelGetInterfaceInstance(__m128i *a1, __m128i *a2)
{
  *a2 = a1[169];
}

// ==================== 0x140017940: VmbChannelGetMmioSpace ====================
__int64 __fastcall VmbChannelGetMmioSpace(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = *(_QWORD *)(a1 + 3016);
  result = *(_QWORD *)(a1 + 3024);
  *a3 = result;
  return result;
}

// ==================== 0x140017960: VmbChannelGetNodeNumber ====================
__int64 __fastcall VmbChannelGetNodeNumber(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 3208);
}

// ==================== 0x140017970: VmbChannelGetNumaNodeMap ====================
__int64 __fastcall VmbChannelGetNumaNodeMap(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2520))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x1400179b0: VmbChannelGetOfferData ====================
void __fastcall VmbChannelGetOfferData(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 1824);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 1840);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 1856);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 1872);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 1888);
  *(_OWORD *)(a2 + 80) = *(_OWORD *)(a1 + 1904);
  *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 1920);
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a1 + 1936);
}

// ==================== 0x140017a20: VmbChannelGetPacketDescriptor ====================
__int64 __fastcall VmbChannelGetPacketDescriptor(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = a1 + 160;
  if ( a2 != nullptr )
    *a2 = 8 * *(unsigned __int16 *)(a1 + 164);
  return result;
}

// ==================== 0x140017a40: VmbChannelGetParentDeviceObject ====================
__int64 __fastcall VmbChannelGetParentDeviceObject(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    result = *(_QWORD *)(a1 + 3200);
    *a2 = result;
  }
  return result;
}

// ==================== 0x140017a60: VmbChannelGetRingBuffer ====================
_DWORD *__fastcall VmbChannelGetRingBuffer(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v6; // rax
  int v7; // eax
  _DWORD *result; // rax
  int v9; // ecx

  v6 = *(_QWORD *)(a1 + 2656);
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    *a2 = v6;
    v7 = *(_DWORD *)(a1 + 2664);
    *a3 = v7;
    *a4 = *a2 + (unsigned int)(v7 << 12);
    *a5 = *(_DWORD *)(a1 + 2668);
    return a5;
  }
  else
  {
    *a4 = v6;
    v9 = *(_DWORD *)(a1 + 2668);
    *a5 = v9;
    *a2 = *a4 + (unsigned int)(v9 << 12);
    result = (_DWORD *)*(unsigned int *)(a1 + 2664);
    *a3 = (_DWORD)result;
  }
  return result;
}

// ==================== 0x140017ad0: VmbChannelGetSystemAddressForGpadl ====================
__int64 __fastcall VmbChannelGetSystemAddressForGpadl(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(a1 + 2400))(*(_QWORD *)(a1 + 2320), a3, a4);
  return *a4 == 0 ? 0xC000009A : 0;
}

// ==================== 0x140017b10: VmbChannelGetTargetDeviceObject ====================
__int64 __fastcall VmbChannelGetTargetDeviceObject(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    result = *(_QWORD *)(a1 + 2672);
    *a2 = result;
  }
  return result;
}

// ==================== 0x140017b30: VmbChannelGetTargetProcessorIndex ====================
__int64 __fastcall VmbChannelGetTargetProcessorIndex(__int64 a1)
{
  return *(unsigned int *)(a1 + 3212);
}

// ==================== 0x140017b40: VmbChannelGetVMBusInterface ====================
__int64 __fastcall VmbChannelGetVMBusInterface(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  bool v4; // zf
  _OWORD *v6; // rcx
  __int64 v7; // rax
  _OWORD *v8; // rdx
  __int128 v9; // xmm1

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 2320) == 0;
  v6 = (_OWORD *)a2;
  if ( v4 )
  {
    memset((void *)a2, 0, 0x140u);
    return (unsigned int)-1073741127;
  }
  else
  {
    v7 = 2;
    v8 = (_OWORD *)(a1 + 2312);
    do
    {
      *v6 = *v8;
      v6[1] = v8[1];
      v6[2] = v8[2];
      v6[3] = v8[3];
      v6[4] = v8[4];
      v6[5] = v8[5];
      v6[6] = v8[6];
      v6 += 8;
      v9 = v8[7];
      v8 += 8;
      *(v6 - 1) = v9;
      --v7;
    }
    while ( v7 != 0 );
    *v6 = *v8;
    v6[1] = v8[1];
    v6[2] = v8[2];
    v6[3] = v8[3];
    (*(void (__fastcall **)(_QWORD, _OWORD *, __int64))(a2 + 16))(*(_QWORD *)(a2 + 8), v8, 128);
  }
  return v3;
}

// ==================== 0x140017c10: VmbChannelGetVaBackingProcess ====================
__int64 __fastcall VmbChannelGetVaBackingProcess(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2584))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x140017c40: VmbChannelGetVirtualProcessorCount ====================
__int64 __fastcall VmbChannelGetVirtualProcessorCount(__int64 a1)
{
  void (__fastcall *v1)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int *); // rax
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned int *))(a1 + 2520);
  v3 = 0;
  v1(*(_QWORD *)(a1 + 2320), 0, 0, 0, &v3);
  return v3;
}

// ==================== 0x140017c80: VmbChannelLockChildPages ====================
__int64 __fastcall VmbChannelLockChildPages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 (__fastcall *v7)(_QWORD, __int64 *); // rax
  __int64 result; // rax
  _QWORD *Pool2; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // [rsp+28h] [rbp-30h]
  int v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v7 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 2536);
  v19 = 0;
  result = v7(*(_QWORD *)(a1 + 2320), &v19);
  if ( (int)result >= 0 )
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64, (unsigned int)v19 + 16LL, 1668115286);
    v14 = Pool2;
    if ( Pool2 != nullptr )
    {
      v18 = a5;
      v17 = a7;
      v15 = a6;
      *Pool2 = a2;
      Pool2[1] = a3;
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64 (__fastcall *)(__int64, unsigned int), _QWORD, __int64, __int64, int))(a1 + 2544))(
              *(_QWORD *)(a1 + 2320),
              Pool2 + 2,
              LockChildPagesCompletionRoutineInternal,
              2 - (unsigned int)(a4 != 0),
              v15,
              v17,
              v18);
      if ( v16 != 259 )
      {
        *v14 = 0;
        v14[1] = 0;
        ExFreePoolWithTag(v14, 0x636D6B56u);
      }
      return v16;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

// ==================== 0x140017d90: VmbChannelMapChildMmioSpace ====================
__int64 __fastcall VmbChannelMapChildMmioSpace(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2560))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x140017dc0: VmbChannelMapChildVaSpace ====================
__int64 __fastcall VmbChannelMapChildVaSpace(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]

  v10 = 0;
  v9 = 0;
  if ( a4 != 0 )
  {
    *(_QWORD *)&v9 = *(_QWORD *)a4;
    DWORD2(v9) = *(_DWORD *)(a4 + 8);
    v10 = *(_QWORD *)(a4 + 16);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int64, int, int, __int64, __int64))(a1 + 2576))(
           *(_QWORD *)(a1 + 2320),
           a2,
           a3,
           (unsigned __int64)&v9 & -(__int64)(a4 != 0),
           a5,
           a6,
           a7,
           a8);
}

// ==================== 0x140017e60: VmbChannelMapGpadl ====================
__int64 __fastcall VmbChannelMapGpadl(__int64 a1, char a2, unsigned int a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 2416))(
             *(_QWORD *)(a1 + 2320),
             a3,
             (unsigned int)((a2 & 1) == 0) + 1);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2772));
  return result;
}

// ==================== 0x140017eb0: VmbChannelPacketDeferToPassive ====================
__int64 __fastcall VmbChannelPacketDeferToPassive(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_DWORD *)(*a1 + 1412) = 3;
  return result;
}

// ==================== 0x140017ed0: VmbChannelPacketDeferUntilPolled ====================
// Alternative name is 'VmbChannelPacketDeferUntilPolled'
__int64 __fastcall VmbChannelPacketDeferUntilPolled(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_DWORD *)(*a1 + 1412) = 2;
  return result;
}

// ==================== 0x140017ef0: VmbChannelSetIncomingPollOnCompletion ====================
bool __fastcall VmbChannelSetIncomingPollOnCompletion(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 1200) = a2 != 0;
  return a2 != 0;
}

// ==================== 0x140017f10: VmbChannelSetIncomingProcessingAtPassive ====================
bool __fastcall VmbChannelSetIncomingProcessingAtPassive(__int64 a1, char a2)
{
  bool result; // al

  result = a2 != 0;
  *(_BYTE *)(a1 + 1202) = a2 != 0;
  if ( a2 != 0 )
    *(_BYTE *)(a1 + 1201) = 1;
  return result;
}

// ==================== 0x140017f30: VmbChannelSetInterruptPolicy ====================
__int64 __fastcall VmbChannelSetInterruptPolicy(__int64 a1, int *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v8 = 0;
  v4 = v3 - 1;
  if ( v4 == 0 )
  {
    LODWORD(v8) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int128 *))(a1 + 2512))(*(_QWORD *)(a1 + 2320), &v8);
  }
  v5 = v4 - 1;
  if ( v5 == 0 )
  {
    LODWORD(v8) = 2;
LABEL_9:
    DWORD1(v8) = a2[1];
    return (*(__int64 (__fastcall **)(_QWORD, __int128 *))(a1 + 2512))(*(_QWORD *)(a1 + 2320), &v8);
  }
  v6 = v5 - 1;
  if ( v6 != 0 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    LODWORD(v8) = 4;
    goto LABEL_9;
  }
  DWORD1(v8) = a2[1];
  *((_QWORD *)&v8 + 1) = *((_QWORD *)a2 + 1);
  LODWORD(v8) = 3;
  return (*(__int64 (__fastcall **)(_QWORD, __int128 *))(a1 + 2512))(*(_QWORD *)(a1 + 2320), &v8);
}

// ==================== 0x140017fe0: VmbChannelSetTransactionQuota ====================
void __fastcall VmbChannelSetTransactionQuota(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1396) = a2;
}

// ==================== 0x140017ff0: VmbChannelUnlockChildPages ====================
__int64 __fastcall VmbChannelUnlockChildPages(__int64 a1, char a2, unsigned int a3, __int64 a4, __int64 a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, unsigned int))(a1 + 2552))(
           *(_QWORD *)(a1 + 2320),
           a4,
           a5,
           a3,
           2 - (unsigned int)(a2 != 0));
}

// ==================== 0x140018030: VmbChannelUnmapChildMmioSpace ====================
__int64 __fastcall VmbChannelUnmapChildMmioSpace(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2568))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x140018060: VmbChannelUnmapGpadl ====================
__int64 __fastcall VmbChannelUnmapGpadl(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 2772));
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2424))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x140018090: VmbChannelUpdateClientContextSize ====================
__int64 VmbChannelUpdateClientContextSize()
{
  return InChangeClientContextSize();
}

// ==================== 0x1400180b0: VmbChannelUpdateInterruptProcessor ====================
__int64 __fastcall VmbChannelUpdateInterruptProcessor(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 2600))(*(_QWORD *)(a1 + 2320));
}

// ==================== 0x1400180e0: DllUnload ====================
__int64 DllUnload()
{
  REGHANDLE v0; // rcx

  if ( KmclPcChannel != nullptr )
    PcwUnregister(KmclPcChannel);
  if ( KmclPcPipeChannel != nullptr )
    PcwUnregister(KmclPcPipeChannel);
  if ( KmclPcChannelState != nullptr )
    PcwUnregister(KmclPcChannelState);
  UninitializeTelemetryAssertsKM();
  if ( KmclRegistryPath.Buffer != nullptr )
  {
    ExFreePoolWithTag(KmclRegistryPath.Buffer, 0x636D6B56u);
    KmclRegistryPath = 0;
  }
  v0 = RegHandle;
  RegHandle = 0;
  dword_140021050 = 0;
  EtwUnregister(v0);
  McGenEventUnregister_EtwUnregister();
  WppCleanupKm();
  wil_UninitializeFeatureStaging();
  return 0;
}

// ==================== 0x140018330: WppClassicProviderCallback ====================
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

// ==================== 0x140018370: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( a1 < wil_details_featureDescriptors_z )
  {
    if ( *a1 != 0 )
      return a1;
    ++a1;
  }
  return nullptr;
}

// ==================== 0x14001839c: wil_details_RecordCachedUsage ====================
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

// ==================== 0x1400184f0: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x140018574: KmclpEnablePerformanceCounters ====================
__int64 __fastcall KmclpEnablePerformanceCounters(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 InstanceNameLength; // di
  __int64 Pool2; // rsi
  int v5; // eax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  result = KmclpUsePerformanceCounters(&v6);
  if ( (int)result >= 0 && v6 != 0 )
  {
    InstanceNameLength = KmclpGetInstanceNameLength(a1);
    Pool2 = ExAllocatePool2(64, InstanceNameLength, 1668115286);
    if ( Pool2 != 0 )
    {
      ExAcquireFastMutex(&KmclPerformanceCounterLock);
      v5 = KmclPerformanceCounterNextID;
      *(_OWORD *)(a1 + 2160) = 0;
      *(_WORD *)(a1 + 2162) = InstanceNameLength;
      *(_QWORD *)(a1 + 2168) = Pool2;
      *(_DWORD *)(a1 + 2176) = v5;
      KmclPerformanceCounterNextID = v5 + 1;
      if ( v5 == -1 )
        KmclPerformanceCounterNextID = 1;
      ExReleaseFastMutex(&KmclPerformanceCounterLock);
      return 0;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

// ==================== 0x140018654: KmclpGetInstanceNameLength ====================
__int64 __fastcall KmclpGetInstanceNameLength(__int64 a1)
{
  int v2; // edi
  __int64 result; // rax
  unsigned __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  if ( *(_QWORD *)(a1 + 2192) != 0 )
    v2 = *(unsigned __int16 *)(a1 + 2184) + 2;
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, _QWORD))(a1 + 2528))(*(_QWORD *)(a1 + 2320), 0, &v4, 0);
    v2 += v4 + 2;
  }
  result = v2 + (*(_WORD *)(a1 + 3216) != 0 ? 86 : 76);
  if ( (unsigned int)result > 0xFFFE )
    return 65534;
  return result;
}

// ==================== 0x1400186dc: KmclpUsePerformanceCounters ====================
__int64 __fastcall KmclpUsePerformanceCounters(_BYTE *a1)
{
  NTSTATUS v2; // ebx
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+20h] [rbp-40h] BYREF
  __int64 v5; // [rsp+50h] [rbp-10h]

  memset(&Info, 0, sizeof(Info));
  LODWORD(v5) = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe(&KmclPerformanceCounterLock);
  if ( KmclPerformanceCountersRegistered != 0 )
  {
    v2 = 0;
  }
  else
  {
    *(_QWORD *)&Info.Version = 256;
    Info.Name = (PCUNICODE_STRING)L"RT";
    *(_QWORD *)&Info.CounterCount = 28;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`KmclPcInitRegistrationInformationChannel'::`2'::Descriptors;
    v5 = 0;
    Info.Callback = (PPCW_CALLBACK)KmclpStatsCallback;
    Info.CallbackContext = (PVOID)1;
    if ( PcwRegister(&KmclPcChannel, &Info) < 0 )
      goto LABEL_10;
    if ( KmclPcChannel == nullptr )
      goto LABEL_10;
    *(_QWORD *)&Info.Version = 256;
    Info.Name = (PCUNICODE_STRING)L"^`";
    *(_QWORD *)&Info.CounterCount = 12;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`KmclPcInitRegistrationInformationChannelState'::`2'::Descriptors;
    v5 = 0;
    Info.Callback = (PPCW_CALLBACK)KmclpStatsCallback;
    Info.CallbackContext = (PVOID)3;
    if ( PcwRegister(&KmclPcChannelState, &Info) < 0 )
      goto LABEL_10;
    if ( KmclPcChannel == nullptr )
      goto LABEL_10;
    *(_QWORD *)&Info.Version = 256;
    Info.Name = (PCUNICODE_STRING)L"TV";
    *(_QWORD *)&Info.CounterCount = 4;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`KmclPcInitRegistrationInformationPipeChannel'::`2'::Descriptors;
    v5 = 0;
    Info.Callback = (PPCW_CALLBACK)KmclpStatsCallback;
    Info.CallbackContext = (PVOID)2;
    v2 = PcwRegister(&KmclPcPipeChannel, &Info);
    if ( v2 < 0 )
      goto LABEL_10;
    if ( KmclPcPipeChannel != nullptr )
      KmclPerformanceCountersRegistered = 1;
    else
LABEL_10:
      v2 = -1073741823;
  }
  *a1 = KmclPerformanceCountersRegistered;
  ExReleaseFastMutexUnsafe(&KmclPerformanceCounterLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}

// ==================== 0x1400188b0: RestoreFindSubChannel ====================
__int64 __fastcall RestoreFindSubChannel(__int64 a1, _WORD *a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v7; // rbx
  _QWORD *i; // rax

  if ( a3 < 8 )
    return 3221225730LL;
  v7 = nullptr;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 3112));
  for ( i = *(_QWORD **)(a1 + 3168); i != (_QWORD *)(a1 + 3168); v7 = nullptr )
  {
    v7 = i - 398;
    if ( *((_WORD *)i + 16) == *a2 )
      break;
    i = (_QWORD *)*i;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 3112));
  KeLeaveCriticalRegion();
  if ( v7 == nullptr )
    return 3221225730LL;
  *a4 = v7;
  return 0;
}

// ==================== 0x140018978: RestoreReadVersion ====================
__int64 __fastcall RestoreReadVersion(__int64 a1, _WORD *a2, unsigned int a3)
{
  if ( a3 < 8 )
    return 3221225485LL;
  if ( *a2 == 2 )
    return a2[1] != 0 ? 0xC0000059 : 0;
  return 3221225561LL;
}

// ==================== 0x1400189a8: SaveCommit ====================
__int64 __fastcall SaveCommit(__int64 a1)
{
  unsigned int v1; // r8d
  int v3; // eax

  v1 = *(_DWORD *)(a1 + 12);
  if ( v1 > *(_DWORD *)(a1 + 8) )
    return 3221225507LL;
  *(_DWORD *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)a1 + 4LL) = v1 - *(_DWORD *)(a1 + 16) - 16;
  v3 = *(_DWORD *)(a1 + 12);
  ++*(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 16) = v3;
  return 0;
}

// ==================== 0x1400189e4: SaveCopyRawBytes ====================
void *__fastcall SaveCopyRawBytes(__int64 a1, const void *a2, unsigned int a3)
{
  void *result; // rax

  result = (void *)SaveGetBuffer(a1, a3);
  if ( result != nullptr )
    return memmove(result, a2, a3);
  return result;
}

// ==================== 0x140018a24: SaveGetBuffer ====================
void *__fastcall SaveGetBuffer(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ecx
  void *v5; // rbx

  v4 = *(_DWORD *)(a1 + 12);
  if ( a2 > (v4 < *(_DWORD *)(a1 + 8) ? *(_DWORD *)(a1 + 8) - v4 : 0) )
  {
    v5 = nullptr;
  }
  else
  {
    v5 = (void *)(*(_QWORD *)a1 + v4);
    memset(v5, 0, a2);
  }
  *(_DWORD *)(a1 + 12) += a2;
  return v5;
}

// ==================== 0x140018a84: SaveStart ====================
_DWORD *__fastcall SaveStart(__int64 a1, int a2)
{
  _DWORD *result; // rax

  result = SaveGetBuffer(a1, 0x10u);
  if ( result != nullptr )
  {
    *result = a2;
    result[2] = *(_DWORD *)(a1 + 24);
  }
  return result;
}

// ==================== 0x140018abc: SaveWriteNextSubChannel ====================
__int64 __fastcall SaveWriteNextSubChannel(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 result; // rax
  _QWORD *v7; // rdi
  _WORD *Buffer; // rax

  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_QWORD *)(a2 + 3168);
  if ( v2 == a2 )
    v5 = (_QWORD *)*v4;
  else
    v5 = *(_QWORD **)(v2 + 3184);
  if ( v5 == v4 )
    return 2147483674LL;
  v7 = v5 - 398;
  SaveStart(a1, 1651856211);
  Buffer = SaveGetBuffer(a1, 8u);
  if ( Buffer != nullptr )
    *Buffer = *((_WORD *)v7 + 1608);
  result = SaveCommit(a1);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 48) = v7;
    return 0;
  }
  return result;
}

// ==================== 0x140018b48: HviGetHypervisorFeatures ====================
__int64 HviGetHypervisorFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}

// ==================== 0x140018b88: HviIsAnyHypervisorPresent ====================
bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}

// ==================== 0x140018be4: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}

// ==================== 0x140018c3c: GetImageTuple ====================
__int64 __fastcall GetImageTuple(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int16 v3; // cx
  int v4; // ecx
  int v5; // r9d

  v3 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
  if ( v3 == 267 || v3 == 523 )
  {
    v4 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
    v5 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  *a2 = v5;
  *a3 = v4;
  return 1;
}

// ==================== 0x140018c8c: InitializeTelemetryAssertsKM ====================
__int64 __fastcall InitializeTelemetryAssertsKM(const void **a1)
{
  NTSTATUS RegistryValues; // ebx
  void *Pool2; // rax
  void *v5; // rdi
  __int64 i; // rcx
  struct _STRING DestinationString; // [rsp+38h] [rbp-59h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-49h] BYREF
  struct _STRING v9; // [rsp+58h] [rbp-39h] BYREF
  __m128i v10; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v11[14]; // [rsp+78h] [rbp-19h] BYREF

  DestinationString = 0;
  RegistryValues = -1073741801;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) != 0 )
    return 0;
  RtlInitAnsiString(&DestinationString, nullptr);
  Pool2 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)a1 + 2LL, 1953657665);
  v5 = Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    SourceString = 0;
    RtlInitUnicodeString(&SourceString, nullptr);
    memset(v11, 0, sizeof(v11));
    v11[2] = L"ImagePath";
    LODWORD(v11[1]) = 32;
    v11[3] = &SourceString;
    LODWORD(v11[4]) = 2;
    RegistryValues = RtlQueryRegistryValuesEx(0, v5, v11, 0, 0);
    if ( RegistryValues >= 0 )
    {
      RegistryValues = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
      ExFreePoolWithTag(SourceString.Buffer, 0);
      if ( RegistryValues >= 0 )
      {
        for ( i = (unsigned int)DestinationString.Length - 1; (_DWORD)i != 0; i = (unsigned int)(i - 1) )
        {
          if ( DestinationString.Buffer[i] == 92 )
          {
            if ( (_DWORD)i != DestinationString.Length )
            {
              v9 = 0;
              RtlInitAnsiString(&v9, &DestinationString.Buffer[(unsigned int)(i + 1)]);
              v10 = (__m128i)v9;
              RegistryValues = InitializeTelemetryAssertsKMWorkerInternal(&v10);
            }
            break;
          }
        }
        RtlFreeAnsiString(&DestinationString);
      }
    }
    ExFreePoolWithTag(v5, 0x74727341u);
  }
  return (unsigned int)RegistryValues;
}

// ==================== 0x140018e4c: InitializeTelemetryAssertsKMWorkerInternal ====================
__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  unsigned int v2; // ebx
  void *Pool2; // rax

  KeInitializeSpinLock(&g_AssertSpinLock);
  v2 = 0;
  Pool2 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)a1 + 1LL, 1953657665);
  g_ModuleName = Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    qword_1400211E8 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140026040);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140026008);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140026078);
    _InterlockedIncrement(&g_AssertsOperational);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}

// ==================== 0x140018f00: MicrosoftTelemetryAssertTriggeredArgsKM ====================
__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsKM(__int64 a1, int a2, int a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, 0, a2, a3);
}

// ==================== 0x140018f30: MicrosoftTelemetryAssertTriggeredWorker ====================
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  KIRQL v6; // al
  __int64 *v7; // rcx
  KIRQL v8; // r14
  __int64 *v9; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v11; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r10
  __int64 v19; // r15
  int v20; // r12d
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edi
  const char *v24; // r13
  __int64 v25; // r14
  const char *v26; // r9
  const char *v27; // rdx
  int v28; // r8d
  int v29; // r9d
  int v30; // edi
  int v31; // r8d
  int v32; // r9d
  KIRQL v33; // al
  __int64 *v34; // rcx
  unsigned int v35; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  int v39; // [rsp+60h] [rbp-A0h] BYREF
  int v40; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+6Ch] [rbp-94h] BYREF
  int CurrentIrql; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+74h] [rbp-8Ch] BYREF
  int v45; // [rsp+78h] [rbp-88h] BYREF
  int v46; // [rsp+7Ch] [rbp-84h]
  PVOID v47; // [rsp+80h] [rbp-80h]
  __int64 v48[4]; // [rsp+90h] [rbp-70h] BYREF
  int *v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  int *v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  int *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]
  int *v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  _BYTE v57[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  int *v60; // [rsp+110h] [rbp+10h]
  __int64 v61; // [rsp+118h] [rbp+18h]
  int *p_CurrentIrql; // [rsp+120h] [rbp+20h]
  __int64 v63; // [rsp+128h] [rbp+28h]
  _BYTE v64[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  int *v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  char v69[16]; // [rsp+160h] [rbp+60h] BYREF

  v37 = a4;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) == 0 )
    return;
  v6 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v7 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v8 = v6;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
  {
LABEL_5:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66, 48, 1953657665);
    v9 = (__int64 *)Pool2;
    if ( Pool2 == nullptr )
    {
LABEL_35:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    v11 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v9[2] = 0;
    *((_DWORD *)v9 + 6) = 0;
    v9[1] = ((__int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v13 = v9 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v9[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v9 + 4);
  }
  else
  {
    while ( 1 )
    {
      v9 = v7 - 4;
      if ( *(v7 - 4) == a1 )
        break;
      v7 = (__int64 *)*v7;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v7 )
        goto LABEL_5;
    }
  }
  ++*((_DWORD *)v9 + 4);
  ++*((_DWORD *)v9 + 5);
  v15 = MEMORY[0xFFFFF78000000320];
  v16 = v15 * KeQueryTimeIncrement();
  v36 = 0;
  v35 = 0;
  if ( (unsigned __int64)(v16 / 10000 - v9[1]) <= 0xEA60 )
    goto LABEL_35;
  ImageTuple = GetImageTuple(v16, &v36, &v35);
  v19 = v35;
  v20 = ImageTuple;
  if ( ImageTuple != 0
    && a1 >= 0x140000000LL
    && 0x140000000LL + (unsigned __int64)v35 > 0x140000000LL
    && a1 <= 0x140000000LL + (unsigned __int64)v35 )
  {
    v21 = a1 - 0x40000000;
  }
  else
  {
    v21 = 0;
  }
  v35 = *((_DWORD *)v9 + 4);
  v22 = *((_DWORD *)v9 + 5);
  v9[1] = v18;
  v23 = *((_DWORD *)v9 + 6);
  v46 = v22;
  KeReleaseSpinLock(&g_AssertSpinLock, v8);
  v24 = "<unknown>";
  v25 = v36;
  v47 = g_ModuleName;
  if ( (unsigned int)dword_140026040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140026040, 0x400000000000LL) != 0 )
  {
    v36 = 10;
    v49 = (int *)&v36;
    v27 = "<unknown>";
    v50 = 4;
    v51 = &v38;
    v38 = v21;
    v52 = 4;
    v53 = &v39;
    v54 = 4;
    v39 = v20 != 0 ? v25 : 0;
    v56 = 4;
    v55 = &v40;
    v40 = v20 != 0 ? v19 : 0;
    if ( v26 != nullptr )
      v27 = v26;
    tlgCreate1Sz_char(v57, v27);
    v58 = (int *)&v41;
    v42 = v46;
    v60 = &v42;
    v41 = v35;
    v59 = 4;
    v61 = 4;
    CurrentIrql = KeGetCurrentIrql();
    p_CurrentIrql = &CurrentIrql;
    v63 = 4;
    tlgCreate1Sz_char(v64, v47);
    v65 = &v44;
    v45 = a5;
    v44 = v37;
    v67 = &v45;
    v66 = 4;
    v68 = 4;
    tlgCreate1Sz_char(v69, "<unknown>");
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_140026040, (int)&dword_14001DD4A, v28, v29, 0xEu, (__int64)v48);
  }
  if ( dword_140026078 != 0 && v23 == 0 && KeGetCurrentIrql() == 0 )
  {
    v30 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465, v21, g_ModuleName, v25, v19, 0, 0, 0);
    if ( (unsigned int)dword_140026040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140026040, 0x400000000000LL) != 0 )
    {
      v45 = 10;
      v49 = &v45;
      v51 = &v44;
      v50 = 4;
      v44 = v21;
      v53 = &CurrentIrql;
      v52 = 4;
      CurrentIrql = v20 != 0 ? v25 : 0;
      v54 = 4;
      v56 = 4;
      v42 = v20 != 0 ? v19 : 0;
      v55 = &v42;
      if ( g_ModuleName != nullptr )
        v24 = (const char *)g_ModuleName;
      tlgCreate1Sz_char(v57, v24);
      v41 = v35;
      v58 = (int *)&v41;
      v40 = v46;
      v60 = &v40;
      p_CurrentIrql = &v39;
      v59 = 4;
      v61 = 4;
      v39 = v30;
      v63 = 4;
      tlgCreate1Sz_char(v64, v47);
      v38 = v37;
      v66 = 4;
      v65 = &v38;
      v37 = a5;
      v67 = &v37;
      v68 = 4;
      tlgWriteTransfer_EtwWriteTransfer((int)&dword_140026040, (int)&dword_14001DE61, v31, v32, 0xDu, (__int64)v48);
    }
    if ( v30 == 0 )
    {
      v33 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v34 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v8 = v33;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v34 - 4) != a1 )
        {
          v34 = (__int64 *)*v34;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v34 )
            goto LABEL_35;
        }
        ++*((_DWORD *)v34 - 2);
      }
      goto LABEL_35;
    }
  }
}

// ==================== 0x140019504: UninitializeTelemetryAssertsKM ====================
NTSTATUS UninitializeTelemetryAssertsKM()
{
  NTSTATUS result; // eax
  KIRQL v1; // bl
  __int64 v2; // rcx
  __int64 v3; // rax
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  result = _InterlockedExchangeAdd(&g_AssertsOperational, 0);
  if ( result != 0 )
  {
    _InterlockedDecrement(&g_AssertsOperational);
    v1 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    while ( 1 )
    {
      v2 = g_MicrosoftTelemetryAssertsTriggeredList;
      if ( (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList == &g_MicrosoftTelemetryAssertsTriggeredList )
        break;
      if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList
        || (v3 = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList,
            *(_QWORD *)(*(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList + 8LL) != g_MicrosoftTelemetryAssertsTriggeredList) )
      {
        __fastfail(3u);
      }
      g_MicrosoftTelemetryAssertsTriggeredList = *(_QWORD *)g_MicrosoftTelemetryAssertsTriggeredList;
      *(_QWORD *)(v3 + 8) = &g_MicrosoftTelemetryAssertsTriggeredList;
      ExFreePoolWithTag((PVOID)(v2 - 32), 0x74727341u);
    }
    KeReleaseSpinLock(&g_AssertSpinLock, v1);
    if ( g_ModuleName != nullptr )
    {
      ExFreePoolWithTag(g_ModuleName, 0x74727341u);
      g_ModuleName = nullptr;
    }
    v4 = qword_140026098;
    qword_140026098 = 0;
    dword_140026078 = 0;
    EtwUnregister(v4);
    v5 = qword_140026028;
    qword_140026028 = 0;
    dword_140026008 = 0;
    EtwUnregister(v5);
    v6 = qword_140026060;
    qword_140026060 = 0;
    dword_140026040 = 0;
    return EtwUnregister(v6);
  }
  return result;
}

// ==================== 0x14001963c: DvClaimHandleEntry ====================
__int64 __fastcall DvClaimHandleEntry(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 i; // rcx

  v3 = a2;
  if ( a2 == 0 )
    return 3221225485LL;
  if ( a2 < *((_DWORD *)a1 + 2) || (int)(result = DvpReallocateTable(a1, a2 + 1)) >= 0 )
  {
    v7 = *a1;
    if ( *(__int64 *)(*a1 + 8 * v3) >= 0 )
    {
      for ( i = 0; (unsigned int)i < *((_DWORD *)a1 + 2); i = (unsigned int)(i + 1) )
      {
        if ( *(__int64 *)(v7 + 8 * i) >= 0 && *(_DWORD *)(v7 + 8 * i) == (_DWORD)v3 )
        {
          *(_QWORD *)(v7 + 8LL * (unsigned int)i) = *(_QWORD *)(v7 + 8 * v3);
          break;
        }
      }
      *(_QWORD *)(*a1 + 8 * v3) = a3;
      return 0;
    }
    else
    {
      return 3221227272LL;
    }
  }
  else if ( (_DWORD)result == -1073741756 )
  {
    return DvpClaimExtendedHandleEntry(a1, (unsigned int)v3, a3);
  }
  return result;
}

// ==================== 0x1400196e8: DvEnsureFreeHandleEntries ====================
__int64 __fastcall DvEnsureFreeHandleEntries(__int64 a1)
{
  if ( **(_DWORD **)a1 != 0 )
    return 0;
  else
    return DvpReallocateTable(a1, (unsigned int)(*(_DWORD *)(a1 + 8) + 1));
}

// ==================== 0x140019710: DvGetNextHandleEntry ====================
__int64 __fastcall DvGetNextHandleEntry(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  unsigned int v4; // edx
  __int64 result; // rax
  struct _RTL_AVL_TABLE *v7; // rcx
  PVOID v8; // rax
  struct _RTL_AVL_TABLE *v9; // rcx
  _QWORD *v10; // rax
  int v11; // ecx
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID RestartKey; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v2) = *a2;
  RestartKey = nullptr;
  v4 = *(_DWORD *)(a1 + 8);
  LODWORD(Buffer[1]) = 0;
  Buffer[0] = 0;
  while ( 1 )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= v4 )
      break;
    result = *(_QWORD *)(*(_QWORD *)a1 + 8 * v2);
    if ( result < 0 )
    {
      *a2 = v2;
      return result;
    }
  }
  v7 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
  if ( v7 == nullptr )
    return 0;
  LODWORD(Buffer[0]) = v2 - 1;
  v8 = RtlLookupElementGenericTableAvl(v7, Buffer);
  v9 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
  RestartKey = v8;
  v10 = RtlEnumerateGenericTableWithoutSplayingAvl(v9, &RestartKey);
  if ( v10 == nullptr )
    return 0;
  v11 = *(_DWORD *)v10;
  result = v10[1];
  *a2 = v11;
  return result;
}

// ==================== 0x1400197b8: DvUpdateHandleEntry ====================
_QWORD *__fastcall DvUpdateHandleEntry(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *result; // rax
  struct _RTL_AVL_TABLE *v5; // rcx
  unsigned int Buffer; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+24h] [rbp-14h]

  v7 = 0;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
  {
    v5 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
    Buffer = a2;
    result = RtlLookupElementGenericTableAvl(v5, &Buffer);
    result[1] = a3;
  }
  else
  {
    result = *(_QWORD **)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * a2) = a3;
  }
  return result;
}

// ==================== 0x140019808: DvpClaimExtendedHandleEntry ====================
__int64 __fastcall DvpClaimExtendedHandleEntry(__int64 a1, int a2, __int64 a3)
{
  struct _RTL_AVL_TABLE *v3; // rbx
  struct _RTL_AVL_TABLE *Pool2; // rax
  _DWORD Buffer[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]
  unsigned __int8 NewElement; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
  Buffer[1] = 0;
  NewElement = 0;
  if ( v3 == nullptr )
  {
    Pool2 = (struct _RTL_AVL_TABLE *)ExAllocatePool2(*(_QWORD *)(a1 + 24), 104, *(unsigned int *)(a1 + 16));
    v3 = Pool2;
    if ( Pool2 == nullptr )
      return 3221225626LL;
    RtlInitializeGenericTableAvl(Pool2, DvpExtendedCompare, DvpExtendedAllocate, DvpExtendedFree, nullptr);
    v3->TableContext = (PVOID)a1;
    *(_QWORD *)(a1 + 40) = v3;
  }
  Buffer[0] = a2;
  v10 = a3;
  if ( RtlInsertElementGenericTableAvl(v3, Buffer, 0x10u, &NewElement) == nullptr )
    return 3221225626LL;
  return NewElement == 0 ? 0xC0000708 : 0;
}

// ==================== 0x1400198f0: DvpExtendedAllocate ====================
__int64 __fastcall DvpExtendedAllocate(struct _RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(*((_QWORD *)Table->TableContext + 3), ByteSize, *((unsigned int *)Table->TableContext + 4));
}

// ==================== 0x140019920: DvpExtendedCompare ====================
__int64 __fastcall DvpExtendedCompare(struct _RTL_AVL_TABLE *Table, _DWORD *FirstStruct, _DWORD *SecondStruct)
{
  __int64 result; // rax

  result = 0;
  if ( *FirstStruct >= *SecondStruct )
  {
    LOBYTE(result) = *FirstStruct == *SecondStruct;
    return (unsigned int)(result + 1);
  }
  return result;
}

// ==================== 0x140019940: DvpExtendedFree ====================
void __fastcall DvpExtendedFree(struct _RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, *((_DWORD *)Table->TableContext + 4));
}

// ==================== 0x14001996c: DvpReallocateTable ====================
__int64 __fastcall DvpReallocateTable(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // r14
  unsigned int v6; // ecx
  unsigned int v7; // eax
  signed __int64 *Pool2; // rax
  signed __int64 *v9; // rsi
  __int64 v10; // r9
  unsigned int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rax
  signed __int64 v14; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  v4 = *(unsigned int *)(a1 + 8);
  if ( a2 > v2 )
    return 3221225540LL;
  v6 = 8;
  if ( a2 >= 8 )
    v6 = a2;
  v7 = 2 * v4;
  if ( v6 > 2 * (int)v4 )
    v7 = v6;
  if ( v2 >= v7 )
  {
    v2 = 2 * v4;
    if ( v6 > 2 * (int)v4 )
      v2 = v6;
  }
  Pool2 = (signed __int64 *)ExAllocatePool2(*(_QWORD *)(a1 + 24), 8LL * v2, *(unsigned int *)(a1 + 16));
  v9 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  memmove(Pool2, *(const void **)a1, 8 * v4);
  v10 = v2 - 1;
  v11 = v10;
  if ( (unsigned int)v10 >= (unsigned int)v4 )
  {
    v12 = v2;
    do
    {
      v13 = v11--;
      v14 = v12--;
      v9[v13] = v14;
    }
    while ( v11 >= (unsigned int)v4 );
  }
  DvpPushFreeEntries(v9, v4, &v9[v10]);
  if ( *(_QWORD *)a1 != a1 + 32 )
    ExFreePoolWithTag(*(PVOID *)a1, *(_DWORD *)(a1 + 16));
  *(_QWORD *)a1 = v9;
  *(_DWORD *)(a1 + 8) = v2;
  return 0;
}

// ==================== 0x140019a6c: PkIsOutgoingRingFull ====================
bool __fastcall PkIsOutgoingRingFull(unsigned int *a1)
{
  bool v1; // al
  int v2; // edx
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  int v5; // r10d
  unsigned int v6; // ecx

  v1 = PkpValidatePointer(a1[4], *(_DWORD *)(*(_QWORD *)a1 + 4LL));
  v6 = 0;
  if ( v1 )
  {
    v6 = v2 - v5 - 8;
    if ( v6 >= v3 )
      v6 += v3;
  }
  return v4 > v6;
}

// ==================== 0x140019ac0: PkpInitRingBufferControl ====================
__int64 __fastcall PkpInitRingBufferControl(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // ecx
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  __int64 v5; // r10
  unsigned int v6; // ecx
  unsigned int v7; // r11d
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // r10
  int v11; // r11d
  __int64 v12; // rax
  __int64 v13; // r10

  v1 = **(_DWORD **)(a1 + 24);
  if ( !PkpValidatePointer(*(_DWORD *)(a1 + 40), v1)
    || !PkpValidatePointer(v2, v3)
    || !PkpValidatePointer(*(_DWORD *)(v5 + 16), v4)
    || !PkpValidatePointer(v6, v7) )
  {
    return 3221225730LL;
  }
  v12 = *(_QWORD *)v10;
  *(_DWORD *)(v10 + 64) = v1;
  *(_DWORD *)(v10 + 68) = v8;
  *(_DWORD *)(v10 + 128) = v9;
  *(_DWORD *)(v10 + 132) = v11;
  *(_DWORD *)(v12 + 12) = 0;
  *(_DWORD *)(*(_QWORD *)(v10 + 24) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)v10 + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)v10 + 64LL) |= 1u;
  PkpExpectInterrupt(v10);
  PkpExpectInterrupt(v13);
  return 0;
}

// ==================== 0x140019b78: PkCreateGpaRangesEx ====================
_UNKNOWN **__fastcall PkCreateGpaRangesEx(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  _UNKNOWN **result; // rax
  char v10; // bl
  __int64 *i; // r9
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 j; // rsi
  __int64 v20; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( a2 != nullptr )
  {
    result = &retaddr;
    v10 = 0;
    for ( i = a2; i != nullptr; i = (__int64 *)*i )
    {
      v13 = *((_DWORD *)i + 10);
      if ( a5 >= v13 )
      {
        a5 -= v13;
      }
      else
      {
        v14 = v13 - a5;
        if ( a6 != 0 )
        {
          if ( a7 != 0 || a6 <= v14 )
          {
            v10 = 1;
            v14 = a6;
          }
          else
          {
            a6 -= v14;
          }
        }
        v15 = *((_DWORD *)i + 11);
        *a3 = v14;
        result = (_UNKNOWN **)(((_WORD)a5 + (unsigned __int16)*((_DWORD *)i + 11)) & 0xFFF);
        a3[1] = (unsigned int)result;
        v16 = ((((_WORD)a5 + (_WORD)v15) & 0xFFF) + (unsigned __int64)v14 + 4095) >> 12;
        v17 = (a5 + *((_DWORD *)i + 11)) >> 12;
        if ( (_WORD)v16 != 0 )
        {
          v18 = a3 + 2;
          for ( j = (unsigned __int16)v16; j != 0; --j )
          {
            v20 = i[v17 + 6];
            v17 = (unsigned int)(v17 + 1);
            *v18++ = v20;
          }
        }
        a3 = (unsigned int *)((char *)a3 + (unsigned int)(8 * v16 + 8));
        if ( v10 != 0 )
          return result;
        a5 = 0;
      }
    }
  }
  return result;
}

// ==================== 0x140019c6c: PkCreateGpaRangesList ====================
_UNKNOWN **__fastcall PkCreateGpaRangesList(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  _UNKNOWN **result; // rax
  __int64 *v11; // r10
  char v12; // di
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  unsigned __int64 v16; // rsi
  __int64 *v17; // rdx
  unsigned int v18; // r11d
  unsigned __int64 v19; // rsi
  __int64 v20; // r8
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( a2 != nullptr )
  {
    result = &retaddr;
    v11 = a2;
    v12 = 0;
    do
    {
      v13 = *((_DWORD *)v11 + 2);
      if ( a5 >= v13 )
      {
        a5 -= v13;
      }
      else
      {
        v14 = v13 - a5;
        if ( a6 != 0 )
        {
          if ( a7 != 0 || a6 <= v14 )
          {
            v12 = 1;
            v14 = a6;
          }
          else
          {
            a6 -= v14;
          }
        }
        v15 = *((_DWORD *)v11 + 3);
        *a3 = v14;
        result = (_UNKNOWN **)(((_WORD)a5 + (unsigned __int16)*((_DWORD *)v11 + 3)) & 0xFFF);
        a3[1] = (unsigned int)result;
        v16 = (((_WORD)a5 + (_WORD)v15) & 0xFFF) + v14 + 4095LL;
        v17 = (__int64 *)v11[2];
        v18 = (a5 + *((_DWORD *)v11 + 3)) >> 12;
        v19 = v16 >> 12;
        v20 = 0;
        while ( v17 != v11 + 2 && (unsigned int)v20 < (unsigned int)v19 )
        {
          if ( v18 != 0 )
          {
            --v18;
          }
          else
          {
            result = (_UNKNOWN **)v17[2];
            *(_QWORD *)&a3[2 * v20 + 2] = result;
            v20 = (unsigned int)(v20 + 1);
          }
          v17 = (__int64 *)*v17;
        }
        a3 = (unsigned int *)((char *)a3 + (unsigned int)(8 * v19 + 8));
        if ( v12 != 0 )
          return result;
        a5 = 0;
      }
      v11 = (__int64 *)*v11;
    }
    while ( v11 != nullptr );
  }
  return result;
}

// ==================== 0x140019d70: PkSendPacketGpaDirect ====================
__int64 __fastcall PkSendPacketGpaDirect(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v8; // esi
  char v9; // bl
  unsigned int v10; // r10d
  int v11; // r15d
  unsigned int v12; // r11d
  size_t v14; // r13
  __int64 *i; // r8
  unsigned int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rdi
  __int64 result; // rax
  unsigned int v21; // ebp
  __int64 v22; // rcx
  __int64 v23; // r9
  _WORD *v24; // rbx
  __int64 *v25; // rdx
  unsigned int v26; // eax
  int v27; // eax
  unsigned int v28; // [rsp+28h] [rbp-60h]
  char v29; // [rsp+30h] [rbp-58h]
  _WORD *v30; // [rsp+40h] [rbp-48h] BYREF
  int v32; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v33 = a4;
  v32 = 0;
  v8 = 0;
  v30 = nullptr;
  v9 = 0;
  v10 = a7;
  v11 = 0;
  v12 = a6;
  v14 = a3;
  for ( i = a5; i != nullptr; i = (__int64 *)*i )
  {
    v16 = *((_DWORD *)i + 10);
    if ( v12 >= v16 )
    {
      v12 -= v16;
    }
    else
    {
      ++v11;
      v17 = v16 - v12;
      if ( v10 != 0 )
      {
        if ( a8 != 0 || v10 <= (unsigned int)v17 )
        {
          v9 = 1;
          v17 = v10;
        }
        else
        {
          v10 -= v17;
        }
      }
      v8 += 8 * ((v17 + (unsigned __int64)(((_WORD)v12 + (unsigned __int16)*((_DWORD *)i + 11)) & 0xFFF) + 4095) >> 12)
          + 8;
      v12 = 0;
    }
    if ( v9 != 0 )
      break;
  }
  v18 = v8 + 24;
  v19 = v18 + (unsigned int)v14;
  if ( (unsigned int)v19 > 0x7FFF8 )
    return 3221225485LL;
  v21 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v21, v19, &v30, &v32);
  if ( (int)result >= 0 )
  {
    v24 = v30;
    v25 = a5;
    *v30 = 9;
    v24[3] = 1;
    v24[1] = v18 >> 3;
    v24[2] = (unsigned __int64)(v19 + 7) >> 3;
    *((_QWORD *)v24 + 1) = v33;
    v29 = a8;
    v28 = a7;
    v26 = a6;
    *((_DWORD *)v24 + 5) = v11;
    PkCreateGpaRangesEx(v22, v25, (unsigned int *)v24 + 6, v23, v26, v28, v29);
    memmove((char *)v24 + v18, a2, v14);
    v27 = PkWritePacketFooter((__int64 *)a1, v21, v19);
    return PkCompleteInsertion(a1, v27);
  }
  return result;
}

// ==================== 0x140019f18: PkSendPacketGpaDirectList ====================
__int64 __fastcall PkSendPacketGpaDirectList(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v8; // esi
  char v9; // bl
  unsigned int v10; // r10d
  int v11; // r15d
  unsigned int v12; // r11d
  size_t v14; // r13
  __int64 *i; // r8
  unsigned int v16; // eax
  __int64 v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rdi
  __int64 result; // rax
  unsigned int v21; // ebp
  __int64 v22; // rcx
  __int64 v23; // r9
  _WORD *v24; // rbx
  __int64 *v25; // rdx
  unsigned int v26; // eax
  int v27; // eax
  unsigned int v28; // [rsp+28h] [rbp-60h]
  char v29; // [rsp+30h] [rbp-58h]
  _WORD *v30; // [rsp+40h] [rbp-48h] BYREF
  int v32; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v33 = a4;
  v32 = 0;
  v8 = 0;
  v30 = nullptr;
  v9 = 0;
  v10 = a7;
  v11 = 0;
  v12 = a6;
  v14 = a3;
  for ( i = a5; i != nullptr; i = (__int64 *)*i )
  {
    v16 = *((_DWORD *)i + 2);
    if ( v12 >= v16 )
    {
      v12 -= v16;
    }
    else
    {
      ++v11;
      v17 = v16 - v12;
      if ( v10 != 0 )
      {
        if ( a8 != 0 || v10 <= (unsigned int)v17 )
        {
          v9 = 1;
          v17 = v10;
        }
        else
        {
          v10 -= v17;
        }
      }
      v8 += 8 * ((v17 + (unsigned __int64)(((_WORD)v12 + (unsigned __int16)*((_DWORD *)i + 3)) & 0xFFF) + 4095) >> 12)
          + 8;
      v12 = 0;
    }
    if ( v9 != 0 )
      break;
  }
  v18 = v8 + 24;
  v19 = v18 + (unsigned int)v14;
  if ( (unsigned int)v19 > 0x7FFF8 )
    return 3221225485LL;
  v21 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v21, v19, &v30, &v32);
  if ( (int)result >= 0 )
  {
    v24 = v30;
    v25 = a5;
    *v30 = 9;
    v24[3] = 1;
    v24[1] = v18 >> 3;
    v24[2] = (unsigned __int64)(v19 + 7) >> 3;
    *((_QWORD *)v24 + 1) = v33;
    v29 = a8;
    v28 = a7;
    v26 = a6;
    *((_DWORD *)v24 + 5) = v11;
    PkCreateGpaRangesList(v22, v25, (unsigned int *)v24 + 6, v23, v26, v28, v29);
    memmove((char *)v24 + v18, a2, v14);
    v27 = PkWritePacketFooter((__int64 *)a1, v21, v19);
    return PkCompleteInsertion(a1, v27);
  }
  return result;
}

// ==================== 0x14001a0c0: PkInitializeRingBuffer ====================
__int64 __fastcall PkInitializeRingBuffer(char *a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, int a7)
{
  int v8; // r14d
  struct _MDL *v10; // rsi
  int inited; // edi
  struct _MDL *v13; // [rsp+20h] [rbp-20h] BYREF
  PMDL Mdl; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF

  v15 = 0;
  v16 = 0;
  Mdl = nullptr;
  v8 = a4 << 12;
  v10 = nullptr;
  v13 = nullptr;
  inited = PkpDoubleMapBuffer(a3, (unsigned int)(a4 << 12), &Mdl, &v15);
  if ( inited >= 0 )
  {
    inited = PkpDoubleMapBuffer(a6, (unsigned int)(a7 << 12), &v13, &v16);
    if ( inited >= 0 )
    {
      memset(a1, 0, 0xC0u);
      *((_QWORD *)a1 + 4) = v15;
      *(_QWORD *)a1 = a5;
      *((_QWORD *)a1 + 1) = v16;
      *((_QWORD *)a1 + 19) = a1 + 144;
      *((_QWORD *)a1 + 3) = a2;
      *((_DWORD *)a1 + 10) = v8;
      *((_DWORD *)a1 + 4) = a7 << 12;
      inited = PkpInitRingBufferControl((__int64)a1);
      if ( inited >= 0 )
      {
        inited = 0;
        *((_QWORD *)a1 + 6) = Mdl;
        *((_QWORD *)a1 + 7) = v13;
        return (unsigned int)inited;
      }
    }
    v10 = v13;
  }
  if ( Mdl != nullptr )
    PkpFreeDoubleMappedBuffer(Mdl);
  if ( v10 != nullptr )
    PkpFreeDoubleMappedBuffer(v10);
  return (unsigned int)inited;
}

// ==================== 0x14001a1e0: PkUninitializeRingBuffer ====================
__int64 __fastcall PkUninitializeRingBuffer(__int64 a1)
{
  struct _MDL *v2; // rcx
  __int64 result; // rax
  struct _MDL *v4; // rcx

  v2 = *(struct _MDL **)(a1 + 48);
  if ( v2 != nullptr )
  {
    result = PkpFreeDoubleMappedBuffer(v2);
    *(_QWORD *)(a1 + 48) = 0;
  }
  v4 = *(struct _MDL **)(a1 + 56);
  if ( v4 != nullptr )
  {
    result = PkpFreeDoubleMappedBuffer(v4);
    *(_QWORD *)(a1 + 56) = 0;
  }
  return result;
}

// ==================== 0x14001a21c: PkpDoubleMapBuffer ====================
__int64 __fastcall PkpDoubleMapBuffer(void *a1, unsigned int a2, struct _MDL **a3, PVOID *a4)
{
  unsigned __int64 v6; // rdi
  char v7; // si
  int v8; // r12d
  PMDL Mdl; // rax
  struct _MDL *v10; // rbx
  unsigned int v11; // edi

  v6 = a2;
  v7 = 0;
  v8 = 2 * a2;
  Mdl = IoAllocateMdl(a1, 2 * a2, 0, 0, nullptr);
  v10 = Mdl;
  if ( Mdl == nullptr )
    goto LABEL_2;
  Mdl->ByteCount = v6;
  MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
  v7 = 1;
  memmove(&v10[1].Next + (v6 >> 12), &v10[1], 8 * (v6 >> 12));
  v10->ByteCount = v8;
  if ( MmMapLockedPagesSpecifyCache(v10, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u) == nullptr )
  {
    v10->ByteCount >>= 1;
LABEL_2:
    v11 = 0xC000009A;
    goto LABEL_6;
  }
  *a3 = v10;
  *a4 = v10->MappedSystemVa;
  v10 = nullptr;
  v11 = 0;
LABEL_6:
  if ( v10 != nullptr )
  {
    if ( v7 != 0 )
      MmUnlockPages(v10);
    IoFreeMdl(v10);
  }
  return v11;
}

// ==================== 0x14001a354: PkpFreeDoubleMappedBuffer ====================
void __fastcall PkpFreeDoubleMappedBuffer(PMDL Mdl)
{
  MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  Mdl->ByteCount >>= 1;
  MmUnlockPages(Mdl);
  IoFreeMdl(Mdl);
}

// ==================== 0x14001a3a0: PkSetInterruptMaskSkipCount ====================
void __fastcall PkSetInterruptMaskSkipCount(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 152) = a2;
}

// ==================== 0x14001a450: __cpu_features_init ====================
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

// ==================== 0x14001a5c0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x14001a640: memmove ====================
void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size != 0 )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size != 0 );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size != 0 );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 != 0 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 != 0 );
        }
        for ( i = v34 >> 4; i != 0; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 != 0 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 != 0 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 != 0 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 != 0 );
          }
        }
        for ( j = v18 >> 4; j != 0; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 != 0 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}

// ==================== 0x14001a940: memset ====================
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  _OWORD *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return _memset_repmovs();
    *(_OWORD *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (char *)a1 + Size - 16;
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (char *)a1 + Size - 16;
    *(_OWORD *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x14001aa80: __memset_repmovs ====================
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

// ==================== 0x14001ab00: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x14001ab80: __memset_spec_ermsb ====================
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

// ==================== 0x14001acc0: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x14001ad40: __memset_spec_plain ====================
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

// ==================== 0x14001b020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140027008: KmclPcAddChannel ====================
NTSTATUS __fastcall KmclPcAddChannel(
        struct _PCW_BUFFER *a1,
        const UNICODE_STRING *a2,
        ULONG a3,
        const void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  struct _PCW_DATA Data; // [rsp+30h] [rbp-29h] BYREF
  __int64 v10; // [rsp+40h] [rbp-19h]
  int v11; // [rsp+48h] [rbp-11h]
  __int64 v12; // [rsp+50h] [rbp-9h]
  int v13; // [rsp+58h] [rbp-1h]
  __int64 v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  __int64 v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+78h] [rbp+1Fh]

  v10 = a5;
  v12 = a6;
  v14 = a7;
  Data.Data = a4;
  v16 = a8;
  Data.Size = 24;
  v15 = 24;
  v11 = 192;
  v13 = 56;
  v17 = 272;
  return PcwAddInstance(a1, a2, a3, 5u, &Data);
}

// ==================== 0x1400270a4: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}

// ==================== 0x140027170: VmbChannelFind ====================
__int64 __fastcall VmbChannelFind(__int64 a1, _QWORD *a2, _QWORD *a3, __int16 a4, void *a5, __int64 **a6)
{
  int v9; // edi
  __int64 *i; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v9 = -1073741275;
  ExAcquireFastMutex(&KmclChannelListLock);
  for ( i = (__int64 *)KmclChannelList; i != &KmclChannelList; i = (__int64 *)*i )
  {
    v11 = i - 268;
    if ( *((_DWORD *)i + 14) == 12 && v11[400] == 0 )
    {
      v12 = *(__int64 *)((char *)v11 + 1756) - *a2;
      if ( v12 == 0 )
        v12 = *(__int64 *)((char *)v11 + 1764) - a2[1];
      if ( v12 == 0 )
      {
        v13 = *(__int64 *)((char *)v11 + 1772) - *a3;
        if ( v13 == 0 )
          v13 = *(__int64 *)((char *)v11 + 1780) - a3[1];
        if ( v13 == 0
          && *((_WORD *)v11 + 1608) == a4
          && ((int (__fastcall *)(__int64, __int64))v11[328])(v11[290], a1) >= 0 )
        {
          v9 = KmclInitializeChannelParentDevice((__int64)(i - 268), a5);
          if ( v9 >= 0 )
          {
            *a6 = v11;
            v9 = 0;
          }
          else
          {
            KmclChannelCleanupParentDevice(i - 268);
          }
          break;
        }
      }
    }
  }
  ExReleaseFastMutex(&KmclChannelListLock);
  return (unsigned int)v9;
}

// ==================== 0x1400272c0: VmbChannelInitSetClientContextSize ====================
__int64 __fastcall VmbChannelInitSetClientContextSize(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1748) = a2;
  return 0;
}

// ==================== 0x1400272e0: VmbChannelInitSetFriendlyName ====================
NTSTATUS __fastcall VmbChannelInitSetFriendlyName(__int64 a1, const UNICODE_STRING *a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return -1073741585;
  if ( *(_QWORD *)(a1 + 2192) != 0 )
    return -1073741584;
  return RtlDuplicateUnicodeString(1u, a2, (PUNICODE_STRING)(a1 + 2184));
}

// ==================== 0x140027330: VmbChannelInitSetInlinePacketContextSize ====================
__int64 __fastcall VmbChannelInitSetInlinePacketContextSize(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1752) = (a2 + 7) & 0xFFFFFFF8;
  return 0;
}

// ==================== 0x140027360: VmbChannelInitSetMaximumExternalData ====================
__int64 __fastcall VmbChannelInitSetMaximumExternalData(_DWORD *a1, int a2, int a3)
{
  if ( a1[550] != 0 )
    return 3221225711LL;
  if ( a2 == 0 )
    return 3221225712LL;
  if ( a3 == 0 )
    return 3221225713LL;
  a1[435] = a2;
  a1[436] = a3;
  return 0;
}

// ==================== 0x1400273a0: VmbChannelInitSetMaximumPacketCount ====================
__int64 __fastcall VmbChannelInitSetMaximumPacketCount(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 == 0 )
    return 3221225712LL;
  *(_DWORD *)(a1 + 1732) = a2;
  return 0;
}

// ==================== 0x1400273d0: VmbChannelInitSetShortLifetimeThreshold ====================
__int64 __fastcall VmbChannelInitSetShortLifetimeThreshold(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_DWORD *)(a1 + 1788) = a2;
  return 0;
}

// ==================== 0x1400273f0: VmbChannelInitialize ====================
__int64 __fastcall VmbChannelInitialize(__int64 a1, char a2, _QWORD *a3, unsigned int a4)
{
  int v5; // eax
  unsigned int v6; // ecx

  if ( a4 < 0xD40 )
    return 3221225507LL;
  v5 = KmclInitializeChannel(a3, a1, a2);
  v6 = 0;
  if ( v5 < 0 )
    return (unsigned int)v5;
  return v6;
}

// ==================== 0x140027430: VmbClientChannelInitSetTargetFile ====================
__int64 __fastcall VmbClientChannelInitSetTargetFile(__int64 a1, void *a2, void *a3)
{
  if ( *(_BYTE *)(a1 + 1728) != 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( *(_BYTE *)(a1 + 1984) != 0 || *(_BYTE *)(a1 + 1985) != 0 )
    return 3221225712LL;
  ObfReferenceObject(a2);
  *(_QWORD *)(a1 + 2672) = a2;
  if ( a3 != nullptr )
  {
    ObfReferenceObject(a3);
    *(_QWORD *)(a1 + 2680) = a3;
  }
  *(_BYTE *)(a1 + 1985) = 1;
  return 0;
}

// ==================== 0x1400274d0: VmbConvertVmbusHandleToKernelHandle ====================
__int64 __fastcall VmbConvertVmbusHandleToKernelHandle(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // [rsp+20h] [rbp-18h]

  if ( a1 != 0 )
  {
    v3 = a2;
    LOBYTE(a2) = 1;
    return IoConvertFileHandleToKernelHandle(a1, a2, 2032127, 0, v3);
  }
  else
  {
    *a2 = 0;
    return 0;
  }
}

// ==================== 0x140027510: VmbServerChannelInitEnableDeferredPause ====================
__int64 __fastcall VmbServerChannelInitEnableDeferredPause(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 1728) == 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_BYTE *)(a1 + 1798) = 1;
  *(_DWORD *)(a1 + 1944) = a2;
  return 0;
}

// ==================== 0x140027540: VmbServerChannelInitSetFlags ====================
__int64 __fastcall VmbServerChannelInitSetFlags(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 1728) == 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( (a2 & 0xFFFFFFE0) != 0 )
    return 3221225712LL;
  if ( (a2 & 2) != 0 )
    *(_BYTE *)(a1 + 1794) = 1;
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(a1 + 1793) = 1;
  if ( (a2 & 4) != 0 )
    *(_BYTE *)(a1 + 1795) = 1;
  if ( (a2 & 8) != 0 )
    *(_BYTE *)(a1 + 1796) = 1;
  if ( (a2 & 0x10) != 0 )
    *(_BYTE *)(a1 + 1797) = 1;
  return 0;
}

// ==================== 0x1400275b0: VmbServerChannelInitSetMmioMegabytes ====================
__int64 __fastcall VmbServerChannelInitSetMmioMegabytes(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 result; // rax

  result = 0;
  if ( *(_BYTE *)(a1 + 1728) == 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 == 0 && a3 == 0 )
    return 3221225712LL;
  *(_WORD *)(a1 + 1802) = a2;
  *(_WORD *)(a1 + 1804) = a3;
  return result;
}

// ==================== 0x140027600: VmbServerChannelInitSetMonitoredNotifications ====================
__int64 __fastcall VmbServerChannelInitSetMonitoredNotifications(__int64 a1, __int16 a2)
{
  if ( *(_BYTE *)(a1 + 1728) == 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  *(_WORD *)(a1 + 1800) = a2;
  return 0;
}

// ==================== 0x140027630: VmbServerChannelInitSetOfferData ====================
__int64 __fastcall VmbServerChannelInitSetOfferData(__int64 a1, const void *a2, unsigned int a3)
{
  if ( *(_BYTE *)(a1 + 1728) == 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a3 > 0x78 )
    return 3221225713LL;
  memmove((void *)(a1 + 1824), a2, a3);
  return 0;
}

// ==================== 0x140027680: VmbServerChannelInitSetSaveRestorePacketCallbacks ====================
__int64 __fastcall VmbServerChannelInitSetSaveRestorePacketCallbacks(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax

  if ( *(_BYTE *)(a1 + 1728) == 0 )
    return 3221225711LL;
  v3 = *(_DWORD *)(a1 + 2200);
  if ( v3 != 0 && v3 != 12 )
    return 3221225711LL;
  *(_QWORD *)(a1 + 2112) = a2;
  *(_QWORD *)(a1 + 2120) = a3;
  return 0;
}

// ==================== 0x1400276c0: VmbServerChannelInitSetSaveRestorePacketCallbacksEx ====================
__int64 __fastcall VmbServerChannelInitSetSaveRestorePacketCallbacksEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax

  if ( *(_BYTE *)(a1 + 1728) == 0 )
    return 3221225711LL;
  v4 = *(_DWORD *)(a1 + 2200);
  if ( v4 != 0 && v4 != 12 )
    return 3221225711LL;
  *(_QWORD *)(a1 + 2104) = a2;
  *(_QWORD *)(a1 + 2088) = a3;
  *(_QWORD *)(a1 + 2096) = a4;
  return 0;
}

// ==================== 0x140027700: VmbServerChannelInitSetTargetInterfaceId ====================
__int64 __fastcall VmbServerChannelInitSetTargetInterfaceId(__int64 a1, __m128i *a2, __int128 *a3)
{
  int v3; // eax
  __int128 v5; // xmm1

  if ( *(_BYTE *)(a1 + 1728) == 0 )
    return 3221225711LL;
  v3 = *(_DWORD *)(a1 + 2200);
  if ( v3 != 0 && v3 != 12 )
    return 3221225711LL;
  v5 = *a3;
  *(__m128i *)(a1 + 1756) = *a2;
  *(__int128 *)(a1 + 1772) = v5;
  return 0;
}

// ==================== 0x140027740: VmbServerChannelInitSetTargetVtl ====================
__int64 __fastcall VmbServerChannelInitSetTargetVtl(__int64 a1, unsigned __int8 a2)
{
  if ( *(_DWORD *)(a1 + 2200) != 0 || *(_BYTE *)(a1 + 1728) == 0 )
    return 3221225711LL;
  if ( a2 > 2u )
    return 3221225712LL;
  *(_BYTE *)(a1 + 1987) = a2;
  return 0;
}

// ==================== 0x140027780: VmbServerChannelInitSetVmId ====================
__int64 __fastcall VmbServerChannelInitSetVmId(__m128i *a1, __m128i *a2)
{
  if ( a1[108].m128i_i8[0] == 0 || a1[137].m128i_i32[2] != 0 )
    return 3221225711LL;
  a1[113] = *a2;
  return 0;
}

// ==================== 0x1400277b0: VmbServerChannelInitSetVmbusHandle ====================
__int64 __fastcall VmbServerChannelInitSetVmbusHandle(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a1 + 1728) == 0 || *(_DWORD *)(a1 + 2200) != 0 )
    return 3221225711LL;
  if ( a2 >= 0 )
    return 3221225712LL;
  *(_QWORD *)(a1 + 1952) = a2;
  return 0;
}

// ==================== 0x1400277e8: InChangeClientContextSize ====================
__int64 __fastcall InChangeClientContextSize(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 Pool2; // r14
  __int64 *v11; // rsi
  char v12; // al
  unsigned int v13; // r8d
  __int64 **v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  struct _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-68h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a1 + 1096) == 0;
  Affinity = 0;
  if ( !v2 )
    return 3221225860LL;
  if ( a2 == *(_DWORD *)(a1 + 1392) )
    return 0;
  v6 = *(_QWORD *)a1;
  PreviousAffinity = 0;
  KeQueryNodeActiveAffinity(*(_WORD *)(v6 + 3208), &Affinity, nullptr);
  if ( Affinity.Mask != 0 )
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  v7 = *(_QWORD *)(a1 + 1280);
  v8 = a2 + *(_DWORD *)(a1 + 1448) - *(_DWORD *)(a1 + 1392);
  while ( v7 != a1 + 1280 )
  {
    if ( *(_DWORD *)(v7 + 16) == 0 )
    {
      v9 = a2 + *(_DWORD *)(v7 - 12) - *(_DWORD *)(v7 + 60);
      if ( *(_DWORD *)(v7 - 16) < v9 )
      {
        Pool2 = ExAllocatePool2(64, v9, 1852402518);
        if ( Pool2 == 0 )
        {
          v16 = 0xC000009A;
          goto LABEL_26;
        }
        *(_DWORD *)(Pool2 + 8) = v9;
        *(_DWORD *)(Pool2 + 12) = v9;
        *(_BYTE *)(Pool2 + 16) = 64;
        v11 = (__int64 *)(Pool2 + 24);
        *(_QWORD *)(Pool2 + 32) = Pool2 + 24;
        *(_QWORD *)(Pool2 + 24) = Pool2 + 24;
        *(_DWORD *)(Pool2 + 40) = 0;
        *(_QWORD *)(Pool2 + 48) = 0;
        *(_QWORD *)(Pool2 + 72) = 0;
        *(_BYTE *)(Pool2 + 17) = 0;
        v12 = *(_BYTE *)(v7 - 8);
        *(_DWORD *)(v7 + 60) = a2;
        *(_QWORD *)Pool2 = a1;
        *(_BYTE *)(Pool2 + 16) = v12 & 0xBE | 0x40;
        *(_DWORD *)(Pool2 + 56) = *(_DWORD *)(v7 + 32);
        *(_DWORD *)(Pool2 + 60) = *(_DWORD *)(v7 + 36);
        *(_DWORD *)(Pool2 + 64) = *(_DWORD *)(v7 + 40);
        memmove((void *)(Pool2 + 160), (const void *)(v7 + 136), *(unsigned int *)(v7 + 32));
        v13 = *(_DWORD *)(v7 + 52);
        if ( v13 != 0
          && InpParseGpaDirectPacket((unsigned int *)Pool2, 8 * *(unsigned __int16 *)(Pool2 + 162), v13) == 0 )
        {
          v16 = 0xC0000102;
          ExFreePoolWithTag((PVOID)Pool2, 0x6E696B56u);
          goto LABEL_26;
        }
        v14 = *(__int64 ***)(v7 + 8);
        if ( *v14 != (__int64 *)v7
          || (*v11 = v7,
              *(_QWORD *)(Pool2 + 32) = v14,
              *v14 = v11,
              *(_QWORD *)(v7 + 8) = v11,
              v15 = *(_QWORD *)v7,
              *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7)
          || *v11 != v7 )
        {
          __fastfail(3u);
        }
        *v11 = v15;
        *(_QWORD *)(v15 + 8) = v11;
        InpFreePacket(a1, v7 - 24);
        v7 = Pool2 + 24;
      }
      else
      {
        *(_QWORD *)(a1 + 1384) += (unsigned int)(*(_DWORD *)(v7 + 60) - a2);
        *(_DWORD *)(v7 - 12) = v9;
        *(_DWORD *)(v7 + 60) = a2;
      }
    }
    v7 = *(_QWORD *)v7;
  }
  if ( *(_QWORD *)(a1 + 1456) == 0
    || ((v16 = InpReacquirePacketAllocationResources((__int64 *)a1, v8)) & 0x80000000) == 0 )
  {
    *(_DWORD *)(a1 + 1448) = v8;
    v16 = 0;
    *(_DWORD *)(a1 + 1392) = a2;
  }
LABEL_26:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  return v16;
}

// ==================== 0x140027a54: InRestorePacket ====================
__int64 __fastcall InRestorePacket(__int64 *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v5; // r9d
  unsigned __int16 *v6; // r10
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 **v12; // rdx
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v15[0] = 0;
  v16 = 0;
  if ( InpValidatePacket(a2, a3, &v16) != 0 )
  {
    v8 = *v6;
    if ( ((v8 - 6) & 0xFFFFFFFC) != 0 || v8 == 8 )
    {
      if ( v8 != 10 )
      {
        v3 = 0xC0000102;
        if ( (unsigned int)dword_140021050 > 2 )
        {
          v7 = 3112;
          goto LABEL_17;
        }
      }
    }
    else
    {
      v9 = InpBuildDataPacket(a1, v8, (__int64)v6, v16, v5, v14, v15);
      if ( v9 == 1 )
      {
        v10 = v15[0];
        *(_BYTE *)(v15[0] + 16) |= 8u;
        v11 = (__int64 *)(v10 + 24);
        v12 = (__int64 **)a1[161];
        if ( *v12 != a1 + 160 )
          __fastfail(3u);
        *v11 = (__int64)(a1 + 160);
        v11[1] = (__int64)v12;
        *v12 = v11;
        a1[161] = (__int64)v11;
      }
      else
      {
        v3 = 0xC0000102;
        if ( v9 != 11 )
          v3 = 0xC000009A;
        if ( (unsigned int)dword_140021050 > 2 )
        {
          v7 = 3079;
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    v3 = 0xC0000102;
    if ( (unsigned int)dword_140021050 > 2 )
    {
      v7 = 3043;
LABEL_17:
      VmbusTraceErrorQueue((__int64)"InRestorePacket", v7, *a1 + 1772, *(unsigned __int16 *)(*a1 + 3216), v3);
    }
  }
  return v3;
}

// ==================== 0x140027b7c: InSaveQueue ====================
__int64 __fastcall InSaveQueue(_BYTE *a1, __int64 a2)
{
  __int64 **v4; // rbx
  __int64 ***v5; // r15
  int v6; // esi
  __int64 *v7; // rbx
  __int64 **v8; // r15
  int v9; // eax

  if ( a1[1203] != 0 )
  {
    v4 = *(__int64 ***)(a2 + 32);
    v5 = (__int64 ***)(a1 + 1104);
    if ( v4 == nullptr )
      v4 = *v5;
    while ( v4 != (__int64 **)v5 )
    {
      SaveStart(a2, 1349800787);
      SaveCopyRawBytes(a2, v4 + 17, 8 * *((unsigned __int16 *)v4 + 70));
      v6 = SaveCommit(a2);
      if ( v6 < 0 )
      {
        *(_QWORD *)(a2 + 32) = v4;
        return (unsigned int)v6;
      }
      v4 = (__int64 **)*v4;
    }
    *(_QWORD *)(a2 + 32) = v4;
  }
  v7 = *(__int64 **)(a2 + 40);
  v8 = (__int64 **)(a1 + 1280);
  if ( v7 == nullptr )
    v7 = *v8;
  while ( 1 )
  {
    if ( v7 == (__int64 *)v8 )
    {
      *(_QWORD *)(a2 + 40) = v7;
      return 0;
    }
    if ( *((_DWORD *)v7 + 4) == 1 )
    {
      v9 = OutSavePacket(a2, *(v7 - 16), v7 - 18);
    }
    else
    {
      SaveStart(a2, 1349800787);
      SaveCopyRawBytes(a2, v7 + 17, 8 * *((unsigned __int16 *)v7 + 70));
      v9 = SaveCommit(a2);
    }
    v6 = v9;
    if ( v9 < 0 )
      break;
    v7 = (__int64 *)*v7;
  }
  *(_QWORD *)(a2 + 40) = v7;
  if ( (unsigned int)dword_140021050 > 2 )
    VmbusTraceErrorQueue(
      (__int64)"InSaveQueue",
      3001,
      *(_QWORD *)a1 + 1772LL,
      *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
      v9);
  return (unsigned int)v6;
}

// ==================== 0x140027cd8: OutRestoreCompletionPacket ====================
__int64 __fastcall OutRestoreCompletionPacket(__int64 *a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  size_t v8; // rbp
  __int64 Pool2; // rax
  __int64 v10; // rdi

  if ( a3 >= 8 )
  {
    v8 = a3 - 8;
    Pool2 = ExAllocatePool2(64, v8 + 56, 1668115286);
    v5 = 0;
    v10 = Pool2;
    if ( Pool2 != 0 )
    {
      *(_DWORD *)(Pool2 + 16) = 2;
      *(_QWORD *)(Pool2 + 40) = *a2;
      *(_QWORD *)(Pool2 + 48) = Pool2 + 56;
      *(_QWORD *)(Pool2 + 32) = OutpRestoredCompletionSent;
      *(_DWORD *)(Pool2 + 24) = v8;
      memmove((void *)(Pool2 + 56), a2 + 1, v8);
      OutpEnqueuePacket((__int64)a1, v10);
      return v5;
    }
    v5 = 0xC000009A;
    if ( (unsigned int)dword_140021050 > 2 )
    {
      v6 = *a1;
      v7 = 3522;
      goto LABEL_4;
    }
  }
  else
  {
    v5 = 0xC0000102;
    if ( (unsigned int)dword_140021050 > 2 )
    {
      v6 = *a1;
      v7 = 3502;
LABEL_4:
      VmbusTraceErrorQueue((__int64)"OutRestoreCompletionPacket", v7, v6 + 1772, *(unsigned __int16 *)(v6 + 3216), v5);
    }
  }
  return v5;
}

// ==================== 0x140027de4: OutRestorePacket ====================
__int64 __fastcall OutRestorePacket(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 v3; // rbp
  unsigned int v7; // r15d
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // r9
  char v13; // cl
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // ebx
  bool v17; // zf
  PVOID v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, unsigned int *, _QWORD, char *, unsigned int); // r10
  unsigned int v20; // edi
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rdx
  void *v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // r14
  __int64 **v27; // rcx

  v3 = *(_QWORD *)a1;
  v7 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, v3);
  }
  if ( a3 < 0x10 )
  {
    v8 = -1073741566;
    if ( (unsigned int)dword_140021050 > 2 )
    {
      v9 = 3144;
LABEL_79:
      v12 = *(_QWORD *)a1;
      goto LABEL_80;
    }
    goto LABEL_81;
  }
  v10 = *a2;
  if ( *a2 >= 0x10 && a3 >= v10 )
  {
    v11 = a2[1];
    if ( a3 - v10 >= v11 )
    {
      v12 = *(_QWORD *)a1;
      if ( v11 > *(_DWORD *)(*(_QWORD *)a1 + 1736LL) )
      {
        v8 = -1073741566;
        if ( (unsigned int)dword_140021050 <= 2 )
          goto LABEL_81;
        v9 = 3163;
LABEL_80:
        VmbusTraceErrorQueue(
          (__int64)"OutRestorePacket",
          v9,
          v12 + 1772,
          *(unsigned __int16 *)(v12 + 3216),
          -1073741566);
        goto LABEL_81;
      }
      v13 = *((_BYTE *)a2 + 12);
      if ( (v13 & 0xFC) != 0 || v13 == 2 || (*((_BYTE *)a2 + 13) & 1) == 0 && v13 != 0 )
      {
        v8 = -1073741566;
        if ( (unsigned int)dword_140021050 <= 2 )
          goto LABEL_81;
        v9 = 3177;
        goto LABEL_80;
      }
      if ( v13 == 1 )
      {
        v8 = DvClaimHandleEntry((__int64 *)(a1 + 712), a2[2], a1);
        if ( v8 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_qDd(WPP_GLOBAL_Control->AttachedDevice, v14, v15, v3, a2[2], v8);
          }
          if ( v8 != -1073741670 )
            v8 = -1073741566;
          if ( (unsigned int)dword_140021050 > 2 )
            VmbusTraceErrorQueue(
              (__int64)"OutRestorePacket",
              3211,
              *(_QWORD *)a1 + 1772LL,
              *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
              v8);
          goto LABEL_62;
        }
        v7 = a2[2];
        *(_DWORD *)(a1 + 464) = *(_DWORD *)(a1 + 720);
      }
      v16 = *a2 + a2[1];
      v17 = *(_QWORD *)(v3 + 2096) == 0;
      *(_QWORD *)(v3 + 3056) = a2;
      if ( !v17 || *(_QWORD *)(v3 + 2120) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 18, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, v3);
        }
        v19 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, _QWORD, char *, unsigned int))(v3 + 2096);
        v20 = a3 - v16;
        if ( v19 != nullptr )
          v21 = v19(v3, *(_QWORD *)(v3 + 2104), a2, v16, (char *)a2 + v16, v20);
        else
          v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *, _QWORD, char *, unsigned int))(v3 + 2120))(
                  v3,
                  a2,
                  v16,
                  (char *)a2 + v16,
                  v20);
        v8 = v21;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, v3, v21);
        }
      }
      else
      {
        v18 = VmbPacketAllocate(v3);
        if ( v18 != nullptr )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 20, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, v3, v18);
          }
          OutSetRestorePacket(v3, v18);
          v8 = 0;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 21, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, v3);
          }
          v8 = -1073741670;
        }
      }
      v22 = *(_QWORD *)(v3 + 3048);
      *(_QWORD *)(v3 + 3048) = 0;
      *(_QWORD *)(v3 + 3056) = 0;
      if ( v8 < 0 )
      {
        if ( (unsigned int)dword_140021050 <= 2 )
          goto LABEL_62;
        v23 = 3302;
        goto LABEL_61;
      }
      if ( v22 != 0 )
      {
        v24 = (void *)(v22 + 240);
        *(_DWORD *)(v22 + 112) = *(_DWORD *)(v22 + 172);
        *(_QWORD *)(v22 + 104) = v22 + 240;
        *(_BYTE *)(v22 + 60) = *((_BYTE *)a2 + 13) & 1;
        if ( *((_BYTE *)a2 + 12) != 0 )
        {
          if ( *((_BYTE *)a2 + 12) == 1 )
          {
            DvUpdateHandleEntry(a1 + 712, v7, v22);
            *(_DWORD *)(v22 + 28) = v7;
            *(_DWORD *)(v22 + 24) = 3;
          }
          else if ( *((_BYTE *)a2 + 12) == 3 )
          {
            *(_DWORD *)(v22 + 116) = a2[1];
            memmove(v24, (char *)a2 + *a2, a2[1]);
            *(_BYTE *)(v22 + 62) |= 2u;
            v25 = (__int64 *)(v22 + 144);
            v26 = a1 + 1280;
            v27 = *(__int64 ***)(v26 + 8);
            if ( *v27 != (__int64 *)v26 )
              __fastfail(3u);
            *v25 = v26;
            *(_QWORD *)(v22 + 152) = v27;
            *v27 = v25;
            *(_QWORD *)(v26 + 8) = v25;
            *(_DWORD *)(v22 + 24) = 4;
          }
        }
        else
        {
          *(_QWORD *)(v22 + 48) = v24;
          *(_DWORD *)(v22 + 56) = a2[1];
          memmove(v24, (char *)a2 + *a2, a2[1]);
          if ( *(_BYTE *)(v3 + 3064) != 0 )
            *(_BYTE *)(v22 + 61) = 2;
          OutpEnqueuePacket(a1, v22 + 144);
          *(_DWORD *)(v22 + 24) = 2;
        }
      }
      else if ( (*((_BYTE *)a2 + 13) & 1) != 0 )
      {
        v8 = -1073741595;
        if ( (unsigned int)dword_140021050 > 2 )
        {
          v23 = 3315;
LABEL_61:
          VmbusTraceErrorQueue(
            (__int64)"OutRestorePacket",
            v23,
            *(_QWORD *)a1 + 1772LL,
            *(unsigned __int16 *)(*(_QWORD *)a1 + 3216LL),
            v8);
        }
LABEL_62:
        if ( v7 != 0 )
          DvFreeHandleEntry(a1 + 712, v7);
        goto LABEL_81;
      }
      v8 = 0;
      goto LABEL_81;
    }
  }
  v8 = -1073741566;
  if ( (unsigned int)dword_140021050 > 2 )
  {
    v9 = 3155;
    goto LABEL_79;
  }
LABEL_81:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 22, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, v3, v8);
  }
  return (unsigned int)v8;
}

// ==================== 0x140028334: OutSavePacket ====================
__int64 __fastcall OutSavePacket(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  _DWORD *Buffer; // rax
  _DWORD *v12; // rdx
  char v13; // al
  bool v14; // cl
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r8d
  const void *v18; // rdx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64, __int64, _QWORD, _QWORD, unsigned int *); // r10
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64, _QWORD, _DWORD, unsigned int *); // r11
  int v22; // eax
  void *v23; // rbx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64, void *, unsigned int, unsigned int *); // r10
  int v26; // eax
  unsigned int v28; // [rsp+68h] [rbp+10h] BYREF

  v28 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, a3);
  }
  v6 = *a2;
  if ( *(_BYTE *)(a3 + 61) != 0 && *(_QWORD *)(v6 + 2112) == 0 && *(_QWORD *)(v6 + 2088) == 0 )
  {
    v7 = -1073741808;
    if ( (unsigned int)dword_140021050 > 2 )
    {
      v8 = *(unsigned __int16 *)(v6 + 3216);
      v9 = v6 + 1772;
      v10 = 2753;
LABEL_10:
      VmbusTraceErrorQueue((__int64)"OutSavePacket", v10, v9, v8, v7);
      goto LABEL_55;
    }
    goto LABEL_55;
  }
  SaveStart(a1, 1953845075);
  Buffer = SaveGetBuffer(a1, 0x10u);
  v12 = Buffer;
  if ( Buffer != nullptr )
  {
    Buffer[2] = *(_DWORD *)(a3 + 28);
    v13 = *((_BYTE *)Buffer + 13);
    v14 = *(_BYTE *)(a3 + 60) != 0;
    *v12 = 16;
    *((_BYTE *)v12 + 13) = v13 & 0xFE | v14;
    switch ( *(_DWORD *)(a3 + 24) )
    {
      case 2:
        *((_BYTE *)v12 + 12) = 0;
        v15 = *(_DWORD *)(a3 + 56);
        break;
      case 3:
        *((_BYTE *)v12 + 12) = 1;
        goto LABEL_19;
      case 4:
        *((_BYTE *)v12 + 12) = 3;
        v15 = *(_DWORD *)(a3 + 116);
        break;
      default:
        goto LABEL_19;
    }
    v12[1] = v15;
  }
LABEL_19:
  v16 = *(_DWORD *)(a3 + 24);
  if ( v16 == 2 )
  {
    v17 = *(_DWORD *)(a3 + 56);
    v18 = *(const void **)(a3 + 48);
LABEL_23:
    SaveCopyRawBytes(a1, v18, v17);
    goto LABEL_24;
  }
  if ( v16 == 4 )
  {
    v17 = *(_DWORD *)(a3 + 116);
    v18 = *(const void **)(a3 + 104);
    goto LABEL_23;
  }
LABEL_24:
  if ( *(_QWORD *)(v6 + 2112) != 0 || *(_QWORD *)(v6 + 2088) != 0 )
  {
    v19 = OutPacketToVmbPacket(a3);
    if ( v21 != nullptr )
      v22 = v21(v6, *(_QWORD *)(v6 + 2104), v19, 0, 0, &v28);
    else
      v22 = v20(v6, v19, 0, 0, &v28);
    v7 = v22;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qdd(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, a3, v22, v28);
    }
    if ( v7 < 0 )
    {
      if ( v7 != -1073741789 )
      {
        if ( (unsigned int)dword_140021050 <= 2 )
          goto LABEL_55;
        v10 = 2867;
        v9 = *a2 + 1772;
        v8 = *(unsigned __int16 *)(*a2 + 3216);
        goto LABEL_10;
      }
      v23 = SaveGetBuffer(a1, v28);
      if ( v23 != nullptr )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, a3);
        }
        v24 = OutPacketToVmbPacket(a3);
        if ( v25 != nullptr )
          v26 = v25(v6, *(_QWORD *)(v6 + 2104), v24, v23, v28, &v28);
        else
          v26 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD, unsigned int *))(v6 + 2112))(
                  v6,
                  v24,
                  v23,
                  v28,
                  &v28);
        v7 = v26;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 13, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, a3, v26);
        }
        if ( v7 < 0 )
        {
          if ( v7 == -1073741789 )
            v7 = -1073741595;
          if ( (unsigned int)dword_140021050 > 2 )
          {
            v10 = 2920;
            v9 = *a2 + 1772;
            v8 = *(unsigned __int16 *)(*a2 + 3216);
            goto LABEL_10;
          }
LABEL_55:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, a3, v7);
          }
          return (unsigned int)v7;
        }
      }
    }
  }
  v7 = SaveCommit(a1);
  goto LABEL_55;
}

// ==================== 0x1400286f0: OutSaveQueue ====================
__int64 __fastcall OutSaveQueue(__int64 *a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 **v3; // rsi
  int v6; // eax
  unsigned int v7; // edi

  v2 = *(__int64 **)(a2 + 32);
  v3 = (__int64 **)(a1 + 34);
  if ( v2 == nullptr )
    v2 = *v3;
  while ( 1 )
  {
    if ( v2 == (__int64 *)v3 )
    {
      v7 = 0;
      goto LABEL_12;
    }
    v6 = *((_DWORD *)v2 + 4) == 1 ? OutSavePacket(a2, a1, (__int64)(v2 - 18)) : OutpSaveCompletionPacket(a2, v2);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v2 = (__int64 *)*v2;
  }
  if ( (unsigned int)dword_140021050 > 2 )
    VmbusTraceErrorQueue((__int64)"OutSaveQueue", 3031, *a1 + 1772, *(unsigned __int16 *)(*a1 + 3216), v6);
LABEL_12:
  *(_QWORD *)(a2 + 32) = v2;
  return v7;
}

// ==================== 0x1400287b0: OutSaveSentPackets ====================
__int64 __fastcall OutSaveSentPackets(__int64 *a1, __int64 a2)
{
  __int64 NextHandleEntry; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int i; // [rsp+40h] [rbp+8h] BYREF

  for ( i = *(_DWORD *)(a2 + 32); ; *(_DWORD *)(a2 + 32) = i )
  {
    NextHandleEntry = DvGetNextHandleEntry((__int64)(a1 + 89), &i);
    if ( NextHandleEntry == 0 )
      return 0;
    if ( *(_DWORD *)(NextHandleEntry + 24) == 3 )
    {
      v5 = OutSavePacket(a2, a1, NextHandleEntry);
      v6 = v5;
      if ( v5 < 0 )
        break;
    }
  }
  if ( (unsigned int)dword_140021050 > 2 )
    VmbusTraceErrorQueue((__int64)"OutSaveSentPackets", 3087, *a1 + 1772, *(unsigned __int16 *)(*a1 + 3216), v5);
  return v6;
}

// ==================== 0x14002885c: OutSetRestorePacket ====================
__int64 __fastcall OutSetRestorePacket(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 23, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, a2);
  }
  v4 = *a1;
  *(_BYTE *)(v4 + 3064) = (*(_BYTE *)(a2 + 62) & 4) != 0;
  *(_BYTE *)(a2 + 62) &= ~4u;
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 3056) + 4LL) > *(_DWORD *)(a2 + 172) )
  {
    if ( (unsigned int)dword_140021050 > 2 )
    {
      v5 = 3446;
LABEL_11:
      VmbusTraceErrorQueue(
        (__int64)"OutSetRestorePacket",
        v5,
        *a1 + 1772,
        *(unsigned __int16 *)(*a1 + 3216),
        -1073741811);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v4 + 3048) != 0 )
  {
    if ( (unsigned int)dword_140021050 > 2 )
    {
      v5 = 3454;
      goto LABEL_11;
    }
    return 3221225485LL;
  }
  *(_QWORD *)(v4 + 3048) = a2;
  return 0;
}

// ==================== 0x14002893c: OutpSaveCompletionPacket ====================
__int64 __fastcall OutpSaveCompletionPacket(__int64 a1, __int64 a2)
{
  _QWORD *Buffer; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_dd9ddf3f71d236179638b90304463b6a_Traceguids, a2);
  }
  SaveStart(a1, 1349469011);
  Buffer = SaveGetBuffer(a1, 8u);
  if ( Buffer != nullptr )
    *Buffer = *(_QWORD *)(a2 + 40);
  SaveCopyRawBytes(a1, *(const void **)(a2 + 48), *(_DWORD *)(a2 + 24));
  return SaveCommit(a1);
}

// ==================== 0x1400289e0: VmbFillChannelDump ====================
char VmbFillChannelDump()
{
  return 0;
}

// ==================== 0x1400289f0: VmbChannelPause ====================
void __fastcall VmbChannelPause(unsigned __int16 *a1)
{
  KmclpPauseChannel(a1, 1u);
}

// ==================== 0x140028a10: VmbChannelPurge ====================
void __fastcall VmbChannelPurge(unsigned __int16 *Context)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  signed __int32 v7; // edi
  signed int v8; // edi
  __int64 v9; // rcx
  int v10; // r9d
  __m128i v11; // xmm1
  int v12; // eax
  __m128i v13; // xmm0
  int v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-58h]
  __m128i v16; // [rsp+50h] [rbp-38h] BYREF
  __m128i v17; // [rsp+60h] [rbp-28h] BYREF
  __m128i v18; // [rsp+70h] [rbp-18h] BYREF

  KmclLockChannel((struct _FAST_MUTEX *)Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qdd(
      WPP_GLOBAL_Control->AttachedDevice,
      24,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      Context,
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551));
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
    VmbusTraceVerbRundownFnStart(
      (__int64)"VmbChannelPurge",
      708,
      (__int64)Context,
      (int *)Context + 443,
      Context[1608],
      *((_DWORD *)Context + 550),
      *((_DWORD *)Context + 551),
      *((_DWORD *)Context + 554),
      (__int64)&unk_14001C1E0);
  *((_BYTE *)Context + 2296) &= ~4u;
  v4 = *((_DWORD *)Context + 550);
  if ( v4 != 0 && (v5 = v4 - 1) != 0 && (v6 = v5 - 2) != 0 && v6 != 9 )
  {
    if ( *((_DWORD *)Context + 551) != 4 )
    {
      *((_DWORD *)Context + 551) = 3;
      v7 = _InterlockedIncrement((volatile signed __int32 *)Context + 808);
      v8 = (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 ? v7 % 0x18u : v7 % -24;
      v2 = v8;
      v9 = 3LL * v8;
      LOBYTE(Context[v9 + 1618]) = *((_BYTE *)Context + 2200);
      HIBYTE(Context[v9 + 1618]) = *((_BYTE *)Context + 2204);
      Context[v9 + 1619] = *((_DWORD *)Context + 554);
      Context[3 * v8 + 1620] = 724;
      if ( (unsigned int)dword_140021050 > 4 )
      {
        v10 = Context[1608];
        v11 = *((__m128i *)Context + 168);
        v15 = *((_DWORD *)Context + 554);
        v14 = *((_DWORD *)Context + 551);
        v12 = *((_DWORD *)Context + 550);
        v16 = *((__m128i *)Context + 169);
        v13 = *((__m128i *)Context + 170);
        v17 = v11;
        v18 = v13;
        VmbusTraceInfoChannelStateChange((__int64)&v18, (__int64)&v17, (__int64)&v16, v10, v12, v14, v15, 724);
      }
    }
    LOBYTE(v2) = 1;
    KmclpRundownChannelStateAndUnlock((struct _FAST_MUTEX *)Context, v2, v3);
  }
  else
  {
    KmclUnlockChannel((struct _FAST_MUTEX *)Context);
  }
  if ( (unsigned int)dword_140021050 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140021050, 4) != 0 )
  {
    if ( (unsigned int)Feature_1881863482__private_IsEnabledDeviceUsageNoInline() != 0 )
      VmbusTraceVerbRundownFnStop((__int64)"VmbChannelPurge", 730, (__int64)Context, (__int64)&unk_14001C1E0);
    else
      VmbusTraceVerbRundownFnStop_Unpatched(
        (__int64)"VmbChannelPurge",
        730,
        (__int64)(Context + 886),
        Context[1608],
        *((_DWORD *)Context + 550),
        *((_DWORD *)Context + 551),
        *((_DWORD *)Context + 554),
        (__int64)&unk_14001C1E0);
  }
}

// ==================== 0x140028cd0: VmbChannelStart ====================
void __fastcall VmbChannelStart(struct _FAST_MUTEX *Context)
{
  __int64 v2; // r8
  __int64 Count_low; // rdx

  KmclLockChannel(Context);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL_guid__guid_(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)Context + 1756,
      v2,
      (_DWORD)Context,
      Context[39].Contention,
      (__int64)(&Context[31].Contention + 1),
      (__int64)&Context[31].Event.Header.WaitListHead.Flink + 4);
  }
  Count_low = LOBYTE(Context[41].Count);
  if ( (Count_low & 6) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qLdd(
        WPP_GLOBAL_Control->AttachedDevice,
        (Count_low & 2) != 0,
        v2,
        Context,
        Context[39].Contention,
        (Count_low & 2) != 0,
        (Count_low & 4) != 0);
    }
    KmclUnlockChannel(Context);
  }
  else
  {
    KmclpStartChannelAndUnlock((__m128i *)Context, Count_low, v2);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 32, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, Context);
    }
  }
}

// ==================== 0x140028de0: VmbChannelGetStatistics ====================
void *__fastcall VmbChannelGetStatistics(__int64 a1, __int64 a2)
{
  *(_QWORD *)a2 = *(unsigned int *)(a1 + 456);
  *(_QWORD *)(a2 + 8) = *(unsigned int *)(a1 + 1328);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 1664);
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 1192);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 1184);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a1 + 472);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a1 + 480);
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(a1 + 488);
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a1 + 1344);
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 1352);
  *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 1672);
  *(_QWORD *)(a2 + 104) = *(_QWORD *)(a1 + 1336);
  *(_QWORD *)(a2 + 112) = (unsigned int)(*(_DWORD *)(a1 + 1312) - *(_DWORD *)(a1 + 1144));
  *(_OWORD *)(a2 + 120) = 0;
  *(_OWORD *)(a2 + 136) = 0;
  *(_OWORD *)(a2 + 152) = 0;
  *(_QWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 176) = 0;
  *(_QWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a1 + 460);
  *(_QWORD *)(a2 + 196) = 0;
  *(_DWORD *)(a2 + 204) = 0;
  return memset((void *)(a2 + 208), 0, 0x60u);
}

// ==================== 0x140028f94: WppCleanupKm ====================
void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 != nullptr )
      {
        if ( v0->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v0->Vpb = nullptr;
        }
        v0 = v0->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}

// ==================== 0x140029014: WppInitKm ====================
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

// ==================== 0x1400290a4: WppLoadTracingSupport ====================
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

// ==================== 0x1400291f0: WppTraceCallback ====================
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

// ==================== 0x1400294fc: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.DeferredContext != nullptr )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.Dpc.DeferredContext = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) = 0;
  return result;
}

// ==================== 0x140029554: wil_details_BuildFeatureStateCacheFromQueryResults ====================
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

// ==================== 0x1400295bc: wil_details_EvaluateFeatureDependencies ====================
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

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&Feature_3466216760__private_descriptor);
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
  for ( i = &Feature_3466216760__private_descriptor; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}

// ==================== 0x140029674: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x1400296ac: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x1400297c0: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &Feature_3466216760__private_descriptor; ; i = v3 + 7 )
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

// ==================== 0x140029820: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x14002983c: wil_details_RegisterFeatureUsageProvider ====================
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
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&Feature_3466216760__private_descriptor);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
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

// ==================== 0x1400298f0: wil_details_UpdateFeatureConfiguredStates ====================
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

  for ( i = &Feature_3466216760__private_descriptor; ; i = v4 + 7 )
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
      v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             v1,
             1,
             &v6,
             &v7,
             v5);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}

// ==================== 0x1400299a4: KmclpCreateInstanceName ====================
__int64 __fastcall KmclpCreateInstanceName(__int64 a1, struct _UNICODE_STRING *a2)
{
  NTSTATUS v4; // esi
  USHORT Length; // dx
  PWSTR Buffer; // rax
  unsigned __int64 v7; // rcx
  WCHAR *v8; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+40h] [rbp-10h] BYREF
  __int16 v12; // [rsp+70h] [rbp+20h] BYREF

  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  v12 = 0;
  GuidString = 0;
  KmclpGetInstanceNameLength(a1);
  if ( *(_BYTE *)(a1 + 1728) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, struct _UNICODE_STRING *, __int16 *, _QWORD))(a1 + 2528))(
      *(_QWORD *)(a1 + 2320),
      a2,
      &v12,
      0);
    RtlAppendUnicodeToString(a2, L":");
  }
  if ( *(_QWORD *)(a1 + 2192) != 0 )
  {
    RtlAppendUnicodeStringToString(a2, (PCUNICODE_STRING)(a1 + 2184));
    RtlAppendUnicodeToString(a2, L"-");
  }
  v4 = RtlStringFromGUID((const GUID *const)(a1 + 2704), &GuidString);
  if ( v4 >= 0 )
  {
    RtlAppendUnicodeStringToString(a2, &GuidString);
    if ( *(_WORD *)(a1 + 3216) != 0 )
    {
      Length = a2->Length;
      Buffer = a2->Buffer;
      v7 = (unsigned __int64)a2->Length >> 1;
      DestinationString.Length = 0;
      v8 = &Buffer[v7];
      LOWORD(Buffer) = a2->MaximumLength - Length;
      DestinationString.Buffer = v8;
      DestinationString.MaximumLength = (unsigned __int16)Buffer;
      RtlUnicodeStringPrintf(&DestinationString, L"-%04x");
      a2->Length += DestinationString.Length;
    }
    v4 = 0;
  }
  if ( GuidString.Buffer != nullptr )
    ExFreePoolWithTag(GuidString.Buffer, 0x636D6B56u);
  return (unsigned int)v4;
}

// ==================== 0x140029b00: KmclpStatsCallback ====================
__int64 __fastcall KmclpStatsCallback(int a1, __int64 a2, unsigned int a3)
{
  int v3; // ecx

  if ( a1 == 0 )
  {
    if ( a3 == 1 )
      KmclPerformanceCounterTimingCounters |= *(_DWORD *)a2 & 0x200000 | 0xFC00000LL;
    return 0;
  }
  v3 = a1 - 1;
  if ( a1 == 1 )
  {
    if ( a3 == 1 )
      KmclPerformanceCounterTimingCounters &= ~(*(_DWORD *)a2 & 0x200000 | 0xFC00000LL);
    return 0;
  }
  if ( (unsigned int)(v3 - 1) < 2 )
    return KmclpStatsRequest(a3, *(unsigned int *)(a2 + 16), *(_QWORD *)(a2 + 24));
  else
    return 3221225473LL;
}

// ==================== 0x140029b7c: SaveContinueSaving ====================
__int64 __fastcall SaveContinueSaving(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // r9d
  int v6; // eax
  _DWORD *Buffer; // rax
  int v8; // eax

  while ( 1 )
  {
    v4 = *(_DWORD *)(a1 + 20);
    if ( v4 == 7 )
      return 0;
    if ( v4 == 0 )
      break;
    switch ( v4 )
    {
      case 1:
        v5 = InSaveQueue(*(_BYTE **)(a1 + 48), a1);
        if ( v5 < 0 )
          goto LABEL_28;
        *(_DWORD *)(a1 + 20) = 4;
        goto LABEL_27;
      case 3:
        v5 = OutSaveQueue(*(__int64 **)(a1 + 48), a1);
        if ( v5 < 0 )
          goto LABEL_28;
        *(_DWORD *)(a1 + 20) = 5;
        goto LABEL_27;
      case 4:
        v5 = OutSaveSentPackets(*(__int64 **)(a1 + 48), a1);
        if ( v5 < 0 )
          goto LABEL_28;
        *(_DWORD *)(a1 + 20) = 3;
        goto LABEL_27;
      case 5:
        v5 = SaveWriteNextSubChannel(a1, a2);
        if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147483622 )
          goto LABEL_28;
        v6 = 6;
        if ( v5 != -2147483622 )
          v6 = 1;
        *(_DWORD *)(a1 + 20) = v6;
LABEL_27:
        *(_OWORD *)(a1 + 32) = 0;
        break;
      case 6:
        SaveStart(a1, 1684948307);
        v5 = SaveCommit(a1);
        if ( v5 < 0 )
          goto LABEL_28;
        *(_DWORD *)(a1 + 20) = 7;
        goto LABEL_27;
      default:
        break;
    }
  }
  SaveStart(a1, 1919243859);
  Buffer = SaveGetBuffer(a1, 8u);
  if ( Buffer != nullptr )
    *Buffer = 2;
  v5 = SaveCommit(a1);
  if ( v5 >= 0 )
  {
    v8 = 1;
    if ( *(_DWORD *)(a2 + 2200) == 11 )
      v8 = 6;
    *(_DWORD *)(a1 + 20) = v8;
    goto LABEL_27;
  }
LABEL_28:
  if ( v5 == -1073741789 && *(_DWORD *)(a1 + 16) != 0 )
    return (unsigned int)-2147483643;
  return (unsigned int)v5;
}

// ==================== 0x140029d40: VmbChannelRestoreFromBuffer ====================
__int64 __fastcall VmbChannelRestoreFromBuffer(__int64 a1, _DWORD *a2, unsigned int a3)
{
  int v6; // eax
  int SubChannel; // ebx
  __int64 v8; // rcx
  __int64 *v9; // rsi
  unsigned __int64 v10; // r8
  unsigned int *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int Version; // eax
  __int64 v15; // rcx
  __int64 *v17; // [rsp+50h] [rbp+8h] BYREF

  KmclLockChannel((struct _FAST_MUTEX *)a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qdd(
      WPP_GLOBAL_Control->AttachedDevice,
      10,
      &WPP_74c40c40472c3852eed534411c352eab_Traceguids,
      a1,
      *(_DWORD *)(a1 + 2200),
      (*(_BYTE *)(a1 + 2296) & 4) != 0);
  }
  if ( (*(_BYTE *)(a1 + 2296) & 4) != 0 )
    goto LABEL_12;
  v6 = *(_DWORD *)(a1 + 2200);
  if ( v6 == 3 || v6 == 4 && InIsQueuePurged(a1) && OutIsQueuePurged(v8) )
  {
    *(_BYTE *)(a1 + 2296) |= 4u;
    *(_DWORD *)(a1 + 3068) = 0;
    *(_QWORD *)(a1 + 3040) = a1;
LABEL_12:
    v9 = *(__int64 **)(a1 + 3040);
    v17 = v9;
    while ( 1 )
    {
      if ( a3 == 0 )
      {
        SubChannel = -1073741802;
        goto LABEL_38;
      }
      if ( a3 < 0x10 )
      {
        SubChannel = -1073741306;
        goto LABEL_38;
      }
      v10 = (unsigned int)a2[1];
      v11 = a2 + 4;
      if ( (unsigned __int64)a3 - 16 < v10 )
      {
        SubChannel = -1073741789;
        goto LABEL_38;
      }
      v12 = (unsigned int)a2[2];
      if ( *(_DWORD *)(a1 + 3068) != (_DWORD)v12 )
        goto LABEL_34;
      v13 = *a2;
      if ( *a2 == 1349469011 )
      {
        Version = OutRestoreCompletionPacket(v9, v11, v10);
      }
      else
      {
        switch ( v13 )
        {
          case 1349800787:
            if ( *(_DWORD *)(a1 + 2200) != 4 )
              goto LABEL_8;
            Version = InRestorePacket(v9, (__int64)v11, v10);
            break;
          case 1651856211:
            SubChannel = RestoreFindSubChannel(a1, v11, v10, &v17);
            if ( SubChannel < 0 )
              goto LABEL_38;
            v9 = v17;
            *(_QWORD *)(a1 + 3040) = v17;
            goto LABEL_32;
          case 1684948307:
            *(_BYTE *)(a1 + 2296) &= ~4u;
            SubChannel = 0;
            goto LABEL_38;
          case 1919243859:
            if ( (_DWORD)v12 != 0 )
            {
LABEL_34:
              SubChannel = -1073741566;
              goto LABEL_38;
            }
            Version = RestoreReadVersion(v12, v11, v10);
            break;
          case 1953845075:
            Version = OutRestorePacket((__int64)v9, v11, v10);
            break;
          default:
            goto LABEL_34;
        }
      }
      SubChannel = Version;
      if ( Version < 0 )
        goto LABEL_38;
LABEL_32:
      v15 = (unsigned int)a2[1];
      a3 += -16 - v15;
      a2 = (_DWORD *)((char *)a2 + v15 + 16);
      ++*(_DWORD *)(a1 + 3068);
    }
  }
LABEL_8:
  SubChannel = -1073741436;
LABEL_38:
  KmclUnlockChannel((struct _FAST_MUTEX *)a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_74c40c40472c3852eed534411c352eab_Traceguids, a1, SubChannel);
  }
  return (unsigned int)SubChannel;
}

// ==================== 0x140029f80: VmbChannelSaveBegin ====================
__int64 __fastcall VmbChannelSaveBegin(__int64 a1)
{
  char v2; // dl
  int v3; // r8d
  unsigned int v4; // edi

  KmclLockChannel((struct _FAST_MUTEX *)a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qdd(
      WPP_GLOBAL_Control->AttachedDevice,
      12,
      &WPP_74c40c40472c3852eed534411c352eab_Traceguids,
      a1,
      *(_DWORD *)(a1 + 2200),
      *(_DWORD *)(a1 + 2204));
  }
  v2 = *(_BYTE *)(a1 + 2296);
  if ( (v2 & 6) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdd(
        WPP_GLOBAL_Control->AttachedDevice,
        13,
        &WPP_74c40c40472c3852eed534411c352eab_Traceguids,
        a1,
        (v2 & 2) != 0,
        (v2 & 4) != 0);
    }
    goto LABEL_18;
  }
  v3 = *(_DWORD *)(a1 + 2200);
  if ( (unsigned int)(v3 - 3) > 1 && (v3 != 11 || *(_DWORD *)(a1 + 2204) != 3) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qdd(
        WPP_GLOBAL_Control->AttachedDevice,
        14,
        &WPP_74c40c40472c3852eed534411c352eab_Traceguids,
        a1,
        v3,
        *(_DWORD *)(a1 + 2204));
    }
LABEL_18:
    v4 = 0xC0000184;
    goto LABEL_19;
  }
  v4 = 0;
  *(_OWORD *)(a1 + 3040) = 0;
  *(_OWORD *)(a1 + 3056) = 0;
  *(_OWORD *)(a1 + 3072) = 0;
  *(_QWORD *)(a1 + 3048) = 0;
  *(_DWORD *)(a1 + 3056) = 0;
  *(_QWORD *)(a1 + 3088) = a1;
  *(_BYTE *)(a1 + 2296) |= 2u;
LABEL_19:
  KmclUnlockChannel((struct _FAST_MUTEX *)a1);
  return v4;
}

// ==================== 0x14002a110: VmbChannelSaveContinue ====================
__int64 __fastcall VmbChannelSaveContinue(__int64 a1, __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v9; // esi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_74c40c40472c3852eed534411c352eab_Traceguids, a1);
  }
  KmclLockChannel((struct _FAST_MUTEX *)a1);
  if ( (*(_BYTE *)(a1 + 2296) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 3052) = 0;
    *(_DWORD *)(a1 + 3056) = 0;
    *(_QWORD *)(a1 + 3040) = a2;
    *(_DWORD *)(a1 + 3048) = a3;
    v9 = SaveContinueSaving(a1 + 3040, a1);
    *a4 = *(_DWORD *)(a1 + 3056);
    *a5 = *(_DWORD *)(a1 + 3052) - *(_DWORD *)(a1 + 3056);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_74c40c40472c3852eed534411c352eab_Traceguids, a1);
    }
    v9 = 0xC0000184;
  }
  KmclUnlockChannel((struct _FAST_MUTEX *)a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 17, &WPP_74c40c40472c3852eed534411c352eab_Traceguids, a1, v9);
  }
  return v9;
}

// ==================== 0x14002a250: VmbChannelSaveEnd ====================
void __fastcall VmbChannelSaveEnd(__int64 a1)
{
  KmclLockChannel((struct _FAST_MUTEX *)a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 18, &WPP_74c40c40472c3852eed534411c352eab_Traceguids, a1);
  }
  *(_BYTE *)(a1 + 2296) &= ~2u;
  *(_OWORD *)(a1 + 3040) = 0;
  *(_OWORD *)(a1 + 3056) = 0;
  *(_OWORD *)(a1 + 3072) = 0;
  *(_QWORD *)(a1 + 3088) = 0;
  KmclUnlockChannel((struct _FAST_MUTEX *)a1);
}

// ==================== 0x14002a2d4: KmclpServerOfferChannel ====================
__int64 __fastcall KmclpServerOfferChannel(__int64 BugCheckParameter2)
{
  void *v2; // rcx
  int v3; // ebx
  void *v5; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __int64 v9; // rax
  __int16 v10; // ax
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // rdx
  signed __int32 v19; // ebx
  signed int v20; // ebx
  __int64 v21; // rcx
  int v22; // r9d
  __m128i v23; // xmm1
  int v24; // eax
  __m128i v25; // xmm0
  ULONG OpenOptions; // [rsp+30h] [rbp-D8h]
  int v27; // [rsp+38h] [rbp-D0h]
  void *FileHandle; // [rsp+78h] [rbp-90h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+80h] [rbp-88h] BYREF
  __int64 FsInformation; // [rsp+90h] [rbp-78h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  PVOID Object[2]; // [rsp+C8h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v34; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v35; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v36[12]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v37[8]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v38; // [rsp+208h] [rbp+100h] BYREF

  wcscpy((wchar_t *)v37, L"\\DosDevices\\VMBus\\offer\\");
  Destination.Buffer = (PWSTR)&v38;
  *(_QWORD *)&Destination.Length = 8257536;
  FsInformation = 0;
  FileHandle = nullptr;
  IoStatusBlock = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(v36, 0, sizeof(v36));
  v2 = *(void **)(BugCheckParameter2 + 1952);
  *(__m128i *)(BugCheckParameter2 + 2688) = *(__m128i *)(BugCheckParameter2 + 1756);
  *(__m128i *)(BugCheckParameter2 + 2704) = *(__m128i *)(BugCheckParameter2 + 1772);
  if ( v2 != nullptr )
  {
    if ( ObIsKernelHandle(v2) == 0 )
      goto LABEL_3;
    v3 = ZwQueryVolumeInformationFile(
           *(HANDLE *)(BugCheckParameter2 + 1952),
           &IoStatusBlock,
           &FsInformation,
           8u,
           FileFsDeviceInformation);
    if ( v3 < 0 )
      goto LABEL_4;
    if ( (_DWORD)FsInformation != 62 )
    {
LABEL_3:
      v3 = -1073741811;
      goto LABEL_4;
    }
    RtlAppendUnicodeToString(&Destination, L"offer");
    ObjectAttributes.RootDirectory = *(HANDLE *)(BugCheckParameter2 + 1952);
  }
  else
  {
    RtlUnicodeStringPrintf(
      &Destination,
      L"%s{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
      v37,
      *(unsigned int *)(BugCheckParameter2 + 1808),
      *(unsigned __int16 *)(BugCheckParameter2 + 1812),
      *(unsigned __int16 *)(BugCheckParameter2 + 1814),
      *(unsigned __int8 *)(BugCheckParameter2 + 1816),
      *(unsigned __int8 *)(BugCheckParameter2 + 1817),
      *(unsigned __int8 *)(BugCheckParameter2 + 1818),
      *(unsigned __int8 *)(BugCheckParameter2 + 1819),
      *(unsigned __int8 *)(BugCheckParameter2 + 1820),
      *(unsigned __int8 *)(BugCheckParameter2 + 1821),
      *(unsigned __int8 *)(BugCheckParameter2 + 1822),
      *(unsigned __int8 *)(BugCheckParameter2 + 1823));
    ObjectAttributes.RootDirectory = nullptr;
  }
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &Destination;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v3 = ZwOpenFile(&FileHandle, 0x1F01FFu, &ObjectAttributes, &IoStatusBlock, 0, 0x40u);
  if ( v3 < 0 )
    goto LABEL_4;
  Object[0] = nullptr;
  ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, nullptr);
  v5 = FileHandle;
  *(PVOID *)(BugCheckParameter2 + 2680) = Object[0];
  ZwClose(v5);
  RelatedDeviceObject = IoGetRelatedDeviceObject(*(PFILE_OBJECT *)(BugCheckParameter2 + 2680));
  *(_QWORD *)(BugCheckParameter2 + 2672) = RelatedDeviceObject;
  ObfReferenceObject(RelatedDeviceObject);
  v7 = *(__m128i *)(BugCheckParameter2 + 1756);
  v36[2].m128i_i16[5] = *(_WORD *)(BugCheckParameter2 + 1802);
  v8 = *(__m128i *)(BugCheckParameter2 + 1772);
  v36[2].m128i_i16[6] = *(_WORD *)(BugCheckParameter2 + 1804);
  v36[3].m128i_i8[0] = *(_BYTE *)(BugCheckParameter2 + 1987);
  v9 = *(unsigned __int16 *)(BugCheckParameter2 + 1800);
  v36[0] = v7;
  v36[1] = v8;
  if ( (_WORD)v9 != 0 )
  {
    v36[2].m128i_i64[0] = v9;
    v10 = v36[2].m128i_i16[4] | 0x400;
    v36[2].m128i_i16[4] |= 0x400u;
  }
  else
  {
    v10 = v36[2].m128i_i16[4];
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1795) != 0 )
  {
    v10 |= 0x10u;
    v36[2].m128i_i16[4] = v10;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1793) != 0 )
  {
    v10 |= 0x100u;
    v36[2].m128i_i16[4] = v10;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1794) != 0 )
  {
    v10 |= 1u;
    v36[2].m128i_i16[4] = v10;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1796) != 0 )
  {
    v10 |= 0x1000u;
    v36[2].m128i_i16[4] = v10;
  }
  if ( *(_BYTE *)(BugCheckParameter2 + 1797) != 0 )
    v36[2].m128i_i16[4] = v10 | 0x2000;
  if ( *(_BYTE *)(BugCheckParameter2 + 3104) != 0 )
    v36[2].m128i_i16[7] = *(_WORD *)(BugCheckParameter2 + 3216);
  v11 = *(__m128i *)(BugCheckParameter2 + 1840);
  *(__m128i *)((char *)&v36[3] + 8) = *(__m128i *)(BugCheckParameter2 + 1824);
  v12 = *(__m128i *)(BugCheckParameter2 + 1856);
  *(__m128i *)((char *)&v36[4] + 8) = v11;
  v13 = *(__m128i *)(BugCheckParameter2 + 1872);
  *(__m128i *)((char *)&v36[5] + 8) = v12;
  v14 = *(__m128i *)(BugCheckParameter2 + 1888);
  *(__m128i *)((char *)&v36[6] + 8) = v13;
  v15 = *(__m128i *)(BugCheckParameter2 + 1904);
  *(__m128i *)((char *)&v36[7] + 8) = v14;
  v16 = *(__m128i *)(BugCheckParameter2 + 1920);
  *(__m128i *)((char *)&v36[8] + 8) = v15;
  v15.m128i_i64[0] = *(_QWORD *)(BugCheckParameter2 + 1936);
  *(__m128i *)((char *)&v36[9] + 8) = v16;
  v36[10].m128i_i64[1] = v15.m128i_i64[0];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      64,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2);
  }
  v3 = KmclpSynchronousIoControl(BugCheckParameter2, 0x3EC01Cu, v36, 0xC0u, nullptr, 0);
  if ( v3 < 0 )
    goto LABEL_4;
  v3 = VmbusSendInterfaceQuery(BugCheckParameter2);
  if ( v3 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_4;
    }
    v18 = 65;
    goto LABEL_40;
  }
  v3 = KmclpInitializeVmbusConnection(BugCheckParameter2);
  if ( v3 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_4;
    }
    v18 = 66;
LABEL_40:
    WPP_SF_qd(v17->AttachedDevice, v18, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, BugCheckParameter2, v3);
    goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      67,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2);
  }
  *(_DWORD *)(BugCheckParameter2 + 2200) = 3;
  v19 = _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 3232));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v20 = v19 % 0x18u;
  else
    v20 = v19 % -24;
  v21 = 3LL * v20;
  *(_BYTE *)(BugCheckParameter2 + 2 * v21 + 3236) = *(_BYTE *)(BugCheckParameter2 + 2200);
  *(_BYTE *)(BugCheckParameter2 + 2 * v21 + 3237) = *(_BYTE *)(BugCheckParameter2 + 2204);
  *(_WORD *)(BugCheckParameter2 + 2 * v21 + 3238) = *(_DWORD *)(BugCheckParameter2 + 2216);
  *(_WORD *)(BugCheckParameter2 + 6LL * v20 + 3240) = 2610;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v22 = *(unsigned __int16 *)(BugCheckParameter2 + 3216);
    v23 = *(__m128i *)(BugCheckParameter2 + 2688);
    v27 = *(_DWORD *)(BugCheckParameter2 + 2216);
    OpenOptions = *(_DWORD *)(BugCheckParameter2 + 2204);
    v24 = *(_DWORD *)(BugCheckParameter2 + 2200);
    *(__m128i *)Object = *(__m128i *)(BugCheckParameter2 + 2704);
    v25 = *(__m128i *)(BugCheckParameter2 + 2720);
    v34 = v23;
    v35 = v25;
    VmbusTraceInfoChannelStateChange((__int64)&v35, (__int64)&v34, (__int64)Object, v22, v24, OpenOptions, v27, 2610);
  }
  v3 = KmclpServerOpenChannel(BugCheckParameter2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(
      WPP_GLOBAL_Control->AttachedDevice,
      68,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2,
      v3);
  }
  if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741661 )
  {
    v3 = 0;
    goto LABEL_5;
  }
LABEL_4:
  KmclpDisableClosedChannel(BugCheckParameter2);
LABEL_5:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(
      WPP_GLOBAL_Control->AttachedDevice,
      69,
      &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids,
      BugCheckParameter2,
      v3);
  }
  return (unsigned int)v3;
}

// ==================== 0x14002a9e4: KmclpServerOpenChannel ====================
__int64 __fastcall KmclpServerOpenChannel(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  PMDL v8; // rcx
  ULONG ByteCount; // ebx
  int v10; // esi
  ULONG v11; // ebx
  unsigned int v12; // ebx
  PVOID MappedSystemVa; // r10
  bool v14; // zf
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  signed __int32 v18; // ebx
  signed int v19; // ebx
  __int64 v20; // rcx
  int v21; // r9d
  __m128i v22; // xmm1
  int v23; // eax
  __m128i v24; // xmm0
  int Priority; // [rsp+28h] [rbp-61h]
  int v27; // [rsp+30h] [rbp-59h]
  PMDL MemoryDescriptorList[2]; // [rsp+40h] [rbp-49h] BYREF
  __m128i v29; // [rsp+50h] [rbp-39h] BYREF
  __m128i v30; // [rsp+60h] [rbp-29h] BYREF
  __m128i v31; // [rsp+70h] [rbp-19h] BYREF
  __int64 v32; // [rsp+80h] [rbp-9h] BYREF
  int v33; // [rsp+88h] [rbp-1h]
  struct _GROUP_AFFINITY Affinity; // [rsp+90h] [rbp+7h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+A0h] [rbp+17h] BYREF

  MemoryDescriptorList[0] = nullptr;
  v3 = 0;
  v32 = 0;
  v33 = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, 82, a3, a1, *(_DWORD *)(a1 + 2200));
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 2352))(*(_QWORD *)(a1 + 2320), &v32);
  v6 = v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 83, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1, v5);
  }
  if ( v6 < 0 )
    goto LABEL_68;
  v7 = (unsigned int)v32;
  *(_WORD *)(a1 + 3208) = v33;
  v3 = 1;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, PMDL *))(a1 + 2416))(
         *(_QWORD *)(a1 + 2320),
         v7,
         2,
         MemoryDescriptorList);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 84, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1, v6);
  }
  if ( v6 < 0 )
    goto LABEL_68;
  v8 = MemoryDescriptorList[0];
  *(_DWORD *)(a1 + 3032) = v32;
  if ( v8->ByteOffset != 0
    || ((ByteCount = v8->ByteCount) & 0xFFF) != 0
    || (v10 = HIDWORD(v32), v11 = ByteCount >> 12, HIDWORD(v32) >= v11)
    || (v12 = v11 - HIDWORD(v32), HIDWORD(v32) < 2)
    || v12 < 2 )
  {
    v6 = -1073741811;
    goto LABEL_68;
  }
  if ( (v8->MdlFlags & 5) != 0 )
    MappedSystemVa = v8->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
  *(_QWORD *)(a1 + 2656) = MappedSystemVa;
  if ( MappedSystemVa == nullptr )
  {
    v6 = -1073741670;
    goto LABEL_68;
  }
  v14 = *(_BYTE *)(a1 + 1729) == 0;
  *(_DWORD *)(a1 + 2664) = v10;
  *(_DWORD *)(a1 + 2668) = v12;
  if ( v14 )
  {
    v6 = PkInitializeRingBuffer(
           (char *)(a1 + 64),
           (__int64)MappedSystemVa,
           (__int64)MappedSystemVa + 4096,
           v10 - 1,
           (__int64)MappedSystemVa + (unsigned int)(v10 << 12),
           (__int64)MappedSystemVa + (unsigned int)(v10 << 12) + 4096,
           v12 - 1);
    if ( v6 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v16 = 85;
LABEL_31:
        WPP_SF_qd(v15->AttachedDevice, v16, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1, v6);
        goto LABEL_68;
      }
      goto LABEL_68;
    }
    PkSetInterruptMaskSkipCount(a1 + 64, a1 + 488);
  }
  ExAcquirePushLockExclusiveEx(a1 + 2760, 0);
  *(_BYTE *)(a1 + 2758) = 1;
  ExReleasePushLockExclusiveEx(a1 + 2760, 0);
  if ( *(_BYTE *)(a1 + 1729) == 0 )
  {
    KeQueryNodeActiveAffinity(v33, &Affinity, nullptr);
    if ( Affinity.Mask != 0 )
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v6 = InOpenChannel((_QWORD *)a1);
    if ( v6 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v16 = 86;
        goto LABEL_31;
      }
LABEL_68:
      KmclpTeardownOpenChannelState(a1);
      if ( v3 == 0 )
        goto LABEL_77;
      goto LABEL_69;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 87, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1);
  }
  if ( *(_BYTE *)(a1 + 2024) != 0 )
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 2048))(a1, *(_QWORD *)(a1 + 2040));
  else
    v17 = (*(__int64 (__fastcall **)(__int64))(a1 + 2040))(a1);
  v6 = v17;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 88, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1, v17);
  }
  if ( v6 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v16 = 89;
      goto LABEL_31;
    }
    goto LABEL_68;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 90, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1, v6);
  }
  *(_DWORD *)(a1 + 2200) = 4;
  v18 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 3232));
  if ( (unsigned int)Feature_3466216760__private_IsEnabledDeviceUsageNoInline() != 0 )
    v19 = v18 % 0x18u;
  else
    v19 = v18 % -24;
  v20 = 3LL * v19;
  *(_BYTE *)(a1 + 2 * v20 + 3236) = *(_BYTE *)(a1 + 2200);
  *(_BYTE *)(a1 + 2 * v20 + 3237) = *(_BYTE *)(a1 + 2204);
  *(_WORD *)(a1 + 2 * v20 + 3238) = *(_DWORD *)(a1 + 2216);
  *(_WORD *)(a1 + 6LL * v19 + 3240) = 3147;
  if ( (unsigned int)dword_140021050 > 4 )
  {
    v21 = *(unsigned __int16 *)(a1 + 3216);
    v22 = *(__m128i *)(a1 + 2688);
    v27 = *(_DWORD *)(a1 + 2216);
    Priority = *(_DWORD *)(a1 + 2204);
    v23 = *(_DWORD *)(a1 + 2200);
    v29 = *(__m128i *)(a1 + 2704);
    v24 = *(__m128i *)(a1 + 2720);
    v30 = v22;
    v31 = v24;
    VmbusTraceInfoChannelStateChange((__int64)&v31, (__int64)&v30, (__int64)&v29, v21, v23, Priority, v27, 3147);
  }
  *(_BYTE *)(a1 + 2296) |= 0x10u;
  v6 = 0;
LABEL_69:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 91, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 2360))(*(_QWORD *)(a1 + 2320), (unsigned int)v6);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 92, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1);
  }
LABEL_77:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 93, &WPP_5067b2b2178c3daaea84f3db2edcb63c_Traceguids, a1, v6);
  }
  return (unsigned int)v6;
}

// ==================== 0x14002b030: VmbChannelInitSuppressQueueManagement ====================
__int64 __fastcall VmbChannelInitSuppressQueueManagement(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 2200);
  if ( v2 != 0 && v2 != 12 )
    return 3221225711LL;
  *(_BYTE *)(a1 + 1729) = 1;
  *(_QWORD *)(a1 + 2128) = a2;
  return 0;
}

// ==================== 0x14002b060: KmclpStatsRequest ====================
__int64 __fastcall KmclpStatsRequest(int a1, int a2, struct _PCW_BUFFER *a3)
{
  int v4; // edi
  __int64 *v7; // r14
  __int64 v8; // rbx
  ULONG v9; // r8d
  NTSTATUS v10; // eax
  ULONG v11; // r9d
  struct _PCW_DATA *Data; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int128 v17; // [rsp+48h] [rbp-39h] BYREF
  __int128 *v18; // [rsp+58h] [rbp-29h]
  int v19; // [rsp+60h] [rbp-21h]
  struct _PCW_DATA v20; // [rsp+68h] [rbp-19h] BYREF
  __int128 v21; // [rsp+78h] [rbp-9h] BYREF
  __int128 *v22; // [rsp+88h] [rbp+7h]
  __int128 v23; // [rsp+90h] [rbp+Fh] BYREF
  __int128 *v24; // [rsp+A0h] [rbp+1Fh]

  v4 = 0;
  ExAcquireFastMutex(&KmclChannelListLock);
  v7 = (__int64 *)KmclChannelList;
  while ( v7 != &KmclChannelList )
  {
    v8 = (__int64)(v7 - 268);
    v7 = (__int64 *)*v7;
    ExAcquireFastMutex(&KmclPerformanceCounterLock);
    if ( (unsigned int)(a2 - 1) <= 0xFFFFFFFD && a2 != *(_DWORD *)(v8 + 2176)
      || *(_QWORD *)(v8 + 2328) == 0
      || *(_QWORD *)(v8 + 2168) == 0 )
    {
      goto LABEL_24;
    }
    if ( *(_WORD *)(v8 + 2160) == 0 )
      KmclpCreateInstanceName(v8, (struct _UNICODE_STRING *)(v8 + 2160));
    if ( a1 == 1 )
    {
      v9 = *(_DWORD *)(v8 + 2176);
      *(_QWORD *)(v8 + 1360) = *(_QWORD *)(v8 + 1384) - *(_QWORD *)(v8 + 1168);
      v10 = KmclPcAddChannel(
              a3,
              (const UNICODE_STRING *)(v8 + 2160),
              v9,
              (const void *)(v8 + 1664),
              v8 + 456,
              v8 + 1328,
              v8 + 1176,
              v8 + 1720);
    }
    else
    {
      if ( a1 == 2 )
      {
        if ( *(_BYTE *)(v8 + 1792) == 0 )
          goto LABEL_23;
        v20.Size = 32;
        v20.Data = (const void *)(v8 + 1688);
        v11 = 1;
        Data = &v20;
      }
      else
      {
        if ( a1 != 3 )
          goto LABEL_23;
        v22 = nullptr;
        v24 = nullptr;
        v21 = 0;
        v23 = 0;
        ExAcquirePushLockSharedEx(v8 + 2760, 0);
        if ( *(_BYTE *)(v8 + 2758) != 0 )
        {
          v13 = *(_QWORD *)(v8 + 2656);
          if ( *(_BYTE *)(v8 + 1728) != 0 )
          {
            v14 = v13 + (unsigned int)(*(_DWORD *)(v8 + 2664) << 12);
          }
          else
          {
            v14 = *(_QWORD *)(v8 + 2656);
            v13 = v14 + (unsigned int)(*(_DWORD *)(v8 + 2668) << 12);
          }
          LODWORD(v17) = *(_DWORD *)(v8 + 2664) << 12;
          *(_QWORD *)((char *)&v17 + 4) = *(_QWORD *)v13;
          HIDWORD(v17) = *(_DWORD *)(v13 + 8);
          LODWORD(v18) = *(_DWORD *)(v13 + 12);
          v15 = v17;
          HIDWORD(v18) = *(_DWORD *)(v13 + 64);
          LODWORD(v17) = *(_DWORD *)(v8 + 2668) << 12;
          v21 = v15;
          v22 = v18;
          *(_QWORD *)((char *)&v17 + 4) = *(_QWORD *)v14;
          HIDWORD(v17) = *(_DWORD *)(v14 + 8);
          LODWORD(v18) = *(_DWORD *)(v14 + 12);
          HIDWORD(v18) = *(_DWORD *)(v14 + 64);
          v23 = v17;
          v24 = v18;
        }
        ExReleasePushLockSharedEx(v8 + 2760, 0);
        *(_QWORD *)&v17 = &v21;
        v18 = &v23;
        Data = (struct _PCW_DATA *)&v17;
        DWORD2(v17) = 24;
        v19 = 24;
        v11 = 2;
      }
      v10 = PcwAddInstance(a3, (PCUNICODE_STRING)(v8 + 2160), *(_DWORD *)(v8 + 2176), v11, Data);
    }
    v4 = v10;
LABEL_23:
    if ( v4 < 0 )
    {
      v4 = -1073741823;
      break;
    }
LABEL_24:
    ExReleaseFastMutex(&KmclPerformanceCounterLock);
  }
  ExReleaseFastMutex(&KmclChannelListLock);
  return (unsigned int)v4;
}

// ==================== 0x14002e010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

// ==================== 0x14002e080: DllInitialize ====================
__int64 __fastcall DllInitialize(const void **SourceString)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rtt
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-148h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF

  wil_InitializeFeatureStaging();
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VMBKmclDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
    ExDefaultMdlProtection = 0x40000000;
  }
  KmclChannelListLock.Count = 1;
  KmclChannelListLock.Owner = nullptr;
  KmclChannelListLock.Contention = 0;
  KeInitializeEvent(&KmclChannelListLock.Event, SynchronizationEvent, 0);
  KmclProfilerListLock.Count = 1;
  qword_140021268 = (__int64)&KmclChannelList;
  KmclChannelList = (__int64)&KmclChannelList;
  KmclProfilerListLock.Owner = nullptr;
  KmclProfilerListLock.Contention = 0;
  KeInitializeEvent(&KmclProfilerListLock.Event, SynchronizationEvent, 0);
  PerformanceFrequency.QuadPart = 0;
  qword_1400212D8 = (__int64)&KmclProfilerList;
  KmclProfilerList = (__int64)&KmclProfilerList;
  KmclPerformanceCounterLock.Count = 1;
  KmclPerformanceCounterLock.Owner = nullptr;
  KmclPerformanceCounterLock.Contention = 0;
  KeInitializeEvent(&KmclPerformanceCounterLock.Event, SynchronizationEvent, 0);
  KeQueryPerformanceCounter(&PerformanceFrequency);
  KmclPerformanceCounterFrequency = PerformanceFrequency.QuadPart;
  InitializeTelemetryAssertsKM(SourceString);
  if ( WPP_MAIN_CB.DeviceExtension == nullptr )
  {
    v4 = 0x989680 / KeQueryTimeIncrement();
    v5 = KmclCalibrateTsc();
    v2 = v5 % v4;
    WPP_MAIN_CB.DeviceExtension = (PVOID)(v5 / v4);
  }
  McGenEventRegister_EtwRegister(v3, v2);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140021050);
  KmclRegistryPath.Buffer = (PWSTR)ExAllocatePool2(256, *(unsigned __int16 *)SourceString, 1668115286);
  if ( KmclRegistryPath.Buffer != nullptr )
  {
    KmclRegistryPath.MaximumLength = *(_WORD *)SourceString;
    RtlCopyUnicodeString(&KmclRegistryPath, (PCUNICODE_STRING)SourceString);
    return 0;
  }
  else
  {
    wil_UninitializeFeatureStaging();
    return 3221225626LL;
  }
}

// ==================== 0x14002e2d8: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  return -1073741823;
}

// ==================== 0x14002e2e8: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) != 0 )
    return 0;
  LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &Feature_3466216760__private_descriptor; ; i = v2 + 56 )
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
                           &WPP_MAIN_CB.Dpc.DeferredContext) != 0 )
        WPP_MAIN_CB.Dpc.DeferredContext = nullptr;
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

// ==================== 0x14002e3ac: wil_details_PopulateInitialConfiguredFeatureStates ====================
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

  v0 = &Feature_3466216760__private_descriptor;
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
      v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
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

