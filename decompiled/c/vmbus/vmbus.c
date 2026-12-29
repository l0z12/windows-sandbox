// Binary: vmbus.sys
// Group:  vmbus.c
// Functions: 480

// ==================== 0x140001120: BusChSendInterrupt ====================
char __fastcall BusChSendInterrupt(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rcx
  char v6; // cl

  v2 = *a1;
  if ( *(_DWORD *)(*a1 + 672) == -1 )
    return 0;
  v3 = *(_QWORD *)(v2 + 232);
  v4 = *(volatile signed __int32 **)(v3 + 112);
  if ( v4 != nullptr )
    _interlockedbittestandset(v4, *(unsigned __int16 *)(v3 + 36));
  if ( a2 == 0 || (v5 = *(volatile signed __int32 **)(v3 + 120)) == nullptr || *(_BYTE *)(v3 + 107) != 0 )
  {
    WinHvSignalEvent(*(unsigned int *)(v3 + 132), *(unsigned __int16 *)(v3 + 136));
  }
  else if ( _interlockedbittestandset(v5, *(_DWORD *)(v3 + 128)) )
  {
    v6 = 0;
LABEL_9:
    if ( *(_BYTE *)(*(_QWORD *)(v2 + 216) + 321LL) == 0 )
      return v6;
    if ( KeGetCurrentIrql() == 0 )
      DbgkWerCaptureLiveKernelDump(L"vmbusr", 1073742319, 0, 0, 0, 0, 0, 0, 0);
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 64));
  v6 = 1;
  *(_QWORD *)(v3 + 72) = MEMORY[0xFFFFF78000000008];
  goto LABEL_9;
}

// ==================== 0x140001240: PncScanEventFlags ====================
__int64 PncScanEventFlags()
{
  __int64 v0; // rsi
  _QWORD *v1; // rcx
  unsigned int v2; // ebp
  int v3; // r14d
  bool v4; // zf
  unsigned int v5; // r14d
  _QWORD *v6; // rbx
  __int64 result; // rax
  unsigned __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  KSPIN_LOCK *v13; // rsi
  KIRQL v14; // di
  char v15; // di
  unsigned __int64 v16; // rax
  _QWORD *v17; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+38h] [rbp-60h]
  _QWORD *v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  char v21; // [rsp+A0h] [rbp+8h]
  unsigned int v22; // [rsp+A8h] [rbp+10h]
  unsigned int v23; // [rsp+B8h] [rbp+20h]

  v17 = nullptr;
  WinHvGetSintEventFlags2(2, 0, &v17);
  v0 = 0;
  v1 = v17;
  v2 = 0;
  v3 = (unsigned __int16)XPartPncHighestFlagUsed >> 6;
  v4 = v3 == -1;
  v5 = v3 + 1;
  v19 = v17;
  v23 = v5;
  v18 = 0;
  if ( v4 )
    goto LABEL_5;
  v6 = v17;
  do
  {
    if ( *v6 == 0 )
      goto LABEL_4;
    v8 = _InterlockedExchange64(&v1[v2], 0);
    v4 = !_BitScanForward64((unsigned __int64 *)&v1, v8);
    if ( v4 )
      goto LABEL_21;
    v9 = v2 << 6;
    v22 = v2 << 6;
    do
    {
      v8 &= ~(1LL << (char)v1);
      v10 = XPartPncFlags[(unsigned __int16)(v9 + (_WORD)v1)];
      if ( v10 != 0 )
      {
        v11 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v10 & 1) != 0 )
        {
          if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v11 + 48)) == 0 )
          {
            if ( *(_DWORD *)(v11 + 56) != 0 )
            {
LABEL_30:
              ++*(_DWORD *)(v11 + 40);
              goto LABEL_17;
            }
            *(_DWORD *)(v11 + 56) = 1;
            if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v11 + 48)) == 0 )
            {
LABEL_17:
              if ( *(_QWORD *)v11 != qword_1400227B8 )
                goto LABEL_18;
              v9 = v22;
              if ( *(_BYTE *)(v11 + 88) == 0xFF )
                v18 = ++v0;
              goto LABEL_19;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 68));
          *(_QWORD *)(v11 + 80) = MEMORY[0xFFFFF78000000008];
          v12 = *(_QWORD *)(v11 + 24);
          v20 = v12;
          if ( *(_BYTE *)(v12 + 24) != 0 )
          {
            v13 = (KSPIN_LOCK *)(v12 + 16);
            v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 16));
            v21 = (*(__int64 (__fastcall **)(_QWORD))v20)(*(_QWORD *)(v20 + 8));
            KeReleaseSpinLock(v13, v14);
            v15 = v21;
            v0 = v18;
          }
          else
          {
            v15 = (*(__int64 (__fastcall **)(_QWORD))v12)(*(_QWORD *)(v12 + 8));
          }
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v11 + 48));
          if ( v15 != 0 )
            goto LABEL_17;
          goto LABEL_30;
        }
        if ( *(_BYTE *)(v11 + 824) != 0 && *(_QWORD *)(v11 + 808) != 0 )
        {
          PncReceiveSharedInterrupt(v10 & 0xFFFFFFFFFFFFFFFEuLL, v9, XPartPncFlags);
          goto LABEL_18;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_DD(WPP_GLOBAL_Control->AttachedDevice, v9, XPartPncFlags);
LABEL_18:
        v9 = v22;
      }
LABEL_19:
      v4 = !_BitScanForward64(&v16, v8);
      LOWORD(v1) = v16;
    }
    while ( !v4 );
    v5 = v23;
LABEL_21:
    v1 = v19;
LABEL_4:
    ++v2;
    ++v6;
  }
  while ( v2 < v5 );
LABEL_5:
  result = (unsigned int)dword_14002283C;
  if ( (dword_14002283C & 2) != 0 )
    result = HvlSchedulerAssistAcknowledgeEvents(v0);
  if ( dword_140022890 == 1 )
    return PncScanEventFlagsCore(v1, 1);
  return result;
}

// ==================== 0x140001580: ChildInterruptDpc ====================
void __fastcall ChildInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rsi
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  unsigned __int64 v10; // r12
  bool v11; // zf
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // r15
  __int64 v15; // rcx
  KSPIN_LOCK *v16; // rsi
  KIRQL v17; // di
  char v18; // di
  unsigned __int64 v19; // rax
  char v20; // [rsp+40h] [rbp-58h]
  unsigned int v21; // [rsp+44h] [rbp-54h]
  _QWORD *v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h]
  __int64 v24; // [rsp+60h] [rbp-38h]
  _QWORD *v25; // [rsp+68h] [rbp-30h]

  v22 = nullptr;
  WinHvGetSintEventFlags2(2, 0, &v22);
  v4 = v22;
  v5 = 0;
  v6 = 0;
  v25 = v22;
  v23 = 0;
  v7 = ((unsigned __int16)XPartPncHighestFlagUsed >> 6) + 1;
  if ( (unsigned __int16)XPartPncHighestFlagUsed >> 6 != -1 )
  {
    v8 = v22;
    while ( 1 )
    {
      if ( *v8 != 0 )
      {
        v10 = _InterlockedExchange64(&v4[v6], 0);
        v11 = !_BitScanForward64((unsigned __int64 *)&v4, v10);
        if ( !v11 )
          break;
      }
LABEL_4:
      v4 = v25;
      ++v6;
      ++v8;
      if ( v6 >= v7 )
        goto LABEL_5;
    }
    v12 = v6 << 6;
    v21 = v6 << 6;
    while ( 1 )
    {
      v10 &= ~(1LL << (char)v4);
      v13 = XPartPncFlags[(unsigned __int16)(v12 + (_WORD)v4)];
      if ( v13 == 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_29;
        }
        WPP_SF_DD(WPP_GLOBAL_Control->AttachedDevice, v12, XPartPncFlags);
        goto LABEL_28;
      }
      v14 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v13 & 1) != 0 )
        break;
      if ( *(_BYTE *)(v14 + 824) != 0 && *(_QWORD *)(v14 + 808) != 0 )
      {
        PncReceiveSharedInterrupt(v13 & 0xFFFFFFFFFFFFFFFEuLL, v12, XPartPncFlags);
LABEL_28:
        v12 = v21;
      }
LABEL_29:
      v11 = !_BitScanForward64(&v19, v10);
      LOWORD(v4) = v19;
      if ( v11 )
        goto LABEL_4;
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v14 + 48)) == 0 )
    {
      if ( *(_DWORD *)(v14 + 56) != 0 )
        goto LABEL_39;
      *(_DWORD *)(v14 + 56) = 1;
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v14 + 48)) == 0 )
        goto LABEL_27;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 68));
    *(_QWORD *)(v14 + 80) = MEMORY[0xFFFFF78000000008];
    v15 = *(_QWORD *)(v14 + 24);
    v24 = v15;
    if ( *(_BYTE *)(v15 + 24) != 0 )
    {
      v16 = (KSPIN_LOCK *)(v15 + 16);
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 16));
      v20 = (*(__int64 (__fastcall **)(_QWORD))v24)(*(_QWORD *)(v24 + 8));
      KeReleaseSpinLock(v16, v17);
      v18 = v20;
      v5 = v23;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD))v15)(*(_QWORD *)(v15 + 8));
    }
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v14 + 48));
    if ( v18 != 0 )
    {
LABEL_27:
      if ( *(_QWORD *)v14 == qword_1400227B8 )
      {
        v12 = v21;
        if ( *(_BYTE *)(v14 + 88) == 0xFF )
          v23 = ++v5;
        goto LABEL_29;
      }
      goto LABEL_28;
    }
LABEL_39:
    ++*(_DWORD *)(v14 + 40);
    goto LABEL_27;
  }
LABEL_5:
  if ( (dword_14002283C & 2) != 0 )
    HvlSchedulerAssistAcknowledgeEvents(v5);
  if ( dword_140022890 == 1 )
    PncScanEventFlagsCore(v4, 1);
  if ( HIDWORD(KeGetPcr()[1].LockArray) == 0 && byte_140022838 == 0 )
  {
    v9 = qword_1400227B8;
    if ( *(_DWORD *)(qword_1400227B8 + 920) == 0 && *(_DWORD *)qword_140022830 != 0 )
    {
      byte_140022838 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_iLqd(
          WPP_GLOBAL_Control->AttachedDevice,
          qword_140022830 + 16,
          *(unsigned __int8 *)(qword_140022830 + 4),
          *(_QWORD *)(qword_1400227B8 + 120),
          *(_DWORD *)(qword_140022830 + 16),
          qword_140022830 + 16,
          *(unsigned __int8 *)(qword_140022830 + 4));
      }
      KeSetEvent((PRKEVENT)(v9 + 88), 0, 0);
    }
  }
}

// ==================== 0x140001960: InstancePdoReadWritePreprocess ====================
__int64 __fastcall InstancePdoReadWritePreprocess(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  char v5; // r15
  __int64 v6; // rcx
  PVOID v7; // rax
  KIRQL v8; // r14
  int v9; // eax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  int v13; // ebx
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // edi
  int v20; // eax
  int v21; // ecx
  int v22; // edi
  char v23; // al
  int v24; // edx
  _QWORD v25[9]; // [rsp+30h] [rbp-48h] BYREF
  int v26; // [rsp+90h] [rbp+18h] BYREF
  int v27; // [rsp+98h] [rbp+20h] BYREF

  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14001E150)
                 + 296);
  if ( v3 == 0 )
  {
    v13 = -1073741808;
    goto LABEL_25;
  }
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  if ( *(_BYTE *)v4 != 3 )
  {
    if ( *(_BYTE *)(v3 + 273) == 0 && *(_DWORD *)(v4 + 8) > 0x4000u )
    {
      v13 = -1073741811;
      goto LABEL_22;
    }
    v14 = *(_QWORD *)(a2 + 8);
    if ( v14 != 0 )
    {
      v15 = (*(_BYTE *)(v14 + 10) & 5) != 0
          ? *(PVOID *)(v14 + 24)
          : MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
      if ( v15 == nullptr )
      {
        v13 = -1073741670;
        goto LABEL_22;
      }
    }
    *(_QWORD *)(a2 + 56) = 0;
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
    v21 = *(_DWORD *)(v3 + 8);
    if ( v21 != 3 )
    {
      if ( (unsigned int)(v21 - 5) > 1 )
      {
        v13 = -1073741647;
LABEL_21:
        PipeUnlockAndSendInterrupt((PKSPIN_LOCK)v3);
        goto LABEL_22;
      }
      if ( *(_QWORD *)(v3 + 32) == v3 + 32 )
      {
        v26 = *(_DWORD *)(v3 + 192);
        v22 = v26;
        v13 = PipeTryWriteIrp(v3, a2, &v26);
        if ( v26 != v22 && ((unsigned int)PkCompleteInsertion(v3 + 64) == 532 || *(_BYTE *)(v3 + 444) != 0) )
        {
          *(_BYTE *)(v3 + 444) = 0;
          if ( *(_BYTE *)(v3 + 274) == 0 && *(_QWORD *)(v3 + 16) != v3 + 16 )
            *(_DWORD *)(*(_QWORD *)(v3 + 88) + 8LL) = 1;
        }
        if ( v13 != -2147483643 )
        {
          if ( v13 >= 0 )
            v13 = 0;
          goto LABEL_21;
        }
      }
    }
    if ( *(_BYTE *)(v3 + 444) != 0 )
      *(_BYTE *)(v3 + 444) = 0;
    v23 = PipeQueueIrp(v3, v3 + 32, a2);
    v24 = 259;
    if ( v23 == 0 )
      v24 = -1073741536;
    v13 = v24;
    goto LABEL_21;
  }
  v6 = *(_QWORD *)(a2 + 8);
  if ( v6 != 0 )
  {
    v7 = (*(_BYTE *)(v6 + 10) & 5) != 0
       ? *(PVOID *)(v6 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
    if ( v7 == nullptr )
    {
      v13 = -1073741670;
      goto LABEL_22;
    }
  }
  *(_QWORD *)(a2 + 56) = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
  if ( *(_BYTE *)(v3 + 274) != 0 )
  {
    v13 = -1073741436;
    goto LABEL_13;
  }
  v9 = *(_DWORD *)(v3 + 8);
  if ( v9 == 3 )
  {
LABEL_9:
    *(_DWORD *)(a2 + 120) = 1;
    *(_QWORD *)(a2 + 128) = v3;
    v10 = v3 + 16;
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PipeCancelRoutine);
    if ( *(_BYTE *)(a2 + 68) != 0 && _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0) != 0 )
    {
      v13 = -1073741536;
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
      v11 = (_QWORD *)(a2 + 136);
      v12 = *(_QWORD **)(v3 + 24);
      if ( *v12 != v10 )
LABEL_51:
        __fastfail(3u);
      *v11 = v10;
      v13 = 259;
      *(_QWORD *)(a2 + 144) = v12;
      *v12 = v11;
      *(_QWORD *)(v3 + 24) = v11;
    }
    goto LABEL_12;
  }
  if ( v9 != 5 )
  {
    v13 = -1073741493;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v27 = *(_DWORD *)(v3 + 132);
    v19 = v27;
    v13 = PipeTryRead(v3, a2, &v27);
    if ( v27 == v19 )
      break;
    v20 = PkCompleteRemoval(v3 + 64);
    if ( v20 != 532 )
    {
      if ( v20 != 531 )
      {
        if ( v20 < 0 )
        {
          v13 = v20;
          goto LABEL_12;
        }
        goto LABEL_47;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v3 + 88) + 64LL) & 1) != 0 )
        break;
    }
    v5 = 1;
    if ( v20 == 531 )
      break;
LABEL_47:
    if ( v13 != -1073741807 )
      goto LABEL_42;
  }
  if ( v13 == -1073741807 )
    goto LABEL_9;
LABEL_42:
  if ( v13 >= 0 )
    v13 = 0;
LABEL_12:
  if ( v5 != 0 )
  {
    ++*(_DWORD *)(v3 + 276);
    v25[1] = v25;
    v25[0] = v25;
    KeReleaseSpinLock((PKSPIN_LOCK)v3, v8);
    VmbChannelSendInterrupt(*(_QWORD *)(v3 + 256));
    PipeCompleteChannelHold(v3);
    while ( 1 )
    {
      v17 = v25[0];
      if ( (_QWORD *)v25[0] == v25 )
        break;
      if ( *(_QWORD **)(v25[0] + 8LL) != v25 )
        goto LABEL_51;
      v18 = *(_QWORD *)v25[0];
      if ( *(_QWORD *)(*(_QWORD *)v25[0] + 8LL) != v25[0] )
        goto LABEL_51;
      v25[0] = *(_QWORD *)v25[0];
      *(_QWORD *)(v18 + 8) = v25;
      IofCompleteRequest((PIRP)(v17 - 136), 0);
    }
  }
  else
  {
LABEL_13:
    KeReleaseSpinLock((PKSPIN_LOCK)v3, v8);
  }
LABEL_22:
  if ( v13 != 259 )
  {
LABEL_25:
    *(_DWORD *)(a2 + 48) = v13;
    IofCompleteRequest((PIRP)a2, 0);
  }
  return (unsigned int)v13;
}

// ==================== 0x140001e00: PipeUnlockAndSendInterrupt ====================
void __fastcall PipeUnlockAndSendInterrupt(PKSPIN_LOCK SpinLock, KIRQL a2, char a3, char a4)
{
  char v6; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 0 )
  {
    KeReleaseSpinLock(SpinLock, a2);
    return;
  }
  ++*((_DWORD *)SpinLock + 69);
  v9[1] = v9;
  v9[0] = v9;
  if ( a4 != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    VmbChannelSendInterrupt(SpinLock[32]);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    v6 = PipeProcessDeferredReadWrite(SpinLock, v9);
    KeReleaseSpinLock(SpinLock, a2);
    if ( v6 == 0 )
      goto LABEL_7;
  }
  else
  {
    KeReleaseSpinLock(SpinLock, a2);
  }
  VmbChannelSendInterrupt(SpinLock[32]);
LABEL_7:
  if ( _InterlockedIncrement((volatile signed __int32 *)SpinLock + 70) == *((_DWORD *)SpinLock + 69) )
    ExUnblockOnAddressPushLockEx(SpinLock + 36, 0);
  while ( 1 )
  {
    v7 = v9[0];
    if ( (_QWORD *)v9[0] == v9 )
      break;
    if ( *(_QWORD **)(v9[0] + 8LL) != v9 || (v8 = *(_QWORD *)v9[0], *(_QWORD *)(*(_QWORD *)v9[0] + 8LL) != v9[0]) )
      __fastfail(3u);
    v9[0] = *(_QWORD *)v9[0];
    *(_QWORD *)(v8 + 8) = v9;
    IofCompleteRequest((PIRP)(v7 - 136), 0);
  }
}

// ==================== 0x140001f60: PipeEvtChannelSignalArrived ====================
__int64 PipeEvtChannelSignalArrived()
{
  __int64 Pointer; // rdi
  unsigned __int8 v1; // si
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  Pointer = VmbChannelGetPointer();
  v6[1] = v6;
  v6[0] = v6;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Pointer);
  if ( *(_DWORD *)(Pointer + 136) + *(_DWORD *)(Pointer + 204) - *(_DWORD *)(Pointer + 140) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Pointer + 140));
    v1 = 1;
  }
  else
  {
    v1 = 0;
  }
  if ( *(_BYTE *)(Pointer + 274) != 0 && *(_DWORD *)(Pointer + 8) == 5 )
    PipeIndicatePackets((PKSPIN_LOCK)Pointer);
  v2 = PipeProcessDeferredReadWrite(Pointer, v6);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Pointer);
  if ( v2 != 0 )
    VmbChannelSendInterrupt(*(_QWORD *)(Pointer + 256));
  while ( 1 )
  {
    v3 = v6[0];
    if ( (_QWORD *)v6[0] == v6 )
      break;
    if ( *(_QWORD **)(v6[0] + 8LL) != v6 || (v4 = *(_QWORD *)v6[0], *(_QWORD *)(*(_QWORD *)v6[0] + 8LL) != v6[0]) )
      __fastfail(3u);
    v6[0] = *(_QWORD *)v6[0];
    *(_QWORD *)(v4 + 8) = v6;
    IofCompleteRequest((PIRP)(v3 - 136), 0);
  }
  return v1;
}

// ==================== 0x140002090: PipeProcessDeferredReadWrite ====================
__int64 __fastcall PipeProcessDeferredReadWrite(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // bl
  __int64 v4; // r15
  unsigned int v6; // ebp
  _QWORD **v7; // r12
  _QWORD *v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // r13
  int v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  unsigned int *v14; // r11
  unsigned int v15; // r14d
  unsigned int v16; // esi
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // ebp
  _QWORD **v20; // rsi
  char v21; // r12
  _QWORD *v22; // r14
  int v23; // eax
  unsigned int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  signed __int32 v29[8]; // [rsp+0h] [rbp-58h] BYREF
  unsigned int v30; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  v4 = a2;
  if ( *(_BYTE *)(a1 + 274) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 132);
    v7 = (_QWORD **)(a1 + 16);
    v30 = v6;
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *v7;
        if ( *v7 != v7 )
        {
          v9 = v8 - 17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100000) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            WPP_SF_qq(
              WPP_GLOBAL_Control->AttachedDevice,
              11,
              &WPP_bde303badf6139e575e8ac850c9f5e8e_Traceguids,
              a1,
              *(_QWORD *)(a1 + 360));
          }
          if ( *(_BYTE *)(a1 + 273) != 0 )
            break;
          v11 = PipeTryReadSingle(a1, v8 - 17, 0, &v30);
LABEL_18:
          if ( v11 != -1073741807 )
            goto LABEL_19;
        }
        if ( v30 == v6 )
          goto LABEL_42;
        v14 = *(unsigned int **)(a1 + 88);
        v15 = *(_DWORD *)(a1 + 104);
        v16 = v30;
        if ( *v14 == (unsigned __int64)v30 )
        {
          LOBYTE(a2) = 1;
          PkpExpectInterrupt(a1 + 64, a2);
        }
        a2 = *(unsigned int *)(a1 + 132);
        *(_DWORD *)(a1 + 132) = v16;
        v14[1] = v16;
        _InterlockedOr(v29, 0);
        v17 = *v14;
        v18 = v14[3] & 0xFFFFFFF8;
        if ( *v14 >= v15 || (v17 & 7) != 0 )
        {
          v6 = v30;
        }
        else
        {
          v6 = v30;
          *(_DWORD *)(a1 + 128) = v17;
          if ( v18 == 0 )
            goto LABEL_39;
          a2 = (unsigned int)a2 - v17 - 8;
          if ( (unsigned int)a2 >= v15 )
            a2 = v15 + (unsigned int)a2;
          a3 = v6 - v17 - 8;
          if ( (unsigned int)a3 >= v15 )
            a3 = v15 + (unsigned int)a3;
          if ( (unsigned int)a3 >= v18 && (unsigned int)a2 < v18 )
          {
            v3 = 1;
          }
          else
          {
LABEL_39:
            if ( v6 == v17 )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(a1 + 88) + 64LL) & 1) == 0 )
                v3 = 1;
              goto LABEL_42;
            }
          }
        }
      }
      v10 = v9[23];
      while ( 1 )
      {
        LOBYTE(a3) = 1;
        v11 = PipeTryReadSingle(a1, v8 - 17, a3, &v30);
        if ( v11 < 0 )
          break;
        if ( v9[7] == *(_DWORD *)(v10 + 8) )
          goto LABEL_16;
      }
      if ( v11 == -2147483643 )
        goto LABEL_16;
      if ( v11 == -1073741807 )
        break;
LABEL_19:
      *((_DWORD *)v9 + 12) = v11;
      a2 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*(v12 = (_QWORD *)v9[18]) != v8 )
LABEL_56:
        __fastfail(3u);
      *v12 = a2;
      *(_QWORD *)(a2 + 8) = v12;
      if ( _InterlockedExchange64(v9 + 13, 0) != 0 )
      {
        v13 = *(_QWORD **)(v4 + 8);
        if ( *v13 != v4 )
          goto LABEL_56;
        *v8 = v4;
        v8[1] = v13;
        *v13 = v8;
        *(_QWORD *)(v4 + 8) = v8;
      }
      else
      {
        v8[1] = v8;
        *v8 = v8;
      }
    }
    if ( v9[7] == 0 )
      goto LABEL_18;
LABEL_16:
    v11 = 0;
    goto LABEL_18;
  }
LABEL_42:
  v19 = *(_DWORD *)(a1 + 192);
  v20 = (_QWORD **)(a1 + 32);
  v30 = v19;
  v21 = 0;
  while ( 1 )
  {
    v22 = *v20;
    if ( *v20 == v20 )
      break;
    v23 = *((_DWORD *)v22 - 4);
    if ( v23 == 1 )
    {
      v21 = 1;
      v24 = PipeTryWriteIrp(a1, v22 - 17, &v30);
      if ( v24 == -2147483643 )
        break;
      if ( (unsigned __int8)PipeDequeueIrpForCompletion(v22 - 17, v24) != 0 )
      {
        v25 = *(_QWORD **)(v4 + 8);
        if ( *v25 != v4 )
          goto LABEL_56;
        *v22 = v4;
        v22[1] = v25;
        *v25 = v22;
        *(_QWORD *)(v4 + 8) = v22;
      }
    }
    else if ( (unsigned int)(v23 - 2) <= 1 )
    {
      if ( (unsigned int)PipeGpadTryWritePacket(a1, v22 - 2, &v30) == -2147483643 )
        break;
      v26 = *v22;
      if ( *(_QWORD **)(*v22 + 8LL) != v22 )
        goto LABEL_56;
      v27 = (_QWORD *)v22[1];
      if ( (_QWORD *)*v27 != v22 )
        goto LABEL_56;
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      if ( *((_DWORD *)v22 - 4) == 3 )
      {
        ExFreePoolWithTag(v22 - 2, 0x73756256u);
      }
      else
      {
        v22[1] = v22;
        *v22 = v22;
      }
    }
  }
  if ( v30 != v19 && ((unsigned int)PkCompleteInsertion(a1 + 64) == 532 || *(_BYTE *)(a1 + 444) != 0) )
  {
    if ( v21 != 0 || *v20 != v20 )
    {
      v3 = 1;
      goto LABEL_64;
    }
    *(_BYTE *)(a1 + 444) = 1;
  }
  if ( v3 != 0 )
LABEL_64:
    *(_BYTE *)(a1 + 444) = 0;
  return v3;
}

// ==================== 0x140002400: PipeCompleteChannelHold ====================
__int64 __fastcall PipeCompleteChannelHold(__int64 a1)
{
  signed __int32 v1; // edx
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 280), 1u);
  result = *(unsigned int *)(a1 + 276);
  if ( v1 + 1 == (_DWORD)result )
    return ExUnblockOnAddressPushLockEx(a1 + 288, 0);
  return result;
}

// ==================== 0x140002440: PipeTryRead ====================
__int64 __fastcall PipeTryRead(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rbp
  __int64 result; // rax

  v3 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->AttachedDevice,
      11,
      &WPP_bde303badf6139e575e8ac850c9f5e8e_Traceguids,
      a1,
      *(_QWORD *)(a1 + 360));
  }
  if ( *(_BYTE *)(a1 + 273) == 0 )
    return PipeTryReadSingle(a1, a2, 0, v3);
  v6 = *(_QWORD *)(a2 + 184);
  while ( 1 )
  {
    LOBYTE(a3) = 1;
    result = PipeTryReadSingle(a1, a2, a3, v3);
    if ( (int)result < 0 )
      break;
    if ( *(_QWORD *)(a2 + 56) == *(_DWORD *)(v6 + 8) )
      return 0;
  }
  if ( (_DWORD)result == -2147483643 || (_DWORD)result == -1073741807 && *(_QWORD *)(a2 + 56) != 0 )
    return 0;
  return result;
}

// ==================== 0x140002530: PipeTryReadSingle ====================
__int64 __fastcall PipeTryReadSingle(__int64 a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v6; // r8d
  unsigned int v8; // ecx
  __int64 result; // rax
  __m128i *v12; // rdx
  unsigned int v13; // edi
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  __m128i v16; // xmm0
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // rax
  unsigned int v21; // edi
  __int64 *v22; // r8
  unsigned int v23; // edx
  unsigned __int64 v24; // r10
  __m128i *v25; // r9
  unsigned __int64 v26; // r10
  unsigned int v27; // ebx
  unsigned int v28; // r12d
  unsigned int v29; // ebp
  unsigned int v30; // r10d
  __int64 *v31; // r14
  unsigned int v32; // r13d
  int v33; // edx
  __int64 v34; // r9
  unsigned int v35; // eax
  unsigned int v36; // edx
  __int64 v37; // rcx
  unsigned int v38; // eax
  unsigned int v39; // ebx
  signed __int32 v40[12]; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v41; // [rsp+30h] [rbp-68h] BYREF
  __m128i v42; // [rsp+40h] [rbp-58h] BYREF
  __m128i v43; // [rsp+50h] [rbp-48h]
  __int64 v44; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v45; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *a4;
  v41 = 0;
  LODWORD(v44) = 0;
  v6 = *(_DWORD *)(a1 + 104);
  v8 = *(_DWORD *)(a1 + 128);
  v45 = v4;
  v42 = 0;
  v43 = 0;
  if ( v8 != (_DWORD)v4 )
    goto LABEL_7;
  v8 = **(_DWORD **)(a1 + 88);
  if ( v8 >= v6 || (v8 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 128) = v8;
  if ( v8 == (_DWORD)v4 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL) = 0;
    _InterlockedOr(v40, 0);
    result = PkGetReceiveBuffer((int)a1 + 64, (unsigned int)&v45, (unsigned int)&v41, (unsigned int)&v44, (__int64)&v42);
    if ( (int)result < 0 )
      return result;
    v12 = (__m128i *)v41;
    v13 = v44;
    v14 = v45;
  }
  else
  {
LABEL_7:
    v15 = v8 - v4;
    v12 = (__m128i *)(*(_QWORD *)(a1 + 96) + v4);
    v16 = *v12;
    v43 = *v12;
    v13 = 8 * v43.m128i_u16[2];
    v17 = v13 + 8;
    if ( v13 < 0x10 )
      return 3221225730LL;
    if ( v15 >= v6 )
      v15 += v6;
    if ( v17 > v15 )
      return 3221225730LL;
    v18 = v17 + v4;
    v41 = (unsigned __int64)v12;
    v42 = v16;
    v14 = v17 + v4 - v6;
    if ( v18 < v6 )
      v14 = v18;
    v45 = v14;
  }
  v19 = 8 * v42.m128i_u16[1];
  if ( v19 > v13 )
    return 3221225730LL;
  v20 = *(_QWORD *)(a2 + 184);
  v21 = v13 - v19;
  v22 = &v12->m128i_i64[v19 / 8];
  LODWORD(v44) = v21;
  v23 = *(_DWORD *)(v20 + 8) - *(_DWORD *)(a2 + 56);
  if ( *(_BYTE *)(a1 + 272) == 0 )
  {
    if ( v23 >= v21 )
    {
      *a4 = v14;
      v27 = v21;
      v41 = v21;
      v42.m128i_i64[0] = (__int64)v22;
      goto LABEL_30;
    }
    return 3221225507LL;
  }
  if ( v21 < 8 )
    return 3221225730LL;
  v24 = *v22;
  v25 = (__m128i *)HIDWORD(*v22);
  v41 = (unsigned __int64)v25;
  _InterlockedOr(v40, 0);
  if ( (_DWORD)v24 != 1 )
  {
    if ( (_DWORD)v24 == 2 )
    {
      LODWORD(v25) = (unsigned __int16)v25;
      v41 = (unsigned __int16)v25;
      v26 = HIWORD(v24);
      goto LABEL_21;
    }
    return 3221225730LL;
  }
  LODWORD(v26) = 0;
LABEL_21:
  if ( (unsigned __int64)v21 - 8 < (unsigned int)v26
    || (unsigned int)v44 - (unsigned __int64)(unsigned int)v26 - 8 < (unsigned int)v25
    || (unsigned int)v25 > 0x4000 )
  {
    return 3221225730LL;
  }
  v21 = (unsigned int)v25;
  v42.m128i_i64[0] = (__int64)v22 + (unsigned int)v26 + 8;
  if ( v23 >= (unsigned int)v25 )
  {
    *a4 = v45;
    v27 = v41;
LABEL_30:
    result = 0;
    goto LABEL_31;
  }
  if ( a3 == 0 )
    return 3221225507LL;
  LODWORD(v44) = 2;
  HIWORD(v44) = v26 + v23;
  WORD2(v44) = (_WORD)v25 - v23;
  v27 = v23;
  v21 = v23;
  *v22 = v44;
  result = 2147483653LL;
  v41 = v23;
LABEL_31:
  if ( v27 != 0 )
  {
    result = PipeMapChainedMdl(*(PMDL *)(a2 + 8));
    if ( (int)result >= 0 )
    {
      LODWORD(v44) = 0;
      v28 = *(_DWORD *)(a2 + 56);
      v29 = 0;
      v30 = 0;
      v31 = *(__int64 **)(a2 + 8);
      v32 = v27 + v28;
      while ( v29 < v32 )
      {
        v33 = *((_DWORD *)v31 + 10);
        if ( v33 + v29 >= v28 )
        {
          v34 = v31[3];
          if ( v34 == 0 )
            return 3221225626LL;
          v35 = v28 - v29;
          if ( v28 <= v29 )
            v35 = 0;
          v36 = v33 - v35;
          v37 = v35;
          v38 = v27 - v30;
          if ( v27 - v30 >= v36 )
            v38 = v36;
          v39 = v38;
          memmove((void *)(v34 + v37), (const void *)(v42.m128i_i64[0] + v30), v38);
          v30 = v39 + v44;
          v27 = v41;
          LODWORD(v44) = v30;
        }
        v29 += *((_DWORD *)v31 + 10);
        v31 = (__int64 *)*v31;
      }
      *(_QWORD *)(a2 + 56) += v21;
      **(_QWORD **)(a1 + 264) += v21;
      ++*(_QWORD *)(*(_QWORD *)(a1 + 264) + 16LL);
      return 0;
    }
  }
  return result;
}

// ==================== 0x140002880: PkGetReceiveBuffer ====================
__int64 __fastcall PkGetReceiveBuffer(__int64 a1, _DWORD *a2, __int128 **a3, unsigned int *a4, _OWORD *a5)
{
  __int64 v5; // r11
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned int v9; // eax
  __int128 *v10; // rdi
  __int128 v11; // xmm0
  unsigned int v12; // ebx
  unsigned int v13; // esi
  int v14; // eax

  v5 = (unsigned int)*a2;
  v6 = *(_DWORD *)(a1 + 64);
  v7 = *(_DWORD *)(a1 + 40);
  if ( v6 == (_DWORD)v5 )
  {
    v6 = **(_DWORD **)(a1 + 24);
    if ( v6 >= v7 || (v6 & 7) != 0 )
      return 3221225730LL;
    *(_DWORD *)(a1 + 64) = v6;
    if ( v6 == (_DWORD)v5 )
      return 3221225489LL;
  }
  v9 = v6 - v5;
  v10 = (__int128 *)(*(_QWORD *)(a1 + 32) + v5);
  v11 = *v10;
  v12 = 8 * (unsigned __int16)WORD2(*(_QWORD *)v10);
  v13 = v12 + 8;
  if ( v12 < 0x10 )
    return 3221225730LL;
  if ( v9 >= v7 )
    v9 += v7;
  if ( v13 > v9 )
    return 3221225730LL;
  *a3 = v10;
  *a4 = v12;
  v14 = v13 + v5 - v7;
  if ( v13 + (unsigned int)v5 < v7 )
    v14 = v13 + v5;
  *a2 = v14;
  *a5 = v11;
  return 0;
}

// ==================== 0x140002940: PipeTryWriteDeferred ====================
__int64 __fastcall PipeTryWriteDeferred(
        __int64 a1,
        int a2,
        unsigned int *a3,
        char a4,
        unsigned int *a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // r15d
  __int64 v10; // r13
  __int64 v11; // rbx
  _DWORD *v12; // rdi
  unsigned int v13; // r9d
  int v14; // ebp
  unsigned int v15; // r11d
  char *v16; // r14
  unsigned int v17; // eax
  int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  unsigned int v21; // edx
  __int64 result; // rax
  unsigned int *v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  int v27; // edx
  unsigned int v28; // r8d
  unsigned int v29; // r9d
  unsigned int v30; // edx
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  signed __int32 v34[22]; // [rsp+0h] [rbp-58h] BYREF
  char *v35; // [rsp+60h] [rbp+8h] BYREF
  int v36; // [rsp+68h] [rbp+10h]
  unsigned int v37; // [rsp+78h] [rbp+20h]

  v36 = a2;
  v7 = *a3;
  v35 = nullptr;
  if ( a4 != 0 && v7 > 0x4000 )
    v7 = 0x4000;
  v10 = (__int64)a7;
  v11 = v7 + 16;
  a7[8] = 16;
  if ( *(_BYTE *)(a1 + 272) != 0 )
  {
    v11 = v7 + 24;
    *(_DWORD *)(v10 + 32) = 24;
  }
  v12 = a5;
  v13 = *(_DWORD *)(a1 + 80);
  v14 = (v11 + 7) & 0xFFFFFFF8;
  v37 = v13;
  v15 = *a5;
  v16 = (char *)(*(_QWORD *)(a1 + 72) + *a5);
  _m_prefetchw(v16);
  v17 = *(_DWORD *)(a1 + 196) - v15 - 8;
  if ( v17 >= v13 )
    v17 += v13;
  if ( v17 >= v14 + 8 )
    goto LABEL_30;
  a7 = *(unsigned int **)(a1 + 64);
  if ( (unsigned __int8)PkpValidatePointer(v13, a7[1]) == 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 196) = v18;
  v21 = v18 - v15 - 8;
  if ( v21 >= v20 )
    v21 += v20;
  if ( v21 >= v19 )
    goto LABEL_30;
  if ( v19 >= v20 )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 200) == 0 )
  {
    PkpExpectInterrupt(a1 + 64, 0);
    v20 = v37;
    v19 = v14 + 8;
  }
  v23 = a7;
  v24 = v15 - *(_DWORD *)(a1 + 192);
  if ( v24 >= v20 )
    v24 += v20;
  v25 = v20 - 8;
  v26 = v19 + v24;
  if ( v26 < v20 )
    v25 = v26;
  a7[3] = v25;
  *(_DWORD *)(a1 + 200) = v14;
  _InterlockedOr(v34, 0);
  if ( (unsigned __int8)PkpValidatePointer(v20, v23[1]) == 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 196) = v27;
  v30 = v27 - v15 - 8;
  if ( v30 >= v29 )
    v30 += v29;
  if ( v30 >= v28 )
  {
LABEL_30:
    *v12 = PkWritePacketFooter(a1 + 64, v15, (unsigned int)v11);
  }
  else
  {
    v31 = *(_QWORD *)(a1 + 88);
    if ( (*(_BYTE *)(v31 + 64) & 1) != 0 )
      return 2147483653LL;
    *(_DWORD *)(v31 + 8) = 0;
    _InterlockedOr(v34, 0);
    result = PkGetSendBuffer(a1 + 64, v12, (unsigned int)v11, &v35);
    if ( (int)result < 0 )
      return result;
    v16 = v35;
  }
  *(_QWORD *)(v10 + 24) = v16;
  *(_WORD *)(v10 + 4) = (unsigned __int64)(v11 + 7) >> 3;
  *(_DWORD *)v10 = 131078;
  *(_QWORD *)(v10 + 8) = 0;
  *(_WORD *)(v10 + 6) = 0;
  if ( *(_BYTE *)(a1 + 272) != 0 )
  {
    *(_DWORD *)(v10 + 16) = v36;
    *(_DWORD *)(v10 + 20) = v7;
  }
  v32 = a6;
  v33 = *(unsigned int *)(v10 + 32);
  *a3 = v7;
  *v32 = &v16[v33];
  return 0;
}

// ==================== 0x140002b70: PipeTryWriteIrp ====================
__int64 __fastcall PipeTryWriteIrp(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // rax
  int SendBuffer; // ebx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned int v9; // esi
  bool v10; // zf
  __int64 v11; // r15
  unsigned int v12; // r14d
  unsigned int v13; // r11d
  unsigned int v14; // r9d
  int v15; // ebx
  __int64 v16; // rdi
  char *v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // r14
  int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  unsigned int v23; // edx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  int v27; // edx
  unsigned int v28; // r8d
  unsigned int v29; // r9d
  unsigned int v30; // edx
  __int64 v31; // rcx
  unsigned int v32; // eax
  struct _MDL *v33; // rcx
  unsigned int v34; // r8d
  __int64 *v35; // r14
  unsigned int v36; // ebx
  unsigned int v37; // r10d
  unsigned int v38; // r15d
  int v39; // edx
  __int64 v40; // r9
  unsigned int v41; // ecx
  unsigned int v42; // edx
  unsigned int v43; // eax
  unsigned int v44; // edi
  signed __int32 v46[8]; // [rsp+0h] [rbp-79h] BYREF
  unsigned int v47; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v48; // [rsp+44h] [rbp-35h]
  unsigned int *v49; // [rsp+48h] [rbp-31h]
  __int64 v50; // [rsp+50h] [rbp-29h]
  void *v51; // [rsp+58h] [rbp-21h] BYREF
  void *v52; // [rsp+60h] [rbp-19h] BYREF
  __int128 Src; // [rsp+68h] [rbp-11h] BYREF
  void *v54[2]; // [rsp+78h] [rbp-1h]
  size_t Size; // [rsp+88h] [rbp+Fh]

  v3 = a2[23];
  v52 = nullptr;
  v50 = v3;
  v49 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->AttachedDevice,
      10,
      &WPP_bde303badf6139e575e8ac850c9f5e8e_Traceguids,
      a1,
      *(_QWORD *)(a1 + 360));
    a3 = v49;
    v3 = v50;
  }
  Src = 0;
  Size = 0;
  *(_OWORD *)v54 = 0;
  if ( *(_BYTE *)(a1 + 273) != 0 && *(_DWORD *)(v3 + 8) == 0 && *(_BYTE *)(a1 + 274) != 0 )
  {
    v47 = 0;
    SendBuffer = PipeTryWriteDeferred(a1, 1, &v47, 1, a3, &v52, (unsigned int *)&Src);
    if ( SendBuffer >= 0 )
      memmove(v54[1], &Src, (unsigned int)Size);
    return (unsigned int)SendBuffer;
  }
LABEL_10:
  v7 = *(unsigned int *)(v3 + 8);
  v8 = a2[7];
  if ( v8 >= v7 )
    return 0;
  v9 = v7 - v8;
  v51 = nullptr;
  v10 = *(_BYTE *)(a1 + 273) == 0;
  v47 = v9;
  if ( !v10 && v9 > 0x4000 )
    v9 = 0x4000;
  v10 = *(_BYTE *)(a1 + 272) == 0;
  v11 = v9 + 16;
  v12 = 16;
  LODWORD(Size) = 16;
  if ( !v10 )
  {
    v12 = 24;
    v11 = v9 + 24;
    LODWORD(Size) = 24;
  }
  v13 = *a3;
  v14 = *(_DWORD *)(a1 + 80);
  v15 = (v11 + 7) & 0xFFFFFFF8;
  v16 = *a3;
  v48 = v14;
  v17 = (char *)(*(_QWORD *)(a1 + 72) + v16);
  _m_prefetchw(v17);
  v18 = *(_DWORD *)(a1 + 196) - v13 - 8;
  if ( v18 >= v14 )
    v18 += v14;
  if ( v18 >= v15 + 8 )
    goto LABEL_38;
  v19 = *(_QWORD *)(a1 + 64);
  if ( (unsigned __int8)PkpValidatePointer(v14, *(unsigned int *)(v19 + 4)) == 0 )
    return (unsigned int)-1073741566;
  *(_DWORD *)(a1 + 196) = v20;
  v23 = v20 - v13 - 8;
  if ( v23 >= v22 )
    v23 += v22;
  if ( v23 < v21 )
  {
    if ( v21 >= v22 )
      return (unsigned int)-1073741811;
    if ( *(_DWORD *)(a1 + 200) == 0 )
    {
      PkpExpectInterrupt(a1 + 64, 0);
      v22 = v48;
      v21 = v15 + 8;
    }
    v24 = v13 - *(_DWORD *)(a1 + 192);
    if ( v24 >= v22 )
      v24 += v22;
    v25 = v22 - 8;
    v26 = v21 + v24;
    if ( v26 < v22 )
      v25 = v26;
    *(_DWORD *)(v19 + 12) = v25;
    *(_DWORD *)(a1 + 200) = v15;
    _InterlockedOr(v46, 0);
    if ( (unsigned __int8)PkpValidatePointer(v22, *(unsigned int *)(v19 + 4)) != 0 )
    {
      *(_DWORD *)(a1 + 196) = v27;
      v30 = v27 - v13 - 8;
      if ( v30 >= v29 )
        v30 += v29;
      if ( v30 < v28 )
      {
        v31 = *(_QWORD *)(a1 + 88);
        SendBuffer = -2147483643;
        if ( (*(_BYTE *)(v31 + 64) & 1) != 0 )
          return (unsigned int)SendBuffer;
        *(_DWORD *)(v31 + 8) = 0;
        _InterlockedOr(v46, 0);
        SendBuffer = PkGetSendBuffer(a1 + 64, v49, (unsigned int)v11, &v51);
        if ( SendBuffer < 0 )
          return (unsigned int)SendBuffer;
        v12 = Size;
        v17 = (char *)v51;
        goto LABEL_39;
      }
      goto LABEL_37;
    }
    return (unsigned int)-1073741566;
  }
LABEL_37:
  v12 = Size;
LABEL_38:
  v32 = PkWritePacketFooter(a1 + 64, v13, (unsigned int)v11);
  *v49 = v32;
LABEL_39:
  v54[1] = v17;
  *((_QWORD *)&Src + 1) = 0;
  v10 = *(_BYTE *)(a1 + 272) == 0;
  LODWORD(Src) = 131078;
  *(_QWORD *)((char *)&Src + 4) = (unsigned __int16)((unsigned __int64)(v11 + 7) >> 3);
  if ( !v10 )
  {
    LODWORD(v54[0]) = 1;
    HIDWORD(v54[0]) = v9;
  }
  v33 = (struct _MDL *)a2[1];
  v51 = &v17[v12];
  v52 = v51;
  SendBuffer = PipeMapChainedMdl(v33);
  if ( SendBuffer >= 0 )
  {
    memmove(v17, &Src, v12);
    v34 = *((_DWORD *)a2 + 14);
    v35 = (__int64 *)a2[1];
    v36 = 0;
    v48 = v34;
    v37 = 0;
    v47 = 0;
    v38 = v34 + v9;
    while ( 1 )
    {
      if ( v36 >= v38 )
      {
        a3 = v49;
        a2[7] += v9;
        *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL) += v9;
        ++*(_QWORD *)(*(_QWORD *)(a1 + 264) + 24LL);
        v3 = v50;
        goto LABEL_10;
      }
      v39 = *((_DWORD *)v35 + 10);
      if ( v39 + v36 >= v34 )
      {
        v40 = v35[3];
        if ( v40 == 0 )
          return (unsigned int)-1073741670;
        v41 = 0;
        if ( v34 > v36 )
          v41 = v34 - v36;
        v42 = v39 - v41;
        v43 = v9 - v37;
        if ( v9 - v37 >= v42 )
          v43 = v42;
        v44 = v43;
        memmove((char *)v51 + v37, (const void *)(v40 + v41), v43);
        v34 = v48;
        v37 = v44 + v47;
        v47 += v44;
      }
      v36 += *((_DWORD *)v35 + 10);
      v35 = (__int64 *)*v35;
    }
  }
  return (unsigned int)SendBuffer;
}

// ==================== 0x140002fd0: PkWritePacketFooter ====================
__int64 __fastcall PkWritePacketFooter(__int64 *a1, int a2, unsigned int a3)
{
  unsigned int v3; // r11d
  _QWORD *v4; // r9
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // [rsp+8h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 4);
  if ( (a3 & 7) != 0 )
  {
    v4 = (_QWORD *)(a1[1] + a2 + (a3 & 0xFFFFFFF8));
    *v4 &= (1LL << (8 * (a3 & 7))) - 1;
    a3 = (a3 + 7) & 0xFFFFFFF8;
  }
  v5 = a2 + a3;
  HIDWORD(v8) = a2;
  LODWORD(v8) = 0;
  *(_QWORD *)(v5 + a1[1]) = v8;
  if ( *((_DWORD *)a1 + 34) != 0 )
  {
    v6 = *a1;
    *((_DWORD *)a1 + 34) = 0;
    *(_DWORD *)(v6 + 12) = 0;
  }
  result = (_DWORD)v5 + 8 - v3;
  if ( (int)v5 + 8 < v3 )
    return (unsigned int)(v5 + 8);
  return result;
}

// ==================== 0x140003080: PkGetSendBuffer ====================
__int64 __fastcall PkGetSendBuffer(__int64 *a1, int *a2, unsigned int a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned int v5; // r13d
  unsigned int v6; // edi
  const void *v8; // r11
  __int64 *v11; // r10
  unsigned int v12; // ebp
  unsigned int v13; // eax
  __int64 v14; // r12
  int v15; // edx
  unsigned int v16; // edx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  int v21; // edx
  unsigned int v22; // edx
  signed __int32 v23[18]; // [rsp+0h] [rbp-48h] BYREF

  v4 = *a2;
  v5 = *((_DWORD *)a1 + 4);
  v6 = (a3 + 7) & 0xFFFFFFF8;
  v8 = (const void *)(a1[1] + (unsigned int)*a2);
  v11 = a1;
  v12 = v6 + 8;
  _m_prefetchw(v8);
  v13 = *((_DWORD *)a1 + 33) - v4 - 8;
  if ( v13 >= v5 )
    v13 += v5;
  if ( v13 < v12 )
  {
    v14 = *a1;
    if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(*a1 + 4)) == 0 )
      return 3221225730LL;
    *((_DWORD *)v11 + 33) = v15;
    v16 = v15 - v4 - 8;
    if ( v16 >= v5 )
      v16 += v5;
    if ( v16 < v12 )
    {
      if ( v12 >= v5 )
        return 3221225485LL;
      if ( *((_DWORD *)v11 + 34) == 0 )
        PkpExpectInterrupt(v11, 0);
      v18 = v4 - *((_DWORD *)v11 + 32);
      if ( v18 >= v5 )
        v18 += v5;
      v19 = v5 - 8;
      v20 = v12 + v18;
      if ( v20 < v5 )
        v19 = v20;
      *(_DWORD *)(v14 + 12) = v19;
      *((_DWORD *)v11 + 34) = v6;
      _InterlockedOr(v23, 0);
      if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(v14 + 4)) == 0 )
        return 3221225730LL;
      *((_DWORD *)v11 + 33) = v21;
      v22 = v21 - v4 - 8;
      if ( v22 >= v5 )
        v22 += v5;
      if ( v22 < v12 )
        return 2147483653LL;
    }
  }
  *a4 = v8;
  *a2 = PkWritePacketFooter(v11, v4, a3);
  return 0;
}

// ==================== 0x1400031e0: PipeMapChainedMdl ====================
__int64 __fastcall PipeMapChainedMdl(PMDL MemoryDescriptorList)
{
  PVOID MappedSystemVa; // rax

  while ( MemoryDescriptorList != nullptr )
  {
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(
                         MemoryDescriptorList,
                         0,
                         MmCached,
                         nullptr,
                         0,
                         ExDefaultMdlProtection | 0x40000010u);
    if ( MappedSystemVa == nullptr )
      return 3221225626LL;
    MemoryDescriptorList = MemoryDescriptorList->Next;
  }
  return 0;
}

// ==================== 0x140003250: XPartReceiveInterrupt ====================
char __fastcall XPartReceiveInterrupt(__int64 a1)
{
  __int64 v2; // r14
  KIRQL v3; // di
  char v4; // al
  KSPIN_LOCK *v5; // rcx
  char v6; // r14

  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 48)) == 0 )
  {
    if ( *(_DWORD *)(a1 + 56) != 0 )
    {
      v6 = 0;
LABEL_9:
      ++*(_DWORD *)(a1 + 40);
      return v6;
    }
    *(_DWORD *)(a1 + 56) = 1;
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 48)) == 0 )
      return 1;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 68));
  *(_QWORD *)(a1 + 80) = MEMORY[0xFFFFF78000000008];
  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(v2 + 24) != 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 16));
    v4 = (*(__int64 (__fastcall **)(_QWORD))v2)(*(_QWORD *)(v2 + 8));
    v5 = (KSPIN_LOCK *)(v2 + 16);
    v6 = v4;
    KeReleaseSpinLock(v5, v3);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))v2)(*(_QWORD *)(v2 + 8));
  }
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 48));
  if ( v6 != 0 )
    return v6;
  goto LABEL_9;
}

// ==================== 0x140003370: ChReceiveChannelInterrupt ====================
__int64 __fastcall ChReceiveChannelInterrupt(__int64 a1)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v3; // di
  unsigned __int8 v4; // bl

  if ( *(_BYTE *)(a1 + 24) == 0 )
    return (*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 8));
  v2 = (KSPIN_LOCK *)(a1 + 16);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v4 = (*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 8));
  KeReleaseSpinLock(v2, v3);
  return v4;
}

// ==================== 0x1400033f0: XPartEnlightenedIsr ====================
__int64 XPartEnlightenedIsr()
{
  __int64 result; // rax

  KeInsertQueueDpc(&qword_140022820[2 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)], nullptr, nullptr);
  result = (unsigned int)dword_14002283C;
  if ( (dword_14002283C & 1) != 0 )
    return HvlPerformEndOfInterrupt();
  return result;
}

// ==================== 0x140003440: PipeRead ====================
__int64 __fastcall PipeRead(__int64 SpinLock, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // r12
  PVOID v6; // rax
  int v7; // ebp
  KIRQL v8; // r13
  int v10; // eax
  int v11; // edi
  int v12; // eax
  PKSPIN_LOCK v13; // rcx
  __int64 v14; // rax
  PKSPIN_LOCK *v15; // rbx
  PKSPIN_LOCK *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD v19[9]; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+90h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  if ( v3 != 0 )
  {
    v6 = (*(_BYTE *)(v3 + 10) & 5) != 0
       ? *(PVOID *)(v3 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v3, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
    if ( v6 == nullptr )
      return (unsigned int)-1073741670;
  }
  *(_QWORD *)(a2 + 56) = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *(_BYTE *)(SpinLock + 274) != 0 )
  {
    v7 = -1073741436;
LABEL_9:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    return (unsigned int)v7;
  }
  v10 = *(_DWORD *)(SpinLock + 8);
  if ( v10 == 3 )
  {
LABEL_26:
    *(_DWORD *)(a2 + 120) = 1;
    *(_QWORD *)(a2 + 128) = SpinLock;
    v13 = (PKSPIN_LOCK)(SpinLock + 16);
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)&PipeCancelRoutine);
    if ( *(_BYTE *)(a2 + 68) != 0 && _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0) != 0 )
    {
      v7 = -1073741536;
    }
    else
    {
      v14 = *(_QWORD *)(a2 + 184);
      v15 = (PKSPIN_LOCK *)(a2 + 136);
      *(_BYTE *)(v14 + 3) |= 1u;
      v16 = *(PKSPIN_LOCK **)(SpinLock + 24);
      if ( *v16 != v13 )
LABEL_38:
        __fastfail(3u);
      *v15 = v13;
      v7 = 259;
      v15[1] = (PKSPIN_LOCK)v16;
      *v16 = (PKSPIN_LOCK)v15;
      *(_QWORD *)(SpinLock + 24) = v15;
    }
    goto LABEL_31;
  }
  if ( v10 != 5 )
  {
    v7 = -1073741493;
    goto LABEL_9;
  }
  while ( 1 )
  {
    v20 = *(_DWORD *)(SpinLock + 132);
    v11 = v20;
    v7 = PipeTryRead(SpinLock, a2, (__int64)&v20);
    if ( v20 == v11 )
      break;
    v12 = PkCompleteRemoval(SpinLock + 64);
    if ( v12 != 532 )
    {
      if ( v12 != 531 )
      {
        if ( v12 < 0 )
        {
          v7 = v12;
          goto LABEL_31;
        }
        goto LABEL_24;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(SpinLock + 88) + 64LL) & 1) != 0 )
        break;
    }
    v4 = 1;
    if ( v12 == 531 )
      break;
LABEL_24:
    if ( v7 != -1073741807 )
      goto LABEL_19;
  }
  if ( v7 == -1073741807 )
    goto LABEL_26;
LABEL_19:
  if ( v7 >= 0 )
    v7 = 0;
LABEL_31:
  if ( v4 == 0 )
    goto LABEL_9;
  ++*(_DWORD *)(SpinLock + 276);
  v19[1] = v19;
  v19[0] = v19;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
  VmbChannelSendInterrupt(*(_QWORD *)(SpinLock + 256));
  if ( _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 280)) == *(_DWORD *)(SpinLock + 276) )
    ExUnblockOnAddressPushLockEx(SpinLock + 288, 0);
  while ( 1 )
  {
    v17 = v19[0];
    if ( (_QWORD *)v19[0] == v19 )
      return (unsigned int)v7;
    if ( *(_QWORD **)(v19[0] + 8LL) != v19 )
      goto LABEL_38;
    v18 = *(_QWORD *)v19[0];
    if ( *(_QWORD *)(*(_QWORD *)v19[0] + 8LL) != v19[0] )
      goto LABEL_38;
    v19[0] = *(_QWORD *)v19[0];
    *(_QWORD *)(v18 + 8) = v19;
    IofCompleteRequest((PIRP)(v17 - 136), 0);
  }
}

// ==================== 0x1400036d0: PkGetSendBufferEx ====================
__int64 __fastcall PkGetSendBufferEx(__int64 *a1, unsigned int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  const void *v7; // r10
  unsigned int v10; // ebp
  unsigned int v11; // edx
  __int64 v12; // r15
  int v13; // edx
  _DWORD *v14; // r11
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
  if ( v11 < v10 )
  {
    v12 = *a1;
    if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(*a1 + 4)) == 0 )
      return 3221225730LL;
    v14[33] = v13;
    v11 = v13 - a2 - 8;
    if ( v11 >= v5 )
      v11 += v5;
    if ( v11 < v10 )
    {
      if ( v10 >= v5 )
        return 3221225485LL;
      if ( v14[34] == 0 )
        PkpExpectInterrupt(v14, 0);
      v16 = a2 - v14[32];
      if ( v16 >= v5 )
        v16 += v5;
      v17 = v5 - 8;
      v18 = v10 + v16;
      if ( v18 < v5 )
        v17 = v18;
      *(_DWORD *)(v12 + 12) = v17;
      v14[34] = v6;
      _InterlockedOr(v21, 0);
      if ( (unsigned __int8)PkpValidatePointer(v5, *(unsigned int *)(v12 + 4)) == 0 )
        return 3221225730LL;
      *(_DWORD *)(v20 + 132) = v19;
      v11 = v19 - a2 - 8;
      if ( v11 >= v5 )
        v11 += v5;
      if ( v11 < v10 )
        return 2147483653LL;
    }
  }
  *a4 = v7;
  *a5 = v11 - 8;
  return 0;
}

// ==================== 0x140003810: PipeWrite ====================
__int64 __fastcall PipeWrite(KSPIN_LOCK *SpinLock, _QWORD *a2)
{
  char v2; // r14
  char v3; // r15
  __int64 v7; // rcx
  PVOID v8; // rax
  KIRQL v9; // al
  int v10; // ecx
  KIRQL v11; // r13
  int v12; // r12d
  unsigned int v13; // ebx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( *((_BYTE *)SpinLock + 273) == 0 && *(_DWORD *)(a2[23] + 8LL) > 0x4000u )
    return 3221225485LL;
  v7 = a2[1];
  if ( v7 != 0 )
  {
    v8 = (*(_BYTE *)(v7 + 10) & 5) != 0
       ? *(PVOID *)(v7 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
    if ( v8 == nullptr )
      return 3221225626LL;
  }
  a2[7] = 0;
  v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v10 = *((_DWORD *)SpinLock + 2);
  v11 = v9;
  if ( v10 == 3 )
    goto LABEL_24;
  if ( (unsigned int)(v10 - 5) <= 1 )
  {
    if ( (KSPIN_LOCK *)SpinLock[4] == SpinLock + 4 )
    {
      v14 = *((_DWORD *)SpinLock + 48);
      v13 = v14;
      v12 = PipeTryWriteIrp((__int64)SpinLock, a2, &v14);
      if ( v14 != v13 && ((unsigned int)PkCompleteInsertion(SpinLock + 8) == 532 || *((_BYTE *)SpinLock + 444) != 0) )
      {
        *((_BYTE *)SpinLock + 444) = 0;
        v2 = 1;
        if ( *((_BYTE *)SpinLock + 274) == 0 && (KSPIN_LOCK *)SpinLock[2] != SpinLock + 2 )
        {
          v3 = 1;
          *(_DWORD *)(SpinLock[11] + 8) = 1;
        }
      }
      if ( v12 != -2147483643 )
      {
        if ( v12 >= 0 )
          v12 = 0;
        goto LABEL_28;
      }
    }
LABEL_24:
    if ( *((_BYTE *)SpinLock + 444) != 0 )
    {
      *((_BYTE *)SpinLock + 444) = 0;
      v2 = 1;
    }
    v12 = 259;
    if ( (unsigned __int8)PipeQueueIrp(SpinLock, SpinLock + 4, a2) == 0 )
      v12 = -1073741536;
    goto LABEL_28;
  }
  v12 = -1073741647;
LABEL_28:
  PipeUnlockAndSendInterrupt(SpinLock, v11, v2, v3);
  return (unsigned int)v12;
}

// ==================== 0x1400039f0: PipeCompleteIrpList ====================
void __fastcall PipeCompleteIrpList(_QWORD **a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    v3[1] = a1;
    IofCompleteRequest((PIRP)(v2 - 17), 0);
  }
}

// ==================== 0x140003a50: PkCompleteInsertion ====================
__int64 __fastcall PkCompleteInsertion(__int64 a1, int a2)
{
  int v2; // r10d
  _DWORD *v3; // rax
  unsigned int v4; // r8d
  int v5; // r9d
  unsigned int v6; // edx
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

// ==================== 0x140003ab0: PkCompleteRemoval ====================
__int64 __fastcall PkCompleteRemoval(__int64 a1, __int64 a2)
{
  unsigned int *v2; // r10
  unsigned int v3; // ebx
  unsigned int v4; // r11d
  int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  __int64 result; // rax
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(unsigned int **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 40);
  v4 = a2;
  if ( *v2 == (unsigned __int64)(unsigned int)a2 )
  {
    LOBYTE(a2) = 1;
    PkpExpectInterrupt(a1, a2);
  }
  v5 = *(_DWORD *)(a1 + 68);
  *(_DWORD *)(a1 + 68) = v4;
  v2[1] = v4;
  _InterlockedOr(v11, 0);
  v6 = *v2;
  v7 = v2[3] & 0xFFFFFFF8;
  if ( *v2 >= v3 || (v6 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 64) = v6;
  if ( v7 != 0 )
  {
    v8 = v5 - v6 - 8;
    if ( v8 >= v3 )
      v8 += v3;
    v9 = v4 - v6 - 8;
    if ( v9 >= v3 )
      v9 += v3;
    if ( v9 >= v7 && v8 < v7 )
      return 532;
  }
  result = 0;
  if ( v4 == v6 )
    return 531;
  return result;
}

// ==================== 0x140003b50: PipeDequeueIrpForCompletion ====================
char __fastcall PipeDequeueIrpForCompletion(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v5; // rcx

  v2 = (_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 48) = a2;
  v3 = *(_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(v3 + 8) != a1 + 136 || (_QWORD *)*(v5 = *(_QWORD **)(a1 + 144)) != v2 )
    __fastfail(3u);
  *v5 = v3;
  *(_QWORD *)(v3 + 8) = v5;
  if ( _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0) != 0 )
    return 1;
  v2[1] = v2;
  *v2 = v2;
  return 0;
}

// ==================== 0x140003ba0: PipeQueueIrp ====================
char __fastcall PipeQueueIrp(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx

  *(_DWORD *)(a3 + 120) = 1;
  *(_QWORD *)(a3 + 128) = a1;
  _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&PipeCancelRoutine);
  if ( *(_BYTE *)(a3 + 68) != 0 && _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0) != 0 )
    return 0;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  v4 = (_QWORD *)(a3 + 136);
  v5 = *(_QWORD **)(a2 + 8);
  if ( *v5 != a2 )
    __fastfail(3u);
  *v4 = a2;
  *(_QWORD *)(a3 + 144) = v5;
  *v5 = v4;
  *(_QWORD *)(a2 + 8) = v4;
  return 1;
}

// ==================== 0x140003c10: PkpValidatePointer ====================
bool __fastcall PkpValidatePointer(unsigned int a1, unsigned int a2)
{
  return a2 < a1 && (a2 & 7) == 0;
}

// ==================== 0x140003c30: PkpExpectInterrupt ====================
__int64 __fastcall PkpExpectInterrupt(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 76);
  if ( (unsigned int)(*(_DWORD *)(a1 + 72) + *(_DWORD *)(a1 + 140) - result) < 0x40 )
  {
    if ( a2 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
  }
  return result;
}

// ==================== 0x140003c64: PncScanEventFlagsCore ====================
__int64 __fastcall PncScanEventFlagsCore(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  _QWORD *v4; // rcx
  unsigned int v5; // r14d
  unsigned int v6; // r13d
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbp
  bool v9; // zf
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // r15
  KIRQL v14; // bl
  char v15; // al
  KSPIN_LOCK *v16; // rcx
  char v17; // r15
  unsigned __int64 v18; // rax
  __int64 result; // rax
  __int64 v20; // [rsp+30h] [rbp-58h]
  _QWORD *v21; // [rsp+38h] [rbp-50h]
  _QWORD *v22; // [rsp+40h] [rbp-48h]
  unsigned int v23; // [rsp+90h] [rbp+8h]
  _QWORD *v24; // [rsp+A8h] [rbp+20h] BYREF

  v24 = nullptr;
  WinHvGetSintEventFlags2(2, a2, &v24);
  v3 = 0;
  v4 = v24;
  v5 = 0;
  v21 = v24;
  v20 = 0;
  v6 = ((unsigned __int16)XPartPncHighestFlagUsed >> 6) + 1;
  if ( (unsigned __int16)XPartPncHighestFlagUsed >> 6 == -1 )
    goto LABEL_31;
  v7 = v24;
  v22 = v24;
  do
  {
    if ( *v7 == 0 )
      goto LABEL_30;
    v8 = _InterlockedExchange64(&v4[v5], 0);
    v9 = !_BitScanForward64((unsigned __int64 *)&v4, v8);
    if ( v9 )
      goto LABEL_29;
    v10 = v5 << 6;
    v23 = v5 << 6;
    do
    {
      v8 &= ~(1LL << (char)v4);
      v11 = XPartPncFlags[(unsigned __int16)(v10 + (_WORD)v4)];
      if ( v11 == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_DD(WPP_GLOBAL_Control->AttachedDevice, v10, v2);
LABEL_26:
          v10 = v23;
          goto LABEL_27;
        }
        goto LABEL_27;
      }
      v12 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( (v11 & 1) != 0 )
      {
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v12 + 48)) != 0 )
          goto LABEL_15;
        if ( *(_DWORD *)(v12 + 56) != 0 )
        {
LABEL_19:
          ++*(_DWORD *)(v12 + 40);
        }
        else
        {
          *(_DWORD *)(v12 + 56) = 1;
          if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v12 + 48)) != 0 )
          {
LABEL_15:
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 68));
            *(_QWORD *)(v12 + 80) = MEMORY[0xFFFFF78000000008];
            v13 = *(_QWORD *)(v12 + 24);
            if ( *(_BYTE *)(v13 + 24) != 0 )
            {
              v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 16));
              v15 = (*(__int64 (__fastcall **)(_QWORD))v13)(*(_QWORD *)(v13 + 8));
              v16 = (KSPIN_LOCK *)(v13 + 16);
              v17 = v15;
              KeReleaseSpinLock(v16, v14);
              v3 = v20;
            }
            else
            {
              v17 = (*(__int64 (__fastcall **)(_QWORD))v13)(*(_QWORD *)(v13 + 8));
            }
            ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v12 + 48));
            if ( v17 == 0 )
              goto LABEL_19;
          }
        }
        if ( *(_QWORD *)v12 != qword_1400227B8 )
          goto LABEL_26;
        v10 = v23;
        if ( *(_BYTE *)(v12 + 88) == 0xFF )
          v20 = ++v3;
        goto LABEL_27;
      }
      if ( *(_BYTE *)(v12 + 824) != 0 && *(_QWORD *)(v12 + 808) != 0 )
      {
        PncReceiveSharedInterrupt(v11 & 0xFFFFFFFFFFFFFFFEuLL, v10, v2);
        goto LABEL_26;
      }
LABEL_27:
      v9 = !_BitScanForward64(&v18, v8);
      LOWORD(v4) = v18;
    }
    while ( !v9 );
    v7 = v22;
LABEL_29:
    v4 = v21;
LABEL_30:
    ++v7;
    ++v5;
    v22 = v7;
  }
  while ( v5 < v6 );
LABEL_31:
  result = (unsigned int)dword_14002283C;
  if ( (dword_14002283C & 2) != 0 )
    return HvlSchedulerAssistAcknowledgeEvents(v3);
  return result;
}

// ==================== 0x140003f10: RtlCopyDeviceMemory ====================
char *__fastcall RtlCopyDeviceMemory(char *a1, char *a2, size_t a3)
{
  char *v5; // rcx
  unsigned __int64 v6; // rax
  char *v7; // rcx

  if ( a3 == 0 )
    return a1;
  v5 = a2;
  v6 = (unsigned __int64)a2;
  if ( a1 < a2 )
    v5 = a1;
  v7 = &v5[a3];
  if ( a1 >= a2 )
    v6 = (unsigned __int64)a1;
  if ( (unsigned __int64)v7 > v6 )
    __fastfail(5u);
  return (char *)RtlCopyVolatileMemory(a1, a2, a3);
}

// ==================== 0x140003f70: ext_ms_win_vmbus_hvsocket_l1_1_0_HvSocketProviderStart ====================
__int64 ext_ms_win_vmbus_hvsocket_l1_1_0_HvSocketProviderStart()
{
  return 3221225659LL;
}

// ==================== 0x140003f86: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140003fa0: __cpu_features_init ====================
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

// ==================== 0x140004068: AwQueueWorkItem ====================
char __fastcall AwQueueWorkItem(PLIST_ENTRY Entry, struct _LIST_ENTRY *a2, struct _LIST_ENTRY *a3)
{
  unsigned int LockArray_high; // r10d
  char v6; // cl
  unsigned __int32 v7; // r9d

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  if ( LODWORD(Entry[3].Flink) == -1 )
  {
    v7 = LockArray_high < dword_14001E670 ? LockArray_high : 0;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&Entry[3], v7, -1) == -1 )
    {
      Entry[1].Flink = a2;
      Entry[1].Blink = a3;
      Entry[2].Blink = (struct _LIST_ENTRY *)MEMORY[0xFFFFF78000000008];
      KeInsertQueue((PRKQUEUE)((char *)P + 88 * v7), Entry);
      return 1;
    }
  }
  return v6;
}

// ==================== 0x1400040e0: AwWorkerThread ====================
void __fastcall __noreturn AwWorkerThread(PRKQUEUE Queue)
{
  PLIST_ENTRY v2; // rbp
  struct _LIST_ENTRY *Flink; // rsi
  struct _LIST_ENTRY *Blink; // rbx
  struct _LIST_ENTRY *v5; // rdi
  struct _PROCESSOR_NUMBER v6; // [rsp+20h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  KeGetProcessorNumberFromIndex((ULONG)Queue[1].Header.WaitListHead.Flink, &v6);
  *(_QWORD *)&Affinity.Group = v6.Group;
  Affinity.Mask = 1LL << v6.Number;
  KeSetSystemGroupAffinityThread(&Affinity, nullptr);
  KeSetActualBasePriorityThread(KeGetCurrentThread(), 12);
  while ( 1 )
  {
    v2 = KeRemoveQueue(Queue, 0, nullptr);
    if ( v2 == (PLIST_ENTRY)128 )
    {
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)&Queue[1].Header.WaitListHead.Blink);
      PsTerminateSystemThread(0);
    }
    Flink = v2[2].Flink;
    Blink = v2[1].Blink;
    v5 = v2[1].Flink;
    ObfReferenceObject(Flink);
    LODWORD(v2[3].Flink) = -1;
    ((void (__fastcall *)(struct _LIST_ENTRY *))v5)(Blink);
    ObfDereferenceObject(Flink);
  }
}

// ==================== 0x140004400: WppClassicProviderCallback ====================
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

// ==================== 0x140004434: wil_details_FeatureDescriptors_SkipPadding ====================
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

// ==================== 0x140004460: wil_details_RecordCachedUsage ====================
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

// ==================== 0x1400045b0: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x140004640: InstanceDeviceControl ====================
__int64 __fastcall InstanceDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rax

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1256))(WdfDriverGlobals, a1);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v6,
         off_14001E150);
  return InstanceIoctlDispatch(v7, a2, a5);
}

// ==================== 0x1400046b0: BufferCreated ====================
__int64 __fastcall BufferCreated(int a1, int a2, __int64 a3)
{
  __int64 v3; // r10
  _DWORD *v4; // rax

  v3 = *(_QWORD *)(a3 + 8);
  if ( a1 >= 0 )
  {
    v4 = *(_DWORD **)(a3 + 16);
    *(_DWORD *)(a3 + 4) = a2;
    *v4 = a2;
  }
  _InterlockedExchange64((volatile __int64 *)(a3 + 24), 0);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01033 + 2120))(
           WdfDriverGlobals,
           v3,
           (unsigned int)a1,
           4);
}

// ==================== 0x140004700: InstanceCloseChannel ====================
__int64 __fastcall InstanceCloseChannel(__int64 a1)
{
  char v2; // bp
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  struct _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  v2 = 0;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), (signed __int64)&Object, 0) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_a886dd093f9a3dd20830e02cab6c0d73_Traceguids);
    }
    return 3221225665LL;
  }
  else
  {
    v4 = (_QWORD *)(a1 + 288);
    if ( *(_BYTE *)(a1 + 304) != 0 )
    {
      ChClientCloseChannel(*v4);
      *(_BYTE *)(a1 + 304) = 0;
    }
    InstanceWaitLockAcquire(a1);
    v5 = *(unsigned int *)(a1 + 4);
    if ( (_DWORD)v5 != 0 )
    {
      v2 = 1;
      ChTeardownGpadl(*v4, v5, InstanceIoctlGpadlTorndown, a1);
    }
    InstanceWaitLockRelease(a1);
    if ( v2 != 0 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, nullptr);
      InstanceWaitLockAcquire(a1);
      *(_DWORD *)(a1 + 4) = 0;
      _InterlockedExchange64((volatile __int64 *)(a1 + 24), 0);
      InstanceWaitLockRelease(a1);
    }
    _InterlockedExchange64((volatile __int64 *)(a1 + 88), 0);
    return 0;
  }
}

// ==================== 0x140004838: InstanceContextDestroy ====================
void __fastcall InstanceContextDestroy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 296);
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x73756256u);
    *(_QWORD *)(a1 + 296) = 0;
  }
  if ( *(_QWORD *)(a1 + 288) != 0 )
  {
    ChCleanupGpadls();
    ChDereferenceChannelInternal(*(_QWORD *)(a1 + 288), 40, 260);
    *(_QWORD *)(a1 + 288) = 0;
  }
}

// ==================== 0x1400048a4: InstanceContextInit ====================
__int64 __fastcall InstanceContextInit(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int inited; // r10d
  int v9; // r8d
  __int64 v10; // rax
  _OWORD *v11; // rdx

  inited = InstanceContextInitAllocations(a1, a4, a5, 0);
  if ( inited >= 0 )
  {
    *(_QWORD *)(a1 + 288) = a3;
    ChReferenceChannelInternal(a3, 39, 182);
    v10 = (unsigned int)(v9 - 54);
    *(_OWORD *)(a1 + 112) = *a2;
    *(_OWORD *)(a1 + 128) = a2[1];
    *(_OWORD *)(a1 + 144) = a2[2];
    *(_OWORD *)(a1 + 160) = a2[3];
    *(_OWORD *)(a1 + 176) = a2[4];
    *(_OWORD *)(a1 + 192) = a2[5];
    *(_OWORD *)(a1 + 208) = a2[6];
    v11 = (_OWORD *)(v10 + a1 + 112);
    *(v11 - 1) = a2[7];
    *v11 = *(_OWORD *)((char *)a2 + v10);
    v11[1] = *(_OWORD *)((char *)a2 + v10 + 16);
    v11[2] = *(_OWORD *)((char *)a2 + v10 + 32);
  }
  return (unsigned int)inited;
}

// ==================== 0x14000496c: InstanceContextInitAllocations ====================
__int64 __fastcall InstanceContextInitAllocations(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // ebx
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __m128i v12[2]; // [rsp+38h] [rbp-69h] BYREF
  __int128 v13; // [rsp+58h] [rbp-49h]
  void *v14; // [rsp+68h] [rbp-39h]
  __int128 v15; // [rsp+70h] [rbp-31h] BYREF
  __int64 v16; // [rsp+80h] [rbp-21h]
  _DWORD v17[24]; // [rsp+88h] [rbp-19h] BYREF

  DWORD1(v15) = 0;
  memset((void *)(a1 + 4), 0, 0x174u);
  v12[1].m128i_i32[1] = 0;
  *((_QWORD *)&v13 + 1) = 0;
  *(_DWORD *)a1 = 1953721961;
  *(__m128i *)((char *)v12 + 4) = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
      v12[0].m128i_i32[0] = -1;
    else
      v12[0].m128i_i32[0] = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    v12[0].m128i_i32[0] = 56;
  }
  v14 = off_14001E180;
  v12[1].m128i_i64[1] = 0x100000001LL;
  *(_QWORD *)&v13 = a2;
  v16 = 0;
  v15 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
      LODWORD(v15) = -1;
    else
      LODWORD(v15) = *(_DWORD *)(WdfStructures + 536);
  }
  else
  {
    LODWORD(v15) = 24;
  }
  *((_QWORD *)&v15 + 1) = InstanceWaitForActionWorker;
  LOBYTE(v16) = 1;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __m128i *, __int64))(WdfFunctions_01033 + 3032))(
         WdfDriverGlobals,
         &v15,
         v12,
         a1 + 320);
  if ( v8 >= 0 )
  {
    *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                 WdfDriverGlobals,
                 *(_QWORD *)(a1 + 320),
                 off_14001E180) = a1;
    KeInitializeEvent((PRKEVENT)(a1 + 32), SynchronizationEvent, 1u);
    if ( a4 != 0 )
      return 0;
    v14 = nullptr;
    memset(v12, 0, sizeof(v12));
    v13 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
      v12[0].m128i_i32[0] = (unsigned int)WdfStructureCount <= 0x26 ? -1 : *(_DWORD *)(WdfStructures + 304);
    else
      v12[0].m128i_i32[0] = 56;
    v12[1].m128i_i64[1] = 0x100000001LL;
    *(_QWORD *)&v13 = a2;
    memset(&v17[3], 0, 0x54u);
    if ( WdfClientVersionHigherThanFramework != 0 )
      v17[0] = (unsigned int)WdfStructureCount <= 0x21 ? -1 : *(_DWORD *)(WdfStructures + 264);
    else
      v17[0] = 96;
    v17[2] = 0;
    v17[1] = 3;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __m128i *, __int64))(WdfFunctions_01033
                                                                                               + 1216))(
           WdfDriverGlobals,
           a3,
           v17,
           v12,
           a1 + 312);
    if ( v8 >= 0 )
      return 0;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v10 = 11;
      goto LABEL_16;
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v10 = 10;
LABEL_16:
      WPP_SF_d(v9->AttachedDevice, v10, &WPP_a886dd093f9a3dd20830e02cab6c0d73_Traceguids, (unsigned int)v8);
    }
  }
  return (unsigned int)v8;
}

// ==================== 0x140004c50: InstanceIoctlCreateRingBuffer ====================
__int64 __fastcall InstanceIoctlCreateRingBuffer(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int v5; // esi
  PDEVICE_OBJECT v6; // r9
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rax
  _DWORD *v10; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  __int64 v12; // [rsp+40h] [rbp-9h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-1h] BYREF
  _WORD v14[16]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v15; // [rsp+80h] [rbp+37h]

  v12 = 0;
  v10 = nullptr;
  v11 = 0;
  memset(&Event, 0, sizeof(Event));
  memset(v14, 0, sizeof(v14));
  v15 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      v14[0] = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v4 = -1;
  }
  else
  {
    v4 = 40;
  }
  v14[0] = v4;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _WORD *))(WdfFunctions_01033 + 2128))(WdfDriverGlobals, a2, v14);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, __int64 *))(WdfFunctions_01033 + 2152))(
         WdfDriverGlobals,
         a2,
         8,
         &v10,
         &v12);
  if ( v5 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)v5;
    }
    v7 = 13;
LABEL_12:
    WPP_SF_(v6->AttachedDevice, v7, &WPP_a886dd093f9a3dd20830e02cab6c0d73_Traceguids);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01033 + 2160))(
         WdfDriverGlobals,
         a2,
         4,
         &v11,
         0);
  if ( v5 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)v5;
    }
    v7 = 14;
    goto LABEL_12;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  InstanceWaitLockAcquire(a1);
  if ( *(_DWORD *)(a1 + 4) != 0
    || _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), (signed __int64)&Event, 0) != 0 )
  {
    InstanceWaitLockRelease(a1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_a886dd093f9a3dd20830e02cab6c0d73_Traceguids);
    }
    return 3221225665LL;
  }
  else
  {
    v9 = v11;
    *(_DWORD *)(a1 + 56) = v10[1];
    *(_QWORD *)(a1 + 16) = v9;
    *(_QWORD *)(a1 + 8) = a2;
    InstanceWaitLockRelease(a1);
    result = ChCreateGpadl(*(_QWORD *)(a1 + 288), *v10, (unsigned int)BufferCreated, a1, 1);
    if ( (int)result >= 0 )
      return 259;
    else
      _InterlockedExchange64((volatile __int64 *)(a1 + 24), 0);
  }
  return result;
}

// ==================== 0x140004ec4: InstanceIoctlDispatch ====================
__int64 __fastcall InstanceIoctlDispatch(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v15[0] = 0;
  v3 = a3;
  v14 = 0;
  v13 = 0;
  v16 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qL(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a1, a3);
  }
  v6 = v3 - 4112392;
  if ( v6 == 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2248))(
               WdfDriverGlobals,
               a2,
               *(_QWORD *)(a1 + 312));
    v11 = (unsigned int)result;
    if ( (int)result >= 0 )
    {
      InstanceWaitLockAcquire(a1);
      result = InstanceIoctlPullActionLockedAndUnlock(a1);
      v11 = 259;
    }
    goto LABEL_22;
  }
  v7 = v6 - 28;
  if ( v7 == 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD *))(WdfFunctions_01033 + 2160))(
               WdfDriverGlobals,
               a2,
               176,
               &v13,
               v15);
    v11 = (unsigned int)result;
    if ( (int)result >= 0 )
    {
      result = InstanceIoctlQueryChannel(a1, a2, v13);
      goto LABEL_17;
    }
LABEL_22:
    if ( (_DWORD)v11 == 259 )
      return result;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v11);
  }
  v8 = v7 - 10;
  if ( v8 == 0 )
  {
    result = InstanceIoctlCreateRingBuffer(a1, a2);
    goto LABEL_17;
  }
  v9 = v8 - 6;
  if ( v9 == 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, __int64 *))(WdfFunctions_01033 + 2152))(
               WdfDriverGlobals,
               a2,
               128,
               &v16,
               &v14);
    v11 = (unsigned int)result;
    if ( (int)result < 0 )
      goto LABEL_22;
    result = InstanceIoctlOpenChannel(a1, a2, v16);
    goto LABEL_17;
  }
  v10 = v9 - 12;
  if ( v10 == 0 )
  {
    result = InstanceIoctlClose(a1);
    goto LABEL_17;
  }
  if ( v10 == 64 )
  {
    result = InstanceIoctlGetCrashInterface(a1, a2);
LABEL_17:
    v11 = (unsigned int)result;
    goto LABEL_22;
  }
  v11 = 3221225488LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v11);
}

// ==================== 0x1400050a0: InstanceIoctlGpadlTorndown ====================
LONG __fastcall InstanceIoctlGpadlTorndown(__int64 a1)
{
  return KeSetEvent(*(PRKEVENT *)(a1 + 88), 0, 0);
}

// ==================== 0x1400050c8: InstanceIoctlOpenChannel ====================
__int64 __fastcall InstanceIoctlOpenChannel(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  int v7; // r9d

  InstanceWaitLockAcquire(a1);
  if ( *(_QWORD *)(a1 + 80) != 0 )
  {
    v6 = -2147483631;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 4);
    if ( v7 != 0 )
    {
      if ( (*(_DWORD *)(a3 + 124) & 1) != 0 )
      {
        ExAcquireFastMutex(&VmbusChannelTargetLock);
        InstancePdoUpdateTargetProcessor(a1, *(unsigned int *)(a3 + 120));
        ExReleaseFastMutex(&VmbusChannelTargetLock);
        v7 = *(_DWORD *)(a1 + 4);
      }
      v6 = ChClientOpenChannel(
             *(_QWORD *)(a1 + 288),
             (unsigned int)InstanceOpenComplete,
             a1,
             v7,
             *(_DWORD *)(a1 + 56),
             a3,
             *(_DWORD *)(a1 + 344),
             (*(_DWORD *)(a3 + 124) & 2) != 0);
      if ( v6 >= 0 )
      {
        *(_QWORD *)(a1 + 80) = a2;
        v6 = 259;
      }
      else
      {
        *(_QWORD *)(a1 + 80) = 0;
      }
    }
    else
    {
      v6 = -1073741661;
    }
  }
  InstanceWaitLockRelease(a1);
  return (unsigned int)v6;
}

// ==================== 0x1400051b4: InstanceIoctlPullActionLockedAndUnlock ====================
__int64 __fastcall InstanceIoctlPullActionLockedAndUnlock(_QWORD *a1)
{
  __int64 (__fastcall *v1)(__int64, _QWORD); // rsi
  unsigned int *v2; // rdi
  unsigned int v4; // ebp
  __int64 v5; // r14
  __int64 i; // rcx
  int v8; // esi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  _DWORD *v10; // [rsp+58h] [rbp+10h] BYREF

  v1 = (__int64 (__fastcall *)(__int64, _QWORD))a1[41];
  v2 = (unsigned int *)a1 + 77;
  if ( v1 != nullptr && (v4 = *v2, *v2 != 0) )
  {
    v5 = a1[42];
    a1[42] = 0;
    a1[41] = 0;
    *v2 = 0;
    InstanceWaitLockRelease(a1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 18, &WPP_a886dd093f9a3dd20830e02cab6c0d73_Traceguids, a1, v5);
    }
    return v1(v5, v4);
  }
  else
  {
    for ( i = a1[39]; ; i = a1[39] )
    {
      v10 = nullptr;
      v9 = 0;
      if ( i == 0
        || *v2 == 0
        || (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01033 + 1264))(
             WdfDriverGlobals,
             i,
             &v9) < 0 )
      {
        break;
      }
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, _QWORD))(WdfFunctions_01033
                                                                                               + 2160))(
             WdfDriverGlobals,
             v9,
             4,
             &v10,
             0);
      if ( v8 >= 0 )
      {
        *v2 = 0;
        *v10 = 4;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2200))(
          WdfDriverGlobals,
          v9,
          4);
        v8 = 0;
      }
      InstanceWaitLockRelease(a1);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
        WdfDriverGlobals,
        v9,
        (unsigned int)v8);
      InstanceWaitLockAcquire(a1);
    }
    return InstanceWaitLockRelease(a1);
  }
}

// ==================== 0x14000536c: InstanceIoctlQueryChannel ====================
__int64 __fastcall InstanceIoctlQueryChannel(__int64 a1, __int64 a2, __int64 a3)
{
  *(__m128i *)a3 = *(__m128i *)(a1 + 112);
  *(__m128i *)(a3 + 16) = *(__m128i *)(a1 + 128);
  *(_WORD *)(a3 + 36) = *(_WORD *)(a1 + 158);
  *(_DWORD *)(a3 + 32) = *(_DWORD *)(a1 + 344);
  *(_QWORD *)(a3 + 40) = *(_QWORD *)(a1 + 352);
  *(_QWORD *)(a3 + 48) = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a3 + 38) = *(_BYTE *)(*(_QWORD *)(a1 + 288) + 31LL) == 0;
  *(_OWORD *)(a3 + 56) = *(_OWORD *)(a1 + 168);
  *(_OWORD *)(a3 + 72) = *(_OWORD *)(a1 + 184);
  *(_OWORD *)(a3 + 88) = *(_OWORD *)(a1 + 200);
  *(_OWORD *)(a3 + 104) = *(_OWORD *)(a1 + 216);
  *(_OWORD *)(a3 + 120) = *(_OWORD *)(a1 + 232);
  *(_OWORD *)(a3 + 136) = *(_OWORD *)(a1 + 248);
  *(_OWORD *)(a3 + 152) = *(_OWORD *)(a1 + 264);
  *(_QWORD *)(a3 + 168) = *(_QWORD *)(a1 + 280);
  if ( a2 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2200))(
      WdfDriverGlobals,
      a2,
      176);
  return 0;
}

// ==================== 0x140005470: InstanceOpenComplete ====================
__int64 __fastcall InstanceOpenComplete(__int64 a1, int a2)
{
  __int64 v4; // rsi

  InstanceWaitLockAcquire(a1);
  v4 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0;
  if ( a2 >= 0 )
    *(_BYTE *)(a1 + 304) = 1;
  InstanceWaitLockRelease(a1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           v4,
           (unsigned int)a2);
}

// ==================== 0x1400054e0: InstanceWaitForActionWorker ====================
__int64 __fastcall InstanceWaitForActionWorker(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbx
  int v3; // r8d
  int v4; // r9d

  v2 = *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_14001E180);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_L_guid_(WPP_GLOBAL_Control->AttachedDevice, v1, v3, v4, v2 + 128);
  }
  InstanceWaitLockAcquire(v2);
  *(_DWORD *)(v2 + 308) = 4;
  return InstanceIoctlPullActionLockedAndUnlock((_QWORD *)v2);
}

// ==================== 0x14000556c: InstanceWaitLockAcquire ====================
NTSTATUS __fastcall InstanceWaitLockAcquire(__int64 a1)
{
  KeEnterCriticalRegion();
  return KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, nullptr);
}

// ==================== 0x1400055ac: InstanceWaitLockRelease ====================
void __fastcall InstanceWaitLockRelease(__int64 a1)
{
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x140005730: InstanceDeviceListIdentificationDescriptionCleanup ====================
PDEVICE_OBJECT *__fastcall InstanceDeviceListIdentificationDescriptionCleanup(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *result; // rax
  __int64 v4; // rcx

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_(
                                 WPP_GLOBAL_Control->AttachedDevice,
                                 42,
                                 &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids);
  }
  v4 = *(_QWORD *)(a2 + 184);
  if ( v4 != 0 )
    return (PDEVICE_OBJECT *)ChDereferenceChannelInternal(v4, 42, 1845);
  return result;
}

// ==================== 0x1400057a0: InstanceDeviceListIdentificationDescriptionCompare ====================
bool __fastcall InstanceDeviceListIdentificationDescriptionCompare(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_BYTE *)(a2 + 192) != 0 && *(_BYTE *)(a3 + 192) != 0 || *(_QWORD *)(a2 + 184) == *(_QWORD *)(a3 + 184);
}

// ==================== 0x1400057d0: InstanceDeviceListIdentificationDescriptionDuplicate ====================
__int64 __fastcall InstanceDeviceListIdentificationDescriptionDuplicate(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v5; // rcx
  _OWORD *v6; // rdi
  __int128 v7; // xmm0
  _OWORD *v8; // rbx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 41, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids);
  }
  v5 = *(_QWORD *)(a2 + 184);
  if ( v5 != 0 )
    ChReferenceChannelInternal(v5, 41, 1747);
  *a3 = *(_OWORD *)a2;
  a3[1] = *(_OWORD *)(a2 + 16);
  a3[2] = *(_OWORD *)(a2 + 32);
  a3[3] = *(_OWORD *)(a2 + 48);
  a3[4] = *(_OWORD *)(a2 + 64);
  a3[5] = *(_OWORD *)(a2 + 80);
  a3[6] = *(_OWORD *)(a2 + 96);
  v6 = a3 + 8;
  v7 = *(_OWORD *)(a2 + 112);
  v8 = (_OWORD *)(a2 + 128);
  *(v6 - 1) = v7;
  *v6 = *v8;
  v6[1] = v8[1];
  v6[2] = v8[2];
  v6[3] = v8[3];
  v6[4] = v8[4];
  return 0;
}

// ==================== 0x1400058b8: InstancePdoHasRequestedDedicatedProcessor ====================
__int64 __fastcall InstancePdoHasRequestedDedicatedProcessor(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rax
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+40h] [rbp-10h] BYREF
  int v6; // [rsp+68h] [rbp+18h] BYREF
  __int64 v7; // [rsp+70h] [rbp+20h]

  v7 = 0;
  v6 = 0;
  v5[1] = L"DedicatedProcessor";
  v3 = WdfFunctions_01033;
  *a2 = 0;
  v5[0] = 2490404;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(v3 + 384))(WdfDriverGlobals, a1, 1);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, int *))(WdfFunctions_01033 + 1920))(
           WdfDriverGlobals,
           v7,
           v5,
           &v6) >= 0
      && v6 != 0 )
    {
      *a2 = 1;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1848))(WdfDriverGlobals, v7);
    return 0;
  }
  return result;
}

// ==================== 0x140005990: InstancePdoSelfManagedIORestart ====================
__int64 __fastcall InstancePdoSelfManagedIORestart(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int16 v3; // cx
  __int64 v4; // rdi
  int v5; // eax

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  v3 = *(_WORD *)(v2 + 152);
  if ( (v3 & 0x10) != 0 && (v3 & 1) == 0 )
  {
    v4 = *(_QWORD *)(v2 + 296);
    if ( *(_QWORD *)(v4 + 256) != 0 )
    {
      if ( *(_BYTE *)(v4 + 445) != 0 )
      {
        return 0;
      }
      else
      {
        v5 = VmbChannelEnable();
        if ( v5 >= 0 )
          *(_BYTE *)(v4 + 445) = 1;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v5;
  }
  return v1;
}

// ==================== 0x140005a30: InstancePdoSelfManagedIOSuspend ====================
__int64 __fastcall InstancePdoSelfManagedIOSuspend(__int64 a1)
{
  __int64 v1; // rax
  __int16 v2; // cx
  __int64 v3; // rbx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  v2 = *(_WORD *)(v1 + 152);
  if ( (v2 & 0x10) != 0 && (v2 & 1) == 0 )
  {
    v3 = *(_QWORD *)(v1 + 296);
    if ( *(_QWORD *)(v3 + 256) != 0 )
    {
      VmbChannelDisable();
      *(_BYTE *)(v3 + 445) = 0;
    }
  }
  return 0;
}

// ==================== 0x140005aa0: InstancePdoUpdateTargetProcessor ====================
void __fastcall InstancePdoUpdateTargetProcessor(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // r8
  _BYTE *v3; // r10
  __int64 v4; // rax
  unsigned __int16 *v5; // rbx
  __int64 v6; // rcx

  v2 = (unsigned int *)(a1 + 344);
  v3 = (_BYTE *)(a1 + 348);
  if ( *(_BYTE *)(a1 + 348) != 0 )
  {
    v4 = *v2;
    v5 = (unsigned __int16 *)VmbusProcessors;
    --*((_DWORD *)VmbusProcessors + 2 * v4 + 1);
    if ( (_DWORD)v4 != 0 )
    {
      v3 = (_BYTE *)(a1 + 348);
      --*((_DWORD *)VmbusNodes + 8 * v5[4 * v4] + 7);
    }
    *v2 = 0;
    *(_BYTE *)(a1 + 348) = 0;
  }
  if ( a2 < VmbusProcessorCount )
  {
    ++*((_DWORD *)VmbusProcessors + 2 * a2 + 1);
    if ( a2 != 0 )
    {
      _mm_lfence();
      v6 = 32LL * *((unsigned __int16 *)VmbusProcessors + 4 * a2);
      ++*(_DWORD *)((char *)VmbusNodes + v6 + 28);
    }
    *v2 = a2;
    *v3 = 1;
  }
}

// ==================== 0x140005b40: InstanceSelectDefaultProcessorIndex ====================
__int64 __fastcall InstanceSelectDefaultProcessorIndex(char a1, int *a2)
{
  int v2; // ebx
  unsigned __int16 v4; // di
  int v5; // esi
  unsigned int v6; // r8d
  unsigned __int16 v7; // cx
  unsigned int *v8; // rax
  unsigned int v10; // ebp
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  ULONG ProcessorIndexFromNumber; // eax
  __int128 v14; // [rsp+20h] [rbp-38h]
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  ProcNumber = 0;
  if ( a1 != 0 )
  {
    v4 = 0xFFFFu;
    if ( (unsigned __int16)VmbusNodeCount >= 2u || KeQueryActiveProcessorCountEx(0xFFFFu) >= 5 )
    {
      v5 = -1;
      v6 = 0xFFFFFFFF;
      v7 = 0;
      if ( VmbusNodeCount != 0 )
      {
        v8 = (unsigned int *)((char *)VmbusNodes + 28);
        do
        {
          if ( *(v8 - 3) != 0 && (*v8 < v6 || *v8 == v6 && v4 == 0) )
          {
            v6 = *v8;
            v4 = v7;
          }
          ++v7;
          v8 += 8;
        }
        while ( v7 < (unsigned __int16)VmbusNodeCount );
      }
      if ( v4 >= (unsigned __int16)VmbusNodeCount )
        return 3221225520LL;
      v10 = 0xFFFFFFFF;
      v14 = *((_OWORD *)VmbusNodes + 2 * v4);
      v11 = v14;
      while ( v11 != 0 )
      {
        _BitScanForward64(&v12, v11);
        ProcNumber.Group = WORD4(v14);
        ProcNumber.Number = v12;
        v11 -= 1LL << v12;
        ProcNumber.Reserved = 0;
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
        if ( *((_DWORD *)VmbusProcessors + 2 * ProcessorIndexFromNumber + 1) < v10 && ProcessorIndexFromNumber != 0 )
        {
          v10 = *((_DWORD *)VmbusProcessors + 2 * ProcessorIndexFromNumber + 1);
          v5 = ProcessorIndexFromNumber;
        }
      }
      if ( v5 != -1 )
        v2 = v5;
    }
  }
  *a2 = v2;
  return 0;
}

// ==================== 0x140005c90: InstanceSetProcessorAffinity ====================
__int64 __fastcall InstanceSetProcessorAffinity(__int64 a1, __int64 a2)
{
  int HasRequestedDedicatedProcessor; // ebx
  char v5; // bl
  __int64 v6; // rax
  struct _DEVICE_OBJECT *v7; // rax
  int Data; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0;
  LOBYTE(Data) = 0;
  if ( a2 == 0 || *(_WORD *)(a1 + 158) != 0 )
  {
    v5 = 1;
  }
  else
  {
    HasRequestedDedicatedProcessor = InstancePdoHasRequestedDedicatedProcessor(a2, &Data);
    if ( HasRequestedDedicatedProcessor < 0 )
      return (unsigned int)HasRequestedDedicatedProcessor;
    v5 = Data;
  }
  ExAcquireFastMutex(&VmbusChannelTargetLock);
  HasRequestedDedicatedProcessor = InstanceSelectDefaultProcessorIndex(v5, (int *)&v10);
  if ( HasRequestedDedicatedProcessor >= 0 )
  {
    InstancePdoUpdateTargetProcessor(a1, v10);
    ExReleaseFastMutex(&VmbusChannelTargetLock);
    if ( a2 == 0 )
      return 0;
    if ( *((_BYTE *)VmbusNodes + (v6 = 32LL * *((unsigned __int16 *)VmbusProcessors + 4 * v10)) + 24) == 0 )
      return 0;
    Data = *(_DWORD *)((char *)VmbusNodes + v6 + 20);
    v7 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                                    WdfDriverGlobals,
                                    a2);
    if ( (HasRequestedDedicatedProcessor = IoSetDevicePropertyData(
                                             v7,
                                             &DEVPKEY_Device_Numa_Proximity_Domain,
                                             0,
                                             0,
                                             6u,
                                             4u,
                                             &Data)) >= 0 )
      return 0;
  }
  else
  {
    ExReleaseFastMutex(&VmbusChannelTargetLock);
  }
  return (unsigned int)HasRequestedDedicatedProcessor;
}

// ==================== 0x140005dd8: RtlStringCchPrintfExW ====================
NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  NTSTATUS v8; // ebx
  const wchar_t *v9; // r8
  NTSTRSAFE_PWSTR v10; // r13
  size_t v11; // r15
  size_t v12; // rsi
  int v13; // eax
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t v16[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, pszFormat);
  v18 = pcchRemaining;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( pszDest == nullptr && cchDest != 0 || cchDest > 0x7FFFFFFF )
      v8 = -1073741811;
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
  {
    if ( cchDest != 0 )
      *pszDest = 0;
    return v8;
  }
  v9 = pszFormat;
  v10 = pszDest;
  ppszDestEnda = pszDest;
  v11 = cchDest;
  v16[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && pszFormat == nullptr )
    v9 = (const wchar_t *)&Format;
  v8 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v8 = -1073741811;
    if ( cchDest != 0 )
      *pszDest = 0;
    goto LABEL_15;
  }
  if ( cchDest != 0 )
  {
    v16[0] = 0;
    v12 = cchDest - 1;
    v13 = _vsnwprintf(pszDest, cchDest - 1, v9, Args);
    if ( v13 < 0 || v13 > v12 )
    {
      v8 = -2147483643;
    }
    else if ( v13 != v12 )
    {
      v12 = v13;
      goto LABEL_34;
    }
    pszDest[v12] = 0;
LABEL_34:
    v11 = cchDest - v12;
    v10 = &pszDest[v12];
    ppszDestEnda = v10;
    v16[0] = cchDest - v12;
    if ( v8 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
        memset(v10 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
      goto LABEL_20;
    }
    goto LABEL_15;
  }
  if ( *v9 == 0 )
    goto LABEL_21;
  v8 = pszDest != nullptr ? -2147483643 : -1073741811;
LABEL_15:
  if ( (dwFlags & 0x1C00) != 0 && cchDest != 0 )
  {
    RtlStringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)v9, &ppszDestEnda, v16, dwFlags);
    v10 = ppszDestEnda;
    v11 = v16[0];
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147483643 )
  {
LABEL_20:
    pcchRemaining = v18;
LABEL_21:
    if ( ppszDestEnd != nullptr )
      *ppszDestEnd = v10;
    if ( pcchRemaining != nullptr )
      *pcchRemaining = v11;
  }
  return v8;
}

// ==================== 0x140005fb8: RtlStringExHandleOtherFlagsW ====================
NTSTATUS __stdcall RtlStringExHandleOtherFlagsW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        size_t cchOriginalDestLength,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  size_t v7; // rdi
  wchar_t *v10; // rax

  v7 = cbDest >> 1;
  if ( cbDest >> 1 != 0 && (dwFlags & 0x1000) != 0 )
  {
    *ppszDestEnd = pszDest;
    *pcchRemaining = v7;
    *pszDest = 0;
  }
  if ( (dwFlags & 0x400) == 0 )
  {
LABEL_7:
    if ( v7 == 0 )
      return 0;
    goto LABEL_8;
  }
  memset(pszDest, (unsigned __int8)dwFlags, cbDest);
  if ( (_BYTE)dwFlags == 0 )
  {
    *ppszDestEnd = pszDest;
    *pcchRemaining = v7;
    goto LABEL_7;
  }
  if ( v7 == 0 )
    return 0;
  *pcchRemaining = 1;
  v10 = &pszDest[v7 - 1];
  *ppszDestEnd = v10;
  *v10 = 0;
LABEL_8:
  if ( (dwFlags & 0x800) != 0 )
  {
    *ppszDestEnd = pszDest;
    *pcchRemaining = v7;
    *pszDest = 0;
  }
  return 0;
}

// ==================== 0x140006078: RtlUnicodeStringPrintf ====================
NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax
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

// ==================== 0x140006120: VmBusQueryInterfaceIrpPreprocess ====================
__int64 __fastcall VmBusQueryInterfaceIrpPreprocess(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned int v5; // edi
  __int64 v6; // rax
  _QWORD *p_SecurityQos; // rdx
  __int64 v8; // rcx
  LARGE_INTEGER ByteOffset; // rcx
  __int64 v10; // rsi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0xC00000BB;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  p_SecurityQos = &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos;
  v8 = *p_SecurityQos - 0x46317CC573518B7BLL;
  if ( *p_SecurityQos == 0x46317CC573518B7BLL )
    v8 = p_SecurityQos[1] + 0x27197CEC4C077B68LL;
  if ( v8 != 0 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, IRP *))(WdfFunctions_01033 + 272))(
             WdfDriverGlobals,
             a1,
             a2);
  }
  else
  {
    if ( CurrentStackLocation->Parameters.QueryInterface.Version == 13
      && CurrentStackLocation->Parameters.QueryInterface.Size == 320 )
    {
      ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
      v10 = v6 + 288;
      *(_QWORD *)(ByteOffset.QuadPart + 16) = BusPdoReferenceInterface;
      *(_QWORD *)(ByteOffset.QuadPart + 24) = BusPdoDereferenceInterface;
      *(_QWORD *)(ByteOffset.QuadPart + 32) = BusPdoCloseChannel;
      *(_DWORD *)ByteOffset.QuadPart = 852288;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = v6 + 288;
      SharedIoctlFillOutDeviceInterface();
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, a1);
      }
      v5 = 0;
      BusPdoReferenceInterface(v10);
      a2->IoStatus.Information = 0;
    }
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
    return v5;
  }
}

// ==================== 0x140006400: PipeCancelRoutine ====================
void __fastcall PipeCancelRoutine(__int64 a1, __int64 a2)
{
  KIRQL v3; // al
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rdx

  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v3 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(a2 + 128));
  v4 = a2 + 136;
  v5 = *(_QWORD *)(a2 + 136);
  if ( v5 != a2 + 136 )
  {
    if ( *(_QWORD *)(v5 + 8) != v4 || *(v6 = *(_QWORD **)(a2 + 144)) != v4 )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    if ( **(_BYTE **)(a2 + 184) == 4 && *(_QWORD *)(a2 + 56) != 0 )
      *(_DWORD *)(a2 + 48) = -2147483643;
    else
      *(_DWORD *)(a2 + 48) = -1073741536;
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(a2 + 128), v3);
  IofCompleteRequest((PIRP)a2, 0);
}

// ==================== 0x1400064c0: PipeClose ====================
void __fastcall PipeClose(_BYTE *SpinLock)
{
  KIRQL v2; // al
  KIRQL v3; // bl
  _QWORD *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)SpinLock + 32) != 0 )
  {
    VmbChannelDisable();
    VmbChannelCleanup(*((_QWORD *)SpinLock + 32));
    *((_QWORD *)SpinLock + 32) = 0;
    SpinLock[445] = 0;
  }
  v4[1] = v4;
  v4[0] = v4;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  *((_DWORD *)SpinLock + 2) = 0;
  v3 = v2;
  PipeFreeAndDeferCompletionList(v4, SpinLock + 48, 3221226166LL);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v3);
  PipeCompleteIrpList(v4);
}

// ==================== 0x140006580: PipeCompleteIndication ====================
void __fastcall PipeCompleteIndication(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  char v4; // bp
  struct _KEVENT *v5; // r15
  char v6; // r12
  KIRQL v7; // al
  bool v8; // zf
  unsigned int v9; // edi
  KIRQL v10; // r13
  unsigned int v11; // r14d
  unsigned int v12; // eax
  int v13; // eax
  int v14; // eax
  struct _KEVENT *v15; // rdx
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  _DWORD *v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = nullptr;
  v4 = 0;
  v5 = nullptr;
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v8 = *((_DWORD *)SpinLock + 2) == 7;
  v9 = a2;
  v10 = v7;
  v16 = a2;
  if ( !v8 )
  {
    v11 = *((_DWORD *)SpinLock + 33);
    while ( 1 )
    {
      v12 = *((_DWORD *)SpinLock + 74);
      v9 = a2;
      if ( v11 > v12 )
      {
        if ( a2 < v11 && a2 > v12 )
          goto LABEL_18;
      }
      else if ( a2 > v12 || a2 < v11 )
      {
        goto LABEL_18;
      }
      v13 = PipeValidateIndicationPacket((_DWORD)SpinLock, (unsigned int)&v16, (unsigned int)&v17, 0, 0);
      if ( v13 == -1073741807 )
        break;
      if ( v13 < 0 )
        goto LABEL_18;
      if ( v4 != 0 )
      {
        if ( *v17 == 1 )
          goto LABEL_23;
        if ( *v17 != 5 )
        {
LABEL_18:
          *((_DWORD *)SpinLock + 76) = a2;
LABEL_22:
          *((_DWORD *)SpinLock + 2) = 7;
          goto LABEL_23;
        }
      }
      else
      {
        if ( *v17 != 1 )
          goto LABEL_18;
        *v17 = 5;
        if ( a2 != v11 )
          goto LABEL_23;
        v4 = 1;
      }
      a2 = v16;
    }
    if ( v16 != *((_DWORD *)SpinLock + 74) || v4 == 0 )
    {
      *((_DWORD *)SpinLock + 76) = v16;
      goto LABEL_22;
    }
  }
LABEL_23:
  --*((_DWORD *)SpinLock + 75);
  if ( *((_DWORD *)SpinLock + 2) != 7 && v4 != 0 )
  {
    v14 = PkCompleteRemoval((__int64)(SpinLock + 8), v9);
    if ( v14 == 532 )
    {
      v6 = 1;
    }
    else if ( v14 < 0 )
    {
      *((_DWORD *)SpinLock + 2) = 7;
      *((_DWORD *)SpinLock + 76) = v9;
    }
  }
  if ( SpinLock[44] != 0 && (unsigned __int8)PipeIndicationsDone(SpinLock) != 0 )
  {
    SpinLock[44] = 0;
    v5 = v15;
  }
  else
  {
    PipePollForIndicationsLocked(SpinLock);
  }
  PipeUnlockAndSendInterrupt(SpinLock, v10, v6, 0);
  if ( v5 != nullptr )
    KeSetEvent(v5, 0, 0);
}

// ==================== 0x140006720: XPartFreeSendMessage ====================
void __fastcall XPartFreeSendMessage(void *a1)
{
  ExFreePoolWithTag(a1, 0x73756256u);
}

// ==================== 0x140006750: PipeEvtChannelClosed ====================
void __fastcall PipeEvtChannelClosed(__int64 a1, __int64 a2)
{
  __int64 Pointer; // rbx
  void (__fastcall *v3)(_QWORD); // rax
  KIRQL v4; // al
  KIRQL v5; // bp
  void *NextHandleEntry; // rdi
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v7[1] = v7;
  v7[0] = v7;
  Pointer = VmbChannelGetPointer(a1, a2);
  v3 = *(void (__fastcall **)(_QWORD))(Pointer + 384);
  if ( v3 != nullptr )
    v3(*(_QWORD *)(Pointer + 360));
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Pointer);
  *(_DWORD *)(Pointer + 8) = 1;
  v5 = v4;
  PipeFreeAndDeferCompletionList(v7, Pointer + 16, 3221225803LL);
  PipeFreeAndDeferCompletionList(v7, Pointer + 32, 3221225649LL);
  if ( *(_BYTE *)(Pointer + 275) != 0 )
  {
    v8 = 0;
    while ( 1 )
    {
      NextHandleEntry = (void *)DvGetNextHandleEntry(Pointer + 392, &v8);
      if ( NextHandleEntry == nullptr )
        break;
      DvFreeHandleEntry(Pointer + 392, v8);
      ExFreePoolWithTag(NextHandleEntry, 0x73756256u);
      --*(_DWORD *)(Pointer + 440);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Pointer, v5);
  PkUninitializeRingBuffer(Pointer + 64);
  *(_DWORD *)(Pointer + 296) = 0;
  PipeCompleteIrpList(v7);
}

// ==================== 0x140006880: PipeEvtChannelOpened ====================
__int64 __fastcall PipeEvtChannelOpened(__int64 a1)
{
  __int64 v2; // rdx
  __int64 Pointer; // rdi
  __int64 result; // rax
  KIRQL v5; // bl
  int v6; // [rsp+48h] [rbp-59h] BYREF
  int v7; // [rsp+4Ch] [rbp-55h] BYREF
  __int64 v8; // [rsp+50h] [rbp-51h] BYREF
  __int64 v9; // [rsp+58h] [rbp-49h] BYREF
  _DWORD v10[32]; // [rsp+68h] [rbp-39h] BYREF

  v9 = 0;
  v7 = 0;
  v8 = 0;
  v6 = 0;
  memset(v10, 0, 0x78u);
  Pointer = VmbChannelGetPointer(a1, v2);
  VmbChannelGetRingBuffer(a1, &v9, &v7, &v8, &v6);
  result = PkInitializeRingBuffer((void *)(Pointer + 64), v8, v8 + 4096, v6 - 1);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(Pointer + 274) != 0 )
    {
      *(_QWORD *)(Pointer + 312) = 0;
      *(_QWORD *)(Pointer + 328) = PipeIndicationWorkItemRoutine;
      *(_QWORD *)(Pointer + 336) = Pointer;
    }
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Pointer);
    VmbChannelGetOfferData(a1, v10);
    if ( v10[0] != 0 )
    {
      if ( v10[0] == 4 )
      {
        *(_WORD *)(Pointer + 272) = 1;
      }
      else if ( v10[0] == 8 )
      {
        *(_WORD *)(Pointer + 272) = 0;
      }
    }
    else
    {
      *(_WORD *)(Pointer + 272) = 257;
    }
    if ( (v10[29] & 1) != 0 )
    {
      *(_BYTE *)(Pointer + 275) = 1;
      *(_OWORD *)(Pointer + 392) = 0;
      *(_OWORD *)(Pointer + 408) = 0;
      *(_OWORD *)(Pointer + 424) = 0;
      *(_DWORD *)(Pointer + 404) = 0x2000;
      *(_QWORD *)(Pointer + 392) = Pointer + 424;
      *(_QWORD *)(Pointer + 416) = 64;
      *(_DWORD *)(Pointer + 408) = 1937072726;
      *(_DWORD *)(Pointer + 400) = 1;
    }
    *(_DWORD *)(Pointer + 8) = 3;
    KeReleaseSpinLock((PKSPIN_LOCK)Pointer, v5);
    return 0;
  }
  return result;
}

// ==================== 0x140006a70: PipeEvtChannelStarted ====================
void __fastcall PipeEvtChannelStarted(__int64 a1, __int64 a2)
{
  char v3; // si
  __int64 Pointer; // rbx
  KIRQL v5; // di
  __int64 v6; // r8
  int *v7; // rcx
  int v8; // eax
  _QWORD *v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  Pointer = VmbChannelGetPointer(a1, a2);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Pointer);
  v9[1] = v9;
  v9[0] = v9;
  PipeFreeAndDeferCompletionList(v9, Pointer + 48, 0);
  v7 = (int *)(Pointer + 8);
  if ( v9[0] != v9 || (v8 = 4, *v7 == 3) )
    v8 = 5;
  *v7 = v8;
  if ( v8 == 5 )
  {
    if ( *(_BYTE *)(Pointer + 274) != 0 )
      PipeIndicatePackets((PKSPIN_LOCK)Pointer);
    v3 = PipeProcessDeferredReadWrite(Pointer, (__int64)v9, v6);
  }
  ++*(_DWORD *)(Pointer + 276);
  KeReleaseSpinLock((PKSPIN_LOCK)Pointer, v5);
  if ( v3 != 0 )
    VmbChannelSendInterrupt(a1);
  PipeCompleteIrpList(v9);
}

// ==================== 0x140006b70: PipeEvtChannelSuspend ====================
__int64 __fastcall PipeEvtChannelSuspend(__int64 a1, __int64 a2)
{
  __int64 Pointer; // rbx
  void (__fastcall *v3)(_QWORD); // rax
  KIRQL v4; // di
  KSPIN_LOCK *v5; // rcx
  int v6; // esi
  __int64 result; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF

  memset(&Event, 0, sizeof(Event));
  Pointer = VmbChannelGetPointer(a1, a2);
  v3 = *(void (__fastcall **)(_QWORD))(Pointer + 376);
  if ( v3 != nullptr )
    v3(*(_QWORD *)(Pointer + 360));
  while ( 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Pointer);
    if ( (unsigned __int8)PipeIndicationsDone(Pointer) != 0 )
      break;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    *(_QWORD *)(Pointer + 352) = &Event;
    KeReleaseSpinLock((PKSPIN_LOCK)Pointer, v4);
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
  }
  v6 = *(_DWORD *)(Pointer + 276);
  *(_DWORD *)(Pointer + 8) = 3 - (((*(_DWORD *)(Pointer + 8) - 5) & 0xFFFFFFFD) != 0);
  KeReleaseSpinLock(v5, v4);
  PipeCompleteChannelHold(Pointer);
  while ( 1 )
  {
    result = *(unsigned int *)(Pointer + 280);
    v9 = result;
    if ( (_DWORD)result == v6 )
      break;
    ExBlockOnAddressPushLock(Pointer + 288, Pointer + 280, &v9, 4, 0);
  }
  return result;
}

// ==================== 0x140006cac: PipeFreeAndDeferCompletionList ====================
void __fastcall PipeFreeAndDeferCompletionList(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v6; // rbx
  int v7; // eax
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax

  while ( 1 )
  {
    v6 = (_QWORD *)*a2;
    if ( (_QWORD *)*a2 == a2 )
      break;
    v7 = *((_DWORD *)v6 - 4);
    switch ( v7 )
    {
      case 1:
        if ( PipeDequeueIrpForCompletion((__int64)(v6 - 17), a3) != 0 )
        {
          v8 = *(_QWORD **)(a1 + 8);
          if ( *v8 != a1 )
            goto LABEL_13;
          *v6 = a1;
          v6[1] = v8;
          *v8 = v6;
          *(_QWORD *)(a1 + 8) = v6;
        }
        break;
      case 2:
        DvFreeHandleEntry(*(v6 - 1) + 392LL, *((unsigned int *)v6 + 5));
        --*(_DWORD *)(*(v6 - 1) + 440LL);
LABEL_10:
        v9 = *v6;
        if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*(v10 = (_QWORD *)v6[1]) != v6 )
LABEL_13:
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        ExFreePoolWithTag(v6 - 2, 0x73756256u);
        break;
      case 3:
        goto LABEL_10;
      default:
        break;
    }
  }
}

// ==================== 0x140006d94: PipeGpadTryWritePacket ====================
__int64 __fastcall PipeGpadTryWritePacket(__int64 a1, int *a2, unsigned int *a3)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // edi
  size_t v8; // [rsp+40h] [rbp-40h] BYREF
  void *v9; // [rsp+48h] [rbp-38h] BYREF
  __int128 Src; // [rsp+50h] [rbp-30h] BYREF
  void *v11[2]; // [rsp+60h] [rbp-20h]
  size_t Size; // [rsp+70h] [rbp-10h]

  LODWORD(v8) = 0;
  v9 = nullptr;
  Size = 0;
  v4 = 0;
  Src = 0;
  v5 = *a2;
  *(_OWORD *)v11 = 0;
  if ( v5 == 2 )
  {
    v4 = 3;
    LODWORD(v8) = a2[8];
  }
  else if ( v5 == 3 )
  {
    v4 = 4;
    LODWORD(v8) = 4;
  }
  v6 = PipeTryWriteDeferred(a1, v4, (unsigned int *)&v8, 0, a3, &v9, (unsigned int *)&Src);
  if ( v6 == 0 )
  {
    memmove(v11[1], &Src, (unsigned int)Size);
    if ( *a2 == 2 )
      memmove(v9, a2 + 9, (unsigned int)v8);
    else
      *(_DWORD *)v9 = a2[9];
  }
  return v6;
}

// ==================== 0x140006e6c: PipeIndicatePackets ====================
char __fastcall PipeIndicatePackets(_DWORD *SpinLock, KIRQL a2)
{
  KSPIN_LOCK v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rdi
  int v7; // ecx
  int v8; // r14d
  bool v9; // zf
  signed __int32 v11[8]; // [rsp+0h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+48h] BYREF

  v15 = 0;
  v14 = 0;
  v4 = *((_QWORD *)SpinLock + 11);
  v12[0] = 0;
  SpinLock[2] = 6;
  *(_DWORD *)(v4 + 8) = 1;
  v5 = SpinLock[74];
  v13 = v5;
  while ( 1 )
  {
    if ( SpinLock[75] >= 0x8000u )
    {
LABEL_10:
      SpinLock[2] = 5;
      return v4;
    }
    v6 = v5;
    LODWORD(v4) = PipeValidateIndicationPacket(
                    (_DWORD)SpinLock,
                    (unsigned int)&v13,
                    (unsigned int)v12,
                    (unsigned int)&v15,
                    (__int64)&v14);
    v7 = v4;
    if ( (_DWORD)v4 == -1073741807 )
    {
      *(_DWORD *)(*((_QWORD *)SpinLock + 11) + 8LL) = 0;
      _InterlockedOr(v11, 0);
      LODWORD(v4) = PipeValidateIndicationPacket(
                      (_DWORD)SpinLock,
                      (unsigned int)&v13,
                      (unsigned int)v12,
                      (unsigned int)&v15,
                      (__int64)&v14);
      v7 = v4;
      if ( (_DWORD)v4 == -1073741807 )
        goto LABEL_10;
      v4 = *((_QWORD *)SpinLock + 11);
      *(_DWORD *)(v4 + 8) = 1;
    }
    if ( v7 < 0 )
      break;
    LOBYTE(v4) = v12[0];
    if ( *(_DWORD *)v12[0] != 1 )
      break;
    v5 = v13;
    ++SpinLock[75];
    SpinLock[74] = v5;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    v8 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))SpinLock + 46))(
           *((_QWORD *)SpinLock + 45),
           *((_QWORD *)SpinLock + 14),
           v15,
           v14,
           v6);
    LOBYTE(v4) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( v8 == -1073741285 )
    {
      --SpinLock[75];
      v9 = SpinLock[2] == 7;
      SpinLock[74] = v6;
      if ( !v9 )
        goto LABEL_10;
    }
    else if ( v8 < 0 )
    {
      --SpinLock[75];
      SpinLock[2] = 7;
      SpinLock[76] = v6;
    }
    if ( SpinLock[2] == 7 )
      return v4;
  }
  SpinLock[2] = 7;
  SpinLock[76] = v5;
  return v4;
}

// ==================== 0x140007010: PipeIndicationWorkItemRoutine ====================
void __fastcall PipeIndicationWorkItemRoutine(PKSPIN_LOCK SpinLock)
{
  struct _KEVENT *v2; // rdi
  KIRQL v3; // al
  KIRQL v4; // si
  KSPIN_LOCK v5; // rdx
  struct _KEVENT *v6; // rdx

  v2 = nullptr;
  v3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v4 = v3;
  if ( *((_DWORD *)SpinLock + 2) == 5 )
    PipeIndicatePackets(SpinLock, v3);
  v5 = SpinLock[44];
  *((_BYTE *)SpinLock + 344) = 0;
  if ( v5 != 0 && (unsigned __int8)PipeIndicationsDone(SpinLock) != 0 )
  {
    SpinLock[44] = 0;
    v2 = v6;
  }
  KeReleaseSpinLock(SpinLock, v4);
  if ( v2 != nullptr )
    KeSetEvent(v2, 0, 0);
}

// ==================== 0x1400070b0: PipeIndicationsDone ====================
bool __fastcall PipeIndicationsDone(__int64 a1)
{
  bool result; // al

  result = false;
  if ( *(_DWORD *)(a1 + 8) != 6 && *(_DWORD *)(a1 + 300) == 0 )
    return *(_BYTE *)(a1 + 344) == 0;
  return result;
}

// ==================== 0x1400070e0: PipePollForIndications ====================
void __fastcall PipePollForIndications(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // bl

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  PipePollForIndicationsLocked(SpinLock);
  KeReleaseSpinLock(SpinLock, v2);
}

// ==================== 0x140007128: PipePollForIndicationsLocked ====================
void __fastcall PipePollForIndicationsLocked(__int64 a1)
{
  bool v2; // zf
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+50h] [rbp+8h] BYREF
  int v5; // [rsp+58h] [rbp+10h] BYREF
  __int128 *v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = nullptr;
  v4 = 0;
  v2 = *(_DWORD *)(a1 + 8) == 5;
  v3 = 0;
  if ( v2 && *(_BYTE *)(a1 + 344) == 0 && *(_QWORD *)(a1 + 352) == 0 )
  {
    v5 = *(_DWORD *)(a1 + 296);
    if ( (int)PkGetReceiveBuffer(a1 + 64, &v5, &v6, &v4, &v3) >= 0 )
    {
      *(_BYTE *)(a1 + 344) = 1;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 312), DelayedWorkQueue);
    }
  }
}

// ==================== 0x1400071b8: PipeSetupGpaRange ====================
__int64 __fastcall PipeSetupGpaRange(__int64 SpinLock, __int64 a2)
{
  unsigned int v2; // r15d
  __int64 v6; // rax
  _QWORD *v7; // rbp
  unsigned int v8; // r9d
  unsigned int v9; // eax
  int v10; // eax
  __int64 Pool2; // r14
  int v12; // ebx
  PKSPIN_LOCK v13; // r12
  int v14; // ecx
  int v15; // r9d
  PKSPIN_LOCK *v16; // rsi
  char v17; // al
  PKSPIN_LOCK v18; // rbp
  int v19; // eax
  PKSPIN_LOCK *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // [rsp+40h] [rbp-48h]
  _QWORD *v24; // [rsp+48h] [rbp-40h]
  char v25; // [rsp+98h] [rbp+10h]
  int v26; // [rsp+A0h] [rbp+18h] BYREF
  int v27; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  v26 = 0;
  v27 = 0;
  v25 = 0;
  if ( *(_BYTE *)(a2 + 64) != 0 )
    return 3221225488LL;
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
    return 3221225485LL;
  if ( *(_DWORD *)(v6 + 8) < 0x10u )
    return 3221225485LL;
  v7 = *(_QWORD **)(a2 + 24);
  v24 = v7;
  v8 = *((_DWORD *)v7 + 2);
  if ( v8 == 0 )
    return 3221225485LL;
  v9 = *(_DWORD *)(*v7 + 40LL);
  if ( v8 > v9 )
    return 3221225485LL;
  if ( v9 > 0x100000 )
    return 3221225485LL;
  v10 = PkCalculateGpaRangesSize(*v7, &v26, 0);
  if ( v26 != 1 )
    return 3221225485LL;
  v23 = v10 + 9;
  if ( (unsigned int)(v10 + 9) > 0x4000 )
    return 2147483653LL;
  Pool2 = ExAllocatePool2(64, (unsigned int)(v10 + 45), 1937072726);
  if ( Pool2 == 0 )
    return 3221225626LL;
  LOBYTE(v26) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *(_BYTE *)(SpinLock + 275) == 0 || *(_DWORD *)(SpinLock + 8) != 5 )
  {
    v12 = -1073741808;
    v13 = (PKSPIN_LOCK)(SpinLock + 392);
    goto LABEL_31;
  }
  if ( *(_DWORD *)(SpinLock + 440) < 0x2000u )
  {
    v13 = (PKSPIN_LOCK)(SpinLock + 392);
    v12 = DvAllocateHandleEntry(SpinLock + 392, Pool2, &v27);
    if ( v12 < 0 )
    {
      v2 = v27;
    }
    else
    {
      PkCreateGpaRangesEx(v14, *v7, Pool2 + 45, v15, 0, *((_DWORD *)v7 + 2));
      v2 = v27;
      v16 = (PKSPIN_LOCK *)(Pool2 + 16);
      *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
      *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
      *(_DWORD *)Pool2 = 2;
      *(_QWORD *)(Pool2 + 8) = SpinLock;
      *(_DWORD *)(Pool2 + 41) = 1;
      *(_DWORD *)(Pool2 + 36) = v2;
      v17 = *((_BYTE *)v7 + 12);
      v18 = (PKSPIN_LOCK)(SpinLock + 32);
      *(_BYTE *)(Pool2 + 40) = v17;
      *(_DWORD *)(Pool2 + 32) = v23;
      if ( (PKSPIN_LOCK)*v18 != v18 )
      {
LABEL_25:
        v20 = *(PKSPIN_LOCK **)(SpinLock + 40);
        if ( *v20 != v18 )
          __fastfail(3u);
        *v16 = v18;
        *(_QWORD *)(Pool2 + 24) = v20;
        *v20 = (PKSPIN_LOCK)v16;
        *(_QWORD *)(SpinLock + 40) = v16;
        goto LABEL_28;
      }
      v27 = *(_DWORD *)(SpinLock + 192);
      v19 = PipeGpadTryWritePacket(SpinLock, (int *)Pool2, (unsigned int *)&v27);
      v12 = v19;
      if ( v19 == 0 )
      {
        if ( (unsigned int)PkCompleteInsertion(SpinLock + 64, v27) == 532 )
          *(_BYTE *)(SpinLock + 444) = 1;
LABEL_28:
        v21 = *(_QWORD *)(a2 + 24);
        Pool2 = 0;
        v22 = *((_DWORD *)v24 + 2);
        *(_QWORD *)v21 = 0;
        *(_DWORD *)(v21 + 12) = v22;
        *(_DWORD *)(v21 + 8) = v2;
        *(_QWORD *)(a2 + 56) = 16;
        ++*(_DWORD *)(SpinLock + 440);
        v12 = 0;
        goto LABEL_33;
      }
      if ( v19 == -2147483643 )
      {
        if ( *(_BYTE *)(SpinLock + 444) != 0 )
        {
          *(_BYTE *)(SpinLock + 444) = 0;
          v25 = 1;
        }
        goto LABEL_25;
      }
    }
LABEL_31:
    if ( v2 != 0 )
      DvFreeHandleEntry(v13, v2);
    goto LABEL_33;
  }
  v12 = -1073741670;
LABEL_33:
  PipeUnlockAndSendInterrupt((PKSPIN_LOCK)SpinLock, v26, v25, 0);
  if ( Pool2 != 0 )
    ExFreePoolWithTag((PVOID)Pool2, 0x73756256u);
  return (unsigned int)v12;
}

// ==================== 0x14000749c: PipeStartChannel ====================
__int64 __fastcall PipeStartChannel(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall *v5)(__int64); // [rsp+28h] [rbp-30h]
  void (__fastcall *v6)(__int64, __int64); // [rsp+30h] [rbp-28h]
  __int64 (__fastcall *v7)(__int64, __int64); // [rsp+38h] [rbp-20h]
  void (__fastcall *v8)(__int64, __int64); // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]

  v9 = 0;
  v1 = *(_QWORD *)(a1 + 256);
  v4[0] = 1;
  v4[1] = 48;
  v5 = PipeEvtChannelOpened;
  v6 = PipeEvtChannelClosed;
  v7 = PipeEvtChannelSuspend;
  v8 = PipeEvtChannelStarted;
  VmbChannelInitSetStateChangeCallbacks(v1, v4);
  VmbChannelInitSuppressQueueManagement(v1, PipeEvtChannelSignalArrived);
  VmbChannelSetPointer(v1, a1);
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 264) = VmbChannelGetClientStatsBuffer(v1);
  result = VmbChannelEnable(v1);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(a1 + 445) = 1;
    return 0;
  }
  return result;
}

// ==================== 0x14000757c: PipeTeardownGpaRange ====================
__int64 __fastcall PipeTeardownGpaRange(__int64 SpinLock, __int64 a2)
{
  char v2; // r15
  __int64 v5; // rdi
  KIRQL v6; // r12
  __int64 v7; // r14
  unsigned int v8; // esi
  PKSPIN_LOCK *v9; // rdi
  __int64 v10; // rcx
  PKSPIN_LOCK **v11; // rax
  PKSPIN_LOCK v12; // rbp
  unsigned int v13; // eax
  PKSPIN_LOCK *v14; // rax
  int v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a2 + 64) != 0 )
    return 3221225488LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x10u )
    return 3221225485LL;
  v5 = *(_QWORD *)(a2 + 24);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *(_BYTE *)(SpinLock + 275) == 0 || *(_DWORD *)(SpinLock + 8) != 5 )
  {
    v8 = 0xC0000184;
    goto LABEL_25;
  }
  v7 = DvLookupHandleEntry(SpinLock + 392, *(unsigned int *)(v5 + 8));
  if ( v7 != 0 )
  {
    DvFreeHandleEntry(SpinLock + 392, *(unsigned int *)(v5 + 8));
    --*(_DWORD *)(SpinLock + 440);
    v9 = (PKSPIN_LOCK *)(v7 + 16);
    v10 = *(_QWORD *)(v7 + 16);
    if ( v10 == v7 + 16 )
    {
      v12 = (PKSPIN_LOCK)(SpinLock + 32);
      *(_DWORD *)v7 = 3;
      if ( (PKSPIN_LOCK)*v12 == v12 )
      {
        v15 = *(_DWORD *)(SpinLock + 192);
        v13 = PipeGpadTryWritePacket(SpinLock, (int *)v7, (unsigned int *)&v15);
        v8 = v13;
        if ( v13 == 0 )
        {
          ExFreePoolWithTag((PVOID)v7, 0x73756256u);
          if ( (unsigned int)PkCompleteInsertion(SpinLock + 64, v15) == 532 )
            *(_BYTE *)(SpinLock + 444) = 1;
          goto LABEL_23;
        }
        if ( v13 != -2147483643 )
          goto LABEL_25;
        if ( *(_BYTE *)(SpinLock + 444) != 0 )
        {
          *(_BYTE *)(SpinLock + 444) = 0;
          v2 = 1;
        }
      }
      v14 = *(PKSPIN_LOCK **)(SpinLock + 40);
      if ( *v14 == v12 )
      {
        *v9 = v12;
        *(_QWORD *)(v7 + 24) = v14;
        *v14 = (PKSPIN_LOCK)v9;
        *(_QWORD *)(SpinLock + 40) = v9;
        goto LABEL_23;
      }
    }
    else if ( *(PKSPIN_LOCK **)(v10 + 8) == v9 )
    {
      v11 = *(PKSPIN_LOCK ***)(v7 + 24);
      if ( *v11 == v9 )
      {
        *v11 = (PKSPIN_LOCK *)v10;
        *(_QWORD *)(v10 + 8) = v11;
        ExFreePoolWithTag((PVOID)v7, 0x73756256u);
LABEL_23:
        v8 = 0;
        goto LABEL_25;
      }
    }
    __fastfail(3u);
  }
  v8 = 0xC000000D;
LABEL_25:
  PipeUnlockAndSendInterrupt((PKSPIN_LOCK)SpinLock, v6, v2, 0);
  return v8;
}

// ==================== 0x140007738: PipeValidateIndicationPacket ====================
__int64 __fastcall PipeValidateIndicationPacket(__int64 a1, int *a2, _QWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // esi
  __int64 result; // rax
  unsigned int v9; // r8d
  __int64 v10; // rdx
  _QWORD *v11; // r9
  unsigned __int64 v12; // rax
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  __int128 *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = nullptr;
  v14 = 0;
  v5 = *a2;
  v13 = 0;
  result = PkGetReceiveBuffer(a1 + 64, a2, &v15, &v14, &v13);
  if ( (int)result >= 0 )
  {
    v9 = 8 * WORD1(v13);
    if ( v9 > v14 )
      return 3221225730LL;
    v10 = v14 - v9;
    v11 = (_QWORD *)((char *)v15 + v9);
    if ( (unsigned int)v10 < 8 )
      return 3221225730LL;
    if ( (((unsigned int)*v11 - 1) & 0xFFFFFFFB) != 0 )
      return 3221225730LL;
    v12 = HIDWORD(*v11);
    if ( v10 - 8 < v12 || (unsigned int)v12 > 0x4000 )
    {
      return 3221225730LL;
    }
    else
    {
      if ( a3 != nullptr )
        *a3 = v11;
      if ( a5 != nullptr )
        *a5 = v12;
      if ( a4 != nullptr )
        *a4 = v5 + v9 + 8;
      return 0;
    }
  }
  return result;
}

// ==================== 0x140007808: RootAddDeviceInterface ====================
__int64 __fastcall RootAddDeviceInterface(__int64 a1, __int64 a2, GUID *a3, char a4, char a5)
{
  GUID *v5; // r13
  __int64 result; // rax
  __int64 v10; // rdi
  GUID *v11; // r14
  __int64 v12; // rbx
  struct _FAST_MUTEX *v13; // rsi
  __int64 *v14; // rax
  __int64 v15; // rbx
  struct _UNICODE_STRING *v16; // rsi
  wchar_t *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  _QWORD *v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-128h]
  __int64 v23; // [rsp+28h] [rbp-120h]
  __int64 v24; // [rsp+30h] [rbp-118h]
  __int64 v25; // [rsp+38h] [rbp-110h]
  __int64 v26; // [rsp+40h] [rbp-108h]
  __int64 v27; // [rsp+48h] [rbp-100h]
  __int64 v28; // [rsp+50h] [rbp-F8h]
  __int64 v29; // [rsp+58h] [rbp-F0h]
  __int64 v30; // [rsp+60h] [rbp-E8h]
  __int64 v31; // [rsp+68h] [rbp-E0h]
  __int64 v32; // [rsp+70h] [rbp-D8h]
  __int64 v33; // [rsp+78h] [rbp-D0h]
  __int64 v34; // [rsp+80h] [rbp-C8h]
  __int64 v35; // [rsp+88h] [rbp-C0h]
  __int64 v36; // [rsp+90h] [rbp-B8h]
  __int64 v37; // [rsp+98h] [rbp-B0h]
  __int64 v38; // [rsp+A0h] [rbp-A8h]
  __int64 v39; // [rsp+A8h] [rbp-A0h]
  __int64 v40; // [rsp+B0h] [rbp-98h]
  __int64 v41; // [rsp+B8h] [rbp-90h]
  __int64 v42; // [rsp+C0h] [rbp-88h]
  char v43; // [rsp+D0h] [rbp-78h]
  GUID *v44; // [rsp+F0h] [rbp-58h]
  _QWORD *v45; // [rsp+F8h] [rbp-50h]
  struct _UNICODE_STRING *DestinationString; // [rsp+100h] [rbp-48h]
  __int64 v47; // [rsp+108h] [rbp-40h]

  v5 = a3;
  result = ExAllocatePool2(64, 280, 1937072726);
  v45 = (_QWORD *)result;
  v10 = result;
  if ( result != 0 )
  {
    v11 = &GUID_NULL;
    if ( a4 == 0 )
      v11 = v5 + 1;
    v44 = v11;
    *(_QWORD *)(result + 24) = a2;
    *(_QWORD *)(result + 32) = v5;
    *(_QWORD *)(result + 16) = 0;
    *(_BYTE *)(result + 88) = a4;
    ChReferenceChannelInternal(a2, 43, 1160);
    if ( a5 != 0 )
    {
      *(_BYTE *)(v10 + 72) = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q_guid__guid_d(
          WPP_GLOBAL_Control->AttachedDevice,
          *(_QWORD *)(v10 + 32) + 16,
          *(_QWORD *)(v10 + 32),
          v10,
          *(_QWORD *)(v10 + 32),
          *(_QWORD *)(v10 + 32) + 16LL);
      }
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              a1,
              off_14001E0B8);
      KeEnterCriticalRegion();
      v13 = (struct _FAST_MUTEX *)(v12 + 24);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 24));
      v14 = *(__int64 **)(v12 + 104);
      v15 = v12 + 96;
      if ( *v14 != v15 )
LABEL_23:
        __fastfail(3u);
      *(_QWORD *)v10 = v15;
      *(_QWORD *)(v10 + 8) = v14;
      *v14 = v10;
      *(_QWORD *)(v15 + 8) = v10;
      ExReleaseFastMutexUnsafe(v13);
      KeLeaveCriticalRegion();
      return v10;
    }
    else
    {
      v16 = (struct _UNICODE_STRING *)(v10 + 96);
      v17 = (wchar_t *)(v10 + 112);
      DestinationString = (struct _UNICODE_STRING *)(v10 + 96);
      v47 = v10 + 112;
      while ( 1 )
      {
        *v16 = 0;
        v16->Buffer = v17;
        v16->MaximumLength = 164;
        LODWORD(v42) = *(unsigned __int16 *)&v5[2].Data4[6];
        LODWORD(v41) = v11->Data4[7];
        LODWORD(v40) = v11->Data4[6];
        LODWORD(v39) = v11->Data4[5];
        LODWORD(v38) = v11->Data4[4];
        LODWORD(v37) = v11->Data4[3];
        LODWORD(v36) = v11->Data4[2];
        LODWORD(v35) = v11->Data4[1];
        LODWORD(v34) = v11->Data4[0];
        v16 = DestinationString;
        LODWORD(v33) = v11->Data3;
        LODWORD(v32) = v11->Data2;
        LODWORD(v31) = v44->Data1;
        v43 = 0;
        LODWORD(v30) = v5->Data4[7];
        LODWORD(v29) = v5->Data4[6];
        LODWORD(v28) = v5->Data4[5];
        v5 = a3;
        LODWORD(v27) = a3->Data4[4];
        LODWORD(v26) = a3->Data4[3];
        LODWORD(v25) = a3->Data4[2];
        LODWORD(v24) = a3->Data4[1];
        LODWORD(v23) = a3->Data4[0];
        LODWORD(v22) = a3->Data3;
        RtlUnicodeStringPrintf(
          DestinationString,
          L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}-{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}-%04x",
          a3->Data1,
          a3->Data2,
          v22,
          v23,
          v24,
          v25,
          v26,
          v27,
          v28,
          v29,
          v30,
          v31,
          v32,
          v33,
          v34,
          v35,
          v36,
          v37,
          v38,
          v39,
          v40,
          v41,
          v42);
        v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                WdfDriverGlobals,
                a1,
                off_14001E0B8);
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v18 + 24));
        if ( RootDeviceFindDeviceInterfaceLocked(v18, DestinationString, 0) != 0 )
        {
          v19 = -*(_QWORD *)&v44->Data1;
          if ( v44->Data1 == 0u && v44->Data2 == 0u && v44->Data3 == 0u )
            v19 = -*(_QWORD *)v44->Data4;
          if ( v19 != 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v20 = v45;
          v43 = 1;
        }
        else
        {
          v21 = *(_QWORD **)(v18 + 104);
          if ( *v21 != v18 + 96 )
            goto LABEL_23;
          v20 = v45;
          *v45 = v18 + 96;
          v45[1] = v21;
          *v21 = v45;
          *(_QWORD *)(v18 + 104) = v45;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v18 + 24));
        KeLeaveCriticalRegion();
        if ( v43 == 0 )
          return (__int64)v20;
        v17 = (wchar_t *)v47;
        v11 = a3 + 1;
        v44 = a3 + 1;
        *((_BYTE *)v20 + 88) = 0;
      }
    }
  }
  return result;
}

// ==================== 0x140007c60: RootAddPowerDevice ====================
__int64 __fastcall RootAddPowerDevice(__int64 a1)
{
  __int64 v2; // rax
  int v3; // ebx
  _QWORD v5[26]; // [rsp+30h] [rbp-E8h] BYREF

  memset(v5, 0, sizeof(v5));
  LODWORD(v5[0]) = 208;
  LOBYTE(v5[24]) = 1;
  v5[25] = a1;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1056))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01033 + 72))(
         WdfDriverGlobals,
         v2,
         v5,
         0);
  if ( v3 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 22, &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids, (unsigned int)v3);
  }
  return (unsigned int)v3;
}

// ==================== 0x140007d4c: RootDeviceFindDeviceInterfaceLocked ====================
const UNICODE_STRING *__fastcall RootDeviceFindDeviceInterfaceLocked(__int64 a1, const UNICODE_STRING *a2, wchar_t *a3)
{
  __int64 *v3; // r14
  const UNICODE_STRING *i; // rbx

  v3 = (__int64 *)(a1 + 96);
  for ( i = *(const UNICODE_STRING **)(a1 + 96); i != (const UNICODE_STRING *)v3; i = *(const UNICODE_STRING **)&i->Length )
  {
    if ( a2 != nullptr && RtlCompareUnicodeString(a2, i + 6, 0) == 0 || a3 != nullptr && a3 == i[1].Buffer )
      return i;
  }
  return nullptr;
}

// ==================== 0x140007dd0: RootDeviceSelfManagedIoRestart ====================
__int64 __fastcall RootDeviceSelfManagedIoRestart(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  int v3; // eax
  unsigned int inited; // ebx
  PDEVICE_OBJECT v5; // r10
  __int64 v6; // rdx
  PVOID *v8; // rbx
  int v9; // edi

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  WinHvReconnectSynic();
  if ( *(_QWORD *)(v1 + 8) != 0 )
  {
    v3 = XPartPncPostInterruptsEnabledChild(*(_QWORD *)(v1 + 152));
    *(_BYTE *)(v1 + 16) = 1;
    inited = v3;
    if ( v3 < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return inited;
      }
      v6 = 28;
LABEL_7:
      WPP_SF_d(v5->AttachedDevice, v6, &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids, inited);
      return inited;
    }
  }
  LOBYTE(v2) = 1;
  inited = ChInitIOStarted(v2);
  if ( (inited & 0x80000000) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return inited;
    }
    v6 = 29;
    goto LABEL_7;
  }
  v8 = (PVOID *)CrashChannels;
  MvmInitialized = 0;
  while ( 1 )
  {
    if ( v8 == &CrashChannels )
      return 0;
    v9 = CrashResetChannelAfterHibernate(v8);
    if ( v9 < 0 )
      break;
    v8 = (PVOID *)*v8;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids, (unsigned int)v9);
  }
  return (unsigned int)v9;
}

// ==================== 0x140007f30: RootDeviceSelfManagedIoSuspend ====================
__int64 __fastcall RootDeviceSelfManagedIoSuspend(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  struct _FAST_MUTEX *v4; // rbp
  _QWORD **v5; // rsi
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  if ( KsrInProgress != 0 && v2 == 5 || v2 == 3 )
  {
    XPartUnloadChild();
    KeEnterCriticalRegion();
    v4 = (struct _FAST_MUTEX *)(v3 + 24);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 24));
    v5 = (_QWORD **)(v3 + 96);
    v6 = *v5;
    while ( v6 != v5 )
    {
      v7 = v6;
      v6 = (_QWORD *)*v6;
      ChDereferenceChannelInternal(v7[3], 46, 2179);
      v8 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*(v9 = (_QWORD *)v7[1]) != v7 )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      ExFreePoolWithTag(v7, 0x73756256u);
    }
    ExReleaseFastMutexUnsafe(v4);
    KeLeaveCriticalRegion();
  }
  return 0;
}

// ==================== 0x140008060: RootOnDeviceInterfaceClose ====================
void __fastcall RootOnDeviceInterfaceClose(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 24));
  a2[2] = 0;
  if ( *((_DWORD *)a2 + 12) == 4 )
  {
    ChDereferenceChannelInternal(a2[3], 45, 1559);
    v4 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (_QWORD *)*(v5 = (_QWORD *)a2[1]) != a2 )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    ExFreePoolWithTag(a2, 0x73756256u);
  }
  else
  {
    *((_DWORD *)a2 + 12) = 0;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 24));
  KeLeaveCriticalRegion();
}

// ==================== 0x140008114: RootRemoveDeviceInterface ====================
void __fastcall RootRemoveDeviceInterface(__int64 a1, wchar_t *a2)
{
  __int64 v4; // rdi
  const UNICODE_STRING *DeviceInterfaceLocked; // rax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v4 + 24));
  DeviceInterfaceLocked = RootDeviceFindDeviceInterfaceLocked(v4, nullptr, a2);
  if ( DeviceInterfaceLocked != nullptr )
  {
    RootRemoveDeviceInterfaceLockedAndUnlock(a1, v4, DeviceInterfaceLocked);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 24));
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x1400081cc: RootRemoveDeviceInterfaceLockedAndUnlock ====================
void __fastcall RootRemoveDeviceInterfaceLockedAndUnlock(__int64 a1, __int64 a2, _QWORD *a3)
{
  void *v3; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  char v9; // [rsp+20h] [rbp-18h]

  v3 = nullptr;
  if ( *((_BYTE *)a3 + 72) == 0 )
  {
    v9 = 0;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD *, char))(WdfFunctions_01033 + 624))(
      WdfDriverGlobals,
      a1,
      a3[4],
      a3 + 12,
      v9);
  }
  v6 = a3[2];
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
      WdfDriverGlobals,
      *(_QWORD *)(v6 + 320));
    v3 = (void *)a3[5];
    *((_DWORD *)a3 + 12) = 4;
  }
  else
  {
    ChDereferenceChannelInternal(a3[3], 44, 1519);
    v7 = *a3;
    if ( *(_QWORD **)(*a3 + 8LL) != a3 || (_QWORD *)*(v8 = (_QWORD *)a3[1]) != a3 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    ExFreePoolWithTag(a3, 0x73756256u);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 24));
  KeLeaveCriticalRegion();
  if ( v3 != nullptr )
    ObfDereferenceObject(v3);
}

// ==================== 0x1400082dc: RootStartDeviceInterfaceByContext ====================
__int64 __fastcall RootStartDeviceInterfaceByContext(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v8; // rbx
  struct _FAST_MUTEX *v9; // r12
  NTSTATUS started; // ebx
  __int64 v11; // rcx
  int Data; // [rsp+20h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+38h] [rbp-38h] BYREF
  struct _UNICODE_STRING v16; // [rsp+48h] [rbp-28h] BYREF
  struct _UNICODE_STRING SymbolicLinkName; // [rsp+58h] [rbp-18h] BYREF
  void *DeviceInterfaceRegKey; // [rsp+A8h] [rbp+38h] BYREF

  v14 = 0;
  DeviceInterfaceRegKey = nullptr;
  ValueName.Buffer = L"InstanceGuid";
  *(_QWORD *)&ValueName.Length = 1703960;
  v16.Buffer = L"UserDefined";
  *(_QWORD *)&v16.Length = 1572886;
  SymbolicLinkName = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  KeEnterCriticalRegion();
  v9 = (struct _FAST_MUTEX *)(v8 + 24);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 24));
  if ( *(_DWORD *)(a2 + 48) == 4 )
  {
    started = -1073741130;
    goto LABEL_17;
  }
  if ( a4 != 0 && *(_BYTE *)(a2 + 88) == 0 )
  {
LABEL_16:
    started = 0;
    goto LABEL_17;
  }
  if ( *(_BYTE *)(a2 + 72) != 0 )
  {
    started = VMBusDirectOfferStartInterface(v8, a2);
    goto LABEL_18;
  }
  started = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01033 + 616))(
              WdfDriverGlobals,
              a1,
              *(_QWORD *)(a2 + 32),
              a2 + 96);
  if ( started >= 0 )
  {
    if ( a3 == 0
      || (started = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64 *))(WdfFunctions_01033 + 2464))(
                      WdfDriverGlobals,
                      0,
                      0,
                      &v14)) >= 0
      && (started = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int64))(WdfFunctions_01033 + 632))(
                      WdfDriverGlobals,
                      a1,
                      *(_QWORD *)(a2 + 32),
                      a2 + 96,
                      v14)) >= 0
      && ((*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 2472))(
            WdfDriverGlobals,
            v14,
            &SymbolicLinkName),
          (started = IoOpenDeviceInterfaceRegistryKey(&SymbolicLinkName, 0xF003Fu, &DeviceInterfaceRegKey)) >= 0)
      && (started = ZwSetValueKey(DeviceInterfaceRegKey, &ValueName, 0, 3u, (PVOID)(*(_QWORD *)(a2 + 32) + 16LL), 0x10u)) >= 0
      && ((*(_BYTE *)((v11 = *(_QWORD *)(a2 + 32)) + 40) & 0x10) == 0
       || (started = ZwSetValueKey(DeviceInterfaceRegKey, &v16, 0, 3u, (PVOID)(v11 + 60), 0x70u)) >= 0) )
    {
      LOBYTE(Data) = 1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, int))(WdfFunctions_01033 + 624))(
        WdfDriverGlobals,
        a1,
        *(_QWORD *)(a2 + 32),
        a2 + 96,
        Data);
      goto LABEL_16;
    }
  }
LABEL_17:
  ExReleaseFastMutexUnsafe(v9);
  KeLeaveCriticalRegion();
LABEL_18:
  if ( DeviceInterfaceRegKey != nullptr )
    ZwClose(DeviceInterfaceRegKey);
  return (unsigned int)started;
}

// ==================== 0x140008590: RootStartTlDeviceInterface ====================
__int64 RootStartTlDeviceInterface()
{
  return RootStartDeviceInterface();
}

// ==================== 0x1400085a8: VmChannelArrival ====================
__int64 __fastcall VmChannelArrival(__int64 a1, wchar_t *a2, __int64 a3)
{
  __int16 v3; // cx
  __int64 v4; // rsi
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rax
  int started; // ebx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  GUID v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v24; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v28[26]; // [rsp+50h] [rbp-B0h] BYREF
  char v29; // [rsp+120h] [rbp+20h] BYREF

  v3 = *(_WORD *)(a3 + 40);
  v4 = ChVmContext;
  HIDWORD(v28[0]) = 0;
  DestinationString.Buffer = (wchar_t *)&v29;
  *(_QWORD *)&DestinationString.Length = 12713984;
  DeviceObject = nullptr;
  if ( (v3 & 0x10) == 0 )
    goto LABEL_7;
  v7 = *(_QWORD *)a3 - 0x4AE417A04D12E519LL;
  if ( *(_QWORD *)a3 == 0x4AE417A04D12E519LL )
    v7 = *(_QWORD *)(a3 + 8) + 0x484295038FAD5572LL;
  if ( v7 == 0 )
  {
LABEL_7:
    if ( *(_WORD *)(a3 + 42) == 0 && (*(_WORD *)(a3 + 46) != 0 || (v3 & 1) != 0) )
    {
      v8 = VMBusUseDirectInterface(a3, *(unsigned __int16 *)(a3 + 46));
      v9 = RootAddDeviceInterface(v4, (__int64)a2, (GUID *)a3, 0, v8 != 0);
      if ( v9 == 0 )
        return (unsigned int)-1073741670;
      started = RootStartDeviceInterfaceByContext(v4, v9, 1, 0);
      if ( started >= 0 )
        return (unsigned int)started;
LABEL_11:
      RootRemoveDeviceInterface(v4, a2);
      return (unsigned int)started;
    }
  }
  if ( (v3 & 0x2000) != 0 )
  {
    v11 = RootAddDeviceInterface(ChVmContext, (__int64)a2, (GUID *)a3, 1, 0);
    v12 = v11;
    if ( v11 == 0 )
      return (unsigned int)-1073741670;
    RtlUnicodeStringPrintf(&DestinationString, L"\\Device\\VMBus\\%wZ", v11 + 96);
    *(_DWORD *)(v12 + 48) = 1;
    started = IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, (PFILE_OBJECT *)(v12 + 40), &DeviceObject);
    if ( started >= 0 )
    {
      *(_DWORD *)(v12 + 48) = 2;
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              v4,
              off_14001E0B8);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
        WdfDriverGlobals,
        *(_QWORD *)(v13 + 160));
      return (unsigned int)started;
    }
    goto LABEL_11;
  }
  memset(v28, 0, sizeof(v28));
  v14 = *(GUID *)a3;
  LODWORD(v28[0]) = 208;
  v15 = *(_OWORD *)(a3 + 16);
  *(GUID *)&v28[1] = v14;
  v16 = *(_OWORD *)(a3 + 32);
  *(_OWORD *)&v28[3] = v15;
  v17 = *(_OWORD *)(a3 + 48);
  *(_OWORD *)&v28[5] = v16;
  v18 = *(_OWORD *)(a3 + 64);
  *(_OWORD *)&v28[7] = v17;
  v19 = *(_OWORD *)(a3 + 80);
  *(_OWORD *)&v28[9] = v18;
  v20 = *(_OWORD *)(a3 + 96);
  *(_OWORD *)&v28[11] = v19;
  v21 = *(_OWORD *)(a3 + 128);
  *(_OWORD *)&v28[13] = v20;
  *(_OWORD *)&v28[15] = *(_OWORD *)(a3 + 112);
  v22 = *(_OWORD *)(a3 + 144);
  *(_OWORD *)&v28[17] = v21;
  v23 = *(_OWORD *)(a3 + 160);
  *(_OWORD *)&v28[19] = v22;
  *(_OWORD *)&v28[21] = v23;
  v28[23] = a2;
  LOBYTE(v28[24]) = 0;
  v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1056))(
          WdfDriverGlobals,
          ChVmContext);
  started = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01033 + 72))(
              WdfDriverGlobals,
              v24,
              v28,
              0);
  if ( started < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->AttachedDevice,
      23,
      &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids,
      (unsigned int)started);
  }
  return (unsigned int)started;
}

// ==================== 0x140008888: VmChannelDeparture ====================
__int64 __fastcall VmChannelDeparture(__int64 a1, wchar_t *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  UNICODE_STRING *DeviceInterfaceLocked; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh]
  _QWORD *v15; // [rsp+38h] [rbp-C8h]
  __m128i v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  _DWORD v18[2]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v19; // [rsp+60h] [rbp-A0h]
  __m128i v20; // [rsp+70h] [rbp-90h]
  _QWORD v21[26]; // [rsp+80h] [rbp-80h] BYREF

  v2 = ChVmContext;
  v14 = 0;
  memset(v21, 0, sizeof(v21));
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         ChVmContext,
         off_14001E0B8);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v4 + 24));
  DeviceInterfaceLocked = (UNICODE_STRING *)RootDeviceFindDeviceInterfaceLocked(v4, nullptr, a2);
  if ( DeviceInterfaceLocked != nullptr )
  {
    RootRemoveDeviceInterfaceLockedAndUnlock(v2, v4, DeviceInterfaceLocked);
    return 0;
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v4 + 24));
    KeLeaveCriticalRegion();
    LODWORD(v21[0]) = 208;
    v21[23] = a2;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1056))(WdfDriverGlobals, v2);
    v14 = 0;
    v17 = 0;
    v8 = v7;
    v16 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
    {
      if ( (unsigned int)WdfStructureCount <= 4 )
        v13 = -1;
      else
        v13 = *(_DWORD *)(WdfStructures + 32);
    }
    else
    {
      v13 = 40;
    }
    v15 = v21;
    v20 = 0;
    v19 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
    {
      if ( (unsigned int)WdfStructureCount <= 3 )
        v18[0] = -1;
      else
        v18[0] = *(_DWORD *)(WdfStructures + 24);
    }
    else
    {
      v18[0] = 40;
    }
    v18[1] = 7;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int64))(WdfFunctions_01033 + 48))(
      WdfDriverGlobals,
      v7,
      v18,
      0xFFFFFFFFLL);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01033 + 16))(
           WdfDriverGlobals,
           v8,
           &v13);
    v10 = v9;
    if ( v9 != 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033
                                                                                                + 1640))(
        WdfDriverGlobals,
        v9,
        "Surprise-Removal Tag",
        1071,
        "onecore\\vm\\dv\\vmbus\\driver\\rootfdo.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(
      WdfDriverGlobals,
      v8,
      v18);
    if ( v10 != 0 )
    {
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              v10,
              off_14001E150);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
        WdfDriverGlobals,
        *(_QWORD *)(v11 + 320));
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033
                                                                                                + 1648))(
        WdfDriverGlobals,
        v10,
        "Surprise-Removal Tag",
        1094,
        "onecore\\vm\\dv\\vmbus\\driver\\rootfdo.c");
    }
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1056))(WdfDriverGlobals, v2);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 80))(
             WdfDriverGlobals,
             v12,
             v21);
  }
}

// ==================== 0x140008c20: RootFileClose ====================
void __fastcall RootFileClose(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbp

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0E0);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1120))(WdfDriverGlobals, a1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1112))(
         WdfDriverGlobals,
         *(_QWORD *)v2);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v4,
         off_14001E0B8);
  if ( *(_DWORD *)(v2 + 8) == 7 )
  {
    InstanceCloseChannel(v2 + 80);
    InstanceContextDestroy(v2 + 80);
    RootOnDeviceInterfaceClose(v5, *(_QWORD **)(v2 + 456));
  }
  *(_QWORD *)(v3 + 24) = 0;
}

// ==================== 0x140008d10: RootFileRdmaIoctlPreprocess ====================
__int64 __fastcall RootFileRdmaIoctlPreprocess(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PVOID FsContext; // rdx
  DWORD LowPart; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // eax
  unsigned int v9; // edi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FsContext = CurrentStackLocation->FileObject->FsContext;
  if ( *((_DWORD *)FsContext + 2) != 7 || (*((_BYTE *)FsContext + 232) & 0x10) == 0 )
    goto LABEL_11;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v7 = *((_QWORD *)FsContext + 47);
  if ( LowPart == 4112536 )
  {
    v8 = PipeSetupGpaRange(v7, (__int64)a2);
  }
  else
  {
    if ( LowPart != 4112540 )
    {
LABEL_11:
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, IRP *))(WdfFunctions_01033 + 272))(
               WdfDriverGlobals,
               a1,
               a2);
    }
    v8 = PipeTeardownGpaRange(v7, (__int64)a2);
  }
  v9 = v8;
  if ( v8 == -1073741802 )
    goto LABEL_11;
  if ( v8 != 259 )
  {
    a2->IoStatus.Status = v8;
    IofCompleteRequest(a2, 0);
  }
  return v9;
}

// ==================== 0x140008de0: RootFileReadWritePreprocess ====================
__int64 __fastcall RootFileReadWritePreprocess(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PVOID FsContext; // rcx
  KSPIN_LOCK *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // ebx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FsContext = CurrentStackLocation->FileObject->FsContext;
  if ( *((_DWORD *)FsContext + 2) != 7 || (*((_BYTE *)FsContext + 232) & 0x10) == 0 )
  {
    v7 = 0xC0000010;
LABEL_9:
    a2->IoStatus.Status = v7;
    IofCompleteRequest(a2, 0);
    return v7;
  }
  v5 = *((KSPIN_LOCK **)FsContext + 47);
  if ( CurrentStackLocation->MajorFunction == 3 )
    v6 = PipeRead((__int64)v5, (__int64)a2);
  else
    v6 = PipeWrite(v5, a2);
  v7 = v6;
  if ( v6 != 259 )
    goto LABEL_9;
  return v7;
}

// ==================== 0x140008e60: RootIoctlInit ====================
__int64 __fastcall RootIoctlInit(__int64 a1)
{
  int v2; // ebx
  _QWORD v4[12]; // [rsp+30h] [rbp-9h] BYREF
  __int64 v5; // [rsp+A8h] [rbp+6Fh] BYREF

  v5 = 0;
  memset(v4, 0, sizeof(v4));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x21 )
      LODWORD(v4[0]) = -1;
    else
      LODWORD(v4[0]) = *(_DWORD *)(WdfStructures + 264);
  }
  else
  {
    LODWORD(v4[0]) = 96;
  }
  LODWORD(v4[1]) = 0;
  v4[5] = RootDeviceControl;
  LODWORD(v4[10]) = -1;
  BYTE5(v4[1]) = 1;
  HIDWORD(v4[0]) = 2;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01033 + 1216))(
         WdfDriverGlobals,
         a1,
         v4,
         0,
         &v5);
  if ( v2 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_b099a68afd6d3a24930e164d00e84372_Traceguids, (unsigned int)v2);
  }
  return (unsigned int)v2;
}

// ==================== 0x140008f60: SharedIoctlFillOutDeviceInterface ====================
__int64 (__fastcall *__fastcall SharedIoctlFillOutDeviceInterface(_QWORD *a1))()
{
  a1[7] = BusChCreateGpadl;
  a1[8] = BusChCreateGpadlFromBuffer;
  a1[9] = BusChCreateGpadlFromPfnList;
  a1[10] = BusChCreateGpadlFromNtmdl;
  a1[11] = BusChGetSystemAddressForGpadl;
  a1[12] = BusChTeardownGpadl;
  a1[17] = BusChRegisterIsr;
  a1[18] = BusChUnregisterIsr;
  a1[19] = BusChSendInterrupt;
  a1[20] = BusChCancelInterrupt;
  a1[21] = &BusChQueueAwWorkItem;
  a1[23] = BusChCreateAwWorkItem;
  a1[24] = &BusChDestroyAwWorkItem;
  a1[25] = BusChSetInterruptPreferredProcessor;
  a1[26] = BusChGetNumaNodeMap;
  a1[27] = &BusChGetVmName;
  a1[35] = BusChSetInterruptLatency;
  a1[36] = BusChUpdateInterruptProcessor;
  a1[37] = BusChSetHostVisibleMdl;
  return BusChSetHostVisibleMdl;
}

// ==================== 0x140009060: AddFdoSupportedInterfaces ====================
__int64 __fastcall AddFdoSupportedInterfaces(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 8;
  LOBYTE(a4) = 27;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, char *, int))(WdfFunctions_01033 + 584))(
           WdfDriverGlobals,
           a1,
           &BusQueryFdoInterfaceIrpPreprocess,
           a4,
           &v5,
           1);
}

// ==================== 0x1400090b0: BusChCancelInterrupt ====================
char __fastcall BusChCancelInterrupt(__int64 a1)
{
  __int64 v1; // r8
  _DWORD *v2; // rdx
  char v3; // r9
  int v4; // r10d
  volatile signed __int32 *v5; // rcx

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 232LL);
  v2 = *(_DWORD **)(v1 + 152);
  if ( v2 == nullptr )
    return 0;
  v3 = 1;
  v4 = 1 << *(_DWORD *)(v1 + 160);
  if ( (v4 & *v2) == 0 )
    return 0;
  _m_prefetchw(v2);
  if ( ((unsigned int)_InterlockedAnd64((volatile signed __int64 *)(v1 + 168), *(_QWORD *)(v1 + 168)) & v4) != 0 )
  {
    v5 = *(volatile signed __int32 **)(v1 + 144);
    if ( v5 != nullptr )
      _interlockedbittestandreset(v5, *(_DWORD *)(v1 + 32));
  }
  return v3;
}

// ==================== 0x140009120: BusChCreateAwWorkItem ====================
__int64 __fastcall BusChCreateAwWorkItem(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 Pool2; // rax
  unsigned int v6; // ecx

  Pool2 = ExAllocatePool2(64, 56, 1937072726);
  v6 = 0;
  if ( Pool2 != 0 )
  {
    *(_OWORD *)Pool2 = 0;
    *(_OWORD *)(Pool2 + 16) = 0;
    *(_OWORD *)(Pool2 + 32) = 0;
    *(_QWORD *)(Pool2 + 48) = 0;
    *(_DWORD *)(Pool2 + 48) = -1;
    *(_QWORD *)(Pool2 + 32) = a2;
    *a3 = Pool2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}

// ==================== 0x140009190: BusChDestroyAwWorkItem ====================
void __fastcall BusChDestroyAwWorkItem(__int64 a1, volatile signed __int32 *a2)
{
  if ( _InterlockedCompareExchange(a2 + 12, -2, -1) == -1 )
    ExFreePoolWithTag((PVOID)a2, 0x73756256u);
}

// ==================== 0x1400091d0: BusChGetNumaNodeMap ====================
__int64 __fastcall BusChGetNumaNodeMap(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  unsigned __int16 v5; // r10
  __int64 v6; // r11
  unsigned __int16 v7; // di
  __int64 v9; // rcx

  v5 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
  v7 = *(_WORD *)(v6 + 326);
  if ( a4 != nullptr )
    *a4 = v7;
  *a5 = *(_DWORD *)(v6 + 328);
  if ( v7 > a2 )
    return 3221225507LL;
  while ( v5 < v7 )
  {
    if ( v5 >= *(_WORD *)(v6 + 326) )
      return 3221225485LL;
    v9 = v5++;
    *(_DWORD *)(a3 + 4 * v9) = *(unsigned __int8 *)(v9 + v6 + 332);
  }
  return 0;
}

// ==================== 0x140009260: BusChGetSystemAddressForGpadl ====================
__int64 __fastcall BusChGetSystemAddressForGpadl(_QWORD *a1)
{
  return ChGetSystemAddressForGpadl(*a1);
}

// ==================== 0x140009280: BusChGetVmName ====================
void __fastcall BusChGetVmName(__int64 *a1, struct _UNICODE_STRING *a2, unsigned __int16 *a3, _OWORD *a4)
{
  __int64 v4; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm6
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a1;
  SourceString = 0;
  v7 = *(_QWORD *)(v4 + 216);
  SourceString = *(UNICODE_STRING *)(v7 + 144);
  v8 = *(_OWORD *)(v7 + 128);
  if ( a2 != nullptr && a2->MaximumLength >= SourceString.Length )
    RtlCopyUnicodeString(a2, &SourceString);
  if ( a3 != nullptr )
    *a3 = SourceString.Length;
  if ( a4 != nullptr )
    *a4 = v8;
}

// ==================== 0x140009310: BusChGpadlCreated ====================
LONG __fastcall BusChGpadlCreated(int a1, int a2, __int64 a3)
{
  *(_DWORD *)a3 = a1;
  if ( a1 >= 0 )
    *(_DWORD *)(a3 + 32) = a2;
  return KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
}

// ==================== 0x140009340: BusChGpadlTorndown ====================
LONG __fastcall BusChGpadlTorndown(struct _KEVENT *a1)
{
  return KeSetEvent(a1, 0, 0);
}

// ==================== 0x140009370: BusChQueueAwWorkItem ====================
char __fastcall BusChQueueAwWorkItem(
        __int64 a1,
        struct _LIST_ENTRY *a2,
        struct _LIST_ENTRY *a3,
        struct _LIST_ENTRY *a4)
{
  return AwQueueWorkItem(a2, a3, a4);
}

// ==================== 0x1400093a0: BusChRegisterIsr ====================
__int64 __fastcall BusChRegisterIsr(_QWORD *a1)
{
  return ChRegisterIsr(*a1);
}

// ==================== 0x1400093c0: BusChSetHostVisibleMdl ====================
__int64 __fastcall BusChSetHostVisibleMdl(__int64 a1, __int64 a2, unsigned int a3)
{
  return XPartVisMakeMdlHostVisible(a2, a3);
}

// ==================== 0x1400093e0: BusChSetInterruptLatency ====================
__int64 __fastcall BusChSetInterruptLatency(__int64 a1)
{
  return XPartSetInterruptLatency(*(_QWORD *)(*(_QWORD *)a1 + 232LL));
}

// ==================== 0x140009400: BusChSetInterruptPreferredProcessor ====================
__int64 __fastcall BusChSetInterruptPreferredProcessor(__int64 a1)
{
  __int64 v1; // rcx
  __int64 (*v2)(void); // rax

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 232LL);
  if ( v1 != 0 && (v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 1040LL)) != nullptr )
    return v2();
  else
    return 3221226537LL;
}

// ==================== 0x140009440: BusChUnregisterIsr ====================
__int64 __fastcall BusChUnregisterIsr(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = *(_QWORD **)a1;
  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 760LL), 1u) & 0x1F;
  LODWORD(v1[2 * v2 + 96]) = 35;
  result = MEMORY[0xFFFFF78000000008];
  v1[2 * v2 + 97] = MEMORY[0xFFFFF78000000008];
  if ( v1[48] != 0 )
  {
    if ( v1[29] != 0 )
      result = XPartDisableInterruptCallbacks();
    v1[49] = 0;
    v1[48] = 0;
  }
  return result;
}

// ==================== 0x1400094c0: BusChUpdateInterruptProcessor ====================
__int64 __fastcall BusChUpdateInterruptProcessor(_QWORD *a1)
{
  return ChClientModifyChannel(*a1);
}

// ==================== 0x1400094e0: BusPdoCloseChannel ====================
__int64 __fastcall BusPdoCloseChannel(__int64 a1)
{
  return InstanceCloseChannel(a1 - 288);
}

// ==================== 0x140009500: BusPdoDereferenceInterface ====================
__int64 __fastcall BusPdoDereferenceInterface(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = a1 - 36;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01033 + 1632))(
           WdfDriverGlobals,
           a1 - 36);
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 29, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids, v3);
  }
  ChDereferenceChannelInternal(*a1, 48, 836);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, v2);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1648))(
           WdfDriverGlobals,
           v4,
           "PnP Interface Tag",
           839,
           "onecore\\vm\\dv\\vmbus\\driver\\utils.c");
}

// ==================== 0x1400095f0: BusPdoSetBusData ====================
__int64 BusPdoSetBusData()
{
  return 0;
}

// ==================== 0x140009600: BusPdoReferenceInterface ====================
__int64 __fastcall BusPdoReferenceInterface(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = a1 - 36;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01033 + 1632))(
           WdfDriverGlobals,
           a1 - 36);
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 28, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids, v3);
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, v2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    v4,
    "PnP Interface Tag",
    805,
    "onecore\\vm\\dv\\vmbus\\driver\\utils.c");
  return ChReferenceChannelInternal(*a1, 47, 807);
}

// ==================== 0x1400096f0: BusPdoTranslateBusAddress ====================
char BusPdoTranslateBusAddress()
{
  return 0;
}

// ==================== 0x140009700: BusQueryFdoInterfaceIrpPreprocess ====================
__int64 __fastcall BusQueryFdoInterfaceIrpPreprocess(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int v5; // edi
  _QWORD *p_SecurityQos; // rax
  __int64 v7; // rcx
  LARGE_INTEGER ByteOffset; // rax
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  USHORT Version; // ax
  __int64 v13; // rcx
  USHORT v14; // ax
  __int64 v15; // rcx
  _QWORD *QuadPart; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0xC00000BB;
  p_SecurityQos = &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos;
  v7 = *p_SecurityQos - 0x4B78FE2AA10602EDLL;
  if ( *p_SecurityQos == 0x4B78FE2AA10602EDLL )
    v7 = p_SecurityQos[1] + 0xD158D5BD8D06063LL;
  if ( v7 == 0 )
  {
    if ( CurrentStackLocation->Parameters.QueryInterface.Version != 1
      || CurrentStackLocation->Parameters.QueryInterface.Size != 56 )
    {
      goto LABEL_80;
    }
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    *(_QWORD *)(ByteOffset.QuadPart + 16) = KmclInterfaceReference;
    *(_QWORD *)(ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
    *(_QWORD *)(ByteOffset.QuadPart + 32) = VMBusRegisterOfferArrival;
    *(_QWORD *)(ByteOffset.QuadPart + 40) = &VMBusUnregisterOfferArrival;
    *(_QWORD *)(ByteOffset.QuadPart + 48) = VMBusUseDirectInterface;
    *(_DWORD *)ByteOffset.QuadPart = 65592;
    *(_QWORD *)(ByteOffset.QuadPart + 8) = a1;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      goto LABEL_11;
    }
    v10 = 12;
    goto LABEL_10;
  }
  v11 = *p_SecurityQos - 0x42BBE1614AECB860LL;
  if ( *p_SecurityQos == 0x42BBE1614AECB860LL )
    v11 = p_SecurityQos[1] - 0x55964A9F377CAA5LL;
  if ( v11 == 0 )
  {
    Version = CurrentStackLocation->Parameters.QueryInterface.Version;
    switch ( Version )
    {
      case 5u:
        if ( CurrentStackLocation->Parameters.QueryInterface.Size == 488 )
        {
          *(_WORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 2) = 5;
          *(_WORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 488;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 8) = a1;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 16) = KmclInterfaceReference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 32) = VmbChannelAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 40) = VmbChannelCleanup;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 48) = VmbChannelCreateGpadlFromBuffer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 56) = VmbChannelCreateGpadlFromMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 64) = VmbChannelDeleteGpadl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 72) = VmbChannelDisable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 80) = VmbChannelEnable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 88) = VmbChannelGetInterfaceInstance;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 96) = VmbChannelGetMmioSpace;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 104) = VmbChannelGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 112) = VmbChannelInitSetClientContextSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 120) = VmbChannelInitSetFlags;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 128) = VmbChannelInitSetFriendlyName;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 136) = VmbChannelInitSetMaximumExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 144) = VmbChannelInitSetMaximumPacketSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 152) = VmbChannelInitSetProcessPacketCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 160) = VmbChannelInitSetStateChangeCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 168) = VmbChannelPacketComplete;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 176) = VmbChannelPacketDeferToPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 184) = VmbChannelPacketFail;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 192) = VmbChannelPacketGetExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 200) = VmbChannelPause;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 208) = VmbChannelSendSynchronousRequest;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 216) = VmbChannelSetIncomingProcessingAtPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 224) = VmbChannelSetInterruptLatency;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 232) = VmbChannelSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 240) = VmbChannelSetTransactionQuota;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 248) = VmbChannelSizeofPacket;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 256) = VmbChannelStart;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 264) = VmbClientChannelInitSetRingBufferPageCount;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 272) = VmbClientChannelInitSetTargetPnp;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 280) = VmbPacketAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 288) = VmbPacketFree;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 296) = VmbPacketGetChannel;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 304) = VmbPacketGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 312) = VmbPacketInitialize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 320) = VmbPacketSend;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 328) = VmbPacketSendWithExternalMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 336) = VmbPacketSendWithExternalPfns;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 344) = VmbPacketSetCompletionRoutine;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 352) = VmbPacketSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 360) = VmbChannelPacketGetClientContext;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 368) = VmbChannelGetTargetDeviceObject;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 376) = VmbChannelGetParentDeviceObject;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 384) = VmbChannelInitSetBounceBufferSizes;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 392) = VmbChannelAllocateBounceBuffer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 400) = VmbChannelInitSetMaximumPacketCount;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 408) = VmbChannelCreateGpadlFromPfnList;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 416) = VmbChannelInitSetPrimaryChannel;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 424) = VmbChannelInitialize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 432) = VmbChannelSetAllowableDpcCpuUsage;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 440) = VmbClientChannelInitSetTargetProcessorIndex;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 448) = VmbSizeofChannel;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 456) = VmbChannelInitSetInlinePacketContextSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 464) = VmbPacketGetInlinePacketContextPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 472) = VmbChannelInitSetProcessPacketCallbacksEx;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 480) = VmbPacketSetCompletionRoutineEx;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
          {
            v10 = 13;
LABEL_10:
            WPP_SF_q(v9->AttachedDevice, v10, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids, a1);
          }
LABEL_11:
          KmclInterfaceReference(a1);
LABEL_70:
          v5 = 0;
          a2->IoStatus.Information = 0;
          goto LABEL_80;
        }
        break;
      case 4u:
        if ( CurrentStackLocation->Parameters.QueryInterface.Size == 416 )
        {
          *(_WORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 2) = 4;
          *(_WORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 416;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 8) = a1;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 16) = KmclInterfaceReference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 32) = VmbChannelAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 40) = VmbChannelCleanup;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 48) = VmbChannelCreateGpadlFromBuffer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 56) = VmbChannelCreateGpadlFromMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 64) = VmbChannelDeleteGpadl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 72) = VmbChannelDisable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 80) = VmbChannelEnable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 88) = VmbChannelGetInterfaceInstance;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 96) = VmbChannelGetMmioSpace;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 104) = VmbChannelGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 112) = VmbChannelInitSetClientContextSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 120) = VmbChannelInitSetFlags;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 128) = VmbChannelInitSetFriendlyName;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 136) = VmbChannelInitSetMaximumExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 144) = VmbChannelInitSetMaximumPacketSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 152) = VmbChannelInitSetProcessPacketCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 160) = VmbChannelInitSetStateChangeCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 168) = VmbChannelPacketComplete;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 176) = VmbChannelPacketDeferToPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 184) = VmbChannelPacketFail;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 192) = VmbChannelPacketGetExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 200) = VmbChannelPause;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 208) = VmbChannelSendSynchronousRequest;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 216) = VmbChannelSetIncomingProcessingAtPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 224) = VmbChannelSetInterruptLatency;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 232) = VmbChannelSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 240) = VmbChannelSetTransactionQuota;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 248) = VmbChannelSizeofPacket;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 256) = VmbChannelStart;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 264) = VmbClientChannelInitSetRingBufferPageCount;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 272) = VmbClientChannelInitSetTargetPnp;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 280) = VmbPacketAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 288) = VmbPacketFree;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 296) = VmbPacketGetChannel;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 304) = VmbPacketGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 312) = VmbPacketInitialize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 320) = VmbPacketSend;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 328) = VmbPacketSendWithExternalMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 336) = VmbPacketSendWithExternalPfns;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 344) = VmbPacketSetCompletionRoutine;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 352) = VmbPacketSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 360) = VmbChannelPacketGetClientContext;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 368) = VmbChannelGetTargetDeviceObject;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 376) = VmbChannelGetParentDeviceObject;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 384) = VmbChannelInitSetBounceBufferSizes;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 392) = VmbChannelAllocateBounceBuffer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 400) = VmbChannelInitSetMaximumPacketCount;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 408) = VmbChannelCreateGpadlFromPfnList;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
          {
            goto LABEL_11;
          }
          v10 = 14;
          goto LABEL_10;
        }
        break;
      case 3u:
        if ( CurrentStackLocation->Parameters.QueryInterface.Size == 400 )
        {
          *(_WORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 2) = 3;
          *(_WORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 400;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 8) = a1;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 16) = KmclInterfaceReference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 32) = VmbChannelAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 40) = VmbChannelCleanup;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 48) = VmbChannelCreateGpadlFromBuffer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 56) = VmbChannelCreateGpadlFromMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 64) = VmbChannelDeleteGpadl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 72) = VmbChannelDisable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 80) = VmbChannelEnable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 88) = VmbChannelGetInterfaceInstance;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 96) = VmbChannelGetMmioSpace;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 104) = VmbChannelGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 112) = VmbChannelInitSetClientContextSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 120) = VmbChannelInitSetFlags;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 128) = VmbChannelInitSetFriendlyName;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 136) = VmbChannelInitSetMaximumExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 144) = VmbChannelInitSetMaximumPacketSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 152) = VmbChannelInitSetProcessPacketCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 160) = VmbChannelInitSetStateChangeCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 168) = VmbChannelPacketComplete;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 176) = VmbChannelPacketDeferToPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 184) = VmbChannelPacketFail;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 192) = VmbChannelPacketGetExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 200) = VmbChannelPause;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 208) = VmbChannelSendSynchronousRequest;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 216) = VmbChannelSetIncomingProcessingAtPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 224) = VmbChannelSetInterruptLatency;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 232) = VmbChannelSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 240) = VmbChannelSetTransactionQuota;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 248) = VmbChannelSizeofPacket;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 256) = VmbChannelStart;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 264) = VmbClientChannelInitSetRingBufferPageCount;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 272) = VmbClientChannelInitSetTargetPnp;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 280) = VmbPacketAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 288) = VmbPacketFree;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 296) = VmbPacketGetChannel;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 304) = VmbPacketGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 312) = VmbPacketInitialize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 320) = VmbPacketSend;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 328) = VmbPacketSendWithExternalMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 336) = VmbPacketSendWithExternalPfns;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 344) = VmbPacketSetCompletionRoutine;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 352) = VmbPacketSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 360) = VmbChannelPacketGetClientContext;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 368) = VmbChannelGetTargetDeviceObject;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 376) = VmbChannelGetParentDeviceObject;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 384) = VmbChannelInitSetBounceBufferSizes;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 392) = VmbChannelAllocateBounceBuffer;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
          {
            goto LABEL_11;
          }
          v10 = 15;
          goto LABEL_10;
        }
        break;
      case 2u:
        if ( CurrentStackLocation->Parameters.QueryInterface.Size == 384 )
        {
          *(_WORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 2) = 2;
          *(_WORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 384;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 8) = a1;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 16) = KmclInterfaceReference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 32) = VmbChannelAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 40) = VmbChannelCleanup;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 48) = VmbChannelCreateGpadlFromBuffer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 56) = VmbChannelCreateGpadlFromMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 64) = VmbChannelDeleteGpadl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 72) = VmbChannelDisable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 80) = VmbChannelEnable;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 88) = VmbChannelGetInterfaceInstance;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 96) = VmbChannelGetMmioSpace;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 104) = VmbChannelGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 112) = VmbChannelInitSetClientContextSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 120) = VmbChannelInitSetFlags;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 128) = VmbChannelInitSetFriendlyName;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 136) = VmbChannelInitSetMaximumExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 144) = VmbChannelInitSetMaximumPacketSize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 152) = VmbChannelInitSetProcessPacketCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 160) = VmbChannelInitSetStateChangeCallbacks;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 168) = VmbChannelPacketComplete;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 176) = VmbChannelPacketDeferToPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 184) = VmbChannelPacketFail;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 192) = VmbChannelPacketGetExternalData;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 200) = VmbChannelPause;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 208) = VmbChannelSendSynchronousRequest;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 216) = VmbChannelSetIncomingProcessingAtPassive;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 224) = VmbChannelSetInterruptLatency;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 232) = VmbChannelSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 240) = VmbChannelSetTransactionQuota;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 248) = VmbChannelSizeofPacket;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 256) = VmbChannelStart;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 264) = VmbClientChannelInitSetRingBufferPageCount;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 272) = VmbClientChannelInitSetTargetPnp;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 280) = VmbPacketAllocate;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 288) = VmbPacketFree;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 296) = VmbPacketGetChannel;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 304) = VmbPacketGetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 312) = VmbPacketInitialize;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 320) = VmbPacketSend;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 328) = VmbPacketSendWithExternalMdl;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 336) = VmbPacketSendWithExternalPfns;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 344) = VmbPacketSetCompletionRoutine;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 352) = VmbPacketSetPointer;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 360) = VmbChannelPacketGetClientContext;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 368) = VmbChannelGetTargetDeviceObject;
          *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 376) = VmbChannelGetParentDeviceObject;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
          {
            goto LABEL_11;
          }
          v10 = 16;
          goto LABEL_10;
        }
        goto LABEL_80;
      default:
        break;
    }
    if ( Version != 1 || CurrentStackLocation->Parameters.QueryInterface.Size != 360 )
      goto LABEL_80;
    *(_WORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 2) = 1;
    *(_WORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 360;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 8) = a1;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 16) = KmclInterfaceReference;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 32) = VmbChannelAllocate;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 40) = VmbChannelCleanup;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 48) = VmbChannelCreateGpadlFromBuffer;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 56) = VmbChannelCreateGpadlFromMdl;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 64) = VmbChannelDeleteGpadl;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 72) = VmbChannelDisable;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 80) = VmbChannelEnable;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 88) = VmbChannelGetInterfaceInstance;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 96) = VmbChannelGetMmioSpace;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 104) = VmbChannelGetPointer;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 112) = VmbChannelInitSetClientContextSize;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 120) = VmbChannelInitSetFlags;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 128) = VmbChannelInitSetFriendlyName;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 136) = VmbChannelInitSetMaximumExternalData;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 144) = VmbChannelInitSetMaximumPacketSize;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 152) = VmbChannelInitSetProcessPacketCallbacks;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 160) = VmbChannelInitSetStateChangeCallbacks;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 168) = VmbChannelPacketComplete;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 176) = VmbChannelPacketDeferToPassive;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 184) = VmbChannelPacketFail;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 192) = VmbChannelPacketGetExternalData;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 200) = VmbChannelPause;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 208) = VmbChannelSendSynchronousRequest;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 216) = VmbChannelSetIncomingProcessingAtPassive;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 224) = VmbChannelSetInterruptLatency;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 232) = VmbChannelSetPointer;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 240) = VmbChannelSetTransactionQuota;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 248) = VmbChannelSizeofPacket;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 256) = VmbChannelStart;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 264) = VmbClientChannelInitSetRingBufferPageCount;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 272) = VmbClientChannelInitSetTargetPnp;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 280) = VmbPacketAllocate;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 288) = VmbPacketFree;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 296) = VmbPacketGetChannel;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 304) = VmbPacketGetPointer;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 312) = VmbPacketInitialize;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 320) = VmbPacketSend;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 328) = VmbPacketSendWithExternalMdl;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 336) = VmbPacketSendWithExternalPfns;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 344) = VmbPacketSetCompletionRoutine;
    *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 352) = VmbPacketSetPointer;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      goto LABEL_11;
    }
    v10 = 17;
    goto LABEL_10;
  }
  v13 = *p_SecurityQos - 0x42C43DA95FCB8735LL;
  if ( *p_SecurityQos == 0x42C43DA95FCB8735LL )
    v13 = p_SecurityQos[1] - 0x10AB9B5913FF2B82LL;
  if ( v13 == 0 )
  {
    v14 = CurrentStackLocation->Parameters.QueryInterface.Version;
    if ( v14 != 5 )
    {
      if ( v14 != 1 || CurrentStackLocation->Parameters.QueryInterface.Size != 576 )
        goto LABEL_80;
      *(_WORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 2) = 1;
      *(_WORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 576;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 8) = a1;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 16) = KmclInterfaceReference;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 32) = VmbChannelAllocate;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 40) = VmbChannelCleanup;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 48) = VmbChannelCreateGpadlFromBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 56) = VmbChannelCreateGpadlFromMdl;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 64) = VmbChannelDeleteGpadl;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 72) = VmbChannelDisable;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 80) = VmbChannelEnable;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 88) = VmbChannelGetInterfaceInstance;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 96) = VmbChannelGetMmioSpace;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 104) = VmbChannelGetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 112) = VmbChannelInitSetClientContextSize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 120) = VmbChannelInitSetFlags;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 128) = VmbChannelInitSetFriendlyName;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 136) = VmbChannelInitSetMaximumExternalData;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 144) = VmbChannelInitSetMaximumPacketSize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 152) = VmbChannelInitSetProcessPacketCallbacks;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 160) = VmbChannelInitSetStateChangeCallbacks;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 168) = VmbChannelPacketComplete;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 176) = VmbChannelPacketDeferToPassive;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 184) = VmbChannelPacketFail;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 192) = VmbChannelPacketGetExternalData;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 200) = VmbChannelPause;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 208) = VmbChannelSendSynchronousRequest;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 216) = VmbChannelSetIncomingProcessingAtPassive;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 224) = VmbChannelSetInterruptLatency;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 232) = VmbChannelSetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 240) = VmbChannelSetTransactionQuota;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 248) = VmbChannelSizeofPacket;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 256) = VmbChannelStart;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 264) = VmbClientChannelInitSetRingBufferPageCount;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 272) = VmbClientChannelInitSetTargetPnp;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 280) = VmbPacketAllocate;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 288) = VmbPacketFree;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 296) = VmbPacketGetChannel;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 304) = VmbPacketGetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 312) = VmbPacketInitialize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 320) = VmbPacketSend;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 328) = VmbPacketSendWithExternalMdl;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 336) = VmbPacketSendWithExternalPfns;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 344) = VmbPacketSetCompletionRoutine;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 352) = VmbPacketSetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 360) = VmbChannelGetClientStatsBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 368) = VmbChannelGetNumaNodeMap;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 376) = VmbChannelGetOfferData;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 384) = VmbChannelGetPacketDescriptor;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 392) = VmbChannelGetRingBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 400) = VmbChannelGetStatistics;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 408) = VmbChannelGetTargetProcessorIndex;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 416) = VmbChannelGetVirtualProcessorCount;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 424) = VmbChannelGetVMBusInterface;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 456) = VmbChannelInitialize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 432) = VmbChannelInitSetPrimaryChannel;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 440) = VmbChannelInitSetShortLifetimeThreshold;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 448) = VmbChannelInitSuppressQueueManagement;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 464) = VmbChannelPacketDeferUntilPolled;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 472) = VmbChannelPacketGetClientContext;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 480) = VmbChannelPacketShortLifetime;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 488) = VmbChannelPollRingBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 496) = VmbChannelPurge;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 504) = VmbChannelSendInterrupt;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 512) = VmbChannelSetAllowableDpcCpuUsage;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 520) = VmbChannelSetIncomingPollOnCompletion;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 528) = VmbChannelSetPollingMode;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 536) = VmbChannelUpdateClientContextSize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 544) = VmbChannelUpdateInterruptProcessor;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 552) = VmbClientChannelInitSetTargetFile;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 560) = VmbClientChannelInitSetTargetProcessorIndex;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 568) = VmbSizeofChannel;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
      {
        goto LABEL_11;
      }
      v10 = 19;
      goto LABEL_10;
    }
    if ( CurrentStackLocation->Parameters.QueryInterface.Size == 656 )
    {
      *(_WORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 2) = 5;
      *(_WORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 656;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 8) = a1;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 16) = KmclInterfaceReference;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 24) = KmclInterfaceDereference;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 32) = VmbChannelAllocate;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 40) = VmbChannelCleanup;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 48) = VmbChannelCreateGpadlFromBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 56) = VmbChannelCreateGpadlFromMdl;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 64) = VmbChannelDeleteGpadl;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 72) = VmbChannelDisable;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 80) = VmbChannelEnable;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 88) = VmbChannelGetInterfaceInstance;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 96) = VmbChannelGetMmioSpace;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 104) = VmbChannelGetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 112) = VmbChannelInitSetClientContextSize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 120) = VmbChannelInitSetFlags;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 128) = VmbChannelInitSetFriendlyName;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 136) = VmbChannelInitSetMaximumExternalData;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 144) = VmbChannelInitSetMaximumPacketSize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 152) = VmbChannelInitSetProcessPacketCallbacks;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 160) = VmbChannelInitSetStateChangeCallbacks;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 168) = VmbChannelPacketComplete;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 176) = VmbChannelPacketDeferToPassive;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 184) = VmbChannelPacketFail;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 192) = VmbChannelPacketGetExternalData;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 200) = VmbChannelPause;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 208) = VmbChannelSendSynchronousRequest;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 216) = VmbChannelSetIncomingProcessingAtPassive;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 224) = VmbChannelSetInterruptLatency;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 232) = VmbChannelSetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 240) = VmbChannelSetTransactionQuota;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 248) = VmbChannelSizeofPacket;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 256) = VmbChannelStart;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 264) = VmbClientChannelInitSetRingBufferPageCount;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 272) = VmbClientChannelInitSetTargetPnp;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 280) = VmbPacketAllocate;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 288) = VmbPacketFree;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 296) = VmbPacketGetChannel;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 304) = VmbPacketGetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 312) = VmbPacketInitialize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 320) = VmbPacketSend;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 328) = VmbPacketSendWithExternalMdl;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 336) = VmbPacketSendWithExternalPfns;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 344) = VmbPacketSetCompletionRoutine;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 352) = VmbPacketSetPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 360) = VmbChannelPacketGetClientContext;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 368) = VmbChannelGetTargetDeviceObject;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 376) = VmbChannelGetParentDeviceObject;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 384) = VmbChannelInitSetBounceBufferSizes;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 392) = VmbChannelAllocateBounceBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 400) = VmbChannelInitSetMaximumPacketCount;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 408) = VmbChannelCreateGpadlFromPfnList;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 416) = VmbChannelInitSetPrimaryChannel;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 424) = VmbChannelInitialize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 432) = VmbChannelSetAllowableDpcCpuUsage;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 440) = VmbClientChannelInitSetTargetProcessorIndex;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 448) = VmbSizeofChannel;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 456) = VmbChannelInitSetInlinePacketContextSize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 464) = VmbPacketGetInlinePacketContextPointer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 472) = VmbChannelInitSetProcessPacketCallbacksEx;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 480) = VmbPacketSetCompletionRoutineEx;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 488) = VmbChannelGetClientStatsBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 496) = VmbChannelGetNumaNodeMap;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 504) = VmbChannelGetOfferData;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 512) = VmbChannelGetPacketDescriptor;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 520) = VmbChannelGetRingBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 528) = VmbChannelGetStatistics;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 536) = VmbChannelGetTargetProcessorIndex;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 544) = VmbChannelGetVirtualProcessorCount;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 552) = VmbChannelGetVMBusInterface;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 560) = VmbChannelInitSetShortLifetimeThreshold;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 568) = VmbChannelInitSuppressQueueManagement;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 576) = VmbChannelPacketDeferUntilPolled;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 584) = VmbChannelPacketShortLifetime;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 592) = VmbChannelPollRingBuffer;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 600) = VmbChannelPurge;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 608) = VmbChannelSendInterrupt;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 616) = VmbChannelSetIncomingPollOnCompletion;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 624) = VmbChannelSetPollingMode;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 632) = VmbChannelUpdateClientContextSize;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 640) = VmbChannelUpdateInterruptProcessor;
      *(_QWORD *)(CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart + 648) = VmbClientChannelInitSetTargetFile;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
      {
        goto LABEL_11;
      }
      v10 = 18;
      goto LABEL_10;
    }
LABEL_80:
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
    return v5;
  }
  v15 = *p_SecurityQos - 0x46317CC573518B7BLL;
  if ( *p_SecurityQos == 0x46317CC573518B7BLL )
    v15 = p_SecurityQos[1] + 0x27197CEC4C077B68LL;
  if ( v15 == 0 )
  {
    if ( CurrentStackLocation->Parameters.Create.Options == 852288
      && CurrentStackLocation->Parameters.CreatePipe.Parameters != nullptr )
    {
      QuadPart = (_QWORD *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      QuadPart[1] = 0;
      QuadPart[2] = guard_check_icall_nop;
      QuadPart[3] = guard_check_icall_nop;
      *(_DWORD *)QuadPart = 852288;
      SharedIoctlFillOutDeviceInterface(QuadPart);
      v19 = *(_QWORD *)(v18 + 24);
      v20 = *(unsigned int *)(v19 + 8);
      if ( (_DWORD)v20 == 7 )
      {
        *(_QWORD *)(v17 + 32) = BusPdoCloseChannel;
        *(_QWORD *)(v17 + 8) = v19 + 368;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->AttachedDevice,
            24,
            &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids,
            v18,
            v19 + 368);
        }
        goto LABEL_70;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_dq(WPP_GLOBAL_Control->AttachedDevice, WPP_GLOBAL_Control, v20, (unsigned int)v20, v18);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_DDq(
        WPP_GLOBAL_Control->AttachedDevice,
        CurrentStackLocation->Parameters.QueryInterface.Size,
        CurrentStackLocation,
        CurrentStackLocation->Parameters.QueryInterface.Version,
        CurrentStackLocation->Parameters.QueryInterface.Size,
        CurrentStackLocation->Parameters.CreatePipe.Parameters);
    }
    v5 = 0xC00000F2;
    goto LABEL_80;
  }
  ++a2->CurrentLocation;
  a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, IRP *))(WdfFunctions_01033 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}

// ==================== 0x14000b7c0: KmclInterfaceDereference ====================
__int64 __fastcall KmclInterfaceDereference(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids, a1);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1648))(
           WdfDriverGlobals,
           a1,
           "KMCL Interface Tag",
           107,
           "onecore\\vm\\dv\\vmbus\\driver\\utils.c");
}

// ==================== 0x14000b850: KmclInterfaceReference ====================
__int64 __fastcall KmclInterfaceReference(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids, a1);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1640))(
           WdfDriverGlobals,
           a1,
           "KMCL Interface Tag",
           92,
           "onecore\\vm\\dv\\vmbus\\driver\\utils.c");
}

// ==================== 0x14000b8d8: UtilExportInit ====================
__int64 __fastcall UtilExportInit(__int64 a1, __int64 a2)
{
  RootFdoDevice = a1;
  RootFdoContext = a2;
  return 0;
}

// ==================== 0x14000b8f0: VMBusDirectFindListenerLocked ====================
__int64 *__fastcall VMBusDirectFindListenerLocked(__int64 a1, _QWORD *a2, _QWORD *a3, __int16 a4)
{
  __int64 *v4; // r10
  __int64 *i; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx

  v4 = (__int64 *)(a1 + 128);
  for ( i = *(__int64 **)(a1 + 128); i != v4; i = (__int64 *)*i )
  {
    v8 = i[2] - *a2;
    if ( v8 == 0 )
      v8 = i[3] - a2[1];
    if ( v8 == 0 )
    {
      v9 = i[4] - *a3;
      if ( v9 == 0 )
        v9 = i[5] - a3[1];
      if ( v9 == 0 && *((_WORD *)i + 24) == a4 )
        return i;
    }
  }
  return nullptr;
}

// ==================== 0x14000b958: VMBusDirectOfferStartInterface ====================
__int64 __fastcall VMBusDirectOfferStartInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 *ListenerLocked; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r11
  int v9; // r8d
  __int64 v10; // rax
  __int64 *v11; // r15
  _OWORD *v12; // rdx
  __int64 v13; // r10
  __int64 v14; // rdx
  __int64 *v15; // rax
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // r9
  int v19; // edx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF__guid__guid_d(
      WPP_GLOBAL_Control->AttachedDevice,
      32,
      *(_QWORD *)(a2 + 32) + 16,
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 32) + 16LL);
  }
  v4 = *(_QWORD *)(a2 + 32);
  ListenerLocked = VMBusDirectFindListenerLocked(a1, (_QWORD *)v4, (_QWORD *)(v4 + 16), *(_WORD *)(v4 + 46));
  v6 = ListenerLocked;
  if ( ListenerLocked != nullptr )
  {
    v7 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(ListenerLocked[14] + 296) = v7;
    ChReferenceChannelInternal(v7, 39, 182);
    v10 = (unsigned int)(v9 - 54);
    *(_OWORD *)(v8 + 120) = *(_OWORD *)v4;
    v11 = (__int64 *)(a2 + 32);
    *(_OWORD *)(v8 + 136) = *(_OWORD *)(v4 + 16);
    *(_OWORD *)(v8 + 152) = *(_OWORD *)(v4 + 32);
    *(_OWORD *)(v8 + 168) = *(_OWORD *)(v4 + 48);
    *(_OWORD *)(v8 + 184) = *(_OWORD *)(v4 + 64);
    *(_OWORD *)(v8 + 200) = *(_OWORD *)(v4 + 80);
    *(_OWORD *)(v8 + 216) = *(_OWORD *)(v4 + 96);
    v12 = (_OWORD *)(v10 + v8 + 120);
    *(v12 - 1) = *(_OWORD *)(v4 + 112);
    *v12 = *(_OWORD *)(v4 + v10);
    v12[1] = *(_OWORD *)(v4 + v10 + 16);
    v12[2] = *(_OWORD *)(v4 + v10 + 32);
    *(_QWORD *)(v8 + 384) = a2;
    *(_QWORD *)(a2 + 80) = v8;
    *(_QWORD *)(v8 + 400) = v13;
    *(_QWORD *)(a2 + 16) = v8 + 8;
    *(_DWORD *)(a2 + 48) = 3;
    *((_BYTE *)v6 + 50) = 1;
  }
  else
  {
    v11 = (__int64 *)(a2 + 32);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 24));
  KeLeaveCriticalRegion();
  if ( v6 == nullptr )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      return 0;
    }
    v18 = *v11;
    v19 = 35;
    goto LABEL_30;
  }
  if ( AwQueueWorkItem(
         (PLIST_ENTRY)(v6 + 15),
         (struct _LIST_ENTRY *)VMBusDirectOfferWorkerRoutine,
         (struct _LIST_ENTRY *)v6) != 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      return 0;
    }
    v18 = *(_QWORD *)(a2 + 32);
    v19 = 34;
LABEL_30:
    WPP_SF__guid__guid_d(v17->AttachedDevice, v19, v18 + 16, v18, v18 + 16);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF__guid__guid_d(
      WPP_GLOBAL_Control->AttachedDevice,
      33,
      *(_DWORD *)(a2 + 32) + 16,
      *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 32) + 16LL);
  }
  _InterlockedCompareExchange((volatile signed __int32 *)v6 + 42, -2, -1);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 24));
  *(_QWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 48) = 0;
  v14 = *v6;
  if ( *(__int64 **)(*v6 + 8) != v6 || (__int64 *)*(v15 = (__int64 *)v6[1]) != v6 )
    __fastfail(3u);
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  if ( *((_BYTE *)v6 + 51) != 0 )
  {
    KeSetEvent((PRKEVENT)(v6 + 7), 0, 0);
    v6 = nullptr;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 24));
  KeLeaveCriticalRegion();
  if ( v6 != nullptr )
  {
    VMBusDirectRootDeviceDereference(v6[12]);
    ExFreePoolWithTag((PVOID)v6[14], 0x73756256u);
    ExFreePoolWithTag(v6, 0x73756256u);
  }
  return 3221225860LL;
}

// ==================== 0x14000bc80: VMBusDirectOfferWorkerRoutine ====================
void __fastcall VMBusDirectOfferWorkerRoutine(char *P)
{
  char *v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax

  v1 = P;
  v2 = *((_QWORD *)P + 12);
  (*((void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))P + 10))(
    *((_QWORD *)P + 11),
    *((_QWORD *)P + 13),
    *((_QWORD *)P + 14) + 392LL,
    *((_QWORD *)P + 14) + 712LL);
  _InterlockedCompareExchange((volatile signed __int32 *)v1 + 42, -2, -1);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 24));
  v3 = *(_QWORD *)v1;
  if ( *(char **)(*(_QWORD *)v1 + 8LL) != v1 || (char *)*(v4 = *((_QWORD **)v1 + 1)) != v1 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  *((_QWORD *)v1 + 14) = 0;
  if ( v1[51] != 0 )
  {
    KeSetEvent((PRKEVENT)(v1 + 56), 0, 0);
    v1 = nullptr;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 24));
  KeLeaveCriticalRegion();
  if ( v1 != nullptr )
    ExFreePoolWithTag(v1, 0x73756256u);
}

// ==================== 0x14000bd6c: VMBusDirectRootDeviceDereference ====================
__int64 __fastcall VMBusDirectRootDeviceDereference(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 31, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids, a1);
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, a1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1648))(
           WdfDriverGlobals,
           v2,
           "VMBus Direct Interface Tag",
           2415,
           "onecore\\vm\\dv\\vmbus\\driver\\utils.c");
}

// ==================== 0x14000be14: VMBusDirectRootDeviceReference ====================
__int64 __fastcall VMBusDirectRootDeviceReference(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids, a1);
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, a1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01033 + 1640))(
           WdfDriverGlobals,
           v2,
           "VMBus Direct Interface Tag",
           2399,
           "onecore\\vm\\dv\\vmbus\\driver\\utils.c");
}

// ==================== 0x14000bec0: VMBusRegisterOfferArrival ====================
__int64 __fastcall VMBusRegisterOfferArrival(
        __m128i *a1,
        _QWORD *a2,
        __int16 a3,
        void (__fastcall *a4)(__int64, __int64, __int64, __int64),
        __int64 a5)
{
  __int64 *v5; // r13
  char v7; // r12
  __int64 Pool2; // rax
  _QWORD *v12; // rbx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r15
  int v19; // r8d
  void *v20; // rcx
  __int64 *i; // rdi
  __int64 v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  _OWORD *v26; // r11
  int v27; // r8d
  __int64 v28; // rax
  _OWORD *v29; // rdx
  __int64 v30; // r10
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rax

  v5 = nullptr;
  v7 = 0;
  if ( RootFdoContext != 0 && RootFdoDevice != 0 )
  {
    Pool2 = ExAllocatePool2(64, 176, 1937072726);
    v12 = (_QWORD *)Pool2;
    if ( Pool2 != 0 )
    {
      v14 = RootFdoDevice;
      *(_QWORD *)(Pool2 + 8) = Pool2;
      *(_QWORD *)Pool2 = Pool2;
      *(__m128i *)(Pool2 + 16) = *a1;
      v15 = *(_OWORD *)a2;
      *(_WORD *)(Pool2 + 48) = a3;
      *(_QWORD *)(Pool2 + 80) = a4;
      *(__int128 *)(Pool2 + 32) = v15;
      *(_QWORD *)(Pool2 + 88) = a5;
      *(_QWORD *)(Pool2 + 96) = RootFdoContext;
      *(_QWORD *)(Pool2 + 104) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                                   WdfDriverGlobals,
                                   v14);
      KeInitializeEvent((PRKEVENT)(v12 + 7), NotificationEvent, 0);
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
              WdfDriverGlobals,
              RootFdoDevice);
      *(_OWORD *)(v12 + 15) = 0;
      *(_OWORD *)(v12 + 17) = 0;
      *(_OWORD *)(v12 + 19) = 0;
      v12[21] = 0;
      *((_DWORD *)v12 + 42) = -1;
      v12[19] = v16;
      v17 = DirectOfferAllocateAndInitialize();
      v18 = v17;
      if ( v17 != 0 )
      {
        v12[14] = v17;
        KeEnterCriticalRegion();
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(RootFdoContext + 24));
        if ( VMBusDirectFindListenerLocked(RootFdoContext, a1, a2, a3) == nullptr )
        {
          VMBusDirectRootDeviceReference(v12[12]);
          for ( i = *(__int64 **)(RootFdoContext + 96); i != (__int64 *)(RootFdoContext + 96); i = (__int64 *)*i )
          {
            v5 = i;
            if ( *((_BYTE *)i + 72) != 0 && *((_DWORD *)i + 12) == 0 )
            {
              v22 = i[4];
              v23 = *(_QWORD *)v22 - a1->m128i_i64[0];
              if ( *(_QWORD *)v22 == a1->m128i_i64[0] )
                v23 = *(_QWORD *)(v22 + 8) - a1->m128i_i64[1];
              if ( v23 == 0 )
              {
                v24 = *(_QWORD *)(v22 + 16) - *a2;
                if ( v24 == 0 )
                  v24 = *(_QWORD *)(v22 + 24) - a2[1];
                if ( v24 == 0 && *(_WORD *)(v22 + 46) == a3 )
                {
                  v25 = i[3];
                  *(_QWORD *)(v18 + 296) = v25;
                  v7 = 1;
                  ChReferenceChannelInternal(v25, 39, 182);
                  v28 = (unsigned int)(v27 - 54);
                  *(_OWORD *)(v18 + 120) = *v26;
                  *(_OWORD *)(v18 + 136) = v26[1];
                  *(_OWORD *)(v18 + 152) = v26[2];
                  *(_OWORD *)(v18 + 168) = v26[3];
                  *(_OWORD *)(v18 + 184) = v26[4];
                  *(_OWORD *)(v18 + 200) = v26[5];
                  *(_OWORD *)(v18 + 216) = v26[6];
                  v29 = (_OWORD *)(v28 + v18 + 120);
                  *(v29 - 1) = v26[7];
                  *v29 = *(_OWORD *)((char *)v26 + v28);
                  v29[1] = *(_OWORD *)((char *)v26 + v28 + 16);
                  v29[2] = *(_OWORD *)((char *)v26 + v28 + 32);
                  *(_QWORD *)(v18 + 384) = i;
                  i[10] = v18;
                  *(_QWORD *)(v18 + 400) = v30;
                  i[2] = v18 + 8;
                  *((_DWORD *)i + 12) = 3;
                  goto LABEL_40;
                }
              }
            }
          }
          v31 = RootFdoContext + 128;
          v32 = *(_QWORD **)(RootFdoContext + 136);
          if ( *v32 != RootFdoContext + 128 )
            __fastfail(3u);
          *v12 = v31;
          v12[1] = v32;
          *v32 = v12;
          *(_QWORD *)(v31 + 8) = v12;
          v12 = nullptr;
LABEL_40:
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(RootFdoContext + 24));
          KeLeaveCriticalRegion();
          if ( v7 != 0 )
          {
            v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                    WdfDriverGlobals,
                    RootFdoDevice);
            a4(a5, v33, v5[10] + 392, v5[10] + 712);
            _InterlockedCompareExchange((volatile signed __int32 *)v12 + 42, -2, -1);
            ExFreePoolWithTag(v12, 0x73756256u);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF__guid__guid_d(WPP_GLOBAL_Control->AttachedDevice, 39, v19, (_DWORD)a1, (__int64)a2);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(RootFdoContext + 24));
        KeLeaveCriticalRegion();
        v13 = 0xC000000D;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 38, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids);
        }
        v13 = 0xC000009A;
      }
      v20 = (void *)v12[14];
      if ( v20 != nullptr )
        ExFreePoolWithTag(v20, 0x73756256u);
      ExFreePoolWithTag(v12, 0x73756256u);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 37, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids);
      }
      return (unsigned int)-1073741670;
    }
    return v13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 36, &WPP_0d8625283e7532548d118a3a5b7ba7a1_Traceguids);
  }
  return 3221225635LL;
}

// ==================== 0x14000c3a0: VMBusUnregisterOfferArrival ====================
__int64 __fastcall VMBusUnregisterOfferArrival(_QWORD *a1, _QWORD *a2, __int16 a3)
{
  int v3; // edi
  char v5; // r15
  __int64 *ListenerLocked; // rbx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 *v12; // rax
  int v13; // r8d
  int v14; // r8d
  void *v15; // rcx

  v3 = 0;
  v5 = 0;
  if ( RootFdoContext == 0 )
    return 3221225635LL;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(RootFdoContext + 24));
  ListenerLocked = VMBusDirectFindListenerLocked(RootFdoContext, a1, a2, a3);
  if ( ListenerLocked != nullptr )
  {
    if ( *((_BYTE *)ListenerLocked + 50) != 0 )
    {
      if ( *((_BYTE *)ListenerLocked + 51) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF__guid__guid_d(WPP_GLOBAL_Control->AttachedDevice, 40, v10, (_DWORD)a1, (__int64)a2);
        }
        v3 = -1073741811;
      }
      else
      {
        v5 = 1;
        *((_BYTE *)ListenerLocked + 51) = 1;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF__guid__guid_d(WPP_GLOBAL_Control->AttachedDevice, 41, v10, (_DWORD)a1, (__int64)a2);
      }
      v11 = *ListenerLocked;
      if ( *(__int64 **)(*ListenerLocked + 8) != ListenerLocked
        || (__int64 *)*(v12 = (__int64 *)ListenerLocked[1]) != ListenerLocked )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
    {
      WPP_SF__guid__guid_d(WPP_GLOBAL_Control->AttachedDevice, 42, v10, (_DWORD)a1, (__int64)a2);
    }
    v3 = -1073741275;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(RootFdoContext + 24));
  KeLeaveCriticalRegion();
  if ( v3 < 0 )
    return (unsigned int)v3;
  if ( v5 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF__guid__guid_d(WPP_GLOBAL_Control->AttachedDevice, 43, v13, (_DWORD)a1, (__int64)a2);
    }
    KeWaitForSingleObject(ListenerLocked + 7, Executive, 0, 0, nullptr);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF__guid__guid_d(WPP_GLOBAL_Control->AttachedDevice, 44, v14, (_DWORD)a1, (__int64)a2);
    }
  }
  else
  {
    VMBusDirectRootDeviceDereference(ListenerLocked[12]);
  }
  v15 = (void *)ListenerLocked[14];
  if ( v15 != nullptr )
    ExFreePoolWithTag(v15, 0x73756256u);
  ExFreePoolWithTag(ListenerLocked, 0x73756256u);
  return 0;
}

// ==================== 0x14000c630: VMBusUseDirectInterface ====================
bool __fastcall VMBusUseDirectInterface(_QWORD *a1, __int16 a2)
{
  __int64 v2; // rax

  if ( a2 != 0 )
    return true;
  v2 = *a1 - 0x44A286CB32412632LL;
  if ( *a1 == 0x44A286CB32412632LL )
    v2 = a1[1] + 0xAAB8CBE2EAFA365LL;
  return v2 == 0;
}

// ==================== 0x14000c790: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x14000c7a0: CrashChannelArrivalRoutine ====================
char __fastcall CrashChannelArrivalRoutine(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, char a6)
{
  PVOID *i; // rbx
  char *v8; // rcx
  char *v9; // rcx

  for ( i = (PVOID *)CrashChannels; ; i = (PVOID *)*i )
  {
    if ( i == &CrashChannels )
      return 1;
    v8 = (char *)i[2] - *a4;
    if ( v8 == nullptr )
      v8 = (char *)i[3] - a4[1];
    if ( v8 == nullptr )
    {
      v9 = (char *)i[4] - *a5;
      if ( v9 == nullptr )
        v9 = (char *)i[5] - a5[1];
      if ( v9 == nullptr )
        break;
    }
  }
  if ( (a6 & 1) == 0 )
  {
LABEL_14:
    MvmAcceptChannel(a1, a3, i + 6);
    *((_BYTE *)i + 576) = 1;
    return 1;
  }
  if ( *((_DWORD *)i + 44) >= 6u && *((_DWORD *)i + 45) >= 6u )
  {
    *((_BYTE *)i + 577) = 1;
    goto LABEL_14;
  }
  return 1;
}

// ==================== 0x14000c83c: CrashClearRingBuffer ====================
void *__fastcall CrashClearRingBuffer(__int64 a1)
{
  size_t v2; // rdi
  void *result; // rax
  void *v4; // rcx

  v2 = (unsigned int)((*(_DWORD *)(a1 + 176) + *(_DWORD *)(a1 + 180)) << 12);
  result = memset(*(void **)(a1 + 136), 0, v2);
  v4 = *(void **)(a1 + 160);
  if ( v4 != nullptr )
    return memset(v4, 0, (unsigned int)v2);
  return result;
}

// ==================== 0x14000c894: CrashMarkMdl ====================
void __fastcall CrashMarkMdl(PMDL MemoryDescriptorList)
{
  PMDL i; // rbx
  PVOID MappedSystemVa; // rax

  if ( MemoryDescriptorList != nullptr )
  {
    for ( i = MemoryDescriptorList; i != nullptr; i = i->Next )
    {
      PoSetHiberRange(nullptr, 0x10000u, i, i->Size, 0x73626D56u);
      if ( (i->MdlFlags & 5) != 0 )
        MappedSystemVa = i->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(i, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
      PoSetHiberRange(nullptr, 0x10000u, MappedSystemVa, i->ByteCount, 0x73626D56u);
    }
  }
}

// ==================== 0x14000c940: CrashMarkMemoryForHibernate ====================
void __fastcall CrashMarkMemoryForHibernate(__int64 a1)
{
  PVOID *i; // rbx
  void *v3; // r8
  unsigned int j; // esi
  __int64 v5; // rbx

  for ( i = (PVOID *)CrashChannels; i != &CrashChannels; i = (PVOID *)*i )
    PoSetHiberRange(nullptr, 0x10000u, i, 0x280u, 0x73626D56u);
  CrashMarkMdl(*(PMDL *)(a1 + 128));
  CrashMarkMdl(*(PMDL *)(a1 + 152));
  v3 = *(void **)(a1 + 584);
  if ( v3 != nullptr )
  {
    PoSetHiberRange(nullptr, 0x10000u, v3, 56LL * *(unsigned int *)(a1 + 580), 0x73626D56u);
    for ( j = 0; j < *(_DWORD *)(a1 + 580); ++j )
    {
      v5 = *(_QWORD *)(a1 + 584) + 56LL * j;
      CrashMarkMdl(*(PMDL *)(v5 + 32));
      CrashMarkMdl(*(PMDL *)(v5 + 24));
    }
  }
  PoSetHiberRange(nullptr, 0x10000u, CrashPages, 0x2000u, 0x73626D56u);
  if ( Address != nullptr )
    PoSetHiberRange(nullptr, 0x10000u, Address, 0x1000u, 0x73626D56u);
  CrashMarkMdl(CrashHypercallInputPageHostVisible);
}

// ==================== 0x14000ca84: CrashModifyMdlForSharedPages ====================
void __fastcall CrashModifyMdlForSharedPages(__int64 a1)
{
  __int64 *v1; // r14
  char *v2; // r15
  __int64 v3; // r12
  unsigned __int64 v4; // rdi
  int v5; // ebp
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 *v8; // rcx
  __int64 i; // r9
  __int64 v10; // rax
  _BYTE *v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // [rsp+50h] [rbp+8h]

  v1 = (__int64 *)(a1 + 48);
  v2 = (char *)CrashHypercallInput;
  v3 = CrashHypercallOutput;
  v4 = ((*(_DWORD *)(a1 + 44) & 0xFFF) + (unsigned __int64)*(unsigned int *)(a1 + 40) + 4095) >> 12;
  *(_QWORD *)CrashHypercallInput = -1;
  LODWORD(v13) = 284;
  if ( (_DWORD)v4 != 0 )
  {
    v5 = 0;
    do
    {
      v6 = 511;
      if ( (unsigned int)v4 < 0x1FF )
        v6 = (unsigned int)v4;
      v7 = (unsigned int)v6;
      v8 = v1;
      for ( i = (unsigned int)v6; i != 0; --i )
      {
        v10 = *v8;
        if ( *v8 > (unsigned __int64)CrashSharedGpaBoundary )
        {
          v10 -= CrashSharedGpaBoundary;
          *v8 = v10;
        }
        *(__int64 *)((char *)v8++ + v2 - (char *)v1 + 8) = v10;
      }
      v5 = v6 & 0xFFF | v5 & 0xFFFFF000;
      HIDWORD(v13) = v5;
      if ( (unsigned __int16)CrashIssueHypercall(v13, CrashHypercallInputGpa, CrashHypercallOutputGpa) != 0 )
        break;
      v11 = (_BYTE *)v3;
      v12 = v1;
      do
      {
        if ( (*v11 & 3) != 0 )
          *v12 += CrashSharedGpaBoundary;
        ++v11;
        ++v12;
        --v7;
      }
      while ( v7 != 0 );
      v1 += v6;
      LODWORD(v4) = v4 - v6;
    }
    while ( (_DWORD)v4 != 0 );
  }
}

// ==================== 0x14000cbc0: CrashNotifyResumeFromHibernate ====================
__int64 __fastcall CrashNotifyResumeFromHibernate(__int64 a1)
{
  MvmInitialized = 0;
  return CrashResetChannelAfterHibernate(a1);
}

// ==================== 0x14000cbe0: CrashOpenChannel ====================
char __fastcall CrashOpenChannel(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rax
  unsigned int *v4; // rdi

  if ( MvmInitialized == 0 )
  {
    if ( (unsigned __int8)MvmInitialize() == 0 )
      return 0;
    MvmInitialized = 1;
  }
  if ( *(_BYTE *)(a1 + 576) == 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 105) != 0 || (v2 = *(_QWORD *)(a1 + 152)) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 128);
    v3 = 192;
  }
  else
  {
    v3 = 384;
  }
  *(_QWORD *)(a1 + 184) = a1 + v3;
  v4 = (unsigned int *)(a1 + 120);
  if ( (unsigned __int8)MvmCreateGpadl((int)a1 + 48, (int)v2 + 48, 0, *(_DWORD *)(v2 + 40), a1 + 120) == 0 )
    return 0;
  if ( (unsigned __int8)MvmOpenChannel(a1 + 48, *v4, *(unsigned int *)(a1 + 180)) == 0 )
  {
    MvmDeleteGpadl(
      a1 + 48,
      *v4,
      *(_QWORD *)(a1 + 128) + 48LL,
      (((*(_DWORD *)(*(_QWORD *)(a1 + 128) + 32LL) + *(_DWORD *)(*(_QWORD *)(a1 + 128) + 44LL)) & 0xFFF)
     + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 128) + 40LL)
     + 4095) >> 12);
    return 0;
  }
  return 1;
}

// ==================== 0x14000cce0: CrashReceivePacket ====================
char __fastcall CrashReceivePacket(__int64 a1, int *a2, _QWORD *a3, void *a4, unsigned int *a5)
{
  unsigned int v7; // edi
  __int64 v9; // rcx
  char v11; // r12
  _DWORD *v13; // rdx
  unsigned int v14; // ecx
  char v15; // bl
  int v16; // eax
  __int64 v17; // rcx
  unsigned int i; // edi
  __int64 v19; // rbx
  __int64 v20; // r9
  unsigned int *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // rdi
  int v25; // r9d
  unsigned int v26; // [rsp+40h] [rbp-20h] BYREF
  __int128 *v27; // [rsp+48h] [rbp-18h] BYREF
  __int128 v28; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+30h] BYREF

  v27 = nullptr;
  v26 = 0;
  v7 = *a5;
  *a5 = 0;
  v9 = *(_QWORD *)(a1 + 184);
  v11 = 1;
  v28 = 0;
  v29 = *(_DWORD *)(v9 + 68);
  if ( (int)PkGetReceiveBuffer(v9, &v29, &v27, &v26, &v28) < 0 )
  {
    *a2 = 0;
    return 0;
  }
  if ( WORD1(v28) > WORD2(v28) )
    goto LABEL_36;
  v13 = (_DWORD *)v27 + 2 * (unsigned int)WORD1(v28);
  v14 = 8 * (WORD2(v28) - WORD1(v28));
  if ( *(_BYTE *)(a1 + 577) != 0 )
  {
    if ( (_WORD)v28 != 6 || v14 < 8 || v14 < v13[1] )
      goto LABEL_36;
    v14 = v13[1];
    v13 += 2;
  }
  v15 = 1;
  *a3 = *((_QWORD *)&v28 + 1);
  *a5 = v14;
  if ( v7 >= v14 && v14 != 0 )
    memmove(a4, v13, v14);
  else
    v15 = 0;
  if ( (unsigned __int16)v28 != 6 )
  {
    if ( (unsigned __int16)v28 == 11 )
    {
      v16 = 3;
      goto LABEL_18;
    }
LABEL_36:
    __fastfail(0x3Au);
  }
  v16 = 1;
LABEL_18:
  *a2 = v16;
  if ( v15 == 0 )
    return 0;
  if ( v16 == 3 )
  {
    v17 = *(_QWORD *)(a1 + 584);
    if ( v17 != 0 )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 580); ++i )
      {
        v19 = v17 + 56LL * i;
        if ( *(_QWORD *)v19 == *a3 )
        {
          v20 = *(_QWORD *)(v19 + 8);
          if ( v20 != 0
            && CrashPartitionIsolationType != 0
            && *(_BYTE *)(a1 + 106) == 0
            && (*(_DWORD *)(v19 + 16) & 0x10) == 0 )
          {
            memmove(
              (void *)(*(_QWORD *)(v20 + 32) + *(unsigned int *)(v20 + 44)),
              (const void *)(*(unsigned int *)(v20 + 44) + *(_QWORD *)(v19 + 40)),
              *(unsigned int *)(v20 + 40));
          }
          *(_QWORD *)v19 = 0;
          *(_QWORD *)(v19 + 8) = 0;
          *(_DWORD *)(v19 + 16) = 0;
          break;
        }
      }
      if ( i == *(_DWORD *)(a1 + 580) )
      {
        v21 = a5;
        v11 = 0;
        *a2 = 0;
        *a3 = 0;
        *v21 = 0;
      }
    }
  }
  if ( (unsigned int)PkCompleteRemoval(*(_QWORD *)(a1 + 184), v29) == 532 )
  {
    v22 = *(unsigned int *)(a1 + 100);
    v23 = *(_QWORD *)(a1 + 88);
    v24 = MvmpEstablishGhcbPage(v23);
    MvmpIssueHypercall(v23, v24, 93, v25, 1, v22);
    MvmpReleaseGhcbPage(v23, v24);
  }
  return v11;
}

// ==================== 0x14000cf14: CrashReinitializePacketTracking ====================
__int64 __fastcall CrashReinitializePacketTracking(__int64 a1)
{
  unsigned int i; // r8d
  __int64 result; // rax
  __int64 v4; // rcx

  if ( *(_QWORD *)(a1 + 584) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 580); *(_DWORD *)(v4 + 16) = 0 )
    {
      result = i++;
      v4 = *(_QWORD *)(a1 + 584) + 56 * result;
      *(_QWORD *)(v4 + 8) = 0;
      *(_QWORD *)v4 = 0;
    }
  }
  return result;
}

// ==================== 0x14000cf5c: CrashResetChannelAfterHibernate ====================
__int64 __fastcall CrashResetChannelAfterHibernate(__int64 a1)
{
  CrashReinitializePacketTracking(a1);
  CrashClearRingBuffer(a1);
  if ( *(_QWORD *)(a1 + 184) != 0 )
    return PkResetDoubleMappedRingBuffer();
  else
    return 0;
}

// ==================== 0x14000cfa0: CrashSendPacket ====================
char __fastcall CrashSendPacket(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int a5, _WORD *Src, int a7)
{
  _WORD *v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v12; // eax
  __int64 v13; // r8
  unsigned int i; // edx
  __int64 v15; // rax
  char *v16; // r9
  __int64 v17; // rdi
  __int64 v18; // r12
  int v19; // edx
  __int64 v20; // rcx
  char *v21; // rdx
  unsigned int v22; // r13d
  char *v23; // rbp
  unsigned int v24; // r15d
  char *v25; // rcx
  unsigned int v26; // edi
  __int64 v27; // rbx
  __int64 v28; // rsi
  __int64 v29; // rdi
  int v30; // r9d
  char *v32; // [rsp+40h] [rbp-48h]
  __int64 v33; // [rsp+48h] [rbp-40h]
  char *Srca; // [rsp+B8h] [rbp+30h]

  v7 = Src;
  v8 = a3;
  v9 = a1;
  v10 = 0;
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v13 = *(_QWORD *)(a1 + 584);
      if ( v13 != 0 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 580); ++i )
        {
          v10 = v13 + 56LL * i;
          if ( *(_QWORD *)v10 == 0 )
          {
            *(_DWORD *)(v10 + 16) = a7;
            *(_QWORD *)v10 = v8;
            *(_QWORD *)(v10 + 8) = Src;
            goto LABEL_10;
          }
        }
        return 0;
      }
LABEL_10:
      if ( Src != nullptr )
      {
        if ( CrashPartitionIsolationType != 0 && *(_BYTE *)(a1 + 106) == 0 )
        {
          v7 = *(_WORD **)(v10 + 24);
          v33 = *(_QWORD *)(v10 + 32) + 48LL;
          v15 = *(_QWORD *)(v10 + 8);
          v16 = (char *)(v7 + 24);
          v17 = *(unsigned int *)(v15 + 44);
          v18 = *(unsigned int *)(v15 + 40);
          v19 = *(_DWORD *)(v15 + 44);
          *(_QWORD *)v7 = 0;
          v7[5] = 0;
          *((_DWORD *)v7 + 10) = v18;
          *((_DWORD *)v7 + 11) = v19 & 0xFFF;
          v7[4] = 8 * (((v18 + (unsigned __int64)(v19 & 0xFFF) + 4095) >> 12) + 6);
          *((_QWORD *)v7 + 4) = (unsigned int)v17 & 0xFFFFF000;
          v20 = *(_QWORD *)(v10 + 8);
          v32 = *(char **)(v10 + 40);
          v21 = (char *)(v17 + *(_QWORD *)(v20 + 32));
          Srca = v21;
          if ( CrashSharedGpaBoundary != 0 )
          {
            memmove(
              v7 + 24,
              (const void *)(v20 + 48),
              8 * (((unsigned int)v18 + 4095LL + (unsigned __int64)(v17 & 0xFFF)) >> 12));
            CrashModifyMdlForSharedPages((__int64)v7);
            v21 = Srca;
            v16 = (char *)(v7 + 24);
          }
          v22 = 0;
          if ( (_DWORD)v18 != 0 )
          {
            v23 = v32;
            do
            {
              v24 = v18;
              if ( 4096 - (int)v17 <= (unsigned int)v18 )
                v24 = 4096 - v17;
              if ( CrashSharedGpaBoundary == 0 || *(_QWORD *)&v16[8 * v22] < (unsigned __int64)CrashSharedGpaBoundary )
              {
                *(_QWORD *)&v16[8 * v22] = *(_QWORD *)(v33 + 8LL * v22);
                if ( (_DWORD)v17 != 0 )
                  memset(v23, 0, (unsigned int)v17);
                v25 = &v23[(unsigned int)v17];
                if ( (*(_DWORD *)(v10 + 16) & 8) != 0 )
                  memset(v25, 0, v24);
                else
                  memmove(v25, Srca, v24);
                v26 = v24 + v17;
                if ( v26 < 0x1000 )
                  memset(&v23[v26], 0, 4096 - v26);
                v21 = Srca;
                v16 = (char *)(v7 + 24);
              }
              LODWORD(v18) = v18 - v24;
              v21 += v24;
              v23 += 4096;
              Srca = v21;
              ++v22;
              LODWORD(v17) = 0;
            }
            while ( (_DWORD)v18 != 0 );
            v9 = a1;
            v8 = a3;
          }
        }
        v12 = PkSendPacketGpaDirect(*(_QWORD *)(v9 + 184), a4, a5, v8, v7);
      }
      else
      {
        v12 = PkSendPacketSimple(*(_QWORD *)(a1 + 184), a4, a5, v8);
      }
    }
    else
    {
      v12 = PkSendCompletion(*(_QWORD *)(a1 + 184), a3, a4, a5);
    }
  }
  else
  {
    v12 = CrashSendSimplePacket(a1, a3, a4, a5);
  }
  if ( v12 == 532 )
  {
    v27 = *(unsigned int *)(v9 + 100);
    v28 = *(_QWORD *)(v9 + 88);
    v29 = MvmpEstablishGhcbPage(v28);
    MvmpIssueHypercall(v28, v29, 93, v30, 1, v27);
    MvmpReleaseGhcbPage(v28, v29);
    return 1;
  }
  if ( v12 >= 0 )
    return 1;
  if ( v10 != 0 )
  {
    *(_QWORD *)v10 = 0;
    *(_QWORD *)(v10 + 8) = 0;
    *(_DWORD *)(v10 + 16) = 0;
  }
  return 0;
}

// ==================== 0x14000d2d8: CrashSendSimplePacket ====================
__int64 __fastcall CrashSendSimplePacket(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  size_t v4; // rdi
  bool v8; // zf
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 result; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rcx
  _DWORD *v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v4 = a4;
  v14 = nullptr;
  v8 = *(_BYTE *)(a1 + 577) == 0;
  v9 = *(_QWORD *)(a1 + 184);
  v10 = ((a4 + 7) & 0xFFFFFFF8) + 24;
  if ( v8 )
    v10 = ((a4 + 7) & 0xFFFFFFF8) + 16;
  v15 = *(_DWORD *)(v9 + 128);
  result = PkGetSendBuffer((__int64 *)v9, &v15, v10, &v14);
  if ( (int)result >= 0 )
  {
    v12 = v14;
    *v14 = 131078;
    v13 = v12 + 4;
    *((_QWORD *)v12 + 1) = a2;
    v12[1] = (unsigned __int16)(v10 >> 3);
    if ( *(_BYTE *)(a1 + 577) != 0 )
    {
      *v13 = 1;
      v12[5] = v4;
      v13 = v12 + 6;
    }
    memmove(v13, a3, v4);
    return PkCompleteInsertion(*(_QWORD *)(a1 + 184), v15);
  }
  return result;
}

// ==================== 0x14000d3a8: CrashSetupHypercallBuffers ====================
__int64 CrashSetupHypercallBuffers()
{
  char v1; // al
  __int64 Pool2; // rax
  void *v3; // rbx
  void *v4; // rax
  _WORD MemoryDescriptorList[32]; // [rsp+20h] [rbp-58h] BYREF

  memset(MemoryDescriptorList, 0, sizeof(MemoryDescriptorList));
  if ( CrashPartitionIsolationType == 2 )
  {
    v1 = 1;
  }
  else
  {
    if ( CrashPartitionIsolationType != 3 )
      return 3221225659LL;
    v1 = 0;
  }
  CrashUseAmdVmmcall = v1;
  Pool2 = ExAllocatePool2(64, 0x2000, 1937072726);
  v3 = (void *)Pool2;
  if ( Pool2 != 0 )
  {
    MemoryDescriptorList[5] = 0;
    *(_DWORD *)&MemoryDescriptorList[20] = 0x2000;
    *(_QWORD *)&MemoryDescriptorList[16] = Pool2 & 0xFFFFFFFFFFFFF000uLL;
    MemoryDescriptorList[4] = 8 * (((unsigned __int16)((Pool2 & 0xFFF) + 12287) >> 12) + 6);
    *(_DWORD *)&MemoryDescriptorList[22] = Pool2 & 0xFFF;
    MmBuildMdlForNonPagedPool((PMDL)MemoryDescriptorList);
    CrashHypercallInputGpa = *(_QWORD *)&MemoryDescriptorList[24] << 12;
    CrashHypercallOutput = (__int64)v3 + 4096;
    CrashHypercallInput = v3;
    CrashHypercallOutputGpa = *(_QWORD *)&MemoryDescriptorList[28] << 12;
    if ( CrashPartitionIsolationType != 2 )
      return 0;
    qword_140022AB0 = MmAllocateMappingAddress(0x1000u, 0x73756256u);
    v4 = (void *)ExAllocatePool2(64, 56, 1937072726);
    qword_140022AA8 = v4;
    if ( qword_140022AB0 != nullptr )
      return v4 == nullptr ? 0xC000009A : 0;
  }
  return 3221225626LL;
}

// ==================== 0x14000d544: MvmMapPage ====================
__int64 __fastcall MvmMapPage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx

  v3 = 0;
  if ( a2 == 0 || a3 == 0 )
    return MmMapIoSpaceEx(a1, 4096, 4);
  *(_QWORD *)a2 = 0;
  *(_DWORD *)(a2 + 8) = 56;
  *(_QWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 40) = 4096;
  *(_QWORD *)(a2 + 48) = a1 / 4096;
  if ( (int)MmMapMemoryDumpMdlEx(a3, 1, a2, 0) >= 0 )
    return a3;
  return v3;
}

// ==================== 0x14000d5d4: MvmStall ====================
void MvmStall()
{
  if ( &KdDebuggerEnabled != nullptr && (unsigned __int8)KdPollBreakIn() != 0 )
    DbgBreakPointWithStatus(1u);
  KeStallExecutionProcessor(0x32u);
}

// ==================== 0x14000d620: MvmUnmapPage ====================
void __fastcall MvmUnmapPage(void *a1, __int64 a2)
{
  if ( a2 != 0 )
    MmMapMemoryDumpMdlEx(a1, 1, a2, 2);
  else
    MmUnmapIoSpace(a1, 0x1000u);
}

// ==================== 0x14000d670: DirectInterfaceBufferCreatedSync ====================
LONG __fastcall DirectInterfaceBufferCreatedSync(int a1, __int64 a2, __int64 a3)
{
  int v4; // ebx

  v4 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qdD(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a3, a1, a2);
  }
  if ( a1 < 0 )
    v4 = 0;
  *(_DWORD *)(a3 + 4) = v4;
  return KeSetEvent(*(PRKEVENT *)(a3 + 24), 0, 0);
}

// ==================== 0x14000d6f0: DirectInterfaceCreateRingBuffer ====================
__int64 __fastcall DirectInterfaceCreateRingBuffer(__int64 a1, int a2, int a3, _QWORD *a4)
{
  __int64 v4; // rsi
  int Gpadl; // eax
  __int64 v9; // r8
  unsigned int v10; // ebp
  __int64 v11; // r8
  __int64 v13; // r8
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  v4 = a1 + 8;
  *(_OWORD *)&Event.Header.Lock = 0;
  *a4 = 0;
  Event.Header.WaitListHead.Blink = nullptr;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids, a1, v4);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  InstanceWaitLockAcquire(v4);
  if ( *(_DWORD *)(a1 + 12) != 0
    || _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), (signed __int64)&Event, 0) != 0 )
  {
    InstanceWaitLockRelease(v4);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qqd(
        WPP_GLOBAL_Control->AttachedDevice,
        20,
        v13,
        a1,
        v4,
        -1073741631,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
    return 3221225665LL;
  }
  else
  {
    *(_DWORD *)(a1 + 64) = a3;
    InstanceWaitLockRelease(v4);
    Gpadl = ChCreateGpadl(*(_QWORD *)(a1 + 296), a2, (unsigned int)DirectInterfaceBufferCreatedSync, v4, 1);
    v10 = Gpadl;
    if ( Gpadl >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
      if ( *(_DWORD *)(a1 + 12) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qqd(
            WPP_GLOBAL_Control->AttachedDevice,
            22,
            v11,
            a1,
            v4,
            0,
            *(_QWORD *)&Event.Header.Lock,
            Event.Header.WaitListHead.Flink,
            Event.Header.WaitListHead.Blink);
        }
        v10 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_qqd(
            WPP_GLOBAL_Control->AttachedDevice,
            23,
            v11,
            a1,
            v4,
            v10,
            *(_QWORD *)&Event.Header.Lock,
            Event.Header.WaitListHead.Flink,
            Event.Header.WaitListHead.Blink);
        }
        v10 = 0xC0000001;
      }
      ChGetSystemAddressForGpadl(*(_QWORD *)(a1 + 296));
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qqd(
        WPP_GLOBAL_Control->AttachedDevice,
        21,
        v9,
        a1,
        v4,
        Gpadl,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
    _InterlockedExchange64((volatile __int64 *)(a1 + 32), 0);
    return v10;
  }
}

// ==================== 0x14000d930: DirectInterfaceDereference ====================
void __fastcall DirectInterfaceDereference(__int64 *P)
{
  char *v2; // rdi

  v2 = (char *)(P + 1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 13, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids, P, v2);
  }
  VMBusDirectRootDeviceDereference(*P);
  InstanceCloseChannel((__int64)v2);
  InstanceContextDestroy((__int64)v2);
  RootOnDeviceInterfaceClose(*P, (_QWORD *)P[48]);
  P[48] = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(
    WdfDriverGlobals,
    *((_QWORD *)v2 + 40));
  *((_QWORD *)v2 + 40) = 0;
  ExFreePoolWithTag(P, 0x73756256u);
}

// ==================== 0x14000da00: DirectInterfaceOpenChannel ====================
__int64 __fastcall DirectInterfaceOpenChannel(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  int v9; // r9d
  int v10; // edi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // r8
  int v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+38h] [rbp-20h]

  v5 = a1 + 8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 26, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids, a1, v5);
  }
  InstanceWaitLockAcquire(v5);
  if ( *(_QWORD *)(a1 + 88) != 0 || *(_QWORD *)(a1 + 104) != 0 )
  {
    v10 = -2147483631;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 12);
    if ( v9 != 0 )
    {
      if ( (*(_DWORD *)(a2 + 124) & 1) != 0 )
      {
        ExAcquireFastMutex(&VmbusChannelTargetLock);
        InstancePdoUpdateTargetProcessor(v5, *(_DWORD *)(a2 + 120));
        ExReleaseFastMutex(&VmbusChannelTargetLock);
        v9 = *(_DWORD *)(a1 + 12);
      }
      v11 = *(_QWORD *)(a1 + 296);
      v12 = (*(_DWORD *)(a2 + 124) & 2) != 0;
      *(_QWORD *)(a1 + 104) = a3;
      v17 = *(_DWORD *)(a1 + 352);
      v15 = *(_DWORD *)(a1 + 64);
      *(_QWORD *)(a1 + 112) = a4;
      v10 = ChClientOpenChannel(v11, (unsigned int)DirectInterfaceOpenComplete, v5, v9, v15, a2, v17, v12);
      if ( v10 >= 0 )
      {
        v10 = 259;
      }
      else
      {
        *(_QWORD *)(a1 + 104) = 0;
        *(_QWORD *)(a1 + 88) = 0;
      }
    }
    else
    {
      v10 = -1073741661;
    }
  }
  InstanceWaitLockRelease(v5);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqd(WPP_GLOBAL_Control->AttachedDevice, 27, v13, a1, v5, v10, v16, v18);
  }
  return (unsigned int)v10;
}

// ==================== 0x14000db90: DirectInterfaceOpenComplete ====================
__int64 __fastcall DirectInterfaceOpenComplete(__int64 a1, int a2)
{
  __int64 (__fastcall *v4)(__int64, _QWORD); // rsi
  __int64 v5; // rbp
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 24, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids, a1, a2);
  }
  InstanceWaitLockAcquire(a1);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 96);
  v5 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  if ( a2 >= 0 )
    *(_BYTE *)(a1 + 304) = 1;
  InstanceWaitLockRelease(a1);
  result = v4(v5, (unsigned int)a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      return WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 25, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids, a1, a2);
  }
  return result;
}

// ==================== 0x14000dc80: DirectInterfacePendWaitForAction ====================
__int64 __fastcall DirectInterfacePendWaitForAction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v4 = a1 + 8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids, a1, v4);
  }
  InstanceWaitLockAcquire(v4);
  v7 = 0;
  if ( a2 != 0 && *(_QWORD *)(v4 + 328) != 0 )
  {
    v7 = 0xC0000708;
  }
  else
  {
    *(_QWORD *)(v4 + 328) = a2;
    *(_QWORD *)(v4 + 336) = a3;
  }
  InstanceWaitLockRelease(v4);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqd(WPP_GLOBAL_Control->AttachedDevice, 15, v8, a1, v4, v7, v10, v11);
  }
  return v7;
}

// ==================== 0x14000dd70: DirectInterfaceQueryChannelParameters ====================
// [Hex-Rays returned None]

// ==================== 0x14000de30: DirectOfferAllocateAndInitialize ====================
__int64 *DirectOfferAllocateAndInitialize()
{
  __int64 v0; // rdi
  __int64 v1; // rsi
  __int64 *Pool2; // rax
  __int64 *v3; // rbx
  int inited; // eax
  __int64 v5; // r9
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx

  v0 = RootFdoContext;
  v1 = RootFdoDevice;
  Pool2 = (__int64 *)ExAllocatePool2(64, 776, 1937072726);
  v3 = Pool2;
  if ( Pool2 != nullptr )
  {
    *Pool2 = v0;
    inited = InstanceContextInitAllocations((__int64)(Pool2 + 1), v1, v1, 1);
    v5 = (unsigned int)inited;
    if ( inited >= 0 )
    {
      v8 = InstanceSetProcessorAffinity((__int64)(v3 + 1), 0);
      v5 = (unsigned int)v8;
      if ( v8 >= 0 )
      {
        v3[50] = 0;
        *((_WORD *)v3 + 196) = 320;
        v3[52] = (__int64)guard_check_icall_nop;
        v3[51] = (__int64)guard_check_icall_nop;
        *((_WORD *)v3 + 197) = 13;
        SharedIoctlFillOutDeviceInterface(v3 + 49);
        *((_DWORD *)v3 + 178) = 65600;
        v3[92] = (__int64)DirectInterfaceDereference;
        v3[53] = (__int64)BusPdoCloseChannel;
        v3[93] = (__int64)DirectInterfacePendWaitForAction;
        v3[94] = (__int64)DirectInterfaceQueryChannelParameters;
        v3[95] = (__int64)DirectInterfaceCreateRingBuffer;
        v3[96] = (__int64)DirectInterfaceOpenChannel;
        v3[90] = (__int64)v3;
        v3[91] = v9;
        return v3;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_17;
      }
      v7 = 12;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_17;
      }
      v7 = 11;
    }
    WPP_SF_d(v6->AttachedDevice, v7, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids, v5);
LABEL_17:
    ExFreePoolWithTag(v3, 0x73756256u);
    return nullptr;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_b7e7155a638734823fba4b93e4cd9774_Traceguids);
  }
  return v3;
}

// ==================== 0x14000e160: FxStubDriverUnloadCommon(void) ====================
void __fastcall FxStubDriverUnloadCommon(struct _WDF_BIND_INFO *a1)
{
  FxStubUnbindClasses(a1);
  WdfVersionUnbind(&DestinationString, &unk_14001E190, WdfDriverGlobals);
}

// ==================== 0x14000e1a0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}

// ==================== 0x14000e1d4: FxDriverEntryWorker ====================
NTSTATUS __fastcall FxDriverEntryWorker(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  struct _WDF_BIND_INFO *v5; // rcx
  struct _WDF_BIND_INFO *v6; // rcx
  int inited; // ebx
  NTSTATUS v8; // eax
  GUID *v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  _QWORD v11[3]; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( DriverObject == nullptr )
    return DriverEntry(nullptr, RegistryPath);
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0x208u;
  DestinationString.Buffer = (wchar_t *)&unk_14001E410;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &unk_14001E190, &WdfDriverGlobals);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited < 0 || (inited = FxStubInitTypes()) < 0 )
    {
LABEL_10:
      FxStubDriverUnloadCommon(v6);
      return inited;
    }
    v8 = DriverEntry(DriverObject, RegistryPath);
    inited = v8;
    if ( v8 < 0 )
    {
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v8, &DestinationString);
      if ( off_14001E348 != &__KMDF_CLASS_BIND_START )
      {
        memset(v11, 0, 12);
        v9 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v10 = 24;
        if ( (int)WdfLdrQueryInterface(&v9) >= 0 )
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v11 + 4))(&unk_14001E190, WdfDriverGlobals);
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_14001E618 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}

// ==================== 0x14000e360: FxStubDriverUnload ====================
void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_14001E618 != nullptr && qword_14001E618 != FxStubDriverUnload )
    qword_14001E618();
  FxStubDriverUnloadCommon(a1);
}

// ==================== 0x14000e394: FxStubBindClasses(_WDF_BIND_INFO *) ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  char *i; // rbx
  unsigned __int64 NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
  int v6; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = (char *)&__KMDF_CLASS_BIND_END; ; i = (char *)v4 + *v4 )
    {
      NextClassBindInfo = FxGetNextClassBindInfo(i, &__KMDF_CLASS_BIND_END);
      v4 = (unsigned int *)NextClassBindInfo;
      if ( NextClassBindInfo == 0 )
        break;
      if ( NextClassBindInfo >= (unsigned __int64)&__KMDF_CLASS_BIND_END )
        return v1;
      off_14001E348 = (_UNKNOWN *)NextClassBindInfo;
      v5 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))(NextClassBindInfo + 56);
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &unk_14001E190, WdfDriverGlobals, v4);
        v1 = v6;
        if ( v6 < 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)v4 + 7),
            v4,
            *((const wchar_t **)v4 + 1),
            v6);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass(&unk_14001E190, WdfDriverGlobals, v4);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            v4,
            *((const wchar_t **)v4 + 1),
            v1);
          return v1;
        }
      }
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubBindClasses: invalid driver image, the address of symbol __KMDF_CLASS_BIND_START 0x%p is greater than the ad"
      "dress of symbol __KMDF_CLASS_BIND_END 0x%p, status 0x%x\n",
      &__KMDF_CLASS_BIND_START,
      &__KMDF_CLASS_BIND_END,
      -1073741701);
  }
  return 3221225595LL;
}

// ==================== 0x14000e4f4: FxStubUnbindClasses(_WDF_BIND_INFO *) ====================
void __fastcall FxStubUnbindClasses(struct _WDF_BIND_INFO *a1)
{
  char *v1; // rbx
  char *v2; // rdi
  unsigned __int64 NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  void (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax

  v1 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_14001E348 != &__KMDF_CLASS_BIND_START )
  {
    v2 = (char *)off_14001E348 + 80;
    if ( *(_DWORD *)off_14001E348 == 120 )
      v2 = (char *)off_14001E348 + 120;
    while ( 1 )
    {
      NextClassBindInfo = FxGetNextClassBindInfo(v1, v2);
      v4 = (unsigned int *)NextClassBindInfo;
      if ( NextClassBindInfo == 0 )
        break;
      if ( NextClassBindInfo >= (unsigned __int64)v2 )
        return;
      v5 = *(void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))(NextClassBindInfo + 64);
      if ( v5 != nullptr )
        v5(WdfVersionUnbindClass, &unk_14001E190, WdfDriverGlobals, v4);
      else
        WdfVersionUnbindClass(&unk_14001E190, WdfDriverGlobals, v4);
      v1 = (char *)v4 + *v4;
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
}

// ==================== 0x14000e5b8: FxGetNextClassBindInfo ====================
_QWORD *__fastcall FxGetNextClassBindInfo(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // r9

  v2 = a1;
  v3 = a1 + 1;
  v4 = 0;
  while ( (unsigned __int64)v3 <= a2 && *v2 == 0 )
    v3 = ++v2 + 1;
  if ( (unsigned __int64)v2 >= a2 )
    return (_QWORD *)a2;
  if ( (unsigned __int64)(v2 + 10) <= a2 && *(_DWORD *)v2 == 80 )
    return v2;
  if ( (unsigned __int64)(v2 + 15) > a2 )
    return nullptr;
  if ( *(_DWORD *)v2 == 120 )
    return v2;
  return (_QWORD *)v4;
}

// ==================== 0x14000e614: FxStubInitTypes(void) ====================
__int64 __fastcall FxStubInitTypes()
{
  unsigned int *i; // rcx
  unsigned int *v2; // rbx
  __int64 (*v3)(void); // rax

  if ( &__KMDF_TYPE_INIT_START <= (_UNKNOWN *)__KMDF_TYPE_INIT_END )
  {
    for ( i = (unsigned int *)__KMDF_TYPE_INIT_END; ; i = (unsigned int *)((char *)v2 + *v2) )
    {
      while ( i + 2 <= (unsigned int *)__KMDF_TYPE_INIT_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)__KMDF_TYPE_INIT_END )
        break;
      if ( i + 10 > (unsigned int *)__KMDF_TYPE_INIT_END || *i != 40 || (v2 = i, i == nullptr) )
      {
        DbgPrintEx(0x4Du, 0, "FxGetNextObjectContextTypeInfo failed\n");
        return 3221225595LL;
      }
      v3 = *((__int64 (**)(void))i + 4);
      if ( v3 != nullptr )
        *((_QWORD *)i + 3) = v3();
    }
    return 0;
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubInitTypes: invalid driver image, the address of symbol __KMDF_TYPE_INIT_START 0x%p is greater than the addre"
      "ss of symbol __KMDF_TYPE_INIT_END 0x%p, status 0x%x\n",
      &__KMDF_TYPE_INIT_START,
      __KMDF_TYPE_INIT_END,
      -1073741701);
    return 3221225595LL;
  }
}

// ==================== 0x14000e6e0: IoIntGetAffinityInterrupt ====================
__int64 __fastcall IoIntGetAffinityInterrupt(__int64 a1, _OWORD *a2)
{
  *a2 = 0;
  *(_QWORD *)a2 = KeQueryActiveProcessors();
  return 0;
}

// ==================== 0x14000e710: DvAllocateHandleEntry ====================
__int64 __fastcall DvAllocateHandleEntry(__int64 a1, volatile signed __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  volatile signed __int64 *v7; // r8
  signed __int64 v8; // rax
  __int64 v9; // rdx
  signed __int64 v10; // rtt

  if ( **(_DWORD **)a1 != 0 || (int)(result = DvpReallocateTable(a1, (unsigned int)(*(_DWORD *)(a1 + 8) + 1))) >= 0 )
  {
    v7 = *(volatile signed __int64 **)a1;
    _m_prefetchw(*(const void **)a1);
    v8 = *v7;
    do
    {
      if ( v8 == 0 )
      {
        LODWORD(v9) = 0;
        goto LABEL_9;
      }
      v9 = (unsigned int)v8;
      v10 = v8;
      v8 = _InterlockedCompareExchange64(v7, v7[(unsigned int)v8], v8);
    }
    while ( v10 != v8 );
    if ( (_DWORD)v9 != 0 )
      v7[v9] = a2;
LABEL_9:
    *a3 = v9;
    return 0;
  }
  return result;
}

// ==================== 0x14000e784: DvFreeHandleEntry ====================
BOOLEAN __fastcall DvFreeHandleEntry(__int64 a1, __int64 a2)
{
  struct _RTL_AVL_TABLE *v3; // rcx
  int Buffer; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+24h] [rbp-14h]

  v5 = 0;
  if ( (unsigned int)a2 < *(_DWORD *)(a1 + 8) )
    return DvpPushFreeEntries(*(_QWORD *)a1, a2, *(_QWORD *)a1 + 8LL * (unsigned int)a2);
  v3 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
  Buffer = a2;
  return RtlDeleteElementGenericTableAvl(v3, &Buffer);
}

// ==================== 0x14000e7d0: DvGetNextHandleEntry ====================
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

// ==================== 0x14000e878: DvInitializeHandleTable ====================
__int64 __fastcall DvInitializeHandleTable(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_QWORD *)(a4 + 16) = 1937072726;
  *(_QWORD *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 40) = 0;
  *(_QWORD *)a4 = a4 + 32;
  *(_DWORD *)(a4 + 12) = a1;
  *(_QWORD *)(a4 + 24) = 64;
  *(_DWORD *)(a4 + 8) = 1;
  return a4 + 32;
}

// ==================== 0x14000e8b0: DvLookupHandleEntry ====================
__int64 __fastcall DvLookupHandleEntry(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  struct _RTL_AVL_TABLE *v3; // rcx
  _QWORD *v4; // rax
  unsigned int Buffer; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+24h] [rbp-14h]

  v2 = 0;
  v7 = 0;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
  {
    v3 = *(struct _RTL_AVL_TABLE **)(a1 + 40);
    if ( v3 != nullptr )
    {
      Buffer = a2;
      v4 = RtlLookupElementGenericTableAvl(v3, &Buffer);
      if ( v4 != nullptr )
        return v4[1];
    }
  }
  else if ( *(__int64 *)(*(_QWORD *)a1 + 8LL * a2) < 0 )
  {
    return *(_QWORD *)(*(_QWORD *)a1 + 8LL * a2);
  }
  return v2;
}

// ==================== 0x14000e914: DvpPushFreeEntries ====================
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

// ==================== 0x14000e934: DvpReallocateTable ====================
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

// ==================== 0x14000ea34: HviGetEnlightenmentInformation ====================
__int64 HviGetEnlightenmentInformation()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741828;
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

// ==================== 0x14000ea74: HviGetHypervisorFeatures ====================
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

// ==================== 0x14000eab4: HviGetPartitionIsolationType ====================
__int64 __fastcall HviGetPartitionIsolationType(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible(a1, a2) == 0 )
    return 0;
  _RAX = 1073741827;
  __asm { cpuid }
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
    return 0;
  _RAX = 1073741836;
  __asm { cpuid }
  return _RBX & 0xF;
}

// ==================== 0x14000eb28: HviGetSharedGpaBoundary ====================
__int64 __fastcall HviGetSharedGpaBoundary(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible(a1, a2) == 0 )
    return 0;
  _RAX = 1073741827;
  __asm { cpuid }
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
    return 0;
  _RAX = 1073741836;
  __asm { cpuid }
  if ( (_RBX & 0x20) != 0 )
    return 1LL << (((unsigned int)_RBX >> 6) & 0x3F);
  else
    return 0;
}

// ==================== 0x14000ebac: HviIsAnyHypervisorPresent ====================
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

// ==================== 0x14000ec08: HviIsHypervisorMicrosoftCompatible ====================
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

// ==================== 0x14000ec60: HviIsTopmostHardwareIsolated ====================
bool HviIsTopmostHardwareIsolated()
{
  if ( !HviIsHypervisorMicrosoftCompatible() )
    return false;
  _RAX = 1073741827;
  __asm { cpuid }
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
    return false;
  _RAX = 1073741836;
  __asm { cpuid }
  return ((unsigned __int8)_RBX & 0xFu) > 1 && (_RAX & 1) == 0;
}

// ==================== 0x14000ece0: InitializeTelemetryAssertsKMByDriverObject ====================
__int64 __fastcall InitializeTelemetryAssertsKMByDriverObject(__int64 a1)
{
  __int64 result; // rax
  NTSTATUS v3; // ebx
  __int64 i; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  struct _STRING AnsiString; // [rsp+30h] [rbp-30h] BYREF
  struct _STRING v7; // [rsp+40h] [rbp-20h] BYREF
  __m128i v8; // [rsp+50h] [rbp-10h] BYREF

  AnsiString = 0;
  DestinationString = 0;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) != 0 )
    return 0;
  RtlInitUnicodeString(&DestinationString, nullptr);
  result = IoQueryFullDriverPath(a1, &DestinationString);
  if ( (int)result >= 0 )
  {
    v3 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    if ( v3 >= 0 )
    {
      for ( i = (unsigned int)AnsiString.Length - 1; (_DWORD)i != 0; i = (unsigned int)(i - 1) )
      {
        if ( AnsiString.Buffer[i] == 92 )
        {
          if ( (_DWORD)i != AnsiString.Length )
          {
            v7 = 0;
            RtlInitAnsiString(&v7, &AnsiString.Buffer[(unsigned int)(i + 1)]);
            v8 = (__m128i)v7;
            v3 = InitializeTelemetryAssertsKMWorkerInternal(&v8);
          }
          break;
        }
      }
      RtlFreeAnsiString(&AnsiString);
    }
    return (unsigned int)v3;
  }
  return result;
}

// ==================== 0x14000ede4: InitializeTelemetryAssertsKMWorkerInternal ====================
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
    qword_1400228E8 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140028040);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140028008);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140028078);
    _InterlockedIncrement(&g_AssertsOperational);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}

// ==================== 0x14000ee98: MicrosoftTelemetryAssertTriggeredArgsKM ====================
__int64 __fastcall MicrosoftTelemetryAssertTriggeredArgsKM(__int64 a1, int a2)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 1, 0, a2, 0);
}

// ==================== 0x14000eec8: MicrosoftTelemetryAssertTriggeredNoArgsKM ====================
__int64 MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1);
}

// ==================== 0x14000eef8: MicrosoftTelemetryAssertTriggeredWorker ====================
void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  KIRQL v6; // r12
  __int64 *v7; // rcx
  __int64 *v8; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v10; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int16 v16; // cx
  unsigned int v17; // r15d
  unsigned int v18; // esi
  unsigned __int64 v19; // rcx
  unsigned int v20; // ebx
  int v21; // eax
  const char *v22; // r13
  const char *v23; // rdi
  int v24; // r10d
  const char *v25; // rdx
  KIRQL CurrentIrql; // al
  int v27; // r8d
  int v28; // r9d
  unsigned int v29; // r10d
  const char *v30; // rdx
  KIRQL v31; // al
  int v32; // r8d
  int v33; // r9d
  unsigned int v34; // r12d
  int v35; // ecx
  int v36; // r8d
  int v37; // r9d
  int v38; // ecx
  int v39; // r8d
  int v40; // r9d
  __int64 *v41; // rax
  unsigned int v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v43; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v44; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v46; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int64 v49; // [rsp+70h] [rbp-90h]
  unsigned int v50; // [rsp+78h] [rbp-88h] BYREF
  int v51; // [rsp+7Ch] [rbp-84h]
  unsigned int v52; // [rsp+80h] [rbp-80h]
  int v53; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v54[4]; // [rsp+90h] [rbp-70h] BYREF
  int *v55; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  int *v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  int *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  int *v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  _BYTE v63[16]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 *v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  int *v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  _BYTE v70[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  int *v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  _BYTE v75[16]; // [rsp+160h] [rbp+60h] BYREF

  v52 = a4;
  v51 = a2;
  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) != 0 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v7 = &g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v7 = (__int64 *)*v7;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v7 )
        break;
      v8 = v7 - 4;
      if ( *(v7 - 4) == a1 )
        goto LABEL_10;
    }
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66, 48, 1953657665);
    v8 = (__int64 *)Pool2;
    if ( Pool2 == nullptr )
      goto LABEL_50;
    v10 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    *((_DWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 5) = 0;
    *((_DWORD *)v8 + 6) = 0;
    v8[1] = ((__int64)((unsigned __int128)(v10 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v10 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v12 = v8 + 4;
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v12 = g_MicrosoftTelemetryAssertsTriggeredList;
    v8[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v13 + 8) = v12;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v8 + 4);
LABEL_10:
    ++*((_DWORD *)v8 + 4);
    ++*((_DWORD *)v8 + 5);
    v14 = MEMORY[0xFFFFF78000000320];
    v15 = v14 * KeQueryTimeIncrement() / 10000;
    if ( (unsigned __int64)(v15 - v8[1]) <= 0xEA60 )
    {
LABEL_50:
      KeReleaseSpinLock(&g_AssertSpinLock, v6);
      return;
    }
    v16 = *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]);
    if ( v16 == 267 || v16 == 523 )
    {
      v17 = *(_DWORD *)(0x140000008LL + MEMORY[0x14000003C]);
      v18 = *(_DWORD *)(0x140000050LL + MEMORY[0x14000003C]);
    }
    else
    {
      v17 = 0;
      v18 = 0;
    }
    if ( a1 < 0x140000000LL || (v19 = 0x140000000LL + v18) <= 0x140000000LL || a1 > v19 )
      v20 = 0;
    else
      v20 = a1 - 0x40000000;
    v49 = v8[2];
    v21 = *((_DWORD *)v8 + 6);
    v8[1] = v15;
    v48 = v21;
    KeReleaseSpinLock(&g_AssertSpinLock, v6);
    v22 = (const char *)g_ModuleName;
    v23 = "<unknown>";
    if ( v51 != 0 )
    {
      if ( (unsigned int)dword_140028040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140028040, 0x400000000000LL) != 0 )
      {
        v53 = v24;
        v55 = &v53;
        v56 = 4;
        v57 = (int *)&v50;
        v50 = v20;
        v59 = (int *)&v47;
        v25 = "<unknown>";
        v58 = 4;
        if ( v22 != nullptr )
          v25 = v22;
        v61 = (int *)&v42;
        v47 = v17;
        v60 = 4;
        v42 = v18;
        v62 = 4;
        tlgCreate1Sz_char(v63, v25);
        v64 = &v43;
        v66 = (unsigned __int64 *)((char *)&v43 + 4);
        v43 = v49;
        v65 = 4;
        v67 = 4;
        CurrentIrql = KeGetCurrentIrql();
        v69 = 4;
        v44 = CurrentIrql;
        v68 = (int *)&v44;
        tlgCreate1Sz_char(v70, v22);
        v71 = (int *)&v45;
        v46 = a5;
        v45 = v52;
        v73 = (int *)&v46;
        v72 = 4;
        v74 = 4;
        tlgCreate1Sz_char(v75, "<unknown>");
        tlgWriteTransfer_EtwWriteTransfer((int)v54, (int)&unk_14001B211, v27, v28, 0xEu, (__int64)v54);
      }
    }
    else if ( (unsigned int)dword_140028040 > 5
           && (unsigned __int8)tlgKeywordOn(&dword_140028040, 0x400000000000LL) != 0 )
    {
      v46 = v29;
      v55 = (int *)&v46;
      v56 = 4;
      v57 = (int *)&v45;
      v45 = v20;
      v59 = (int *)&v44;
      v30 = "<unknown>";
      v58 = 4;
      if ( v22 != nullptr )
        v30 = v22;
      v61 = (int *)&v43 + 1;
      v44 = v17;
      v60 = 4;
      HIDWORD(v43) = v18;
      v62 = 4;
      tlgCreate1Sz_char(v63, v30);
      v64 = &v43;
      v42 = HIDWORD(v49);
      v66 = (unsigned __int64 *)&v42;
      LODWORD(v43) = v49;
      v65 = 4;
      v67 = 4;
      v31 = KeGetCurrentIrql();
      v69 = 4;
      v47 = v31;
      v68 = (int *)&v47;
      tlgCreate1Sz_char(v70, "<unknown>");
      tlgWriteTransfer_EtwWriteTransfer((int)v54, (int)&dword_14001B2BB, v32, v33, 0xBu, (__int64)v54);
    }
    if ( dword_140028078 != 0 && v48 == 0 && KeGetCurrentIrql() == 0 )
    {
      v34 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465, v20, g_ModuleName, v17, v18, 0, 0, 0);
      if ( v51 != 0 )
      {
        if ( (unsigned int)dword_140028040 > 5 && (unsigned __int8)tlgKeywordOn(&dword_140028040, 0x400000000000LL) != 0 )
        {
          v48 = 10;
          v55 = &v48;
          v56 = 4;
          v57 = (int *)&v46;
          v59 = (int *)&v45;
          v61 = (int *)&v44;
          v46 = v20;
          v58 = 4;
          if ( g_ModuleName != nullptr )
            v23 = (const char *)g_ModuleName;
          v45 = v17;
          v60 = 4;
          v44 = v18;
          v62 = 4;
          tlgCreate1Sz_char(v63, v23);
          v65 = 4;
          v64 = (unsigned __int64 *)((char *)&v43 + 4);
          v43 = __PAIR64__(v49, HIDWORD(v49));
          v66 = &v43;
          v68 = (int *)&v42;
          v67 = 4;
          v42 = v34;
          v69 = 4;
          tlgCreate1Sz_char(v70, v22);
          v47 = v52;
          v71 = (int *)&v47;
          v50 = a5;
          v73 = (int *)&v50;
          v72 = 4;
          v74 = 4;
          tlgWriteTransfer_EtwWriteTransfer(v35, (int)&unk_14001B328, v36, v37, 0xDu, (__int64)v54);
        }
      }
      else if ( (unsigned int)dword_140028040 > 5
             && (unsigned __int8)tlgKeywordOn(&dword_140028040, 0x400000000000LL) != 0 )
      {
        v48 = 10;
        v55 = &v48;
        v56 = 4;
        v57 = (int *)&v46;
        v59 = (int *)&v45;
        v61 = (int *)&v44;
        v46 = v20;
        v58 = 4;
        if ( g_ModuleName != nullptr )
          v23 = (const char *)g_ModuleName;
        v45 = v17;
        v60 = 4;
        v44 = v18;
        v62 = 4;
        tlgCreate1Sz_char(v63, v23);
        v64 = (unsigned __int64 *)((char *)&v43 + 4);
        v43 = __PAIR64__(v49, HIDWORD(v49));
        v66 = &v43;
        v68 = (int *)&v42;
        v65 = 4;
        v67 = 4;
        v42 = v34;
        v69 = 4;
        tlgWriteTransfer_EtwWriteTransfer(v38, (int)&dword_14001B3CE, v39, v40, 0xAu, (__int64)v54);
      }
      if ( v34 == 0 )
      {
        v6 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v41 = &g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v41 = (__int64 *)*v41;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v41 )
            goto LABEL_50;
          if ( *(v41 - 4) == a1 )
          {
            ++*((_DWORD *)v41 - 2);
            goto LABEL_50;
          }
        }
      }
    }
  }
}

// ==================== 0x14000f6b8: UninitializeTelemetryAssertsKM ====================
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
    v4 = qword_140028098;
    qword_140028098 = 0;
    dword_140028078 = 0;
    EtwUnregister(v4);
    v5 = qword_140028028;
    qword_140028028 = 0;
    dword_140028008 = 0;
    EtwUnregister(v5);
    v6 = RegHandle;
    RegHandle = 0;
    dword_140028040 = 0;
    return EtwUnregister(v6);
  }
  return result;
}

// ==================== 0x14000f800: MvmAcceptChannel ====================
char __fastcall MvmAcceptChannel(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // eax

  memset(a3, 0, 0x48u);
  *(__m128i *)(a3 + 4) = *(__m128i *)(a2 + 8);
  *(__m128i *)(a3 + 20) = *(__m128i *)(a2 + 24);
  *((_DWORD *)a3 + 12) = *(_DWORD *)(a2 + 184);
  *((_QWORD *)a3 + 5) = a1;
  *((_DWORD *)a3 + 13) = *(_DWORD *)(a2 + 192);
  v6 = *(_DWORD *)(a1 + 164);
  if ( (v6 & 0x10) != 0 )
  {
    a3[57] = (*(_BYTE *)(a2 + 56) & 2) != 0;
    LOBYTE(v6) = (*(_BYTE *)(a2 + 56) & 4) != 0;
    a3[58] = v6;
  }
  *a3 = 1;
  return v6;
}

// ==================== 0x14000f890: MvmCloseChannel ====================
__int64 __fastcall MvmCloseChannel(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdi
  int v5; // esi
  __int64 v6; // r14
  bool v7; // zf
  int VpRegister; // eax
  __int64 v9; // rcx
  _QWORD v11[32]; // [rsp+28h] [rbp-E0h] BYREF

  v2 = MvmpEstablishGhcbPage(*(_QWORD *)(a1 + 40));
  LOBYTE(v3) = *(_BYTE *)(a1 + 56);
  v4 = v2;
  MvmpEstablishMessagePage(*(_QWORD *)(a1 + 40), v2, v3);
  v5 = *(_DWORD *)(a1 + 48);
  v6 = *(_QWORD *)(a1 + 40);
  memset(v11, 0, 0xF4u);
  v7 = *(_BYTE *)(a1 + 56) == 0;
  HIDWORD(v11[1]) = v5;
  if ( v7 )
  {
    v11[0] = 0x70000000CLL;
    MvmpSendMessageSynchronous(v6, v4, v11);
  }
  else
  {
    VpRegister = MvmpGetVpRegister(v6, v4, 1073741826, 2, 0x1300000014LL);
    v9 = *(_QWORD *)(a1 + 40);
    LODWORD(v11[2]) = VpRegister;
    HIDWORD(v11[2]) = *(_DWORD *)(v9 + 92);
    MvmpSendMessageSynchronous(v9, v4, v11);
    MvmpReceiveMessageIgnoreUnsupported(*(_QWORD *)(a1 + 40), v4, v11);
  }
  MvmpReleaseMessagePage(*(_QWORD *)(a1 + 40), v4);
  return MvmpReleaseGhcbPage(*(_QWORD *)(a1 + 40), v4);
}

// ==================== 0x14000f9a0: MvmCreateGpadl ====================
char __fastcall MvmCreateGpadl(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v9; // esi
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned int i; // ecx
  int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // r15d
  _DWORD v23[64]; // [rsp+28h] [rbp-E0h] BYREF

  memset(v23, 0, 0xF4u);
  v9 = (a3 + a4 + 4095) >> 12;
  if ( *(_BYTE *)(a1 + 57) == 0 && *(_BYTE *)(a1 + 58) == 0 )
  {
    v10 = *(_QWORD *)(a1 + 40);
    v11 = *(_QWORD *)(v10 + 176);
    if ( v11 != 0 )
    {
      v12 = v11 >> 12;
      for ( i = 0; i < v9; ++i )
      {
        if ( *(_QWORD *)(a2 + 8LL * i) < v12 )
        {
          *(_DWORD *)(v10 + 208) = 11;
          *a5 = 0;
          return 0;
        }
      }
    }
  }
  *a5 = 0;
  *a5 = (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 88LL))++;
  v23[3] = *(_DWORD *)(a1 + 48);
  v15 = *a5;
  *(_QWORD *)&v23[6] = __PAIR64__(a3, a4);
  v16 = 0;
  v23[4] = v15;
  *(_QWORD *)v23 = 0x8000000F0LL;
  LOWORD(v23[5]) = 8 * v9 + 8;
  HIWORD(v23[5]) = 1;
  while ( 1 )
  {
    v17 = 26;
    if ( v9 < 0x1A )
      v17 = v9;
    if ( v16 >= v17 )
      break;
    v18 = v16++;
    *(_QWORD *)&v23[2 * v18 + 8] = *(_QWORD *)(a2 + 8 * v18);
  }
  v19 = MvmpEstablishGhcbPage(*(_QWORD *)(a1 + 40));
  MvmpEstablishMessagePage(*(_QWORD *)(a1 + 40), v19, 0);
  while ( 1 )
  {
    MvmpSendMessageSynchronous(*(_QWORD *)(a1 + 40), v19, v23);
    v22 = v9 - v16;
    if ( v9 == v16 )
      break;
    memset(v23, 0, 0xF4u);
    v20 = 0;
    v23[4] = *a5;
    *(_QWORD *)v23 = 0x9000000F0LL;
    while ( 1 )
    {
      v21 = 28;
      if ( v22 < 0x1C )
        v21 = v9 - v16;
      if ( (unsigned int)v20 >= v21 )
        break;
      *(_QWORD *)&v23[2 * v20 + 5] = *(_QWORD *)(a2 + 8LL * (v16 + (unsigned int)v20));
      v20 = (unsigned int)(v20 + 1);
    }
    v16 += v20;
  }
  MvmpReceiveMessageIgnoreUnsupported(*(_QWORD *)(a1 + 40), v19, v23);
  MvmpReleaseMessagePage(*(_QWORD *)(a1 + 40), v19);
  MvmpReleaseGhcbPage(*(_QWORD *)(a1 + 40), v19);
  if ( *(_QWORD *)v23 != 0xA00000014LL || *(_QWORD *)&v23[3] != __PAIR64__(*a5, *(_DWORD *)(a1 + 48)) )
    __fastfail(0x3Au);
  if ( v23[5] >= (int)v22 )
    return 1;
  *(_DWORD *)(*(_QWORD *)(a1 + 40) + 208LL) = 12;
  *a5 &= v22;
  return 0;
}

// ==================== 0x14000fbe0: MvmDeleteGpadl ====================
__int64 __fastcall MvmDeleteGpadl(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 result; // rax
  _DWORD v7[64]; // [rsp+20h] [rbp-108h] BYREF

  v4 = MvmpEstablishGhcbPage(*(_QWORD *)(a1 + 40));
  MvmpEstablishMessagePage(*(_QWORD *)(a1 + 40), v4, 0);
  memset(v7, 0, 0xF4u);
  v7[3] = *(_DWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 40);
  v7[1] = 11;
  v7[0] = 16;
  v7[4] = a2;
  MvmpSendMessageSynchronous(v5, v4, v7);
  MvmpReceiveMessageIgnoreUnsupported(*(_QWORD *)(a1 + 40), v4, v7);
  MvmpReleaseMessagePage(*(_QWORD *)(a1 + 40), v4);
  result = MvmpReleaseGhcbPage(*(_QWORD *)(a1 + 40), v4);
  if ( v7[1] != 12 || v7[0] != 12 || v7[3] != a2 )
    __fastfail(0x3Au);
  return result;
}

// ==================== 0x14000fcb0: MvmInitialize ====================
char MvmInitialize()
{
  __int64 v0; // rsi
  __int64 v1; // rcx
  __int64 v2; // r8
  int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rcx
  _DWORD v8[64]; // [rsp+20h] [rbp-108h] BYREF

  memset(&CrashMiniVmbusContext, 0, 0xE0u);
  qword_1400229B8 = (__int64)Address;
  qword_1400229D0 = (__int64)qword_140022AA0;
  byte_140022A3D = byte_140022A91;
  qword_1400229C0 = (__int64)qword_140022AA8;
  qword_1400229C8 = (__int64)qword_140022AB0;
  dword_1400229D8 = 1;
  dword_140022A50 = 1;
  dword_140022A28 = 1;
  while ( (unsigned __int8)MvmpInitializeHypervisorConnection() != 0 )
  {
    v0 = MvmpEstablishGhcbPage(&CrashMiniVmbusContext);
    if ( (unsigned __int8)MvmpEstablishMessagePage(&CrashMiniVmbusContext, v0, 0) == 0 )
    {
      MvmpReleaseGhcbPage(&CrashMiniVmbusContext, v0);
      return 0;
    }
    LOBYTE(v2) = byte_140022A92;
    v3 = MvmpNegotiateProtocol(v1, v0, v2);
    if ( v3 == 0 )
    {
      v4 = qword_140022AC0;
      v5 = qword_140022AB8;
      qword_1400229E8 = (__int64)MvmAcceptChannel;
      qword_1400229F0 = (__int64)MvmCreateGpadl;
      qword_1400229F8 = (__int64)MvmDeleteGpadl;
      qword_140022A00 = (__int64)MvmOpenChannel;
      qword_140022A08 = (__int64)MvmOpenChannelReserved;
      qword_140022A10 = (__int64)MvmSignalChannel;
      qword_140022A18 = (__int64)MvmCloseChannel;
      memset(&v8[2], 0, 0xECu);
      v8[1] = 3;
      v8[0] = 8;
      MvmpSendMessageSynchronous(&CrashMiniVmbusContext, v0, v8);
      MvmpReceiveChannelOffers(v6, v0, v5, v4);
      MvmpReleaseMessagePage(&CrashMiniVmbusContext, v0);
      MvmpReleaseGhcbPage(&CrashMiniVmbusContext, v0);
      dword_140022A50 = 0;
      return 1;
    }
    MvmpReleaseMessagePage(&CrashMiniVmbusContext, v0);
    MvmpReleaseGhcbPage(&CrashMiniVmbusContext, v0);
    if ( v3 != 1 || dword_140022A58 != 1 )
      return 0;
    qword_140022A78 = 0;
    qword_140022A88 = 0;
    dword_140022A58 = 2;
  }
  return 0;
}

// ==================== 0x14000fed0: MvmOpenChannel ====================
char __fastcall MvmOpenChannel(__int64 a1, int a2, int a3)
{
  __int64 v6; // rdi
  __int64 v8; // rcx
  int VpRegister; // eax
  __int64 v10; // rcx
  _DWORD v11[64]; // [rsp+28h] [rbp-E0h] BYREF

  v6 = MvmpEstablishGhcbPage(*(_QWORD *)(a1 + 40));
  if ( (unsigned __int8)MvmpEstablishMessagePage(*(_QWORD *)(a1 + 40), v6, 0) == 0 )
  {
    MvmpReleaseGhcbPage(*(_QWORD *)(a1 + 40), v6);
    return 0;
  }
  memset(v11, 0, 0xF4u);
  v8 = *(_QWORD *)(a1 + 40);
  v11[3] = *(_DWORD *)(a1 + 48);
  v11[7] = a3;
  v11[5] = a2;
  VpRegister = MvmpGetVpRegister(v8, v6, 1073741826, 2, 0x50000009CLL);
  v10 = *(_QWORD *)(a1 + 40);
  v11[6] = VpRegister;
  MvmpSendMessageSynchronous(v10, v6, v11);
  MvmpReceiveMessageIgnoreUnsupported(*(_QWORD *)(a1 + 40), v6, v11);
  MvmpReleaseMessagePage(*(_QWORD *)(a1 + 40), v6);
  MvmpReleaseGhcbPage(*(_QWORD *)(a1 + 40), v6);
  if ( *(_QWORD *)v11 != 0x600000014LL || *(_QWORD *)&v11[3] != *(_DWORD *)(a1 + 48) )
    __fastfail(0x3Au);
  if ( v11[5] != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 208LL) = 13;
    return 0;
  }
  return 1;
}

// ==================== 0x140010020: MvmOpenChannelReserved ====================
char __fastcall MvmOpenChannelReserved(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdi
  char v11; // al
  __int64 v12; // rsi
  int VpRegister; // eax
  __int64 v14; // rcx
  _QWORD v15[32]; // [rsp+28h] [rbp-E0h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v5 + 160) < 0x40000u )
  {
    *(_DWORD *)(v5 + 208) = 14;
    return 0;
  }
  v8 = MvmpEstablishGhcbPage(v5);
  LOBYTE(v9) = 1;
  v10 = v8;
  v11 = MvmpEstablishMessagePage(*(_QWORD *)(a1 + 40), v8, v9);
  v12 = *(_QWORD *)(a1 + 40);
  if ( v11 == 0 )
  {
    MvmpReleaseGhcbPage(*(_QWORD *)(a1 + 40), v10);
    return 0;
  }
  memset(v15, 0, 0xF4u);
  HIDWORD(v15[1]) = *(_DWORD *)(a1 + 48);
  v15[3] = __PAIR64__(a3, a2);
  VpRegister = MvmpGetVpRegister(v12, v10, 1073741826, 2, 0x120000001CLL);
  v14 = *(_QWORD *)(a1 + 40);
  LODWORD(v15[2]) = VpRegister;
  HIDWORD(v15[2]) = *(_DWORD *)(v14 + 92);
  MvmpSendMessageSynchronous(v14, v10, v15);
  MvmpReceiveMessageIgnoreUnsupported(*(_QWORD *)(a1 + 40), v10, v15);
  MvmpReleaseMessagePage(*(_QWORD *)(a1 + 40), v10);
  MvmpReleaseGhcbPage(*(_QWORD *)(a1 + 40), v10);
  if ( v15[0] != 0x600000014LL || HIDWORD(v15[1]) != *(_DWORD *)(a1 + 48) )
    __fastfail(0x3Au);
  if ( HIDWORD(v15[2]) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 208LL) = 13;
    return 0;
  }
  *(_BYTE *)(a1 + 56) = 1;
  return 1;
}

// ==================== 0x140010190: MvmSignalChannel ====================
__int64 __fastcall MvmSignalChannel(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdi
  int v4; // r9d

  v1 = *(_QWORD *)(a1 + 40);
  v2 = *(unsigned int *)(a1 + 52);
  v3 = MvmpEstablishGhcbPage(v1);
  MvmpIssueHypercall(v1, v3, 93, v4, 1, v2);
  return MvmpReleaseGhcbPage(v1, v3);
}

// ==================== 0x1400101f0: MvmpNegotiateProtocol ====================
__int64 __fastcall MvmpNegotiateProtocol(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v5; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int *v8; // r14
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v12; // rcx

  v5 = (_DWORD *)(qword_1400229A0 + ((unsigned __int64)(unsigned int)dword_1400229DC << 8));
  v6 = 3;
  while ( *v5 != 0 )
    MvmpCompleteMessage(&CrashMiniVmbusContext, a2);
  v7 = 0;
  v8 = (unsigned int *)&MvmSupportedVmbusVersions;
  do
  {
    v9 = *v8;
    dword_140022A20 = *v8;
    if ( a3 != 0 && v9 < 0x40000 )
      return v6;
    v10 = MvmpSendInitiateContact(a1, a2);
    v6 = v10;
    if ( v10 != 3 )
      break;
    ++v7;
    ++v8;
  }
  while ( v7 < 3 );
  if ( v10 != 0 )
    return v6;
  if ( a3 == 0 || (unsigned int)dword_140022A20 < 0x40000 )
    return 0;
  MvmpSendUnload(a1, a2);
  return MvmpSendInitiateContact(v12, a2);
}

// ==================== 0x1400102c4: MvmpReceiveChannelOffers ====================
__int64 __fastcall MvmpReceiveChannelOffers(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (__fastcall *a3)(__int64 *, __int64, _DWORD *, _DWORD *, _DWORD *, bool),
        __int64 a4)
{
  char v7; // bl
  __int64 result; // rax
  _DWORD v9[64]; // [rsp+40h] [rbp-108h] BYREF

  memset(v9, 0, 0xF4u);
  v7 = 1;
  MvmpReceiveMessageSynchronous(&CrashMiniVmbusContext, a2, v9);
  for ( result = v9[1]; v9[1] == 1; result = v9[1] )
  {
    if ( v7 != 0 && LOWORD(v9[46]) == 0 )
      v7 = a3(&CrashMiniVmbusContext, a4, &v9[1], &v9[3], &v9[7], (v9[15] & 0x10) != 0) != 0 ? v7 : 0;
    MvmpReceiveMessageSynchronous(&CrashMiniVmbusContext, a2, v9);
  }
  if ( (_DWORD)result != 4 )
    __fastfail(0x3Au);
  return result;
}

// ==================== 0x1400103bc: MvmpReceiveMessageIgnoreUnsupported ====================
__int64 __fastcall MvmpReceiveMessageIgnoreUnsupported(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  do
  {
    do
      result = MvmpReceiveMessageSynchronous(a1, a2, a3);
    while ( *(_DWORD *)(a3 + 4) == 1 );
  }
  while ( *(_DWORD *)(a3 + 4) == 2 );
  return result;
}

// ==================== 0x14001040c: MvmpSendInitiateContact ====================
__int64 __fastcall MvmpSendInitiateContact(__int64 a1, __int64 a2)
{
  char v3; // al
  int v4; // ecx
  _DWORD v6[64]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v6, 0, 0xF4u);
  *(_QWORD *)&v6[5] = 0;
  *(_QWORD *)&v6[7] = 0;
  *(_QWORD *)&v6[9] = 0;
  v6[3] = dword_140022A20;
  v6[4] = MvmpGetVpRegister(&CrashMiniVmbusContext, a2, 1073741826, 2, 0xE00000028LL);
  v3 = v6[5];
  if ( (unsigned int)dword_140022A20 >= 0x50000 )
    v3 = 2;
  LOBYTE(v6[5]) = v3;
  if ( (unsigned int)dword_140022A20 >= 0x60000 )
  {
    v4 = 0;
    if ( dword_140022A58 == 1 )
      v4 = 16;
    v6[6] = v4;
    dword_140022A24 = v4;
  }
  if ( (unsigned __int8)MvmpSendMessageSynchronous(&CrashMiniVmbusContext, a2, v6) == 0 )
    return 1;
  do
    MvmpReceiveMessageSynchronous(&CrashMiniVmbusContext, a2, v6);
  while ( v6[1] != 15 );
  if ( LOBYTE(v6[3]) != 0 )
  {
    if ( BYTE1(v6[3]) != 0 )
    {
      dword_140022A50 = 10;
      return 2;
    }
    else
    {
      byte_140022A3E = 1;
      if ( (unsigned int)dword_140022A20 >= 0x50000 )
        dword_140022A28 = v6[4];
      if ( (unsigned int)dword_140022A20 < 0x60000 )
        dword_140022A24 = 0;
      else
        dword_140022A24 &= v6[5];
      return 0;
    }
  }
  else
  {
    dword_140022A50 = 9;
    return 3;
  }
}

// ==================== 0x14001058c: MvmpSendUnload ====================
__int64 __fastcall MvmpSendUnload(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-108h] BYREF
  int v5; // [rsp+24h] [rbp-104h]
  _BYTE v6[236]; // [rsp+28h] [rbp-100h] BYREF

  memset(v6, 0, sizeof(v6));
  v5 = 16;
  v4 = 8;
  result = MvmpSendMessageSynchronous(&CrashMiniVmbusContext, a2, &v4);
  while ( v5 != 17 )
    result = MvmpReceiveMessageSynchronous(&CrashMiniVmbusContext, a2, &v4);
  byte_140022A3E = 0;
  return result;
}

// ==================== 0x140010604: MvmpCompleteMessage ====================
char __fastcall MvmpCompleteMessage(__int64 a1, int a2)
{
  unsigned __int64 v2; // rax
  char result; // al
  signed __int32 v4[8]; // [rsp+0h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 32) + ((unsigned __int64)*(unsigned int *)(a1 + 92) << 8);
  *(_DWORD *)v2 = 0;
  _InterlockedOr(v4, 0);
  result = *(_BYTE *)(v2 + 5);
  if ( (result & 1) != 0 )
    return MvmpSetVpRegister(a1, a2, 1073741956, 0, 2);
  return result;
}

// ==================== 0x140010648: MvmpEstablishGhcbPage ====================
__int64 __fastcall MvmpEstablishGhcbPage(__int64 a1)
{
  unsigned __int64 v1; // rax

  if ( *(_BYTE *)(a1 + 188) == 0 )
    return 0;
  do
  {
    do
      v1 = __readmsr(0xC0010130);
    while ( v1 < *(_QWORD *)(a1 + 176) );
  }
  while ( (v1 & 0xFFF) != 0 );
  return MvmMapPage(v1, *(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 72));
}

// ==================== 0x140010698: MvmpEstablishMessagePage ====================
char __fastcall MvmpEstablishMessagePage(__int64 a1, __int64 a2, char a3)
{
  int v6; // ebp
  __int64 VpRegister; // rbx
  __int64 v9; // rax
  bool v10; // zf
  __int64 v11; // rdi
  int v12; // ebx
  unsigned int v13; // ecx
  int v14; // ebx
  unsigned int v15; // ebp
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax

  if ( a3 != 0 )
  {
    v6 = 5;
    while ( 1 )
    {
      VpRegister = MvmpGetVpRegister(a1, 0, (unsigned int)(v6 + 1073741968), 1);
      if ( (VpRegister & 0x10000) != 0 )
        break;
      if ( (unsigned int)++v6 >= 0x10 )
      {
        if ( v6 != 16 )
          break;
        *(_DWORD *)(a1 + 208) = 6;
        return 0;
      }
    }
  }
  else
  {
    v6 = 2;
    VpRegister = MvmpGetVpRegister(a1, 0, 1073741970, 1);
  }
  v9 = MvmpGetVpRegister(a1, a2, 1073741955, 2);
  v10 = *(_QWORD *)(a1 + 40) == 0;
  v11 = v9;
  *(_QWORD *)(a1 + 200) = v9;
  if ( !v10 || (v9 & 1) != 0 )
  {
    v10 = *(_BYTE *)(a1 + 184) == 0;
    *(_QWORD *)(a1 + 96) = VpRegister;
    *(_DWORD *)(a1 + 92) = v6;
    if ( v10 )
      v12 = VpRegister & 0xFFFDFF00 | 0x20031;
    else
      v12 = VpRegister & 0xFFF9FFFF | 0x40000;
    v13 = v12 & 0xFFEFFFFF;
    v14 = v12 | 0x100000;
    v15 = v6 + 1073741968;
    if ( *(_DWORD *)(a1 + 216) != 2 )
      v14 = v13;
    MvmpSetVpRegister(a1, 0, v15, v14 & 0xFFFEFFFF, 1);
    if ( *(_DWORD *)(a1 + 216) == 2 )
    {
      v16 = MvmpGetVpRegister(a1, a2, v15, 0);
      *(_QWORD *)(a1 + 192) = v16;
      MvmpSetVpRegister(a1, a2, v15, v16 & 0xFFF8FFFF | 0x40000, 0);
    }
    if ( *(_BYTE *)(a1 + 185) != 0 || (v11 & 1) != 0 && (a3 != 0 || *(_QWORD *)(a1 + 40) == 0) )
    {
      if ( *(_BYTE *)(a1 + 189) != 0 )
      {
        if ( *(_QWORD *)(a1 + 32) != 0 )
        {
LABEL_30:
          MvmpSetVpRegister(a1, a2, 1073741955, v11 | 1, 2);
          v20 = MvmpGetVpRegister(a1, a2, 1073741952, 2);
          if ( (v20 & 1) == 0 )
            MvmpSetVpRegister(a1, a2, 1073741952, v20 | 1, 2);
          return 1;
        }
        v18 = *(_QWORD *)(a1 + 56);
        v19 = *(_QWORD *)(a1 + 80);
      }
      else
      {
        v18 = 0;
        v19 = 0;
      }
      v17 = MvmMapPage(v11 & 0xFFFFFFFFFFFFF000uLL, v19, v18);
    }
    else
    {
      v11 ^= (*(_QWORD *)(a1 + 48) ^ v11) & 0xFFFFFFFFFFFFF000uLL;
      v17 = *(_QWORD *)(a1 + 40);
    }
    *(_QWORD *)(a1 + 32) = v17;
    goto LABEL_30;
  }
  *(_DWORD *)(a1 + 208) = 7;
  return 0;
}

// ==================== 0x1400108dc: MvmpGetVpRegister ====================
__int64 __fastcall MvmpGetVpRegister(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  if ( a4 == 1 )
    goto LABEL_7;
  if ( *(_DWORD *)(a1 + 216) != 2 )
  {
    if ( a4 == 0 )
      return __readmsr(a3);
LABEL_7:
    if ( *(_BYTE *)(a1 + 185) != 0 )
      a3 += 4096;
    return __readmsr(a3);
  }
  if ( a2 != 0 )
    return MvmpGetVpRegisterFromHostWithGhcb(a2, a3);
  else
    return MvmpGetVpRegisterFromHostDirect(a3);
}

// ==================== 0x14001093c: MvmpGetVpRegisterFromHostWithGhcb ====================
__int64 __fastcall MvmpGetVpRegisterFromHostWithGhcb(__int64 a1, unsigned int a2)
{
  *(_QWORD *)(a1 + 1008) = 0;
  *(_QWORD *)(a1 + 1016) = 0;
  *(_QWORD *)(a1 + 1016) |= 0x4000000000000uLL;
  *(_QWORD *)(a1 + 912) = 124;
  *(_QWORD *)(a1 + 1016) |= 0x8000000000000uLL;
  *(_QWORD *)(a1 + 920) = 0;
  *(_QWORD *)(a1 + 1016) |= 0x10000000000000uLL;
  *(_QWORD *)(a1 + 928) = 0;
  *(_QWORD *)(a1 + 1016) |= 0x200000000uLL;
  *(_QWORD *)(a1 + 776) = a2;
  *(_DWORD *)(a1 + 4092) = 0;
  *(_WORD *)(a1 + 4090) = 1;
  MvmpVmgexit();
  return *(unsigned int *)(a1 + 504) | (*(_QWORD *)(a1 + 784) << 32);
}

// ==================== 0x1400109d0: MvmpInitializeHypervisorConnection ====================
char MvmpInitializeHypervisorConnection()
{
  __int64 v0; // rdi
  int v21; // edx
  unsigned __int64 v22; // rax
  __int64 VpRegister; // rax
  __int64 v24; // rax

  v0 = 0;
  HviGetEnlightenmentInformation();
  _RAX = 1073741952;
  __asm { cpuid }
  if ( (_DWORD)_RBX == 1919117645 && (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1398153332 )
  {
    _RAX = 1073741953;
    __asm { cpuid }
    if ( (_DWORD)_RAX == 824398678 )
    {
      _RAX = 1073741827;
      __asm { cpuid }
      if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) != 0 )
      {
        if ( byte_140022A90 == 0 )
        {
          dword_140022A50 = 3;
          return 0;
        }
        byte_140022A3A = 1;
        _RAX = 1073741836;
        __asm { cpuid }
        v21 = _RBX & 0xF;
        if ( (unsigned int)(v21 - 2) <= 1 )
        {
          if ( dword_140022A58 != 2 )
            dword_140022A58 = 1;
          if ( (_RBX & 0x20) != 0 )
            qword_140022A30 = 1LL << (((unsigned int)_RBX >> 6) & 0x3F);
          else
            qword_140022A30 = 0;
          if ( v21 == 2 )
          {
            byte_140022A3C = 1;
            v0 = MvmpEstablishGhcbPage((__int64)&CrashMiniVmbusContext);
          }
        }
      }
      if ( dword_140022A58 != 2 )
      {
        v22 = __readmsr(0x40000001u);
        if ( CrashParameters != 0 && (v22 & 1) == 0 )
        {
          dword_140022A50 = 5;
          return 0;
        }
        qword_140022998 = qword_140022A68;
        qword_140022990 = CrashParameters;
      }
      HviGetHypervisorFeatures();
      if ( dword_140022A58 != 0 )
        byte_140022A38 = 1;
      VpRegister = MvmpGetVpRegister((__int64)&CrashMiniVmbusContext, v0, 0x40000000u, 0);
      if ( byte_140022A39 == 0 && VpRegister == 0 )
        MvmpSetVpRegister((unsigned int)&CrashMiniVmbusContext, v0, 0x40000000, 16842753, 0);
      if ( dword_140022A58 == 2 && qword_140022AC8 != 0 )
      {
        CrashMiniVmbusContext = qword_140022AC8;
        v24 = qword_140022AD0;
      }
      else
      {
        CrashMiniVmbusContext = qword_140022A70;
        v24 = qword_140022A80;
      }
      qword_1400229A8 = qword_140022A78;
      qword_1400229B0 = qword_140022A88;
      qword_140022988 = v24;
      if ( v0 != 0 )
        MvmpReleaseGhcbPage(&CrashMiniVmbusContext, v0);
      return 1;
    }
  }
  dword_140022A50 = 2;
  return 0;
}

// ==================== 0x140010c74: MvmpIssueGhcbHypercall ====================
__int64 __fastcall MvmpIssueGhcbHypercall(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v7; // [rsp+48h] [rbp+20h]

  if ( (a2 & 0x10000) != 0 )
  {
    v4 = MvmpVmgexitWithGhcb(((a3 & 0xFFFFFFFFFFLL | ((unsigned __int64)(unsigned int)a2 << 40)) << 12) | 0xF01);
    v7 = 0;
    if ( (v4 & 0xFFF) == 0xF02 )
      v5 = v4 >> 16;
    else
      LOWORD(v5) = 5;
    LOWORD(v7) = v5;
    return v7;
  }
  else
  {
    *(_QWORD *)(a1 + 1008) = 0;
    *(_QWORD *)(a1 + 1016) = 0;
    *(_QWORD *)(a1 + 1016) |= 0x4000000000000uLL;
    *(_QWORD *)(a1 + 912) = 129;
    *(_QWORD *)(a1 + 1016) |= 0x8000000000000uLL;
    *(_QWORD *)(a1 + 920) = 0;
    *(_QWORD *)(a1 + 1016) |= 0x10000000000000uLL;
    *(_QWORD *)(a1 + 928) = 0;
    *(_QWORD *)(a1 + 1016) |= 0x200000000uLL;
    *(_QWORD *)(a1 + 776) = a2;
    *(_QWORD *)(a1 + 1016) |= 0x400000000uLL;
    *(_QWORD *)(a1 + 784) = a3;
    *(_QWORD *)(a1 + 1016) |= 0x10000000000uLL;
    *(_QWORD *)(a1 + 832) = 0;
    *(_QWORD *)(a1 + 1008) |= 0x8000000000000000uLL;
    *(_QWORD *)(a1 + 504) = 0;
    *(_QWORD *)(a1 + 1008) |= 0x2000000uLL;
    *(_BYTE *)(a1 + 203) = 0;
    *(_DWORD *)(a1 + 4092) = 0;
    *(_WORD *)(a1 + 4090) = 1;
    MvmpVmgexit();
    return *(_QWORD *)(a1 + 504);
  }
}

// ==================== 0x140010d9c: MvmpIssueHypercall ====================
__int64 __fastcall MvmpIssueHypercall(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4, char a5, __int64 a6)
{
  __int64 result; // rax
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD); // rax
  __int64 v9; // [rsp+30h] [rbp+8h]

  v9 = a3 | (a5 != 0 ? 0x10000 : 0) | (*(_BYTE *)(a1 + 185) != 0 ? 0x80000000 : 0);
  if ( *(_DWORD *)(a1 + 216) == 2 )
  {
    if ( a2 != 0 )
      result = MvmpIssueGhcbHypercall(a2, v9, a6);
    else
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))MvmpIssueIsolatedHypercallDirect)(v9, a6, 0);
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 24);
    if ( v8 == nullptr )
      v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 16);
    result = v8(v9, a6, 0);
  }
  *(_WORD *)(a1 + 212) = result;
  return result;
}

// ==================== 0x140010e44: MvmpReceiveMessageSynchronous ====================
char __fastcall MvmpReceiveMessageSynchronous(__int64 a1, int a2, __int64 a3)
{
  unsigned __int64 v5; // rbx
  size_t v7; // rax

  v5 = *(_QWORD *)(a1 + 32) + ((unsigned __int64)*(unsigned int *)(a1 + 92) << 8);
  while ( *(_DWORD *)v5 == 0 )
    MvmStall();
  v7 = *(unsigned __int8 *)(v5 + 4);
  *(_DWORD *)a3 = v7;
  if ( (unsigned int)v7 > 0xF0 )
    __fastfail(0x3Au);
  RtlCopyDeviceMemory((char *)(a3 + 4), (char *)(v5 + 16), v7);
  return MvmpCompleteMessage(a1, a2);
}

// ==================== 0x140010ec4: MvmpReleaseGhcbPage ====================
void __fastcall MvmpReleaseGhcbPage(__int64 a1, void *a2)
{
  if ( a2 != nullptr )
    MvmUnmapPage(a2, *(_QWORD *)(a1 + 64));
}

// ==================== 0x140010ee8: MvmpReleaseMessagePage ====================
__int64 __fastcall MvmpReleaseMessagePage(__int64 a1, int a2)
{
  void *v4; // rcx
  __int64 v5; // rdx
  __int64 result; // rax
  int v7; // esi

  v4 = *(void **)(a1 + 32);
  if ( v4 == *(void **)(a1 + 40) )
  {
    MvmpSetVpRegister(a1, a2, 1073741955, *(_QWORD *)(a1 + 200), 2);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 189) != 0 )
      v5 = *(_QWORD *)(a1 + 80);
    else
      v5 = 0;
    MvmUnmapPage(v4, v5);
  }
  *(_QWORD *)(a1 + 32) = 0;
  result = *(unsigned int *)(a1 + 92);
  if ( (_DWORD)result != 0 )
  {
    v7 = result + 1073741968;
    result = MvmpSetVpRegister(a1, 0, (int)result + 1073741968, *(_DWORD *)(a1 + 96) | 0x10000u, 1);
    *(_QWORD *)(a1 + 96) = 0;
    if ( *(_DWORD *)(a1 + 216) == 2 )
    {
      result = MvmpSetVpRegister(a1, a2, v7, (unsigned int)*(_QWORD *)(a1 + 192) | 0x10000, 0);
      *(_QWORD *)(a1 + 192) = 0;
    }
    *(_DWORD *)(a1 + 92) = 0;
  }
  return result;
}

// ==================== 0x140010fbc: MvmpSendMessageSynchronous ====================
char __fastcall MvmpSendMessageSynchronous(__int64 a1, __int64 a2, unsigned int *a3)
{
  _DWORD *v3; // rbx
  int v7; // eax
  __int64 v8; // r9
  __int16 v9; // ax

  v3 = *(_DWORD **)a1;
  memset(*(void **)a1, 0, 0x100u);
  v7 = *(_DWORD *)(a1 + 168) & 0xFFFFFF;
  v3[2] = 1;
  *v3 = v7;
  v3[3] = *a3;
  memmove(v3 + 4, a3 + 1, *a3);
  while ( 1 )
  {
    v9 = MvmpIssueHypercall(a1, a2, 0x5Cu, v8, 0, *(_QWORD *)(a1 + 8));
    switch ( v9 )
    {
      case 0:
        return 1;
      case 2:
        goto LABEL_6;
      case 18:
        if ( *(_DWORD *)(a1 + 216) == 1 )
        {
LABEL_6:
          *(_DWORD *)(a1 + 208) = 8;
          return 0;
        }
        break;
      case 19:
        break;
      default:
        goto LABEL_6;
    }
    MvmStall();
  }
}

// ==================== 0x140011088: MvmpSetVpRegister ====================
__int64 __fastcall MvmpSetVpRegister(__int64 a1, __int64 a2, unsigned int a3, unsigned __int64 a4, int a5)
{
  unsigned int v5; // r10d

  v5 = a3;
  if ( a5 == 1 )
    goto LABEL_7;
  if ( *(_DWORD *)(a1 + 216) != 2 )
  {
    if ( a5 == 0 )
    {
LABEL_9:
      __writemsr(v5, a4);
      return a4;
    }
LABEL_7:
    if ( *(_BYTE *)(a1 + 185) != 0 )
      v5 = a3 + 4096;
    goto LABEL_9;
  }
  if ( a2 != 0 )
    return MvmpSetVpRegisterInHostWithGhcb(a2, a3, a4);
  else
    return MvmpSetVpRegisterInHostDirect(a3, a4);
}

// ==================== 0x1400110f8: MvmpSetVpRegisterInHostWithGhcb ====================
__int64 __fastcall MvmpSetVpRegisterInHostWithGhcb(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  *(_QWORD *)(a1 + 1008) = 0;
  *(_QWORD *)(a1 + 1016) = 0;
  *(_QWORD *)(a1 + 1016) |= 0x4000000000000uLL;
  *(_QWORD *)(a1 + 912) = 124;
  *(_QWORD *)(a1 + 1016) |= 0x8000000000000uLL;
  *(_QWORD *)(a1 + 920) = 1;
  *(_QWORD *)(a1 + 1016) |= 0x10000000000000uLL;
  *(_QWORD *)(a1 + 928) = 0;
  *(_QWORD *)(a1 + 1016) |= 0x200000000uLL;
  *(_QWORD *)(a1 + 776) = a2;
  *(_QWORD *)(a1 + 1008) |= 0x8000000000000000uLL;
  *(_QWORD *)(a1 + 504) = (unsigned int)a3;
  *(_QWORD *)(a1 + 1016) |= 0x400000000uLL;
  *(_QWORD *)(a1 + 784) = HIDWORD(a3);
  *(_DWORD *)(a1 + 4092) = 0;
  *(_WORD *)(a1 + 4090) = 1;
  return MvmpVmgexit();
}

// ==================== 0x1400111a0: ChCleanupGpadls ====================
void __fastcall ChCleanupGpadls(_QWORD *a1)
{
  __int64 v1; // rbp
  _QWORD *v3; // rbx
  _QWORD *i; // rdi
  char v5; // bl
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1[27];
  memset(&Event, 0, sizeof(Event));
  ExAcquireFastMutex((PFAST_MUTEX)(v1 + 432));
  v3 = a1 + 92;
  for ( i = (_QWORD *)a1[92]; i != v3; i = (_QWORD *)*i )
    ChpTeardownGpadlContextLocked(i, 0, 0);
  if ( (_QWORD *)*v3 == v3 )
  {
    v5 = 0;
  }
  else
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v5 = 1;
    a1[94] = &Event;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v1 + 432));
  if ( v5 != 0 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
}

// ==================== 0x140011280: ChCreateGpadl ====================
__int64 __fastcall ChCreateGpadl(__int64 a1, int a2, __int64 a3, __int64 a4, int a5)
{
  PMDL PagesForMdl; // rax
  PMDL v10; // rbx
  int GpadlFromNtmdl; // edi

  if ( (a5 & 0xFFFFFFFE) != 0 )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 728) == 3 || *(_BYTE *)(a1 + 733) != 0 )
    return 3221226166LL;
  PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, (unsigned int)(a2 << 12), MmCached, 4u);
  v10 = PagesForMdl;
  if ( PagesForMdl == nullptr )
    return 3221225626LL;
  GpadlFromNtmdl = ChpCreateGpadlFromNtmdl(a1, PagesForMdl, 0, 0, a3, a4, 8 * (a5 & 1u) + 5);
  if ( GpadlFromNtmdl < 0 )
  {
    if ( (v10->MdlFlags & 1) != 0 )
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    MmFreePagesFromMdl(v10);
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)GpadlFromNtmdl;
}

// ==================== 0x1400113a0: ChCreateGpadlFromNtmdl ====================
__int64 __fastcall ChCreateGpadlFromNtmdl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  return ChpCreateGpadlFromNtmdl(a1, a2, a3, a4, BusChGpadlCreated, a6, 0);
}

// ==================== 0x1400113d0: ChGetSystemAddressForGpadl ====================
void __fastcall ChGetSystemAddressForGpadl(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v7; // rcx
  PVOID v8; // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = *(_QWORD *)(a1 + 216);
  v9 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(v4 + 432));
  if ( (int)ChpLookupGpadlByHandleLocked(v4, a1, a2, &v9) >= 0 )
  {
    v7 = *(_QWORD *)(v9 + 24);
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
      v8 = *(PVOID *)(v7 + 24);
    else
      v8 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
    *a3 = v8;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_b6a39fc91d5134ac008b0ddc8df7c69f_Traceguids, a2);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v4 + 432));
}

// ==================== 0x1400114d0: ChGpadlCreated ====================
void __fastcall ChGpadlCreated(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  struct _FAST_MUTEX *v4; // rbp
  int v9; // eax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0;
  v4 = (struct _FAST_MUTEX *)(a1 + 432);
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  if ( (int)ChpLookupGpadlByHandleLocked(a1, a2, a3, &v10) < 0 || (v9 = *(_DWORD *)(v10 + 16)) != 0 && v9 != 3 )
    __fastfail(0x3Au);
  ChpGpadlCreatedLocked(a1, v10, a4);
  ExReleaseFastMutex(v4);
}

// ==================== 0x140011570: ChTeardownGpadl ====================
__int64 __fastcall ChTeardownGpadl(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  struct _FAST_MUTEX *v9; // rbp
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 216);
  v14 = 0;
  v9 = (struct _FAST_MUTEX *)(v4 + 432);
  ExAcquireFastMutex((PFAST_MUTEX)(v4 + 432));
  v10 = ChpLookupGpadlByHandleLocked(v4, a1, a2, &v14);
  if ( v10 >= 0 )
  {
    v11 = v14;
    v10 = ChpTeardownGpadlContextLocked(v14, a3, a4);
    if ( v10 == -1073741631
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_Ld(WPP_GLOBAL_Control->AttachedDevice, &WPP_GLOBAL_Control, v12, *(unsigned int *)(v11 + 16), a2);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_b6a39fc91d5134ac008b0ddc8df7c69f_Traceguids, a2);
  }
  ExReleaseFastMutex(v9);
  return (unsigned int)v10;
}

// ==================== 0x14001168c: ChpCreateGpaRanges ====================
__int64 __fastcall ChpCreateGpaRanges(__int64 a1, unsigned int a2, int a3, __int64 *a4, unsigned int *a5, _DWORD *a6)
{
  int v9; // r14d
  unsigned int v11; // eax
  int v12; // r15d
  unsigned int v13; // edi
  __int64 Pool2; // rax
  int v15; // ecx
  int v16; // r9d
  __int64 v17; // rbp
  unsigned int *v18; // rax
  int v19; // [rsp+78h] [rbp+10h] BYREF

  v9 = a1;
  if ( a2 != 0 && a3 == 0 )
    return 3221225712LL;
  v19 = 0;
  v11 = PkCalculateGpaRangesSize(a1, &v19, a2);
  v12 = v19;
  v13 = v11;
  if ( v19 == 0 )
    return 3221225715LL;
  if ( v11 > 0xFFFF )
    return 2147483653LL;
  Pool2 = ExAllocatePool2(64, v11, 1937072726);
  v17 = Pool2;
  if ( Pool2 == 0 )
    return 3221225626LL;
  PkCreateGpaRangesEx(v15, v9, Pool2, v16, a2, a3);
  *a6 = v12;
  v18 = a5;
  *a4 = v17;
  *v18 = v13;
  return 0;
}

// ==================== 0x140011770: ChpCreateGpadlFromNtmdl ====================
__int64 __fastcall ChpCreateGpadlFromNtmdl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rsi
  int MdlHostVisible; // ebx
  __int64 Pool2; // rax
  volatile signed __int64 v14; // rdi
  __int64 *v15; // rbx
  unsigned int v16; // edx
  char v17; // al
  int v18; // r8d
  PVOID v19; // rax
  PDEVICE_OBJECT v20; // rcx
  __int64 v21; // rdx
  struct _MDL *Mdl; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  PDEVICE_OBJECT v25; // rcx
  __int64 v26; // rdx
  __int64 SendMessageSized; // rax
  volatile signed __int64 *v28; // rax
  __int64 v29; // rax
  int v31; // [rsp+70h] [rbp+8h] BYREF

  v7 = *(_QWORD *)(a1 + 216);
  ExAcquireFastMutex((PFAST_MUTEX)(v7 + 432));
  if ( *(_BYTE *)(a1 + 248) != 0 )
  {
    MdlHostVisible = -1073741637;
    goto LABEL_64;
  }
  Pool2 = ExAllocatePool2(64, 120, 1937072726);
  v14 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_QWORD *)(Pool2 + 8) = Pool2;
    v15 = (__int64 *)(Pool2 + 24);
    *(_QWORD *)Pool2 = Pool2;
    v16 = *(_DWORD *)(Pool2 + 68) & 0xFFFFFFF8;
    *(_DWORD *)(Pool2 + 68) = v16;
    v17 = a7;
    v18 = a7 & 1;
    if ( (a7 & 1) != 0 )
    {
      *v15 = a2;
      v16 |= v18 | v17 & 6;
      *(_DWORD *)(v14 + 68) = v16;
    }
    if ( *(_BYTE *)(v7 + 322) == 0 )
      goto LABEL_38;
    if ( (v17 & 8) != 0 )
    {
      if ( *(_BYTE *)(a1 + 30) != 0 )
        goto LABEL_38;
    }
    else if ( *(_BYTE *)(a1 + 31) != 0 )
    {
      goto LABEL_38;
    }
    if ( (v16 & 1) == 0 )
    {
      if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
        v19 = *(PVOID *)(a2 + 24);
      else
        v19 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
      if ( v19 == nullptr )
      {
        MdlHostVisible = -1073741670;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_63;
        }
        v21 = 12;
        goto LABEL_25;
      }
      Mdl = IoAllocateMdl(v19, *(_DWORD *)(a2 + 40), 0, 0, nullptr);
      v15 = (__int64 *)(v14 + 24);
      *(_QWORD *)(v14 + 24) = Mdl;
      if ( Mdl == nullptr )
      {
        MdlHostVisible = -1073741670;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_63;
        }
        v21 = 13;
        goto LABEL_25;
      }
      *(_BYTE *)(v14 + 72) = 1;
      MmBuildMdlForNonPagedPool(Mdl);
    }
    v23 = *v15;
    *(_BYTE *)(v14 + 74) = 0;
    MdlHostVisible = XPartVisMakeMdlHostVisible(v23, 1);
    if ( MdlHostVisible < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_63;
      }
      v21 = 14;
LABEL_25:
      WPP_SF_(v20->AttachedDevice, v21, &WPP_b6a39fc91d5134ac008b0ddc8df7c69f_Traceguids);
      goto LABEL_63;
    }
    *(_BYTE *)(v14 + 73) = 1;
LABEL_38:
    MdlHostVisible = ChpCreateGpaRanges(
                       a2,
                       a3,
                       a4,
                       (__int64 *)(v14 + 40),
                       (unsigned int *)(v14 + 48),
                       (_DWORD *)(v14 + 32));
    if ( MdlHostVisible < 0 )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40000) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_63;
      }
      v26 = 15;
      goto LABEL_62;
    }
    SendMessageSized = ChAllocateSendMessageSized(v7, 16, 11);
    *(_QWORD *)(v14 + 112) = SendMessageSized;
    if ( SendMessageSized == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF__guid_iD(
          WPP_GLOBAL_Control->AttachedDevice,
          16,
          &WPP_b6a39fc91d5134ac008b0ddc8df7c69f_Traceguids,
          v7 + 128,
          *(_QWORD *)(v7 + 120),
          *(_DWORD *)(a1 + 24));
      }
      MdlHostVisible = -1073741670;
      goto LABEL_63;
    }
    v31 = 0;
    MdlHostVisible = DvAllocateHandleEntry(v7 + 720, v14, &v31);
    if ( MdlHostVisible < 0 )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40000) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_63;
      }
      v26 = 17;
      goto LABEL_62;
    }
    *(_DWORD *)(v14 + 64) = v31;
    *(_QWORD *)(v14 + 56) = a1;
    ChReferenceChannelInternal(a1, 22, 176);
    v28 = *(volatile signed __int64 **)(a1 + 744);
    if ( *v28 != a1 + 736 )
      __fastfail(3u);
    *(_QWORD *)v14 = a1 + 736;
    *(_QWORD *)(v14 + 8) = v28;
    *v28 = v14;
    *(_QWORD *)(a1 + 744) = v14;
    MdlHostVisible = ChpSendEstablishGpadlPacket(v14);
    if ( MdlHostVisible >= 0 )
    {
      v29 = a5;
      *(_DWORD *)(v14 + 16) = 0;
      *(_QWORD *)(v14 + 80) = v29;
      MdlHostVisible = 0;
      *(_QWORD *)(v14 + 88) = a6;
      goto LABEL_64;
    }
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v26 = 18;
LABEL_62:
      WPP_SF__guid_iDd(
        v25->AttachedDevice,
        v26,
        v24,
        v7 + 128,
        *(_QWORD *)(v7 + 120),
        *(_DWORD *)(a1 + 24),
        MdlHostVisible);
    }
LABEL_63:
    ChpMakeGpadlHostInvisible(v14);
    *(_QWORD *)(v14 + 24) = 0;
    *(_DWORD *)(v14 + 68) &= 0xFFFFFFF8;
    ChpDestroyGpadlLocked(v7, v14);
    goto LABEL_64;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF__guid_iD(
      WPP_GLOBAL_Control->AttachedDevice,
      11,
      &WPP_b6a39fc91d5134ac008b0ddc8df7c69f_Traceguids,
      v7 + 128,
      *(_QWORD *)(v7 + 120),
      *(_DWORD *)(a1 + 24));
  }
  MdlHostVisible = -1073741670;
LABEL_64:
  ExReleaseFastMutex((PFAST_MUTEX)(v7 + 432));
  return (unsigned int)MdlHostVisible;
}

// ==================== 0x140011c28: ChpDestroyGpadlLocked ====================
void __fastcall ChpDestroyGpadlLocked(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  void *v5; // rcx

  if ( *(_QWORD *)(a2 + 56) != 0 )
    ChpRemoveGpadlLocked();
  v3 = *(_DWORD *)(a2 + 68);
  if ( (v3 & 1) != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( (v3 & 4) != 0 )
    {
      if ( (*(_BYTE *)(v4 + 10) & 1) != 0 )
        MmUnmapLockedPages(*(PVOID *)(v4 + 24), *(PMDL *)(a2 + 24));
      MmFreePagesFromMdl((PMDL)v4);
      ExFreePoolWithTag((PVOID)v4, 0);
    }
    else
    {
      if ( (v3 & 2) != 0 )
        MmUnlockPages(*(PMDL *)(a2 + 24));
      IoFreeMdl((PMDL)v4);
    }
  }
  v5 = *(void **)(a2 + 40);
  if ( v5 != nullptr )
    ExFreePoolWithTag(v5, 0x73756256u);
  if ( *(_QWORD *)(a2 + 112) != 0 )
    ChFreeSendMessage();
  ExFreePoolWithTag((PVOID)a2, 0x73756256u);
}

// ==================== 0x140011cfc: ChpGpadlCreatedLocked ====================
void __fastcall ChpGpadlCreatedLocked(__int64 a1, __int64 a2, int a3)
{
  void (__fastcall *v4)(_QWORD, _QWORD, __int64); // r15
  __int64 v7; // rbx
  struct _FAST_MUTEX *v8; // rdi

  v4 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(a2 + 80);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a2 + 16) != 0 ? 4 : 1;
  if ( v4 != nullptr )
  {
    v7 = *(_QWORD *)(a2 + 88);
    v8 = (struct _FAST_MUTEX *)(a1 + 432);
    *(_QWORD *)(a2 + 80) = 0;
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
    v4((unsigned int)a3, *(unsigned int *)(a2 + 64), v7);
    ExAcquireFastMutex(v8);
  }
  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    *(_DWORD *)(a2 + 16) = 2;
    if ( a3 < 0 )
    {
      ChpMakeGpadlHostInvisible(a2);
      ChpDestroyGpadlLocked(a1, a2);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 16) = 5;
    if ( a3 < 0 )
      ChpNotifyAndDestroyGpadlLocked(a1, a2);
    else
      ChpSendTeardownGpadlPacket(a2);
  }
}

// ==================== 0x140011de0: ChpLookupGpadlByHandleLocked ====================
__int64 __fastcall ChpLookupGpadlByHandleLocked(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 v6; // rcx
  __int64 result; // rax

  v6 = DvLookupHandleEntry(a1 + 720, a3);
  result = 0;
  if ( v6 == 0 || a2 != 0 && *(_QWORD *)(v6 + 56) != a2 )
    return 3221225480LL;
  *a4 = v6;
  return result;
}

// ==================== 0x140011e30: ChpMakeGpadlHostInvisible ====================
void __fastcall ChpMakeGpadlHostInvisible(_BYTE *a1)
{
  PMDL *v1; // rbx
  PMDL v3; // rcx
  struct _MDL *v4; // rcx

  v1 = (PMDL *)(a1 + 24);
  if ( a1[73] != 0 )
  {
    v3 = *v1;
    if ( ((*v1)->MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(v3->MappedSystemVa, *v1);
      v3 = *v1;
    }
    if ( (int)XPartVisMakeMdlHostVisible(v3, 3 - (unsigned int)(a1[74] != 0)) < 0 )
      __fastfail(0x3Au);
    a1[73] = 0;
  }
  if ( a1[72] != 0 )
  {
    v4 = *v1;
    *v1 = nullptr;
    IoFreeMdl(v4);
    a1[72] = 0;
  }
}

// ==================== 0x140011eb4: ChpNotifyAndDestroyGpadlLocked ====================
void __fastcall ChpNotifyAndDestroyGpadlLocked(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64); // rbp
  __int64 v5; // r14

  ChpMakeGpadlHostInvisible((_BYTE *)a2);
  v4 = *(void (__fastcall **)(__int64))(a2 + 96);
  *(_DWORD *)(a2 + 16) = 6;
  if ( v4 != nullptr )
  {
    *(_QWORD *)(a2 + 96) = 0;
    v5 = *(_QWORD *)(a2 + 104);
    if ( (*(_DWORD *)(a2 + 68) & 2) != 0 )
    {
      MmUnlockPages(*(PMDL *)(a2 + 24));
      *(_DWORD *)(a2 + 68) &= ~2u;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
    v4(v5);
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  }
  ChpDestroyGpadlLocked(a1, a2);
}

// ==================== 0x140011f70: ChpRemoveGpadlLocked ====================
char __fastcall ChpRemoveGpadlLocked(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rdx
  struct _KEVENT *v9; // rcx

  v2 = a2[7];
  v4 = *a2;
  if ( *(__int64 **)(v4 + 8) != a2 || (__int64 *)*(v6 = (_QWORD *)a2[1]) != a2 )
    __fastfail(3u);
  *v6 = v4;
  *(_QWORD *)(v4 + 8) = v6;
  a2[1] = (__int64)a2;
  *a2 = (__int64)a2;
  LOBYTE(v7) = ChDereferenceChannelInternal(v2, 23, 215);
  v8 = *((unsigned int *)a2 + 16);
  if ( (_DWORD)v8 != 0 )
  {
    LOBYTE(v7) = DvFreeHandleEntry(a1 + 720, v8);
    *((_DWORD *)a2 + 16) = 0;
  }
  v9 = *(struct _KEVENT **)(v2 + 752);
  if ( v9 != nullptr )
  {
    v7 = (_QWORD *)(v2 + 736);
    if ( (_QWORD *)*v7 == v7 )
    {
      LOBYTE(v7) = KeSetEvent(v9, 0, 0);
      *(_QWORD *)(v2 + 752) = 0;
    }
  }
  return (char)v7;
}

// ==================== 0x140012028: ChpSendEstablishGpadlPacket ====================
__int64 __fastcall ChpSendEstablishGpadlPacket(__int64 a1)
{
  unsigned int v2; // r14d
  unsigned int v3; // ecx
  unsigned int v4; // r12d
  __int64 v5; // r13
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // r15
  void *v9; // rsi
  unsigned int v10; // ebx
  __int64 i; // rbx
  __int64 SendMessage; // rax
  PVOID *v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // r15
  unsigned int v16; // eax
  _DWORD *v17; // rbx
  unsigned int v20; // [rsp+78h] [rbp+10h]
  char *Src; // [rsp+80h] [rbp+18h]
  __int64 Pool2; // [rsp+88h] [rbp+20h]

  v2 = 216;
  Src = *(char **)(a1 + 40);
  v3 = *(_DWORD *)(a1 + 48);
  v4 = 224;
  v5 = *(_QWORD *)(a1 + 56);
  v20 = v3;
  if ( v3 <= 0xD8 )
    v2 = v3;
  v6 = (v3 - v2 + 223) / 0xE0;
  v7 = (unsigned int)(v6 + 1);
  v8 = v7;
  Pool2 = ExAllocatePool2(64, 8 * v7, 1937072726);
  v9 = (void *)Pool2;
  if ( Pool2 != 0 )
  {
    for ( i = 0; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
    {
      SendMessage = XPartAllocateSendMessage(*(_QWORD *)(v5 + 216), 240, 0, 0);
      *(_QWORD *)(Pool2 + 8 * i) = SendMessage;
      if ( SendMessage == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 23, &WPP_b6a39fc91d5134ac008b0ddc8df7c69f_Traceguids);
        }
        v10 = 0xC000009A;
        if ( (_DWORD)v7 != 0 )
        {
          v13 = (PVOID *)Pool2;
          do
          {
            if ( *v13 != nullptr )
              ExFreePoolWithTag(*v13, 0x73756256u);
            ++v13;
            --v8;
          }
          while ( v8 != 0 );
        }
        goto LABEL_30;
      }
    }
    v14 = *(_QWORD *)(*(_QWORD *)Pool2 + 48LL);
    *(_DWORD *)v14 = 8;
    *(_DWORD *)(v14 + 8) = *(_DWORD *)(v5 + 24);
    *(_DWORD *)(v14 + 12) = *(_DWORD *)(a1 + 64);
    *(_WORD *)(v14 + 18) = *(_WORD *)(a1 + 32);
    *(_WORD *)(v14 + 16) = v20;
    memmove((void *)(v14 + 20), Src, v2);
    ChSendMessage(*(_QWORD *)(v5 + 216), v14);
    if ( (unsigned int)v7 > 1 )
    {
      v15 = Pool2 + 8;
      do
      {
        v16 = v20 - v2;
        if ( v4 <= v20 - v2 )
          v16 = v4;
        v4 = v16;
        v17 = *(_DWORD **)(*(_QWORD *)v15 + 48LL);
        *v17 = 9;
        v17[3] = *(_DWORD *)(a1 + 64);
        memmove(v17 + 4, &Src[v2], v16);
        ChSendMessage(*(_QWORD *)(v5 + 216), v17);
        v2 += v4;
        v15 += 8;
        --v6;
      }
      while ( v6 != 0 );
      v9 = (void *)Pool2;
    }
    v10 = 0;
LABEL_30:
    ExFreePoolWithTag(v9, 0x73756256u);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 22, &WPP_b6a39fc91d5134ac008b0ddc8df7c69f_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  return v10;
}

// ==================== 0x140012288: ChpSendTeardownGpadlPacket ====================
__int64 __fastcall ChpSendTeardownGpadlPacket(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0;
  *(_DWORD *)(v2 + 8) = *(_DWORD *)(v1 + 24);
  *(_DWORD *)(v2 + 12) = *(_DWORD *)(a1 + 64);
  return ChSendMessage(*(_QWORD *)(v1 + 216), v2);
}

// ==================== 0x1400122c0: ChpTeardownGpadlContextLocked ====================
__int64 __fastcall ChpTeardownGpadlContextLocked(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_DL(WPP_GLOBAL_Control->AttachedDevice, a2, a3, *(unsigned int *)(a1 + 64), *(_DWORD *)(a1 + 16));
  }
  v6 = *(_DWORD *)(a1 + 16);
  if ( v6 == 0 )
  {
    *(_DWORD *)(a1 + 16) = 3;
    goto LABEL_16;
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    *(_DWORD *)(a1 + 16) = 4;
LABEL_16:
    *(_QWORD *)(a1 + 104) = a3;
    *(_QWORD *)(a1 + 96) = a2;
    return 259;
  }
  v8 = v7 - 1;
  if ( v8 == 0 )
  {
    *(_DWORD *)(a1 + 16) = 5;
    *(_QWORD *)(a1 + 96) = a2;
    *(_QWORD *)(a1 + 104) = a3;
    ChpSendTeardownGpadlPacket(a1);
    return 259;
  }
  v9 = v8 - 1;
  if ( v9 != 0 && (v10 = v9 - 1) != 0 && (unsigned int)(v10 - 1) >= 2 )
    return 3221225701LL;
  else
    return 3221225665LL;
}

// ==================== 0x14001250c: ChDereferenceChannelInternal ====================
int __fastcall ChDereferenceChannelInternal(__int64 a1, int a2, __int16 a3)
{
  __int64 v3; // rax
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  unsigned __int64 *v7; // rdx
  signed __int64 v8; // rcx

  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1280), 1u) & 0x1F;
  *(_BYTE *)(a1 + 8 * v3 + 1284) = 0;
  *(_WORD *)(a1 + 8 * v3 + 1286) = a3;
  *(_DWORD *)(a1 + 8 * v3 + 1288) = a2;
  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 240), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( v5 )
  {
    if ( v6 != 0 )
      __fastfail(0xEu);
    v7 = (unsigned __int64 *)(a1 + 224);
    _m_prefetchw(&ChLocalOfferRemoveWorkQueue);
    v6 = ChLocalOfferRemoveWorkQueue;
    do
    {
      *v7 = v6 & 0xFFFFFFFFFFFFFFFEuLL;
      v8 = v6;
      v6 = _InterlockedCompareExchange64(&ChLocalOfferRemoveWorkQueue, (signed __int64)v7, v6);
    }
    while ( v6 != v8 );
    if ( v6 == 0 )
      LODWORD(v6) = KeSetEvent(&ChLocalOfferRemoveThreadWake, 0, 0);
  }
  return v6;
}

// ==================== 0x1400125b4: ChDestroyChannelWorkItem ====================
__int64 ChDestroyChannelWorkItem()
{
  _QWORD *v0; // rdi
  __int64 result; // rax
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rbp
  __int64 v7; // rax

  v0 = nullptr;
  while ( 1 )
  {
    if ( v0 == nullptr )
    {
      result = DvRemoveWorkQueue(&ChLocalOfferRemoveWorkQueue);
      v0 = (_QWORD *)result;
      if ( result == 0 )
        break;
    }
    v2 = v0 - 28;
    v3 = *(v0 - 1);
    v0 = (_QWORD *)*v0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 160)) <= 1 )
      __fastfail(0xEu);
    ExAcquireFastMutex((PFAST_MUTEX)(v3 + 432));
    v4 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (_QWORD *)*(v5 = (_QWORD *)v2[1]) != v2 )
      __fastfail(3u);
    *v5 = v4;
    v6 = 0;
    *(_QWORD *)(v4 + 8) = v5;
    v2[1] = v2;
    *v2 = v2;
    if ( *((_BYTE *)v2 + 248) != 0 )
    {
      v2[80] = 0;
      v7 = v2[82];
      if ( v7 != 0 )
      {
        v2[82] = 0;
        *(_QWORD *)(v7 + 656) = 0;
      }
    }
    else
    {
      if ( *((_BYTE *)v2 + 733) == 0 )
      {
        v6 = v2[90];
        *(_DWORD *)(v6 + 8) = *((_DWORD *)v2 + 6);
        v2[90] = 0;
      }
      _InterlockedDecrement(&ChClientChannelCount);
    }
    ChpDestroyChannel(v2);
    ExReleaseFastMutex((PFAST_MUTEX)(v3 + 432));
    if ( v6 != 0 )
      ChSendMessage(v3, v6);
    XPartDeref(v3);
  }
  return result;
}

// ==================== 0x14001270c: ChDestroyPartition ====================
void __fastcall ChDestroyPartition(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  struct _IO_WORKITEM *v4; // rcx

  v2 = *(void **)(a1 + 720);
  if ( v2 != (void *)(a1 + 752) && v2 != nullptr )
    ExFreePoolWithTag(v2, *(_DWORD *)(a1 + 736));
  *(_QWORD *)(a1 + 720) = 0;
  v3 = *(void **)(a1 + 760);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, *(_DWORD *)(a1 + 736));
    *(_QWORD *)(a1 + 760) = 0;
  }
  v4 = *(struct _IO_WORKITEM **)(a1 + 528);
  if ( v4 != nullptr )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(a1 + 528) = 0;
  }
}

// ==================== 0x1400127a0: ChLocalOfferRemoveThreadEntry ====================
void __fastcall ChLocalOfferRemoveThreadEntry(PVOID StartContext)
{
  while ( ChLocalOfferRemoveThreadTerminate == 0 )
  {
    KeWaitForSingleObject(&ChLocalOfferRemoveThreadWake, Executive, 0, 0, nullptr);
    if ( ChLocalOfferRemoveThreadTerminate != 0 )
      break;
    ChDestroyChannelWorkItem();
  }
  PsTerminateSystemThread(0);
}

// ==================== 0x1400127f8: ChReferenceChannelInternal ====================
__int64 __fastcall ChReferenceChannelInternal(__int64 a1, int a2, __int16 a3)
{
  __int64 v3; // rax
  __int64 result; // rax

  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1280), 1u) & 0x1F;
  *(_BYTE *)(a1 + 8 * v3 + 1284) = 1;
  *(_WORD *)(a1 + 8 * v3 + 1286) = a3;
  *(_DWORD *)(a1 + 8 * v3 + 1288) = a2;
  result = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 240));
  if ( result <= 1 )
    __fastfail(0xEu);
  return result;
}

// ==================== 0x140012848: ChpAllocateChannelOffer ====================
__int64 __fastcall ChpAllocateChannelOffer(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int128 v6; // xmm0
  _OWORD *v7; // rbx
  __int64 v8; // rcx

  result = ExAllocatePool2(64, 1552, 1937072726);
  v5 = result;
  if ( result != 0 )
  {
    *(_OWORD *)(result + 16) = *a2;
    *(_OWORD *)(result + 32) = a2[1];
    *(_OWORD *)(result + 48) = a2[2];
    *(_OWORD *)(result + 64) = a2[3];
    *(_OWORD *)(result + 80) = a2[4];
    *(_OWORD *)(result + 96) = a2[5];
    *(_OWORD *)(result + 112) = a2[6];
    v6 = a2[7];
    v7 = a2 + 8;
    *(_OWORD *)(result + 128) = v6;
    *(_OWORD *)(result + 144) = *v7;
    *(_OWORD *)(result + 160) = v7[1];
    *(_OWORD *)(result + 176) = v7[2];
    *(_OWORD *)(result + 192) = v7[3];
    *(_QWORD *)(result + 208) = *((_QWORD *)v7 + 8);
    *(_QWORD *)(result + 240) = 1;
    *(_QWORD *)(result + 8) = result;
    *(_QWORD *)result = result;
    *(_QWORD *)(result + 744) = result + 736;
    *(_QWORD *)(result + 736) = result + 736;
    memset((void *)(result + 384), 0, 0x60u);
    KeInitializeDpc((PRKDPC)(v5 + 416), ChIsrDpc, (PVOID)(v5 + 384));
    *(_QWORD *)(v5 + 400) = 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 160)) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(v5 + 216) = a1;
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 760), 1u) & 0x1F;
    *(_DWORD *)(v5 + 16 * (v8 + 48)) = 1;
    *(_QWORD *)(v5 + 16 * v8 + 776) = MEMORY[0xFFFFF78000000008];
    return v5;
  }
  return result;
}

// ==================== 0x1400129bc: ChpDestroyChannel ====================
void __fastcall ChpDestroyChannel(_QWORD *P)
{
  if ( P[29] != 0 )
  {
    XPartDestroyInterrupt();
    P[29] = 0;
  }
  if ( P[90] != 0 )
  {
    ChFreeSendMessage();
    P[90] = 0;
  }
  if ( P[81] != 0 )
  {
    ChFreeSendMessage();
    P[81] = 0;
  }
  XPartDeref(P[27]);
  ExFreePoolWithTag(P, 0x73756256u);
}

// ==================== 0x140012a40: OfferLogEvent ====================
__int64 __fastcall OfferLogEvent(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 760), 1u) & 0x1F;
  *(_DWORD *)(a1 + 16 * (v2 + 48)) = a2;
  result = MEMORY[0xFFFFF78000000008];
  *(_QWORD *)(a1 + 16 * v2 + 776) = MEMORY[0xFFFFF78000000008];
  return result;
}

// ==================== 0x140012a7c: ChClientCloseChannel ====================
void __fastcall ChClientCloseChannel(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  struct _FAST_MUTEX *v4; // rdi
  __int64 v5; // rdx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids, a1);
  }
  v2 = *(_QWORD *)(a1 + 216);
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 760), 1u) & 0x1F;
  v4 = (struct _FAST_MUTEX *)(v2 + 432);
  *(_DWORD *)(a1 + 16 * (v3 + 48)) = 24;
  *(_QWORD *)(a1 + 16 * v3 + 776) = MEMORY[0xFFFFF78000000008];
  ExAcquireFastMutex(v4);
  if ( *(_DWORD *)(a1 + 728) == 2 )
  {
    v5 = *(_QWORD *)(a1 + 712);
    *(_QWORD *)(a1 + 712) = 0;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 24);
    ChSendMessage(*(_QWORD *)(a1 + 216), v5);
    ChpReleaseOpenChannelState(a1);
    *(_DWORD *)(a1 + 728) = 0;
  }
  ExReleaseFastMutex(v4);
}

// ==================== 0x140012b6c: ChClientOfferChannel ====================
__int64 __fastcall ChClientOfferChannel(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v2; // r13
  _DWORD *v4; // r14
  __int64 v6; // r12
  __int64 i; // rbx
  __int64 v8; // rcx
  int v9; // esi
  __int128 v10; // xmm0
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 PartitionOutOfMemoryMessage; // rax
  __int64 SendMessageSized; // rax
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  __int128 v20; // [rsp+40h] [rbp-10h]

  v2 = (struct _FAST_MUTEX *)(a1 + 432);
  v4 = nullptr;
  v19 = 0;
  v20 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  v6 = a1 + 600;
  for ( i = *(_QWORD *)(a1 + 600); ; i = *(_QWORD *)i )
  {
    if ( i == v6 )
      goto LABEL_23;
    v8 = *(_QWORD *)(i + 48) - *(_QWORD *)(a2 + 32);
    if ( v8 == 0 )
      v8 = *(_QWORD *)(i + 56) - *(_QWORD *)(a2 + 40);
    if ( v8 == 0
      && *(_WORD *)(i + 78) == *(_WORD *)(a2 + 62)
      && (*(_DWORD *)(a1 + 168) >= 0x20004u || *(_BYTE *)(i + 732) == 0) )
    {
      break;
    }
  }
  if ( i != 0 )
  {
    if ( *(_BYTE *)(i + 733) == 0 )
    {
      i = 0;
      v9 = -1073741298;
      goto LABEL_15;
    }
    BYTE6(v20) = 1;
    *(_QWORD *)&v19 = i + 384;
    DWORD2(v19) = *(_DWORD *)(a2 + 8);
    BYTE12(v19) = *(_BYTE *)a2;
    LODWORD(v20) = *(_DWORD *)(a2 + 4);
    BYTE8(v20) = *(_BYTE *)(a2 + 12);
    WORD5(v20) = *(_WORD *)(a2 + 192);
    v9 = XPartCreateInterrupt(*(_QWORD *)(i + 216), &v19, i + 232);
    if ( v9 >= 0 )
    {
      *(_OWORD *)(i + 16) = *(_OWORD *)a2;
      *(_OWORD *)(i + 32) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(i + 48) = *(_OWORD *)(a2 + 32);
      *(_OWORD *)(i + 64) = *(_OWORD *)(a2 + 48);
      *(_OWORD *)(i + 80) = *(_OWORD *)(a2 + 64);
      *(_OWORD *)(i + 96) = *(_OWORD *)(a2 + 80);
      *(_OWORD *)(i + 112) = *(_OWORD *)(a2 + 96);
      v10 = *(_OWORD *)(a2 + 112);
      v11 = a2 + 128;
      *(_OWORD *)(i + 128) = v10;
      *(_OWORD *)(i + 144) = *(_OWORD *)v11;
      *(_OWORD *)(i + 160) = *(_OWORD *)(v11 + 16);
      *(_OWORD *)(i + 176) = *(_OWORD *)(v11 + 32);
      *(_OWORD *)(i + 192) = *(_OWORD *)(v11 + 48);
      *(_QWORD *)(i + 208) = *(_QWORD *)(v11 + 64);
      ExReleaseFastMutex(v2);
      VmChannelArrival(v12, (wchar_t *)i, i + 32);
      *(_BYTE *)(i + 733) = 0;
      return (unsigned int)v9;
    }
    goto LABEL_27;
  }
LABEL_23:
  i = ChpAllocateChannelOffer(a1, (_OWORD *)a2);
  if ( i == 0 )
  {
    v9 = -1073741670;
    goto LABEL_15;
  }
  SendMessageSized = ChAllocateSendMessageSized(a1, 12, 13);
  *(_QWORD *)(i + 720) = SendMessageSized;
  if ( SendMessageSized == 0 )
  {
    v9 = -1073741670;
    goto LABEL_27;
  }
  BYTE6(v20) = 1;
  *(_QWORD *)&v19 = i + 384;
  DWORD2(v19) = *(_DWORD *)(a2 + 8);
  BYTE12(v19) = *(_BYTE *)a2;
  LODWORD(v20) = *(_DWORD *)(a2 + 4);
  BYTE8(v20) = *(_BYTE *)(a2 + 12);
  WORD5(v20) = *(_WORD *)(a2 + 192);
  v9 = XPartCreateInterrupt(*(_QWORD *)(i + 216), &v19, i + 232);
  if ( v9 < 0 )
  {
LABEL_27:
    if ( *(_QWORD *)(i + 720) != 0 )
    {
      v4 = *(_DWORD **)(i + 720);
      v4[2] = *(_DWORD *)(a2 + 8);
      *(_QWORD *)(i + 720) = 0;
LABEL_17:
      if ( i != 0 )
        ChpDestroyChannel((_QWORD *)i);
      if ( v4 != nullptr )
        ChSendMessage(a1, v4);
      ExReleaseFastMutex(v2);
      return (unsigned int)v9;
    }
LABEL_15:
    PartitionOutOfMemoryMessage = XPartGetPartitionOutOfMemoryMessage(a1);
    if ( PartitionOutOfMemoryMessage != 0 )
    {
      v4 = *(_DWORD **)(PartitionOutOfMemoryMessage + 48);
      *v4 = 13;
      v4[2] = *(_DWORD *)(a2 + 8);
    }
    goto LABEL_17;
  }
  *(_BYTE *)(i + 734) = 1;
  v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(i + 760), 1u) & 0x1F;
  *(_DWORD *)(i + 16 * (v16 + 48)) = 7;
  *(_QWORD *)(i + 16 * v16 + 776) = MEMORY[0xFFFFF78000000008];
  v17 = *(__int64 **)(a1 + 608);
  if ( *v17 != v6 )
    __fastfail(3u);
  *(_QWORD *)i = v6;
  *(_QWORD *)(i + 8) = v17;
  *v17 = i;
  *(_QWORD *)(a1 + 608) = i;
  _InterlockedIncrement(&ChClientChannelCount);
  ExReleaseFastMutex(v2);
  v9 = VmChannelArrival(v18, (wchar_t *)i, i + 32);
  if ( v9 < 0 )
    ChDereferenceChannelInternal(i, 18, 276);
  return (unsigned int)v9;
}

// ==================== 0x140012ed0: ChClientOpenChannel ====================
__int64 __fastcall ChClientOpenChannel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        _OWORD *a6,
        unsigned int a7,
        char a8)
{
  __int64 v12; // rsi
  int v13; // edi
  __int64 v14; // rcx
  int v15; // eax
  __int64 SendMessageSized; // rdi
  __int64 v17; // rax
  bool v18; // zf
  _OWORD *v19; // rax
  __int64 v20; // xmm1_8
  int v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids, a1 + 48);
  }
  v12 = *(_QWORD *)(a1 + 216);
  v13 = XPartProcessorIndexToVpIndex(v12, a7, &v22);
  if ( v13 >= 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(v12 + 432));
    v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 760), 1u) & 0x1F;
    *(_DWORD *)(a1 + 16 * (v14 + 48)) = 23;
    *(_QWORD *)(a1 + 16 * v14 + 776) = MEMORY[0xFFFFF78000000008];
    v15 = *(_DWORD *)(a1 + 728);
    if ( v15 == 3 )
    {
      v13 = -1073741130;
    }
    else if ( v15 != 0 )
    {
      v13 = -1073741436;
    }
    else
    {
      SendMessageSized = ChAllocateSendMessageSized(v12, 156, 5);
      if ( SendMessageSized != 0 && (v17 = ChAllocateSendMessageSized(v12, 12, 7)) != 0 )
      {
        v18 = a8 == 0;
        *(_QWORD *)(a1 + 712) = v17;
        *(_BYTE *)(a1 + 734) = v18;
        v19 = a6;
        *(_OWORD *)(a1 + 260) = *a6;
        *(_OWORD *)(a1 + 276) = v19[1];
        *(_OWORD *)(a1 + 292) = v19[2];
        *(_OWORD *)(a1 + 308) = v19[3];
        *(_OWORD *)(a1 + 324) = v19[4];
        *(_OWORD *)(a1 + 340) = v19[5];
        *(_OWORD *)(a1 + 356) = v19[6];
        v20 = *((_QWORD *)v19 + 14);
        LODWORD(v19) = a5;
        ++*(_DWORD *)(a1 + 480);
        *(_QWORD *)(a1 + 372) = v20;
        *(_DWORD *)(a1 + 256) = (_DWORD)v19;
        *(_DWORD *)(a1 + 252) = a4;
        *(_QWORD *)(a1 + 696) = a2;
        *(_QWORD *)(a1 + 704) = a3;
        if ( *(_DWORD *)(v12 + 168) >= 0x20004u )
          *(_DWORD *)(a1 + 672) = v22;
        *(_OWORD *)(SendMessageSized + 28) = *(_OWORD *)(a1 + 260);
        *(_OWORD *)(SendMessageSized + 44) = *(_OWORD *)(a1 + 276);
        *(_OWORD *)(SendMessageSized + 60) = *(_OWORD *)(a1 + 292);
        *(_OWORD *)(SendMessageSized + 76) = *(_OWORD *)(a1 + 308);
        *(_OWORD *)(SendMessageSized + 92) = *(_OWORD *)(a1 + 324);
        *(_OWORD *)(SendMessageSized + 108) = *(_OWORD *)(a1 + 340);
        *(_OWORD *)(SendMessageSized + 124) = *(_OWORD *)(a1 + 356);
        *(_QWORD *)(SendMessageSized + 140) = *(_QWORD *)(a1 + 372);
        *(_DWORD *)(SendMessageSized + 8) = *(_DWORD *)(a1 + 24);
        *(_DWORD *)(SendMessageSized + 16) = *(_DWORD *)(a1 + 252);
        *(_DWORD *)(SendMessageSized + 24) = *(_DWORD *)(a1 + 256);
        *(_DWORD *)(SendMessageSized + 12) = *(_DWORD *)(a1 + 480);
        if ( *(_DWORD *)(v12 + 168) >= 0x20004u )
          *(_DWORD *)(SendMessageSized + 20) = v22;
        ChSendMessage(*(_QWORD *)(a1 + 216), SendMessageSized);
        ChReferenceChannelInternal(a1, 19, 472);
        v13 = 0;
        *(_DWORD *)(a1 + 728) = 1;
      }
      else
      {
        v13 = -1073741670;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v12 + 432));
  }
  return (unsigned int)v13;
}

// ==================== 0x1400131a0: ChClientOpenResult ====================
void __fastcall ChClientOpenResult(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r14
  void (__fastcall *v7)(__int64, _QWORD); // rdi
  __int64 v8; // rbp
  __int64 v9; // rcx
  int v10; // eax

  v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 760), 1u) & 0x1F;
  *(_DWORD *)(a1 + 16 * (v5 + 48)) = 26;
  *(_QWORD *)(a1 + 16 * v5 + 776) = MEMORY[0xFFFFF78000000008];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids, a1, a3);
  }
  v6 = *(_QWORD *)(a1 + 216);
  v7 = nullptr;
  v8 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(v6 + 432));
  if ( *(_DWORD *)(a1 + 728) == 1 )
  {
    if ( a3 < 0 )
    {
      ChpReleaseOpenChannelState(a1);
      v10 = 0;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 232);
      if ( v9 != 0 )
        XPartEnableInterrupt(v9, *(unsigned int *)(a1 + 672), *(_QWORD *)(a1 + 64));
      v10 = 2;
    }
    *(_DWORD *)(a1 + 728) = v10;
    v7 = *(void (__fastcall **)(__int64, _QWORD))(a1 + 696);
    *(_QWORD *)(a1 + 696) = 0;
    v8 = *(_QWORD *)(a1 + 704);
    *(_QWORD *)(a1 + 704) = 0;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v6 + 432));
  if ( v7 != nullptr )
    v7(v8, (unsigned int)a3);
}

// ==================== 0x1400132f0: ChClientRescindChannel ====================
int __fastcall ChClientRescindChannel(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbp
  void (__fastcall *v4)(__int64, __int64); // rdi
  __int64 v5; // rsi
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx

  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 760), 1u) & 0x1F;
  *(_DWORD *)(a1 + 16 * (v2 + 48)) = 25;
  *(_QWORD *)(a1 + 16 * v2 + 776) = MEMORY[0xFFFFF78000000008];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 13, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids, a1);
  }
  v3 = *(_QWORD *)(a1 + 216);
  v4 = nullptr;
  v5 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(v3 + 432));
  v6 = *(_DWORD *)(a1 + 728);
  if ( v6 != 0 )
  {
    v7 = v6 - 1;
    if ( v7 != 0 )
    {
      if ( v7 != 1 )
        __fastfail(0x3Au);
    }
    else
    {
      v4 = *(void (__fastcall **)(__int64, __int64))(a1 + 696);
      *(_QWORD *)(a1 + 696) = 0;
      v5 = *(_QWORD *)(a1 + 704);
      *(_QWORD *)(a1 + 704) = 0;
    }
    ChpReleaseOpenChannelState(a1);
  }
  *(_DWORD *)(a1 + 728) = 3;
  *(_BYTE *)(a1 + 732) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(v3 + 432));
  if ( v4 != nullptr )
    v4(v5, 3221226166LL);
  VmChannelDeparture(v8, (wchar_t *)a1);
  return ChDereferenceChannelInternal(a1, 21, 697);
}

// ==================== 0x140013440: ChInitIOStarted ====================
__int64 __fastcall ChInitIOStarted(char a1)
{
  __int64 ParentPartition; // rax
  __int64 v3; // rbx
  int v4; // edi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids);
  }
  ParentPartition = XPartGetParentPartition();
  v3 = ParentPartition;
  if ( ParentPartition != 0 )
  {
    v4 = ChpConnectToParent(ParentPartition);
    if ( v4 >= 0 && a1 != 0 )
      KeWaitForSingleObject((PVOID)(v3 + 56), Executive, 0, 0, nullptr);
    XPartDeref(v3);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v4;
}

// ==================== 0x1400134ec: ChTlAcquireParentPartitionHandle ====================
__int64 ChTlAcquireParentPartitionHandle()
{
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids);
  }
  result = XPartGetParentPartition();
  if ( result == 0 )
    return 0;
  if ( *(_BYTE *)(result + 824) == 0 || *(_DWORD *)(result + 168) < 0x40000u )
  {
    XPartDeref(result);
    return 0;
  }
  return result;
}

// ==================== 0x14001355c: ChTlReleaseParentPartitionHandle ====================
__int64 __fastcall ChTlReleaseParentPartitionHandle(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 17, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids);
  }
  return XPartDeref(a1);
}

// ==================== 0x1400135b4: ChpReleaseOpenChannelState ====================
int __fastcall ChpReleaseOpenChannelState(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 712) != 0 )
  {
    ChFreeSendMessage();
    *(_QWORD *)(a1 + 712) = 0;
  }
  *(_DWORD *)(a1 + 252) = 0;
  return ChDereferenceChannelInternal(a1, 20, 583);
}

// ==================== 0x140013600: ChAllocateSendMessageSized ====================
__int64 __fastcall ChAllocateSendMessageSized(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = XPartAllocateSendMessage(a1, a2, 0, 0);
  if ( result != 0 )
  {
    result = *(_QWORD *)(result + 48);
    *(_DWORD *)result = a3;
  }
  return result;
}

// ==================== 0x14001362c: ChFreeSendMessage ====================
void __fastcall ChFreeSendMessage(__int64 a1)
{
  ExFreePoolWithTag((PVOID)(a1 - 56), 0x73756256u);
}

// ==================== 0x140013654: ChReceiveChannelMessage ====================
__int64 __fastcall ChReceiveChannelMessage(__int64 a1, int *a2, unsigned int a3, int a4)
{
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx

  if ( ChMessageProcessingHook != nullptr && (unsigned __int8)ChMessageProcessingHook() != 0 )
    return 0;
  if ( a3 < 8 )
    return 3221225507LL;
  v8 = *a2;
  if ( *a2 > 12 )
  {
    v13 = v8 - 15;
    if ( v13 != 0 )
    {
      v14 = v13 - 2;
      if ( v14 == 0 )
      {
        ChmUnloadComplete(a1);
        return 0;
      }
      v15 = v14 - 6;
      if ( v15 != 0 )
      {
        if ( v15 == 1 && a3 >= 0x10 )
        {
          ChmModifyChannelResponse(a1, a2);
          return 0;
        }
      }
      else if ( a3 >= 0x2C )
      {
        ChmTlConnectRequestResult(a1, a2);
        return 0;
      }
    }
    else if ( a3 >= 0x10 )
    {
      ChmVersionResponse(a1, a2, a3);
      return 0;
    }
    return 3221225485LL;
  }
  if ( v8 == 12 )
  {
    if ( a3 >= 0xC )
    {
      ChmGpadlTorndown(a1, a2);
      return 0;
    }
    return 3221225485LL;
  }
  v9 = v8 - 1;
  if ( v9 == 0 )
  {
    if ( (unsigned __int8)ChpValidateMessage(a1, a3, 0, a4) != 0 )
    {
      ChmOfferChannel(a1, a2);
      return 0;
    }
    return 3221225485LL;
  }
  v10 = v9 - 1;
  if ( v10 == 0 )
  {
    if ( a3 >= 0xC )
    {
      ChmRescindOffer(a1, a2);
      return 0;
    }
    return 3221225485LL;
  }
  v11 = v10 - 2;
  if ( v11 == 0 )
  {
    ChmAllOffersDelivered(a1);
    return 0;
  }
  v12 = v11 - 2;
  if ( v12 == 0 )
  {
    if ( a3 >= 0x14 )
    {
      ChmOpenResult(a1, a2);
      return 0;
    }
    return 3221225485LL;
  }
  if ( v12 != 4 || a3 < 0x14 )
    return 3221225485LL;
  ChmGpadlCreated(a1, a2);
  return 0;
}

// ==================== 0x1400137cc: ChReferenceClientChannel ====================
volatile signed __int32 *__fastcall ChReferenceClientChannel(__int64 a1, unsigned int a2)
{
  volatile signed __int32 *i; // rbx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  char v7; // cl
  char v8; // dl
  __int64 v9; // rax
  __int64 v11; // rdx
  __int64 v12; // r8

  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  for ( i = *(volatile signed __int32 **)(a1 + 600);
        i != (volatile signed __int32 *)(a1 + 600);
        i = *(volatile signed __int32 **)i )
  {
    if ( *((_DWORD *)i + 6) == a2 )
    {
      _m_prefetchw((const void *)(i + 60));
      v5 = *((_QWORD *)i + 30);
      while ( (unsigned __int64)(v5 + 1) > 1 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange64((volatile signed __int64 *)i + 30, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = 1;
          v8 = 7;
          goto LABEL_11;
        }
      }
      if ( v5 != 0 )
        __fastfail(0xEu);
      v8 = 3;
      v7 = 0;
LABEL_11:
      v9 = _InterlockedExchangeAdd(i + 320, 1u) & 0x1F;
      LOBYTE(i[2 * v9 + 321]) = v8;
      HIWORD(i[2 * v9 + 321]) = 658;
      i[2 * v9 + 322] = 4;
      if ( v7 != 0 )
      {
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
        return i;
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->AttachedDevice, v11, v12, a2);
  }
  return nullptr;
}

// ==================== 0x1400138e8: ChSendMessage ====================
__int64 __fastcall ChSendMessage(__int64 a1, __int64 a2)
{
  return XPartSendMessage(a1, a2 - 56);
}

// ==================== 0x140013904: ChmAllOffersDelivered ====================
LONG __fastcall ChmAllOffersDelivered(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // r11
  __int64 i; // r10
  _QWORD *v6; // rax
  __int64 v7; // rdi

  v1 = (struct _FAST_MUTEX *)(a1 + 432);
  v3 = nullptr;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  v4 = a1 + 600;
  for ( i = *(_QWORD *)(a1 + 600); i != v4; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 733) != 0 )
    {
      if ( *(_BYTE *)(i + 734) == 0 )
        KeBugCheckEx(0xBDu, *(unsigned int *)(i + 32), *(unsigned __int16 *)(i + 36), *(unsigned __int16 *)(i + 38), 0);
      ChReferenceChannelInternal(i, 17, 1347);
      *(_QWORD *)(i + 224) = v3;
      v3 = (_QWORD *)(i + 224);
    }
  }
  ExReleaseFastMutex(v1);
  while ( 1 )
  {
    v6 = v3;
    if ( v3 == nullptr )
      break;
    v3 = (_QWORD *)*v3;
    v7 = (__int64)(v6 - 28);
    *v6 = 0;
    ChClientRescindChannel((__int64)(v6 - 28));
    ChDereferenceChannelInternal(v7, 17, 1368);
  }
  return KeSetEvent((PRKEVENT)(a1 + 56), 0, 0);
}

// ==================== 0x140013a0c: ChmGpadlCreated ====================
int __fastcall ChmGpadlCreated(__int64 a1, unsigned int *a2)
{
  volatile signed __int32 *v4; // rsi
  __int64 v5; // r8
  PDEVICE_OBJECT *v6; // rax

  v4 = ChReferenceClientChannel(a1, a2[2]);
  if ( v4 != nullptr )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF__guid_iDDD(
        WPP_GLOBAL_Control->AttachedDevice,
        17,
        v5,
        a1 + 128,
        *(_QWORD *)(a1 + 120),
        a2[2],
        a2[3],
        a2[4]);
    }
    ChGpadlCreated(a1, (__int64)v4, a2[3], a2[4]);
    LODWORD(v6) = ChDereferenceChannelInternal((__int64)v4, 2, 1489);
  }
  else
  {
    v6 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      LODWORD(v6) = WPP_SF__guid_iD(
                      WPP_GLOBAL_Control->AttachedDevice,
                      16,
                      &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids,
                      a1 + 128,
                      *(_QWORD *)(a1 + 120),
                      a2[2]);
    }
  }
  return (int)v6;
}

// ==================== 0x140013b20: ChmGpadlTorndown ====================
void __fastcall ChmGpadlTorndown(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF__guid_iD(
      WPP_GLOBAL_Control->AttachedDevice,
      18,
      &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids,
      a1 + 128,
      *(_QWORD *)(a1 + 120),
      *(_DWORD *)(a2 + 8));
  }
  v4 = *(_DWORD *)(a2 + 8);
  v5 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  if ( (int)ChpLookupGpadlByHandleLocked(a1, 0, v4, &v5) < 0 || *(_DWORD *)(v5 + 16) != 5 )
    __fastfail(0x3Au);
  ChpNotifyAndDestroyGpadlLocked(a1, v5);
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
}

// ==================== 0x140013bf8: ChmIsOfferAllowed ====================
char __fastcall ChmIsOfferAllowed(_BYTE *a1, _QWORD *a2, char a3)
{
  __int64 v4; // rax
  int i; // ecx
  __int64 v6; // r8
  __int64 v7; // rdx

  if ( a1[322] == 0 || dword_140022890 == 1 && (a3 & 2) != 0 || a1[323] != 0 )
    return 1;
  if ( a1[324] != 0 )
  {
    v4 = *a2 - 0x4400444444C4F61DLL;
    if ( *a2 == 0x4400444444C4F61DLL )
      v4 = a2[1] + 0x601E12D8D17FAD63LL;
    if ( v4 == 0 )
      return 1;
  }
  for ( i = 0; i < 6; ++i )
  {
    v6 = 16LL * i;
    v7 = *a2 - *(_QWORD *)((char *)&gAllowedOfferGuids + v6);
    if ( *a2 == *(_QWORD *)((char *)&gAllowedOfferGuids + v6) )
      v7 = a2[1] - *(_QWORD *)((char *)&gAllowedOfferGuids + v6 + 8);
    if ( v7 == 0 )
      return 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids, a2);
  }
  return 0;
}

// ==================== 0x140013cd0: ChmOfferChannel ====================
char __fastcall ChmOfferChannel(__int64 a1, __int64 a2)
{
  unsigned int v4; // edx
  int v5; // edi
  __m128i v6; // xmm1
  char result; // al
  __int16 v8; // ax
  __int8 v9; // al
  unsigned int v10; // ecx
  __int8 v11; // al
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __m128i v19[13]; // [rsp+20h] [rbp-99h] BYREF

  memset(v19, 0, 0xC8u);
  memset(&v19[1], 0, 0xB0u);
  v4 = *(_DWORD *)(a1 + 168);
  v5 = *(unsigned __int16 *)(a2 + 56);
  v6 = *(__m128i *)(a2 + 24);
  v19[1] = *(__m128i *)(a2 + 8);
  v19[2] = v6;
  if ( v4 >= 0x50002 && (v5 & ((*(_DWORD *)(a1 + 172) & 0x10) != 0 ? -8216 : -8210)) != 0 )
    __fastfail(0x3Au);
  result = ChmIsOfferAllowed((_BYTE *)a1, (__m128i *)v19[1].m128i_i64, v5);
  if ( result != 0 )
  {
    v8 = v5 & 1;
    v19[3].m128i_i16[4] = (v5 & 1) != 0;
    if ( (v5 & 0x10) != 0 )
    {
      v8 |= 0x10u;
      v19[3].m128i_i16[4] = v8;
    }
    if ( (v5 & 0x2000) != 0 )
      v19[3].m128i_i16[4] = v8 | 0x2000;
    v9 = v19[0].m128i_i8[14];
    v10 = *(_DWORD *)(a1 + 168);
    if ( (v5 & 2) != 0 )
      v9 = 1;
    v19[0].m128i_i8[14] = v9;
    v11 = v19[0].m128i_i8[15];
    if ( (v5 & 4) != 0 )
      v11 = 1;
    v19[0].m128i_i8[15] = v11;
    v19[3].m128i_i16[5] = *(_WORD *)(a2 + 58);
    if ( v10 >= 0x40000 )
      v19[3].m128i_i16[6] = *(_WORD *)(a2 + 182);
    v12 = *(__m128i *)(a2 + 60);
    v13 = *(__m128i *)(a2 + 76);
    v19[0].m128i_i32[2] = *(_DWORD *)(a2 + 184);
    *(__m128i *)((char *)&v19[4] + 8) = v12;
    v19[12].m128i_i16[0] = v19[0].m128i_i16[4];
    v14 = *(__m128i *)(a2 + 92);
    *(__m128i *)((char *)&v19[5] + 8) = v13;
    v15 = *(__m128i *)(a2 + 108);
    *(__m128i *)((char *)&v19[6] + 8) = v14;
    v16 = *(__m128i *)(a2 + 124);
    *(__m128i *)((char *)&v19[7] + 8) = v15;
    v17 = *(__m128i *)(a2 + 140);
    *(__m128i *)((char *)&v19[8] + 8) = v16;
    v18 = *(__m128i *)(a2 + 156);
    *(__m128i *)((char *)&v19[9] + 8) = v17;
    v17.m128i_i64[0] = *(_QWORD *)(a2 + 172);
    *(__m128i *)((char *)&v19[10] + 8) = v18;
    v19[11].m128i_i64[1] = v17.m128i_i64[0];
    if ( (*(_BYTE *)(a2 + 189) & 1) != 0 )
      v19[0].m128i_i8[0] = *(_BYTE *)(a2 + 188);
    else
      v19[0].m128i_i8[0] = -1;
    if ( v10 < 0x10001 )
    {
      v19[0].m128i_i8[12] = 0;
      v19[0].m128i_i32[1] = 2;
    }
    else
    {
      v19[0].m128i_i8[12] = *(_BYTE *)(a2 + 190) & 1;
      v19[0].m128i_i32[1] = *(_DWORD *)(a2 + 192);
      if ( v10 >= 0x20004 )
        v19[3].m128i_i16[7] = *(_WORD *)(a2 + 180);
    }
    return ChClientOfferChannel(a1, (__int64)v19);
  }
  return result;
}

// ==================== 0x140013ee0: ChmOfferChannelValidateSize ====================
char __fastcall ChmOfferChannelValidateSize(__int64 a1, unsigned int a2)
{
  if ( *(_DWORD *)(a1 + 168) >= 0x10001u )
  {
    if ( a2 < 0xC4 )
      __fastfail(0x3Au);
  }
  else if ( a2 < 0xBE )
  {
    return 0;
  }
  return 1;
}

// ==================== 0x140013f14: ChmOpenResult ====================
int __fastcall ChmOpenResult(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rsi
  __int64 v6; // r8
  PDEVICE_OBJECT *v7; // rax

  v5 = ChReferenceClientChannel(a1, a2[2]);
  if ( v5 != nullptr )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF__guid_iDDD(
        WPP_GLOBAL_Control->AttachedDevice,
        15,
        v6,
        a1 + 128,
        *(_QWORD *)(a1 + 120),
        a2[2],
        a2[3],
        a2[4]);
    }
    ChClientOpenResult((__int64)v5, v4, a2[4]);
    LODWORD(v7) = ChDereferenceChannelInternal((__int64)v5, 1, 1431);
  }
  else
  {
    v7 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      LODWORD(v7) = WPP_SF__guid_iD(
                      WPP_GLOBAL_Control->AttachedDevice,
                      14,
                      &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids,
                      a1 + 128,
                      *(_QWORD *)(a1 + 120),
                      a2[2]);
    }
  }
  return (int)v7;
}

// ==================== 0x140014020: ChmRescindOffer ====================
int __fastcall ChmRescindOffer(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  PDEVICE_OBJECT *v5; // rax

  v4 = ChReferenceClientChannel(a1, *(_DWORD *)(a2 + 8));
  if ( v4 != nullptr )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF__guid_iD(
        WPP_GLOBAL_Control->AttachedDevice,
        13,
        &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids,
        a1 + 128,
        *(_QWORD *)(a1 + 120),
        *(_DWORD *)(a2 + 8));
    }
    ChClientRescindChannel((__int64)v4);
    LODWORD(v5) = ChDereferenceChannelInternal((__int64)v4, 0, 1287);
  }
  else
  {
    v5 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      LODWORD(v5) = WPP_SF__guid_iD(
                      WPP_GLOBAL_Control->AttachedDevice,
                      12,
                      &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids,
                      a1 + 128,
                      *(_QWORD *)(a1 + 120),
                      *(_DWORD *)(a2 + 8));
    }
  }
  return (int)v5;
}

// ==================== 0x14001411c: ChmUnloadComplete ====================
__int64 __fastcall ChmUnloadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rdi
  __int64 v5; // rcx
  struct _KEVENT *v6; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF__guid_id(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      a3,
      a1 + 128,
      *(_QWORD *)(a1 + 120),
      *(_QWORD *)(a1 + 912) != 0);
  }
  *(_DWORD *)(a1 + 168) = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  KeResetEvent((PRKEVENT)(a1 + 56));
  for ( i = *(__int64 **)(a1 + 600); i != (__int64 *)(a1 + 600); i = (__int64 *)*i )
  {
    *((_DWORD *)i + 6) = 0;
    v5 = i[29];
    *((_BYTE *)i + 733) = 1;
    if ( v5 != 0 )
    {
      XPartDestroyInterrupt();
      i[29] = 0;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
  v6 = *(struct _KEVENT **)(a1 + 912);
  if ( v6 != nullptr )
  {
    *(_QWORD *)(a1 + 912) = 0;
    KeSetEvent(v6, 0, 0);
  }
  return XPartDeref(a1);
}

// ==================== 0x14001423c: ChmVersionResponse ====================
void __fastcall ChmVersionResponse(__int64 a1, const void *a2, unsigned int a3)
{
  struct _FAST_MUTEX *v3; // rsi
  PRKEVENT v6; // rdi

  v3 = (struct _FAST_MUTEX *)(a1 + 432);
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  v6 = ChpParentResponse;
  if ( ChpParentResponse == nullptr )
    __fastfail(0x3Au);
  if ( a3 >= 0x14 )
    a3 = 20;
  memmove(&ChpParentResponse[1], a2, a3);
  HIDWORD(v6[1].Header.WaitListHead.Blink) = a3;
  KeSetEvent(v6, 0, 0);
  ExReleaseFastMutex(v3);
}

// ==================== 0x1400142dc: ChpConnectToParent ====================
__int64 __fastcall ChpConnectToParent(__int64 a1)
{
  unsigned int v2; // r14d
  __int64 SendMessageSized; // r15
  unsigned int v4; // edi
  __int64 i; // rsi
  int v6; // eax
  unsigned int v7; // eax
  void *v8; // rcx
  __int64 v10; // rax
  signed __int32 v11[18]; // [rsp+0h] [rbp-48h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = 9;
  SendMessageSized = ChAllocateSendMessageSized(a1, 8, 3);
  if ( SendMessageSized != 0 )
  {
    v12 = 0;
    if ( *(_BYTE *)(a1 + 322) != 0 )
    {
      v2 = 3;
      v12 = 16;
    }
    for ( i = 0; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
    {
      v6 = ChpSendVersionRequest(a1, ChClientSupportedVmbusVersions[i], &v12);
      v4 = v6;
      if ( v6 >= 0 )
        goto LABEL_10;
      if ( v6 != -1073741735 )
        goto LABEL_28;
    }
    if ( (_DWORD)i == v2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 61, &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids);
      }
      if ( ((__int64)WPP_MAIN_CB.DeviceExtension & 1) != 0 )
        McTemplateK0_EtwWriteTransfer();
      v10 = ChAllocateSendMessageSized(a1, 8, 16);
      if ( v10 != 0 )
        ChSendMessage(a1, v10);
      v4 = 0xC0000059;
LABEL_28:
      ChFreeSendMessage(SendMessageSized);
      return v4;
    }
LABEL_10:
    *(_DWORD *)(a1 + 168) = ChClientSupportedVmbusVersions[i];
    *(_DWORD *)(a1 + 172) = v12;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 160)) <= 1 )
      __fastfail(0xEu);
    v7 = *(_DWORD *)(a1 + 168);
    if ( v7 >= 0x20004 )
    {
      *(_QWORD *)(a1 + 816) = 0;
      *(_QWORD *)(a1 + 808) = 0;
      v8 = *(void **)(a1 + 888);
      if ( v8 != nullptr && v7 >= 0x30000 )
      {
        ExFreePoolWithTag(v8, 0x73756256u);
        *(_QWORD *)(a1 + 888) = 0;
      }
    }
    _InterlockedOr(v11, 0);
    *(_BYTE *)(a1 + 824) = 1;
    ChSendMessage(a1, SendMessageSized);
    return 0;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
}

// ==================== 0x1400144a8: ChpSendVersionRequest ====================
__int64 __fastcall ChpSendVersionRequest(__int64 a1, unsigned int a2, LONG *a3)
{
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  PHYSICAL_ADDRESS v7; // rdi
  PHYSICAL_ADDRESS v8; // r12
  PHYSICAL_ADDRESS *SendMessageSized; // rax
  int v10; // ebx
  PHYSICAL_ADDRESS *v11; // rdi
  _BYTE Event[32]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v14; // [rsp+58h] [rbp-40h]

  memset(Event, 0, sizeof(Event));
  v14 = 0;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
  ChpParentResponse = (PRKEVENT)Event;
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
  PhysicalAddress = MmGetPhysicalAddress(*(PVOID *)(a1 + 888));
  v7 = MmGetPhysicalAddress(*(PVOID *)(a1 + 872));
  v8 = MmGetPhysicalAddress(*(PVOID *)(a1 + 864));
  SendMessageSized = (PHYSICAL_ADDRESS *)ChAllocateSendMessageSized(a1, 40, 14);
  if ( SendMessageSized == nullptr )
  {
    v10 = -1073741670;
    goto LABEL_23;
  }
  SendMessageSized[1].LowPart = a2;
  SendMessageSized[4] = v8;
  SendMessageSized[3] = v7;
  SendMessageSized[1].HighPart = 0;
  SendMessageSized[2].QuadPart = PhysicalAddress.QuadPart & -(__int64)(a2 < 0x30000);
  if ( a2 >= 0x60000 )
    SendMessageSized[2].HighPart = *a3;
  v11 = SendMessageSized - 7;
  v10 = XPartSendMessageCore(a1, &SendMessageSized[-7]);
  if ( v10 < 0 )
  {
    if ( dword_140022890 != 1 || (dword_140022890 = 2, ChildConfigureSynic(), (v10 = XPartSendMessageCore(a1, v11)) < 0) )
      ((void (__fastcall *)(PHYSICAL_ADDRESS *, _QWORD))v11[4].QuadPart)(v11, (PHYSICAL_ADDRESS)v11[5].QuadPart);
    if ( v10 < 0 )
    {
LABEL_23:
      ExAcquireFastMutex((PFAST_MUTEX)(a1 + 432));
      ChpParentResponse = nullptr;
      ExReleaseFastMutex((PFAST_MUTEX)(a1 + 432));
      return (unsigned int)v10;
    }
  }
  KeWaitForSingleObject(Event, Executive, 0, 0, nullptr);
  if ( (_BYTE)v14 == 0 )
  {
    v10 = -1073741735;
    goto LABEL_23;
  }
  if ( a2 < 0x20004 )
  {
    v10 = 0;
  }
  else
  {
    if ( BYTE1(v14) != 0 )
    {
      if ( BYTE1(v14) == 1 )
        v10 = -1073740696;
      else
        v10 = -1073741435;
      goto LABEL_23;
    }
    v10 = 0;
    if ( a2 >= 0x60000 )
    {
      if ( HIDWORD(v14) < 0x14 )
        __fastfail(0x3Au);
      *a3 &= DWORD2(v14);
      goto LABEL_23;
    }
  }
  *a3 = 0;
  goto LABEL_23;
}

// ==================== 0x1400146e0: ChpValidateMessage ====================
bool __fastcall ChpValidateMessage(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 (*a7)(void))
{
  if ( a7 != nullptr )
    return a7() != 0;
  else
    return a2 >= a3;
}

// ==================== 0x140014720: GpadlTableAllocateRoutine ====================
__int64 __fastcall GpadlTableAllocateRoutine(struct _RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(64, ByteSize, 1937072726);
}

// ==================== 0x140014750: GpadlTableCompareRoutine ====================
__int64 __fastcall GpadlTableCompareRoutine(struct _RTL_AVL_TABLE *Table, _DWORD *FirstStruct, _DWORD *SecondStruct)
{
  if ( *FirstStruct == *SecondStruct )
    return 2;
  else
    return *FirstStruct >= *SecondStruct;
}

// ==================== 0x140014770: GpadlTableFreeRoutine ====================
void __fastcall GpadlTableFreeRoutine(struct _RTL_AVL_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0x73756256u);
}

// ==================== 0x1400147fc: McTemplateK0_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0_EtwWriteTransfer(int a1, int a2, int a3, int a4)
{
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, a4, &v5);
}

// ==================== 0x140014970: ChIsrDpc ====================
void __fastcall ChIsrDpc(struct _KDPC *Dpc, __int64 DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  ChReceiveChannelInterrupt(DeferredContext);
}

// ==================== 0x140014988: ChRegisterIsr ====================
BOOLEAN __fastcall ChRegisterIsr(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  BOOLEAN result; // al

  v4 = *(_QWORD *)(a1 + 232);
  if ( *(_QWORD *)(a1 + 384) == 0 )
  {
    v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 760), 1u) & 0x1F;
    *(_DWORD *)(a1 + 16 * (v5 + 48)) = 34;
    *(_QWORD *)(a1 + 16 * v5 + 776) = MEMORY[0xFFFFF78000000008];
    *(_QWORD *)(a1 + 392) = a3;
    *(_QWORD *)(a1 + 384) = a2;
    *(_BYTE *)(a1 + 408) = 1;
    ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v4 + 48));
    result = _InterlockedExchange((volatile __int32 *)(v4 + 56), 0);
    if ( result != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_38e54d051c1e378897e127ffd035c945_Traceguids);
      }
      return KeInsertQueueDpc((PRKDPC)(a1 + 416), (PVOID)v4, nullptr);
    }
  }
  return result;
}

// ==================== 0x140014a70: Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 1;
  else
    return Feature_CvmDmaBouncing__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2), 3);
}

// ==================== 0x140014aa8: Feature_CvmDmaBouncing__private_IsEnabledFallback ====================
__int64 Feature_CvmDmaBouncing__private_IsEnabledFallback()
{
  return wil_details_IsEnabledFallback();
}

// ==================== 0x140014ac0: LowResourcesMessageSent ====================
__int64 (__fastcall *__fastcall LowResourcesMessageSent(__int64 a1, __int64 a2))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  _InterlockedExchange((volatile __int32 *)(a2 + 920), 0);
  result = *(__int64 (__fastcall **)(__int64))(a2 + 976);
  if ( result != nullptr )
    return (__int64 (__fastcall *)(__int64))result(a2);
  return result;
}

// ==================== 0x140014dd8: XPartAllocateSendMessage ====================
_QWORD *__fastcall XPartAllocateSendMessage(__int64 a1, int a2, __int64 (__fastcall *a3)(), __int64 a4)
{
  size_t v6; // r14
  _QWORD *result; // rax
  _QWORD *v10; // rbx

  v6 = (unsigned int)(a2 + 56);
  result = (_QWORD *)ExAllocatePool2(64, v6, 1937072726);
  v10 = result;
  if ( result != nullptr )
  {
    memset(result, 0, v6);
    v10[2] = a1;
    v10[6] = v10 + 7;
    *((_DWORD *)v10 + 6) = a2;
    if ( a3 != nullptr )
      v10[5] = a4;
    else
      a3 = XPartFreeSendMessageCB;
    v10[4] = a3;
    return v10;
  }
  return result;
}

// ==================== 0x140014e7c: XPartCleanupMessages ====================
void __fastcall XPartCleanupMessages(_QWORD *a1)
{
  KIRQL v2; // si
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v3 = a1 + 5;
  while ( 1 )
  {
    v4 = (_QWORD *)*v3;
    if ( (_QWORD *)*v3 == v3 )
      break;
    if ( (_QWORD *)v4[1] != v3 )
      goto LABEL_11;
    v5 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 )
      goto LABEL_11;
    *v3 = v5;
    *(_QWORD *)(v5 + 8) = v3;
    ((void (__fastcall *)(_QWORD *, _QWORD))v4[4])(v4, v4[5]);
  }
  v6 = a1 + 3;
  v7 = a1[3];
  if ( (_QWORD *)v7 != a1 + 3 )
  {
    if ( *(_QWORD **)(v7 + 8) != v6 || (_QWORD *)*(v8 = (_QWORD *)a1[4]) != v6 )
LABEL_11:
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    a1[4] = a1 + 3;
    *v6 = v6;
    XPartDeref(a1);
  }
  KeReleaseSpinLock(&SpinLock, v2);
}

// ==================== 0x140014f3c: XPartCreateInterrupt ====================
__int64 __fastcall XPartCreateInterrupt(ULONG_PTR a1, __int64 a2, struct _EX_RUNDOWN_REF **a3)
{
  unsigned int v6; // ebp
  struct _EX_RUNDOWN_REF *Pool2; // rax
  struct _EX_RUNDOWN_REF *v8; // rdi
  struct _EX_RUNDOWN_REF *v10; // rbx
  int v11; // ebx
  __int16 v12; // cx
  unsigned int v13; // eax
  __int64 (__fastcall *v14)(struct _EX_RUNDOWN_REF *, __int64); // rax
  KIRQL v15; // al
  struct _EX_RUNDOWN_REF **v16; // r8
  struct _EX_RUNDOWN_REF *v17; // rdx

  v6 = 0xFFFFFFFF;
  Pool2 = (struct _EX_RUNDOWN_REF *)ExAllocatePool2(64, 176, 1937072726);
  v8 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  v10 = Pool2 + 6;
  ExInitializeRundownProtection(Pool2 + 6);
  ExWaitForRundownProtectionRelease(v10);
  ExRundownCompleted(v10);
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 240));
  if ( *(_BYTE *)(a2 + 22) != 0 )
  {
    v11 = XPartRelIdSet(a1, *(unsigned int *)(a2 + 8), v8);
    if ( v11 >= 0 )
    {
      v6 = *(_DWORD *)(a2 + 8);
      v12 = *(_WORD *)(a2 + 26);
LABEL_9:
      v8->Count = a1;
      v8[3].Count = *(ULONG_PTR *)a2;
      LODWORD(v8[4].Count) = v6;
      WORD2(v8[4].Ptr) = v12;
      v14 = *(__int64 (__fastcall **)(struct _EX_RUNDOWN_REF *, __int64))(a1 + 1000);
      if ( v14 == nullptr || (v11 = v14(v8, a2)) >= 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 160)) <= 1 )
          __fastfail(0xEu);
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 296));
        v16 = *(struct _EX_RUNDOWN_REF ***)(a1 + 312);
        v17 = v8 + 1;
        if ( *v16 != (struct _EX_RUNDOWN_REF *)(a1 + 304) )
          __fastfail(3u);
        v17->Count = a1 + 304;
        v8[2].Count = (ULONG_PTR)v16;
        *v16 = v17;
        *(_QWORD *)(a1 + 312) = v17;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 296), v15);
        *a3 = v8;
        v6 = 0xFFFFFFFF;
        v8 = nullptr;
        v11 = 0;
      }
    }
  }
  else
  {
    v13 = XPartRelIdAllocate(a1, v8);
    v6 = v13;
    if ( v13 != -1 )
    {
      v12 = v13;
      goto LABEL_9;
    }
    v11 = -1073741670;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 240));
  if ( v6 != -1 )
    XPartRelIdFree(a1, v6);
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0x73756256u);
  return (unsigned int)v11;
}

// ==================== 0x140015128: XPartDbgID ====================
__int64 __fastcall XPartDbgID(__int64 a1)
{
  return *(_QWORD *)(a1 + 120);
}

// ==================== 0x140015134: XPartDeref ====================
__int64 __fastcall XPartDeref(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 160), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result != 0 )
      __fastfail(0xEu);
    return XPartDestroyp();
  }
  return result;
}

// ==================== 0x14001516c: XPartDestroyInterrupt ====================
void __fastcall XPartDestroyInterrupt(__int64 *a1)
{
  __int64 v1; // rsi
  struct _FAST_MUTEX *v3; // rdi
  KIRQL v4; // al
  __int64 v5; // r9
  _QWORD *v6; // r8
  void (__fastcall *v7)(__int64 *); // rax

  v1 = *a1;
  v3 = (struct _FAST_MUTEX *)(*a1 + 240);
  ExAcquireFastMutex(v3);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 296));
  v5 = a1[1];
  if ( *(__int64 **)(v5 + 8) != a1 + 1 || (__int64 *)*(v6 = (_QWORD *)a1[2]) != a1 + 1 )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 296), v4);
  XPartRelIdFree(v1, *((unsigned int *)a1 + 8));
  XPartDisableInterruptCallbacks(a1);
  a1[3] = 0;
  v7 = *(void (__fastcall **)(__int64 *))(v1 + 1008);
  if ( v7 != nullptr )
    v7(a1);
  ExReleaseFastMutex(v3);
}

// ==================== 0x140015240: XPartDestroyp ====================
void __fastcall XPartDestroyp(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // r8
  unsigned __int64 *v4; // rbx
  signed __int64 v5; // rax
  signed __int64 v6; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&XPartLibContextStatic);
  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 != 0 && _InterlockedExchange64((volatile __int64 *)(v3 + 104), 0) == 0 )
  {
    *(_QWORD *)(v3 + 120) = 0;
    *(_QWORD *)(a1 + 200) = 0;
  }
  KeReleaseSpinLock(&XPartLibContextStatic, v2);
  v4 = (unsigned __int64 *)(a1 + 16);
  _m_prefetchw(&qword_140022708);
  v5 = qword_140022708;
  do
  {
    *v4 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&qword_140022708, (signed __int64)v4, v5);
  }
  while ( v5 != v6 );
  if ( v5 == 0 )
    IoQueueWorkItem(IoWorkItem, XPartPartitionsRemoveWorkerRoutine, DelayedWorkQueue, nullptr);
}

// ==================== 0x1400152f4: XPartDisableInterruptCallbacks ====================
void __fastcall XPartDisableInterruptCallbacks(struct _EX_RUNDOWN_REF *a1)
{
  struct _EX_RUNDOWN_REF *v1; // rbx

  v1 = a1 + 6;
  ExWaitForRundownProtectionRelease(a1 + 6);
  ExRundownCompleted(v1);
}

// ==================== 0x14001532c: XPartEnableInterrupt ====================
__int64 __fastcall XPartEnableInterrupt(_BYTE *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbp
  int v4; // edi

  v3 = *(_QWORD *)a1;
  v4 = 0;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 1016LL) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(v3 + 240));
    v4 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, __int64))(v3 + 1016))(a1, a2, a3);
    if ( v4 >= 0 )
      a1[38] = 1;
    ExReleaseFastMutex((PFAST_MUTEX)(v3 + 240));
  }
  return (unsigned int)v4;
}

// ==================== 0x1400153d0: XPartFreeSendMessageCB ====================
void __fastcall XPartFreeSendMessageCB(void *a1)
{
  ExFreePoolWithTag(a1, 0x73756256u);
}

// ==================== 0x1400153f4: XPartGetAllowedDevicesWhenIsolatedValue ====================
__int64 __fastcall XPartGetAllowedDevicesWhenIsolatedValue(PUNICODE_STRING ValueName, _DWORD *a2)
{
  NTSTATUS v4; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+27h] BYREF
  int v10; // [rsp+74h] [rbp+2Bh]
  int v11; // [rsp+78h] [rbp+2Fh]
  int v12; // [rsp+7Ch] [rbp+33h]

  *a2 = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  KeyHandle = nullptr;
  ObjectAttributes.RootDirectory = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_14001E1F8;
  ObjectAttributes.Attributes = 64;
  v4 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v4 >= 0 )
  {
    v4 = ZwQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength);
    if ( v4 >= 0 )
    {
      if ( ResultLength >= 0x10 && v10 == 4 && v11 == 4 )
      {
        v4 = 0;
        *a2 = v12;
      }
      else
      {
        v4 = -1073741788;
      }
    }
    if ( KeyHandle != nullptr )
      ZwClose(KeyHandle);
  }
  return (unsigned int)v4;
}

// ==================== 0x140015508: XPartGetParentPartition ====================
__int64 XPartGetParentPartition()
{
  __int64 result; // rax

  result = qword_1400227B8;
  if ( qword_1400227B8 != 0 && _InterlockedIncrement64((volatile signed __int64 *)(qword_1400227B8 + 160)) <= 1 )
    __fastfail(0xEu);
  return result;
}

// ==================== 0x14001553c: XPartGetPartitionOutOfMemoryMessage ====================
__int64 __fastcall XPartGetPartitionOutOfMemoryMessage(__int64 a1)
{
  __int64 v1; // rbx
  void (*v2)(void); // rax

  if ( _InterlockedExchange((volatile __int32 *)(a1 + 920), 1) != 0 )
    return 0;
  v2 = *(void (**)(void))(a1 + 968);
  v1 = *(_QWORD *)(a1 + 896);
  if ( v2 != nullptr )
    v2();
  return v1;
}

// ==================== 0x140015580: XPartPendPartitionMessage ====================
PDEVICE_OBJECT *__fastcall XPartPendPartitionMessage(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdx
  _QWORD *v4; // rax
  PDEVICE_OBJECT *result; // rax

  v3 = (_QWORD *)(a1 + 24);
  if ( (_QWORD *)*v3 == v3 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 160)) <= 1 )
      __fastfail(0xEu);
    v4 = (_QWORD *)qword_140022720;
    if ( *(__int64 **)qword_140022720 != &qword_140022718 )
      __fastfail(3u);
    *v3 = &qword_140022718;
    *(_QWORD *)(a1 + 32) = v4;
    *v4 = v3;
    qword_140022720 = a1 + 24;
  }
  if ( qword_1400227B0 != 0 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      return (PDEVICE_OBJECT *)WPP_SF_i(WPP_GLOBAL_Control->AttachedDevice, 36, a3, qword_1400227B0 / -10000);
    }
  }
  else
  {
    qword_1400227B0 = -100000;
    KeSetTimer(&Timer, (LARGE_INTEGER)-100000LL, &Dpc);
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      return (PDEVICE_OBJECT *)WPP_SF_(
                                 WPP_GLOBAL_Control->AttachedDevice,
                                 35,
                                 &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
    }
  }
  return result;
}

// ==================== 0x1400156a0: XPartProcessorIndexToVpIndex ====================
__int64 __fastcall XPartProcessorIndexToVpIndex(__int64 a1)
{
  return (*(__int64 (**)(void))(a1 + 1048))();
}

// ==================== 0x1400156bc: XPartPullAndDeliverMessages ====================
__int64 __fastcall XPartPullAndDeliverMessages(__int64 a1)
{
  __int64 v2; // r8
  __int64 result; // rax
  int v4; // r9d
  int v5; // edi
  _BYTE v6[4]; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v7[3]; // [rsp+34h] [rbp-114h] BYREF
  int v8[60]; // [rsp+40h] [rbp-108h] BYREF

  v7[0] = 0;
  v6[0] = 0;
  memset(v8, 0, sizeof(v8));
  while ( 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 0x18u)
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_i(WPP_GLOBAL_Control->AttachedDevice, 41, v2, *(_QWORD *)(a1 + 120));
    }
    result = (*(__int64 (__fastcall **)(__int64, int *, unsigned int *, _BYTE *))(a1 + 936))(a1, v8, v7, v6);
    v5 = result;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 0x18u)
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      result = WPP_SF_d(
                 WPP_GLOBAL_Control->AttachedDevice,
                 42,
                 &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids,
                 (unsigned int)result);
    }
    if ( v5 < 0 )
      break;
    v2 = v7[0];
    if ( v7[0] <= 0xF0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 0x18u)
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 44, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
        LODWORD(v2) = v7[0];
      }
      result = ChReceiveChannelMessage(a1, v8, v2, v4);
      if ( v5 != 261 )
        return result;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && _bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 0x18u)
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_id(WPP_GLOBAL_Control->AttachedDevice, 43, v7[0], *(_QWORD *)(a1 + 120), v7[0]);
    }
  }
  return result;
}

// ==================== 0x140015860: XPartReceiveMessageThread ====================
void __fastcall XPartReceiveMessageThread(char *StartContext)
{
  struct _GROUP_AFFINITY v2; // [rsp+30h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  v2.Mask = 1;
  PreviousAffinity = 0;
  KeSetSystemGroupAffinityThread(&v2, &PreviousAffinity);
  while ( StartContext[112] == 0 )
  {
    KeWaitForSingleObject(StartContext + 88, Executive, 0, 0, nullptr);
    if ( StartContext[112] != 0 )
      break;
    XPartPullAndDeliverMessages((__int64)StartContext);
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  PsTerminateSystemThread(0);
}

// ==================== 0x14001591c: XPartRelIdAllocate ====================
__int64 __fastcall XPartRelIdAllocate(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  int v4; // ebx
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx

  v2 = *(_DWORD *)(a1 + 220);
  if ( *(_DWORD *)(a1 + 216) < v2 )
  {
    v6 = 0;
    while ( v6 < v2 )
    {
      v7 = *(_QWORD *)(a1 + 232);
      v8 = v6++;
      if ( *(_QWORD *)(v7 + 8 * v8) == 0 )
      {
        *(_QWORD *)(v7 + 8 * v8) = a2;
        if ( v6 > *(_DWORD *)(a1 + 224) )
          *(_DWORD *)(a1 + 224) = v6;
        ++*(_DWORD *)(a1 + 216);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 31, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids, v6);
        }
        return v6;
      }
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 224);
    if ( (int)XPartRelIdSet(a1, (unsigned int)(v4 + 1), a2) >= 0 )
      return (unsigned int)(v4 + 1);
  }
  return 0xFFFFFFFFLL;
}

// ==================== 0x1400159cc: XPartRelIdFree ====================
__int64 __fastcall XPartRelIdFree(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 33, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids, a2);
  }
  result = a2 - 1;
  if ( (unsigned int)result <= 0xFFFFFFFD )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 232) + 8LL * (a2 - 1)) = 0;
    result = *(unsigned int *)(a1 + 224);
    if ( a2 == (_DWORD)result )
    {
      result = (unsigned int)(result - 1);
      *(_DWORD *)(a1 + 224) = result;
    }
    --*(_DWORD *)(a1 + 216);
  }
  return result;
}

// ==================== 0x140015a58: XPartRelIdReallocateTable ====================
__int64 __fastcall XPartRelIdReallocateTable(__int64 a1, int a2, char a3)
{
  __int64 v3; // rsi
  void *v5; // r14
  unsigned int v6; // edx
  unsigned int v8; // ebx
  unsigned int v9; // edi
  void *Pool2; // rax
  void *v11; // rbp

  v3 = *(unsigned int *)(a1 + 4);
  v5 = *(void **)(a1 + 16);
  v6 = a2 - 1;
  if ( (unsigned int)v3 >= 0x7FF )
    return (unsigned int)-1073741670;
  v8 = 0;
  v9 = *(_DWORD *)(a1 + 4);
  if ( (_DWORD)v3 == 0 )
    v9 = 16;
  if ( v9 <= v6 )
  {
    do
      v9 *= 2;
    while ( v9 <= v6 );
    if ( v9 > 0x7FF )
      v9 = 2047;
  }
  Pool2 = (void *)ExAllocatePool2(64, 8LL * v9, 1937072726);
  v11 = Pool2;
  if ( Pool2 != nullptr )
  {
    memmove(Pool2, v5, 8 * v3);
    *(_QWORD *)(a1 + 16) = v11;
    *(_DWORD *)(a1 + 4) = v9;
    if ( v5 != nullptr )
    {
      if ( a3 != 0 )
        KeFlushQueuedDpcs();
      ExFreePoolWithTag(v5, 0x73756256u);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}

// ==================== 0x140015b48: XPartRelIdSet ====================
__int64 __fastcall XPartRelIdSet(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 result; // rax
  __int64 v8; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 32, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids, a2);
  }
  if ( a2 - 1 > 0x7FE )
    return 3221225712LL;
  v6 = a2 - 1;
  if ( (unsigned int)v6 < *(_DWORD *)(a1 + 220)
    || (int)(result = XPartRelIdReallocateTable(a1 + 216, a2, *(_QWORD *)(a1 + 808) != 0)) >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 232);
    if ( *(_QWORD *)(v8 + 8 * v6) != 0 )
    {
      return 3221225473LL;
    }
    else
    {
      *(_QWORD *)(v8 + 8 * v6) = a3;
      if ( a2 > *(_DWORD *)(a1 + 224) )
        *(_DWORD *)(a1 + 224) = a2;
      ++*(_DWORD *)(a1 + 216);
      return 0;
    }
  }
  return result;
}

// ==================== 0x140015c24: XPartRemovePartition ====================
NTSTATUS __fastcall XPartRemovePartition(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  void (__fastcall *v7)(__int64); // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qic(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a1, *(_QWORD *)(a1 + 120));
  }
  ExAcquireFastMutex(&FastMutex);
  v4 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 != 0 )
  {
    if ( *(_QWORD *)(v4 + 8) != a1 || *(v5 = *(_QWORD **)(a1 + 8)) != a1 )
LABEL_10:
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
  }
  v6 = qword_1400226F8;
  if ( *(__int64 **)(qword_1400226F8 + 8) != &qword_1400226F8 )
    goto LABEL_10;
  *(_QWORD *)(a1 + 8) = &qword_1400226F8;
  *(_QWORD *)a1 = v6;
  *(_QWORD *)(v6 + 8) = a1;
  qword_1400226F8 = a1;
  *(_BYTE *)(a1 + 320) = 1;
  ExReleaseFastMutex(&FastMutex);
  v7 = *(void (__fastcall **)(__int64))(a1 + 944);
  if ( v7 != nullptr )
    v7(a1);
  ChCleanupPartition(a1);
  XPartCleanupMessages((_QWORD *)a1);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  *(_QWORD *)(a1 + 192) = &Event;
  XPartDeref(a1);
  return KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
}

// ==================== 0x140015d68: XPartSendMessage ====================
__int64 __fastcall XPartSendMessage(__int64 a1, __int64 a2)
{
  int v3; // edi

  v3 = XPartSendMessageCore(a1, a2);
  if ( v3 < 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(a2 + 32))(a2, *(_QWORD *)(a2 + 40));
  return (unsigned int)v3;
}

// ==================== 0x140015da4: XPartSendMessageCore ====================
__int64 __fastcall XPartSendMessageCore(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  int v6; // r14d
  unsigned int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebp
  KIRQL v10; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  KIRQL v14; // bp

  v3 = (_QWORD *)(a1 + 40);
  if ( (_QWORD *)*v3 != v3 && a2 != *(_QWORD *)(a1 + 896) )
    goto LABEL_10;
  v6 = **(_DWORD **)(a2 + 48);
  v7 = (*(__int64 (**)(void))(a1 + 928))();
  v9 = v7;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_iLd(WPP_GLOBAL_Control->AttachedDevice, v8, a3, *(_QWORD *)(a1 + 120), v6, v7);
  }
  if ( v9 == -1073741670 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_iL(
        WPP_GLOBAL_Control->AttachedDevice,
        **(unsigned int **)(a2 + 48),
        a3,
        *(_QWORD *)(a1 + 120),
        **(_DWORD **)(a2 + 48));
    }
    v10 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v13 = (_QWORD *)v3[1];
    v14 = v10;
    if ( (_QWORD *)*v13 != v3 )
      __fastfail(3u);
    *(_QWORD *)a2 = v3;
    *(_QWORD *)(a2 + 8) = v13;
    *v13 = a2;
    v3[1] = a2;
    if ( *(_BYTE *)(a1 + 321) == 0 )
      XPartPendPartitionMessage(a1, v11, v12);
    KeReleaseSpinLock(&SpinLock, v14);
    return 259;
  }
  return v9;
}

// ==================== 0x140015ef0: XPartSendMessageDpc ====================
void __fastcall XPartSendMessageDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  char v4; // r12
  KIRQL v5; // al
  __int64 v6; // rbx
  KIRQL v7; // r13
  __int64 *v8; // r15
  _QWORD *v9; // rsi
  _QWORD *i; // rdi
  _QWORD *v11; // rbp
  int v12; // eax
  _QWORD *v13; // rbp
  _QWORD *v14; // rax
  __int64 *v15; // rax
  __int64 **v16; // rdx
  __int64 v17; // rdx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 39, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
  }
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v6 = qword_140022718;
  v7 = v5;
  if ( (__int64 *)qword_140022718 != &qword_140022718 )
  {
    while ( 1 )
    {
      v8 = *(__int64 **)v6;
      v9 = (_QWORD *)(v6 + 16);
      for ( i = *(_QWORD **)(v6 + 16); ; i = v11 )
      {
        if ( i == v9 )
          goto LABEL_14;
        v11 = (_QWORD *)*i;
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v6 + 904))(v6 - 24, i);
        if ( v12 < 0 )
          break;
        *v9 = v11;
        v4 = 1;
        v11[1] = v9;
      }
      if ( v12 != -1073741670 )
        break;
LABEL_14:
      if ( (_QWORD *)*v9 == v9 )
      {
        v15 = *(__int64 **)v6;
        if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 )
          goto LABEL_21;
        v16 = *(__int64 ***)(v6 + 8);
        if ( *v16 != (__int64 *)v6 )
          goto LABEL_21;
        *v16 = v15;
        v15[1] = (__int64)v16;
        *(_QWORD *)(v6 + 8) = v6;
        *(_QWORD *)v6 = v6;
        XPartDeref(v6 - 24);
      }
      v6 = (__int64)v8;
      if ( v8 == &qword_140022718 )
        goto LABEL_19;
    }
    while ( 1 )
    {
      v13 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i )
        break;
      v14 = (_QWORD *)i[1];
      if ( (_QWORD *)*v14 != i )
        break;
      *v14 = v13;
      v13[1] = v14;
      ((void (__fastcall *)(_QWORD *, _QWORD))i[4])(i, i[5]);
      i = v13;
      if ( v13 == v9 )
        goto LABEL_14;
    }
LABEL_21:
    __fastfail(3u);
  }
LABEL_19:
  if ( (__int64 *)qword_140022718 != &qword_140022718 )
  {
    if ( v4 != 0 )
    {
      v17 = -100000;
    }
    else
    {
      v17 = qword_1400227B0;
      if ( qword_1400227B0 < -2500000 )
      {
LABEL_27:
        KeSetTimer(&Timer, (LARGE_INTEGER)v17, &::Dpc);
        goto LABEL_28;
      }
      v17 = 2 * qword_1400227B0;
    }
    qword_1400227B0 = v17;
    goto LABEL_27;
  }
  qword_1400227B0 = 0;
LABEL_28:
  KeReleaseSpinLock(&SpinLock, v7);
}

// ==================== 0x1400160bc: wil_details_AreDependenciesEnabled ====================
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

// ==================== 0x14001615c: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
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

// ==================== 0x140016234: wil_details_FeatureReporting_IncrementUsageInCache ====================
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

// ==================== 0x140016318: wil_details_FeatureReporting_RecordUsageInCache ====================
_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v4; // r11d
  _DWORD *v7; // r9
  int v8; // r10d
  unsigned __int32 v9; // eax
  int v10; // ecx
  unsigned __int32 v11; // ett
  int v12; // edx
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  signed __int32 v16; // eax
  char v17; // r10
  signed __int32 v18; // r8d
  signed __int32 v19; // ett

  v4 = 0;
  v7 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_29:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return v7;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_16;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_29;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v8 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_15;
        v9 = *((_DWORD *)a2 + 1);
        do
        {
          if ( (v9 & 0x10) == 0 || (v10 = 1, ((v9 >> 5) & 0x3F) != v8) )
            v10 = 0;
          v7[4] = v10;
          v11 = v9;
          v9 = _InterlockedCompareExchange(
                 a2 + 1,
                 v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v8)) & 0x7E0 | 0x10,
                 v9);
        }
        while ( v11 != v9 );
        if ( v7[4] == 0 )
        {
LABEL_15:
          v7[2] = a3;
          v7[1] = 1;
          v7[3] = a4;
        }
        return v7;
      }
LABEL_16:
      v12 = 0;
      v13 = a3 - 2;
      if ( v13 != 0 )
      {
        v14 = v13 - 1;
        if ( v14 != 0 )
        {
          v15 = v14 - 3;
          if ( v15 != 0 )
          {
            if ( v15 == 1 )
              v12 = 16;
          }
          else
          {
            v12 = 4;
          }
        }
        else
        {
          v12 = 8;
        }
      }
      else
      {
        v12 = 2;
      }
      v16 = *a2;
      do
      {
        v17 = v16;
        *(_DWORD *)(a1 + 16) = (v16 | v12) == v16;
        v18 = v16 | v12 | 1;
        if ( (v16 | v12) == v16 )
          v18 = v16 | v12;
        v19 = v16;
        v16 = _InterlockedCompareExchange(a2, v18, v16);
      }
      while ( v19 != v16 );
      LOBYTE(v4) = (v18 & 1) != 0 && (v17 & 1) == 0;
      *(_DWORD *)a1 = v4;
      return v7;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return v7;
}

// ==================== 0x1400164a0: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v3 = a2 & 1;
  v4 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     v5,
                                                                                                     v6,
                                                                                                     v4);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(42962122, &Feature_CvmDmaBouncing_logged_traits, 0, v3, &v9, 0, v8, 1);
    }
  }
  return result;
}

// ==================== 0x14001651c: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v4; // esi
  _DWORD *v5; // rax
  unsigned int v6; // edi
  int v8; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h]
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v4 = a3;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v10,
         (volatile signed __int32 *)&Feature_CvmDmaBouncing__private_reporting,
         a3,
         SHIDWORD(a2));
  v6 = 0;
  v11 = *(_OWORD *)v5;
  v12 = *((_QWORD *)v5 + 2);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(42962122, v4, 1, &Feature_CvmDmaBouncing__private_reporting, &v11);
  if ( (v3 & 0x400) != 0 && v4 != 254 )
  {
    v8 = 42962122;
    v9 = (unsigned __int16)v4;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v9) |= 1u;
    RtlNotifyFeatureUsage(&v8);
  }
  LOBYTE(v6) = (_DWORD)v12 == 0;
  return v6;
}

// ==================== 0x140016608: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x14001671c: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(unsigned __int8 a1, int a2)
{
  int v3; // r9d
  signed __int32 SystemArgument2; // eax
  signed __int32 v5; // ett

  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v3 = 32;
  }
  else
  {
    v3 = 16;
  }
  SystemArgument2 = (signed __int32)WPP_MAIN_CB.Dpc.SystemArgument2;
  do
  {
    if ( (SystemArgument2 & 2) == 0 )
      break;
    if ( ((a1 ^ (unsigned __int8)SystemArgument2) & 1) != 0 )
      break;
    v5 = SystemArgument2;
    SystemArgument2 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2,
                        SystemArgument2 | v3,
                        SystemArgument2);
  }
  while ( v5 != SystemArgument2 );
}

// ==================== 0x140016768: wil_details_GetCurrentFeatureEnabledState ====================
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

// ==================== 0x140016880: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  char v3; // bl
  __int64 v4; // rdi

  v3 = a1;
  if ( (a1 & 2) != 0 )
  {
    v4 = (unsigned int)a1;
  }
  else
  {
    v4 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
           (volatile signed __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2,
           a1,
           (__int64)&Feature_CvmDmaBouncing__private_descriptor);
    v3 = v4;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a1, v4, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v4, a2);
  }
  return v3 & 1;
}

// ==================== 0x140016910: wil_details_MapReportingKind ====================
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

// ==================== 0x1400169b0: FreeEventFlag ====================
void __fastcall FreeEventFlag(unsigned __int16 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = a1;
  ExAcquireFastMutex(&XPartPncFlagsLock);
  v2 = (unsigned __int16)XPartPncHighestFlagUsed;
  XPartPncFlags[v1] = 0;
  if ( (_WORD)v1 == (_WORD)v2 )
  {
    if ( XPartPncFlags[v2] == 0 )
    {
      do
      {
        if ( (_WORD)v2 == 0 )
          break;
        LOWORD(v2) = v2 - 1;
      }
      while ( XPartPncFlags[(unsigned __int16)v2] == 0 );
    }
    XPartPncHighestFlagUsed = v2;
  }
  ExReleaseFastMutex(&XPartPncFlagsLock);
}

// ==================== 0x140016a2c: PncCreatePartition ====================
__int64 __fastcall PncCreatePartition(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rbx
  KIRQL v11; // al
  _QWORD *v12; // rcx
  KIRQL v13; // dl
  _QWORD *v14; // rax
  __int64 v16; // [rsp+48h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_3da71b48536d34e91f38a3a78f7d88d7_Traceguids);
  }
  v16 = 0;
  v6 = XPartCreatePartition(a1, a2, &v16);
  v9 = v6;
  if ( v6 >= 0 )
  {
    v10 = v16;
    *(_QWORD *)(v16 + 928) = PncSendMessage;
    *(_QWORD *)(v10 + 936) = &PncPullMessage;
    *(_QWORD *)(v10 + 968) = guard_check_icall_nop;
    *(_QWORD *)(v10 + 976) = ChildResumeMessages;
    *(_QWORD *)(v10 + 1016) = ChildEnableInterrupt;
    *(_QWORD *)(v10 + 1024) = PncDisableInterrupt;
    *(_DWORD *)(v10 + 176) = -1;
    *(_QWORD *)(v10 + 1032) = PncUpdateInterruptTargetVp;
    *(_QWORD *)(v10 + 1048) = PncProcessorIndexToVpIndex;
    v11 = KeAcquireSpinLockRaiseToDpc(&XPartLibContextStatic);
    v12 = (_QWORD *)qword_140022810;
    v13 = v11;
    v14 = (_QWORD *)(v10 + 792);
    if ( *(__int64 **)qword_140022810 != &qword_140022808 )
      __fastfail(3u);
    *(_QWORD *)(v10 + 800) = qword_140022810;
    *v14 = &qword_140022808;
    *v12 = v14;
    qword_140022810 = v10 + 792;
    KeReleaseSpinLock(&XPartLibContextStatic, v13);
    *a3 = v10;
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        13,
        &WPP_3da71b48536d34e91f38a3a78f7d88d7_Traceguids,
        (unsigned int)v6);
    }
    if ( v16 != 0 )
      XPartRemovePartition(v16, v7, v8);
  }
  return v9;
}

// ==================== 0x140016bf0: PncDisableInterrupt ====================
__int64 __fastcall PncDisableInterrupt(_QWORD *a1)
{
  a1[18] = 0;
  a1[14] = 0;
  a1[19] = 0;
  a1[15] = 0;
  return 0;
}

// ==================== 0x140016c10: PncEnableInterrupt ====================
__int64 __fastcall PncEnableInterrupt(__int64 *a1, int a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v5; // r10
  unsigned __int64 v6; // rcx
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // [rsp+18h] [rbp+18h]

  v2 = *a1;
  a1[18] = *(_QWORD *)(*a1 + 808);
  a1[14] = *(_QWORD *)(v2 + 816);
  if ( *((_BYTE *)a1 + 106) != 0 )
    a1[14] = 0;
  *((_DWORD *)a1 + 33) = *((_DWORD *)a1 + 24);
  result = *((unsigned __int8 *)a1 + 88);
  *((_WORD *)a1 + 68) = 0;
  *((_DWORD *)a1 + 25) = a2;
  if ( (_BYTE)result != 0xFF && *(_BYTE *)(v2 + 824) != 0 )
  {
    v5 = *(_QWORD *)(v2 + 864);
    if ( v5 != 0 )
    {
      v6 = (unsigned __int64)(unsigned int)result >> 5;
      v7 = (int)result % 32;
      a1[15] = v5 + 8 + 8 * v6;
      v8 = *(_QWORD *)(v2 + 872) + 8LL;
      *((_DWORD *)a1 + 32) = v7;
      *((_DWORD *)a1 + 40) = v7;
      a1[19] = v8 + 8 * v6;
      HIDWORD(v9) = 1 << v7;
      LODWORD(v9) = 1 << v7;
      a1[21] = ~v9;
      return ~v9;
    }
  }
  return result;
}

// ==================== 0x140016ce0: PncProcessorIndexToVpIndex ====================
__int64 __fastcall PncProcessorIndexToVpIndex(__int64 a1, unsigned int a2, __int64 a3)
{
  return WinHvNtProcessorToVpIndex(a2, a3);
}

// ==================== 0x140016d10: PncPullMessage ====================
__int64 __fastcall PncPullMessage(__int64 a1, void *a2, _DWORD *a3, _BYTE *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // eax
  KIRQL v10; // si
  signed __int32 v11[10]; // [rsp+0h] [rbp-28h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 920) != 0 )
    return 3221225626LL;
  if ( *(_DWORD *)qword_140022830 != 0 )
  {
    v9 = *(unsigned __int8 *)(qword_140022830 + 4);
    if ( v9 > 0xF0 )
      v9 = 240;
    memmove(a2, (const void *)(qword_140022830 + 16), v9);
    *a3 = *(unsigned __int8 *)(qword_140022830 + 4);
    *a4 = 0;
    v10 = KfRaiseIrql(2u);
    byte_140022838 = 0;
    *(_DWORD *)qword_140022830 = 0;
    _InterlockedOr(v11, 0);
    if ( (*(_BYTE *)(qword_140022830 + 5) & 1) != 0 )
      WinHvSetEndOfMessage2(dword_140022890 == 1);
    KeLowerIrql(v10);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 852), 1u);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}

// ==================== 0x140016e28: PncReceiveSharedInterrupt ====================
bool __fastcall PncReceiveSharedInterrupt(__int64 a1)
{
  char v1; // dl
  __int64 v3; // r13
  unsigned int v4; // esi
  unsigned int v5; // ebx
  _QWORD *i; // r15
  unsigned __int64 v7; // rdi
  bool v8; // zf
  __int64 v9; // rcx
  int v10; // r12d
  unsigned int v11; // ebp
  __int64 v12; // rcx
  char v13; // al
  unsigned __int64 v14; // rax
  char v16; // [rsp+70h] [rbp+8h]

  v1 = 1;
  v3 = *(_QWORD *)(a1 + 808);
  v4 = 0;
  v16 = 1;
  v5 = (*(_DWORD *)(a1 + 224) >> 6) + 1;
  if ( *(_DWORD *)(a1 + 224) >> 6 != -1 )
  {
    for ( i = *(_QWORD **)(a1 + 808); ; ++i )
    {
      if ( *i != 0 )
      {
        v7 = _InterlockedExchange64((volatile __int64 *)(v3 + 8LL * v4), 0);
        v8 = !_BitScanForward64((unsigned __int64 *)&v9, v7);
        if ( !v8 )
          break;
      }
      v1 = v16;
LABEL_24:
      if ( ++v4 >= v5 )
        return v1 == 0;
    }
    v10 = v4 << 6;
    while ( 1 )
    {
      v11 = v10 + v9;
      v7 &= ~(1LL << v9);
      if ( v10 + (_DWORD)v9 == 0 || v11 > *(_DWORD *)(a1 + 224) )
        break;
      v12 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 8LL * (v11 - 1));
      if ( v12 == 0 )
        goto LABEL_16;
      v13 = XPartReceiveInterrupt(v12);
      v1 = 0;
      if ( v13 == 0 )
        v1 = v16;
      v16 = v1;
LABEL_21:
      v8 = !_BitScanForward64(&v14, v7);
      LODWORD(v9) = v14;
      if ( v8 )
        goto LABEL_24;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_id(WPP_GLOBAL_Control->AttachedDevice, 34, &WPP_GLOBAL_Control, *(_QWORD *)(a1 + 120), v11);
    }
LABEL_16:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_3da71b48536d34e91f38a3a78f7d88d7_Traceguids, v11);
    }
    v1 = v16;
    goto LABEL_21;
  }
  return v1 == 0;
}

// ==================== 0x140016fa0: PncSendMessage ====================
__int64 __fastcall PncSendMessage(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // si
  int v6; // eax
  unsigned int v7; // ebx

  v2 = 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 320) != 0 )
    return 3221225852LL;
  if ( *(_BYTE *)(a1 + 321) != 0 )
    return 3221225626LL;
  if ( dword_140022890 == 1 )
  {
    v3 = 1;
    v2 = 1;
  }
  v6 = WinHvPostMessage2(1, 1, v2, *(_QWORD *)(a2 + 48), *(unsigned int *)(a2 + 24));
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -1070268398 && v3 == 0 || v6 == -1070268397 )
      return (unsigned int)-1073741670;
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD))(a2 + 32))(a2, *(_QWORD *)(a2 + 40));
  }
  return v7;
}

// ==================== 0x1400170a8: XPartQueryAutoEoiAvailability ====================
bool XPartQueryAutoEoiAvailability()
{
  return (dword_14002283C & 1) == 0;
}

// ==================== 0x1400170bc: XPartSetInterruptLatency ====================
__int64 __fastcall XPartSetInterruptLatency(unsigned __int8 *a1, __int16 a2, _WORD *a3)
{
  unsigned int v3; // eax
  unsigned int v6; // r10d
  __int64 v7; // r9
  __int64 v8; // r11
  unsigned int v9; // edx
  __int64 v10; // r8
  __int16 v11; // cx

  v3 = a1[88];
  v6 = 0xC0000184;
  if ( (_BYTE)v3 != 0xFF )
  {
    v7 = *(_QWORD *)a1;
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 864LL);
    if ( v8 != 0 && *(_QWORD *)(v7 + 872) != 0 )
    {
      v9 = (int)v3 % 32;
      if ( v3 >> 5 < 4 && v9 < 0x20 )
      {
        v10 = v9 + 32 * ((v3 >> 5) + 9LL);
        v6 = 0;
        v11 = *(_WORD *)(v8 + 2 * v10);
        *(_WORD *)(v8 + 2 * v10) = a2;
        *(_WORD *)(*(_QWORD *)(v7 + 872) + 2 * v10) = a2;
        *a3 = v11;
      }
    }
  }
  return v6;
}

// ==================== 0x14001714c: IsInterruptEnlightenmentAvailable ====================
__int64 IsInterruptEnlightenmentAvailable()
{
  return 1;
}

// ==================== 0x14001715c: ChildAllocateMonitorPages ====================
__int64 __fastcall ChildAllocateMonitorPages(_QWORD *a1)
{
  __int64 OverlayPages; // rax

  ChildFreeMonitorPages();
  OverlayPages = WinHvAllocateOverlayPages(2);
  if ( OverlayPages != 0 )
  {
    a1[107] = OverlayPages;
    a1[108] = OverlayPages;
    a1[109] = OverlayPages + 4096;
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_58b3bf8bc4133bfb100435e2ab4935ca_Traceguids);
    }
    return 3221225626LL;
  }
}

// ==================== 0x1400171e8: ChildAllocateUnloadMessage ====================
__int64 __fastcall ChildAllocateUnloadMessage(__int64 a1)
{
  _QWORD *SendMessage; // rax

  SendMessage = XPartAllocateSendMessage(a1, 8, nullptr, 0);
  *(_QWORD *)(a1 + 904) = SendMessage;
  if ( SendMessage == nullptr )
    return 3221225626LL;
  *(_DWORD *)SendMessage[6] = 16;
  return 0;
}

// ==================== 0x140017230: ChildClaimInterruptResources ====================
__int64 __fastcall ChildClaimInterruptResources(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  *(_BYTE *)(a1 + 88) = *(_BYTE *)(a2 + 12);
  *(_DWORD *)(a1 + 96) ^= (*(_DWORD *)(a2 + 16) ^ *(_DWORD *)(a1 + 96)) & 0xFFFFFF;
  *(_BYTE *)(a1 + 106) = *(_BYTE *)(a2 + 24);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 808LL) == 0 )
  {
    v4 = *(unsigned __int16 *)(a2 + 8);
    *(_WORD *)(a1 + 104) = v4;
    ClaimEventFlag(v4, a1 | 1);
  }
  return 0;
}

// ==================== 0x140017290: ChildCleanupPartition ====================
void __fastcall ChildCleanupPartition(__int64 a1)
{
  __int64 *v1; // rbx
  KIRQL v2; // dl
  __int64 v3; // rcx
  _QWORD *v4; // rax

  v1 = (__int64 *)(a1 + 792);
  v2 = KeAcquireSpinLockRaiseToDpc(&XPartLibContextStatic);
  v3 = *v1;
  if ( *v1 != 0 )
  {
    if ( *(__int64 **)(v3 + 8) != v1 || (__int64 *)*(v4 = (_QWORD *)v1[1]) != v1 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
  }
  KeReleaseSpinLock(&XPartLibContextStatic, v2);
  FreeEventFlag(0);
}

// ==================== 0x140017310: ChildConfigureSynic ====================
void ChildConfigureSynic()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  int v2; // eax
  ULONG v3; // esi
  ULONG ActiveProcessorCount; // r14d
  __int64 v5; // rdi
  void *SintEventFlags; // rax
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-40h] BYREF
  struct _GROUP_AFFINITY v8; // [rsp+28h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+48h] [rbp-18h] BYREF

  ProcNumber = 0;
  PreviousAffinity = 0;
  if ( dword_140022890 == 1 )
  {
    v0 = 4;
    v1 = 1;
  }
  else
  {
    v0 = 0;
    v1 = 0;
  }
  *(_QWORD *)&Affinity.Group = 0;
  Affinity.Mask = 1;
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  WinHvGetSintMessage2(2, v1, &qword_140022830);
  if ( qword_140022830 == 0 && dword_140022890 == 1 )
  {
    v0 = 0;
    dword_140022890 = 2;
    WinHvGetSintMessage2(2, 0, &qword_140022830);
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( (dword_14002283C & 1) != 0 )
  {
    v2 = dword_14002283C | 1;
  }
  else
  {
    v0 |= 2u;
    v2 = dword_14002283C & 0xFFFFFFFE;
  }
  dword_14002283C = v2;
  v8 = 0;
  v3 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount != 0 )
  {
    v5 = 0;
    do
    {
      if ( *(_BYTE *)(v5 + qword_140022818) != 0 )
      {
        KeGetProcessorNumberFromIndex(v3, &ProcNumber);
        v8.Group = ProcNumber.Group;
        v8.Mask = 1LL << ProcNumber.Number;
        KeSetSystemGroupAffinityThread(&v8, nullptr);
        SintEventFlags = (void *)WinHvGetSintEventFlags(2);
        memset(SintEventFlags, 0, 0x100u);
        WinHvSetSint2(2, *(unsigned __int8 *)(v5 + qword_140022818), &v8, v0);
      }
      ++v3;
      ++v5;
    }
    while ( v3 < ActiveProcessorCount );
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}

// ==================== 0x140017500: ChildEnableInterrupt ====================
__int64 __fastcall ChildEnableInterrupt(__int64 *a1, int a2)
{
  PncEnableInterrupt(a1, a2);
  return 0;
}

// ==================== 0x140017518: ChildFreeMonitorPages ====================
__int64 __fastcall ChildFreeMonitorPages(_QWORD *a1)
{
  __int64 result; // rax

  if ( a1[107] != 0 )
  {
    result = WinHvFreeOverlayPages();
    a1[107] = 0;
  }
  a1[108] = 0;
  a1[109] = 0;
  return result;
}

// ==================== 0x140017560: ChildReleaseInterruptResources ====================
void __fastcall ChildReleaseInterruptResources(PVOID P)
{
  ULONG v2; // ecx
  KIRQL v3; // bl
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-30h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_DWORD *)P + 25);
  ProcNumber = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  if ( KeGetProcessorNumberFromIndex(v2, &ProcNumber) >= 0 )
  {
    Affinity.Group = ProcNumber.Group;
    Affinity.Mask = 1LL << ProcNumber.Number;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v3 = KfRaiseIrql(2u);
    PncScanEventFlags();
    KeLowerIrql(v3);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( *((_WORD *)P + 52) != 0 )
  {
    FreeEventFlag(*((_WORD *)P + 52));
    *((_WORD *)P + 52) = 0;
  }
  KeFlushQueuedDpcs();
  XPartDeref(*(_QWORD *)P);
  ExFreePoolWithTag(P, 0x73756256u);
}

// ==================== 0x140017680: ChildResumeMessages ====================
BOOLEAN ChildResumeMessages()
{
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp+10h] BYREF

  ProcNumber = 0;
  KeGetProcessorNumberFromIndex(0, &ProcNumber);
  KeSetTargetProcessorDpcEx(qword_140022820, &ProcNumber);
  return KeInsertQueueDpc(qword_140022820, nullptr, nullptr);
}

// ==================== 0x1400176d8: ClaimEventFlag ====================
char __fastcall ClaimEventFlag(unsigned __int16 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v4; // si
  bool v5; // cf
  bool v6; // zf

  v2 = a1;
  ExAcquireFastMutex(&XPartPncFlagsLock);
  v4 = 0;
  if ( XPartPncFlags[v2] == 0 )
  {
    v5 = (unsigned __int16)v2 < (unsigned __int16)XPartPncHighestFlagUsed;
    v6 = (_WORD)v2 == (unsigned __int16)XPartPncHighestFlagUsed;
    XPartPncFlags[v2] = a2;
    if ( !v5 && !v6 )
      XPartPncHighestFlagUsed = v2;
    v4 = 1;
  }
  ExReleaseFastMutex(&XPartPncFlagsLock);
  return v4;
}

// ==================== 0x140017760: XPartPncIsr ====================
char XPartPncIsr()
{
  XPartEnlightenedIsr();
  return 1;
}

// ==================== 0x14001777c: XPartPncPostInterruptsEnabledChild ====================
__int64 __fastcall XPartPncPostInterruptsEnabledChild(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = 0;
  for ( qword_140022818 = a1; v1 < dword_140022828; ++v1 )
    KeInitializeDpc(
      &qword_140022820[2 * (unsigned __int64)v1],
      (PKDEFERRED_ROUTINE)ChildInterruptDpc,
      &XPartLibContextStatic);
  ChildConfigureSynic();
  if ( qword_1400227B8 == 0 )
    return ChildCreateParentPartition();
  result = ChildAllocateUnloadMessage(qword_1400227B8);
  if ( (int)result >= 0 )
    return ChildAllocateMonitorPages((_QWORD *)qword_1400227B8);
  return result;
}

// ==================== 0x140017800: XPartUnloadChild ====================
__int64 XPartUnloadChild()
{
  __int64 result; // rax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  *(_QWORD *)(qword_1400227B8 + 912) = &Event;
  if ( *(_DWORD *)(qword_1400227B8 + 168) != 0
    && (int)XPartSendMessage(qword_1400227B8, *(_QWORD *)(qword_1400227B8 + 904)) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
  }
  result = qword_1400227B8;
  *(_QWORD *)(qword_1400227B8 + 904) = 0;
  return result;
}

// ==================== 0x140017898: XPartVisMakeMdlHostVisible ====================
__int64 __fastcall XPartVisMakeMdlHostVisible(__int64 a1, int a2)
{
  unsigned __int64 v2; // r12
  char v3; // r13
  unsigned int v5; // ebp
  unsigned int v7; // r10d
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 v12; // r15
  PVOID v13; // rax
  ULONG v14[2]; // [rsp+30h] [rbp-48h] BYREF
  char v16; // [rsp+90h] [rbp+18h]
  int v17; // [rsp+98h] [rbp+20h]

  v2 = qword_140022888;
  v3 = 0;
  v5 = 0xC00000BB;
  v16 = 0;
  if ( dword_140022890 == 0 )
    return 3224698886LL;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      v7 = 3;
    }
    else
    {
      if ( (unsigned int)(a2 - 2) >= 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM(a1, a2);
        return 3221225485LL;
      }
      v7 = 0;
    }
    v17 = v7;
  }
  else
  {
    v7 = 1;
    v17 = 1;
    if ( qword_140022888 != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM(a1, 0);
      return v5;
    }
  }
  v8 = a1;
  while ( v8 != 0 )
  {
    *(_QWORD *)v14 = 0;
    if ( *(_DWORD *)(v8 + 44) != 0 )
      __fastfail(5u);
    v9 = (_QWORD *)(v8 + 48);
    v10 = 0;
    v11 = ((*(_DWORD *)(v8 + 32) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v8 + 40) + 4095) >> 12;
    if ( v2 != 0 )
    {
      while ( (unsigned int)v10 < (unsigned int)v11 )
      {
        v9[v10] &= ~(v2 >> 12);
        v10 = (unsigned int)(v10 + 1);
      }
    }
    v12 = (unsigned int)v11;
    v5 = WinHvModifySparseGpaPageHostVisibility(-1, v7, (unsigned int)v11, v8 + 48, v14);
    if ( (v5 & 0x80000000) != 0 )
      return v5;
    if ( v2 != 0 )
    {
      if ( a2 == 1 )
      {
        v16 = 1;
        if ( (_DWORD)v11 != 0 )
        {
          do
          {
            *v9++ |= v2 >> 12;
            --v12;
          }
          while ( v12 != 0 );
        }
      }
      else
      {
        *(_WORD *)(v8 + 10) &= ~0x800u;
        if ( v16 == 0 )
          goto LABEL_32;
      }
      if ( v3 == 0 )
      {
        if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
          v13 = *(PVOID *)(v8 + 24);
        else
          v13 = MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000020u);
        if ( v13 != nullptr )
        {
          memset(v13, 0, *(unsigned int *)(v8 + 40));
        }
        else
        {
          v5 = 0xC000009A;
          v3 = 1;
        }
      }
    }
LABEL_32:
    v8 = *(_QWORD *)v8;
    v7 = v17;
  }
  if ( v3 != 0 )
    XPartVisMakeMdlHostVisible(a1, 3);
  return v5;
}

// ==================== 0x140017ab4: PkSendCompletion ====================
__int64 __fastcall PkSendCompletion(__int64 a1, __int64 a2, const void *a3, unsigned int a4, int a5)
{
  size_t v5; // rsi
  __int64 v9; // rbx
  __int64 result; // rax
  unsigned int v11; // ebp
  _DWORD *v12; // rcx
  int v13; // eax
  _DWORD *v14; // [rsp+30h] [rbp-28h] BYREF

  v5 = a4;
  v14 = nullptr;
  a5 = 0;
  v9 = a4 + 16;
  if ( (unsigned int)v9 > 0x7FFF8 )
    return 3221225485LL;
  v11 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v11, v9, &v14, &a5);
  if ( (int)result >= 0 )
  {
    v12 = v14;
    *v14 = 131083;
    v12[1] = (unsigned __int16)((unsigned __int64)(v9 + 7) >> 3);
    *((_QWORD *)v12 + 1) = a2;
    memmove(v12 + 4, a3, v5);
    v13 = PkWritePacketFooter((__int64 *)a1, v11, v9);
    return PkCompleteInsertion(a1, v13);
  }
  return result;
}

// ==================== 0x140017b90: PkSendPacketSimple ====================
__int64 __fastcall PkSendPacketSimple(__int64 a1, const void *a2, unsigned int a3, __int64 a4, int a5)
{
  size_t v7; // rsi
  __int64 v9; // rbx
  __int64 result; // rax
  unsigned int v11; // ebp
  _DWORD *v12; // rcx
  int v13; // eax
  _DWORD *v14; // [rsp+30h] [rbp-28h] BYREF

  v14 = nullptr;
  a5 = 0;
  v7 = a3;
  v9 = a3 + 16;
  if ( (unsigned int)v9 > 0x7FFF8 )
    return 3221225485LL;
  v11 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v11, v9, &v14, &a5);
  if ( (int)result >= 0 )
  {
    v12 = v14;
    *v14 = 131078;
    *((_WORD *)v12 + 2) = (unsigned __int64)(v9 + 7) >> 3;
    *((_WORD *)v12 + 3) = 1;
    *((_QWORD *)v12 + 1) = a4;
    memmove(v12 + 4, a2, v7);
    v13 = PkWritePacketFooter((__int64 *)a1, v11, v9);
    return PkCompleteInsertion(a1, v13);
  }
  return result;
}

// ==================== 0x140017c60: PkpInitRingBufferControl ====================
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
  __int64 v13; // rcx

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
  PkpExpectInterrupt(v10, 1);
  PkpExpectInterrupt(v13, 0);
  return 0;
}

// ==================== 0x140017d14: PkCalculateGpaRangesSize ====================
__int64 __fastcall PkCalculateGpaRangesSize(__int64 *a1, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  char v4; // di
  unsigned int v5; // ebx
  int v6; // r11d
  __int64 *i; // r10
  unsigned int v8; // eax
  __int64 v9; // rax

  v4 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = a1; i != nullptr; i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 10);
    if ( a3 >= v8 )
    {
      a3 -= v8;
    }
    else
    {
      ++v6;
      v9 = v8 - a3;
      if ( a4 != 0 )
      {
        if ( a4 <= (unsigned int)v9 )
        {
          v9 = a4;
          v4 = 1;
        }
        else
        {
          a4 -= v9;
        }
      }
      v5 += 8 * ((v9 + (unsigned __int64)(((_WORD)a3 + (unsigned __int16)*((_DWORD *)i + 11)) & 0xFFF) + 4095) >> 12)
          + 8;
      a3 = 0;
    }
    if ( v4 != 0 )
      break;
  }
  if ( a2 != nullptr )
    *a2 = v6;
  return v5;
}

// ==================== 0x140017da4: PkCreateGpaRangesEx ====================
_UNKNOWN **__fastcall PkCreateGpaRangesEx(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  _UNKNOWN **result; // rax
  char v9; // si
  __int64 *i; // r9
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // r10
  __int64 j; // rdi
  __int64 v18; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( a2 != nullptr )
  {
    result = &retaddr;
    v9 = 0;
    for ( i = a2; i != nullptr; i = (__int64 *)*i )
    {
      v11 = *((_DWORD *)i + 10);
      if ( a5 >= v11 )
      {
        a5 -= v11;
      }
      else
      {
        v12 = v11 - a5;
        if ( a6 != 0 )
        {
          if ( a6 <= v12 )
          {
            v12 = a6;
            v9 = 1;
          }
          else
          {
            a6 -= v12;
          }
        }
        v13 = *((_DWORD *)i + 11);
        *a3 = v12;
        result = (_UNKNOWN **)(((_WORD)a5 + (unsigned __int16)*((_DWORD *)i + 11)) & 0xFFF);
        a3[1] = (unsigned int)result;
        v14 = ((((_WORD)a5 + (_WORD)v13) & 0xFFF) + (unsigned __int64)v12 + 4095) >> 12;
        v15 = (a5 + *((_DWORD *)i + 11)) >> 12;
        if ( (_WORD)v14 != 0 )
        {
          v16 = a3 + 2;
          for ( j = (unsigned __int16)v14; j != 0; --j )
          {
            v18 = i[v15 + 6];
            v15 = (unsigned int)(v15 + 1);
            *v16++ = v18;
          }
        }
        a3 = (unsigned int *)((char *)a3 + (unsigned int)(8 * v14 + 8));
        if ( v9 != 0 )
          return result;
        a5 = 0;
      }
    }
  }
  return result;
}

// ==================== 0x140017e90: PkSendPacketGpaDirect ====================
__int64 __fastcall PkSendPacketGpaDirect(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  size_t v8; // r15
  unsigned int v12; // edi
  __int64 v13; // rbp
  __int64 result; // rax
  unsigned int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r9
  _WORD *v18; // rbx
  __int64 *v19; // rdx
  int v20; // eax
  int v21; // eax
  _WORD *v22; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+90h] [rbp+18h] BYREF

  v8 = a3;
  v23 = 0;
  a8 = 0;
  v22 = nullptr;
  v12 = PkCalculateGpaRangesSize(a5, &a8, 0, 0) + 24;
  v13 = v12 + (unsigned int)v8;
  if ( (unsigned int)v13 > 0x7FFF8 )
    return 3221225485LL;
  v15 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v15, v13, &v22, &v23);
  if ( (int)result >= 0 )
  {
    v18 = v22;
    v19 = a5;
    *v22 = 9;
    v18[3] = 1;
    v18[1] = v12 >> 3;
    v18[2] = (unsigned __int64)(v13 + 7) >> 3;
    v20 = a8;
    *((_QWORD *)v18 + 1) = a4;
    *((_DWORD *)v18 + 5) = v20;
    PkCreateGpaRangesEx(v16, v19, (unsigned int *)v18 + 6, v17, 0, 0);
    memmove((char *)v18 + v12, a2, v8);
    v21 = PkWritePacketFooter((__int64 *)a1, v15, v13);
    return PkCompleteInsertion(a1, v21);
  }
  return result;
}

// ==================== 0x140017fbc: PkInitializeRingBuffer ====================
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

// ==================== 0x1400180dc: PkResetDoubleMappedRingBuffer ====================
__int64 __fastcall PkResetDoubleMappedRingBuffer(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h]
  __int128 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp+8h]
  __int64 v8; // [rsp+58h] [rbp+10h]

  v5 = *(_OWORD *)(a1 + 24);
  v7 = *(_QWORD *)(a1 + 40);
  v6 = *(_OWORD *)a1;
  v8 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 56);
  memset((void *)a1, 0, 0xC0u);
  *(_QWORD *)(a1 + 48) = v2;
  *(_QWORD *)(a1 + 56) = v3;
  *(_OWORD *)(a1 + 24) = v5;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 40) = v7;
  *(_OWORD *)a1 = v6;
  *(_QWORD *)(a1 + 16) = v8;
  return PkpInitRingBufferControl(a1);
}

// ==================== 0x140018184: PkUninitializeRingBuffer ====================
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

// ==================== 0x1400181c0: PkpDoubleMapBuffer ====================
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

// ==================== 0x1400182f8: PkpFreeDoubleMappedBuffer ====================
void __fastcall PkpFreeDoubleMappedBuffer(PMDL Mdl)
{
  MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  Mdl->ByteCount >>= 1;
  MmUnlockPages(Mdl);
  IoFreeMdl(Mdl);
}

// ==================== 0x140018344: DvInitializeWorkQueue ====================
void __fastcall DvInitializeWorkQueue(_QWORD *a1)
{
  *a1 = 0;
}

// ==================== 0x140018350: DvRemoveWorkQueue ====================
__int64 __fastcall DvRemoveWorkQueue(signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int64 v2; // r9
  signed __int64 v3; // rdx

  _m_prefetchw(a1);
  v1 = *a1;
  while ( (v1 & 2) == 0 )
  {
    v2 = v1 & 0xFFFFFFFFFFFFFFFEuLL;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1, (v1 & 0xFFFFFFFFFFFFFFFEuLL) != 0, v1);
    if ( v1 == v3 )
      return v2;
  }
  return DvpRemoveWorkQueueRunningDown(a1);
}

// ==================== 0x140018398: DvpRemoveWorkQueueRunningDown ====================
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

// ==================== 0x140018480: CrashIssueHypercall ====================
void CrashIssueHypercall()
{
  if ( CrashUseAmdVmmcall != 0 )
    __asm { vmmcall }
  else
    __vmcall();
}

// ==================== 0x1400184e0: MvmpVmgexit ====================
void MvmpVmgexit()
{
  __asm { repne vmmcall }
}

// ==================== 0x1400184f0: MvmpVmgexitWithGhcb ====================
unsigned __int64 __fastcall MvmpVmgexitWithGhcb(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned __int64 v5; // [rsp+0h] [rbp-8h]

  _disable();
  v1 = __readmsr(0xC0010130);
  v2 = v1;
  v3 = HIDWORD(v1);
  __writemsr(0xC0010130, a1);
  __asm { repne vmmcall }
  __writemsr(0xC0010130, __PAIR64__(v3, v2));
  __writeeflags(v5);
  return __readmsr(0xC0010130);
}

// ==================== 0x140018550: MvmpGetVpRegisterFromHostDirect ====================
void MvmpGetVpRegisterFromHostDirect()
{
  JUMPOUT(0x140018569LL);
}

// ==================== 0x140018580: MvmpSetVpRegisterInHostDirect ====================
void MvmpSetVpRegisterInHostDirect()
{
  JUMPOUT(0x14001859ELL);
}

// ==================== 0x1400185d1: sub_1400185D1 ====================
__int64 __fastcall sub_1400185D1()
{
  __int64 v0; // r11

  return v0;
}

// ==================== 0x1400185f0: RtlCopyVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlCopyVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x140018600: RtlMoveVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlMoveVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x140018610: RtlSetVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlSetVolatileMemory(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x1400186a0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x140018700: memmove ====================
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

// ==================== 0x140018a00: memset ====================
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

// ==================== 0x140018b40: __memset_repmovs ====================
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

// ==================== 0x140018bc0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x140018c40: __memset_spec_ermsb ====================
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

// ==================== 0x140018d80: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x140018e00: __memset_spec_plain ====================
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

// ==================== 0x140019020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140029008: AwInitializeSingleQueue ====================
__int64 __fastcall AwInitializeSingleQueue(PRKQUEUE Queue, ULONG ProcIndex)
{
  unsigned int i; // edi
  NTSTATUS v5; // ebx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+58h] [rbp-28h] BYREF
  _QWORD ThreadInformation[2]; // [rsp+60h] [rbp-20h] BYREF

  ThreadHandle = nullptr;
  ProcNumber = 0;
  memset(Queue, 0, 0x58u);
  KeInitializeQueue(Queue, 1u);
  LODWORD(Queue[1].Header.WaitListHead.Flink) = ProcIndex;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)&Queue[1].Header.WaitListHead.Blink);
  BYTE4(Queue[1].Header.WaitListHead.Flink) = 1;
  KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  ThreadInformation[1] = ProcNumber.Group;
  ThreadInformation[0] = 1LL << ProcNumber.Number;
  for ( i = 0; i < 3; ++i )
  {
    ExAcquireRundownProtection((PEX_RUNDOWN_REF)&Queue[1].Header.WaitListHead.Blink);
    v5 = PsCreateSystemThreadEx(&ThreadHandle, 0x1FFFFF, 0, 0, 0, AwWorkerThread, Queue, ThreadInformation, 0);
    if ( v5 < 0 )
    {
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)&Queue[1].Header.WaitListHead.Blink);
      goto LABEL_8;
    }
    v5 = ZwSetInformationThread(ThreadHandle, MaxThreadInfoClass|ThreadPriority, ThreadInformation, 0x10u);
    if ( v5 < 0 )
    {
      ZwClose(ThreadHandle);
LABEL_8:
      AwRundownSingleQueue(Queue);
      return (unsigned int)v5;
    }
    ZwClose(ThreadHandle);
  }
  return 0;
}

// ==================== 0x140029198: AwRundownQueues ====================
void AwRundownQueues()
{
  char *v0; // r8
  unsigned int i; // ebx

  v0 = (char *)P;
  if ( P != nullptr )
  {
    for ( i = 0; i < dword_14001E670; ++i )
    {
      AwRundownSingleQueue(&v0[88 * i]);
      v0 = (char *)P;
    }
    ExFreePoolWithTag(v0, 0x73756256u);
    P = nullptr;
  }
}

// ==================== 0x1400291fc: AwRundownSingleQueue ====================
void __fastcall AwRundownSingleQueue(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 76) != 0 )
  {
    KeRundownQueue((PRKQUEUE)a1);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 80));
    *(_BYTE *)(a1 + 76) = 0;
  }
}

// ==================== 0x140029240: AwpInitializeQueues ====================
_BOOL8 __fastcall AwpInitializeQueues(PRTL_RUN_ONCE a1, int *a2, PVOID *a3)
{
  char *v4; // r8
  int v5; // ebx
  ULONG i; // edi

  dword_14001E670 = KeQueryActiveProcessorCountEx(0xFFFFu);
  P = (PVOID)ExAllocatePool2(64, 88LL * (unsigned int)dword_14001E670, 1937072726);
  v4 = (char *)P;
  if ( P != nullptr )
  {
    for ( i = 0; i < dword_14001E670; ++i )
    {
      v5 = AwInitializeSingleQueue((PRKQUEUE)&v4[88 * i], i);
      if ( v5 < 0 )
        goto LABEL_3;
      v4 = (char *)P;
    }
    v5 = 0;
  }
  else
  {
    v5 = -1073741670;
LABEL_3:
    AwRundownQueues();
  }
  *a2 = v5;
  return v5 >= 0;
}

// ==================== 0x1400292f0: VmBusDriverCleanup ====================
NTSTATUS VmBusDriverCleanup()
{
  NTSTATUS result; // eax
  PDEVICE_OBJECT v1; // rbx

  InstanceCleanupNuma();
  CrashUninitialize();
  UninitializeTelemetryAssertsKM();
  result = McGenEventUnregister_EtwUnregister();
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = WPPTraceSuite;
    if ( WPPTraceSuite == 4 )
    {
      while ( v1 != nullptr )
      {
        if ( v1->Vpb != nullptr )
        {
          result = ((__int64 (*)(void))pfnEtwUnregister)();
          v1->Vpb = nullptr;
        }
        v1 = v1->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      result = IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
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

// ==================== 0x1400293d0: VmBusDriverUnload ====================
NTSTATUS __fastcall VmBusDriverUnload(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_9e459d95b5f83e526cd0ff3b047e831b_Traceguids);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 944))(WdfDriverGlobals, a1);
  return VmBusDriverCleanup();
}

// ==================== 0x140029440: WppInitKm ====================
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

// ==================== 0x1400294d0: WppLoadTracingSupport ====================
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

// ==================== 0x140029620: WppTraceCallback ====================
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

// ==================== 0x1400298a8: wil_details_BuildFeatureStateCacheFromQueryResults ====================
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

// ==================== 0x140029910: wil_details_EvaluateFeatureDependencies ====================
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

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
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
  for ( i = &wil_details_featureDescriptors_a; ; i = v7 + 7 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}

// ==================== 0x1400299c8: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x140029a00: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x140029b10: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  _QWORD *i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = v3 + 7 )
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

// ==================== 0x140029b70: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x140029b8c: wil_details_RegisterFeatureUsageProvider ====================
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
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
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

// ==================== 0x140029c40: wil_details_UpdateFeatureConfiguredStates ====================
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

  for ( i = &wil_details_featureDescriptors_a; ; i = v4 + 7 )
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

// ==================== 0x140029d00: InstanceClose ====================
__int64 __fastcall InstanceClose(__int64 a1)
{
  char v1; // di
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 result; // rax

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1112))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v2,
         off_14001E150);
  v5 = v3;
  if ( (*(_DWORD *)(v3 + 60))-- == 1 )
  {
    v1 = 1;
    if ( (*(_WORD *)(v3 + 152) & 0x2010) == 0x10 )
      PipeClose(*(_BYTE **)(v3 + 296));
  }
  LOBYTE(v4) = 1;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 608))(
             WdfDriverGlobals,
             v2,
             v4);
  if ( v1 != 0 )
    return InstanceCloseChannel(v5);
  return result;
}

// ==================== 0x140029dd0: InstanceCreate ====================
__int64 __fastcall InstanceCreate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  _QWORD v13[4]; // [rsp+20h] [rbp-28h] BYREF

  memset(v13, 0, 24);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  if ( (*(_WORD *)(v6 + 152) & 0x10) == 0 )
    goto LABEL_11;
  if ( (*(_WORD *)(v6 + 152) & 0x2000) != 0 )
  {
    *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1120))(
                  WdfDriverGlobals,
                  a3)
              + 24) = a1;
LABEL_11:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 608))(WdfDriverGlobals, a1, 0);
    ++*(_DWORD *)(v6 + 60);
    v7 = 0;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v7);
  }
  if ( *(_DWORD *)(v6 + 60) != 0 )
  {
    v7 = 3221225759LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1096))(WdfDriverGlobals, a3);
    v9 = PipeParseFilename(v8, v13);
    v7 = (unsigned int)v9;
    if ( v9 >= 0 )
    {
      v10 = PipeAccept(*(PKSPIN_LOCK *)(v6 + 296));
      v7 = (unsigned int)v10;
      if ( v10 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 1120))(
                WdfDriverGlobals,
                a3,
                (unsigned int)v10);
        *(_DWORD *)(v11 + 80) |= 0x80u;
        goto LABEL_11;
      }
      if ( v10 != -1073741811 )
        v7 = 3221225645LL;
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}

// ==================== 0x140029f50: InstanceFileInit ====================
__int64 __fastcall InstanceFileInit(__int64 a1)
{
  _DWORD v2[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // [rsp+38h] [rbp-30h]
  __int64 (__fastcall *v4)(__int64); // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]

  v2[1] = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x1C )
      v2[0] = -1;
    else
      v2[0] = *(_DWORD *)(WdfStructures + 224);
  }
  else
  {
    v2[0] = 40;
  }
  v5 = 0;
  v3 = InstanceCreate;
  v6 = 2;
  v4 = InstanceClose;
  v7 = 3;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD))(WdfFunctions_01033 + 568))(
    WdfDriverGlobals,
    a1,
    v2,
    0);
  return 0;
}

// ==================== 0x140029ff0: InstanceIoctlInit ====================
__int64 __fastcall InstanceIoctlInit(__int64 a1)
{
  int v2; // ebx
  _QWORD v4[12]; // [rsp+30h] [rbp-9h] BYREF
  __int64 v5; // [rsp+A8h] [rbp+6Fh] BYREF

  v5 = 0;
  memset(v4, 0, sizeof(v4));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x21 )
      LODWORD(v4[0]) = -1;
    else
      LODWORD(v4[0]) = *(_DWORD *)(WdfStructures + 264);
  }
  else
  {
    LODWORD(v4[0]) = 96;
  }
  LODWORD(v4[1]) = 0;
  v4[5] = InstanceDeviceControl;
  LODWORD(v4[10]) = -1;
  BYTE5(v4[1]) = 1;
  HIDWORD(v4[0]) = 2;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01033 + 1216))(
         WdfDriverGlobals,
         a1,
         v4,
         0,
         &v5);
  if ( v2 >= 0 )
  {
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_a2eaa724c9e93b4ea478a1beb7582408_Traceguids, (unsigned int)v2);
  }
  return (unsigned int)v2;
}

// ==================== 0x14002a0f4: InstanceIoctlClose ====================
__int64 __fastcall InstanceIoctlClose(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_a886dd093f9a3dd20830e02cab6c0d73_Traceguids, a1 + 128);
  }
  return InstanceCloseChannel(a1);
}

// ==================== 0x14002a150: InstanceIoctlGetCrashInterface ====================
__int64 __fastcall InstanceIoctlGetCrashInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // edx
  _QWORD *v6; // [rsp+60h] [rbp+18h] BYREF
  _DWORD *v7; // [rsp+68h] [rbp+20h] BYREF

  v6 = nullptr;
  v7 = nullptr;
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 2240))(WdfDriverGlobals) != 0 )
    return 3221225488LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, _QWORD))(WdfFunctions_01033
                                                                                               + 2152))(
             WdfDriverGlobals,
             a2,
             16,
             &v7,
             0);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01033
                                                                                                 + 2160))(
               WdfDriverGlobals,
               a2,
               48,
               &v6,
               0);
    if ( (int)result >= 0 )
    {
      if ( *(_QWORD *)(a1 + 368) != 0 )
      {
        return 3221227272LL;
      }
      else if ( *v7 != 0 && (v5 = v7[1]) != 0 )
      {
        result = CrashAllocateChannel(*v7, v5, v7[2], v7[3], a1 + 128, a1 + 112, a1 + 368);
        if ( (int)result >= 0 )
        {
          *v6 = *(_QWORD *)(a1 + 368);
          v6[1] = CrashOpenChannel;
          v6[2] = CrashSendPacket;
          v6[3] = CrashReceivePacket;
          v6[4] = CrashMarkMemoryForHibernate;
          v6[5] = CrashNotifyResumeFromHibernate;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2200))(
            WdfDriverGlobals,
            a2,
            48);
          return 0;
        }
      }
      else
      {
        return 3221225485LL;
      }
    }
  }
  return result;
}

// ==================== 0x14002a304: InstanceIoctlSelfManagedIoCleanup ====================
void __fastcall InstanceIoctlSelfManagedIoCleanup(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 736))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1312))(WdfDriverGlobals, v3);
  if ( *(_QWORD *)(a2 + 312) != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1312))(WdfDriverGlobals);
    InstanceWaitLockAcquire(a2);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(a2 + 312));
    *(_QWORD *)(a2 + 312) = 0;
    InstanceWaitLockRelease(a2);
  }
}

// ==================== 0x14002a3b8: InstanceCleanupNuma ====================
void InstanceCleanupNuma()
{
  if ( VmbusProcessors != nullptr )
  {
    ExFreePoolWithTag(VmbusProcessors, 0x73756256u);
    VmbusProcessors = nullptr;
  }
  if ( VmbusNodes != nullptr )
  {
    ExFreePoolWithTag(VmbusNodes, 0x73756256u);
    VmbusNodes = nullptr;
  }
}

// ==================== 0x14002a414: InstanceCreatePdo ====================
__int64 __fastcall InstanceCreatePdo(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v4; // rbx
  int v5; // r8d
  __int16 v6; // r12
  int v7; // eax
  int v8; // ebx
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  NTSTATUS v13; // eax
  __int64 v14; // r9
  unsigned int *v15; // r13
  NTSTATUS v16; // eax
  __int64 v17; // r9
  __int64 v18; // r9
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // rsi
  __int32 v27; // eax
  __int64 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-C8h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  __int64 v34; // [rsp+48h] [rbp-B8h]
  __int64 v35; // [rsp+50h] [rbp-B0h]
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h]
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  char v39[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int128 v42; // [rsp+98h] [rbp-68h] BYREF
  __int128 v43; // [rsp+A8h] [rbp-58h]
  __int128 v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+C8h] [rbp-38h] BYREF
  int v46; // [rsp+CCh] [rbp-34h]
  __int64 (__fastcall *v47)(); // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+E0h] [rbp-20h]
  int v50; // [rsp+E4h] [rbp-1Ch]
  __m128i v51; // [rsp+E8h] [rbp-18h]
  void *v52; // [rsp+F8h] [rbp-8h]
  __int64 v53; // [rsp+100h] [rbp+0h]
  __int128 v54; // [rsp+108h] [rbp+8h] BYREF
  __int128 v55; // [rsp+118h] [rbp+18h]
  __int64 (__fastcall *v56)(); // [rsp+128h] [rbp+28h]
  _QWORD v57[8]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v58[8]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v59[18]; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v60[3]; // [rsp+240h] [rbp+140h] BYREF
  char v61; // [rsp+270h] [rbp+170h] BYREF

  v53 = a2;
  v38 = a1;
  HIDWORD(v59[0]) = 0;
  *(_QWORD *)&v44 = 0;
  DWORD2(v44) = 0;
  v4 = a1;
  HIDWORD(v58[0]) = 0;
  v46 = 0;
  v48 = 0;
  v40 = 0;
  v42 = 0;
  v43 = 0;
  v51 = 0;
  memset(v57, 0, sizeof(v57));
  *(_QWORD *)&DestinationString.Length = 5898240;
  v56 = nullptr;
  v39[0] = 8;
  DestinationString.Buffer = (wchar_t *)&v61;
  v54 = 0;
  v55 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF__guid__guid_D(WPP_GLOBAL_Control->AttachedDevice, (_DWORD)a3 + 16, v5, (_DWORD)a3, (__int64)(a3 + 4));
    v4 = v38;
  }
  v6 = *((_WORD *)a3 + 23);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 528))(WdfDriverGlobals, v4, 42);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 488))(WdfDriverGlobals, v38, 3);
  if ( (a3[10] & 1) == 0 && v6 == 0 )
  {
LABEL_20:
    memset(v58, 0, sizeof(v58));
    if ( WdfClientVersionHigherThanFramework != 0 )
    {
      if ( (unsigned int)WdfStructureCount <= 0x28 )
        LODWORD(v58[0]) = -1;
      else
        LODWORD(v58[0]) = *(_DWORD *)(WdfStructures + 320);
    }
    else
    {
      LODWORD(v58[0]) = 64;
    }
    v58[2] = InstanceDeviceResourceRequirementsQuery;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 1688))(
      WdfDriverGlobals,
      v38,
      v58);
    if ( v6 != 0 )
    {
      v13 = RtlUnicodeStringPrintf(&DestinationString, L"VMBUS\\SUBCHANNEL");
    }
    else
    {
      LODWORD(v29) = *((unsigned __int16 *)a3 + 3);
      v13 = RtlUnicodeStringPrintf(
              &DestinationString,
              L"VMBUS\\{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
              *a3,
              *((unsigned __int16 *)a3 + 2),
              v29,
              *((unsigned __int8 *)a3 + 8),
              *((unsigned __int8 *)a3 + 9),
              *((unsigned __int8 *)a3 + 10),
              *((unsigned __int8 *)a3 + 11),
              *((unsigned __int8 *)a3 + 12),
              *((unsigned __int8 *)a3 + 13),
              *((unsigned __int8 *)a3 + 14),
              *((unsigned __int8 *)a3 + 15));
    }
    v8 = v13;
    if ( v13 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v8;
      }
      v10 = 23;
      goto LABEL_18;
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1696))(
           WdfDriverGlobals,
           v38,
           &DestinationString);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v8;
      }
      v10 = 24;
      goto LABEL_18;
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
           WdfDriverGlobals,
           v38,
           &DestinationString);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v8;
      }
      v10 = 25;
      goto LABEL_18;
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
           WdfDriverGlobals,
           v38,
           &DestinationString);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v8;
      }
      v10 = 26;
      goto LABEL_18;
    }
    if ( v6 != 0 )
      goto LABEL_59;
    LODWORD(v37) = *((unsigned __int8 *)a3 + 31);
    LODWORD(v36) = *((unsigned __int8 *)a3 + 30);
    LODWORD(v35) = *((unsigned __int8 *)a3 + 29);
    LODWORD(v34) = *((unsigned __int8 *)a3 + 28);
    LODWORD(v33) = *((unsigned __int8 *)a3 + 27);
    LODWORD(v32) = *((unsigned __int8 *)a3 + 26);
    LODWORD(v31) = *((unsigned __int8 *)a3 + 25);
    LODWORD(v30) = *((unsigned __int8 *)a3 + 24);
    LODWORD(v29) = *((unsigned __int16 *)a3 + 11);
    v8 = RtlUnicodeStringPrintf(
           &DestinationString,
           L"VMBUS\\{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
           a3[4],
           *((unsigned __int16 *)a3 + 10),
           v29,
           v30,
           v31,
           v32,
           v33,
           v34,
           v35,
           v36,
           v37);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v8;
      }
      v10 = 27;
      goto LABEL_18;
    }
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
           WdfDriverGlobals,
           v38,
           &DestinationString);
    if ( v8 >= 0 )
    {
LABEL_59:
      v14 = *((unsigned __int16 *)a3 + 10);
      v15 = a3 + 4;
      LODWORD(v37) = *((unsigned __int8 *)a3 + 31);
      LODWORD(v36) = *((unsigned __int8 *)a3 + 30);
      LODWORD(v35) = *((unsigned __int8 *)a3 + 29);
      LODWORD(v34) = *((unsigned __int8 *)a3 + 28);
      LODWORD(v33) = *((unsigned __int8 *)a3 + 27);
      LODWORD(v32) = *((unsigned __int8 *)a3 + 26);
      LODWORD(v31) = *((unsigned __int8 *)a3 + 25);
      LODWORD(v30) = *((unsigned __int8 *)a3 + 24);
      LODWORD(v29) = *((unsigned __int16 *)a3 + 11);
      if ( v6 != 0 )
        v16 = RtlUnicodeStringPrintf(
                &DestinationString,
                L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}-%04x",
                *v15,
                v14,
                v29,
                v30,
                v31,
                v32,
                v33,
                v34,
                v35,
                v36,
                v37,
                *((unsigned __int16 *)a3 + 23));
      else
        v16 = RtlUnicodeStringPrintf(
                &DestinationString,
                L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                *v15,
                v14,
                v29,
                v30,
                v31,
                v32,
                v33,
                v34,
                v35,
                v36,
                v37);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033
                                                                                               + 1704))(
               WdfDriverGlobals,
               v38,
               &DestinationString);
        if ( v8 >= 0 )
        {
          v8 = InstanceFileInit(v38);
          if ( v8 >= 0 )
          {
            memset(v59, 0, sizeof(v59));
            if ( WdfClientVersionHigherThanFramework != 0 )
            {
              if ( (unsigned int)WdfStructureCount <= 0x29 )
                LODWORD(v59[0]) = -1;
              else
                LODWORD(v59[0]) = *(_DWORD *)(WdfStructures + 328);
            }
            else
            {
              LODWORD(v59[0]) = 144;
            }
            v59[5] = InstancePdoPrepareHardware;
            v59[6] = InstancePdoReleaseHardware;
            v59[10] = InstancePdoSelfManagedIOSuspend;
            v59[11] = InstancePdoSelfManagedIORestart;
            v59[7] = InstancePdoSelfManagedIoCleanup;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 440))(
              WdfDriverGlobals,
              v38,
              v59);
            if ( (a3[10] & 0x11) == 0x11 )
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 512))(WdfDriverGlobals, v38);
            else
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 504))(WdfDriverGlobals, v38);
            if ( (a3[10] & 0x10) != 0 )
            {
              LOBYTE(v17) = 4;
              v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, _QWORD, _DWORD))(WdfFunctions_01033 + 584))(
                     WdfDriverGlobals,
                     v38,
                     InstancePdoReadWritePreprocess,
                     v17,
                     0,
                     0);
              if ( v8 < 0 )
                return (unsigned int)v8;
              LOBYTE(v18) = 3;
              v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, _QWORD, _DWORD))(WdfFunctions_01033 + 584))(
                     WdfDriverGlobals,
                     v38,
                     InstancePdoReadWritePreprocess,
                     v18,
                     0,
                     0);
              if ( v8 < 0 )
                return (unsigned int)v8;
            }
            v51 = 0;
            v46 = 0;
            v48 = 0;
            if ( WdfClientVersionHigherThanFramework != 0 )
            {
              if ( (unsigned int)WdfStructureCount <= 0x26 )
                v45 = -1;
              else
                v45 = *(_DWORD *)(WdfStructures + 304);
            }
            else
            {
              v45 = 56;
            }
            v52 = off_14001E150;
            v49 = 1;
            v47 = InstancePdoCleanup;
            LOBYTE(v17) = 27;
            v50 = 1;
            v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, IRP *), __int64, char *, int))(WdfFunctions_01033 + 584))(
                   WdfDriverGlobals,
                   v38,
                   VmBusQueryInterfaceIrpPreprocess,
                   v17,
                   v39,
                   1);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, int *, __int64 *))(WdfFunctions_01033 + 600))(
                     WdfDriverGlobals,
                     &v38,
                     &v45,
                     &v40);
              if ( v8 >= 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
                {
                  WPP_SF__guid__guid_q(WPP_GLOBAL_Control->AttachedDevice, v19, v20, (_DWORD)a3, (__int64)(a3 + 4));
                }
                v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                        WdfDriverGlobals,
                        v40);
                LOBYTE(v22) = 1;
                *(_DWORD *)(v21 + 48) &= ~0x2000u;
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                  WdfDriverGlobals,
                  v40,
                  1,
                  v22);
                LOBYTE(v23) = 1;
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                  WdfDriverGlobals,
                  v40,
                  2,
                  v23);
                LOBYTE(v24) = 1;
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                  WdfDriverGlobals,
                  v40,
                  3,
                  v24);
                LOBYTE(v25) = 1;
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                  WdfDriverGlobals,
                  v40,
                  6,
                  v25);
                v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                        WdfDriverGlobals,
                        v40,
                        off_14001E150);
                v8 = InstanceContextInit(v26, a3, v53, v40, v40);
                if ( v8 < 0 )
                  return (unsigned int)v8;
                if ( (a3[10] & 1) == 0 && v6 == 0 )
                  goto LABEL_119;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
                {
                  WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 35, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids);
                }
                v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned int *, _QWORD))(WdfFunctions_01033 + 616))(
                       WdfDriverGlobals,
                       v40,
                       a3,
                       0);
                if ( v8 < 0 )
                {
                  v9 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
                    || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
                  {
                    return (unsigned int)v8;
                  }
                  v10 = 36;
                }
                else
                {
LABEL_119:
                  memset(v60, 0, sizeof(v60));
                  if ( WdfClientVersionHigherThanFramework != 0 )
                  {
                    if ( (unsigned int)WdfStructureCount <= 0xC )
                      v60[0].m128i_i32[0] = -1;
                    else
                      v60[0].m128i_i32[0] = *(_DWORD *)(WdfStructures + 96);
                  }
                  else
                  {
                    v60[0].m128i_i32[0] = 48;
                  }
                  v60[2].m128i_i32[3] = -1;
                  *(__int128 *)((char *)v60 + 4) = _xmm;
                  v60[1].m128i_i32[1] = 1;
                  *(__int128 *)((char *)&v60[1] + 8) = _xmm;
                  if ( (a3[10] & 1) != 0 || v6 != 0 )
                  {
                    v27 = v60[2].m128i_i32[1];
                    v60[1].m128i_i32[3] = 1;
                    if ( v6 != 0 )
                      v27 = 1;
                    v60[2].m128i_i32[1] = v27;
                  }
                  v60[2].m128i_i32[2] = a3[4];
                  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01033 + 664))(
                    WdfDriverGlobals,
                    v40,
                    v60);
                  v8 = InstanceIoctlInit(v40);
                  if ( v8 < 0 )
                    return (unsigned int)v8;
                  v57[2] = BusPdoReferenceInterface;
                  LODWORD(v57[0]) = 65600;
                  v57[3] = BusPdoDereferenceInterface;
                  v57[4] = BusPdoTranslateBusAddress;
                  v57[5] = &BusPdoGetDmaAdapter;
                  v57[6] = BusPdoSetBusData;
                  v57[7] = BusPdoSetBusData;
                  v57[1] = v26 + 288;
                  DWORD1(v42) = 0;
                  *((_QWORD *)&v43 + 1) = 0;
                  *((_QWORD *)&v44 + 1) = 0;
                  if ( WdfClientVersionHigherThanFramework != 0 )
                  {
                    if ( (unsigned int)WdfStructureCount <= 0x2D )
                      LODWORD(v42) = -1;
                    else
                      LODWORD(v42) = *(_DWORD *)(WdfStructures + 360);
                  }
                  else
                  {
                    LODWORD(v42) = 48;
                  }
                  *((_QWORD *)&v42 + 1) = v57;
                  *(_QWORD *)&v43 = &GUID_BUS_INTERFACE_STANDARD;
                  *(_QWORD *)&v44 = 0;
                  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 1824))(
                         WdfDriverGlobals,
                         v40,
                         &v42);
                  if ( v8 >= 0 )
                  {
                    if ( v6 != 0 )
                      goto LABEL_157;
                    *(_QWORD *)&v55 = BusPdoReferenceInterface;
                    LODWORD(v54) = 65576;
                    *((_QWORD *)&v55 + 1) = BusPdoDereferenceInterface;
                    *((_QWORD *)&v54 + 1) = v26 + 288;
                    v56 = InstancePdoGetLocationStrings;
                    v42 = 0;
                    v43 = 0;
                    v44 = 0;
                    if ( WdfClientVersionHigherThanFramework != 0 )
                      LODWORD(v42) = (unsigned int)WdfStructureCount <= 0x2D ? -1 : *(_DWORD *)(WdfStructures + 360);
                    else
                      LODWORD(v42) = 48;
                    *((_QWORD *)&v42 + 1) = &v54;
                    *(_QWORD *)&v43 = &GUID_PNP_LOCATION_INTERFACE;
                    *(_QWORD *)&v44 = 0;
                    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 1824))(
                           WdfDriverGlobals,
                           v40,
                           &v42);
                    if ( v8 >= 0 )
                    {
LABEL_157:
                      if ( (a3[10] & 0x10) == 0 || (v8 = PipeCreate(0, v26 + 296)) >= 0 )
                        return 0;
                      return (unsigned int)v8;
                    }
                    v9 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
                      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
                    {
                      return (unsigned int)v8;
                    }
                    v10 = 38;
                  }
                  else
                  {
                    v9 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
                      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
                    {
                      return (unsigned int)v8;
                    }
                    v10 = 37;
                  }
                }
              }
              else
              {
                v9 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
                  || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
                {
                  return (unsigned int)v8;
                }
                v10 = 33;
              }
            }
            else
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              {
                return (unsigned int)v8;
              }
              v10 = 32;
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              return (unsigned int)v8;
            }
            v10 = 31;
          }
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            return (unsigned int)v8;
          }
          v10 = 30;
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          return (unsigned int)v8;
        }
        v10 = 29;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v8;
      }
      v10 = 28;
    }
LABEL_18:
    v11 = (unsigned int)v8;
    goto LABEL_12;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01033 + 544))(
         WdfDriverGlobals,
         v38,
         &SDDL_DEVOBJ_SYS_ALL_ADM_ALL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01033 + 1744))(
           WdfDriverGlobals,
           v38,
           &GUID_BUS_VMBUS);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v8;
      }
      v10 = 22;
      goto LABEL_18;
    }
    LOBYTE(v12) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 496))(
      WdfDriverGlobals,
      v38,
      v12);
    goto LABEL_20;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v10 = 21;
    v11 = (unsigned int)v7;
LABEL_12:
    WPP_SF_d(v9->AttachedDevice, v10, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, v11);
  }
  return (unsigned int)v8;
}

// ==================== 0x14002b330: InstanceDeviceResourceRequirementsQuery ====================
__int64 __fastcall InstanceDeviceResourceRequirementsQuery(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v6; // ebx
  struct _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  PDEVICE_OBJECT v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-40h] BYREF

  memset(v14, 0, sizeof(v14));
  v13 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  if ( *(_WORD *)(v4 + 154) == 0 )
    return 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 2352))(
         WdfDriverGlobals,
         a2,
         0,
         &v13);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)v6;
    }
    AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
    v8 = 43;
    goto LABEL_8;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2304))(
         WdfDriverGlobals,
         a2,
         v13);
  if ( v6 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)v6;
    }
    v8 = 44;
    goto LABEL_14;
  }
  LOBYTE(v9) = 1;
  InstanceInitializeResourceDescriptor(
    v14,
    v9,
    (*(unsigned __int16 *)(v4 + 154) + (unsigned __int64)*(unsigned __int16 *)(v4 + 156)) << 20);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 2360))(
         WdfDriverGlobals,
         v13,
         v14);
  if ( v6 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)v6;
    }
    v8 = 45;
    goto LABEL_14;
  }
  LOBYTE(v11) = 8;
  InstanceInitializeResourceDescriptor(v14, v11, (unsigned __int64)*(unsigned __int16 *)(v4 + 154) << 20);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 2360))(
         WdfDriverGlobals,
         v13,
         v14);
  if ( v6 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      WPP_SF_qD(WPP_GLOBAL_Control->AttachedDevice, WPP_GLOBAL_Control, v12, a1, *(unsigned __int16 *)(v4 + 154));
    }
    return 0;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v8 = 46;
LABEL_14:
    AttachedDevice = v10->AttachedDevice;
LABEL_8:
    WPP_SF_d(AttachedDevice, v8, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, (unsigned int)v6);
  }
  return (unsigned int)v6;
}

// ==================== 0x14002b5d4: InstanceInitializeNuma ====================
__int64 InstanceInitializeNuma()
{
  unsigned int v0; // edi
  ULONG MaximumProcessorCount; // ebx
  unsigned __int16 v2; // r14
  USHORT v3; // bx
  __int64 v4; // rsi
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned int i; // ebx
  _BYTE *v8; // rcx
  __int64 v9; // rdx
  USHORT Count[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+24h] [rbp-2Ch] BYREF
  ULONG ReturnLength; // [rsp+28h] [rbp-28h] BYREF
  __int64 SystemInformation; // [rsp+30h] [rbp-20h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-18h] BYREF

  v0 = 0;
  ProcNumber = 0;
  ReturnLength = 0;
  Affinity = 0;
  Count[0] = 0;
  VmbusChannelTargetLock.Count = 1;
  VmbusChannelTargetLock.Owner = nullptr;
  VmbusChannelTargetLock.Contention = 0;
  KeInitializeEvent(&VmbusChannelTargetLock.Event, SynchronizationEvent, 0);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  VmbusProcessorCount = MaximumProcessorCount;
  v2 = KeQueryHighestNodeNumber() + 1;
  VmbusNodeCount = v2;
  VmbusProcessors = (PVOID)ExAllocatePool2(64, 8LL * MaximumProcessorCount, 1937072726);
  if ( VmbusProcessors != nullptr
    && (VmbusNodes = (PVOID)ExAllocatePool2(64, 32LL * v2, 1937072726), VmbusNodes != nullptr) )
  {
    v3 = 0;
    if ( v2 != 0 )
    {
      v4 = 0;
      do
      {
        KeQueryNodeActiveAffinity(v3, &Affinity, Count);
        v5 = (char *)VmbusNodes;
        *(_DWORD *)((char *)VmbusNodes + v4 + 16) = Count[0];
        *(struct _GROUP_AFFINITY *)&v5[v4] = Affinity;
        while ( Affinity.Mask != 0 )
        {
          _BitScanForward64(&v6, Affinity.Mask);
          ProcNumber.Reserved = 0;
          ProcNumber.Number = v6;
          ProcNumber.Group = Affinity.Group;
          Affinity.Mask -= 1LL << v6;
          *((_WORD *)VmbusProcessors + 4 * KeGetProcessorIndexFromNumber(&ProcNumber)) = v3;
        }
        ++v3;
        v4 += 32;
      }
      while ( v3 < v2 );
    }
    for ( i = 0; i < 0x40; ++i )
    {
      ReturnLength = 0;
      SystemInformation = i;
      if ( ZwQuerySystemInformation(
             SystemVerifierFaultsInformation|SystemPathInformation,
             &SystemInformation,
             8u,
             &ReturnLength) >= 0
        && WORD2(SystemInformation) < v2 )
      {
        v8 = VmbusNodes;
        v9 = 32LL * WORD2(SystemInformation);
        *(_DWORD *)((char *)VmbusNodes + v9 + 20) = i;
        v8[v9 + 24] = 1;
      }
    }
  }
  else
  {
    v0 = 0xC000009A;
    InstanceCleanupNuma();
  }
  return v0;
}

// ==================== 0x14002b7f0: InstanceInitializeResourceDescriptor ====================
unsigned __int64 __fastcall InstanceInitializeResourceDescriptor(__int64 a1, char a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v4; // rdx

  result = a3;
  *(_DWORD *)(a1 + 2) = 1;
  *(_WORD *)(a1 + 6) = 0;
  *(_BYTE *)a1 = a2;
  if ( a3 >= 0x100000000LL )
  {
    *(_BYTE *)(a1 + 1) = 7;
    *(_QWORD *)(a1 + 16) = 0;
    if ( a3 >= 0x1000000000000LL )
    {
      *(_WORD *)(a1 + 4) = 2048;
      *(_DWORD *)(a1 + 12) = 1;
      v4 = -1;
      result = (a3 + 0xFFFFFFFF) >> 32;
    }
    else
    {
      v4 = -1;
      *(_WORD *)(a1 + 4) = 1024;
      *(_DWORD *)(a1 + 12) = 16;
      result = (a3 + 0xFFFF) >> 16;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0;
    v4 = 0xFFFFFFFFFLL;
    *(_DWORD *)(a1 + 12) = 0x100000;
    *(_BYTE *)(a1 + 1) = 3;
    if ( (unsigned int)a3 > 0x10000000 )
      v4 = -1;
  }
  *(_DWORD *)(a1 + 8) = result;
  *(_QWORD *)(a1 + 24) = v4;
  return result;
}

// ==================== 0x14002b8a0: InstancePdoCleanup ====================
void __fastcall InstancePdoCleanup(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 40, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, a1);
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  InstanceContextDestroy(v2);
}

// ==================== 0x14002b920: InstancePdoGetLocationStrings ====================
__int64 __fastcall InstancePdoGetLocationStrings(__int64 a1, wchar_t **a2)
{
  wchar_t *v4; // rdi
  NTSTATUS v5; // ebx
  wchar_t *Pool2; // rax
  struct _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-28h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+50h] [rbp-18h] BYREF

  UnicodeString = 0;
  v4 = nullptr;
  GuidString = 0;
  v5 = RtlStringFromGUID((const GUID *const)(a1 - 176), &UnicodeString);
  if ( v5 >= 0 )
  {
    v5 = RtlStringFromGUID((const GUID *const)(a1 - 160), &GuidString);
    if ( v5 >= 0 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(64, 172, 1937072726);
      v4 = Pool2;
      if ( Pool2 != nullptr )
      {
        v5 = RtlStringCchPrintfExW(
               Pool2,
               0x56u,
               nullptr,
               nullptr,
               0x200u,
               L"VMBUS(%wZ#%wZ)",
               &UnicodeString,
               &GuidString);
        if ( v5 >= 0 )
        {
          *a2 = v4;
          v4 = nullptr;
          v5 = 0;
        }
      }
      else
      {
        v5 = -1073741670;
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&GuidString);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x73756256u);
  return (unsigned int)v5;
}

// ==================== 0x14002ba60: InstancePdoPrepareHardware ====================
__int64 __fastcall InstancePdoPrepareHardware(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int i; // edi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // rax
  __int16 v9; // ax

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  result = InstanceSetProcessorAffinity(v5, a1);
  if ( (int)result >= 0 )
  {
    for ( i = 0;
          i < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(
                WdfDriverGlobals,
                a3);
          ++i )
    {
      v8 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                                                       WdfDriverGlobals,
                                                       a3,
                                                       i);
      if ( v8->Type == 3 || v8->Type == 7 )
        *(_QWORD *)(v5 + 360) = RtlCmDecodeMemIoResource(v8, (PULONGLONG)(v5 + 352));
    }
    v9 = *(_WORD *)(v5 + 152);
    if ( (v9 & 0x10) != 0 )
    {
      if ( (v9 & 1) != 0 )
      {
        result = InstancePdoWritePipeInformation(a1, v5 + 112);
        goto LABEL_13;
      }
      if ( (*(_WORD *)(v5 + 152) & 0x2000) == 0 )
      {
        result = PipeAccept(*(PKSPIN_LOCK *)(v5 + 296));
LABEL_13:
        if ( (int)result < 0 )
          return result;
      }
    }
    return 0;
  }
  return result;
}

// ==================== 0x14002bb80: InstancePdoReleaseHardware ====================
__int64 __fastcall InstancePdoReleaseHardware(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  void *v3; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  v2 = (_QWORD *)v1;
  if ( (*(_BYTE *)(v1 + 152) & 0x11) == 0x10 )
    PipeClose(*(_BYTE **)(v1 + 296));
  v3 = (void *)v2[46];
  if ( v3 != nullptr )
  {
    CrashFreeChannel(v3);
    v2[46] = 0;
  }
  v2[45] = 0;
  v2[44] = 0;
  ExAcquireFastMutex(&VmbusChannelTargetLock);
  InstancePdoUpdateTargetProcessor((__int64)v2, 0xFFFFFFFF);
  ExReleaseFastMutex(&VmbusChannelTargetLock);
  return 0;
}

// ==================== 0x14002bc30: InstancePdoSelfManagedIoCleanup ====================
void __fastcall InstancePdoSelfManagedIoCleanup(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 39, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, a1);
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E150);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 736))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1312))(WdfDriverGlobals, v3);
  InstanceIoctlSelfManagedIoCleanup(a1, v2);
}

// ==================== 0x14002bcf8: InstancePdoWritePipeInformation ====================
__int64 __fastcall InstancePdoWritePipeInformation(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v3; // rax
  NTSTATUS v4; // ebx
  struct _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  void *DeviceRegKey; // [rsp+60h] [rbp+18h] BYREF

  DeviceRegKey = nullptr;
  ValueName.Buffer = L"UserDefined";
  *(_QWORD *)&ValueName.Length = 1572886;
  v3 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                                  WdfDriverGlobals,
                                  a1);
  v4 = IoOpenDeviceRegistryKey(v3, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v4 >= 0 )
  {
    v4 = ZwSetValueKey(DeviceRegKey, &ValueName, 0, 3u, (PVOID)(a2 + 60), 0x70u);
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v4;
}

// ==================== 0x14002bdc0: PowerDeviceCleanup ====================
__int64 __fastcall PowerDeviceCleanup(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 v5; // rax

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14001E090);
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             *v1,
             off_14001E0B8);
  v3 = result;
  v4 = v1 + 1;
  if ( *(_QWORD *)(result + 120) != 0 )
  {
    ChRegisterConnectResultNotificationCallback(*v4, 0, 0);
    result = (*(__int64 (__fastcall **)(_QWORD))(v3 + 200))(*(_QWORD *)(v3 + 120));
    *(_QWORD *)(v3 + 120) = 0;
  }
  if ( *v4 != 0 )
  {
    result = ChTlReleaseParentPartitionHandle(*v4);
    *v4 = 0;
  }
  if ( *(_QWORD *)(v3 + 112) != 0 )
  {
    RootDeviceRegisterArrivalNotifications(*v1, 0, 0);
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(WdfDriverGlobals, *v1);
    result = HvSocketProviderStop(*v1, v5, *(_QWORD *)(v3 + 112));
    *(_QWORD *)(v3 + 112) = 0;
  }
  return result;
}

// ==================== 0x14002bec0: PowerDeviceInstanceCreatePdo ====================
__int64 __fastcall PowerDeviceInstanceCreatePdo(__int64 a1, __int64 a2)
{
  int v3; // ebx
  PDEVICE_OBJECT v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+64h] [rbp-9Ch]
  __int64 (__fastcall *v14)(__int64); // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h]
  int v17; // [rsp+7Ch] [rbp-84h]
  __m128i v18; // [rsp+80h] [rbp-80h]
  void *v19; // [rsp+90h] [rbp-70h]
  _QWORD v20[18]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v21[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v22; // [rsp+150h] [rbp+50h]
  _QWORD v23[4]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t v24[20]; // [rsp+180h] [rbp+80h] BYREF

  v8 = a1;
  v15 = 0;
  v9 = 0;
  v13 = 0;
  HIDWORD(v20[0]) = 0;
  v24[18] = 0;
  v18 = 0;
  v10[1] = v24;
  v11[1] = v23;
  wcscpy(v24, L"VMBUS\\PowerDevice");
  v10[0] = 2490404;
  wcscpy((wchar_t *)v23, L"PowerDevice0");
  v11[0] = 1703960;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 528))(WdfDriverGlobals, a1, 42);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 488))(WdfDriverGlobals, v8, 3);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01033 + 544))(
         WdfDriverGlobals,
         v8,
         &SDDL_DEVOBJ_KERNEL_ONLY);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01033 + 1744))(
           WdfDriverGlobals,
           v8,
           &GUID_BUS_VMBUS);
    if ( v3 >= 0 )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 496))(
        WdfDriverGlobals,
        v8,
        v6);
      v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 1696))(
             WdfDriverGlobals,
             v8,
             v10);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 1712))(
               WdfDriverGlobals,
               v8,
               v10);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 1720))(
                 WdfDriverGlobals,
                 v8,
                 v10);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 1704))(
                   WdfDriverGlobals,
                   v8,
                   v11);
            if ( v3 >= 0 )
            {
              memset(v20, 0, sizeof(v20));
              if ( WdfClientVersionHigherThanFramework != 0 )
              {
                if ( (unsigned int)WdfStructureCount <= 0x29 )
                  LODWORD(v20[0]) = -1;
                else
                  LODWORD(v20[0]) = *(_DWORD *)(WdfStructures + 328);
              }
              else
              {
                LODWORD(v20[0]) = 144;
              }
              v20[9] = PowerDeviceSelfManagedIoInit;
              v20[11] = PowerDeviceSelfManagedIoRestart;
              v20[10] = PowerDeviceSelfManagedIoSuspend;
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 440))(
                WdfDriverGlobals,
                v8,
                v20);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 512))(WdfDriverGlobals, v8);
              v13 = 0;
              v15 = 0;
              v18 = 0;
              if ( WdfClientVersionHigherThanFramework != 0 )
              {
                if ( (unsigned int)WdfStructureCount <= 0x26 )
                  v12 = -1;
                else
                  v12 = *(_DWORD *)(WdfStructures + 304);
              }
              else
              {
                v12 = 56;
              }
              v19 = off_14001E090;
              v16 = 1;
              v14 = PowerDeviceCleanup;
              v17 = 1;
              v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, int *, __int64 *))(WdfFunctions_01033 + 600))(
                     WdfDriverGlobals,
                     &v8,
                     &v12,
                     &v9);
              if ( v3 >= 0 )
              {
                *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                             WdfDriverGlobals,
                             v9,
                             off_14001E090) = a2;
                memset(v21, 0, sizeof(v21));
                v22 = 0;
                if ( WdfClientVersionHigherThanFramework != 0 )
                {
                  if ( (unsigned int)WdfStructureCount <= 0xC )
                    v21[0].m128i_i32[0] = -1;
                  else
                    v21[0].m128i_i32[0] = *(_DWORD *)(WdfStructures + 96);
                }
                else
                {
                  v21[0].m128i_i32[0] = 48;
                }
                *(__int128 *)((char *)v21 + 4) = _xmm;
                v21[1].m128i_i32[3] = 2;
                *(_QWORD *)&v22 = 0x100000002LL;
                *((_QWORD *)&v22 + 1) = -1;
                *(__int64 *)((char *)v21[1].m128i_i64 + 4) = 0x200000001LL;
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01033 + 664))(
                  WdfDriverGlobals,
                  v9,
                  v21);
              }
              else
              {
                v4 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                {
                  v5 = 19;
                  goto LABEL_6;
                }
              }
            }
            else
            {
              v4 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
              {
                v5 = 18;
                goto LABEL_6;
              }
            }
          }
          else
          {
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
            {
              v5 = 17;
              goto LABEL_6;
            }
          }
        }
        else
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            v5 = 16;
            goto LABEL_6;
          }
        }
      }
      else
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v5 = 15;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v5 = 14;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v5 = 13;
LABEL_6:
      WPP_SF_d(v4->AttachedDevice, v5, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, (unsigned int)v3);
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x14002c4d0: PowerDeviceSelfManagedIoInit ====================
__int64 __fastcall PowerDeviceSelfManagedIoInit(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  int v3; // ebx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14001E090);
  LOBYTE(v2) = 1;
  v3 = RootSetupHvSocketPartition(*v1, v2, v1 + 1);
  if ( v3 >= 0 )
    return 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, (unsigned int)v3);
  }
  return (unsigned int)v3;
}

// ==================== 0x14002c560: PowerDeviceSelfManagedIoRestart ====================
__int64 __fastcall PowerDeviceSelfManagedIoRestart(__int64 a1)
{
  _QWORD *v1; // rax
  int v2; // ebx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14001E090);
  if ( v1[1] != 0 )
    return 0;
  v2 = RootSetupHvSocketPartition(*v1, 0, v1 + 1);
  if ( v2 >= 0 )
    return 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_9bc149055a283eb2988b2e39efb7d62e_Traceguids, (unsigned int)v2);
  }
  return (unsigned int)v2;
}

// ==================== 0x14002c5f0: PowerDeviceSelfManagedIoSuspend ====================
__int64 __fastcall PowerDeviceSelfManagedIoSuspend(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rcx

  v2 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_14001E090);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *v2,
         off_14001E0B8);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  if ( KsrInProgress != 0 && v4 == 5 || v4 == 3 )
  {
    if ( *(_QWORD *)(v3 + 120) != 0 )
    {
      ChRegisterConnectResultNotificationCallback(v2[1], 0, 0);
      (*(void (__fastcall **)(_QWORD))(v3 + 200))(*(_QWORD *)(v3 + 120));
      *(_QWORD *)(v3 + 120) = 0;
    }
    v5 = v2[1];
    if ( v5 != 0 )
    {
      ChTlReleaseParentPartitionHandle(v5);
      v2[1] = 0;
    }
  }
  return 0;
}

// ==================== 0x14002c6e0: PipeAccept ====================
__int64 __fastcall PipeAccept(_BYTE *SpinLock, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  int inited; // ebx
  KSPIN_LOCK v10; // rcx
  unsigned int v11; // edi
  unsigned int v12; // ebp
  __int64 v14; // rax
  KSPIN_LOCK v15[7]; // [rsp+20h] [rbp-38h] BYREF

  v15[0] = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 248))(WdfDriverGlobals);
  inited = VmbChannelAllocate(v8, 0, v15);
  if ( inited < 0 )
    goto LABEL_13;
  v10 = v15[0];
  v11 = 5;
  *((_QWORD *)SpinLock + 32) = v15[0];
  v12 = 5;
  if ( a4 != 0 )
  {
    if ( *(_WORD *)a4 != 0 )
    {
      inited = VmbChannelInitSetFriendlyName(v10, a4);
      if ( inited < 0 )
        goto LABEL_13;
      v10 = v15[0];
    }
    if ( *(_DWORD *)(a4 + 16) != 0 )
      v11 = (*(_DWORD *)(a4 + 16) >> 12) + ((*(_DWORD *)(a4 + 16) & 0xFFF) != 0);
    if ( *(_DWORD *)(a4 + 20) != 0 )
      v12 = (*(_DWORD *)(a4 + 20) >> 12) + ((*(_DWORD *)(a4 + 20) & 0xFFF) != 0);
    if ( v11 - 5 > 0xFB || v12 - 5 > 0xFB )
    {
      inited = -1073741811;
      goto LABEL_13;
    }
  }
  VmbChannelInitSetFlags(v10, 1);
  VmbClientChannelInitSetRingBufferPageCount(v15[0], v12, v11);
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(WdfDriverGlobals, a2);
  VmbClientChannelInitSetTargetFile(v15[0], v14, a3 & -(__int64)(a3 != 0));
  inited = PipeStartChannel((__int64)SpinLock);
  if ( inited >= 0 )
    return 0;
LABEL_13:
  PipeClose(SpinLock);
  return (unsigned int)inited;
}

// ==================== 0x14002c880: PipeCreate ====================
__int64 __fastcall PipeCreate(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v4; // rcx
  _QWORD *v6; // rax

  Pool2 = (_QWORD *)ExAllocatePool2(64, 448, 1937072726);
  v4 = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  *Pool2 = 0;
  v6 = Pool2 + 2;
  v6[1] = v6;
  *v6 = v6;
  v4[5] = v4 + 4;
  v4[4] = v4 + 4;
  v4[7] = v4 + 6;
  v4[6] = v4 + 6;
  v4[36] = 0;
  *((_DWORD *)v4 + 2) = 0;
  *a2 = v4;
  return 0;
}

// ==================== 0x14002c8f8: PipeParseFilename ====================
NTSTATUS __fastcall PipeParseFilename(__int64 a1, __int64 a2)
{
  unsigned __int16 v4; // di
  unsigned __int16 v5; // bx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int16 v9; // bx
  __int64 v10; // r8
  NTSTATUS result; // eax
  UNICODE_STRING String1; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING String; // [rsp+30h] [rbp-10h] BYREF
  ULONG Value; // [rsp+70h] [rbp+30h] BYREF

  Value = 0;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  v4 = *(_WORD *)a1 >> 1;
  v5 = 0;
  String1 = 0;
  String = 0;
  if ( v4 != 0 )
    v5 = **(_WORD **)(a1 + 8) == 92;
  while ( v5 < v4 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v7 = v5;
    do
    {
      if ( *(_WORD *)(v6 + 2LL * v5) == 61 )
        break;
      ++v5;
    }
    while ( v5 < v4 );
    v8 = *(_QWORD *)(a1 + 8);
    String1.Buffer = (wchar_t *)(v6 + 2 * v7);
    String1.MaximumLength = 2 * (v5 - v7);
    String1.Length = String1.MaximumLength;
    if ( v5 == v4 )
      return -1073741811;
    v9 = v5 + 1;
    v10 = v9;
    while ( v9 < v4 && *(_WORD *)(v8 + 2LL * v9) != 44 )
      ++v9;
    String.Buffer = (wchar_t *)(v8 + 2 * v10);
    String.MaximumLength = 2 * (v9 - v10);
    String.Length = String.MaximumLength;
    v5 = v9 + 1;
    if ( RtlEqualUnicodeString(&String1, &String2, 0) != 0 )
    {
      result = RtlUnicodeStringToInteger(&String, 0, &Value);
      if ( result < 0 )
        return result;
      *(_DWORD *)(a2 + 20) = Value;
    }
    else
    {
      if ( RtlEqualUnicodeString(&String1, &stru_14001A010, 0) == 0 )
        return -1073741811;
      result = RtlUnicodeStringToInteger(&String, 0, &Value);
      if ( result < 0 )
        return result;
      *(_DWORD *)(a2 + 16) = Value;
    }
  }
  return 0;
}

// ==================== 0x14002ca90: PipeSetContext ====================
void __fastcall PipeSetContext(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 360) = a2;
}

// ==================== 0x14002caa0: PipeSetIndicateMode ====================
__int64 __fastcall PipeSetIndicateMode(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 274) = a2;
  result = a3 & -(__int64)(a2 != 0);
  *(_QWORD *)(a1 + 368) = result;
  return result;
}

// ==================== 0x14002cac0: PipeSetStateChangeCallbacks ====================
void __fastcall PipeSetStateChangeCallbacks(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 376) = a2;
  *(_QWORD *)(a1 + 384) = a3;
}

// ==================== 0x14002cae0: RootDeviceAdd ====================
__int64 __fastcall RootDeviceAdd(__int64 a1, __int64 a2)
{
  int v2; // ebx
  PDEVICE_OBJECT v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 MaximumProcessorCount; // rbx
  __int64 Pool2; // rax
  __int64 v12; // rax
  struct _DEVICE_OBJECT *v13; // rax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  int Parameter; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v24; // [rsp+68h] [rbp-98h]
  __m128i v25; // [rsp+78h] [rbp-88h]
  void *v26; // [rsp+88h] [rbp-78h]
  __int128 v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-60h]
  _QWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v30; // [rsp+B8h] [rbp-48h] BYREF
  int v31; // [rsp+BCh] [rbp-44h]
  __int64 (__fastcall *v32)(); // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v34)(); // [rsp+D0h] [rbp-30h]
  struct _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v37[12]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v38[18]; // [rsp+180h] [rbp+80h] BYREF
  __m128i v39; // [rsp+210h] [rbp+110h] BYREF
  __int64 v40; // [rsp+220h] [rbp+120h]
  _QWORD v41[4]; // [rsp+228h] [rbp+128h] BYREF

  HIDWORD(v38[0]) = 0;
  DWORD1(v27) = 0;
  v31 = 0;
  v25 = 0;
  v29[1] = v41;
  DestinationString = 0;
  v21 = a2;
  DWORD1(v23) = 0;
  v20 = 0;
  wcscpy((wchar_t *)v41, L"\\Device\\VMBus");
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v29[0] = 1835034;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 528))(WdfDriverGlobals, a2, 42);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 488))(WdfDriverGlobals, v21, 3);
  v31 = 0;
  v33 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x1B )
      v30 = -1;
    else
      v30 = *(_DWORD *)(WdfStructures + 216);
  }
  else
  {
    v30 = 32;
  }
  v32 = RootFilterAddResourceRequirements;
  v34 = RootRemoveAddedResources;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01033 + 1024))(WdfDriverGlobals, v21, &v30);
  memset(v38, 0, sizeof(v38));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x29 )
      LODWORD(v38[0]) = -1;
    else
      LODWORD(v38[0]) = *(_DWORD *)(WdfStructures + 328);
  }
  else
  {
    LODWORD(v38[0]) = 144;
  }
  v38[5] = RootDevicePrepareHardwareChild;
  v38[6] = RootDeviceReleaseHardwareChild;
  v38[9] = RootDeviceSelfManagedIoInit;
  v38[11] = RootDeviceSelfManagedIoRestart;
  v38[10] = RootDeviceSelfManagedIoSuspend;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 440))(
    WdfDriverGlobals,
    v21,
    v38);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 504))(WdfDriverGlobals, v21);
  memset(v37, 0, sizeof(v37));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 2 )
      LODWORD(v37[0]) = -1;
    else
      LODWORD(v37[0]) = *(_DWORD *)(WdfStructures + 16);
  }
  else
  {
    LODWORD(v37[0]) = 96;
  }
  v37[2] = RootDeviceListCreatePdo;
  HIDWORD(v37[0]) = 208;
  v37[5] = InstanceDeviceListIdentificationDescriptionDuplicate;
  v37[7] = InstanceDeviceListIdentificationDescriptionCompare;
  v37[6] = InstanceDeviceListIdentificationDescriptionCleanup;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01033 + 1040))(
    WdfDriverGlobals,
    v21,
    v37,
    0);
  v25 = 0;
  DWORD1(v23) = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
      LODWORD(v23) = -1;
    else
      LODWORD(v23) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v23) = 56;
  }
  v26 = off_14001E0B8;
  *((_QWORD *)&v23 + 1) = RootDeviceContextCleanup;
  *(_QWORD *)&v24 = RootDeviceContextDestroy;
  *((_QWORD *)&v24 + 1) = 0x100000002LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 536))(
         WdfDriverGlobals,
         v21,
         v29);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01033 + 544))(
           WdfDriverGlobals,
           v21,
           &SDDL_DEVOBJ_KERNEL_ONLY);
    if ( v2 >= 0 )
    {
      LOBYTE(v5) = 14;
      v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01033 + 584))(
             WdfDriverGlobals,
             v21,
             RootFileRdmaIoctlPreprocess,
             v5,
             0,
             0);
      if ( v2 < 0 )
        return (unsigned int)v2;
      RtlInitUnicodeString(&DestinationString, L"\\Callback\\SoftRestart");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 80;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      if ( ExCreateCallback(&KsrCallbackObject, &ObjectAttributes, 0, 1u) >= 0 )
        ExRegisterCallback(KsrCallbackObject, RootDeviceKsrCallback, nullptr);
      v2 = RootFileInit(v21);
      if ( v2 >= 0 )
      {
        v2 = AddFdoSupportedInterfaces(v21, v6, v7, v8);
        if ( v2 < 0 )
          return (unsigned int)v2;
        v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01033 + 600))(
               WdfDriverGlobals,
               &v21,
               &v23,
               &v20);
        if ( v2 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                 WdfDriverGlobals,
                 v20,
                 off_14001E0B8);
          *(_DWORD *)v9 = 1953460082;
          *(_QWORD *)(v9 + 88) = v9 + 80;
          *(_QWORD *)(v9 + 80) = v9 + 80;
          *(_QWORD *)(v9 + 104) = v9 + 96;
          *(_QWORD *)(v9 + 96) = v9 + 96;
          *(_QWORD *)(v9 + 136) = v9 + 128;
          *(_QWORD *)(v9 + 128) = v9 + 128;
          *(_DWORD *)(v9 + 24) = 1;
          *(_QWORD *)(v9 + 32) = 0;
          *(_DWORD *)(v9 + 40) = 0;
          KeInitializeEvent((PRKEVENT)(v9 + 48), SynchronizationEvent, 0);
          v28 = 0;
          v27 = 0;
          if ( WdfClientVersionHigherThanFramework != 0 )
          {
            if ( (unsigned int)WdfStructureCount <= 0x43 )
              LODWORD(v27) = -1;
            else
              LODWORD(v27) = *(_DWORD *)(WdfStructures + 536);
          }
          else
          {
            LODWORD(v27) = 24;
          }
          LOBYTE(v28) = 1;
          *((_QWORD *)&v27 + 1) = RootNotifyDeviceInterfaceArrival;
          v26 = nullptr;
          v23 = 0;
          v24 = 0;
          v25 = 0;
          if ( WdfClientVersionHigherThanFramework != 0 )
          {
            if ( (unsigned int)WdfStructureCount <= 0x26 )
              LODWORD(v23) = -1;
            else
              LODWORD(v23) = *(_DWORD *)(WdfStructures + 304);
          }
          else
          {
            LODWORD(v23) = 56;
          }
          v25.m128i_i64[0] = v20;
          *((_QWORD *)&v24 + 1) = 0x100000001LL;
          v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033
                                                                                               + 3032))(
                 WdfDriverGlobals,
                 &v27,
                 &v23,
                 v9 + 160);
          if ( v2 >= 0 )
          {
            MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
            Pool2 = ExAllocatePool2(64, MaximumProcessorCount, 1937072726);
            *(_QWORD *)(v9 + 152) = Pool2;
            if ( Pool2 == 0 )
              return (unsigned int)-1073741670;
            if ( (unsigned int)IsInterruptEnlightenmentAvailable() == 0 )
            {
              v12 = ExAllocatePool2(64, 8 * MaximumProcessorCount, 1937072726);
              *(_QWORD *)(v9 + 144) = v12;
              if ( v12 == 0 )
                return (unsigned int)-1073741670;
            }
            v13 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                                             WdfDriverGlobals,
                                             v20);
            ChVmContext = v20;
            ChRootDeviceObject = v13;
            v14 = ChOfferCacheInit();
            v2 = 0;
            if ( v14 < 0 )
              v2 = v14;
            if ( v2 >= 0 )
            {
              v2 = XPartInit(v20);
              if ( v2 >= 0 )
              {
                Parameter = -1073741823;
                if ( RtlRunOnceExecuteOnce(&RunOnce, (PRTL_RUN_ONCE_INIT_FN)AwpInitializeQueues, &Parameter, nullptr) >= 0
                  || (v2 = Parameter, Parameter >= 0) )
                {
                  v2 = UtilExportInit(v20, v9);
                  if ( v2 >= 0 )
                  {
                    LOBYTE(v15) = 1;
                    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                      WdfDriverGlobals,
                      v20,
                      1,
                      v15);
                    LOBYTE(v16) = 1;
                    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                      WdfDriverGlobals,
                      v20,
                      2,
                      v16);
                    LOBYTE(v17) = 1;
                    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                      WdfDriverGlobals,
                      v20,
                      3,
                      v17);
                    LOBYTE(v18) = 1;
                    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
                      WdfDriverGlobals,
                      v20,
                      6,
                      v18);
                    v2 = RootIoctlInit(v20);
                    if ( v2 >= 0 )
                    {
                      v39 = (__m128i)GUID_BUS_VMBUS;
                      v40 = 15;
                      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01033 + 680))(
                        WdfDriverGlobals,
                        v20,
                        &v39);
                      return 0;
                    }
                  }
                  else
                  {
                    v3 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                    {
                      v4 = 20;
                      goto LABEL_26;
                    }
                  }
                }
                else
                {
                  v3 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                  {
                    v4 = 19;
                    goto LABEL_26;
                  }
                }
              }
              else
              {
                v3 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
                {
                  v4 = 16;
                  goto LABEL_26;
                }
              }
            }
            else
            {
              v3 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
              {
                v4 = 15;
                goto LABEL_26;
              }
            }
          }
        }
        else
        {
          v3 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            v4 = 14;
            goto LABEL_26;
          }
        }
      }
      else
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v4 = 13;
          goto LABEL_26;
        }
      }
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v4 = 12;
        goto LABEL_26;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v4 = 11;
LABEL_26:
      WPP_SF_d(v3->AttachedDevice, v4, &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids, (unsigned int)v2);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x14002d4c0: RootDeviceContextCleanup ====================
__int64 __fastcall RootDeviceContextCleanup(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
    WdfDriverGlobals,
    a1,
    off_14001E0B8);
  return XPartFlush();
}

// ==================== 0x14002d500: RootDeviceContextDestroy ====================
void __fastcall RootDeviceContextDestroy(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  void *v3; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  ChOfferCacheCleanup();
  AwRundownQueues();
  v2 = *(void **)(v1 + 152);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x73756256u);
  v3 = *(void **)(v1 + 144);
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0x73756256u);
}

// ==================== 0x14002d580: RootDeviceKsrCallback ====================
void __fastcall RootDeviceKsrCallback(PVOID CallbackContext, char *Argument1, PVOID Argument2)
{
  char *v3; // rdx
  char *v4; // rdx

  if ( Argument1 != nullptr )
  {
    v3 = Argument1 - 1;
    if ( v3 == nullptr )
    {
LABEL_5:
      KsrInProgress = 0;
      return;
    }
    v4 = v3 - 2;
    if ( v4 != nullptr )
    {
      if ( v4 != (char *)1 )
        return;
      goto LABEL_5;
    }
  }
  KsrInProgress = 1;
}

// ==================== 0x14002d5b0: RootDeviceListCreatePdo ====================
__int64 __fastcall RootDeviceListCreatePdo(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_BYTE *)(a2 + 192) != 0 )
    return PowerDeviceInstanceCreatePdo(a3, *(_QWORD *)(a2 + 200));
  else
    return InstanceCreatePdo(a3, *(_QWORD *)(a2 + 184), (unsigned int *)(a2 + 8));
}

// ==================== 0x14002d5f0: RootDevicePrepareHardwareChild ====================
__int64 __fastcall RootDevicePrepareHardwareChild(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  bool AutoEoiAvailability; // r13
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 j; // rax
  int v14; // r14d
  int v15; // ebx
  PDEVICE_OBJECT v16; // rcx
  __int64 v17; // rdx
  ULONG MaximumProcessorCount; // eax
  ULONG v19; // ecx
  ULONG v20; // r9d
  int v21; // eax
  _QWORD v23[10]; // [rsp+20h] [rbp-50h] BYREF
  int v24; // [rsp+B8h] [rbp+48h] BYREF

  memset(v23, 0, 0x4Cu);
  v24 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  *(_QWORD *)(v5 + 8) = 0;
  if ( (unsigned int)IsInterruptEnlightenmentAvailable() == 0 )
  {
    AutoEoiAvailability = XPartQueryAutoEoiAvailability();
    for ( i = 0;
          i < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(
                WdfDriverGlobals,
                a3);
          ++i )
    {
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
             WdfDriverGlobals,
             a3,
             i);
      if ( *(_BYTE *)v8 == 2 )
      {
        memset(v23, 0, sizeof(v23));
        LODWORD(v23[0]) = 1;
        v23[1] = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(
                   WdfDriverGlobals,
                   a1);
        HIDWORD(v23[6]) = *(_DWORD *)(v8 + 8);
        LOBYTE(v23[7]) = *(_BYTE *)(v8 + 4);
        LOBYTE(v23[6]) = *(_BYTE *)(v8 + 4);
        v23[8] = *(_QWORD *)(v8 + 12);
        LOWORD(v23[9]) = *(_WORD *)(v8 + 6);
        v9 = v23[5];
        if ( AutoEoiAvailability )
          v9 = -4;
        HIDWORD(v23[7]) = 1;
        v23[5] = v9;
        _BitScanForward64((unsigned __int64 *)&v10, *(_QWORD *)(v8 + 12));
        v23[4] = 0;
        v23[3] = XPartPncIsr;
        v23[2] = *(_QWORD *)(v5 + 144) + 8 * v10;
        v11 = *(_QWORD *)(v5 + 8);
        v12 = *(_QWORD *)(v8 + 12);
        for ( j = v12 | v11; j != v11; j = v11 | v12 )
        {
          if ( _bittest64(&v12, (unsigned __int8)v10) )
          {
            *(_BYTE *)(v10 + *(_QWORD *)(v5 + 152)) = *(_BYTE *)(v8 + 8);
            v11 = *(_QWORD *)(v5 + 8) | (1LL << v10);
            *(_QWORD *)(v5 + 8) = v11;
          }
          v12 = *(_QWORD *)(v8 + 12);
          v10 = (unsigned int)(v10 + 1);
        }
        if ( WdmlibIointexInitialized == 0 )
          WdmlibIointexInit(v11, v12, v10);
        v14 = v23[0];
        v15 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))PfnIoConnectInterruptEx)(v23, v12, v10);
        if ( v15 == -1073741637 && v14 == 4 && LOWORD(v23[9]) == 0 )
        {
          LODWORD(v23[0]) = 1;
          v15 = ((__int64 (__fastcall *)(_QWORD *))PfnIoConnectInterruptEx)(v23);
        }
        if ( v15 < 0 )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
          {
            v17 = 34;
            goto LABEL_24;
          }
          return (unsigned int)v15;
        }
      }
    }
LABEL_34:
    if ( *(_QWORD *)(v5 + 8) == 0 )
      return 0;
    v21 = XPartPncPostInterruptsEnabledChild(*(_QWORD *)(v5 + 152));
    *(_BYTE *)(v5 + 16) = 1;
    v15 = v21;
    if ( v21 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v17 = 36;
        goto LABEL_24;
      }
    }
    return (unsigned int)v15;
  }
  v15 = HvlRegisterInterruptCallback(3, XPartEnlightenedIsr, &v24);
  if ( v15 >= 0 )
  {
    *(_BYTE *)(v5 + 17) = 1;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount != 0 )
    {
      v19 = 0;
      v20 = 0;
      do
      {
        *(_BYTE *)(v19 + *(_QWORD *)(v5 + 152)) = v24;
        v19 = v20 + 1;
        v20 = v19;
      }
      while ( v19 < MaximumProcessorCount );
    }
    *(_QWORD *)(v5 + 8) = 1;
    goto LABEL_34;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v17 = 35;
LABEL_24:
    WPP_SF_d(v16->AttachedDevice, v17, &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids, (unsigned int)v15);
  }
  return (unsigned int)v15;
}

// ==================== 0x14002d964: RootDeviceRegisterArrivalNotifications ====================
void __fastcall RootDeviceRegisterArrivalNotifications(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v5 + 24));
  *(_QWORD *)(v5 + 168) = a2;
  *(_QWORD *)(v5 + 176) = a3;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v5 + 24));
  KeLeaveCriticalRegion();
  if ( a2 == 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
      WdfDriverGlobals,
      *(_QWORD *)(v5 + 160));
}

// ==================== 0x14002da30: RootDeviceReleaseHardwareChild ====================
__int64 __fastcall RootDeviceReleaseHardwareChild(__int64 a1)
{
  __int64 v1; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned __int8 i; // al
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  DWORD2(v11) = 0;
  *(_QWORD *)&v11 = 0;
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  if ( *(_BYTE *)(v1 + 16) != 0 )
  {
    XPartPncPreInterruptsDisabledChild();
    *(_BYTE *)(v1 + 16) = 0;
  }
  if ( (unsigned int)IsInterruptEnlightenmentAvailable() != 0 )
  {
    for ( i = *(_BYTE *)(v1 + 17); i != 0; *(_BYTE *)(v1 + 17) = i )
    {
      HvlUnregisterInterruptCallback(i, XPartEnlightenedIsr);
      i = *(_BYTE *)(v1 + 17) - 1;
    }
  }
  else
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount != 0 )
    {
      v5 = 0;
      v6 = MaximumProcessorCount;
      v7 = 0;
      do
      {
        if ( *(_QWORD *)(v7 + *(_QWORD *)(v1 + 144)) != 0 )
        {
          v11 = 0;
          LODWORD(v11) = 1;
          v8 = *(_QWORD *)(v7 + *(_QWORD *)(v1 + 144));
          *((_QWORD *)&v11 + 1) = v8;
          if ( WdmlibIointexInitialized == 0 )
            WdmlibIointexInit(v8, v3, v4);
          ((void (__fastcall *)(__int128 *))PfnIoDisconnectInterruptEx)(&v11);
          *(_QWORD *)(v7 + *(_QWORD *)(v1 + 144)) = 0;
        }
        v7 += 8;
        *(_BYTE *)(v5 + *(_QWORD *)(v1 + 152)) = 0;
        ++v5;
        --v6;
      }
      while ( v6 != 0 );
    }
  }
  return 0;
}

// ==================== 0x14002db70: RootDeviceSelfManagedIoInit ====================
__int64 __fastcall RootDeviceSelfManagedIoInit(__int64 a1)
{
  int inited; // ebx
  PDEVICE_OBJECT v3; // rcx
  __int64 v4; // rdx

  inited = ChInitIOStarted(0);
  if ( inited < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)inited;
    }
    v4 = 37;
LABEL_6:
    WPP_SF_d(v3->AttachedDevice, v4, &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids, (unsigned int)inited);
    return (unsigned int)inited;
  }
  inited = RootAddPowerDevice(a1);
  if ( inited < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return (unsigned int)inited;
    }
    v4 = 38;
    goto LABEL_6;
  }
  return 0;
}

// ==================== 0x14002dc20: RootFilterAddResourceRequirements ====================
__int64 __fastcall RootFilterAddResourceRequirements(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v5; // rdx
  unsigned int i; // ebx
  int v7; // ebx
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rdx
  unsigned int MaximumGroupCount; // r15d
  unsigned int v11; // edi
  KAFFINITY GroupAffinity; // r14
  unsigned int j; // esi
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+48h] [rbp-18h]

  v14 = 0;
  v15 = 0;
  v3 = 0;
  v16 = 0;
  if ( (unsigned int)IsInterruptEnlightenmentAvailable() != 0 )
    return 0;
  if ( (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 2320))(WdfDriverGlobals) != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2328))(
           WdfDriverGlobals,
           a2,
           0);
    v14 = v5;
    for ( i = 0;
          i < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2384))(
                WdfDriverGlobals,
                v5);
          ++i )
    {
      if ( *(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2392))(
                        WdfDriverGlobals,
                        v14,
                        i)
                    + 1) == 2 )
      {
        ++v3;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2400))(
          WdfDriverGlobals,
          v14,
          i--);
      }
      if ( v3 == 2 )
        break;
      v5 = v14;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 2352))(
           WdfDriverGlobals,
           a2,
           0,
           &v14);
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v7;
      }
      v9 = 31;
      goto LABEL_15;
    }
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2304))(
           WdfDriverGlobals,
           a2,
           v14);
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return (unsigned int)v7;
      }
      v9 = 32;
      goto LABEL_15;
    }
  }
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2328))(
          WdfDriverGlobals,
          a2,
          0);
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v11 = 0;
LABEL_22:
  if ( v11 >= MaximumGroupCount )
    return 0;
  GroupAffinity = KeQueryGroupAffinity(v11);
  for ( j = 0; ; ++j )
  {
    if ( j >= 0x40 )
    {
      ++v11;
      goto LABEL_22;
    }
    if ( ((1LL << j) & GroupAffinity) != 0 )
    {
      *((_QWORD *)&v16 + 1) = 1LL << j;
      WORD2(v15) = 7;
      LOWORD(v16) = 4;
      LOWORD(v15) = 512;
      BYTE2(v15) = 1;
      *((_QWORD *)&v15 + 1) = 0xFFFFFFFEFFFFFFFEuLL;
      DWORD1(v16) = 1;
      WORD1(v16) = v11;
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2360))(
             WdfDriverGlobals,
             v14,
             &v15);
      if ( v7 < 0 )
        break;
    }
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
  {
    return (unsigned int)v7;
  }
  v9 = 33;
LABEL_15:
  WPP_SF_d(v8->AttachedDevice, v9, &WPP_fd626f6fe443318f557d9a290d66eda3_Traceguids, (unsigned int)v7);
  return (unsigned int)v7;
}

// ==================== 0x14002df30: RootNotifyDeviceInterfaceArrival ====================
void __fastcall RootNotifyDeviceInterfaceArrival(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdi
  struct _FAST_MUTEX *v3; // rsi
  void (__fastcall *v4)(__int64, __int64, _QWORD, __int64); // r15
  __int64 v5; // rbp
  __int64 **v6; // rdi
  __int64 *i; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  PVOID *v11; // rbx
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3048))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v1,
         off_14001E0B8);
  v12[1] = v12;
  v12[0] = v12;
  KeEnterCriticalRegion();
  v3 = (struct _FAST_MUTEX *)(v2 + 24);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 24));
  v4 = *(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(v2 + 168);
  if ( v4 != nullptr )
  {
    v5 = *(_QWORD *)(v2 + 176);
    v6 = (__int64 **)(v2 + 96);
    for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 12) == 2 )
      {
        ObfReferenceObject((PVOID)i[5]);
        v8 = v12[0];
        v9 = i + 7;
        if ( *(_QWORD **)(v12[0] + 8LL) != v12 )
          __fastfail(3u);
        *v9 = v12[0];
        i[8] = (__int64)v12;
        *(_QWORD *)(v8 + 8) = v9;
        v12[0] = i + 7;
        *((_DWORD *)i + 12) = 3;
      }
    }
    ExReleaseFastMutexUnsafe(v3);
    KeLeaveCriticalRegion();
    v10 = (_QWORD *)v12[0];
    while ( v10 != v12 )
    {
      v11 = (PVOID *)(v10 - 2);
      v4(v5, v1, *(v10 - 2), *(v10 - 5) + 112LL);
      v10 = (_QWORD *)*v10;
      ObfDereferenceObject(*v11);
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 24));
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x14002e0d0: RootRemoveAddedResources ====================
__int64 RootRemoveAddedResources()
{
  return 0;
}

// ==================== 0x14002e0dc: RootSetupHvSocketPartition ====================
__int64 __fastcall RootSetupHvSocketPartition(__int64 a1, char a2, __int64 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rdi
  __int64 v9; // rax
  int v10; // esi
  __int64 v11; // rax
  __int64 *v12; // r12
  __m128i v14; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v15[4]; // [rsp+60h] [rbp-38h] BYREF

  v6 = ChTlAcquireParentPartitionHandle();
  if ( v6 == 0 )
    return 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  v8 = (_QWORD *)v7;
  if ( a2 != 0 )
  {
    HvSocketFillInterface(v7 + 184);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(WdfDriverGlobals, a1);
    v10 = HvSocketProviderStart(a1, v9, 0, v8 + 14);
    if ( v10 < 0 )
      goto LABEL_4;
  }
  if ( v8[24] == 0 )
  {
LABEL_8:
    *a3 = v6;
    return 0;
  }
  v15[2] = 0;
  v15[0] = RootStartTlDeviceInterface;
  v15[1] = ChTlConnectRequest;
  v15[3] = PipeInterface;
  v14 = (__m128i)HV_GUID_PARENT;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(WdfDriverGlobals, a1);
  v12 = v8 + 15;
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __m128i *, __int64, _QWORD *, _QWORD *))v8[24])(
          v8[14],
          a1,
          v11,
          0,
          &v14,
          v6,
          v15,
          v8 + 15);
  if ( v10 >= 0 )
  {
    RootDeviceRegisterArrivalNotifications(a1, v8[30], *v12);
    ChRegisterConnectResultNotificationCallback(v6, v8[31], *v12);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, v8[20]);
    goto LABEL_8;
  }
LABEL_4:
  ChTlReleaseParentPartitionHandle(v6);
  return (unsigned int)v10;
}

// ==================== 0x14002e2bc: RootStartDeviceInterface ====================
__int64 __fastcall RootStartDeviceInterface(__int64 a1, __int64 a2)
{
  return RootStartDeviceInterfaceByContext(a1, *(_QWORD *)(*(_QWORD *)(a2 + 24) + 456LL), 0, 1);
}

// ==================== 0x14002e2f0: RootDeviceControl ====================
__int64 __fastcall RootDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rax

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 2216))(WdfDriverGlobals);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v6,
         off_14001E0E0);
  if ( *(_DWORD *)(v7 + 8) == 7 )
    return InstanceIoctlDispatch(v7 + 80, a2, a5);
  else
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225488LL);
}

// ==================== 0x14002e380: RootFileCleanup ====================
void __fastcall RootFileCleanup(__int64 a1)
{
  __int64 v2; // rbx
  bool v3; // zf
  _BYTE *v4; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_b099a68afd6d3a24930e164d00e84372_Traceguids, a1);
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0E0);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
  v3 = *(_DWORD *)(v2 + 8) == 7;
  *(_BYTE *)(v2 + 72) = 1;
  if ( v3 )
  {
    v4 = *(_BYTE **)(v2 + 376);
    if ( v4 != nullptr )
      PipeClose(v4);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 16));
  KeLeaveCriticalRegion();
}

// ==================== 0x14002e460: RootFileCreate ====================
__int64 __fastcall RootFileCreate(__int64 a1, __int64 a2, __int64 a3)
{
  UNICODE_STRING *v5; // rdi
  char v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // r15
  _DWORD *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  signed int v14; // ebx
  const UNICODE_STRING *DeviceInterfaceLocked; // rax
  char v16; // al
  char v17; // al
  char v19; // [rsp+30h] [rbp-49h]
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-31h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h]
  UNICODE_STRING v24; // [rsp+60h] [rbp-19h] BYREF
  __int128 v25; // [rsp+70h] [rbp-9h] BYREF
  __int64 v26; // [rsp+80h] [rbp+7h]
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v26 = 0;
  v23 = a3;
  v19 = 0;
  v5 = nullptr;
  v24 = 0;
  v6 = 0;
  GuidString = 0;
  Guid = 0;
  v25 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a3,
         off_14001E0E0);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1120))(WdfDriverGlobals, a3);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14001E0B8);
  *(_QWORD *)v7 = a3;
  v10 = v9;
  v11 = (_DWORD *)(v7 + 8);
  *(_BYTE *)(v7 + 72) = 0;
  *(_DWORD *)(v7 + 8) = 0;
  *(_DWORD *)(v7 + 16) = 1;
  *(_QWORD *)(v7 + 24) = 0;
  *(_DWORD *)(v7 + 32) = 0;
  KeInitializeEvent((PRKEVENT)(v7 + 40), SynchronizationEvent, 0);
  *(_QWORD *)(v8 + 24) = v7;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2216))(WdfDriverGlobals, a2);
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1096))(WdfDriverGlobals, v12);
  v14 = RootFileParseFilename(v13, v7 + 8, &v24, &GuidString);
  if ( v14 < 0 )
  {
    v14 = -1073741810;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             (unsigned int)v14);
  }
  if ( *v11 == 7 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v10 + 24));
    DeviceInterfaceLocked = RootDeviceFindDeviceInterfaceLocked(v10, &v24, nullptr);
    v5 = (UNICODE_STRING *)DeviceInterfaceLocked;
    if ( DeviceInterfaceLocked != nullptr )
    {
      if ( *(_QWORD *)&DeviceInterfaceLocked[1].Length != 0 )
      {
        v14 = -1073741537;
      }
      else
      {
        v19 = 1;
        *(_QWORD *)&DeviceInterfaceLocked[1].Length = v7 + 80;
        *(_QWORD *)(v7 + 456) = DeviceInterfaceLocked;
        if ( DeviceInterfaceLocked[3].Length == 1u && DeviceInterfaceLocked[3].MaximumLength == 0u )
        {
          v6 = 1;
        }
        else
        {
          DeviceInterfaceLocked[3].Length = 3u;
          DeviceInterfaceLocked[3].MaximumLength = 0u;
        }
      }
    }
    else
    {
      v14 = -1073741810;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 24));
    KeLeaveCriticalRegion();
    if ( v14 >= 0 )
    {
      v14 = InstanceContextInit(v7 + 80, *(_OWORD **)&v5[2].Length, (__int64)v5[1].Buffer, v23, a1);
      if ( v14 >= 0 )
      {
        v14 = InstanceSetProcessorAffinity(v7 + 80, 0);
        if ( v14 >= 0 )
        {
          if ( v6 != 0 )
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     (unsigned int)v14);
          if ( (*(_BYTE *)(v7 + 232) & 0x10) == 0 )
            return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
                     WdfDriverGlobals,
                     a2,
                     (unsigned int)v14);
          v14 = PipeParseFilename((__int64)&GuidString, (__int64)&v25);
          if ( v14 >= 0 )
          {
            v14 = PipeCreate(0, (_QWORD *)(v7 + 376));
            if ( v14 >= 0 )
            {
              v14 = PipeAccept(*(_BYTE **)(v7 + 376), a1, v8, (__int64)&v25);
              if ( v14 >= 0 )
                return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
                         WdfDriverGlobals,
                         a2,
                         (unsigned int)v14);
            }
          }
        }
      }
    }
LABEL_22:
    if ( v19 != 0 )
    {
      InstanceContextDestroy(v7 + 80);
      RootOnDeviceInterfaceClose(v10, v5);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             (unsigned int)v14);
  }
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2240))(WdfDriverGlobals, a2);
  if ( *v11 != 8 )
  {
    if ( *(_QWORD *)(v8 + 64) != 0 )
    {
      if ( GuidString.Length != 0 )
      {
        v14 = -1073741772;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 (unsigned int)v14);
      }
    }
    else
    {
      v14 = -1073741811;
      if ( RtlGUIDFromString(&GuidString, &Guid) < 0 )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 (unsigned int)v14);
    }
    v14 = -1073741808;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             (unsigned int)v14);
  }
  v17 = -v16;
  v14 = v17 != 0 ? 0xC0000010 : 0;
  if ( v17 != 0 )
    goto LABEL_22;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v14);
}

// ==================== 0x14002e7cc: RootFileInit ====================
__int64 __fastcall RootFileInit(__int64 a1)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // r9
  _DWORD v5[2]; // [rsp+40h] [rbp-9h] BYREF
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // [rsp+48h] [rbp-1h]
  void (__fastcall *v7)(__int64); // [rsp+50h] [rbp+7h]
  void (__fastcall *v8)(__int64); // [rsp+58h] [rbp+Fh]
  int v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+64h] [rbp+1Bh]
  __int128 v11; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 v12; // [rsp+78h] [rbp+2Fh]
  __int128 v13; // [rsp+88h] [rbp+3Fh]
  void *v14; // [rsp+98h] [rbp+4Fh]

  v5[1] = 0;
  DWORD1(v11) = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x1C )
      v5[0] = -1;
    else
      v5[0] = *(_DWORD *)(WdfStructures + 224);
  }
  else
  {
    v5[0] = 40;
  }
  v9 = 2;
  v10 = 3;
  v6 = RootFileCreate;
  v7 = RootFileClose;
  v8 = RootFileCleanup;
  v14 = nullptr;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
      LODWORD(v11) = -1;
    else
      LODWORD(v11) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v11) = 56;
  }
  *((_QWORD *)&v12 + 1) = 0x100000001LL;
  v14 = off_14001E0E0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int128 *))(WdfFunctions_01033 + 568))(
    WdfDriverGlobals,
    a1,
    v5,
    &v11);
  LOBYTE(v2) = 3;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01033 + 584))(
             WdfDriverGlobals,
             a1,
             RootFileReadWritePreprocess,
             v2,
             0,
             0);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = 4;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01033 + 584))(
             WdfDriverGlobals,
             a1,
             RootFileReadWritePreprocess,
             v4,
             0,
             0);
  }
  return result;
}

// ==================== 0x14002e950: RootFileParseFilename ====================
__int64 __fastcall RootFileParseFilename(__int64 a1, _DWORD *a2, UNICODE_STRING *a3, __int64 a4)
{
  unsigned __int16 v6; // r8
  unsigned __int16 v9; // r10
  __int64 v10; // r9
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int16 v17; // r8

  v6 = *(_WORD *)a1 >> 1;
  v9 = 0;
  if ( v6 != 0 )
    v9 = **(_WORD **)(a1 + 8) == 92;
  v10 = v9;
  v11 = v9;
  if ( v9 < v6 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    do
    {
      if ( *(_WORD *)(v12 + 2LL * v9) == 92 )
        break;
      ++v9;
    }
    while ( v9 < v6 );
  }
  a3->Buffer = (wchar_t *)(*(_QWORD *)(a1 + 8) + 2 * v10);
  v13 = 2 * (v9 - v11);
  a3->MaximumLength = v13;
  a3->Length = v13;
  v14 = v9 + 1;
  if ( v9 >= v6 )
    v14 = v9;
  v15 = v14;
  v16 = *(_QWORD *)(a1 + 8);
  v17 = 2 * (v6 - v15);
  *(_WORD *)(a4 + 2) = v17;
  *(_WORD *)a4 = v17;
  *(_QWORD *)(a4 + 8) = v16 + 2 * v15;
  if ( RtlEqualUnicodeString(a3, &stru_14001A060, 1u) != 0 )
  {
    *a2 = 3;
    return 0;
  }
  if ( RtlEqualUnicodeString(a3, &stru_14001A040, 1u) != 0 )
  {
    *a2 = 5;
    return 0;
  }
  if ( RtlEqualUnicodeString(a3, &stru_14001A030, 1u) != 0 )
  {
    *a2 = 1;
    return 0;
  }
  if ( RtlEqualUnicodeString(a3, &stru_14001A020, 1u) != 0 )
  {
    *a2 = 8;
    return 0;
  }
  if ( RtlEqualUnicodeString(a3, &stru_14001A050, 1u) != 0 )
  {
    *a2 = 9;
    return 0;
  }
  if ( (a3->Length & 0xFFFE) == 0xA4 )
  {
    *a2 = 7;
    return 0;
  }
  return 3221225485LL;
}

// ==================== 0x14002eb10: BusChCreateGpadl ====================
__int64 __fastcall BusChCreateGpadl(__int64 *a1, int a2, _DWORD *a3)
{
  int Gpadl; // ecx
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-18h]

  v9 = 0;
  memset(v8, 0, sizeof(v8));
  KeInitializeEvent((PRKEVENT)&v8[1], NotificationEvent, 0);
  Gpadl = ChCreateGpadl(*a1, a2, (__int64)BusChGpadlCreated, (__int64)v8, 0);
  if ( Gpadl >= 0 )
  {
    KeWaitForSingleObject(&v8[1], Executive, 0, 0, nullptr);
    Gpadl = v8[0];
    if ( SLODWORD(v8[0]) >= 0 )
      *a3 = v9;
  }
  return (unsigned int)Gpadl;
}

// ==================== 0x14002ebc0: BusChCreateGpadlFromBuffer ====================
__int64 __fastcall BusChCreateGpadlFromBuffer(_QWORD *a1, __int64 a2, unsigned int a3, unsigned int a4, _DWORD *a5)
{
  int GpadlFromBuffer; // edx
  _DWORD Object[8]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-18h]

  v12 = 0;
  memset(Object, 0, sizeof(Object));
  KeInitializeEvent((PRKEVENT)&Object[2], NotificationEvent, 0);
  GpadlFromBuffer = ChCreateGpadlFromBuffer(*a1, a2, a3, a4);
  if ( GpadlFromBuffer >= 0 )
  {
    KeWaitForSingleObject(&Object[2], Executive, 0, 0, nullptr);
    GpadlFromBuffer = Object[0];
    if ( Object[0] >= 0 )
      *a5 = v12;
  }
  return (unsigned int)GpadlFromBuffer;
}

// ==================== 0x14002ec80: BusChCreateGpadlFromNtmdl ====================
__int64 __fastcall BusChCreateGpadlFromNtmdl(__int64 *a1, __int64 a2, unsigned int a3, unsigned int a4, _DWORD *a5)
{
  int GpadlFromNtmdl; // edx
  int v11; // [rsp+20h] [rbp-48h]
  _DWORD Object[8]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-18h]

  v13 = 0;
  memset(Object, 0, sizeof(Object));
  KeInitializeEvent((PRKEVENT)&Object[2], NotificationEvent, 0);
  GpadlFromNtmdl = ChCreateGpadlFromNtmdl(*a1, a2, a3, a4, v11, (__int64)Object);
  if ( GpadlFromNtmdl >= 0 )
  {
    KeWaitForSingleObject(&Object[2], Executive, 0, 0, nullptr);
    GpadlFromNtmdl = Object[0];
    if ( Object[0] >= 0 )
      *a5 = v13;
  }
  return (unsigned int)GpadlFromNtmdl;
}

// ==================== 0x14002ed40: BusChCreateGpadlFromPfnList ====================
__int64 __fastcall BusChCreateGpadlFromPfnList(_QWORD *a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int GpadlFromPfnList; // ecx
  _DWORD Event[8]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+50h] [rbp-18h]

  memset(Event, 0, sizeof(Event));
  v11 = 0;
  if ( KeGetCurrentIrql() > 1u )
    return 3221225800LL;
  KeInitializeEvent((PRKEVENT)&Event[2], NotificationEvent, 0);
  GpadlFromPfnList = ChCreateGpadlFromPfnList(*a1, a2, a3);
  if ( GpadlFromPfnList >= 0 )
  {
    KeWaitForSingleObject(&Event[2], Executive, 0, 0, nullptr);
    GpadlFromPfnList = Event[0];
    if ( Event[0] >= 0 )
      *a4 = v11;
  }
  return (unsigned int)GpadlFromPfnList;
}

// ==================== 0x14002ee10: BusChTeardownGpadl ====================
NTSTATUS __fastcall BusChTeardownGpadl(__int64 *a1, unsigned int a2)
{
  NTSTATUS result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  result = ChTeardownGpadl(*a1, a2, (__int64)BusChGpadlTorndown, (__int64)&Event);
  if ( result >= 0 )
    return KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
  return result;
}

// ==================== 0x14002ee90: BusPdoGetDmaAdapter ====================
struct _DMA_ADAPTER *__fastcall BusPdoGetDmaAdapter(__int64 a1, struct _DEVICE_DESCRIPTION *a2, ULONG *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  struct _DEVICE_OBJECT *v7; // rax

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, a1 - 288);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1768))(WdfDriverGlobals, v5);
  v7 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(
                                  WdfDriverGlobals,
                                  v6);
  return IoGetDmaAdapter(v7, a2, a3);
}

// ==================== 0x14002ef28: CrashAllocateBuffer ====================
__int64 __fastcall CrashAllocateBuffer(__int64 a1, SIZE_T a2, char a3)
{
  PMDL PagesForMdl; // rax
  int MdlHostVisible; // ebx
  struct _MDL *v7; // rcx
  PVOID MappedSystemVa; // rax

  PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, a2, MmCached, 4u);
  *(_QWORD *)a1 = PagesForMdl;
  if ( PagesForMdl == nullptr )
  {
    MdlHostVisible = -1073741670;
LABEL_3:
    CrashFreeBuffer(a1);
    return (unsigned int)MdlHostVisible;
  }
  if ( a3 != 0 )
  {
    MdlHostVisible = XPartVisMakeMdlHostVisible((__int64)PagesForMdl, 1);
    if ( MdlHostVisible < 0 )
      goto LABEL_3;
    *(_BYTE *)(a1 + 16) = 1;
  }
  v7 = *(struct _MDL **)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 10LL) & 5) != 0 )
    MappedSystemVa = v7->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(v7, 0, MmCached, nullptr, 0, ExDefaultMdlProtection | 0x40000010u);
  *(_QWORD *)(a1 + 8) = MappedSystemVa;
  return 0;
}

// ==================== 0x14002efe4: CrashAllocateChannel ====================
__int64 __fastcall CrashAllocateChannel(
        int a1,
        int a2,
        unsigned int a3,
        int a4,
        __m128i *a5,
        __m128i *a6,
        __int64 **a7)
{
  __int64 v8; // rsi
  int v10; // ebp
  int Buffer; // edi
  __m128i *Pool2; // rax
  __int64 *v13; // rbx
  __int64 v14; // rax
  SIZE_T v16; // rsi
  unsigned int i; // esi
  __int64 v18; // rbp
  PMDL Mdl; // rax
  __int64 **v20; // rax

  v8 = a3;
  v10 = a1;
  if ( CrashInitialized != 0 || (Buffer = CrashLazyInitialize()) >= 0 )
  {
    Pool2 = (__m128i *)ExAllocatePool2(64, 640, 1937072726);
    v13 = (__int64 *)Pool2;
    if ( Pool2 == nullptr )
      return (unsigned int)-1073741670;
    Pool2->m128i_i64[1] = (__int64)Pool2;
    Pool2->m128i_i64[0] = (__int64)Pool2;
    Pool2[2] = *a5;
    Pool2[1] = *a6;
    if ( (_DWORD)v8 != 0 )
    {
      v14 = ExAllocatePool2(64, 56 * v8, 1937072726);
      v13[73] = v14;
      if ( v14 == 0 )
      {
LABEL_7:
        Buffer = -1073741670;
LABEL_8:
        CrashFreeChannel(v13);
        return (unsigned int)Buffer;
      }
      *((_DWORD *)v13 + 145) = v8;
      CrashReinitializePacketTracking((__int64)v13);
    }
    v16 = (unsigned int)((v10 + a2 + 2) << 12);
    Buffer = CrashAllocateBuffer((__int64)(v13 + 16), v16, 0);
    if ( Buffer < 0 )
      goto LABEL_8;
    if ( CrashPartitionIsolationType != 0 )
    {
      Buffer = CrashAllocateBuffer((__int64)(v13 + 19), (unsigned int)v16, 1);
      if ( Buffer < 0 )
        goto LABEL_8;
    }
    if ( v13[73] != 0 && CrashPartitionIsolationType != 0 && a4 != 0 )
    {
      for ( i = 0; i < *((_DWORD *)v13 + 145); ++i )
      {
        v18 = v13[73] + 56LL * i;
        Buffer = CrashAllocateBuffer(v18 + 32, (unsigned int)(a4 << 12), 1);
        if ( Buffer < 0 )
          goto LABEL_8;
        Mdl = IoAllocateMdl(*(PVOID *)(v18 + 40), a4 << 12, 0, 0, nullptr);
        *(_QWORD *)(v18 + 24) = Mdl;
        if ( Mdl == nullptr )
          goto LABEL_7;
      }
      v10 = a1;
    }
    *((_DWORD *)v13 + 44) = v10 + 1;
    *((_DWORD *)v13 + 45) = a2 + 1;
    CrashClearRingBuffer((__int64)v13);
    Buffer = CrashInitializeRingBufferHelper(
               v13 + 24,
               v13 + 16,
               *((unsigned int *)v13 + 44),
               *((unsigned int *)v13 + 45));
    if ( Buffer >= 0 && v13[20] != 0 )
      Buffer = CrashInitializeRingBufferHelper(
                 v13 + 48,
                 v13 + 19,
                 *((unsigned int *)v13 + 44),
                 *((unsigned int *)v13 + 45));
    if ( Buffer < 0 )
      goto LABEL_8;
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe(&CrashLock);
    v20 = (__int64 **)qword_140022AE8;
    if ( *(PVOID **)qword_140022AE8 != &CrashChannels )
      __fastfail(3u);
    *v13 = (__int64)&CrashChannels;
    v13[1] = (__int64)v20;
    *v20 = v13;
    qword_140022AE8 = (__int64)v13;
    ExReleaseFastMutexUnsafe(&CrashLock);
    KeLeaveCriticalRegion();
    Buffer = 0;
    *a7 = v13;
  }
  return (unsigned int)Buffer;
}

// ==================== 0x14002f2a0: CrashFreeBuffer ====================
void __fastcall CrashFreeBuffer(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)a1;
  if ( v2 != 0 )
  {
    if ( (*(_BYTE *)(v2 + 10) & 1) != 0 )
      MmUnmapLockedPages(*(PVOID *)(v2 + 24), (PMDL)v2);
    if ( *(_BYTE *)(a1 + 16) != 0 && (int)XPartVisMakeMdlHostVisible(*(_QWORD *)a1, 3) < 0 )
      __fastfail(0x3Au);
    MmFreePagesFromMdl(*(PMDL *)a1);
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 16) = 0;
  }
}

// ==================== 0x14002f324: CrashFreeChannel ====================
void __fastcall CrashFreeChannel(__int64 *P)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax
  unsigned int i; // edi
  __int64 v5; // rsi
  struct _MDL *v6; // rcx

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe(&CrashLock);
  v2 = *P;
  if ( *(__int64 **)(*P + 8) != P || (__int64 *)*(v3 = (_QWORD *)P[1]) != P )
    __fastfail(3u);
  *v3 = v2;
  *(_QWORD *)(v2 + 8) = v3;
  ExReleaseFastMutexUnsafe(&CrashLock);
  KeLeaveCriticalRegion();
  PkUninitializeRingBuffer((__int64)(P + 24));
  PkUninitializeRingBuffer((__int64)(P + 48));
  CrashFreeBuffer((__int64)(P + 16));
  CrashFreeBuffer((__int64)(P + 19));
  if ( P[73] != 0 )
  {
    for ( i = 0; i < *((_DWORD *)P + 145); ++i )
    {
      v5 = 56LL * i;
      v6 = *(struct _MDL **)(P[73] + v5 + 24);
      if ( v6 != nullptr )
      {
        IoFreeMdl(v6);
        *(_QWORD *)(P[73] + v5 + 24) = 0;
      }
      CrashFreeBuffer(v5 + P[73] + 32);
    }
    ExFreePoolWithTag((PVOID)P[73], 0x73756256u);
    P[73] = 0;
  }
  ExFreePoolWithTag(P, 0x73756256u);
}

// ==================== 0x14002f478: CrashInitializeRingBufferHelper ====================
__int64 __fastcall CrashInitializeRingBufferHelper(char *a1, __int64 a2, int a3, int a4)
{
  return PkInitializeRingBuffer(
           a1,
           *(_QWORD *)(a2 + 8) + (unsigned int)(a4 << 12),
           *(_QWORD *)(a2 + 8) + (unsigned int)(a4 << 12) + 4096LL,
           a3 - 1,
           *(_QWORD *)(a2 + 8),
           *(_QWORD *)(a2 + 8) + 4096LL,
           a4 - 1);
}

// ==================== 0x14002f4c0: CrashLazyInitialize ====================
__int64 CrashLazyInitialize()
{
  __int64 ParentPartition; // rax
  unsigned int v1; // ebx
  int Buffer; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe(&CrashLock);
  if ( CrashInitialized == 0 )
  {
    ParentPartition = XPartGetParentPartition();
    v1 = *(_DWORD *)(ParentPartition + 168);
    XPartDeref(ParentPartition);
    if ( v1 < 0x30000 )
    {
      Buffer = -1073741637;
LABEL_18:
      CrashUninitialize();
      goto LABEL_16;
    }
    CrashPages = (PVOID)ExAllocatePool2(64, 0x2000, 1937072726);
    CrashPartitionIsolationType = HviGetPartitionIsolationType(v4, v3);
    if ( (unsigned int)CrashPartitionIsolationType < 2 )
    {
      CrashSharedGpaBoundary = 0;
    }
    else
    {
      Buffer = CrashAllocateBuffer((__int64)&CrashHypercallInputPageHostVisible, 0x1000u, 1);
      if ( Buffer < 0 )
        goto LABEL_18;
      if ( !HviIsTopmostHardwareIsolated() )
      {
        CrashSharedGpaBoundary = (unsigned __int64)HviGetSharedGpaBoundary(v6, v5) >> 12;
        if ( CrashSharedGpaBoundary != 0 )
        {
          Buffer = CrashSetupHypercallBuffers();
          if ( Buffer < 0 )
            goto LABEL_18;
        }
      }
      qword_140022AC8 = (__int64)BaseAddress;
      qword_140022AD0 = MmGetPhysicalAddress(BaseAddress).QuadPart;
    }
    if ( CrashPages == nullptr )
    {
      Buffer = -1073741670;
      goto LABEL_18;
    }
    qword_140022A70 = (__int64)CrashPages;
    qword_140022A80 = MmGetPhysicalAddress(CrashPages).QuadPart;
    qword_140022A78 = (__int64)CrashPages + 4096;
    qword_140022A88 = MmGetPhysicalAddress((char *)CrashPages + 4096).QuadPart;
    qword_140022A68 = HvlInvokeHypercall;
    if ( CrashPartitionIsolationType != 0 )
      byte_140022A90 = 1;
    HviGetEnlightenmentInformation();
    qword_140022AB8 = (__int64)CrashChannelArrivalRoutine;
    CrashInitialized = 1;
  }
  Buffer = 0;
LABEL_16:
  ExReleaseFastMutexUnsafe(&CrashLock);
  KeLeaveCriticalRegion();
  return (unsigned int)Buffer;
}

// ==================== 0x14002f710: CrashUninitialize ====================
void CrashUninitialize()
{
  CrashInitialized = 0;
  CrashFreeBuffer((__int64)&CrashHypercallInputPageHostVisible);
  if ( CrashPages != nullptr )
  {
    ExFreePoolWithTag(CrashPages, 0x73756256u);
    CrashPages = nullptr;
  }
  if ( Address != nullptr )
  {
    MmFreeMappingAddress(Address, 0x73756256u);
    Address = nullptr;
  }
  if ( qword_140022AA0 != nullptr )
  {
    ExFreePoolWithTag(qword_140022AA0, 0);
    qword_140022AA0 = nullptr;
  }
  if ( CrashHypercallInput != nullptr )
  {
    ExFreePoolWithTag(CrashHypercallInput, 0);
    CrashHypercallInput = nullptr;
  }
  if ( qword_140022AB0 != nullptr )
  {
    MmFreeMappingAddress(qword_140022AB0, 0x73756256u);
    qword_140022AB0 = nullptr;
  }
  if ( qword_140022AA8 != nullptr )
  {
    ExFreePoolWithTag(qword_140022AA8, 0);
    qword_140022AA8 = nullptr;
  }
}

// ==================== 0x14002f808: WdmlibIointexInit ====================
PVOID WdmlibIointexInit()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"IoConnectInterruptEx");
  PfnIoConnectInterruptEx = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  if ( PfnIoConnectInterruptEx == 0 )
    PfnIoConnectInterruptEx = (__int64)IoIntConnectInterruptEx;
  RtlInitUnicodeString(&DestinationString, L"IoDisconnectInterruptEx");
  PfnIoDisconnectInterruptEx = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  if ( PfnIoDisconnectInterruptEx == 0 )
    PfnIoDisconnectInterruptEx = (__int64)IoIntDisconnectInterruptEx;
  RtlInitUnicodeString(&DestinationString, L"IoGetAffinityInterrupt");
  result = MmGetSystemRoutineAddress(&DestinationString);
  PfnIoGetAffinityInterrupt = (__int64)result;
  if ( result == nullptr )
  {
    result = IoIntGetAffinityInterrupt;
    PfnIoGetAffinityInterrupt = (__int64)IoIntGetAffinityInterrupt;
  }
  WdmlibIointexInitialized = 1;
  return result;
}

// ==================== 0x14002f8f0: IoIntConnectInterruptEx ====================
NTSTATUS __fastcall IoIntConnectInterruptEx(__int64 a1)
{
  KSERVICE_ROUTINE *v2; // rdx
  KIRQL SynchronizeIrql; // r8
  KIRQL Irql; // r9

  if ( *(_DWORD *)a1 == 1 )
  {
    if ( *(_QWORD *)(a1 + 8) != 0
      && (v2 = *(KSERVICE_ROUTINE **)(a1 + 24)) != nullptr
      && (SynchronizeIrql = *(_BYTE *)(a1 + 48), Irql = *(_BYTE *)(a1 + 56), SynchronizeIrql >= Irql) )
    {
      return IoConnectInterrupt(
               *(PKINTERRUPT **)(a1 + 16),
               v2,
               *(PVOID *)(a1 + 32),
               *(PKSPIN_LOCK *)(a1 + 40),
               *(_DWORD *)(a1 + 52),
               Irql,
               SynchronizeIrql,
               *(KINTERRUPT_MODE *)(a1 + 60),
               *(_BYTE *)(a1 + 50),
               *(_QWORD *)(a1 + 64),
               *(_BYTE *)(a1 + 49));
    }
    else
    {
      return -1073741811;
    }
  }
  else
  {
    *(_DWORD *)a1 = 1;
    return -1073741637;
  }
}

// ==================== 0x14002f980: IoIntDisconnectInterruptEx ====================
void __fastcall IoIntDisconnectInterruptEx(PKINTERRUPT *a1)
{
  if ( *(_DWORD *)a1 != 1 )
    KeBugCheckEx(0xCAu, 9u, *(unsigned int *)a1, 0, 0);
  IoDisconnectInterrupt(a1[1]);
}

// ==================== 0x14002fa7c: ChCreateGpadlFromBuffer ====================
__int64 __fastcall ChCreateGpadlFromBuffer(__int64 a1, void *a2, ULONG a3, LOCK_OPERATION a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  struct _MDL *Mdl; // rax
  struct _MDL *v10; // rbx
  unsigned int v11; // edi

  if ( *(_BYTE *)(*(_QWORD *)(a1 + 216) + 322LL) != 0 )
    return 3221225659LL;
  Mdl = IoAllocateMdl(a2, a3, 0, 0, nullptr);
  v10 = Mdl;
  if ( Mdl == nullptr )
    return 3221225626LL;
  MmProbeAndLockPages(Mdl, 0, a4);
  result = ChpCreateGpadlFromNtmdl(a1, (__int64)v10, 0, 0, (__int64)BusChGpadlCreated, a6, 3);
  v11 = result;
  if ( (int)result < 0 )
  {
    MmUnlockPages(v10);
    IoFreeMdl(v10);
    return v11;
  }
  return result;
}

// ==================== 0x14002fb70: ChCreateGpadlFromPfnList ====================
__int64 __fastcall ChCreateGpadlFromPfnList(__int64 a1, const void *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 result; // rax
  PMDL Mdl; // rax
  struct _MDL *v10; // rbx
  unsigned int v11; // edi

  v6 = a3;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 216) + 322LL) != 0 )
    return 3221225659LL;
  Mdl = IoAllocateMdl(nullptr, a3 << 12, 0, 0, nullptr);
  v10 = Mdl;
  if ( Mdl == nullptr )
    return 3221225626LL;
  Mdl->MdlFlags |= 2u;
  memmove(&Mdl[1], a2, 8 * v6);
  result = ChpCreateGpadlFromNtmdl(a1, (__int64)v10, 0, 0, (__int64)BusChGpadlCreated, a5, 1);
  v11 = result;
  if ( (int)result < 0 )
  {
    IoFreeMdl(v10);
    return v11;
  }
  return result;
}

// ==================== 0x14002fc50: ChCleanupPartition ====================
__int64 __fastcall ChCleanupPartition(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 168) != 0 )
    return XPartSendMessage(a1, *(_QWORD *)(a1 + 904));
  return result;
}

// ==================== 0x14002fc78: ChInitializePartition ====================
__int64 __fastcall ChInitializePartition(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  struct _DEVICE_OBJECT *v4; // rcx
  PIO_WORKITEM WorkItem; // rax

  *(_QWORD *)(a1 + 440) = 0;
  *(_DWORD *)(a1 + 448) = 0;
  *(_DWORD *)(a1 + 432) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 456), SynchronizationEvent, 0);
  *(_QWORD *)(a1 + 1128) = 0;
  *(_DWORD *)(a1 + 1136) = 0;
  *(_DWORD *)(a1 + 1120) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 1144), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 496), SynchronizationEvent, 0);
  *(_QWORD *)(a1 + 592) = a1 + 584;
  *(_QWORD *)(a1 + 584) = a1 + 584;
  *(_QWORD *)(a1 + 608) = a1 + 600;
  *(_QWORD *)(a1 + 600) = a1 + 600;
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a1 + 616),
    (PRTL_AVL_COMPARE_ROUTINE)GpadlTableCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)GpadlTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)GpadlTableFreeRoutine,
    nullptr);
  DvInitializeHandleTable(-1, v2, v3, a1 + 720);
  v4 = ChRootDeviceObject;
  *(_QWORD *)(a1 + 768) = 0;
  WorkItem = IoAllocateWorkItem(v4);
  *(_QWORD *)(a1 + 528) = WorkItem;
  return WorkItem == nullptr ? 0xC000009A : 0;
}

// ==================== 0x14002fd98: ChOfferCacheCleanup ====================
int ChOfferCacheCleanup()
{
  int result; // eax

  result = DvRundownWorkQueue(&ChLocalOfferRemoveWorkQueue);
  if ( ChLocalOfferRemoveThreadStarted != 0 )
  {
    ChLocalOfferRemoveThreadTerminate = 1;
    result = KeSetEvent(&ChLocalOfferRemoveThreadWake, 0, 0);
  }
  if ( ChLocalOfferRemoveThread != nullptr )
  {
    KeWaitForSingleObject(ChLocalOfferRemoveThread, Executive, 0, 0, nullptr);
    result = ObfDereferenceObject(ChLocalOfferRemoveThread);
    ChLocalOfferRemoveThread = nullptr;
  }
  return result;
}

// ==================== 0x14002fe20: ChOfferCacheInit ====================
__int64 ChOfferCacheInit()
{
  NTSTATUS v0; // ebx
  void *ThreadHandle; // [rsp+50h] [rbp+8h] BYREF
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  ThreadHandle = nullptr;
  ChLocalOfferRemoveThreadTerminate = 0;
  ChLocalOfferRemoveThreadStarted = 0;
  KeInitializeEvent(&ChLocalOfferRemoveThreadWake, SynchronizationEvent, 0);
  v0 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         nullptr,
         nullptr,
         nullptr,
         (PKSTART_ROUTINE)ChLocalOfferRemoveThreadEntry,
         nullptr);
  if ( v0 >= 0 )
  {
    Object = nullptr;
    ChLocalOfferRemoveThreadStarted = 1;
    v0 = ObReferenceObjectByHandle(ThreadHandle, 0, (POBJECT_TYPE)PsThreadType, 0, &Object, nullptr);
    ChLocalOfferRemoveThread = Object;
    ZwClose(ThreadHandle);
    if ( v0 >= 0 )
    {
      DvInitializeWorkQueue(&ChLocalOfferRemoveWorkQueue);
      return 0;
    }
  }
  return (unsigned int)v0;
}

// ==================== 0x14002ff0c: ChClientModifyChannel ====================
__int64 __fastcall ChClientModifyChannel(__int64 a1)
{
  __int64 v2; // rsi
  unsigned int v3; // eax
  unsigned int v4; // ebx
  char v5; // r14
  int v6; // ecx
  __int64 SendMessageSized; // rax
  __int128 Event; // [rsp+30h] [rbp-38h] BYREF
  __int128 Event_16; // [rsp+40h] [rbp-28h]

  Event = 0;
  Event_16 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF__guid_(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_af99634d4c5d304f7ae1df5facb85a1e_Traceguids, a1 + 48);
  }
  v2 = *(_QWORD *)(a1 + 216);
  v3 = *(_DWORD *)(v2 + 168);
  if ( v3 < 0x40001 )
    return (unsigned int)-1073741637;
  if ( v3 >= 0x50003 )
  {
    KeInitializeEvent((PRKEVENT)&Event, NotificationEvent, 0);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1544), (signed __int64)&Event, 0) != 0 )
      return (unsigned int)-1073741436;
  }
  v4 = XPartProcessorIndexToVpIndex(v2);
  if ( (v4 & 0x80000000) != 0 )
    return v4;
  ExAcquireFastMutex((PFAST_MUTEX)(v2 + 432));
  v5 = 1;
  OfferLogEvent(a1, 31);
  v6 = *(_DWORD *)(a1 + 728);
  if ( v6 == 3 )
  {
    v4 = 0xC00002B6;
LABEL_20:
    ExReleaseFastMutex((PFAST_MUTEX)(v2 + 432));
    return v4;
  }
  if ( v6 != 2 )
  {
    v4 = 0xC0000184;
    goto LABEL_20;
  }
  SendMessageSized = ChAllocateSendMessageSized(v2, 16, 22);
  if ( SendMessageSized == 0 )
  {
    v4 = 0xC000009A;
    goto LABEL_20;
  }
  *(_DWORD *)(a1 + 672) = 0;
  *(_DWORD *)(SendMessageSized + 8) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(SendMessageSized + 12) = 0;
  ChSendMessage(*(_QWORD *)(a1 + 216), SendMessageSized);
  if ( *(_DWORD *)(v2 + 168) < 0x50003u
    || (ExReleaseFastMutex((PFAST_MUTEX)(v2 + 432)),
        v5 = 0,
        KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr),
        v4 = DWORD2(Event_16),
        (SDWORD2(Event_16) & 0x80000000) == 0) )
  {
    v4 = 0;
    if ( v5 != 0 )
      goto LABEL_20;
  }
  return v4;
}

// ==================== 0x1400300e4: ChRegisterConnectResultNotificationCallback ====================
void __fastcall ChRegisterConnectResultNotificationCallback(__int64 a1, __int64 a2, __int64 a3)
{
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 1120));
  *(_QWORD *)(a1 + 1176) = a3;
  *(_QWORD *)(a1 + 1184) = a2;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 1120));
  KeLeaveCriticalRegion();
}

// ==================== 0x140030170: ChTlConnectRequest ====================
__int64 __fastcall ChTlConnectRequest(__int64 a1, __m128i *a2, __int128 *a3, GUID *a4)
{
  __int64 SendMessageSized; // rax
  __int128 v10; // xmm1
  GUID v11; // xmm0

  SendMessageSized = ChAllocateSendMessageSized(a1, 56, 21);
  if ( SendMessageSized == 0 )
    return 3221225626LL;
  v10 = *a3;
  *(__m128i *)(SendMessageSized + 8) = *a2;
  *(__int128 *)(SendMessageSized + 24) = v10;
  if ( *(_DWORD *)(a1 + 168) < 0x50002u )
    v11 = GUID_NULL;
  else
    v11 = *a4;
  *(GUID *)(SendMessageSized + 40) = v11;
  return ChSendMessage(a1, SendMessageSized);
}

// ==================== 0x140030200: ChmModifyChannelResponse ====================
int __fastcall ChmModifyChannelResponse(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rax
  __int64 v5; // rbx
  PDEVICE_OBJECT *v6; // rax
  struct _KEVENT *v7; // rcx

  v4 = ChReferenceClientChannel(a1, *(_DWORD *)(a2 + 8));
  v5 = (__int64)v4;
  if ( v4 != nullptr )
  {
    v7 = (struct _KEVENT *)_InterlockedExchange64((volatile __int64 *)v4 + 193, 0);
    if ( v7 != nullptr )
    {
      v7[1].Header.LockNV = *(_DWORD *)(a2 + 12);
      KeSetEvent(v7, 0, 0);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF__guid_iD(
        WPP_GLOBAL_Control->AttachedDevice,
        63,
        &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids,
        a1 + 128,
        *(_QWORD *)(a1 + 120),
        *(_DWORD *)(a2 + 8));
    }
    LODWORD(v6) = ChDereferenceChannelInternal(v5, 16, 4792);
  }
  else
  {
    v6 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      LODWORD(v6) = WPP_SF__guid_iD(
                      WPP_GLOBAL_Control->AttachedDevice,
                      62,
                      &WPP_193fea17edff3fe04c57da3301745fc1_Traceguids,
                      a1 + 128,
                      *(_QWORD *)(a1 + 120),
                      *(_DWORD *)(a2 + 8));
    }
  }
  return (int)v6;
}

// ==================== 0x140030324: ChmTlConnectRequestResult ====================
void __fastcall ChmTlConnectRequestResult(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(_QWORD, __int64, __int64, _QWORD); // rax

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 1120));
  v4 = *(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 1184);
  if ( v4 != nullptr )
    v4(*(_QWORD *)(a1 + 1176), a2 + 24, a2 + 8, *(unsigned int *)(a2 + 40));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 1120));
  KeLeaveCriticalRegion();
}

// ==================== 0x1400303b4: XPartCreatePartition ====================
__int64 __fastcall XPartCreatePartition(const void **a1, __m128i *a2, __int64 *a3)
{
  char v6; // r15
  int v7; // edi
  __int64 Pool2; // rax
  __int64 StartContext; // rbx
  struct _KEVENT *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *SendMessage; // rax
  void *v13; // rcx
  void *v14; // rax
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  void *v18; // rcx
  PVOID Object; // [rsp+40h] [rbp-30h] BYREF
  void *ThreadHandle; // [rsp+48h] [rbp-28h] BYREF
  __int128 v22; // [rsp+50h] [rbp-20h]

  v6 = 0;
  LODWORD(Object) = 0;
  ThreadHandle = nullptr;
  if ( *(_WORD *)a1 == 0 )
    return (unsigned int)-1073741811;
  Pool2 = ExAllocatePool2(64, 1192, 1937072726);
  StartContext = Pool2;
  if ( Pool2 == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 18, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  *(_QWORD *)(Pool2 + 160) = 1;
  v10 = (struct _KEVENT *)(Pool2 + 264);
  *(_BYTE *)(Pool2 + 320) = 0;
  *(_DWORD *)(Pool2 + 424) = 5242880;
  *(_DWORD *)(Pool2 + 428) = 0;
  v11 = (_QWORD *)(Pool2 + 24);
  v11[1] = v11;
  *v11 = v11;
  *(_QWORD *)(StartContext + 48) = StartContext + 40;
  *(_QWORD *)(StartContext + 40) = StartContext + 40;
  *(_DWORD *)(StartContext + 240) = 1;
  *(_QWORD *)(StartContext + 248) = 0;
  *(_DWORD *)(StartContext + 256) = 0;
  KeInitializeEvent(v10, SynchronizationEvent, 0);
  *(_QWORD *)(StartContext + 296) = 0;
  *(_QWORD *)(StartContext + 312) = StartContext + 304;
  *(_QWORD *)(StartContext + 304) = StartContext + 304;
  SendMessage = XPartAllocateSendMessage(
                  StartContext,
                  240,
                  (__int64 (__fastcall *)())LowResourcesMessageSent,
                  StartContext);
  *(_QWORD *)(StartContext + 896) = SendMessage;
  if ( SendMessage == nullptr )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 19, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
    }
    goto LABEL_14;
  }
  *(__m128i *)(StartContext + 128) = *a2;
  v14 = (void *)ExAllocatePool2(64, *(unsigned __int16 *)a1, 1937072726);
  *(_QWORD *)(StartContext + 152) = v14;
  if ( v14 == nullptr )
  {
LABEL_14:
    v7 = -1073741670;
LABEL_15:
    v13 = *(void **)(StartContext + 152);
    if ( v13 != nullptr )
      ExFreePoolWithTag(v13, 0x73756256u);
    if ( *(_QWORD *)(StartContext + 80) != 0 )
    {
      *(_BYTE *)(StartContext + 112) = 1;
      KeSetEvent((PRKEVENT)(StartContext + 88), 0, 0);
      KeWaitForSingleObject(*(PVOID *)(StartContext + 80), Executive, 0, 0, nullptr);
      ObfDereferenceObject(*(PVOID *)(StartContext + 80));
      *(_QWORD *)(StartContext + 80) = 0;
    }
    else if ( v6 != 0 )
    {
      *(_BYTE *)(StartContext + 112) = 1;
      KeSetEvent((PRKEVENT)(StartContext + 88), 0, 0);
    }
    v18 = *(void **)(StartContext + 896);
    if ( v18 != nullptr )
      XPartFreeSendMessage(v18);
    ExFreePoolWithTag((PVOID)StartContext, 0x73756256u);
    return (unsigned int)v7;
  }
  memmove(v14, a1[1], *(unsigned __int16 *)a1);
  *(_WORD *)(StartContext + 144) = *(_WORD *)a1;
  *(_WORD *)(StartContext + 146) = *((_WORD *)a1 + 1);
  v22 = 0;
  HviGetHypervisorFeatures();
  *(_BYTE *)(StartContext + 112) = 0;
  KeInitializeEvent((PRKEVENT)(StartContext + 88), SynchronizationEvent, 0);
  v7 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         nullptr,
         nullptr,
         nullptr,
         (PKSTART_ROUTINE)XPartReceiveMessageThread,
         (PVOID)StartContext);
  if ( v7 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_15;
    }
    v16 = 21;
    goto LABEL_25;
  }
  v6 = 1;
  Object = nullptr;
  v7 = ObReferenceObjectByHandle(ThreadHandle, 0, (POBJECT_TYPE)PsThreadType, 0, &Object, nullptr);
  *(_QWORD *)(StartContext + 80) = Object;
  ZwClose(ThreadHandle);
  if ( v7 < 0 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_15;
    }
    v16 = 22;
LABEL_25:
    WPP_SF_d(v15->AttachedDevice, v16, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids, (unsigned int)v7);
    goto LABEL_15;
  }
  KeInitializeEvent((PRKEVENT)(StartContext + 56), NotificationEvent, 0);
  v7 = ChInitializePartition(StartContext);
  if ( v7 < 0 )
    goto LABEL_15;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF__guid_q(WPP_GLOBAL_Control->AttachedDevice, 23, v17, StartContext + 128, qword_1400227C0);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    qword_1400227C0,
    0,
    651,
    "onecore\\vm\\dv\\vmbus\\xpart\\baseclass.c");
  *a3 = StartContext;
  return 0;
}

// ==================== 0x1400308c8: XPartFlush ====================
void __fastcall XPartFlush(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  PDEVICE_OBJECT v3; // r8
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 *v6; // rbx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
  }
  if ( byte_140022880 != 0 )
  {
    v2 = (__int64 *)qword_1400226E8;
    if ( (__int64 *)qword_1400226E8 != &qword_1400226E8 )
    {
      do
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          v4 = XPartDbgID((__int64)v2);
          WPP_SF_i(*(_QWORD *)(v5 + 24), 17, v5, v4);
        }
        v6 = (__int64 *)*v2;
        XPartRemovePartition((__int64)v2, a2, (__int64)v3);
        v2 = v6;
      }
      while ( v6 != &qword_1400226E8 );
    }
    DvRundownWorkQueue(&qword_140022708);
    if ( IoWorkItem != nullptr )
      IoFreeWorkItem(IoWorkItem);
    KeCancelTimer(&Timer);
    KeFlushQueuedDpcs();
    ExFreePoolWithTag(qword_140022820, 0x73756256u);
    memset(&XPartLibContextStatic, 0, 0x1B8u);
  }
}

// ==================== 0x140030a0c: XPartInit ====================
__int64 __fastcall XPartInit(__int64 a1)
{
  __int64 v2; // rdx
  PDEVICE_OBJECT v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 SharedGpaBoundary; // rax
  int v7; // eax
  unsigned int v8; // ebx
  struct _DEVICE_OBJECT *v9; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
  }
  memset(&XPartLibContextStatic, 0, 0x1B8u);
  dword_140022828 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  qword_140022820 = (PKDPC)ExAllocatePool2(72, (unsigned __int64)(unsigned int)dword_140022828 << 7, 1937072726);
  if ( qword_140022820 != nullptr )
  {
    HviGetHypervisorFeatures();
    dword_140022890 = 0;
    SharedGpaBoundary = HviGetSharedGpaBoundary(v5, v4);
    XPartLibContextStatic = 0;
    SpinLock = 0;
    FastMutex.Owner = nullptr;
    FastMutex.Contention = 0;
    qword_140022888 = SharedGpaBoundary;
    qword_1400226F0 = (__int64)&qword_1400226E8;
    qword_1400226E8 = (__int64)&qword_1400226E8;
    qword_140022700 = (__int64)&qword_1400226F8;
    qword_1400226F8 = (__int64)&qword_1400226F8;
    qword_140022720 = (__int64)&qword_140022718;
    qword_140022718 = (__int64)&qword_140022718;
    qword_1400227C0 = a1;
    FastMutex.Count = 1;
    KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
    KeInitializeTimer(&Timer);
    KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)XPartSendMessageDpc, nullptr);
    DvInitializeWorkQueue(&qword_140022708);
    qword_1400227D0 = 0;
    dword_1400227D8 = 0;
    dword_1400227C8 = 1;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    byte_140022880 = 1;
    v7 = PncInit();
    v8 = v7;
    if ( v7 < 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->AttachedDevice,
          11,
          &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids,
          (unsigned int)v7);
      }
      goto LABEL_17;
    }
    v9 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                                    WdfDriverGlobals,
                                    a1);
    IoWorkItem = IoAllocateWorkItem(v9);
    if ( IoWorkItem != nullptr )
      return 0;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids);
    }
  }
  v8 = 0xC000009A;
LABEL_17:
  XPartFlush((__int64)v3, v2);
  return v8;
}

// ==================== 0x140030ccc: XPartInsertPartition ====================
void __fastcall XPartInsertPartition(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    v2 = XPartDbgID((__int64)a1);
    WPP_SF_i(*(_QWORD *)(v3 + 24), 24, v3, v2);
  }
  ExAcquireFastMutex(&FastMutex);
  v4 = qword_1400226E8;
  if ( *(__int64 **)(qword_1400226E8 + 8) != &qword_1400226E8 )
    __fastfail(3u);
  a1[1] = (__int64)&qword_1400226E8;
  *a1 = v4;
  *(_QWORD *)(v4 + 8) = a1;
  qword_1400226E8 = (__int64)a1;
  ExReleaseFastMutex(&FastMutex);
}

// ==================== 0x140030d70: XPartPartitionsRemoveWorkerRoutine ====================
void __fastcall XPartPartitionsRemoveWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  _QWORD *v2; // rdi
  char *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // r8
  void (__fastcall *v10)(char *); // rax
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  char *v14; // rcx
  struct _KEVENT *v15; // rbp
  IRP *v16; // rsi

  v2 = (_QWORD *)DvRemoveWorkQueue(&qword_140022708);
  if ( v2 != nullptr )
  {
    while ( 1 )
    {
      v3 = (char *)(v2 - 2);
      v2 = (_QWORD *)*v2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        v4 = XPartDbgID((__int64)v3);
        WPP_SF_iq(*(_QWORD *)(v5 + 24), v5, v6, v4, v3);
      }
      ExAcquireFastMutex(&FastMutex);
      v7 = *(_QWORD *)v3;
      if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || (char *)*(v8 = *((_QWORD **)v3 + 1)) != v3 )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      *((_QWORD *)v3 + 1) = v3;
      *(_QWORD *)v3 = v3;
      ExReleaseFastMutex(&FastMutex);
      ChDestroyPartition((__int64)v3);
      v10 = *((void (__fastcall **)(char *))v3 + 119);
      if ( v10 != nullptr )
        v10(v3);
      if ( *((_QWORD *)v3 + 10) != 0 )
      {
        v3[112] = 1;
        KeSetEvent((PRKEVENT)(v3 + 88), 0, 0);
        KeWaitForSingleObject(*((PVOID *)v3 + 10), Executive, 0, 0, nullptr);
        ObfDereferenceObject(*((PVOID *)v3 + 10));
        *((_QWORD *)v3 + 10) = 0;
      }
      v11 = *((void **)v3 + 29);
      if ( v11 != nullptr )
      {
        ExFreePoolWithTag(v11, 0x73756256u);
        *((_QWORD *)v3 + 29) = 0;
      }
      v12 = *((void **)v3 + 112);
      if ( v12 != nullptr )
        XPartFreeSendMessage(v12);
      v13 = *((void **)v3 + 19);
      if ( v13 != nullptr )
        ExFreePoolWithTag(v13, 0x73756256u);
      v14 = *((char **)v3 + 50);
      if ( v14 != nullptr && v14 != v3 + 408 )
      {
        ExFreePoolWithTag(v14, 0x73756256u);
        *((_QWORD *)v3 + 50) = 0;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF__guid_q(WPP_GLOBAL_Control->AttachedDevice, 29, v9, v3 + 128, qword_1400227C0);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01033 + 1648))(
        WdfDriverGlobals,
        qword_1400227C0,
        0,
        1219,
        "onecore\\vm\\dv\\vmbus\\xpart\\baseclass.c");
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 30, &WPP_2cb82d97168b3a4a46bf77edd79c544a_Traceguids, v3);
      }
      v15 = *((struct _KEVENT **)v3 + 24);
      v16 = *((IRP **)v3 + 25);
      ExFreePoolWithTag(v3, 0x73756256u);
      if ( v15 != nullptr )
        KeSetEvent(v15, 0, 0);
      if ( v16 != nullptr )
      {
        v16->IoStatus.Status = 0;
        IofCompleteRequest(v16, 0);
      }
      if ( v2 == nullptr )
      {
        v2 = (_QWORD *)DvRemoveWorkQueue(&qword_140022708);
        if ( v2 == nullptr )
          break;
      }
    }
  }
}

// ==================== 0x140031068: wil_RtlStagingConfig_QueryFeatureState ====================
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
  v5 = RtlQueryFeatureConfiguration(a2, a3 == 0, &v8, &v9);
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

// ==================== 0x140031134: PncInit ====================
__int64 PncInit()
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_3da71b48536d34e91f38a3a78f7d88d7_Traceguids);
  }
  memset(XPartPncFlags, 0, sizeof(XPartPncFlags));
  XPartPncFlagsLock.Count = 1;
  XPartPncHighestFlagUsed = 0;
  qword_140022810 = (__int64)&qword_140022808;
  qword_140022808 = (__int64)&qword_140022808;
  XPartPncFlagsLock.Owner = nullptr;
  XPartPncFlagsLock.Contention = 0;
  KeInitializeEvent(&XPartPncFlagsLock.Event, SynchronizationEvent, 0);
  dword_14002283C = 0;
  HviGetEnlightenmentInformation();
  dword_14002283C &= ~1u;
  dword_14002283C = dword_14002283C & 0xFFFFFFFD | (2 * (HvlIsSchedulerAssistAvailable() & 1));
  return 0;
}

// ==================== 0x140031260: PncUpdateInterruptTargetVp ====================
__int64 PncUpdateInterruptTargetVp()
{
  return 3221225485LL;
}

// ==================== 0x140031270: ChildCreateParentPartition ====================
__int64 ChildCreateParentPartition()
{
  int Partition; // ebx
  __int64 *v2; // rbx
  __int64 v3; // rdx
  __int64 Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int UnloadMessage; // edi
  struct _DEVICE_OBJECT *AttachedDevice; // rcx
  __int64 v9; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 *v12; // [rsp+50h] [rbp+8h] BYREF

  v10[0] = 2228256;
  v10[1] = L"Parent partition";
  v12 = nullptr;
  v11 = 0;
  Partition = PncCreatePartition((__int64)v10, (__int64)&v11, (__int64 *)&v12);
  if ( Partition >= 0 )
  {
    v2 = v12;
    v3 = (__int64)v12;
    v12[15] = 1;
    *(_DWORD *)(v3 + 328) = 1;
    *(_WORD *)(v3 + 326) = 1;
    *(_QWORD *)(v3 + 400) = v3 + 408;
    *(_QWORD *)(v3 + 1000) = ChildClaimInterruptResources;
    *(_QWORD *)(v3 + 1008) = ChildReleaseInterruptResources;
    *(_QWORD *)(v3 + 944) = ChildCleanupPartition;
    *(_QWORD *)(v3 + 952) = ChildDestroyPartition;
    ClaimEventFlag(0, v3);
    Pool2 = ExAllocatePool2(64, 4096, 1937072726);
    if ( Pool2 == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_58b3bf8bc4133bfb100435e2ab4935ca_Traceguids);
      }
      UnloadMessage = -1073741670;
      goto LABEL_24;
    }
    v2[111] = Pool2;
    v2[101] = Pool2;
    v2[102] = Pool2 + 2048;
    UnloadMessage = ChildAllocateUnloadMessage((__int64)v2);
    if ( UnloadMessage >= 0 )
    {
      UnloadMessage = ChildAllocateMonitorPages(v2);
      if ( UnloadMessage >= 0 )
      {
        qword_1400227B8 = (__int64)v2;
        XPartInsertPartition(v2);
        return 0;
      }
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
LABEL_24:
        XPartRemovePartition((__int64)v2, v5, v6);
        return (unsigned int)UnloadMessage;
      }
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      v9 = 14;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_24;
      }
      AttachedDevice = WPP_GLOBAL_Control->AttachedDevice;
      v9 = 13;
    }
    WPP_SF_(AttachedDevice, v9, &WPP_58b3bf8bc4133bfb100435e2ab4935ca_Traceguids);
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x1000000) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_58b3bf8bc4133bfb100435e2ab4935ca_Traceguids);
  }
  return (unsigned int)Partition;
}

// ==================== 0x1400314a0: ChildDestroyPartition ====================
__int64 __fastcall ChildDestroyPartition(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[111];
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x73756256u);
    a1[111] = 0;
  }
  a1[102] = 0;
  a1[101] = 0;
  return ChildFreeMonitorPages(a1);
}

// ==================== 0x1400314f4: XPartPncPreInterruptsDisabledChild ====================
USHORT XPartPncPreInterruptsDisabledChild()
{
  unsigned int v0; // edi
  USHORT result; // ax
  USHORT v2; // si
  USHORT i; // bx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v0 = 1;
  if ( dword_140022890 == 1 )
    v0 = 5;
  result = KeQueryActiveGroupCount();
  v4 = 0xFFFFFFFFFFFFFFFFuLL;
  v2 = result;
  for ( i = 0; i < v2; ++i )
  {
    WORD4(v4) = i;
    result = WinHvSetSint2(2, 255, &v4, v0);
  }
  qword_140022830 = 0;
  qword_140022818 = 0;
  return result;
}

// ==================== 0x1400315c4: DvRundownWorkQueue ====================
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

// ==================== 0x14003203c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v4; // ebx
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+44h] [rbp-BCh]
  __int64 (__fastcall *v8)(__int64, __int64); // [rsp+48h] [rbp-B8h]
  NTSTATUS (__fastcall *v9)(__int64); // [rsp+50h] [rbp-B0h]
  int v10; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+5Ch] [rbp-A4h]
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v10 = 0;
  v12 = 0;
  wil_InitializeFeatureStaging();
  memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultMdlProtection = 0x40000000;
  }
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VMBusDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  McGenEventRegister_EtwRegister();
  InitializeTelemetryAssertsKMByDriverObject((__int64)DriverObject);
  v7 = 0;
  v10 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( (unsigned int)WdfStructureCount <= 0x18 )
      v6 = -1;
    else
      v6 = *(_DWORD *)(WdfStructures + 192);
  }
  else
  {
    v6 = 32;
  }
  v11 = 1467310678;
  v8 = RootDeviceAdd;
  v9 = VmBusDriverUnload;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, int *, __int64 *))(WdfFunctions_01033 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         0,
         &v6,
         &v12);
  if ( v4 >= 0 )
  {
    v4 = InstanceInitializeNuma();
    if ( v4 >= 0 )
    {
      CrashLock.Count = 1;
      CrashLock.Owner = nullptr;
      CrashLock.Contention = 0;
      KeInitializeEvent(&CrashLock.Event, SynchronizationEvent, 0);
      v4 = 0;
      qword_140022AE8 = (__int64)&CrashChannels;
      CrashChannels = &CrashChannels;
      return v4;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_9e459d95b5f83e526cd0ff3b047e831b_Traceguids, (unsigned int)v4);
  }
  VmBusDriverCleanup();
  return v4;
}

// ==================== 0x14003226c: wil_InitializeFeatureStaging ====================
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
  for ( i = &wil_details_featureDescriptors_a; ; i = v2 + 56 )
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

// ==================== 0x14003232c: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax
  _QWORD *v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v2 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v3 = -1073741275;
    }
    else
    {
      v3 = RtlQueryFeatureConfiguration(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7);
      if ( v3 == -2147483614 )
      {
        v5 = 262662;
        v4 = 262662;
        do
        {
          *(_QWORD *)*v2 = v4;
          result = wil_details_FeatureDescriptors_SkipPadding(v2 + 7);
          v2 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v3, (__int64)&v7, &v5);
    v0 = v2 + 7;
    *(_QWORD *)*v2 = v5;
  }
  return result;
}

