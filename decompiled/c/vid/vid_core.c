// Binary: vid.sys
// Group:  vid_core.c
// Functions: 451

// ==================== 0x140003380: VidHandleApicEoiIntercept ====================
_BOOL8 __fastcall VidHandleApicEoiIntercept(__int64 a1)
{
  return (unsigned __int8)VidApicEoiDeferCompletion(
                            *(_QWORD *)a1,
                            *(unsigned int *)(a1 + 8),
                            *(unsigned int *)(a1 + 68)) != 0;
}

// ==================== 0x1400033a8: VidApicEoiDeferCompletion ====================
char __fastcall VidApicEoiDeferCompletion(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax
  __int64 v5; // rbp
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r10
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(unsigned __int8 *)(a1 + 2930);
  v5 = a2;
  if ( (_BYTE)v3 == 0xFF )
    return 0;
  v7 = *(_QWORD *)(a1 + 2904) + 176 * v3;
  if ( (unsigned __int8)VidOpCtrlStart(v7) == 0 || v7 == 0 )
    return 0;
  v8 = (_DWORD *)(*(_QWORD *)(a1 + 2736) + 1968LL + 2432 * v5);
  v8[10] |= 1u;
  v8[8] = 16777230;
  v8[9] = 0x1000000;
  VidMessageBufferPrep(v8, *(_QWORD *)(v7 + 104), *(_QWORD *)(v7 + 128));
  v10 = *(_QWORD *)(v9 + 104);
  v12[2] = 0;
  v12[0] = VidGenericInterceptReturnCallback;
  v12[1] = v7;
  *(_DWORD *)(v10 + 32) = a3;
  VidMessageBufferEnqueue(v9, v12);
  return 1;
}

// ==================== 0x140003480: VidHandleIoPortIntercept ====================
__int64 __fastcall VidHandleIoPortIntercept(__int64 a1)
{
  char v2; // r8
  char v3; // bp
  __int64 v4; // rbx
  int v5; // eax
  _DWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  _BYTE *v10; // rcx
  __int64 (__fastcall *v11)(); // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int64 v18; // rcx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  _QWORD v22[3]; // [rsp+20h] [rbp-48h]

  v2 = *(_BYTE *)(a1 + 106) & 8;
  v3 = *(_BYTE *)(a1 + 69);
  v4 = 2432LL * *(unsigned int *)(a1 + 8) + 1968 + *(_QWORD *)(*(_QWORD *)a1 + 2736LL);
  *(_DWORD *)(v4 + 40) |= 1u;
  *(_DWORD *)(v4 + 32) = 16777232;
  *(_DWORD *)(v4 + 36) = 0x1000000;
  v5 = *(_DWORD *)(v4 + 32);
  v6 = *(_DWORD **)(v4 + 104);
  *(_QWORD *)(v4 + 56) = 0;
  *v6 = v5;
  if ( (*(_DWORD *)(v4 + 32) & 0xFFFFFF) == 1 )
    **(_DWORD **)(v4 + 104) &= ~0x1000000u;
  *(_DWORD *)(*(_QWORD *)(v4 + 104) + 16LL) = *(_DWORD *)(v4 + 44);
  *(_QWORD *)(*(_QWORD *)(v4 + 104) + 8LL) = 0;
  v7 = *(_DWORD *)(v4 + 32) & 0xFFFFFF;
  if ( (unsigned int)v7 >= 0x12 )
    v7 = 0;
  *(_DWORD *)(*(_QWORD *)(v4 + 104) + 4LL) = *((_DWORD *)&VidMessageInfoArray + 3 * v7 + 1);
  v8 = *(_DWORD *)(v4 + 32) & 0xFFFFFF;
  if ( (unsigned int)v8 >= 0x12 )
    v8 = 0;
  *(_DWORD *)(*(_QWORD *)(v4 + 104) + 324LL) = *((_DWORD *)&VidMessageInfoArray + 3 * v8 + 2);
  v9 = *(_QWORD *)(v4 + 104);
  *(_WORD *)(v9 + 32) = *(_WORD *)(a1 + 70);
  v10 = (_BYTE *)(v9 + 40);
  *(_BYTE *)(v9 + 38) = v2 != 0;
  *(_WORD *)(v9 + 34) = *(_WORD *)(a1 + 104);
  *(_BYTE *)(v9 + 36) = *(_BYTE *)(a1 + 106) & 7;
  *(_BYTE *)(v9 + 37) = *(_BYTE *)(a1 + 69) == 1;
  *(_BYTE *)(v9 + 39) = *(_BYTE *)(a1 + 108) & 1;
  if ( v2 != 0 )
  {
    *(_BYTE *)(v9 + 56) = *(_BYTE *)(a1 + 107);
    memmove(v10, (const void *)(a1 + 120), *(unsigned __int8 *)(a1 + 107));
  }
  else
  {
    *v10 = *(_BYTE *)(a1 + 68) & 0xF;
    *(_QWORD *)(v9 + 48) = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(v9 + 56) = *(_QWORD *)(a1 + 88);
    *(_OWORD *)(v9 + 64) = *(_OWORD *)(a1 + 72);
  }
  if ( *(_BYTE *)(v9 + 39) != 0 )
  {
    v11 = VidPendedIoPortCallback;
    v22[1] = a1;
    v22[2] = 0;
  }
  else
  {
    v11 = VidGenericInterceptReturnCallback;
    *(__m128i *)&v22[1] = 0;
  }
  v22[0] = v11;
  v12 = *(_QWORD *)(v4 + 104);
  *(_DWORD *)(v4 + 36) = 16777217;
  qmemcpy((void *)(v4 + 80), v22, 24);
  *(_DWORD *)(v12 + 320) = 0;
  v13 = *(_DWORD *)(v4 + 32) & 0xFFFFFF;
  if ( (unsigned int)v13 >= 0x12 )
    v13 = 0;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 1512LL)
                                                    + 8LL * (*((_DWORD *)&VidMessageInfoArray + 3 * v13) + 256)));
  v14 = *(_QWORD *)(v4 + 48);
  if ( (*(_DWORD *)(v4 + 40) & 2) != 0 )
  {
    v15 = 2432LL * *(unsigned int *)(v4 + 44) + *(_QWORD *)(v14 + 2736) + 1856LL;
    *(_DWORD *)(v15 + 148) = 2;
    do
    {
      v17 = *(_DWORD *)(v15 + 96);
      v16 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(v15 + 96),
              v17 ^ (v17 ^ (v17 + 1)) & 0x3FFFFF | 0x2000000,
              v17);
    }
    while ( v17 != v16 );
    if ( (v16 & 0x1C00000) == 0x400000 && (v16 & 0x10000000) == 0 )
    {
      _m_prefetchw((const void *)(v15 + 96));
      v20 = *(_DWORD *)(v15 + 96);
      do
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 96), v20 | 0x800000, v20);
      }
      while ( v21 != v20 );
      if ( (v20 & 0x20000000) == 0 )
      {
        if ( KeGetCurrentIrql() <= 2u )
          VidpMessageSlotEventSignalInternal(v15, 0);
        else
          KeInsertQueueDpc((PRKDPC)v15, nullptr, nullptr);
      }
    }
  }
  else
  {
    VidDispatchInterfaceAdd(v14 + 816, v4);
  }
  v18 = 1680;
  if ( v3 != 1 )
    v18 = 1672;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)a1 + 1512LL) + v18));
  return 1;
}

// ==================== 0x140003780: VidMessageBufferEnqueue ====================
char __fastcall VidMessageBufferEnqueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  bool v7; // cl
  signed __int32 v8; // ett

  *(_DWORD *)(a1 + 36) = 16777217;
  if ( a2 != 0 )
  {
    *(_OWORD *)(a1 + 80) = *(_OWORD *)a2;
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 80) = 0;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 320LL) = 0;
  v2 = *(_DWORD *)(a1 + 32) & 0xFFFFFF;
  if ( (unsigned int)v2 >= 0x12 )
    v2 = 0;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 1512LL)
                                                    + 8LL * (*((_DWORD *)&VidMessageInfoArray + 3 * v2) + 256)));
  v3 = *(_QWORD *)(a1 + 48);
  if ( (*(_DWORD *)(a1 + 40) & 2) != 0 )
  {
    v4 = 2432LL * *(unsigned int *)(a1 + 44) + *(_QWORD *)(v3 + 2736) + 1856LL;
    *(_DWORD *)(v4 + 148) = 2;
    do
    {
      v6 = *(_DWORD *)(v4 + 96);
      v5 = _InterlockedCompareExchange(
             (volatile signed __int32 *)(v4 + 96),
             v6 ^ (v6 ^ (v6 + 1)) & 0x3FFFFF | 0x2000000,
             v6);
    }
    while ( v6 != v5 );
    v7 = (v5 & 0x1C00000) == 0x400000;
    LOBYTE(v5) = (v5 & 0x10000000) == 0;
    if ( (v7 & (unsigned __int8)v5) != 0 )
    {
      _m_prefetchw((const void *)(v4 + 96));
      v5 = *(_DWORD *)(v4 + 96);
      do
      {
        v8 = v5;
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 96), v5 | 0x800000, v5);
      }
      while ( v8 != v5 );
      if ( (v5 & 0x20000000) == 0 )
      {
        if ( KeGetCurrentIrql() <= 2u )
          LOBYTE(v5) = VidpMessageSlotEventSignalInternal(v4, 0);
        else
          LOBYTE(v5) = KeInsertQueueDpc((PRKDPC)v4, nullptr, nullptr);
      }
    }
  }
  else
  {
    LOBYTE(v5) = VidDispatchInterfaceAdd(v3 + 816, a1);
  }
  return v5;
}

// ==================== 0x140003a50: VidMessageBufferPrep ====================
__int64 __fastcall VidMessageBufferPrep(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 56) = a2;
  **(_DWORD **)(a1 + 104) = v3;
  if ( (*(_DWORD *)(a1 + 32) & 0xFFFFFF) == 1 )
    **(_DWORD **)(a1 + 104) &= ~0x1000000u;
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = *(_DWORD *)(a1 + 44);
  *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL) = a3;
  v4 = *(_DWORD *)(a1 + 32) & 0xFFFFFF;
  if ( (unsigned int)v4 >= 0x12 )
    v4 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) = *((_DWORD *)&VidMessageInfoArray + 3 * v4 + 1);
  v5 = *(_DWORD *)(a1 + 32) & 0xFFFFFF;
  if ( (unsigned int)v5 >= 0x12 )
    v5 = 0;
  result = *((unsigned int *)&VidMessageInfoArray + 3 * v5 + 2);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 324LL) = result;
  return result;
}

// ==================== 0x140004190: VidInterceptIsrCallback ====================
char __fastcall VidInterceptIsrCallback(__int64 a1, int *a2)
{
  int v2; // eax
  __int64 v3; // rbx
  signed __int32 v4; // eax
  void *v5; // rdx
  struct _KDPC *v6; // rcx

  v2 = *a2;
  if ( *a2 == -2147483535 )
  {
    LOBYTE(v4) = VidHandlePartitionInsufficientMemoryIntercept(a1, a2 + 4);
    return v4;
  }
  if ( v2 == -2147483534 )
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 12412), 2, 1);
    if ( v4 != 1 )
      return v4;
    v5 = (void *)*((unsigned __int16 *)a2 + 8);
    v6 = (struct _KDPC *)(a1 + 12416);
    goto LABEL_15;
  }
  if ( v2 == -2147483533 )
  {
    LOBYTE(v4) = VidHandleHypervisorRestartCompletionNotification();
    return v4;
  }
  v3 = *(_QWORD *)(a1 + 2736) + 2432LL * (unsigned int)a2[4];
  LOBYTE(v4) = VidInterceptPreprocess(v3);
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
    return v4;
  if ( (_BYTE)v4 == 0 )
  {
    if ( *(_QWORD *)(v3 + 336) == 0 )
    {
      *(_BYTE *)(v3 + 328) = 1;
      LOBYTE(v4) = VidMessageSlotCancelWait((PRKDPC)(v3 + 1856));
      return v4;
    }
    *(_DWORD *)(v3 + 568) = 1;
    *(LARGE_INTEGER *)(v3 + 544) = KeQueryPerformanceCounter(nullptr);
    v5 = nullptr;
    v6 = (struct _KDPC *)(v3 + 448);
LABEL_15:
    LOBYTE(v4) = KeInsertQueueDpc(v6, v5, nullptr);
    return v4;
  }
  LOBYTE(v4) = VidInterceptProcess(v3, 0);
  return v4;
}

// ==================== 0x140004290: VidInterceptPreprocess ====================
__int64 __fastcall VidInterceptPreprocess(LARGE_INTEGER *a1, unsigned __int8 *a2)
{
  int v3; // esi
  unsigned __int8 v4; // bp
  LARGE_INTEGER PerformanceCounter; // rax
  int LowPart; // r9d
  __int64 (__fastcall *v7)(); // rax

  _interlockedbittestandset((volatile signed __int32 *)&a1[38], 0);
  v3 = 0;
  a1[71].HighPart = 0;
  v4 = 0;
  memmove(&a1[6], a2, a2[4] + 16LL);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  LowPart = a1[6].LowPart;
  a1[65] = PerformanceCounter;
  switch ( LowPart )
  {
    case -2147483648:
      v3 = 7;
LABEL_5:
      v7 = (__int64 (__fastcall *)())VsmmHandleMemoryIntercept;
      goto LABEL_6;
    case -2147418112:
      v7 = (__int64 (__fastcall *)())VidHandleIoPortIntercept;
      v3 = 5;
      v4 = 1;
      goto LABEL_6;
    case -2147483647:
      v3 = 3;
      goto LABEL_5;
    default:
      break;
  }
  switch ( LowPart )
  {
    case -2147483646:
      v7 = (__int64 (__fastcall *)())VsmmHandleMmioIntercept;
      v3 = 12;
      break;
    case -2147483645:
      v7 = VidHandleTripleFaultIntercept;
      v3 = 17;
      break;
    case -2147483644:
      v7 = VsmmHandleGpaAttributeIntercept;
      v3 = 18;
      break;
    case -2147483643:
      v7 = VsmmVsmHandleEnablePartitionVtlIntercept;
      v3 = 20;
      break;
    case -2147483616:
      v7 = VidHandleTripleFaultIntercept;
      v3 = 4;
      break;
    case -2147483615:
      v7 = VidHandleTripleFaultIntercept;
      v3 = 8;
      break;
    case -2147483614:
      v7 = VidHandleTripleFaultIntercept;
      v3 = 9;
      break;
    case -2147483613:
      v7 = VidHandleTripleFaultIntercept;
      v3 = 10;
      break;
    case -2147483568:
      v7 = VidExtHypercallHandleIntercept;
      v3 = 11;
      break;
    case -2147483552:
      v7 = VidHandleSynicEventIntercept;
      v3 = 19;
      break;
    case -2147418111:
      v7 = VidHandleMsrIntercept;
      v3 = 6;
      v4 = 1;
      break;
    case -2147418110:
      v7 = VidHandleCpuidIntercept;
      v3 = 1;
      break;
    case -2147418109:
      v7 = VidHandleExceptionIntercept;
      v3 = 2;
      break;
    case -2147418108:
      v7 = (__int64 (__fastcall *)())VidHandleApicEoiIntercept;
      v4 = 1;
      break;
    case -2147418106:
      v7 = VidHandleRegisterIntercept;
      v3 = 14;
      break;
    case -2147418105:
      v7 = VidHandleHaltIntercept;
      v3 = 16;
      break;
    case -2147418104:
      v7 = VidHandleInterruptionDeliverableIntercept;
      v3 = 15;
      break;
    case -2147418096:
      v7 = VidHandleSevCtrlRegIntercept;
      v3 = 14;
      break;
    case -2147418095:
      v7 = VidHandleSnpGuestRequestIntercept;
      v3 = 11;
      break;
    case -2147418093:
      v7 = VidHandleTripleFaultIntercept;
      v3 = 21;
      break;
    default:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_1f932de299043efc8305ee7ac6c3d756_Traceguids);
      }
      __fastfail(5u);
  }
LABEL_6:
  a1[43].QuadPart = (LONGLONG)v7;
  a1[64].LowPart = v3;
  return v4;
}

// ==================== 0x140004550: VidInterceptProcess ====================
bool __fastcall VidInterceptProcess(__int64 *a1, char a2)
{
  int v4; // edi
  __int128 v5; // xmm0
  union _LARGE_INTEGER v6; // xmm1_8
  signed __int32 v7; // eax
  int v8; // r9d
  struct _KDPC *v9; // rbx
  signed __int32 DeferredContext; // eax
  signed __int32 v11; // ett
  int v12; // r8d
  LONGLONG v13; // rax
  __int64 v15; // rcx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  LARGE_INTEGER PerformanceCounter; // rax
  union _LARGE_INTEGER v19; // rcx
  LONGLONG v20; // rax
  unsigned __int64 v21; // rax
  signed __int32 v22; // eax
  unsigned __int32 v23; // eax
  __int64 v24; // rdx
  unsigned __int32 v25; // ett
  char v26; // r8
  unsigned int v27; // ecx
  signed __int32 v28; // edx
  __int128 v29; // [rsp+50h] [rbp-48h]
  union _LARGE_INTEGER v30; // [rsp+60h] [rbp-38h]
  __int64 v31; // [rsp+68h] [rbp-30h]
  LARGE_INTEGER v32; // [rsp+70h] [rbp-28h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-20h] BYREF
  int v34; // [rsp+80h] [rbp-18h]
  int v35; // [rsp+84h] [rbp-14h]

  if ( *((_DWORD *)a1 + 142) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)a1 + 70);
    v19.QuadPart = *a1;
    a1[69] = PerformanceCounter.QuadPart;
    v20 = 1000000 * (PerformanceCounter.QuadPart - a1[68]);
    *((_DWORD *)a1 + 142) = 0;
    v21 = v20 / a1[70];
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v19.QuadPart + 1512) + 1688LL));
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(*a1 + 1512) + 1696LL), v21);
  }
  if ( a2 != 0 )
  {
    do
      v22 = *((_DWORD *)a1 + 488);
    while ( (v22 & 0x800000) == 0
         && v22 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 488, v22 | 0x20000000, v22) );
  }
  v4 = ((__int64 (__fastcall *)(__int64 *))a1[43])(a1);
  if ( a2 != 0 )
  {
    _m_prefetchw(a1 + 244);
    v23 = *((_DWORD *)a1 + 488);
    do
    {
      v24 = v23;
      LODWORD(v24) = v23 & 0xDFFFFFFF;
      v25 = v23;
      v23 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 488, v23 & 0xDFFFFFFF, v23);
    }
    while ( v25 != v23 );
    if ( (v23 & 0x20800000) == 0x20800000 )
    {
      LOBYTE(v24) = v4 == 1;
      VidpMessageSlotEventSignalInternal(a1 + 232, v24);
    }
  }
  if ( v4 == 0 )
  {
    v5 = *(_OWORD *)(a1 + 65);
    v30.QuadPart = *a1;
    v6.QuadPart = a1[67];
    v34 = *((_DWORD *)a1 + 128);
    v35 = 0;
    *((_QWORD *)&v29 + 1) = 0;
    v31 = v5;
    PerformanceFrequency = v6;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 76, 0, 1);
    if ( v7 != 1 )
    {
      do
      {
        v26 = 0;
        v27 = v7 & 0xFFFFFFFE;
        v28 = v7;
        if ( (v7 & 2) != 0 )
        {
          v27 = v7 & 0xFFFFFFFA | 4;
        }
        else if ( (v7 & 8) != 0 )
        {
          v27 = v7 & 0xFFFFFFF6;
          v26 = 1;
        }
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 76, v27, v7);
      }
      while ( v7 != v28 );
      if ( v26 != 0 )
      {
        *((_BYTE *)a1 + 326) = 1;
        if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
          WinHvCancelVpDispatchLoop(*(_QWORD *)(*a1 + 648), *((unsigned int *)a1 + 2));
        VidMessageSlotCancelWait((PRKDPC)a1 + 29);
      }
    }
    if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
    {
      v15 = *((unsigned int *)a1 + 143);
      *(_QWORD *)&v29 = 0;
      *((_DWORD *)a1 + 143) = v15 + 1;
      if ( (unsigned int)v15 >= 0x40 )
        __int2c();
      *((_DWORD *)a1 + v15 + 144) = 1;
      *(_OWORD *)&a1[2 * v15 + 104] = v29;
    }
    v8 = *((_DWORD *)a1 + 143);
    *((_DWORD *)a1 + 143) = 0;
    if ( v8 != 0 )
      WinHvSetVpRegisters(*(_QWORD *)(*a1 + 648), *((unsigned int *)a1 + 2), 0);
    if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
      *(_BYTE *)(a1[48] + 32) = 1;
    if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
    {
      *((_BYTE *)a1 + 327) = 0;
      v9 = (struct _KDPC *)(a1 + 232);
      _m_prefetchw(&v9[1].DeferredContext);
      DeferredContext = (signed __int32)v9[1].DeferredContext;
      do
      {
        v11 = DeferredContext;
        DeferredContext = _InterlockedCompareExchange(
                            (volatile signed __int32 *)&v9[1].DeferredContext,
                            DeferredContext | 0x40000000,
                            DeferredContext);
      }
      while ( v11 != DeferredContext );
      if ( (DeferredContext & 0x1C00000) == 0x400000 )
      {
        _m_prefetchw(&v9[1].DeferredContext);
        v16 = (signed __int32)v9[1].DeferredContext;
        do
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange((volatile signed __int32 *)&v9[1].DeferredContext, v16 | 0x800000, v16);
        }
        while ( v17 != v16 );
        if ( (v16 & 0x20000000) == 0 )
        {
          if ( KeGetCurrentIrql() <= 2u )
            VidpMessageSlotEventSignalInternal(v9, 0);
          else
            KeInsertQueueDpc(v9, nullptr, nullptr);
        }
      }
    }
    v32 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v12 = 2 * v34;
    v13 = 1000000 * (v32.QuadPart - v31) / PerformanceFrequency.QuadPart;
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v30.QuadPart + 1512)
                                                      + 8LL * (unsigned int)(2 * v34 + 213)));
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(_QWORD *)(v30.QuadPart + 1512) + 8LL * (unsigned int)(v12 + 214)),
      v13);
    v4 = 2;
  }
  return v4 == 2;
}

// ==================== 0x140004940: VidMessageSlotCancelWait ====================
char __fastcall VidMessageSlotCancelWait(PRKDPC Dpc)
{
  signed __int32 DeferredContext; // eax
  signed __int32 v3; // ett
  signed __int32 v4; // eax
  signed __int32 v5; // ett

  _m_prefetchw(&Dpc[1].DeferredContext);
  DeferredContext = (signed __int32)Dpc[1].DeferredContext;
  do
  {
    v3 = DeferredContext;
    DeferredContext = _InterlockedCompareExchange(
                        (volatile signed __int32 *)&Dpc[1].DeferredContext,
                        DeferredContext | 0x40000000,
                        DeferredContext);
  }
  while ( v3 != DeferredContext );
  v4 = DeferredContext & 0x1C00000;
  if ( v4 == 0x400000 )
  {
    _m_prefetchw(&Dpc[1].DeferredContext);
    v4 = (signed __int32)Dpc[1].DeferredContext;
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)&Dpc[1].DeferredContext, v4 | 0x800000, v4);
    }
    while ( v5 != v4 );
    if ( (v4 & 0x20000000) == 0 )
    {
      if ( KeGetCurrentIrql() <= 2u )
        LOBYTE(v4) = VidpMessageSlotEventSignalInternal(Dpc, 0);
      else
        LOBYTE(v4) = KeInsertQueueDpc(Dpc, nullptr, nullptr);
    }
  }
  return v4;
}

// ==================== 0x140004d60: VidCompleteIntercept ====================
LONGLONG __fastcall VidCompleteIntercept(__int64 *a1)
{
  __int128 v1; // xmm0
  union _LARGE_INTEGER v3; // xmm1_8
  signed __int32 v4; // eax
  int v5; // r9d
  struct _KDPC *v6; // rbx
  signed __int32 DeferredContext; // eax
  signed __int32 v8; // ett
  int v9; // r8d
  LONGLONG result; // rax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  char v14; // r8
  unsigned int v15; // ecx
  signed __int32 v16; // edx
  __int128 v17; // [rsp+50h] [rbp-48h]
  __int64 v18; // [rsp+60h] [rbp-38h]
  __int64 v19; // [rsp+68h] [rbp-30h]
  LARGE_INTEGER v20; // [rsp+70h] [rbp-28h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-20h] BYREF
  int v22; // [rsp+80h] [rbp-18h]
  int v23; // [rsp+84h] [rbp-14h]

  v1 = *(_OWORD *)(a1 + 65);
  v18 = *a1;
  v3.QuadPart = a1[67];
  v22 = *((_DWORD *)a1 + 128);
  v23 = 0;
  v19 = v1;
  *((_QWORD *)&v17 + 1) = 0;
  PerformanceFrequency = v3;
  v4 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 76, 0, 1);
  if ( v4 != 1 )
  {
    do
    {
      v14 = 0;
      v15 = v4 & 0xFFFFFFFE;
      v16 = v4;
      if ( (v4 & 2) != 0 )
      {
        v15 = v4 & 0xFFFFFFFA | 4;
      }
      else if ( (v4 & 8) != 0 )
      {
        v15 = v4 & 0xFFFFFFF6;
        v14 = 1;
      }
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 76, v15, v4);
    }
    while ( v4 != v16 );
    if ( v14 != 0 )
    {
      *((_BYTE *)a1 + 326) = 1;
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
        WinHvCancelVpDispatchLoop(*(_QWORD *)(*a1 + 648), *((unsigned int *)a1 + 2));
      VidMessageSlotCancelWait((PRKDPC)a1 + 29);
    }
  }
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
  {
    v11 = *((unsigned int *)a1 + 143);
    *(_QWORD *)&v17 = 0;
    *((_DWORD *)a1 + 143) = v11 + 1;
    if ( (unsigned int)v11 >= 0x40 )
      __int2c();
    *((_DWORD *)a1 + v11 + 144) = 1;
    *(_OWORD *)&a1[2 * v11 + 104] = v17;
  }
  v5 = *((_DWORD *)a1 + 143);
  *((_DWORD *)a1 + 143) = 0;
  if ( v5 != 0 )
    WinHvSetVpRegisters(*(_QWORD *)(*a1 + 648), *((unsigned int *)a1 + 2), 0);
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
    *(_BYTE *)(a1[48] + 32) = 1;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    *((_BYTE *)a1 + 327) = 0;
    v6 = (struct _KDPC *)(a1 + 232);
    _m_prefetchw(&v6[1].DeferredContext);
    DeferredContext = (signed __int32)v6[1].DeferredContext;
    do
    {
      v8 = DeferredContext;
      DeferredContext = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&v6[1].DeferredContext,
                          DeferredContext | 0x40000000,
                          DeferredContext);
    }
    while ( v8 != DeferredContext );
    if ( (DeferredContext & 0x1C00000) == 0x400000 )
    {
      _m_prefetchw(&v6[1].DeferredContext);
      v12 = (signed __int32)v6[1].DeferredContext;
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange((volatile signed __int32 *)&v6[1].DeferredContext, v12 | 0x800000, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x20000000) == 0 )
      {
        if ( KeGetCurrentIrql() <= 2u )
          VidpMessageSlotEventSignalInternal(v6, 0);
        else
          KeInsertQueueDpc(v6, nullptr, nullptr);
      }
    }
  }
  v20 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v9 = 2 * v22;
  result = 1000000 * (v20.QuadPart - v19) / PerformanceFrequency.QuadPart;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v18 + 1512) + 8LL * (unsigned int)(2 * v22 + 213)));
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v18 + 1512) + 8LL * (unsigned int)(v9 + 214)), result);
  return result;
}

// ==================== 0x140005030: VidGenericInterceptReturnCallback ====================
__int64 __fastcall VidGenericInterceptReturnCallback(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0
  union _LARGE_INTEGER v5; // xmm1_8
  signed __int32 v6; // eax
  int v7; // r9d
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int v10; // r8d
  LONGLONG v11; // rax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  KIRQL CurrentIrql; // al
  struct _KDPC *v17; // rcx
  char v18; // r8
  unsigned int v19; // ecx
  signed __int32 v20; // edx
  __int128 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+60h] [rbp-38h]
  __int64 v23; // [rsp+68h] [rbp-30h]
  LARGE_INTEGER v24; // [rsp+70h] [rbp-28h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-20h] BYREF
  int v26; // [rsp+80h] [rbp-18h]
  int v27; // [rsp+84h] [rbp-14h]

  *(_DWORD *)(a1 + 40) &= ~1u;
  if ( (*(_DWORD *)(a1 + 40) & 2) == 0 )
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 48) + 1424LL), (PSLIST_ENTRY)(a1 + 16));
  if ( a2 != 0 )
    VidHandlerRelease(*(_QWORD *)(a1 - 1968), a2);
  v4 = *(_OWORD *)(a1 - 1448);
  v22 = *(_QWORD *)(a1 - 1968);
  v5 = *(union _LARGE_INTEGER *)(a1 - 1432);
  v26 = *(_DWORD *)(a1 - 1456);
  v27 = 0;
  *((_QWORD *)&v21 + 1) = 0;
  v23 = v4;
  PerformanceFrequency = v5;
  v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 1664), 0, 1);
  if ( v6 != 1 )
  {
    do
    {
      v18 = 0;
      v19 = v6 & 0xFFFFFFFE;
      v20 = v6;
      if ( (v6 & 2) != 0 )
      {
        v19 = v6 & 0xFFFFFFFA | 4;
      }
      else if ( (v6 & 8) != 0 )
      {
        v19 = v6 & 0xFFFFFFF6;
        v18 = 1;
      }
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 1664), v19, v6);
    }
    while ( v6 != v20 );
    if ( v18 != 0 )
    {
      *(_BYTE *)(a1 - 1642) = 1;
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
        WinHvCancelVpDispatchLoop(*(_QWORD *)(*(_QWORD *)(a1 - 1968) + 648LL), *(unsigned int *)(a1 - 1960));
      VidMessageSlotCancelWait((PRKDPC)(a1 - 112));
    }
  }
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
  {
    v13 = *(unsigned int *)(a1 - 1396);
    *(_QWORD *)&v21 = 0;
    *(_DWORD *)(a1 - 1396) = v13 + 1;
    if ( (unsigned int)v13 >= 0x40 )
      __int2c();
    *(_DWORD *)(a1 + 4 * v13 - 1392) = 1;
    *(_OWORD *)(a1 + 16 * (v13 + 52) - 1968) = v21;
  }
  v7 = *(_DWORD *)(a1 - 1396);
  *(_DWORD *)(a1 - 1396) = 0;
  if ( v7 != 0 )
    WinHvSetVpRegisters(*(_QWORD *)(*(_QWORD *)(a1 - 1968) + 648LL), *(unsigned int *)(a1 - 1960), 0);
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
    *(_BYTE *)(*(_QWORD *)(a1 - 1584) + 32LL) = 1;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    *(_BYTE *)(a1 - 1641) = 0;
    _m_prefetchw((const void *)(a1 - 16));
    v8 = *(_DWORD *)(a1 - 16);
    do
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 16), v8 | 0x40000000, v8);
    }
    while ( v9 != v8 );
    if ( (v8 & 0x1C00000) == 0x400000 )
    {
      _m_prefetchw((const void *)(a1 - 16));
      v14 = *(_DWORD *)(a1 - 16);
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 16), v14 | 0x800000, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x20000000) == 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        v17 = (struct _KDPC *)(a1 - 112);
        if ( CurrentIrql <= 2u )
          VidpMessageSlotEventSignalInternal(v17, 0);
        else
          KeInsertQueueDpc(v17, nullptr, nullptr);
      }
    }
  }
  v24 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v10 = 2 * v26;
  v11 = 1000000 * (v24.QuadPart - v23) / PerformanceFrequency.QuadPart;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v22 + 1512) + 8LL * (unsigned int)(2 * v26 + 213)));
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v22 + 1512) + 8LL * (unsigned int)(v10 + 214)), v11);
  return 0;
}

// ==================== 0x1400056b0: VidCompleteInterceptReturnCallback ====================
LONGLONG __fastcall VidCompleteInterceptReturnCallback(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0
  union _LARGE_INTEGER v5; // xmm1_8
  signed __int32 v6; // eax
  int v7; // r9d
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int v10; // r8d
  LONGLONG result; // rax
  __int64 v12; // rcx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  KIRQL CurrentIrql; // al
  struct _KDPC *v16; // rcx
  char v17; // r8
  unsigned int v18; // ecx
  signed __int32 v19; // edx
  __int128 v20; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+60h] [rbp-38h]
  __int64 v22; // [rsp+68h] [rbp-30h]
  LARGE_INTEGER v23; // [rsp+70h] [rbp-28h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-20h] BYREF
  int v25; // [rsp+80h] [rbp-18h]
  int v26; // [rsp+84h] [rbp-14h]

  *(_DWORD *)(a1 + 40) &= ~1u;
  if ( (*(_DWORD *)(a1 + 40) & 2) == 0 )
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 48) + 1424LL), (PSLIST_ENTRY)(a1 + 16));
  if ( a2 != 0 )
    VidHandlerRelease(*(_QWORD *)(a1 - 1968), a2);
  v4 = *(_OWORD *)(a1 - 1448);
  v21 = *(_QWORD *)(a1 - 1968);
  v5 = *(union _LARGE_INTEGER *)(a1 - 1432);
  v25 = *(_DWORD *)(a1 - 1456);
  v26 = 0;
  *((_QWORD *)&v20 + 1) = 0;
  v22 = v4;
  PerformanceFrequency = v5;
  v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 1664), 0, 1);
  if ( v6 != 1 )
  {
    do
    {
      v17 = 0;
      v18 = v6 & 0xFFFFFFFE;
      v19 = v6;
      if ( (v6 & 2) != 0 )
      {
        v18 = v6 & 0xFFFFFFFA | 4;
      }
      else if ( (v6 & 8) != 0 )
      {
        v18 = v6 & 0xFFFFFFF6;
        v17 = 1;
      }
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 1664), v18, v6);
    }
    while ( v6 != v19 );
    if ( v17 != 0 )
    {
      *(_BYTE *)(a1 - 1642) = 1;
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
        WinHvCancelVpDispatchLoop(*(_QWORD *)(*(_QWORD *)(a1 - 1968) + 648LL), *(unsigned int *)(a1 - 1960));
      VidMessageSlotCancelWait((PRKDPC)(a1 - 112));
    }
  }
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
  {
    v12 = *(unsigned int *)(a1 - 1396);
    *(_QWORD *)&v20 = 0;
    *(_DWORD *)(a1 - 1396) = v12 + 1;
    if ( (unsigned int)v12 >= 0x40 )
      __int2c();
    *(_DWORD *)(a1 + 4 * v12 - 1392) = 1;
    *(_OWORD *)(a1 + 16 * (v12 + 52) - 1968) = v20;
  }
  v7 = *(_DWORD *)(a1 - 1396);
  *(_DWORD *)(a1 - 1396) = 0;
  if ( v7 != 0 )
    WinHvSetVpRegisters(*(_QWORD *)(*(_QWORD *)(a1 - 1968) + 648LL), *(unsigned int *)(a1 - 1960), 0);
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
    *(_BYTE *)(*(_QWORD *)(a1 - 1584) + 32LL) = 1;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    *(_BYTE *)(a1 - 1641) = 0;
    _m_prefetchw((const void *)(a1 - 16));
    v8 = *(_DWORD *)(a1 - 16);
    do
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 16), v8 | 0x40000000, v8);
    }
    while ( v9 != v8 );
    if ( (v8 & 0x1C00000) == 0x400000 )
    {
      _m_prefetchw((const void *)(a1 - 16));
      v13 = *(_DWORD *)(a1 - 16);
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 16), v13 | 0x800000, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x20000000) == 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        v16 = (struct _KDPC *)(a1 - 112);
        if ( CurrentIrql <= 2u )
          VidpMessageSlotEventSignalInternal(v16, 0);
        else
          KeInsertQueueDpc(v16, nullptr, nullptr);
      }
    }
  }
  v23 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v10 = 2 * v25;
  result = 1000000 * (v23.QuadPart - v22) / PerformanceFrequency.QuadPart;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v21 + 1512) + 8LL * (unsigned int)(2 * v25 + 213)));
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v21 + 1512) + 8LL * (unsigned int)(v10 + 214)), result);
  return result;
}

// ==================== 0x1400059e0: VidCompleteInterceptTail ====================
LONGLONG __fastcall VidCompleteInterceptTail(__int64 a1, LARGE_INTEGER *a2)
{
  LONGLONG QuadPart; // rsi
  struct _KDPC *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  LARGE_INTEGER PerformanceCounter; // rax
  DWORD LowPart; // r8d
  LONGLONG result; // rax
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  QuadPart = a2->QuadPart;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    *(_BYTE *)(a1 + 327) = 0;
    v4 = (struct _KDPC *)(a1 + 1856);
    _m_prefetchw((const void *)(a1 + 1952));
    v5 = *(_DWORD *)(a1 + 1952);
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1952), v5 | 0x40000000, v5);
    }
    while ( v6 != v5 );
    if ( (v5 & 0x1C00000) == 0x400000 )
    {
      _m_prefetchw((const void *)(a1 + 1952));
      v10 = *(_DWORD *)(a1 + 1952);
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1952), v10 | 0x800000, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x20000000) == 0 )
      {
        if ( KeGetCurrentIrql() <= 2u )
          VidpMessageSlotEventSignalInternal(v4, 0);
        else
          KeInsertQueueDpc(v4, nullptr, nullptr);
      }
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(a2 + 3);
  LowPart = a2[4].LowPart;
  a2[2] = PerformanceCounter;
  result = 1000000 * (PerformanceCounter.QuadPart - a2[1].QuadPart) / a2[3].QuadPart;
  LowPart *= 2;
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(QuadPart + 1512) + 8LL * (LowPart + 213)));
  _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(QuadPart + 1512) + 8LL * (LowPart + 214)), result);
  return result;
}

// ==================== 0x140006560: VidMessageBufferGet ====================
__int64 __fastcall VidMessageBufferGet(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  _DWORD *v7; // rax
  __int64 result; // rax

  if ( (a2 & 0x1000000) != 0 )
  {
    v7 = (_DWORD *)(2432LL * a3 + *(_QWORD *)(a1 + 2736) + 1968LL);
    *(_QWORD *)a4 = v7;
LABEL_3:
    v7[10] |= 1u;
    v7[8] = a2;
    v7[9] = 0x1000000;
    return 0;
  }
  result = VidMessagePoolBufferGet(a1, a4);
  if ( (_DWORD)result == 0 )
  {
    v7 = *(_DWORD **)a4;
    *(_DWORD *)(*(_QWORD *)a4 + 44LL) = a3;
    goto LABEL_3;
  }
  return result;
}

// ==================== 0x1400065d8: VidMessagePoolBufferGet ====================
__int64 __fastcall VidMessagePoolBufferGet(__int64 a1, _QWORD *a2)
{
  PSLIST_ENTRY v4; // rax

  v4 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 1424));
  if ( v4 != nullptr )
  {
    *a2 = v4 - 1;
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_dd(
        WPP_GLOBAL_Control->AttachedDevice,
        14,
        WPP_GLOBAL_Control,
        *(unsigned int *)(a1 + 1444),
        *(_DWORD *)(a1 + 1440));
    }
    *a2 = 0;
    return 3224829955LL;
  }
}

// ==================== 0x1400066f0: VidMessageBufferFree ====================
PSLIST_ENTRY __fastcall VidMessageBufferFree(__int64 a1)
{
  PSLIST_ENTRY result; // rax

  *(_DWORD *)(a1 + 40) &= ~1u;
  result = (PSLIST_ENTRY)*(unsigned int *)(a1 + 40);
  if ( ((unsigned __int8)result & 2) == 0 )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 48) + 1424LL), (PSLIST_ENTRY)(a1 + 16));
  return result;
}

// ==================== 0x140006ce4: VidMessageBufferStateTransitionEnd ====================
_BOOL8 __fastcall VidMessageBufferStateTransitionEnd(__int64 a1, signed __int32 a2)
{
  signed __int32 v2; // eax

  v2 = *(_DWORD *)(a1 + 36);
  return (v2 & 0x1000000) != 0 && v2 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 36), a2, v2);
}

// ==================== 0x140006f20: VidHandleMessageInternal ====================
__int64 __fastcall VidHandleMessageInternal(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD *, _QWORD, _QWORD); // rax

  v1 = (__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))a1[10];
  if ( v1 != nullptr )
    return v1(a1, a1[11], a1[12]);
  VidMessageBufferFree((__int64)a1);
  return 0;
}

// ==================== 0x140006ff0: VidExtHypercallHandleIntercept ====================
__int64 __fastcall VidExtHypercallHandleIntercept(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rsi
  unsigned __int16 v4; // cx
  unsigned int v5; // r14d
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int16 HypercallEntry; // ax
  __int64 v9; // r9
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int16 v18; // r11
  __int16 v19; // r10
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD v22[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp+30h] BYREF
  __int64 v24; // [rsp+88h] [rbp+38h] BYREF

  v1 = *(_DWORD *)(a1 + 256);
  v24 = 0;
  LODWORD(v23) = 0;
  memset(v22, 0, sizeof(v22));
  if ( (v1 & 1) != 0 )
  {
    VidCompleteInterceptViaSvc();
    return 2;
  }
  else
  {
    v3 = a1;
    v22[0] = a1;
    v4 = *(_WORD *)(a1 + 70);
    LOBYTE(v22[1]) = (v4 >> 7) & 0xF;
    if ( (v4 & 0x10) == 0 || (v5 = 1, !_bittest16((const signed __int16 *)(v3 + 86), 0xDu)) )
      v5 = 0;
    v6 = *(_QWORD *)(a1 + 2176);
    if ( v5 != 0 )
      v7 = *(_QWORD *)(v6 + 16);
    else
      v7 = *(unsigned int *)(v6 + 8) | (*(_QWORD *)(v6 + 24) << 32);
    HypercallEntry = VidExtHypercallpFindHypercallEntry(v7, &v24);
    if ( HypercallEntry == 0 )
    {
      if ( (v7 & 0x10000) != 0 )
        HypercallEntry = HplDispatchFastHypercall(v5, (unsigned int)v22, v7, v24, (__int64)&v23);
      else
        HypercallEntry = HplDispatchSlowHypercall(v5, v22, v7, v24);
      v3 = v22[0];
    }
    v9 = *(_BYTE *)(a1 + 68) & 0xF;
    v10 = *(_QWORD *)(v3 + 2176);
    v11 = v23 & 0xFFF;
    if ( HypercallEntry == 120 )
    {
      LODWORD(v23) = v7;
      v14 = (v11 << 16) | HIDWORD(v7) & 0xF000FFFF;
      HIDWORD(v23) = v14;
      if ( v5 != 0 )
      {
        *(_QWORD *)(v10 + 16) = v23;
        HplextMarkDataRegisterDirty(v22, 131073, v10, v9);
        v17 = 0x20000;
        LODWORD(v23) = v18;
        HIDWORD(v23) = *(_DWORD *)&v19 & HIWORD(v14);
        *(_QWORD *)(v15 + 8) = v23;
      }
      else
      {
        *(_QWORD *)(v10 + 8) = (unsigned int)v23;
        HplextMarkDataRegisterDirty(v22, 0x20000, v10, v9);
        v17 = 131074;
        *(_QWORD *)(v15 + 24) = HIDWORD(v23);
      }
      HplextMarkDataRegisterDirty(v22, v17, v15, v16);
    }
    else
    {
      LODWORD(v23) = HypercallEntry;
      HIDWORD(v23) = v11;
      if ( v5 != 0 )
      {
        *(_QWORD *)(v10 + 8) = v23;
        *(_DWORD *)(*(_QWORD *)(v3 + 2176) + 4LL) |= 1u;
        v12 = -1;
      }
      else
      {
        *(_QWORD *)(v10 + 8) = (unsigned int)v23;
        HplextMarkDataRegisterDirty(v22, 0x20000, v10, v9);
        *(_QWORD *)(v20 + 24) = HIDWORD(v23);
        HplextMarkDataRegisterDirty(v22, 131074, v20, v21);
        v12 = 0xFFFFFFFFLL;
      }
      if ( (_DWORD)v9 != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v3 + 2176) + 136LL) = v12
                                                    & (*(_QWORD *)(*(_QWORD *)(v3 + 2176) + 136LL) + (unsigned int)v9);
        *(_DWORD *)(*(_QWORD *)(v3 + 2176) + 4LL) |= 2u;
      }
    }
    return 0;
  }
}

// ==================== 0x140007a48: HplextMarkDataRegisterDirty ====================
__int64 __fastcall HplextMarkDataRegisterDirty(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(*(_QWORD *)a1 + 2176LL);
  if ( a2 > 131087 )
    *(_DWORD *)(result + 4) |= 4u;
  else
    *(_DWORD *)(result + 4) |= 1u;
  return result;
}

// ==================== 0x140007a70: VidCompleteInterceptHead ====================
char __fastcall VidCompleteInterceptHead(__int64 a1, __int64 a2)
{
  signed __int32 v3; // eax
  char v4; // r8
  unsigned int v5; // ecx
  signed __int32 v6; // edx

  *(_QWORD *)a2 = *(_QWORD *)a1;
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 512);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 520);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 536);
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 304), 0, 1);
  if ( v3 != 1 )
  {
    do
    {
      v4 = 0;
      v5 = v3 & 0xFFFFFFFE;
      v6 = v3;
      if ( (v3 & 2) != 0 )
      {
        v5 = v3 & 0xFFFFFFFA | 4;
      }
      else if ( (v3 & 8) != 0 )
      {
        v5 = v3 & 0xFFFFFFF6;
        v4 = 1;
      }
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 304), v5, v3);
    }
    while ( v3 != v6 );
    if ( v4 != 0 )
    {
      *(_BYTE *)(a1 + 326) = 1;
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
        WinHvCancelVpDispatchLoop(*(_QWORD *)(*(_QWORD *)a1 + 648LL), *(unsigned int *)(a1 + 8));
      LOBYTE(v3) = VidMessageSlotCancelWait((PRKDPC)(a1 + 1856));
    }
  }
  return v3;
}

// ==================== 0x140008020: VidSynicPortpSignalEvents ====================
void __fastcall VidSynicPortpSignalEvents(
        struct _KDPC *Dpc,
        unsigned int *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v5; // ebx
  unsigned int NextQueuedPort; // eax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v5 = 0;
  while ( 1 )
  {
    NextQueuedPort = WinHvGetNextQueuedPort(DeferredContext[4], DeferredContext, SystemArgument1, SystemArgument2);
    if ( NextQueuedPort == 0 )
      break;
    v8 = 0;
    WinHvLookupPortId(NextQueuedPort, &v8);
    KeSetEvent(*(PRKEVENT *)(v8 + 16), 0, 0);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      KeSetEvent(*(PRKEVENT *)(v8 + 32), 0, 0);
    if ( (unsigned int)++v5 >= 0x400 )
    {
      if ( v5 == 1024 )
        KeInsertQueueDpc(Dpc, nullptr, nullptr);
      return;
    }
  }
}

// ==================== 0x140008270: VmCompressParseZeroAndNonZeroRanges ====================
__int64 __fastcall VmCompressParseZeroAndNonZeroRanges(__int64 a1, _DWORD *a2, _DWORD *a3, int *a4, _BYTE *a5)
{
  int v5; // esi
  int v6; // ebx
  int v7; // r11d
  unsigned __int64 v12; // rdi
  __int64 v13; // r8
  _DWORD *v14; // r9
  unsigned int v15; // eax
  unsigned int v17; // ecx
  int v18; // edx
  int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // eax

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( *(_BYTE *)(a1 + 24) != 0 )
    return 3221225473LL;
  v12 = *(unsigned int *)(a1 + 16);
  while ( 1 )
  {
    v13 = *(unsigned int *)(a1 + 12);
    if ( (unsigned int)v13 >= (unsigned int)v12 )
      break;
    v14 = (_DWORD *)(v13 + *(_QWORD *)a1);
    v15 = *v14;
    if ( *v14 == -1 )
    {
      *(_BYTE *)(a1 + 24) = 1;
      break;
    }
    if ( v15 + 3 <= 1 )
    {
      v17 = v13 + 16;
      if ( v15 != -3 )
        v17 = v13 + 12;
      if ( v17 >= *(_DWORD *)(a1 + 8) )
        return 2147483653LL;
      v18 = 1;
      if ( v15 == -3 )
        v18 = v14[3];
      if ( *(_QWORD *)(v14 + 1) != 0 )
      {
        if ( v7 != 0 )
        {
          if ( v7 == 1 )
            break;
        }
        else
        {
          v5 = *(_DWORD *)(a1 + 20);
          v7 = 2;
        }
      }
      else if ( v7 != 0 )
      {
        if ( v7 == 2 )
          break;
      }
      else
      {
        v5 = *(_DWORD *)(a1 + 20);
        v7 = 1;
      }
      v19 = v18 << 12;
      v6 += v19;
      *(_DWORD *)(a1 + 12) = v13 + 12;
      if ( v15 == -3 )
        *(_DWORD *)(a1 + 12) = v13 + 16;
      *(_DWORD *)(a1 + 20) += v19;
    }
    else if ( v15 == -4 )
    {
      if ( v13 + 8 > v12 )
        return 2147483653LL;
      v20 = v14[1];
      if ( v20 >= 0x1000 )
        return 3221225473LL;
      v21 = v14[2];
      if ( v21 > v20 )
        return 3221225473LL;
      if ( v7 != 0 )
      {
        if ( v7 == 1 )
          break;
      }
      else
      {
        v5 = *(_DWORD *)(a1 + 20);
        v7 = 2;
      }
      v6 += v20;
      *(_DWORD *)(a1 + 20) += v20;
      *(_DWORD *)(a1 + 12) = v13 + v21 + 8;
    }
    else
    {
      if ( v15 > 0x1000 )
        return 3221225473LL;
      if ( v7 != 0 )
      {
        if ( v7 == 1 )
          break;
      }
      else
      {
        v5 = *(_DWORD *)(a1 + 20);
        v7 = 2;
      }
      v6 += 4096;
      *(_DWORD *)(a1 + 20) += 4096;
      *(_DWORD *)(a1 + 12) = v15 + v13 + 4;
    }
  }
  if ( (unsigned int)v13 >= *(_DWORD *)(a1 + 16) && *(_BYTE *)(a1 + 24) == 0 )
    return 3221226050LL;
  *a2 = v5;
  *a3 = v6;
  *a4 = v7;
  *a5 = *(_BYTE *)(a1 + 24);
  return 0;
}

// ==================== 0x140008470: VmCompressUnpack ====================
__int64 __fastcall VmCompressUnpack(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int a6,
        char a7,
        int a8)
{
  unsigned int v8; // r15d
  unsigned int v9; // r11d
  char v11; // bl
  int v12; // r10d
  unsigned __int64 v13; // rax
  unsigned int v14; // r12d
  __int64 v15; // rbp
  unsigned int v16; // r14d
  unsigned int v17; // edi
  char v18; // r9
  unsigned int v19; // r8d
  unsigned int v20; // esi
  unsigned int v21; // eax
  char v22; // dl
  unsigned int v23; // r9d
  void *v24; // rdi
  unsigned __int64 v25; // r8
  int v26; // edx
  int v27; // edx
  __int64 v29; // rbp
  unsigned int v30; // [rsp+80h] [rbp+8h]
  __int64 v32; // [rsp+90h] [rbp+18h]

  v32 = a3;
  v8 = a4;
  v9 = a2;
  if ( a1 != 0 && a3 != 0 )
  {
    if ( a2 - 1 > 0x7FFFFFFE || a4 < 0x400 )
      return (unsigned int)-1073741789;
    v11 = a7;
    v12 = a7 & 2;
    a8 = v12;
    if ( (a7 & 2) == 0 || (a7 & 1) == 0 )
    {
      v13 = a2 - 1;
      v14 = 0;
      v30 = a2 - 1;
      LODWORD(v15) = 0;
      v16 = 0;
      *a5 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v15 > (unsigned int)v13 )
        {
LABEL_42:
          *a5 = v16;
          return v14;
        }
        v17 = *(_DWORD *)((unsigned int)v15 + a1);
        if ( v17 == -2 )
          break;
        if ( v17 == -1 )
          goto LABEL_42;
        if ( v17 == -3 )
        {
          v22 = 1;
LABEL_23:
          v23 = v15 + 16;
          if ( v22 == 0 )
            v23 = v15 + 12;
          if ( v23 >= v9 )
            return (unsigned int)-2147483643;
          v24 = (void *)(a3 + v16);
          v25 = *(_QWORD *)((unsigned int)v15 + a1 + 4);
          if ( (_DWORD)v15 != 0 || v25 != 0 )
            goto LABEL_27;
          if ( v22 == 0 )
          {
LABEL_37:
            v26 = 1;
            goto LABEL_29;
          }
          if ( (v11 & 4) != 0 )
          {
            if ( *(_DWORD *)(a1 + 16) == -1 )
              goto LABEL_42;
LABEL_27:
            if ( v22 == 0 )
              goto LABEL_37;
          }
          v26 = *(_DWORD *)((unsigned int)v15 + a1 + 12);
LABEL_29:
          if ( v25 != 0 || (v11 & 1) != 0 )
          {
            if ( v8 < v26 << 12 )
              return (unsigned int)-2147483643;
            if ( v26 << 9 != 0 )
              memset64(v24, v25, (unsigned int)(v26 << 9));
          }
          if ( v25 != 0 || (v13 = v30, LODWORD(v15) = v23, a3 = v32, v12 == 0) )
          {
            v13 = v30;
            LODWORD(v15) = v23;
            a3 = v32;
            v27 = v26 << 12;
            v16 += v27;
            v8 -= v27;
          }
        }
        else
        {
          v18 = 0;
          v19 = 0;
          if ( v17 == -4 )
          {
            v18 = 1;
            if ( (unsigned __int64)(unsigned int)v15 + 8 > v13 )
              return (unsigned int)-2147483643;
            v29 = (unsigned int)(v15 + 4);
            v19 = *(_DWORD *)(v29 + a1);
            if ( v19 >= 0x1000 )
              return (unsigned int)-1073741823;
            v15 = (unsigned int)(v29 + 4);
            v17 = *(_DWORD *)(v15 + a1);
            if ( v17 > v19 )
              return (unsigned int)-1073741823;
          }
          if ( v17 > 0x1000 )
            return (unsigned int)-1073741823;
          if ( v17 + (unsigned __int64)(unsigned int)v15 + 4 > v9 )
            return (unsigned int)-2147483643;
          a6 = 0;
          v20 = 4096;
          if ( v18 != 0 )
            v20 = v19;
          if ( v8 < v20 )
            return (unsigned int)-2147483643;
          if ( v17 == v20 )
          {
            memmove((void *)(v32 + v16), (const void *)((unsigned int)v15 + a1 + 4), v17);
            v21 = v17;
          }
          else
          {
            if ( (int)RtlDecompressBufferEx(3, v32 + v16, v20, (unsigned int)v15 + a1 + 4, v17, &a6, 0) < 0 )
              return (unsigned int)-1073741823;
            v21 = a6;
            if ( a6 != v20 )
              return (unsigned int)-1073741823;
          }
          v9 = a2;
          a3 = v32;
          v16 += v21;
          v12 = a8;
          LODWORD(v15) = v17 + v15 + 4;
          v8 -= v21;
          v13 = v30;
        }
      }
      v22 = 0;
      goto LABEL_23;
    }
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x140008840: VidSynicPortpIsr ====================
BOOLEAN __fastcall VidSynicPortpIsr(__int64 a1, int a2)
{
  BOOLEAN result; // al

  if ( a1 != 0 && *(_DWORD *)(a1 + 16) == a2 )
    return KeInsertQueueDpc(
             (PRKDPC)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)),
             nullptr,
             nullptr);
  return result;
}

// ==================== 0x1400098ec: VidTraceInt3Routine ====================
NTSTATUS __fastcall VidTraceInt3Routine(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v9; // [rsp+30h] [rbp-19h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+Fh] BYREF
  __int64 *v14; // [rsp+68h] [rbp+1Fh]
  __int64 v15; // [rsp+70h] [rbp+27h]
  __int64 *v16; // [rsp+78h] [rbp+2Fh]
  __int64 v17; // [rsp+80h] [rbp+37h]

  ActivityId = 0;
  EtwActivityIdControl(1u, &ActivityId);
  UserData.Ptr = (ULONGLONG)&v9;
  v11 = a4;
  v14 = &v10;
  v10 = a3;
  v16 = &v11;
  v9 = a2;
  *(_QWORD *)&UserData.Size = 8;
  v15 = 8;
  v17 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, EventDescriptor, &ActivityId, 3u, &UserData);
}

// ==================== 0x1400099cc: VidTraceInt2Routine ====================
NTSTATUS __fastcall VidTraceInt2Routine(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2, __int64 a3)
{
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+6Ch] [rbp-14h]

  ActivityId = 0;
  EtwActivityIdControl(1u, &ActivityId);
  UserData.Reserved = 0;
  v13 = 0;
  UserData.Ptr = (ULONGLONG)&v7;
  UserData.Size = 8;
  v11 = &v8;
  v12 = 8;
  v8 = a3;
  v7 = a2;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, EventDescriptor, &ActivityId, 2u, &UserData);
}

// ==================== 0x140009ba4: VidParallelComputeWorkerCount ====================
__int64 __fastcall VidParallelComputeWorkerCount(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // rax

  v4 = 0xFFFFFFFF;
  v5 = a1 / a2;
  if ( v5 <= 0xFFFFFFFF )
    v4 = v5;
  if ( a3 == 0 )
  {
    a3 = 1;
    if ( *((_DWORD *)VidDeviceExtension + 429) != 1
      && *((_DWORD *)VidDeviceExtension + 59) == *((_DWORD *)VidDeviceExtension + 56) )
    {
      a3 = 4;
    }
  }
  if ( v4 >= *((_DWORD *)VidDeviceExtension + 59) / a3 )
    return *((_DWORD *)VidDeviceExtension + 59) / a3;
  return v4;
}

// ==================== 0x14000a4c0: VidMessagePoolRequiredCountInc ====================
__int64 __fastcall VidMessagePoolRequiredCountInc(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v5; // r8
  unsigned int v6; // ebx
  int v7; // ebx

  v2 = a1 + 1384;
  VidLockAcquireExclusive(a1 + 1384);
  v6 = a2 + *(_DWORD *)(a1 + 1444);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_dd(WPP_GLOBAL_Control->AttachedDevice, 12, v5, a2, a2 + *(_DWORD *)(a1 + 1444));
  }
  if ( v6 > *(_DWORD *)(a1 + 1440) )
  {
    v7 = VidMessagePoolGrow(a1);
    if ( v7 < 0 )
      goto LABEL_7;
  }
  else
  {
    v7 = 0;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 1444), a2);
LABEL_7:
  VidLockRelease(v2);
  if ( v7 < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (unsigned int)"VidMessagePoolRequiredCountInc",
      (unsigned int)"onecore\\vm\\vid\\sys\\utilities\\vidmessagepool.c",
      295,
      v7,
      a1 + 656);
  return (unsigned int)v7;
}

// ==================== 0x14000a59c: VidTraceInt1Routine ====================
NTSTATUS __fastcall VidTraceInt1Routine(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-20h] BYREF

  ActivityId = 0;
  EtwActivityIdControl(1u, &ActivityId);
  UserData.Reserved = 0;
  UserData.Ptr = (ULONGLONG)&v5;
  v5 = a2;
  UserData.Size = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, EventDescriptor, &ActivityId, 1u, &UserData);
}

// ==================== 0x14000a7ec: HviGetHypervisorFeatures ====================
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

// ==================== 0x14000a82c: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( (unsigned __int8)HviIsAnyHypervisorPresent() != 0 )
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

// ==================== 0x14000a884: HviIsAnyHypervisorPresent ====================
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

// ==================== 0x14000a8e0: VidFileCleanup ====================
__int64 __fastcall VidFileCleanup(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  unsigned __int64 v4; // rbx
  unsigned __int8 v5; // si
  __int64 result; // rax
  signed __int64 v7; // rax
  bool v8; // cc

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1120))(WdfDriverGlobals, a1);
  v4 = *(_QWORD *)(v2 + 24) & 0xFFFFFFFFFFFFFFFCuLL;
  v5 = *(_BYTE *)(v2 + 24) & 3;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( (result & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      result = WPP_SF_qqqd(WPP_GLOBAL_Control->AttachedDevice, 12, v3, a1, v2, v4, v5);
  }
  if ( v4 != 0 && *(_DWORD *)v4 != 544176197 && v5 == 1 )
  {
    VidHypercallDoorbellTeardown(v4, v2);
    if ( (*(_DWORD *)(v4 + 16) & 0x8000LL) != 0 )
      VidExoVpUnmapOverlayPages(v4, v2);
    v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 792), 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7 <= 1;
    result = v7 - 1;
    if ( v8 )
    {
      if ( result != 0 )
        __fastfail(0xEu);
      return VidPartitionCleanup(v4);
    }
  }
  return result;
}

// ==================== 0x14000a9e4: VidMessagePoolRequiredCountDec ====================
__int64 __fastcall VidMessagePoolRequiredCountDec(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8

  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1444), -a2) - a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_dd(WPP_GLOBAL_Control->AttachedDevice, 13, v2, a2, v2);
  }
  return 0;
}

// ==================== 0x14000adc8: RtlStringCbCopyW ====================
NTSTATUS __stdcall RtlStringCbCopyW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // rdx
  NTSTATUS result; // eax

  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return RtlStringCopyWorkerW(pszDest, v3, (size_t *)pszSrc, pszSrc, 0x7FFFFFFEu);
  result = -1073741811;
  if ( v3 != 0 )
    *pszDest = 0;
  return result;
}

// ==================== 0x14000ae0c: RtlStringCopyWorkerW ====================
NTSTATUS __stdcall RtlStringCopyWorkerW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  NTSTRSAFE_PWSTR v5; // r8
  signed __int64 v7; // r9
  wchar_t v8; // cx
  NTSTRSAFE_PWSTR v9; // rcx
  NTSTATUS result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( cchToCopy == 0 )
        break;
      v8 = *(NTSTRSAFE_PWSTR)((char *)v5 + v7);
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --cchToCopy;
      ++v5;
      --cchDest;
    }
    while ( cchDest != 0 );
  }
  v9 = v5 - 1;
  result = cchDest == 0 ? 0x80000005 : 0;
  if ( cchDest != 0 )
    v9 = v5;
  *v9 = 0;
  return result;
}

// ==================== 0x14000b18c: VmCompressPack ====================
__int64 __fastcall VmCompressPack(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        PVOID a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v9; // r9
  unsigned int v10; // ecx
  char v11; // al
  unsigned int v12; // r15d
  __int64 v13; // rbx
  int v14; // esi
  _DWORD *v17; // r12
  PVOID WorkSpace; // r11
  unsigned int v19; // edx
  unsigned int v20; // r10d
  __int64 v21; // r14
  ULONG v22; // edi
  bool v23; // cf
  unsigned int v24; // eax
  __int64 *v25; // rcx
  __int64 v26; // r9
  unsigned int v27; // r8d
  unsigned int i; // edx
  unsigned int v29; // edx
  ULONG CompressedBufferSize; // edx
  NTSTATUS v31; // eax
  ULONG v32; // ecx
  unsigned int v33; // ebx
  UCHAR *Src; // [rsp+40h] [rbp-58h]
  ULONG FinalCompressedSize; // [rsp+A8h] [rbp+10h] BYREF
  int v38; // [rsp+B0h] [rbp+18h]
  unsigned int v39; // [rsp+B8h] [rbp+20h]

  v39 = a4;
  FinalCompressedSize = 0;
  v9 = a1;
  v10 = a2 - 1;
  v11 = a7 & 1;
  v12 = 0;
  v13 = 0;
  v38 = a7 & 1;
  v14 = a7 & 2;
  if ( v9 == 0 )
    return (unsigned int)-1073741811;
  if ( a3 == 0 )
    return (unsigned int)-1073741811;
  v17 = a5;
  if ( a5 == nullptr )
    return (unsigned int)-1073741811;
  WorkSpace = a6;
  if ( a6 == nullptr || v11 == 0 && (a7 & 2) != 0 )
    return (unsigned int)-1073741811;
  *a5 = 0;
  if ( a2 < 0x400 || a4 < 4 || a2 > 0x7FFFFFFF )
    return (unsigned int)-2147483643;
  v20 = a4 - 4;
  a7 = v20;
  while ( v12 < v10 )
  {
    a8 = v13 + 4;
    v21 = (unsigned int)(v13 + 4);
    v22 = a2 - v12;
    if ( a2 - v12 > 0x1000 )
      v22 = 4096;
    if ( v11 == 0 )
    {
      v23 = v22 < 0x1000;
LABEL_34:
      if ( v23 )
        LODWORD(v21) = v13 + 12;
      goto LABEL_37;
    }
    v23 = v22 < 0x1000;
    if ( v22 != 4096 )
      goto LABEL_34;
    v24 = v13 + 16;
    if ( v14 == 0 )
      v24 = v13 + 12;
    if ( v24 > v20 )
      goto LABEL_50;
    v25 = (__int64 *)(v9 + v12);
    v26 = *v25;
    if ( v14 != 0 )
      v27 = (a2 - v12) >> 3;
    else
      v27 = 512;
    for ( i = 1; i < v27; ++i )
    {
      if ( v25[i] != v26 )
      {
        if ( v14 != 0 )
          --i;
        break;
      }
    }
    v29 = i >> 9;
    if ( v29 != 0 )
    {
      *(_DWORD *)(v13 + a3) = -(v14 != 0) - 2;
      v13 = (unsigned int)(v13 + 12);
      *(_QWORD *)(v21 + a3) = v26;
      if ( v14 != 0 )
      {
        *(_DWORD *)(v21 + a3 + 8) = v29;
        v13 = (unsigned int)(v13 + 4);
      }
      v11 = v38;
      v10 = a2 - 1;
      v9 = a1;
      v12 += v29 << 12;
    }
    else
    {
      v9 = a1;
LABEL_37:
      FinalCompressedSize = 0;
      if ( (unsigned int)v21 > v20 - 1 )
        goto LABEL_50;
      CompressedBufferSize = v22;
      if ( v20 - (unsigned int)v21 < v22 )
        CompressedBufferSize = v20 - v21;
      Src = (UCHAR *)(v9 + v12);
      v31 = RtlCompressBuffer(
              3u,
              Src,
              v22,
              (PUCHAR)(a3 + (unsigned int)v21),
              CompressedBufferSize,
              0x1000u,
              &FinalCompressedSize,
              WorkSpace);
      v19 = v31;
      if ( v31 >= 0 )
      {
        v32 = FinalCompressedSize;
      }
      else
      {
        if ( v31 != -1073741789 )
          return v19;
        v32 = v22;
        FinalCompressedSize = v22;
      }
      v20 = a7;
      if ( v32 + (unsigned int)v21 > a7 )
      {
LABEL_50:
        v19 = 0xC0000023;
        goto LABEL_52;
      }
      if ( v32 >= v22 )
      {
        memmove((void *)(a3 + (unsigned int)v21), Src, v22);
        v20 = a7;
        v32 = v22;
        FinalCompressedSize = v22;
      }
      if ( v22 < 0x1000 )
      {
        *(_DWORD *)(v13 + a3) = -4;
        v33 = a8;
        *(_DWORD *)(a8 + a3) = v22;
        v13 = v33 + 4;
      }
      v11 = v38;
      v12 += v22;
      v9 = a1;
      WorkSpace = a6;
      *(_DWORD *)(v13 + a3) = v32;
      v13 = v32 + 4 + (unsigned int)v13;
      v10 = a2 - 1;
    }
  }
  v19 = 0;
LABEL_52:
  if ( v13 + 4 > (unsigned __int64)v39 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    *(_DWORD *)(v13 + a3) = -1;
    *v17 = v13 + 4;
  }
  return v19;
}

// ==================== 0x14000b480: VidTraceRoutineGuidWithUint64AndUint64 ====================
NTSTATUS VidTraceRoutineGuidWithUint64AndUint64(__int64 a1, ULONGLONG a2, ...)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-40h] BYREF
  va_list v4; // [rsp+40h] [rbp-30h]
  __int64 v5; // [rsp+48h] [rbp-28h]
  va_list v6; // [rsp+50h] [rbp-20h]
  __int64 v7; // [rsp+58h] [rbp-18h]
  __int64 v8; // [rsp+90h] [rbp+20h] BYREF
  va_list va; // [rsp+90h] [rbp+20h]
  va_list va1; // [rsp+98h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v8 = va_arg(va1, _QWORD);
  va_copy(v4, va);
  UserData.Ptr = a2;
  va_copy(v6, va1);
  *(_QWORD *)&UserData.Size = 16;
  v5 = 8;
  v7 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, &VID_EVT_VP_THREAD, nullptr, 3u, &UserData);
}

// ==================== 0x14000b594: RtlStringCchCopyNW ====================
NTSTATUS __stdcall RtlStringCchCopyNW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  size_t v4; // r10
  NTSTATUS result; // eax
  size_t v6; // r9
  signed __int64 v7; // r8
  wchar_t v8; // ax
  NTSTRSAFE_PWSTR v9; // rax

  v4 = cchDest;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -1073741811;
    if ( cchDest == 0 )
      return result;
    goto LABEL_12;
  }
  if ( cchToCopy > 0x7FFFFFFE )
  {
    result = -1073741811;
LABEL_12:
    *pszDest = 0;
    return result;
  }
  v6 = cchToCopy - cchDest;
  v7 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( v6 + v4 == 0 )
      break;
    v8 = *(NTSTRSAFE_PWSTR)((char *)pszDest + v7);
    if ( v8 == 0 )
      break;
    *pszDest++ = v8;
    --v4;
  }
  while ( v4 != 0 );
  v9 = pszDest - 1;
  if ( v4 != 0 )
    v9 = pszDest;
  *v9 = 0;
  return v4 == 0 ? 0x80000005 : 0;
}

// ==================== 0x14000c0dc: VidTraceStr1Int1Routine ====================
NTSTATUS __fastcall VidTraceStr1Int1Routine(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2, __int64 a3)
{
  ULONGLONG v6; // rax
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+38h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+64h] [rbp-Ch]

  ActivityId = 0;
  EtwActivityIdControl(1u, &ActivityId);
  v6 = *(_QWORD *)(a2 + 8);
  UserData.Reserved = 0;
  v13 = 0;
  UserData.Ptr = v6;
  UserData.Size = *(unsigned __int16 *)(a2 + 2);
  v11 = &v8;
  v8 = a3;
  v12 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, EventDescriptor, &ActivityId, 2u, &UserData);
}

// ==================== 0x14000c1a4: VidTraceRoutineGuidWithUint64 ====================
NTSTATUS __fastcall VidTraceRoutineGuidWithUint64(PCEVENT_DESCRIPTOR EventDescriptor, ULONGLONG a2, __int64 a3)
{
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = a3;
  v4.Ptr = a2;
  v4.Reserved = 0;
  v4.Size = 16;
  v5 = &v8;
  v7 = 0;
  v6 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, EventDescriptor, nullptr, 2u, &v4);
}

// ==================== 0x14000c32c: Feature_VaBackedVsm__private_IsEnabledPreCheck ====================
__int64 Feature_VaBackedVsm__private_IsEnabledPreCheck()
{
  __int64 v1; // [rsp+30h] [rbp+8h]

  v1 = (unsigned int)Feature_VaBackedVsm__private_featureState;
  if ( (Feature_VaBackedVsm__private_featureState & 0x10) == 0 )
  {
    LODWORD(v1) = Feature_VaBackedVsm__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(&wil_details_featureDescriptors_a, v1, 3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v1, 3, &wil_details_featureDescriptors_a);
  }
  return 1;
}

// ==================== 0x14000c3a0: VidCpuidInterceptReturnCallback ====================
__int64 __fastcall VidCpuidInterceptReturnCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // r8

  v4 = a1 - 1968;
  v5 = *(_QWORD *)(a1 + 104);
  if ( *(int *)(v5 + 320) < 0 )
  {
    v6 = *(_QWORD *)(v4 + 136);
    v7 = *(_QWORD *)(v4 + 152);
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 328);
    v7 = *(_QWORD *)(v5 + 344);
  }
  VidInterceptAdvanceInstructionPointer(v4, a2, a1, v6);
  *(_QWORD *)(*(_QWORD *)(v8 + 2176) + 8LL) = v9;
  *(_QWORD *)(*(_QWORD *)(v8 + 2176) + 32LL) = v10;
  *(_QWORD *)(*(_QWORD *)(v8 + 2176) + 16LL) = v11;
  *(_QWORD *)(*(_QWORD *)(v8 + 2176) + 24LL) = v7;
  *(_DWORD *)(*(_QWORD *)(v8 + 2176) + 4LL) |= 1u;
  VidCompleteInterceptReturnCallback(v12, a2);
  return 0;
}

// ==================== 0x14000c45c: VidInterceptAdvanceInstructionPointer ====================
__int64 __fastcall VidInterceptAdvanceInstructionPointer(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 88) + (*(_BYTE *)(a1 + 68) & 0xF);
  if ( (*(_BYTE *)(a1 + 70) & 0x10) == 0 || !_bittest16((const signed __int16 *)(a1 + 86), 0xDu) )
    v1 = (unsigned int)v1;
  *(_QWORD *)(*(_QWORD *)(a1 + 2176) + 136LL) = v1;
  result = *(_QWORD *)(a1 + 2176);
  *(_DWORD *)(result + 4) |= 2u;
  return result;
}

// ==================== 0x14000c510: RtlStringCbLengthW ====================
NTSTATUS __stdcall RtlStringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rax
  size_t v4; // rdx
  size_t *v5; // r11
  int v6; // r8d
  size_t pcchLength; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = cbMax >> 1;
  pcchLength = 0;
  v5 = pcbLength;
  if ( psz != nullptr && v4 <= 0x7FFFFFFF )
  {
    v6 = RtlStringLengthWorkerW(psz, v4, &pcchLength);
    v3 = pcchLength;
  }
  else
  {
    v6 = -1073741811;
  }
  if ( v5 != nullptr )
  {
    if ( v6 < 0 )
      *v5 = 0;
    else
      *v5 = 2 * v3;
  }
  return v6;
}

// ==================== 0x14000c594: VidPushLockRelease ====================
void __fastcall VidPushLockRelease(__int64 a1)
{
  ExReleasePushLockEx(a1, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14000c8c0: VidMessagePoolGrow ====================
__int64 __fastcall VidMessagePoolGrow(__int64 a1)
{
  __int64 v2; // r9
  unsigned int v3; // ebx
  char *Pool2; // r14
  _DWORD *v5; // rsi
  __int64 v6; // rax
  char *v7; // rbp
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // r14
  _QWORD *v11; // rsi
  _QWORD *v12; // rcx
  __int64 v13; // r14
  _QWORD *v14; // rsi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_56073a91d2273bd6d6be1a05dd07f58a_Traceguids);
  }
  v2 = *(unsigned int *)(a1 + 1440);
  if ( (unsigned int)(v2 + 32) > 0x2000 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_dd(WPP_GLOBAL_Control->AttachedDevice, 11, 0x2000, v2, 0x2000);
    }
    return (unsigned int)-1073741670;
  }
  Pool2 = (char *)ExAllocatePool2(256, 32, 1917084758);
  if ( Pool2 == nullptr )
    return (unsigned int)-1073741670;
  v5 = (_DWORD *)ExAllocatePool2(256, 32, 1917084758);
  if ( v5 == nullptr || (v6 = ExAllocatePool2(64, 12800, 1917084758), v7 = (char *)v6, v6 == 0) )
  {
    v3 = 0xC000009A;
    goto LABEL_17;
  }
  *((_DWORD *)Pool2 + 2) = 12800;
  *(_QWORD *)Pool2 = v6;
  v8 = ExAllocatePool2(64, 3584, 1917084758);
  if ( v8 == 0 )
  {
    v3 = 0xC000009A;
    ExFreePoolWithTag(v7, 0x72446456u);
LABEL_17:
    ExFreePoolWithTag(Pool2, 0x72446456u);
    if ( v5 != nullptr )
      ExFreePoolWithTag(v5, 0x72446456u);
    return v3;
  }
  v5[2] = 3584;
  *(_QWORD *)v5 = v8;
  v3 = 0;
  v9 = *(_QWORD **)(a1 + 1416);
  v10 = Pool2 + 16;
  if ( *v9 != a1 + 1408
    || (*v10 = a1 + 1408,
        v11 = v5 + 4,
        v10[1] = v9,
        *v9 = v10,
        *(_QWORD *)(a1 + 1416) = v10,
        *(v12 = *(_QWORD **)(a1 + 1400)) != a1 + 1392) )
  {
    __fastfail(3u);
  }
  *v11 = a1 + 1392;
  v13 = 32;
  v11[1] = v12;
  *v12 = v11;
  *(_QWORD *)(a1 + 1400) = v11;
  v14 = (_QWORD *)(v8 + 104);
  do
  {
    *(v14 - 7) = a1;
    *v14 = v7;
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 1424), (PSLIST_ENTRY)(v14 - 11));
    v7 += 400;
    v14 += 14;
    --v13;
  }
  while ( v13 != 0 );
  *(_DWORD *)(a1 + 1440) += 32;
  return v3;
}

// ==================== 0x14000ccb4: VidCompleteInterceptViaSvc ====================
LONGLONG __fastcall VidCompleteInterceptViaSvc(__int64 a1)
{
  LARGE_INTEGER v3[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  memset(v3, 0, sizeof(v3));
  v4 = 0;
  VidCompleteInterceptHead(a1, (__int64)v3);
  VsmmSvcCompleteIntercept(a1);
  return VidCompleteInterceptTail(a1, v3);
}

// ==================== 0x14000ce0d: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x14000ce20: _vsnwprintf ====================
int __cdecl vsnwprintf(wchar_t *Dest, size_t Count, const wchar_t *Format, va_list Args)
{
  return vsnwprintf_l(Dest, Count, Format, nullptr, Args);
}

// ==================== 0x14000ce40: _vsnwprintf_l ====================
int __cdecl vsnwprintf_l(wchar_t *DstBuf, size_t MaxCount, const wchar_t *Format, _locale_t Locale, va_list ArgList)
{
  int v6; // edi
  char *ptr; // rcx
  FILE File; // [rsp+30h] [rbp-30h] BYREF

  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( Format == nullptr || MaxCount != 0 && DstBuf == nullptr )
    return -1;
  File._flag = 66;
  File._base = (char *)DstBuf;
  File._ptr = (char *)DstBuf;
  if ( MaxCount <= 0x3FFFFFFF )
    File._cnt = 2 * MaxCount;
  else
    File._cnt = 0x7FFFFFFF;
  v6 = woutput_l(&File, Format, Locale, ArgList);
  if ( DstBuf != nullptr )
  {
    if ( --File._cnt < 0 )
    {
      flsbuf(0, &File);
      ptr = File._ptr;
    }
    else
    {
      *File._ptr = 0;
      ptr = ++File._ptr;
    }
    if ( --File._cnt < 0 )
      flsbuf(0, &File);
    else
      *ptr = 0;
  }
  return v6;
}

// ==================== 0x14000cf38: _flsbuf ====================
int __cdecl flsbuf(int Ch, FILE *File)
{
  File->_flag |= 0x20u;
  return -1;
}

// ==================== 0x14000cf48: _woutput_l ====================
__int64 __fastcall woutput_l(__int64 a1, unsigned __int16 *a2, __int64 a3, int *a4)
{
  int v5; // edi
  int v6; // esi
  wchar_t *v7; // rbx
  int *v9; // r15
  unsigned __int16 v10; // r9
  int v11; // r14d
  __int64 v12; // r13
  int v13; // r10d
  int *v14; // r8
  int v15; // ecx
  unsigned __int64 v16; // r10
  int *v17; // r15
  __int64 v18; // rax
  unsigned __int16 *v19; // rcx
  unsigned int v20; // eax
  int v21; // ecx
  const char *v22; // rax
  wchar_t v23; // ax
  int v24; // eax
  const wchar_t *v25; // rax
  unsigned __int64 v26; // r8
  char v27; // r11
  int v28; // r9d
  wchar_t *i; // rcx
  int v30; // eax
  int v31; // edx
  __int16 v32; // ax
  unsigned int v33; // r14d
  unsigned int v34; // r15d
  __int64 v35; // rsi
  const char *v36; // r14
  int v37; // esi
  int v38; // eax
  __int64 v39; // r12
  _WORD *v41; // rsi
  unsigned __int16 v42; // ax
  __int64 v43; // rcx
  int v44; // r8d
  int v45; // ecx
  int v46; // eax
  int v47; // r8d
  int v48; // [rsp+30h] [rbp-D0h] BYREF
  int v49; // [rsp+34h] [rbp-CCh]
  int v50; // [rsp+38h] [rbp-C8h]
  wchar_t v51; // [rsp+3Ch] [rbp-C4h] BYREF
  int v52; // [rsp+40h] [rbp-C0h]
  int v53; // [rsp+44h] [rbp-BCh]
  char SrcCh[4]; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v55[2]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v56; // [rsp+50h] [rbp-B0h]
  int *v57; // [rsp+58h] [rbp-A8h]
  int v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  int v60; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v61; // [rsp+78h] [rbp-88h]
  wchar_t DstCh[512]; // [rsp+90h] [rbp-70h] BYREF

  v59 = a1;
  v57 = a4;
  v60 = 0;
  v5 = 0;
  v56 = 0;
  v6 = 0;
  v50 = 0;
  v7 = nullptr;
  v49 = 0;
  v58 = 0;
  v9 = a4;
  memset(DstCh, 0, sizeof(DstCh));
  v51 = 0;
  v52 = 0;
  if ( a1 == 0 || a2 == nullptr )
    return 0xFFFFFFFFLL;
  v10 = *a2;
  v11 = 0;
  v48 = 0;
  LODWORD(v12) = 0;
  v13 = 0;
  if ( v10 != 0 )
  {
    do
    {
      ++a2;
      v14 = v9;
      v61 = a2;
      if ( v11 < 0 )
        return (unsigned int)v11;
      if ( (unsigned __int16)(v10 - 32) > 0x5Au )
        v15 = 0;
      else
        v15 = _lookuptable[v10 - 32] & 0xF;
      v13 = _lookuptable[8 * v15 + v13] >> 4;
      v53 = v13;
      switch ( v13 )
      {
        case 0:
          goto LABEL_165;
        case 1:
          v6 = -1;
          v58 = 0;
          v50 = -1;
          v5 = 0;
          v56 = 0;
          v49 = 0;
          v52 = 0;
          break;
        case 2:
          switch ( v10 )
          {
            case ' ':
              v5 |= 2u;
              break;
            case '#':
              v5 |= 0x80u;
              break;
            case '+':
              v5 |= 1u;
              break;
            case '-':
              v5 |= 4u;
              break;
            case '0':
              v5 |= 8u;
              break;
            default:
              break;
          }
          break;
        case 3:
          if ( v10 == 42 )
          {
            v44 = *v9;
            v57 = v9 + 2;
            v45 = v44;
            if ( v44 < 0 )
              v5 |= 4u;
            v46 = v44;
            v47 = -v44;
            if ( v46 >= 0 )
              v47 = v45;
            v56 = v47;
          }
          else
          {
            v56 = v10 + 2 * (5 * v56 - 24);
          }
          break;
        case 4:
          v6 = 0;
          v50 = 0;
          break;
        case 5:
          if ( v10 == 42 )
          {
            v6 = *v9;
            v57 = v9 + 2;
            v50 = v6;
            if ( v6 < 0 )
            {
              v6 = -1;
              v50 = -1;
            }
          }
          else
          {
            v6 = v10 + 2 * (5 * v6 - 24);
            v50 = v6;
          }
          break;
        case 6:
          switch ( v10 )
          {
            case 'I':
            case 'j':
            case 't':
            case 'z':
              v5 |= 0x8000u;
              if ( v10 == 73 )
              {
                if ( *a2 == 54 )
                {
                  if ( a2[1] == 52 )
                  {
                    a2 += 2;
                    goto LABEL_134;
                  }
                }
                else if ( *a2 == 51 && a2[1] == 50 )
                {
                  a2 += 2;
                  v5 &= ~0x8000u;
                  goto LABEL_134;
                }
              }
              else if ( v10 == 106 )
              {
                goto LABEL_134;
              }
              v42 = *a2 - 88;
              if ( v42 <= 0x20u )
              {
                v43 = 0x120821001LL;
                if ( _bittest64(&v43, (unsigned __int8)v42) )
                  goto LABEL_134;
              }
              v53 = 0;
LABEL_165:
              v52 = 1;
              write_char(v10, v59, &v48);
LABEL_132:
              v11 = v48;
LABEL_133:
              v13 = v53;
              break;
            case 'h':
              v5 |= 0x20u;
              goto LABEL_134;
            case 'l':
              if ( *a2 == 108 )
              {
                ++a2;
                v5 |= 0x1000u;
              }
              else
              {
                v5 |= 0x10u;
              }
              goto LABEL_134;
            case 'w':
              v5 |= 0x800u;
              goto LABEL_134;
            default:
              break;
          }
          break;
        case 7:
          switch ( v10 )
          {
            case 'C':
              if ( (v5 & 0x830) == 0 )
                v5 |= 0x20u;
              goto LABEL_54;
            case 'S':
              if ( (v5 & 0x830) == 0 )
                v5 |= 0x20u;
LABEL_43:
              v7 = *(wchar_t **)v9;
              v21 = v6;
              if ( v6 == -1 )
                v21 = 0x7FFFFFFF;
              v57 = v9 + 2;
              if ( (v5 & 0x20) != 0 )
              {
                v22 = (const char *)v7;
                if ( v7 == nullptr )
                {
                  v7 = (wchar_t *)"(null)";
                  v22 = "(null)";
                }
                LODWORD(v12) = 0;
                if ( v21 > 0 )
                {
                  do
                  {
                    if ( *v22 == 0 )
                      break;
                    ++v22;
                    LODWORD(v12) = v12 + 1;
                  }
                  while ( (int)v12 < v21 );
                }
              }
              else
              {
                v52 = 1;
                v25 = L"(null)";
                if ( v7 != nullptr )
                  v25 = v7;
                v7 = (wchar_t *)v25;
                while ( v21 != 0 )
                {
                  --v21;
                  if ( *v25 == 0 )
                    break;
                  ++v25;
                }
                LODWORD(v12) = v25 - v7;
              }
              goto LABEL_105;
            case 'X':
LABEL_74:
              v24 = 7;
LABEL_75:
              v60 = v24;
              if ( (v5 & 0x80u) != 0 )
              {
                v49 = 2;
                v55[0] = 48;
                v55[1] = v24 + 81;
              }
              v16 = 16;
              goto LABEL_26;
            case 'Z':
              v19 = *(unsigned __int16 **)v9;
              v57 = v9 + 2;
              if ( v19 != nullptr && (v7 = *((wchar_t **)v19 + 1)) != nullptr )
              {
                v20 = *v19;
                if ( v19[1] < (unsigned __int16)v20 )
                  return 0xFFFFFFFFLL;
                LODWORD(v12) = *v19;
                if ( (v5 & 0x800) != 0 )
                {
                  if ( (v20 & 1) != 0 || ((unsigned __int8)v7 & 1) != 0 )
                    return 0xFFFFFFFFLL;
                  LODWORD(v12) = v20 >> 1;
                  v52 = 1;
                }
                else
                {
                  v52 = 0;
                }
              }
              else
              {
                v12 = -1;
                v7 = (wchar_t *)"(null)";
                do
                  ++v12;
                while ( aNull[v12] != 0 );
              }
              goto LABEL_105;
            case 'c':
LABEL_54:
              v23 = *(_WORD *)v9;
              v52 = 1;
              v57 = v9 + 2;
              v51 = v23;
              if ( (v5 & 0x20) != 0 )
              {
                SrcCh[0] = v23;
                SrcCh[1] = 0;
                if ( mbtowc(DstCh, SrcCh, _mb_cur_max) < 0 )
                  v58 = 1;
              }
              else
              {
                DstCh[0] = v23;
              }
              v7 = DstCh;
              LODWORD(v12) = 1;
              goto LABEL_105;
            case 'd':
            case 'i':
              v5 |= 0x40u;
              goto LABEL_25;
            case 'n':
              v41 = *(_WORD **)v9;
              v57 = v9 + 2;
              if ( get_printf_count_output() == 0 )
                return 0xFFFFFFFFLL;
              if ( (v5 & 0x20) != 0 )
                *v41 = v11;
              else
                *(_DWORD *)v41 = v11;
              v58 = 1;
LABEL_141:
              v6 = v50;
              v13 = v53;
              goto LABEL_134;
            case 'o':
              v16 = 8;
              if ( (v5 & 0x80u) != 0 )
                v5 |= 0x200u;
              goto LABEL_26;
            case 'p':
              v6 = 16;
              v5 |= 0x8000u;
              goto LABEL_74;
            case 's':
              goto LABEL_43;
            case 'u':
LABEL_25:
              v16 = 10;
LABEL_26:
              v17 = v9 + 2;
              v57 = v17;
              if ( (v5 & 0x8000) != 0 || (v5 & 0x1000) != 0 )
              {
                v18 = *(_QWORD *)v14;
                if ( (v5 & 0x40) != 0 )
                  goto LABEL_86;
LABEL_89:
                v26 = (unsigned int)v18;
                if ( (v5 & 0x9000) != 0 )
                  v26 = v18;
                if ( v6 >= 0 )
                {
                  v5 &= ~8u;
                  if ( v6 > 512 )
                    v6 = 512;
                }
                else
                {
                  v6 = 1;
                }
                v27 = v60;
                v49 &= -(v26 != 0);
                v28 = v49;
                for ( i = (wchar_t *)((char *)&DstCh[255] + 1); ; i = (wchar_t *)((char *)i - 1) )
                {
                  v30 = v6--;
                  if ( v30 <= 0 && v26 == 0 )
                    break;
                  v31 = v26 % v16 + 48;
                  v26 /= v16;
                  if ( v31 > 57 )
                    LOBYTE(v31) = v27 + v31;
                  *(_BYTE *)i = v31;
                }
                v50 = v6;
                LODWORD(v12) = (unsigned int)&DstCh[56] + 399 - (_DWORD)i;
                v7 = (wchar_t *)((char *)i + 1);
                if ( (v5 & 0x200) != 0 )
                {
                  if ( (_DWORD)v12 == 0 || (v57 = v17, v49 = v28, *(_BYTE *)v7 != 48) )
                  {
                    v7 = i;
                    v57 = v17;
                    LODWORD(v12) = v12 + 1;
                    v49 = v28;
                    *(_BYTE *)i = 48;
                  }
                }
                goto LABEL_105;
              }
              if ( (v5 & 0x20) != 0 )
              {
                if ( (v5 & 0x40) == 0 )
                {
                  v18 = *(unsigned __int16 *)v14;
                  goto LABEL_89;
                }
                v18 = *(__int16 *)v14;
              }
              else
              {
                if ( (v5 & 0x40) == 0 )
                {
                  v18 = (unsigned int)*v14;
                  goto LABEL_89;
                }
                v18 = *v14;
              }
LABEL_86:
              if ( v18 < 0 )
              {
                v18 = -v18;
                v5 |= 0x100u;
              }
              goto LABEL_89;
            case 'x':
              v24 = 39;
              goto LABEL_75;
            default:
LABEL_105:
              if ( v58 != 0 )
                goto LABEL_133;
              if ( (v5 & 0x40) != 0 )
              {
                if ( (v5 & 0x100) != 0 )
                {
                  v32 = 45;
                  goto LABEL_111;
                }
                if ( (v5 & 1) != 0 )
                {
                  v32 = 43;
LABEL_111:
                  v55[0] = v32;
LABEL_112:
                  v33 = 1;
                  v49 = 1;
LABEL_116:
                  v34 = v56 - v12 - v33;
                  if ( (v5 & 0xC) == 0 )
                    write_multi_char(32, v34, v59, &v48);
                  write_string(v55, v33, v59, &v48);
                  v35 = v59;
                  if ( (v5 & 0xC) == 8 )
                    write_multi_char(48, v34, v59, &v48);
                  if ( v52 != 0 || (int)v12 <= 0 )
                  {
                    write_string(v7, (unsigned int)v12, v35, &v48);
LABEL_128:
                    v11 = v48;
                  }
                  else
                  {
                    v36 = (const char *)v7;
                    v37 = v12;
                    while ( 1 )
                    {
                      v38 = mbtowc(&v51, v36, _mb_cur_max);
                      v39 = v38;
                      v37 -= (v38 == 2) + 1;
                      if ( v38 <= 0 )
                        break;
                      write_char(v51, v59, &v48);
                      v36 += v39;
                      if ( v37 <= 0 )
                      {
                        a2 = v61;
                        v35 = v59;
                        goto LABEL_128;
                      }
                    }
                    a2 = v61;
                    v11 = -1;
                    v35 = v59;
                    v48 = -1;
                  }
                  if ( v11 < 0 || (v5 & 4) == 0 )
                    goto LABEL_141;
                  write_multi_char(32, v34, v35, &v48);
                  v6 = v50;
                  goto LABEL_132;
                }
                if ( (v5 & 2) != 0 )
                {
                  v55[0] = 32;
                  goto LABEL_112;
                }
              }
              v33 = v49;
              goto LABEL_116;
          }
        default:
          break;
      }
LABEL_134:
      v10 = *a2;
      v9 = v57;
    }
    while ( *a2 != 0 );
  }
  return (unsigned int)v11;
}

// ==================== 0x14000d854: write_char ====================
__int16 __fastcall write_char(wchar_t a1, FILE *a2, _DWORD *a3)
{
  int flag; // eax

  flag = a2->_flag;
  if ( (flag & 0x40) == 0 || a2->_base != nullptr )
  {
    LOWORD(flag) = fputwc_nolock(a1, a2);
    if ( (_WORD)flag == 0xFFFF && ((flag = a2->_flag) & 0x20) != 0 )
      *a3 = -1;
    else
      ++*a3;
  }
  else
  {
    ++*a3;
  }
  return flag;
}

// ==================== 0x14000d8a8: write_multi_char ====================
__int16 __fastcall write_multi_char(wchar_t a1, int a2, FILE *a3, _DWORD *a4)
{
  int v6; // ebx
  __int16 result; // ax

  if ( a2 > 0 )
  {
    v6 = a2;
    do
    {
      --v6;
      result = write_char(a1, a3, a4);
    }
    while ( *a4 != -1 && v6 > 0 );
  }
  return result;
}

// ==================== 0x14000d900: write_string ====================
__int16 __fastcall write_string(wchar_t *a1, int a2, FILE *a3, _DWORD *a4)
{
  int flag; // eax
  int v7; // ebx

  flag = a3->_flag;
  v7 = a2;
  if ( (flag & 0x40) == 0 || a3->_base != nullptr )
  {
    if ( a2 > 0 )
    {
      do
      {
        --v7;
        LOWORD(flag) = write_char(*a1++, a3, a4);
      }
      while ( *a4 != -1 && v7 > 0 );
    }
  }
  else
  {
    *a4 += a2;
  }
  return flag;
}

// ==================== 0x14000d980: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x14000d98c: _get_printf_count_output ====================
int __cdecl get_printf_count_output()
{
  return qword_140052260 == (_security_cookie | 1);
}

// ==================== 0x14000d9ac: _fputwc_nolock ====================
wint_t __cdecl fputwc_nolock(wchar_t Ch, FILE *File)
{
  bool v3; // sf

  if ( File == nullptr )
    return -1;
  v3 = File->_cnt - 2 < 0;
  File->_cnt -= 2;
  if ( v3 )
    return flswbuf(Ch);
  *(_WORD *)File->_ptr = Ch;
  File->_ptr += 2;
  return Ch;
}

// ==================== 0x14000dad8: _flswbuf ====================
__int64 __fastcall flswbuf(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 24) |= 0x20u;
  return 0xFFFF;
}

// ==================== 0x14000daf0: __cpu_features_init ====================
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

// ==================== 0x14000dbb6: RtlAnsiCharToUnicodeChar_0 ====================
// attributes: thunk
WCHAR __stdcall RtlAnsiCharToUnicodeChar_0(PUCHAR *SourceCharacter)
{
  return RtlAnsiCharToUnicodeChar(SourceCharacter);
}

// ==================== 0x14000dbf0: VidSnpHandleSevControlRegisterIntercept ====================
__int64 __fastcall VidSnpHandleSevControlRegisterIntercept(__int64 a1, unsigned int a2, char a3, int a4)
{
  __int64 v7; // r12
  unsigned __int8 v9; // r15
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r14
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD v17[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  int v19; // [rsp+98h] [rbp+48h]
  int v20; // [rsp+A0h] [rbp+50h]

  v17[0] = -1;
  v19 = 0;
  v7 = *(_QWORD *)(a1 + 2736) + 2432LL * a2;
  v17[1] = 0;
  v18 = 0;
  VidLockAcquireExclusive(v7 + 2344);
  v9 = a3 & 0xF | 0x10;
  v20 = v9;
  v10 = VidSnpHandleSevControlRegisterSet(a1, a2, v9, a4, 2, (__int64)&v18, (__int64)v17);
  v12 = v17[0];
  v13 = v10;
  if ( v10 < 0
    || (v14 = *(_QWORD *)(a1 + 648),
        LOBYTE(v11) = v9,
        v19 = 589888,
        ((v13 = WinHvSetVpRegisters(v14, a2, v11)) & 0x80000000) != 0) )
  {
    v15 = v18;
  }
  else
  {
    VidSnpSevControlUpdateVpState(a1, a2, v20, v18, v12);
    v15 = 0;
  }
  if ( v15 != 0 )
    VsmmGpaRangeUnlockMbpByGpa(a1, v12);
  VidLockRelease(v7 + 2344);
  return v13;
}

// ==================== 0x14000dd24: VidMsrAccessDeferCompletion ====================
char __fastcall VidMsrAccessDeferCompletion(__int64 a1, unsigned int a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 Entry; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = 0;
  Entry = VidHandlerMsrGetEntry(a1, a3);
  v10 = Entry;
  if ( Entry != 0 )
  {
    VidMessageBufferGet(a1, 16777233, a2, (__int64)&v16);
    VidMessageBufferPrep(v16, *(_QWORD *)(v10 + 104), *(_QWORD *)(v10 + 128));
    v12 = *(_QWORD *)(v11 + 104);
    *(_DWORD *)(v12 + 32) = a3;
    *(_BYTE *)(v12 + 36) = a4;
    if ( a4 != 0 )
      *(_QWORD *)(v12 + 40) = a5;
    v13 = *(_QWORD *)(v11 + 104);
    v15[2] = 0;
    v15[1] = v10;
    *(_DWORD *)(v13 + 320) = 0;
    v15[0] = VidMsrReturnCallbackProc;
    VidMessageBufferEnqueue(v11, (__int64)v15);
    LOBYTE(Entry) = 1;
  }
  return Entry;
}

// ==================== 0x14000ddf0: VidMsrReturnCallbackProc ====================
__int64 __fastcall VidMsrReturnCallbackProc(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 v5; // r9

  v2 = a1;
  v3 = a2;
  v4 = a1 - 1968;
  v5 = *(_QWORD *)(v2 + 104);
  if ( *(int *)(v5 + 320) >= 0 )
  {
    if ( *(_BYTE *)(v4 + 69) != 1 )
    {
      *(_QWORD *)(*(_QWORD *)(v4 + 2176) + 8LL) = *(unsigned int *)(v5 + 328);
      *(_QWORD *)(*(_QWORD *)(v4 + 2176) + 24LL) = *(unsigned int *)(v5 + 332);
      *(_DWORD *)(*(_QWORD *)(v4 + 2176) + 4LL) |= 1u;
    }
    VidInterceptAdvanceInstructionPointer(v4);
  }
  VidCompleteInterceptReturnCallback(v2, v3);
  return 0;
}

// ==================== 0x14000de70: VidHandleMsrIntercept ====================
_BOOL8 __fastcall VidHandleMsrIntercept(__int64 a1)
{
  char v2; // di
  __int64 v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // edx
  bool v6; // si
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rax
  volatile signed __int64 *v10; // rax

  v2 = 0;
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 104);
  if ( *(_BYTE *)(a1 + 69) == 1 )
  {
    v2 = 1;
    v3 = *(unsigned int *)(a1 + 120) | (*(_QWORD *)(a1 + 112) << 32);
  }
  v5 = *(_DWORD *)(a1 + 8);
  v6 = false;
  v7 = *(_QWORD *)a1;
  if ( v2 != 0 )
  {
    v8 = VidMsrAccessDeferCompletion(v7, v5, v4, 1, v3);
    v6 = v8 == 0;
    if ( v8 != 0 )
      goto LABEL_9;
  }
  else
  {
    if ( VidMsrAccessDeferCompletion(v7, v5, v4, 0, 0) != 0 )
      goto LABEL_9;
    v6 = true;
    *(_QWORD *)(*(_QWORD *)(a1 + 2176) + 8LL) = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 2176) + 24LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 2176) + 4LL) |= 1u;
  }
  VidInterceptAdvanceInstructionPointer(a1);
LABEL_9:
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 1512LL);
  if ( v2 != 0 )
    v10 = (volatile signed __int64 *)(v9 + 1664);
  else
    v10 = (volatile signed __int64 *)(v9 + 1656);
  _InterlockedIncrement64(v10);
  return !v6;
}

// ==================== 0x14000df50: VidPendedIoPortCallback ====================
__int64 __fastcall VidPendedIoPortCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  bool v4; // zf
  int *v5; // rdi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = *(_BYTE *)(a2 + 69) == 1;
  v7 = 0;
  if ( v4 )
  {
    v5 = nullptr;
  }
  else
  {
    v5 = &v7;
    v2 = 4;
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 328LL);
  }
  VidMessageBufferFree(a1);
  VidCompleteInterceptWithData(a2, v2, v5);
  return 0;
}

// ==================== 0x14000e010: Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_Not_Nested_3__private_featureState & 0x10) != 0 )
    return Feature_Servicing_Not_Nested_3__private_featureState & 1;
  else
    return Feature_Servicing_Not_Nested_3__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Not_Nested_3__private_featureState,
             3);
}

// ==================== 0x14000e048: Feature_Servicing_Not_Nested_3__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_Not_Nested_3__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Servicing_Not_Nested_3__private_descriptor);
}

// ==================== 0x14000ea98: wil_details_AreDependenciesEnabled ====================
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

// ==================== 0x14000eb38: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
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

// ==================== 0x14000ec10: wil_details_FeatureReporting_IncrementUsageInCache ====================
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

// ==================== 0x14000ecf4: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x14000ee74: wil_details_FeatureReporting_ReportUsageToService ====================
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

// ==================== 0x14000eef8: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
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

// ==================== 0x14000efe8: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x14000f0fc: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(unsigned __int8 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // ett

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
    do
    {
      if ( (v6 & 2) == 0 )
        break;
      if ( ((a1 ^ (unsigned __int8)v6) & 1) != 0 )
        break;
      v7 = v6;
      v6 = _InterlockedCompareExchange(v3, v6 | v5, v6);
    }
    while ( v7 != v6 );
  }
}

// ==================== 0x14000f158: wil_details_GetCurrentFeatureEnabledState ====================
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

// ==================== 0x14000f270: wil_details_IsEnabledFallback ====================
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

// ==================== 0x14000f304: wil_details_MapReportingKind ====================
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

// ==================== 0x14000f790: VidDriverUnload ====================
__int64 __fastcall VidDriverUnload(__int64 a1)
{
  int v3; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v5[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+70h] [rbp-38h] BYREF
  int *v7; // [rsp+80h] [rbp-28h]
  int v8; // [rsp+88h] [rbp-20h]
  int v9; // [rsp+8Ch] [rbp-1Ch]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_d5cdf1347ade318a81c61116fbc4f20a_Traceguids, a1);
  }
  if ( (unsigned int)dword_1400520E8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v5, "VidDriverUnload");
    tlgCreate1Sz_char(v6, "onecore\\vm\\vid\\sys\\driver\\viddriver.c");
    v9 = 0;
    v7 = &v3;
    v3 = 328;
    v8 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E674, 0, 0, 5, v4);
  }
  wil_UninitializeFeatureStaging();
  VidTraceTeardown();
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(WdfDriverGlobals, a1);
  return WppCleanupKm();
}

// ==================== 0x14000f960: WppClassicProviderCallback ====================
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

// ==================== 0x14000f994: wil_details_FeatureDescriptors_SkipPadding ====================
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

// ==================== 0x14000f9c0: wil_details_RecordCachedUsage ====================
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

// ==================== 0x14000fb10: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x14000fc48: Feature_1939240249__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1939240249__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1939240249__private_featureState & 0x10) != 0 )
    return Feature_1939240249__private_featureState & 1;
  else
    return Feature_1939240249__private_IsEnabledFallback((unsigned int)Feature_1939240249__private_featureState, 3);
}

// ==================== 0x14000fc80: Feature_1939240249__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1939240249__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_1939240249__private_descriptor);
}

// ==================== 0x140010134: Feature_Servicing_L1vhPredeposit__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_L1vhPredeposit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_L1vhPredeposit__private_featureState & 0x10) != 0 )
    return Feature_Servicing_L1vhPredeposit__private_featureState & 1;
  else
    return Feature_Servicing_L1vhPredeposit__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_L1vhPredeposit__private_featureState,
             3);
}

// ==================== 0x14001016c: Feature_Servicing_L1vhPredeposit__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_L1vhPredeposit__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_L1vhPredeposit__private_descriptor);
}

// ==================== 0x140010270: VidHvMemLowMemPolicyCallbackRemote ====================
__int64 __fastcall VidHvMemLowMemPolicyCallbackRemote(
        __int64 a1,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  char v13; // r9
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0;
  if ( KeGetCurrentIrql() < 2u && a4 + 1070268287 > 1 )
  {
    LOBYTE(v11) = a4 == -1070268299;
    v12 = VidHvpEstimateDepositPageCount(a5, a6, v10, v11);
    a4 = VidHvpMemDepositRemote(a1, a2, v12, a3, v13, (__int64)&v15);
  }
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1512) + 1464LL));
  return a4;
}

// ==================== 0x140010318: VidCompleteInterceptWithData ====================
LONGLONG __fastcall VidCompleteInterceptWithData(unsigned int *a1, unsigned int a2, __int64 a3)
{
  LARGE_INTEGER v7[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h]

  memset(v7, 0, sizeof(v7));
  v8 = 0;
  VidCompleteInterceptHead((__int64)a1, (__int64)v7);
  VidVpRegCacheFlush(a1);
  WinHvCompleteIntercept(*(_QWORD *)(*(_QWORD *)a1 + 648LL), a1[2], a2, a3);
  return VidCompleteInterceptTail((__int64)a1, v7);
}

// ==================== 0x1400103f0: VidInterceptDpcRoutine ====================
void __fastcall VidInterceptDpcRoutine(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KeSetEvent((PRKEVENT)(DeferredContext + 352), 0, 0);
}

// ==================== 0x1400106cc: VidDrainQueue ====================
char __fastcall VidDrainQueue(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  PDEVICE_OBJECT *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a2;
  *(_OWORD *)v11 = 0;
  v5 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    LODWORD(v5) = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( ((unsigned __int8)v5 & 0x20) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      LOBYTE(v5) = WPP_SF_qD(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a1, a2);
  }
  if ( a1 != 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 816);
    if ( (_BYTE)v5 != 0 )
    {
      VidDispatchInterfaceDrain(a1, v11);
      v6 = (_QWORD *)v11[0];
      while ( 1 )
      {
        v5 = (PDEVICE_OBJECT *)v11;
        if ( v6 == v11 )
          break;
        v7 = (_QWORD *)*v6;
        v8 = v6;
        v6 = v7;
        if ( (_QWORD *)v7[1] != v8 || (_QWORD *)*(v9 = (_QWORD *)v8[1]) != v8 )
          __fastfail(3u);
        *v9 = v7;
        v7[1] = v9;
        *(_DWORD *)(v8[13] + 320LL) = v3;
        memset(
          (void *)(v8[13] + 328LL),
          0,
          dword_140037BC8[3 * (v8[4] & 0xFFFFFF & (unsigned int)-(((_DWORD)v8[4] & 0xFFFFFFu) < 0x12))]);
        VidHandleMessageInternal(v8);
      }
    }
  }
  return (char)v5;
}

// ==================== 0x1400107d0: VidMessageBufferEnqueueAndExecuteCallback ====================
__int64 __fastcall VidMessageBufferEnqueueAndExecuteCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 == 0 || *(_BYTE *)(v3 + 816) == 0 )
    return 3224829961LL;
  v5[2] = 0;
  v5[0] = VsmmGpaLockpUserModeNotificationComplete;
  v5[1] = a3;
  VidMessageBufferEnqueue(a1, (__int64)v5);
  return 259;
}

// ==================== 0x140010820: VidMessageBufferEnqueueAndWait ====================
__int64 __fastcall VidMessageBufferEnqueueAndWait(__int64 a1, int a2)
{
  __int64 v3; // rax
  __int64 v5; // rsi
  KWAIT_REASON v6; // edi
  BOOLEAN v7; // bp
  NTSTATUS v8; // eax
  unsigned int v9; // edi
  struct _KEVENT Object; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-20h] BYREF

  memset(&Object, 0, sizeof(Object));
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 == 0 || (v5 = v3 + 816, *(_BYTE *)(v3 + 816) == 0) )
  {
    v9 = 0xC0370009;
LABEL_15:
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 320LL) = -1070137335;
    goto LABEL_16;
  }
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v12[2] = 0;
  v12[0] = &VidpCallbackProcSignalEvent;
  v12[1] = &Object;
  if ( a2 != 0 )
  {
    v6 = UserRequest;
    v7 = 1;
    *(_DWORD *)(a1 + 40) |= 8u;
  }
  else
  {
    v6 = Executive;
    v7 = 0;
  }
  VidMessageBufferEnqueue(a1, (__int64)v12);
  v8 = KeWaitForSingleObject(&Object, v6, 0, v7, nullptr);
  v9 = v8;
  if ( a2 != 0 )
  {
    if ( v8 != 0 )
    {
      VidDispatchInterfaceHandleInterrupted(v5, a1);
    }
    else
    {
      while ( *(_DWORD *)(a1 + 36) != 0 )
        _mm_pause();
    }
  }
  KeClearEvent(&Object);
  if ( v9 != 0 )
    goto LABEL_15;
LABEL_16:
  if ( a2 != 0 )
    *(_DWORD *)(a1 + 40) &= ~8u;
  return v9;
}

// ==================== 0x14001096c: VidMessageBufferStateTransitionBegin ====================
_BOOL8 __fastcall VidMessageBufferStateTransitionBegin(__int64 a1)
{
  signed __int32 v1; // eax

  v1 = *(_DWORD *)(a1 + 36);
  return (v1 & 0x1000000) == 0
      && v1 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 36), v1 | 0x1000000, v1);
}

// ==================== 0x14001099c: VidSetupMessageQueue ====================
__int64 __fastcall VidSetupMessageQueue(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v5; // ebx
  unsigned int v6; // edx

  v2 = a1 + 8;
  VidLockAcquireExclusive(a1 + 8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_9264cfb847d93d8b40a6fdd2a6c3339d_Traceguids);
  }
  if ( a1 != 0 && *(_BYTE *)(a1 + 816) != 0 )
  {
    v5 = 0xC000000D;
  }
  else
  {
    v6 = 8;
    if ( a2 <= 8 )
    {
      v6 = a2;
      if ( a2 == 0 )
        v6 = 1;
    }
    v5 = VidDispatchInterfaceInitialize(a1, v6);
  }
  VidLockRelease(v2);
  return v5;
}

// ==================== 0x140010a50: VidpCallbackProcSignalEvent ====================
__int64 __fastcall VidpCallbackProcSignalEvent(__int64 a1, struct _KEVENT *a2)
{
  int v2; // ebx

  v2 = *(_DWORD *)(a1 + 40);
  KeSetEvent(a2, 0, 0);
  if ( (v2 & 8) != 0 )
    VidMessageBufferStateTransitionEnd(a1, 0);
  return 0;
}

// ==================== 0x140010af8: Feature_Servicing_Dom0__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_Dom0__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_Dom0__private_featureState & 0x10) != 0 )
    return Feature_Servicing_Dom0__private_featureState & 1;
  else
    return Feature_Servicing_Dom0__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Dom0__private_featureState,
             3);
}

// ==================== 0x140010b30: Feature_Servicing_Dom0__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_Dom0__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_Servicing_Dom0__private_descriptor);
}

// ==================== 0x140010b4c: RtlStringCbCopyNW ====================
NTSTATUS __stdcall RtlStringCbCopyNW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, STRSAFE_PCNZWCH pszSrc, size_t cbToCopy)
{
  size_t v4; // rdx
  size_t cchToCopy; // r9

  v4 = cbDest >> 1;
  if ( v4 - 1 > 0x7FFFFFFE )
    return -1073741811;
  cchToCopy = cbToCopy >> 1;
  if ( cchToCopy <= 0x7FFFFFFE )
    return RtlStringCopyWorkerW(pszDest, v4, (size_t *)pszSrc, pszSrc, cchToCopy);
  *pszDest = 0;
  return -1073741811;
}

// ==================== 0x1400112e4: VidpIsOsClientVersion ====================
bool VidpIsOsClientVersion()
{
  _DWORD VersionInformation[72]; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInformation[1], 0, 0x118u);
  VersionInformation[0] = 284;
  RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
  return BYTE2(VersionInformation[70]) == 1;
}

// ==================== 0x1400114d8: VidTriggerpActivateLocked ====================
__int64 __fastcall VidTriggerpActivateLocked(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  int v4; // edx
  __int16 v6; // [rsp+20h] [rbp-18h]
  char v7; // [rsp+20h] [rbp-18h]
  char v8; // [rsp+28h] [rbp-10h]

  v3 = *((_DWORD *)a1 + 26);
  if ( v3 != 0 )
  {
    v4 = v3 - 1;
    if ( v4 != 0 )
    {
      if ( v4 != 1 )
        __fastfail(5u);
      return WinHvAssertDeviceInterrupt(*a1, a1[14], a1 + 15);
    }
    else
    {
      LOBYTE(a3) = *((_BYTE *)a1 + 116);
      v8 = 1;
      v6 = *((_WORD *)a1 + 59);
      return WinHvSignalEventDirect(*a1, *((unsigned int *)a1 + 28), a3, *((unsigned __int8 *)a1 + 117), v6, v8);
    }
  }
  else
  {
    v7 = *((_BYTE *)a1 + 132);
    return WinHvAssertVirtualInterrupt(*a1, a1[14], a1[15], *((unsigned int *)a1 + 32), v7);
  }
}

// ==================== 0x14001156c: VidTriggerpDestroy ====================
__int64 __fastcall VidTriggerpDestroy(__int64 a1, __int64 a2)
{
  KIRQL v3; // al
  __int64 v4; // rcx

  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8));
  *(_BYTE *)(a2 + 96) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8), v3);
  if ( (unsigned __int8)ExCancelDpcEventWait(*(_QWORD *)(a2 + 16)) != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a2 + 88));
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a2 + 88));
  return VidTriggerpFree(v4, a2);
}

// ==================== 0x1400115f0: VidTriggerpDpcRoutine ====================
void __fastcall VidTriggerpDpcRoutine(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdx
  char v6; // si
  __int64 v7; // rdx
  __int64 v8; // r8

  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)DeferredContext + 2);
  v6 = *((_BYTE *)DeferredContext + 96);
  if ( v6 == 0 )
  {
    LOBYTE(v5) = 1;
    ExQueueDpcEventWait(DeferredContext[2], v5);
    VidTriggerpActivateLocked(DeferredContext, v7, v8);
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)DeferredContext + 2);
  if ( v6 != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)DeferredContext + 11);
}

// ==================== 0x140011674: VidTriggerpUpdateParameters ====================
void __fastcall VidTriggerpUpdateParameters(__int64 a1, _OWORD *a2)
{
  KIRQL v4; // al

  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 8));
  *(_OWORD *)(a1 + 104) = *a2;
  *(_OWORD *)(a1 + 120) = a2[1];
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 8), v4);
}

// ==================== 0x1400116e0: VidExceptionInterceptReturnCallback ====================
__int64 __fastcall VidExceptionInterceptReturnCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8

  v2 = a2;
  v3 = a1;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 328LL) != 0 )
    VidInterceptAdvanceInstructionPointer(a1 - 1968);
  VidCompleteInterceptReturnCallback(v3, v2);
  return 0;
}

// ==================== 0x140011720: VidHandleExceptionIntercept ====================
__int64 __fastcall VidHandleExceptionIntercept(unsigned __int8 *a1)
{
  __int64 v1; // r14
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 v9; // rcx
  char v10; // al
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1[104];
  v3 = 0;
  v4 = *(_QWORD *)a1 + 8LL;
  v13 = 0;
  VidLockAcquireShared(v4);
  v5 = 0;
  v6 = *(unsigned __int8 *)(v1 + *(_QWORD *)(*(_QWORD *)a1 + 2920LL));
  if ( (_BYTE)v6 != 0xFF )
  {
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 2904LL) + 176 * v6;
    v5 = v7 & -(__int64)((unsigned __int8)VidOpCtrlStart(v7) != 0);
  }
  VidLockRelease(*(_QWORD *)a1 + 8LL);
  if ( v5 != 0 )
  {
    VidMessageBufferGet(*(_QWORD *)a1, 16777218, *((_DWORD *)a1 + 2), (__int64)&v13);
    VidMessageBufferPrep(v13, *(_QWORD *)(v5 + 104), *(_QWORD *)(v5 + 128));
    v9 = *(_QWORD *)(v8 + 104);
    *(_BYTE *)(v9 + 32) = v1;
    *(_BYTE *)(v9 + 35) = a1[106] & 1;
    *(_DWORD *)(v9 + 36) = *((_DWORD *)a1 + 27);
    *(_QWORD *)(v9 + 40) = *((_QWORD *)a1 + 14);
    if ( (a1[106] & 2) != 0 )
    {
      *(_BYTE *)(v9 + 33) = 1;
      v10 = a1[68] & 0xF;
    }
    else
    {
      *(_BYTE *)(v9 + 33) = 0;
      v10 = 0;
    }
    *(_BYTE *)(v9 + 34) = v10;
    v12[1] = v5;
    v12[0] = VidExceptionInterceptReturnCallback;
    v12[2] = 0;
    VidMessageBufferEnqueue(v8, (__int64)v12);
    return 1;
  }
  return v3;
}

// ==================== 0x140011850: VidHandleSynicEventIntercept ====================
__int64 __fastcall VidHandleSynicEventIntercept(__int64 a1)
{
  struct _EX_RUNDOWN_REF *v1; // rdi
  __int64 v3; // rdx

  v1 = (struct _EX_RUNDOWN_REF *)(a1 + 2168);
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 2168)) != 0 )
  {
    LOBYTE(v3) = *(_BYTE *)(a1 + 68) & 0xF;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 14704LL))(
      *(_QWORD *)(*(_QWORD *)a1 + 14712LL),
      v3,
      *(unsigned int *)(a1 + 72),
      *(unsigned int *)(a1 + 76));
    ExReleaseRundownProtection(v1);
  }
  return 0;
}

// ==================== 0x1400118c0: VidHandleTripleFaultIntercept ====================
__int64 __fastcall VidHandleTripleFaultIntercept(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r10
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v11 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_b1756a802f373ea0e239dae9fa0ce2cd_Traceguids);
  }
  VidLockAcquireShared(*(_QWORD *)a1 + 8LL);
  v3 = 0;
  v4 = *(unsigned __int8 *)(*(_QWORD *)a1 + 2928LL);
  if ( (_BYTE)v4 != 0xFF )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 2904LL) + 176 * v4;
    v3 = v5 & -(__int64)((unsigned __int8)VidOpCtrlStart(v5) != 0);
  }
  VidLockRelease(*(_QWORD *)a1 + 8LL);
  if ( v3 != 0 )
  {
    VidMessageBufferGet(*(_QWORD *)a1, 16777219, *(_DWORD *)(a1 + 8), (__int64)&v11);
    VidMessageBufferPrep(v11, *(_QWORD *)(v3 + 104), *(_QWORD *)(v3 + 128));
    v6 = *(_DWORD *)(a1 + 48);
    v8 = *(_QWORD *)(v7 + 104);
    v10[1] = v3;
    v10[2] = 0;
    *(_DWORD *)(v8 + 32) = v6;
    v10[0] = VidGenericInterceptReturnCallback;
    VidMessageBufferEnqueue(v7, (__int64)v10);
    return 1;
  }
  return v1;
}

// ==================== 0x140011b90: RtlStringLengthWorkerW ====================
NTSTATUS __stdcall RtlStringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  NTSTATUS result; // eax

  for ( i = cchMax; cchMax != 0; --cchMax )
  {
    if ( *psz == 0 )
      break;
    ++psz;
  }
  result = cchMax == 0 ? 0xC000000D : 0;
  if ( pcchLength != nullptr )
  {
    if ( cchMax != 0 )
      *pcchLength = i - cchMax;
    else
      *pcchLength = 0;
  }
  return result;
}

// ==================== 0x140011c38: RtlStringValidateDestAndLengthW ====================
NTSTATUS __stdcall RtlStringValidateDestAndLengthW(
        NTSTRSAFE_PCWSTR pszDest,
        size_t cchDest,
        size_t *pcchDestLength,
        const size_t cchMax)
{
  if ( cchDest - 1 <= 0x7FFFFFFE )
    return RtlStringLengthWorkerW(pszDest, cchDest, pcchDestLength);
  *pcchDestLength = 0;
  return -1073741811;
}

// ==================== 0x140011ca0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}

// ==================== 0x140011cd4: FxDriverEntryWorker ====================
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
  DestinationString.Buffer = (wchar_t *)&unk_1400523F0;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &WdfBindInfo, &WdfDriverGlobals);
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
      if ( off_140052228 != &__KMDF_CLASS_BIND_START )
      {
        memset(v11, 0, 12);
        v9 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v10 = 24;
        if ( (int)WdfLdrQueryInterface(&v9) >= 0 )
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v11 + 4))(&WdfBindInfo, WdfDriverGlobals);
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_1400525F8 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}

// ==================== 0x140011e60: FxStubDriverUnload ====================
void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_1400525F8 != nullptr && qword_1400525F8 != FxStubDriverUnload )
    qword_1400525F8();
  FxStubDriverUnloadCommon(a1);
}

// ==================== 0x140011e94: FxStubBindClasses(_WDF_BIND_INFO *) ====================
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
      off_140052228 = (_UNKNOWN *)NextClassBindInfo;
      v5 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))(NextClassBindInfo + 56);
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WdfDriverGlobals, v4);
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
        v1 = WdfVersionBindClass(&WdfBindInfo, WdfDriverGlobals, v4);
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

// ==================== 0x140011ff4: FxStubUnbindClasses(_WDF_BIND_INFO *) ====================
void __fastcall FxStubUnbindClasses(struct _WDF_BIND_INFO *a1)
{
  char *v1; // rbx
  char *v2; // rdi
  unsigned __int64 NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  void (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax

  v1 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_140052228 != &__KMDF_CLASS_BIND_START )
  {
    v2 = (char *)off_140052228 + 80;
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
        v5(WdfVersionUnbindClass, &WdfBindInfo, WdfDriverGlobals, v4);
      else
        WdfVersionUnbindClass(&WdfBindInfo, WdfDriverGlobals, v4);
      v1 = (char *)v4 + *v4;
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
}

// ==================== 0x1400120b0: FxGetNextClassBindInfo ====================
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
  if ( (unsigned __int64)(v2 + 10) > a2 )
    return nullptr;
  if ( *(_DWORD *)v2 == 80 )
    return v2;
  return (_QWORD *)v4;
}

// ==================== 0x1400120f8: FxStubInitTypes(void) ====================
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

// ==================== 0x1400121c0: HviEnterKernelAperture ====================
char HviEnterKernelAperture()
{
  char result; // al

  result = byte_140052601;
  if ( byte_140052601 == 0 )
    result = HvipApertureDetectParameters();
  _disable();
  if ( byte_140052200 == 0 )
  {
    if ( byte_140052602 != 0 )
      return HvipApertureVmfuncSwitchEptp(1);
    else
      return HvipApertureDirectHypercall(6, 1);
  }
  return result;
}

// ==================== 0x140012220: HviIsKernelApertureAvailable ====================
char HviIsKernelApertureAvailable()
{
  HviGetHypervisorFeatures();
  return 0;
}

// ==================== 0x140012294: HviLeaveKernelAperture ====================
__int64 HviLeaveKernelAperture()
{
  __int64 result; // rax

  if ( byte_140052200 == 0 )
  {
    if ( byte_140052602 != 0 )
      result = HvipApertureVmfuncSwitchEptp(0);
    else
      result = HvipApertureDirectHypercall(6, 0);
  }
  _mm_lfence();
  _enable();
  return result;
}

// ==================== 0x1400122e0: HvipApertureDetectParameters ====================
char HvipApertureDetectParameters()
{
  char v5; // bl
  char result; // al
  bool v7; // r11
  char v8; // di
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  _RAX = 0;
  __asm { cpuid }
  v9 = 0;
  if ( (_DWORD)_RBX != 1970169159 || (_DWORD)_RDX != 1231384169 || (v5 = 1, (_DWORD)_RCX != 1818588270) )
    v5 = 0;
  result = HviIsKernelApertureAvailable();
  if ( result != 0 )
  {
    v8 = v7;
    result = HviGetHardwareFeatures(&v9);
    v7 = (v9 & 0x8000) != 0;
  }
  else
  {
    v8 = 1;
  }
  byte_140052600 = v5;
  byte_140052200 = v8;
  byte_140052602 = v7;
  byte_140052601 = 1;
  return result;
}

// ==================== 0x1400123a4: HvipApertureDirectHypercall ====================
__int64 __fastcall HvipApertureDirectHypercall(__int64 a1, __int64 a2)
{
  if ( byte_140052600 != 0 )
    return HvipApertureIntelVmcall(a1, a2, 0);
  else
    return HvipApertureAmdVmcall(a1, a2, 0);
}

// ==================== 0x1400123d0: HplWriteFastOutput ====================
__int64 __fastcall HplWriteFastOutput(__int64 a1, _QWORD *a2, unsigned int a3, int a4, __int64 *a5)
{
  _QWORD *v5; // r10
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // r9d
  int v10; // r8d
  int v11; // r9d
  _QWORD *v12; // r9
  __int64 v13; // rdx
  int v14; // r8d
  __int64 v15; // r9
  unsigned int v16; // r11d

  v5 = a2;
  result = *a5;
  v7 = *(_QWORD *)(*a5 + 2176);
  if ( a3 == 0 )
  {
    *(_QWORD *)(v7 + 24) = *a2;
    result = HplextMarkDataRegisterDirty((__int64)a5, 131074);
    a4 = v9 - 1;
    if ( a4 != 0 )
    {
      *(_QWORD *)(v7 + 72) = v5[1];
      result = HplextMarkDataRegisterDirty(v8, 131080);
      a4 = v10 + v11;
    }
    a3 = 2;
  }
  if ( a4 != 0 && a3 < a3 + a4 )
  {
    v12 = &v5[a3];
    do
    {
      v13 = a3 - 2;
      *(_QWORD *)(v7 + 8 * v13 + 160) = *v12;
      result = HplextMarkDataRegisterDirty((__int64)a5, ((unsigned int)v13 >> 1) + 196608);
      a3 = v14 + 1;
      v12 = (_QWORD *)(v15 + 8);
    }
    while ( a3 < v16 );
  }
  return result;
}

// ==================== 0x1400124f0: VidTraceActivityIdInt4Routine ====================
NTSTATUS VidTraceActivityIdInt4Routine(PCEVENT_DESCRIPTOR EventDescriptor, LPCGUID ActivityId, __int64 a3, ...)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v14; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  v11 = a3;
  *(_QWORD *)&UserData.Size = 8;
  UserData.Ptr = (ULONGLONG)&v11;
  v6 = 8;
  va_copy(v5, va);
  va_copy(v7, va1);
  v8 = 8;
  va_copy(v9, va2);
  v10 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, EventDescriptor, ActivityId, 4u, &UserData);
}

// ==================== 0x140012598: VidTraceActivityIdInt5Routine ====================
NTSTATUS VidTraceActivityIdInt5Routine(__int64 a1, const GUID *a2, ...)
{
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+38h] [rbp-21h] BYREF
  va_list v4; // [rsp+48h] [rbp-11h]
  __int64 v5; // [rsp+50h] [rbp-9h]
  va_list v6; // [rsp+58h] [rbp-1h]
  __int64 v7; // [rsp+60h] [rbp+7h]
  va_list v8; // [rsp+68h] [rbp+Fh]
  __int64 v9; // [rsp+70h] [rbp+17h]
  va_list v10; // [rsp+78h] [rbp+1Fh]
  __int64 v11; // [rsp+80h] [rbp+27h]
  __int64 v12; // [rsp+B8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+5Fh]
  __int64 v14; // [rsp+C0h] [rbp+67h] BYREF
  va_list va1; // [rsp+C0h] [rbp+67h]
  __int64 v16; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+C8h] [rbp+6Fh]
  __int64 v18; // [rsp+D0h] [rbp+77h] BYREF
  va_list va3; // [rsp+D0h] [rbp+77h]
  va_list va4; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v18 = va_arg(va4, _QWORD);
  va_copy((va_list)v3.Ptr, va);
  *(_QWORD *)&v3.Size = 8;
  va_copy(v4, va1);
  v5 = 8;
  va_copy(v6, va2);
  v7 = 8;
  va_copy(v8, va3);
  va_copy(v10, va4);
  v9 = 8;
  v11 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, &VID_RESERVE_PAGES_STOP, a2, 5u, &v3);
}

// ==================== 0x140012654: VidTraceActivityIdInt9Routine ====================
NTSTATUS VidTraceActivityIdInt9Routine(__int64 a1, const GUID *a2, ...)
{
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-81h] BYREF
  va_list v4; // [rsp+40h] [rbp-71h]
  __int64 v5; // [rsp+48h] [rbp-69h]
  va_list v6; // [rsp+50h] [rbp-61h]
  __int64 v7; // [rsp+58h] [rbp-59h]
  va_list v8; // [rsp+60h] [rbp-51h]
  __int64 v9; // [rsp+68h] [rbp-49h]
  va_list v10; // [rsp+70h] [rbp-41h]
  __int64 v11; // [rsp+78h] [rbp-39h]
  va_list v12; // [rsp+80h] [rbp-31h]
  __int64 v13; // [rsp+88h] [rbp-29h]
  va_list v14; // [rsp+90h] [rbp-21h]
  __int64 v15; // [rsp+98h] [rbp-19h]
  va_list v16; // [rsp+A0h] [rbp-11h]
  __int64 v17; // [rsp+A8h] [rbp-9h]
  va_list v18; // [rsp+B0h] [rbp-1h]
  __int64 v19; // [rsp+B8h] [rbp+7h]
  __int64 v20; // [rsp+F0h] [rbp+3Fh] BYREF
  va_list va; // [rsp+F0h] [rbp+3Fh]
  __int64 v22; // [rsp+F8h] [rbp+47h] BYREF
  va_list va1; // [rsp+F8h] [rbp+47h]
  __int64 v24; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+100h] [rbp+4Fh]
  __int64 v26; // [rsp+108h] [rbp+57h] BYREF
  va_list va3; // [rsp+108h] [rbp+57h]
  __int64 v28; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va4; // [rsp+110h] [rbp+5Fh]
  __int64 v30; // [rsp+118h] [rbp+67h] BYREF
  va_list va5; // [rsp+118h] [rbp+67h]
  __int64 v32; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va6; // [rsp+120h] [rbp+6Fh]
  __int64 v34; // [rsp+128h] [rbp+77h] BYREF
  va_list va7; // [rsp+128h] [rbp+77h]
  va_list va8; // [rsp+130h] [rbp+7Fh] BYREF

  va_start(va8, a2);
  va_start(va7, a2);
  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v26 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v28 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v30 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v32 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v34 = va_arg(va8, _QWORD);
  va_copy((va_list)UserData.Ptr, va);
  *(_QWORD *)&UserData.Size = 8;
  va_copy(v4, va1);
  v5 = 8;
  va_copy(v6, va2);
  v7 = 8;
  va_copy(v8, va3);
  va_copy(v10, va4);
  va_copy(v12, va5);
  va_copy(v14, va6);
  va_copy(v16, va7);
  va_copy(v18, va8);
  v9 = 8;
  v11 = 8;
  v13 = 8;
  v15 = 8;
  v17 = 8;
  v19 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, &VID_RESERVE_PAGES_STOP, a2, 9u, &UserData);
}

// ==================== 0x140012754: VidTraceGuidStringUint64Uint32Uint64ArrayRoutine ====================
NTSTATUS VidTraceGuidStringUint64Uint32Uint64ArrayRoutine(__int64 a1, ULONGLONG a2, unsigned __int16 *a3, ...)
{
  void *v3; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-19h] BYREF
  void *v6; // [rsp+40h] [rbp-9h]
  __int64 v7; // [rsp+48h] [rbp-1h]
  va_list v8; // [rsp+50h] [rbp+7h]
  __int64 v9; // [rsp+58h] [rbp+Fh]
  va_list v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  __int64 v15; // [rsp+B8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+6Fh]
  __int64 v17; // [rsp+C0h] [rbp+77h] BYREF
  va_list va1; // [rsp+C0h] [rbp+77h]
  __int64 v19; // [rsp+C8h] [rbp+7Fh]
  va_list va2; // [rsp+D0h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v19 = va_arg(va2, _QWORD);
  v3 = *((void **)a3 + 1);
  UserData.Ptr = a2;
  *(_QWORD *)&UserData.Size = 16;
  if ( v3 != nullptr )
  {
    v6 = v3;
    v7 = (unsigned int)*a3 + 2;
  }
  else
  {
    v7 = 2;
    v6 = &unk_140039E38;
  }
  v14 = 0;
  va_copy(v8, va);
  v9 = 8;
  va_copy(v10, va1);
  v12 = v19;
  v13 = 8 * v17;
  v11 = 4;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, &VID_EVT_VP_THREAD_LIST, nullptr, 5u, &UserData);
}

// ==================== 0x140012830: VidTraceGuidString_7Uint8_3Uint64 ====================
NTSTATUS __fastcall VidTraceGuidString_7Uint8_3Uint64(
        __int64 a1,
        ULONGLONG a2,
        unsigned __int16 *a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  void *v13; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-C1h] BYREF
  void *v16; // [rsp+40h] [rbp-B1h]
  __int64 v17; // [rsp+48h] [rbp-A9h]
  char *v18; // [rsp+50h] [rbp-A1h]
  __int64 v19; // [rsp+58h] [rbp-99h]
  char *v20; // [rsp+60h] [rbp-91h]
  __int64 v21; // [rsp+68h] [rbp-89h]
  char *v22; // [rsp+70h] [rbp-81h]
  __int64 v23; // [rsp+78h] [rbp-79h]
  char *v24; // [rsp+80h] [rbp-71h]
  __int64 v25; // [rsp+88h] [rbp-69h]
  char *v26; // [rsp+90h] [rbp-61h]
  __int64 v27; // [rsp+98h] [rbp-59h]
  char *v28; // [rsp+A0h] [rbp-51h]
  __int64 v29; // [rsp+A8h] [rbp-49h]
  char *v30; // [rsp+B0h] [rbp-41h]
  __int64 v31; // [rsp+B8h] [rbp-39h]
  char *v32; // [rsp+C0h] [rbp-31h]
  __int64 v33; // [rsp+C8h] [rbp-29h]
  char *v34; // [rsp+D0h] [rbp-21h]
  __int64 v35; // [rsp+D8h] [rbp-19h]
  char *v36; // [rsp+E0h] [rbp-11h]
  __int64 v37; // [rsp+E8h] [rbp-9h]
  char v38; // [rsp+128h] [rbp+37h] BYREF

  v38 = a4;
  v13 = *((void **)a3 + 1);
  UserData.Ptr = a2;
  *(_QWORD *)&UserData.Size = 16;
  if ( v13 != nullptr )
  {
    v16 = v13;
    v17 = (unsigned int)*a3 + 2;
  }
  else
  {
    v17 = 2;
    v16 = &unk_140039E38;
  }
  v18 = &v38;
  v19 = 1;
  v20 = &a5;
  v21 = 1;
  v22 = &a6;
  v23 = 1;
  v24 = &a7;
  v26 = &a8;
  v28 = &a9;
  v30 = &a10;
  v32 = &a11;
  v34 = &a12;
  v36 = &a13;
  v25 = 1;
  v27 = 1;
  v29 = 1;
  v31 = 1;
  v33 = 1;
  v35 = 8;
  v37 = 8;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, &VID_VA_BACKED_PARTITION_CONFIGURATION, nullptr, 0xCu, &UserData);
}

// ==================== 0x140012984: VidTraceInt4Routine ====================
NTSTATUS __fastcall VidTraceInt4Routine(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  GUID ActivityId; // [rsp+30h] [rbp-38h] BYREF

  ActivityId = 0;
  EtwActivityIdControl(1u, &ActivityId);
  return VidTraceActivityIdInt4Routine(EventDescriptor, &ActivityId, a2, a3, a4, a5);
}

// ==================== 0x140012a14: VidTraceInt5Routine ====================
NTSTATUS __fastcall VidTraceInt5Routine(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rcx
  GUID ActivityId; // [rsp+40h] [rbp-28h] BYREF

  ActivityId = 0;
  EtwActivityIdControl(1u, &ActivityId);
  return VidTraceActivityIdInt5Routine(v9, &ActivityId, a2, a3, a4, a5, a6);
}

// ==================== 0x140012ab0: VidTraceInt9Routine ====================
NTSTATUS __fastcall VidTraceInt9Routine(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // rcx
  GUID ActivityId; // [rsp+60h] [rbp-28h] BYREF

  ActivityId = 0;
  EtwActivityIdControl(1u, &ActivityId);
  return VidTraceActivityIdInt9Routine(v13, &ActivityId, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}

// ==================== 0x140012b84: VidTraceRoutineGuidWithString ====================
NTSTATUS __fastcall VidTraceRoutineGuidWithString(__int64 a1, ULONGLONG a2, __int64 a3)
{
  __int64 v3; // rax
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  v3 = *(_QWORD *)(a3 + 8);
  v5.Ptr = a2;
  v5.Reserved = 0;
  v5.Size = 16;
  v6 = v3;
  LODWORD(v3) = *(unsigned __int16 *)(a3 + 2);
  v8 = 0;
  v7 = v3;
  return EtwWrite(VID_TRACE_ETW_GUID_Context, &VID_EVT_FRIENDLY_NAME, nullptr, 2u, &v5);
}

// ==================== 0x140012c14: Feature_2798276923__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2798276923__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2798276923__private_featureState & 0x10) != 0 )
    return Feature_2798276923__private_featureState & 1;
  else
    return Feature_2798276923__private_IsEnabledFallback((unsigned int)Feature_2798276923__private_featureState, 3);
}

// ==================== 0x140012c4c: Feature_2798276923__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2798276923__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2798276923__private_descriptor);
}

// ==================== 0x140012c68: VidMessagePoolFree ====================
__int64 __fastcall VidMessagePoolFree(__int64 a1)
{
  __int64 v1; // rbp
  __int64 **v3; // rdi
  __int64 *v4; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rcx
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rdx

  v1 = a1 + 1384;
  VidLockAcquireExclusive(a1 + 1384);
  v3 = (__int64 **)(a1 + 1408);
  while ( 1 )
  {
    v5 = *v3;
    if ( (__int64 **)(*v3)[1] != v3 )
      goto LABEL_14;
    v6 = (__int64 *)*v5;
    if ( *(__int64 **)(*v5 + 8) != v5 )
      goto LABEL_14;
    *v3 = v6;
    v6[1] = (__int64)v3;
    if ( v5 == (__int64 *)v3 )
      break;
    v4 = v5 - 2;
    ExFreePoolWithTag((PVOID)*(v5 - 2), 0x72446456u);
    ExFreePoolWithTag(v4, 0x72446456u);
  }
  v7 = (_QWORD *)(a1 + 1392);
  v8 = *(_QWORD **)(a1 + 1392);
  if ( v8[1] != a1 + 1392 || (v9 = *v8, *(_QWORD **)(*v8 + 8LL) != v8) )
LABEL_14:
    __fastfail(3u);
  *v7 = v9;
  *(_QWORD *)(v9 + 8) = v7;
  while ( v8 != v7 )
  {
    v10 = v8 - 2;
    ExFreePoolWithTag((PVOID)*(v8 - 2), 0x72446456u);
    ExFreePoolWithTag(v10, 0x72446456u);
    v8 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      goto LABEL_14;
    v11 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      goto LABEL_14;
    *v7 = v11;
    *(_QWORD *)(v11 + 8) = v7;
    *(_DWORD *)(a1 + 1440) -= 32;
  }
  ExpInterlockedFlushSList((PSLIST_HEADER)(a1 + 1424));
  VidLockRelease(v1);
  return 0;
}

// ==================== 0x140012dfc: Feature_Servicing_WHP_ARM64__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_WHP_ARM64__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_WHP_ARM64__private_featureState & 0x10) != 0 )
    return Feature_Servicing_WHP_ARM64__private_featureState & 1;
  else
    return Feature_Servicing_WHP_ARM64__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_WHP_ARM64__private_featureState,
             3);
}

// ==================== 0x140012e34: Feature_Servicing_WHP_ARM64__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_WHP_ARM64__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_Servicing_WHP_ARM64__private_descriptor);
}

// ==================== 0x140013544: RtlStringCbCatW ====================
NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // r9
  NTSTATUS result; // eax
  size_t *v7; // r8
  __int64 v8; // r11
  size_t pcchDestLength; // [rsp+48h] [rbp+10h] BYREF

  pcchDestLength = 0;
  result = RtlStringValidateDestAndLengthW(pszDest, cbDest >> 1, &pcchDestLength, v3);
  if ( result >= 0 )
    return RtlStringCopyWorkerW(&pszDest[pcchDestLength], v8 - pcchDestLength, v7, pszSrc, 0x7FFFFFFEu);
  return result;
}

// ==================== 0x1400135a4: Feature_2011068730__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2011068730__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2011068730__private_featureState & 0x10) != 0 )
    return Feature_2011068730__private_featureState & 1;
  else
    return Feature_2011068730__private_IsEnabledFallback((unsigned int)Feature_2011068730__private_featureState, 3);
}

// ==================== 0x1400135dc: Feature_2011068730__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2011068730__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2011068730__private_descriptor);
}

// ==================== 0x1400135f8: Feature_2560784698__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2560784698__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2560784698__private_featureState & 0x10) != 0 )
    return Feature_2560784698__private_featureState & 1;
  else
    return Feature_2560784698__private_IsEnabledFallback((unsigned int)Feature_2560784698__private_featureState, 3);
}

// ==================== 0x140013630: Feature_2560784698__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2560784698__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2560784698__private_descriptor);
}

// ==================== 0x14001364c: VidPushLockAcquireShared ====================
__int64 __fastcall VidPushLockAcquireShared(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockSharedEx(a1, 0);
}

// ==================== 0x140013820: RtlStringCchPrintfW ====================
NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(pszDest, cchDest, (size_t *)pszFormat, pszFormat, va);
  result = -1073741811;
  if ( cchDest != 0 )
    *pszDest = 0;
  return result;
}

// ==================== 0x14001386c: VidPushLockAcquireExclusive ====================
__int64 __fastcall VidPushLockAcquireExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0);
}

// ==================== 0x140013d38: Feature_4221174075__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_4221174075__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4221174075__private_featureState & 0x10) != 0 )
    return Feature_4221174075__private_featureState & 1;
  else
    return Feature_4221174075__private_IsEnabledFallback((unsigned int)Feature_4221174075__private_featureState, 3);
}

// ==================== 0x140013d70: Feature_4221174075__private_IsEnabledFallback ====================
__int64 __fastcall Feature_4221174075__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4221174075__private_descriptor);
}

// ==================== 0x140014198: Feature_UndockedWindowsSandboxParity__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_UndockedWindowsSandboxParity__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UndockedWindowsSandboxParity__private_featureState & 0x10) != 0 )
    return Feature_UndockedWindowsSandboxParity__private_featureState & 1;
  else
    return Feature_UndockedWindowsSandboxParity__private_IsEnabledFallback(
             (unsigned int)Feature_UndockedWindowsSandboxParity__private_featureState,
             3);
}

// ==================== 0x1400141d0: Feature_UndockedWindowsSandboxParity__private_IsEnabledFallback ====================
__int64 __fastcall Feature_UndockedWindowsSandboxParity__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_UndockedWindowsSandboxParity__private_descriptor);
}

// ==================== 0x1400142c4: Feature_2607677752__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2607677752__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2607677752__private_featureState & 0x10) != 0 )
    return Feature_2607677752__private_featureState & 1;
  else
    return Feature_2607677752__private_IsEnabledFallback((unsigned int)Feature_2607677752__private_featureState, 3);
}

// ==================== 0x1400142fc: Feature_2607677752__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2607677752__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2607677752__private_descriptor);
}

// ==================== 0x140014318: Feature_4018861371__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_4018861371__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4018861371__private_featureState & 0x10) != 0 )
    return Feature_4018861371__private_featureState & 1;
  else
    return Feature_4018861371__private_IsEnabledFallback((unsigned int)Feature_4018861371__private_featureState, 3);
}

// ==================== 0x140014350: Feature_4018861371__private_IsEnabledFallback ====================
__int64 __fastcall Feature_4018861371__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4018861371__private_descriptor);
}

// ==================== 0x14001455c: Feature_4184999227__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_4184999227__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4184999227__private_featureState & 0x10) != 0 )
    return Feature_4184999227__private_featureState & 1;
  else
    return Feature_4184999227__private_IsEnabledFallback((unsigned int)Feature_4184999227__private_featureState, 3);
}

// ==================== 0x140014594: Feature_4184999227__private_IsEnabledFallback ====================
__int64 __fastcall Feature_4184999227__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_4184999227__private_descriptor);
}

// ==================== 0x140016ce4: Feature_KVS_BugFixes_54616183__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_KVS_BugFixes_54616183__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_KVS_BugFixes_54616183__private_featureState & 0x10) != 0 )
    return Feature_KVS_BugFixes_54616183__private_featureState & 1;
  else
    return Feature_KVS_BugFixes_54616183__private_IsEnabledFallback(
             (unsigned int)Feature_KVS_BugFixes_54616183__private_featureState,
             3);
}

// ==================== 0x140016d1c: Feature_KVS_BugFixes_54616183__private_IsEnabledFallback ====================
__int64 __fastcall Feature_KVS_BugFixes_54616183__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_KVS_BugFixes_54616183__private_descriptor);
}

// ==================== 0x14001a1a8: Feature_11169082__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_11169082__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_11169082__private_featureState & 0x10) != 0 )
    return Feature_11169082__private_featureState & 1;
  else
    return Feature_11169082__private_IsEnabledFallback((unsigned int)Feature_11169082__private_featureState, 3);
}

// ==================== 0x14001a1e0: Feature_11169082__private_IsEnabledFallback ====================
__int64 __fastcall Feature_11169082__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_11169082__private_descriptor);
}

// ==================== 0x14001a1fc: Feature_709781817__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_709781817__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_709781817__private_featureState & 0x10) != 0 )
    return Feature_709781817__private_featureState & 1;
  else
    return Feature_709781817__private_IsEnabledFallback((unsigned int)Feature_709781817__private_featureState, 3);
}

// ==================== 0x14001a234: Feature_709781817__private_IsEnabledFallback ====================
__int64 __fastcall Feature_709781817__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_709781817__private_descriptor);
}

// ==================== 0x14001a378: RtlStringCbPrintfW ====================
NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  result = -1073741811;
  if ( v3 != 0 )
    *pszDest = 0;
  return result;
}

// ==================== 0x14001af90: HviGetHardwareFeatures ====================
__int64 HviGetHardwareFeatures()
{
  __int64 v0; // r11
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  HviGetHypervisorVendorAndMaxFunction(&v6);
  _RAX = 1073741830;
  if ( (unsigned int)v6 < 0x40000006 )
  {
    *(_QWORD *)v0 = 0;
    *(_QWORD *)(v0 + 8) = 0;
    return 0;
  }
  else
  {
    __asm { cpuid }
    *(_DWORD *)v0 = result;
    *(_DWORD *)(v0 + 4) = _RBX;
    *(_DWORD *)(v0 + 8) = _RCX;
    *(_DWORD *)(v0 + 12) = _RDX;
  }
  return result;
}

// ==================== 0x14001b000: HviGetHypervisorVendorAndMaxFunction ====================
char HviGetHypervisorVendorAndMaxFunction()
{
  _DWORD *v1; // r10

  LOBYTE(_RAX) = HviIsAnyHypervisorPresent();
  if ( (_BYTE)_RAX != 0 )
  {
    _RAX = 0x40000000;
    __asm { cpuid }
    *v1 = _RAX;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return _RAX;
}

// ==================== 0x14001b040: HviIsHypervisorVendorMicrosoft ====================
bool HviIsHypervisorVendorMicrosoft()
{
  if ( !HviIsAnyHypervisorPresent() )
    return false;
  _RAX = 0x40000000;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1919117645 )
    return false;
  return (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1984438388;
}

// ==================== 0x14001b0a0: DvIntervalAddNode ====================
__int64 __fastcall DvIntervalAddNode(_QWORD **a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  char v4; // bl
  _QWORD *v7; // rax

  v3 = *a1;
  v4 = 0;
  if ( *a1 != nullptr )
  {
    while ( 1 )
    {
      if ( (int)DvIntervalTreeCompareFunction(a2 + 24, v3) < 0 )
      {
        v7 = (_QWORD *)*v3;
        if ( *v3 == 0 )
          break;
      }
      else
      {
        v7 = (_QWORD *)v3[1];
        if ( v7 == nullptr )
        {
          v4 = 1;
          break;
        }
      }
      v3 = v7;
    }
  }
  LOBYTE(a3) = v4;
  return DvRtlRbInsertNodeEx(a1, v3, a3, a2);
}

// ==================== 0x14001b124: DvIntervalCheckOverlap ====================
bool __fastcall DvIntervalCheckOverlap(_QWORD *a1, _QWORD *a2)
{
  return *a1 < a2[1] && *a2 < a1[1];
}

// ==================== 0x14001b144: DvIntervalGetAllNodes ====================
__int64 __fastcall DvIntervalGetAllNodes(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  result = 0;
  if ( *a1 != 0 )
  {
    v2[0] = 0;
    v2[1] = -1;
    v3 = 0;
    v4 = 0;
    DvIntervalGetAllOverlappingEx(a1, v2, &v3);
    return v3;
  }
  return result;
}

// ==================== 0x14001b188: DvIntervalGetAllOverlappingEx ====================
_QWORD *__fastcall DvIntervalGetAllOverlappingEx(__int64 *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *result; // rax
  __int64 v4; // r9
  _QWORD *v5; // rbp
  _QWORD *v6; // r10
  int v7; // ebx
  __int64 v8; // r11
  __int64 v10; // r8
  _QWORD *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // rdi
  char v16; // cl
  __int64 v17; // rsi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *a1;
  v5 = nullptr;
  v6 = nullptr;
  v7 = 0;
  v8 = a3;
  if ( *a1 != 0 )
  {
    *(_QWORD *)(v4 + 48) = 0;
    v10 = v4;
    do
    {
      if ( DvIntervalCheckOverlap((_QWORD *)(v10 + 24), a2) )
      {
        if ( v6 != nullptr )
          v6[6] = v11;
        else
          v5 = v11;
        ++v7;
        v6 = v11;
      }
      v13 = *v11;
      v14 = 0;
      v15 = v11[1];
      v16 = 0;
      if ( *v11 != 0 )
        v14 = *v11;
      v17 = 0;
      if ( v15 != 0 )
        v17 = v11[1];
      if ( v14 != 0 && *(_QWORD *)(v14 + 40) > *a2 )
        v16 = 1;
      if ( v17 != 0 && a2[1] > v11[3] && *(_QWORD *)(v17 + 40) > *a2 )
        v16 |= 2u;
      if ( (v16 & 2) != 0 )
      {
        *(_QWORD *)(v12 + 48) = v15;
        v12 = v15;
        *(_QWORD *)(v15 + 48) = 0;
        v13 = *v11;
      }
      if ( (v16 & 1) != 0 )
      {
        *(_QWORD *)(v12 + 48) = v13;
        *(_QWORD *)(v13 + 48) = 0;
      }
      result = v11 + 6;
      v10 = v11[6];
      *result = 0;
    }
    while ( v10 != 0 );
  }
  *(_QWORD *)v8 = v5;
  *(_DWORD *)(v8 + 16) = v7;
  *(_QWORD *)(v8 + 8) = v6;
  return result;
}

// ==================== 0x14001b2ac: DvIntervalInitializeNode ====================
__int64 __fastcall DvIntervalInitializeNode(_QWORD *a1, __int64 a2, __int64 a3)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[6] = 0;
  a1[3] = a2;
  a1[4] = a3;
  a1[5] = a3;
  return 0;
}

// ==================== 0x14001b2d4: DvIntervalInitializeTree ====================
void __fastcall DvIntervalInitializeTree(_QWORD *a1)
{
  *a1 = 0;
  a1[1] = 0;
}

// ==================== 0x14001b2e8: DvIntervalSearch ====================
_QWORD *__fastcall DvIntervalSearch(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // r9
  _QWORD *v4; // r8
  unsigned __int64 v5; // rcx

  v2 = *a1;
  v3 = 0;
  while ( v2 != 0 )
  {
    if ( DvIntervalCheckOverlap((_QWORD *)(v2 + 24), a2) )
      return v4;
    v5 = v3;
    if ( *v4 != 0 )
      v5 = *(_QWORD *)(*v4 + 40LL);
    if ( v5 <= *a2 )
      v2 = v4[1];
    else
      v2 = *v4;
  }
  return (_QWORD *)v3;
}

// ==================== 0x14001b338: DvIntervalTreeCompareFunction ====================
__int64 __fastcall DvIntervalTreeCompareFunction(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx

  v2 = *a1;
  v3 = *(_QWORD *)(a2 + 24);
  if ( v2 >= v3 )
    return v2 != v3;
  else
    return 0xFFFFFFFFLL;
}

// ==================== 0x14001b35c: DvIntervalUpdateMaxValue ====================
void __fastcall DvIntervalUpdateMaxValue(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  __int64 v2; // rax
  unsigned __int64 v3; // rax

  for ( ; a1 != nullptr; a1 = (_QWORD *)(a1[2] & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v1 = 0;
    if ( *a1 != 0 )
      v1 = *(_QWORD *)(*a1 + 40LL);
    v2 = a1[1];
    if ( v2 != 0 )
    {
      v3 = *(_QWORD *)(v2 + 40);
      if ( v1 <= v3 )
        v1 = v3;
    }
    if ( v1 <= a1[4] )
      v1 = a1[4];
    a1[5] = v1;
  }
}

// ==================== 0x14001b3a4: DvRtlRbInsertNodeEx ====================
void __fastcall DvRtlRbInsertNodeEx(_QWORD *a1, unsigned __int64 a2, bool a3, _QWORD *a4)
{
  bool v4; // bl
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r10
  unsigned __int64 *v7; // r11
  char v8; // r8
  char v9; // cl
  __int64 v10; // rbp
  _QWORD *v11; // r8
  _BOOL8 v12; // rsi
  _BOOL8 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 *v21; // r11
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r10

  *a4 = 0;
  a4[1] = 0;
  v4 = a3;
  if ( a2 != 0 )
  {
    *(_QWORD *)(a2 + 8LL * a3) = a4;
    a4[2] = a2 | 1;
    DvIntervalUpdateMaxValue((_QWORD *)a2);
    if ( v8 == 0 && v6 == v7[1] )
      v7[1] = v5;
    while ( 1 )
    {
      v9 = *(_BYTE *)(v6 + 16);
      if ( (v9 & 1) == 0 )
        break;
      v10 = *(_QWORD *)(v6 + 16);
      v11 = (_QWORD *)(v10 & 0xFFFFFFFFFFFFFFFCuLL);
      v12 = *(_QWORD *)(v10 & 0xFFFFFFFFFFFFFFFCuLL) == v6;
      v13 = *(_QWORD *)(v10 & 0xFFFFFFFFFFFFFFFCuLL) != v6;
      v14 = *(_QWORD *)((v10 & 0xFFFFFFFFFFFFFFFCuLL) + 8 * v12);
      if ( v14 == 0 || (*(_BYTE *)(v14 + 16) & 1) == 0 )
      {
        if ( v4 != v13 )
        {
          v11[v13] = v5;
          *(_QWORD *)(v5 + 16) ^= (v10 ^ *(_QWORD *)(v5 + 16)) & 0xFFFFFFFFFFFFFFFCuLL;
          v15 = *(_QWORD *)(v5 + 8 * v13);
          if ( v15 != 0 )
            *(_QWORD *)(v15 + 16) = v6 | *(_DWORD *)(v15 + 16) & 3;
          *(_QWORD *)(v6 + 8 * v12) = v15;
          *(_QWORD *)(v5 + 8 * v13) = v6;
          *(_QWORD *)(v6 + 16) = v5 | *(_DWORD *)(v6 + 16) & 3;
          DvIntervalUpdateMaxValue((_QWORD *)v6);
          v6 = v16;
        }
        v17 = v11[2];
        v18 = (unsigned int)v13 ^ 1;
        v19 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (v17 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          v20 = 0;
          if ( *(_QWORD **)(v19 + 8) == v11 )
            v20 = 8;
          *(_QWORD *)(v20 + v19) = v6;
        }
        else
        {
          *v7 = v6;
        }
        v21 = (__int64 *)(v6 + 8 * v18);
        *(_QWORD *)(v6 + 16) ^= (v17 ^ *(_QWORD *)(v6 + 16)) & 0xFFFFFFFFFFFFFFFCuLL;
        v22 = *v21;
        if ( *v21 != 0 )
          *(_QWORD *)(v22 + 16) ^= (v10 ^ *(_QWORD *)(v22 + 16)) & 0xFFFFFFFFFFFFFFFCuLL;
        v11[(unsigned int)v18 ^ 1LL] = v22;
        *v21 = (__int64)v11;
        v11[2] = v6 | v11[2] & 3;
        DvIntervalUpdateMaxValue(v11);
        *(_BYTE *)(v23 + 16) |= 1u;
        *(_BYTE *)(v24 + 16) &= ~1u;
        return;
      }
      v5 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      *(_BYTE *)(v6 + 16) = v9 & 0xFE;
      *(_BYTE *)(v14 + 16) &= ~1u;
      v6 = v11[2] & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v6 == 0 )
        return;
      *((_BYTE *)v11 + 16) |= 1u;
      v4 = v11 != *(_QWORD **)v6;
    }
  }
  else
  {
    *a1 = a4;
    a1[1] = a4;
    a4[2] = 0;
  }
}

// ==================== 0x14001b564: VidBufferListInitialize ====================
__int64 __fastcall VidBufferListInitialize(PSLIST_HEADER ListHead, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int64 i; // rbp
  struct _SLIST_ENTRY *Pool2; // rax

  InitializeSListHead(ListHead);
  if ( (a2 & 0xF) != 0 )
    a2 = (a2 + 16) & 0xFFFFFFFFFFFFFFF0uLL;
  v6 = 0;
  for ( i = 0; i < a3; ++i )
  {
    Pool2 = (struct _SLIST_ENTRY *)ExAllocatePool2(64, a2, 1917084758);
    if ( Pool2 == nullptr )
    {
      v6 = 0xC000009A;
      VidBufferListTeardown(ListHead);
      return v6;
    }
    ExpInterlockedPushEntrySList(ListHead, Pool2);
    ++ListHead[1].Alignment;
  }
  return v6;
}

// ==================== 0x14001b610: VidBufferListTeardown ====================
PSLIST_ENTRY __fastcall VidBufferListTeardown(PSLIST_HEADER ListHead)
{
  union _SLIST_HEADER *i; // rbx
  PSLIST_ENTRY result; // rax

  for ( i = ListHead; ; ListHead = i )
  {
    result = ExpInterlockedPopEntrySList(ListHead);
    if ( result == nullptr )
      break;
    ExFreePoolWithTag(result, 0x72446456u);
  }
  return result;
}

// ==================== 0x14001b650: VidManagedBufferListElementRelease ====================
__int64 __fastcall VidManagedBufferListElementRelease(union _SLIST_HEADER *a1, struct _SLIST_ENTRY *a2)
{
  ExpInterlockedPushEntrySList(a1 + 7, a2);
  return VidOpCtrlFinish((char *)&a1->HeaderX64 + 8);
}

// ==================== 0x14001b680: VidManagedBufferListElementRequest ====================
PSLIST_ENTRY __fastcall VidManagedBufferListElementRequest(union _SLIST_HEADER *a1, ULONGLONG a2)
{
  ULONGLONG *p_Region; // rdi
  PSLIST_ENTRY v5; // rbx

  p_Region = &a1->Region;
  if ( (unsigned __int8)VidOpCtrlStart((char *)&a1->HeaderX64 + 8) != 0 )
  {
    if ( a2 <= a1[9].Alignment )
    {
      v5 = ExpInterlockedPopEntrySList(a1 + 7);
      if ( v5 != nullptr )
        return v5;
    }
    else
    {
      v5 = nullptr;
    }
    VidOpCtrlFinish(p_Region);
    return v5;
  }
  return nullptr;
}

// ==================== 0x14001b6f0: VidManagedBufferListInitialize ====================
__int64 __fastcall VidManagedBufferListInitialize(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int v5; // edi

  if ( a2 != 0 && a3 != 0 )
  {
    v5 = VidBufferListInitialize((PSLIST_HEADER)(a1 + 112), a2, a3);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(a1 + 144) = a2;
      VidOpCtrlInitialize((PVOID)(a1 + 8));
      *(_BYTE *)a1 = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v5;
}

// ==================== 0x14001b754: VidManagedBufferListTeardown ====================
void __fastcall VidManagedBufferListTeardown(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)a1 != 0 )
  {
    LOBYTE(a2) = 1;
    if ( (unsigned __int8)VidOpCtrlBlock(a1 + 8, a2) == 0 )
      VidOpCtrlDrain(a1 + 8);
    VidBufferListTeardown((PSLIST_HEADER)(a1 + 112));
    *(_QWORD *)(a1 + 144) = 0;
    *(_BYTE *)a1 = 0;
  }
}

// ==================== 0x14001b834: __chkstk_0 ====================
// attributes: thunk
__int64 _chkstk_0()
{
  return __chkstk();
}

// ==================== 0x14001b880: HvipApertureVmfuncSwitchEptp ====================
__int64 HvipApertureVmfuncSwitchEptp()
{
  __vmfunc();
  return 0;
}

// ==================== 0x14001b890: HvipApertureIntelVmcall ====================
void HvipApertureIntelVmcall()
{
  __vmcall();
}

// ==================== 0x14001b8a0: HvipApertureAmdVmcall ====================
void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}

// ==================== 0x14001b9c0: memset ====================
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

// ==================== 0x14001bb00: __memset_repmovs ====================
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

// ==================== 0x14001bb80: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x14001bc00: __memset_spec_ermsb ====================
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

// ==================== 0x14001bd40: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x14001bdc0: __memset_spec_plain ====================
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

// ==================== 0x14001bee0: memcmp ====================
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

// ==================== 0x14001dd14: VidReaderCounterSetup ====================
__int64 __fastcall VidReaderCounterSetup(ULONG *a1)
{
  unsigned int v2; // ebx
  unsigned int i; // edi
  __int64 Pool2; // rax
  unsigned int v5; // eax
  _DWORD *v6; // rcx

  memset(a1, 0, 0x118u);
  v2 = 0;
  *a1 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  for ( i = 0; i < 2; ++i )
  {
    Pool2 = ExAllocatePool2(64, (unsigned __int64)*a1 << 6, 1917084758);
    *(_QWORD *)&a1[2 * i + 2] = Pool2;
    if ( Pool2 == 0 )
    {
      v2 = 0xC000009A;
      VidReaderCounterTeardown(a1);
      return v2;
    }
  }
  v5 = 0;
  v6 = a1 + 7;
  do
  {
    if ( v5 <= 2 )
      *v6 |= 1u;
    *(_QWORD *)(v6 + 1) = 0;
    ++v5;
    v6 += 4;
  }
  while ( v5 < 0x10 );
  return v2;
}

// ==================== 0x14001ddc4: VidReaderCounterTeardown ====================
void __fastcall VidReaderCounterTeardown(__int64 a1)
{
  PVOID *v1; // rbx
  __int64 i; // rdi

  v1 = (PVOID *)(a1 + 8);
  for ( i = 2; i != 0; --i )
  {
    if ( *v1 != nullptr )
    {
      ExFreePoolWithTag(*v1, 0x72446456u);
      *v1 = nullptr;
    }
    ++v1;
  }
}

// ==================== 0x14001df2c: VidObjectHeaderInitialize ====================
void __fastcall VidObjectHeaderInitialize(__int64 a1, int a2)
{
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = a2;
}

// ==================== 0x14001df40: VidFdoCleanup ====================
PVOID __fastcall VidFdoCleanup(__int64 a1)
{
  PVOID result; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-29h] BYREF
  __int64 v6; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  __int64 *v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_d5cdf1347ade318a81c61116fbc4f20a_Traceguids, a1);
  }
  result = (PVOID)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_140052018);
  if ( result == VidDeviceExtension )
  {
    LOBYTE(v3) = 1;
    if ( (unsigned __int8)VidOpCtrlBlock((char *)VidDeviceExtension + 8, v3) == 0 )
    {
      if ( (unsigned int)dword_1400520E8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v8, "VidFdoCleanup");
        tlgCreate1Sz_char(v9, "onecore\\vm\\vid\\sys\\driver\\viddriver.c");
        v5 = 839;
        v10 = &v5;
        v11 = 4;
        v4 = *((_DWORD *)VidDeviceExtension + 2) & 0xFFFFFFF;
        v12 = &v6;
        v6 = v4;
        v13 = 8;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E5D4, 0, 0, 6, v7);
      }
      VidOpCtrlDrain((char *)VidDeviceExtension + 8);
    }
    VidDeviceAddVsmmLayerTeardown();
    VidDeviceAddDriverLayerTeardown();
    result = (PVOID)VidDeviceAddCoreTeardown();
    VidDeviceExtension = nullptr;
    _InterlockedExchange(&VidInstanceLoadCount, 0);
  }
  return result;
}

// ==================== 0x14001e268: VidHandlerCpuidGetEntry ====================
__int64 __fastcall VidHandlerCpuidGetEntry(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _DWORD v7[46]; // [rsp+20h] [rbp-B8h] BYREF

  memset(v7, 0, 0xACu);
  v7[28] = 3;
  v7[29] = a2;
  v4 = VidHandlerTableLookup(a1 + 2984, v7);
  v5 = v4;
  if ( v4 != 0 )
    return -(__int64)((unsigned __int8)VidOpCtrlStart(v4) != 0) & v4;
  return v5;
}

// ==================== 0x14001e2e8: VidHandlerMsrGetEntry ====================
__int64 __fastcall VidHandlerMsrGetEntry(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  _DWORD v9[44]; // [rsp+20h] [rbp-B8h] BYREF

  memset(v9, 0, 0xACu);
  v9[28] = 5;
  v9[30] = a2;
  LOBYTE(v9[29]) = 1;
  v4 = VidHandlerTableLookup(a1 + 2952, v9);
  v5 = v4;
  if ( v4 != 0 )
  {
    if ( (unsigned __int8)VidOpCtrlStart(v4) != 0 )
      return v5;
    v5 = 0;
  }
  v6 = *(unsigned __int8 *)(a1 + 2944);
  if ( (_BYTE)v6 != 0xFF )
  {
    v7 = *(_QWORD *)(a1 + 2904) + 176 * v6;
    return v7 & -(__int64)((unsigned __int8)VidOpCtrlStart(v7) != 0);
  }
  return v5;
}

// ==================== 0x14001e3a0: VidHandlerTableLookup ====================
__int64 __fastcall VidHandlerTableLookup(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64, unsigned __int64); // rbp
  unsigned __int64 v4; // rbx
  int v5; // edi
  int v6; // eax
  unsigned __int64 v7; // rax

  v3 = *(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 24);
  v4 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v4 != 0 )
    v4 ^= a1;
  v5 = *(_BYTE *)(a1 + 8) & 1;
  while ( v4 != 0 )
  {
    v6 = v3(a2, v4);
    if ( v6 >= 0 )
    {
      if ( v6 <= 0 )
        return (v4 - 144) & -(__int64)(v4 != 0);
      v7 = *(_QWORD *)(v4 + 8);
    }
    else
    {
      v7 = *(_QWORD *)v4;
    }
    if ( v5 != 0 && v7 != 0 )
      v4 ^= v7;
    else
      v4 = v7;
  }
  return (v4 - 144) & -(__int64)(v4 != 0);
}

// ==================== 0x14001e440: VidIoControl ====================
__int64 __fastcall VidIoControl(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqDDD(WPP_GLOBAL_Control->AttachedDevice, a1, a3, a1, a2, a3, a4, a5);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           a2,
           3221225659LL,
           0);
}

// ==================== 0x14001e6b4: VidTraceInfoInternal0 ====================
void VidTraceInfoInternal0()
{
  __int64 v0; // r9
  __int64 v1; // r10
  int v2; // r8d
  int v3; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v5[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+70h] [rbp-38h] BYREF
  int *v7; // [rsp+80h] [rbp-28h]
  int v8; // [rsp+88h] [rbp-20h]
  int v9; // [rsp+8Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1400520E8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v5, v0);
    tlgCreate1Sz_char(v6, v1);
    v9 = 0;
    v7 = &v3;
    v3 = v2;
    v8 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F386, 0, 0, 5, v4);
  }
}

// ==================== 0x14001e77c: VidTraceWarningInternal0 ====================
void VidTraceWarningInternal0()
{
  int v0; // r8d
  int v1; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v2[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v3[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+70h] [rbp-38h] BYREF
  int *v5; // [rsp+80h] [rbp-28h]
  int v6; // [rsp+88h] [rbp-20h]
  int v7; // [rsp+8Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1400520E8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v3, "VsmmHvMemPartpRegister");
    tlgCreate1Sz_char(v4, "onecore\\vm\\vid\\sys\\vsmm\\vsmmhvmempart.c");
    v7 = 0;
    v5 = &v1;
    v1 = v0;
    v6 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F28A, 0, 0, 5, v2);
  }
}

// ==================== 0x14001e848: VidTraceWarningStatusInternal0 ====================
void VidTraceWarningStatusInternal0()
{
  __int64 v0; // r10
  __int64 v1; // r11
  int v2; // r8d
  int v3; // r9d
  int v4; // [rsp+30h] [rbp-29h] BYREF
  int v5; // [rsp+34h] [rbp-25h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v8[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v9; // [rsp+80h] [rbp+27h]
  int v10; // [rsp+88h] [rbp+2Fh]
  int v11; // [rsp+8Ch] [rbp+33h]
  int *v12; // [rsp+90h] [rbp+37h]
  int v13; // [rsp+98h] [rbp+3Fh]
  int v14; // [rsp+9Ch] [rbp+43h]

  if ( (unsigned int)dword_1400520E8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v7, v0);
    tlgCreate1Sz_char(v8, v1);
    v11 = 0;
    v14 = 0;
    v9 = &v4;
    v4 = v2;
    v12 = &v5;
    v10 = 4;
    v5 = v3;
    v13 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F2C1, 0, 0, 6, v6);
  }
}

// ==================== 0x14001e9a8: VidOpCtrlStartEx ====================
char __fastcall VidOpCtrlStartEx(volatile signed __int32 *a1, char a2)
{
  signed __int32 v2; // r8d

  do
  {
    v2 = *a1;
    if ( a2 != 0 )
    {
      if ( (v2 & 0xFFFFFFF) == 0 )
        return 0;
    }
    else if ( (v2 & 0x10000000) != 0 )
    {
      return 0;
    }
  }
  while ( v2 != _InterlockedCompareExchange(a1, v2 + 1, v2) );
  return 1;
}

// ==================== 0x14001e9e4: VidOpCtrlLiteBlock ====================
char __fastcall VidOpCtrlLiteBlock(volatile signed __int32 *a1)
{
  signed __int32 v1; // edx
  int v2; // eax

  do
  {
    v2 = *a1 & 0x7FFFFFFF;
    if ( *(int *)a1 < 0 )
    {
      if ( v2 == 0x7FFFFFFF )
        return 0;
    }
    else if ( v2 != 0 )
    {
      return 0;
    }
    v1 = *a1;
  }
  while ( v1 != _InterlockedCompareExchange(a1, (v1 + 1) | 0x80000000, v1) );
  return 1;
}

// ==================== 0x14001ea24: VidOpCtrlLiteFinish ====================
char __fastcall VidOpCtrlLiteFinish(volatile signed __int32 *a1)
{
  signed __int32 v1; // r8d

  while ( 1 )
  {
    v1 = *a1;
    if ( *(int *)a1 < 0 || (v1 & 0x7FFFFFFF) == 0 )
      break;
    if ( v1 == _InterlockedCompareExchange(a1, v1 ^ (v1 ^ (v1 - 1)) & 0x7FFFFFFF, v1) )
      return 1;
  }
  return 0;
}

// ==================== 0x14001ea60: VidOpCtrlLiteStart ====================
char __fastcall VidOpCtrlLiteStart(volatile signed __int32 *a1)
{
  signed __int32 v1; // edx

  while ( 1 )
  {
    v1 = *a1;
    if ( *(int *)a1 < 0 || (v1 & 0x7FFFFFFF) == 0x7FFFFFFF )
      break;
    if ( v1 == _InterlockedCompareExchange(a1, v1 ^ (v1 ^ (v1 + 1)) & 0x7FFFFFFF, v1) )
      return 1;
  }
  return 0;
}

// ==================== 0x14001eaa0: VidOpCtrlLiteUnblock ====================
char __fastcall VidOpCtrlLiteUnblock(volatile signed __int32 *a1)
{
  signed __int32 v1; // edx

  while ( *(int *)a1 < 0 && (*a1 & 0x7FFFFFFF) != 0 )
  {
    v1 = *a1;
    if ( v1 == _InterlockedCompareExchange(
                 a1,
                 (v1 - 1) & 0x7FFFFFFF | (((v1 - 1) & 0x7FFFFFFF) != 0 ? 0x80000000 : 0),
                 v1) )
      return 1;
  }
  return 0;
}

// ==================== 0x140023cf0: VidRefCounterpDpc ====================
void __fastcall VidRefCounterpDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  VidThreadPoolWorkItemQueue(DeferredContext[22], DeferredContext + 23, VidRefCounterpWorkItem, SystemArgument1);
}

// ==================== 0x140023d20: VidIoControlFastDriver ====================
__int64 __fastcall VidIoControlFastDriver(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        _QWORD *a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  _QWORD *v9; // r15
  int active; // ecx
  unsigned int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-3Ch]
  unsigned int v15; // [rsp+44h] [rbp-34h]
  __int64 v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  v18 = a1;
  v9 = a7;
  *a7 = 0;
  switch ( a6 )
  {
    case 2228227:
      v18 = 0;
      active = VidIoControlFastCheckParams(a2, a3, 8);
      if ( active >= 0 )
      {
        active = VidPartitionIoctlPropertyGet(0, *a2, &v18);
        if ( active >= 0 )
        {
          *a4 = v18;
          *v9 = 8;
        }
      }
      break;
    case 2228235:
      v18 = 0;
      active = VidIoControlFastCheckParams(a2, a3, 0);
      if ( active >= 0 )
      {
        active = WinHvQueryReferenceCounter(&v18);
        if ( active >= 0 )
        {
          *a4 = v18;
          *v9 = 8;
        }
      }
      break;
    case 2228283:
      a6 = 0;
      active = VidIoControlFastCheckParams(a2, a3, 0);
      if ( active >= 0 )
      {
        active = HvlQueryActiveHypervisorProcessorCount(&a6);
        if ( active >= 0 )
        {
          *(_DWORD *)a4 = a6;
          *v9 = 4;
        }
      }
      break;
    case 2228287:
      v18 = 0;
      a7 = nullptr;
      v13 = 0;
      active = VidIoControlFastCheckParams(a2, a3, 4);
      if ( active >= 0 )
      {
        v15 = *(_DWORD *)a2;
        active = WinHvGetLogicalProcessorRunTime(v15, &v13, &v18, &a7);
        if ( active >= 0 )
        {
          *a4 = v18;
          a4[1] = a7;
          a4[2] = v13;
          *v9 = 24;
        }
      }
      break;
    case 2228299:
      v18 = 0;
      active = VidIoControlFastCheckParams(a2, a3, 24);
      if ( active >= 0 )
      {
        active = VidStatisticsIoctlGetHvVpRuntime(*a2, *((unsigned int *)a2 + 2), &v18);
        if ( active >= 0 )
        {
          *a4 = v18;
          *v9 = 8;
        }
      }
      break;
    default:
      switch ( a6 )
      {
        case 2232727:
          active = VidIoControlFastCheckParams(a2, a3, 16);
          if ( active < 0 )
            return (unsigned int)active;
          v16 = *a2;
          v17 = a2[1];
          v11 = VidPartitionIoctlPropertySet(0);
          break;
        case 2232883:
          active = VidIoControlFastCheckParams(a2, a3, 4);
          if ( active < 0 )
            return (unsigned int)active;
          v14 = *(_DWORD *)a2;
          v11 = VidPartitionIoctlFrequencyCapSet(0);
          break;
        case 2232887:
          active = VidIoControlFastCheckParams(a2, a3, 4);
          if ( active < 0 )
            return (unsigned int)active;
          v11 = VidPartitionIoctlResourcePrioritiesSet(0, *(_DWORD *)a2);
          break;
        default:
          return (unsigned int)-1073741822;
      }
      return v11;
  }
  return (unsigned int)active;
}

// ==================== 0x1400240fc: VidHandlerpReference ====================
__int64 __fastcall VidHandlerpReference(__int64 a1)
{
  return VidOpCtrlStart(a1);
}

// ==================== 0x140025910: VidIoControlFastCheckParams ====================
__int64 __fastcall VidIoControlFastCheckParams(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        volatile void *a4,
        unsigned int Length,
        unsigned int a6)
{
  unsigned int v6; // ebx

  if ( a2 < a3 || Length < a6 )
    return (unsigned int)-1073741789;
  if ( (a2 == 0 || a1 != 0) && (Length == 0 || a4 != nullptr) )
  {
    v6 = 0;
    if ( Length != 0 )
      ProbeForWrite(a4, Length, 1u);
    return v6;
  }
  return 3221225485LL;
}

// ==================== 0x1400260a0: VidOpCtrlStart ====================
char __fastcall VidOpCtrlStart(volatile signed __int32 *a1)
{
  signed __int32 v2; // edx
  signed __int32 v4; // edx

  if ( (unsigned int)Feature_2798276923__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    while ( (*a1 & 0x10000000) == 0 )
    {
      v4 = *a1;
      if ( v4 == _InterlockedCompareExchange(a1, v4 + 1, v4) )
        return 1;
    }
  }
  else
  {
    while ( (*a1 & 0x10000000) == 0 )
    {
      v2 = *a1;
      if ( v2 == _InterlockedCompareExchange(a1, v2 + 1, v2) )
        return 1;
    }
  }
  return 0;
}

// ==================== 0x140026100: VidRefCounterDec ====================
char __fastcall VidRefCounterDec(__int64 a1, char a2)
{
  signed __int32 v4; // eax
  KIRQL CurrentIrql; // al

  v4 = _InterlockedDecrement((volatile signed __int32 *)a1);
  if ( (v4 & 0x1FFFFFFF) == 0x10000000 )
  {
    if ( (v4 & 0x20000000) != 0 )
    {
      if ( KeGetCurrentIrql() > 2u )
      {
        KeInsertQueueDpc((PRKDPC)(a1 + 32), nullptr, nullptr);
      }
      else
      {
        _InterlockedXor((volatile signed __int32 *)a1, 0x20000000u);
        KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      }
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql > 2u )
    {
      LOBYTE(v4) = KeInsertQueueDpc((PRKDPC)(a1 + 112), nullptr, nullptr);
    }
    else if ( CurrentIrql == 2 || a2 != 0 && (*(_DWORD *)(a1 + 224) & 1) == 0 )
    {
      LOBYTE(v4) = VidThreadPoolWorkItemQueue(*(_QWORD *)(a1 + 176), a1 + 184, VidRefCounterpWorkItem, 0);
    }
    else
    {
      LOBYTE(v4) = (*(__int64 (__fastcall **)(_QWORD))(a1 + 96))(*(_QWORD *)(a1 + 104));
    }
  }
  return v4;
}

// ==================== 0x140026da0: VidMessageSlotAdd ====================
char __fastcall VidMessageSlotAdd(PRKDPC Dpc)
{
  signed __int32 v2; // eax
  signed __int32 DeferredContext; // ett
  bool v4; // cl
  signed __int32 v5; // ett

  HIDWORD(Dpc[2].ProcessorHistory) = 2;
  do
  {
    DeferredContext = (signed __int32)Dpc[1].DeferredContext;
    v2 = _InterlockedCompareExchange(
           (volatile signed __int32 *)&Dpc[1].DeferredContext,
           DeferredContext ^ (DeferredContext ^ (DeferredContext + 1)) & 0x3FFFFF | 0x2000000,
           DeferredContext);
  }
  while ( DeferredContext != v2 );
  v4 = (v2 & 0x1C00000) == 0x400000;
  LOBYTE(v2) = (v2 & 0x10000000) == 0;
  if ( (v4 & (unsigned __int8)v2) != 0 )
  {
    _m_prefetchw(&Dpc[1].DeferredContext);
    v2 = (signed __int32)Dpc[1].DeferredContext;
    do
    {
      v5 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)&Dpc[1].DeferredContext, v2 | 0x800000, v2);
    }
    while ( v5 != v2 );
    if ( (v2 & 0x20000000) == 0 )
    {
      if ( KeGetCurrentIrql() <= 2u )
        LOBYTE(v2) = VidpMessageSlotEventSignalInternal(Dpc, 0);
      else
        LOBYTE(v2) = KeInsertQueueDpc(Dpc, nullptr, nullptr);
    }
  }
  return v2;
}

// ==================== 0x140027570: VidLockAcquireExclusive ====================
__int64 __fastcall VidLockAcquireExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0);
}

// ==================== 0x1400275b0: VidOpCtrlFinish ====================
char __fastcall VidOpCtrlFinish(__int64 a1)
{
  signed __int32 v2; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1);
  if ( (v2 & 0x1FFFFFFF) != 0x10000000 )
    return 0;
  if ( (v2 & 0x20000000) == 0 )
    return 1;
  if ( KeGetCurrentIrql() <= 2u )
  {
    _InterlockedXor((volatile signed __int32 *)a1, 0x20000000u);
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    return 1;
  }
  KeInsertQueueDpc((PRKDPC)(a1 + 32), nullptr, nullptr);
  return 1;
}

// ==================== 0x140028408: VidThreadPoolWorkItemQueue ====================
LONG __fastcall VidThreadPoolWorkItemQueue(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v4; // rbp
  KIRQL v7; // al
  _QWORD *v8; // rdx
  char v10; // [rsp+50h] [rbp+8h] BYREF

  v4 = (volatile signed __int32 *)(a1 + 136);
  a2[2] = a3;
  a2[4] = a4;
  if ( VidOpCtrlStart((volatile signed __int32 *)(a1 + 136)) == 0 )
  {
    while ( 1 )
    {
      v10 = *(_BYTE *)(a1 + 56);
      if ( v10 == 0 )
        break;
      ExBlockOnAddressPushLock(a1 + 64, a1 + 56, &v10, 1, 0);
    }
    VidOpCtrlStart(v4);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
  v8 = *(_QWORD **)(a1 + 120);
  if ( *v8 != a1 + 112 )
    __fastfail(3u);
  *a2 = a1 + 112;
  a2[1] = v8;
  *v8 = a2;
  *(_QWORD *)(a1 + 120) = a2;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v7);
  return KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
}

// ==================== 0x140029060: VidLockRelease ====================
void __fastcall VidLockRelease(__int64 a1)
{
  ExReleasePushLockEx(a1, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x140029090: VidLockAcquireShared ====================
__int64 __fastcall VidLockAcquireShared(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockSharedEx(a1, 0);
}

// ==================== 0x14002a2c0: VidTraceErrorInternal0 ====================
void __fastcall VidTraceErrorInternal0(_BYTE *a1, _BYTE *a2, int a3)
{
  _BYTE *v3; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // eax
  _DWORD v9[2]; // [rsp+30h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-68h] BYREF
  void *v12; // [rsp+60h] [rbp-58h]
  int v13; // [rsp+68h] [rbp-50h]
  int v14; // [rsp+6Ch] [rbp-4Ch]
  _BYTE *v15; // [rsp+70h] [rbp-48h]
  int v16; // [rsp+78h] [rbp-40h]
  int v17; // [rsp+7Ch] [rbp-3Ch]
  _BYTE *v18; // [rsp+80h] [rbp-38h]
  int v19; // [rsp+88h] [rbp-30h]
  int v20; // [rsp+8Ch] [rbp-2Ch]
  _DWORD *v21; // [rsp+90h] [rbp-28h]
  __int64 v22; // [rsp+98h] [rbp-20h]

  v3 = a1;
  if ( (unsigned int)dword_1400520E8 > 2
    && (qword_1400520F8 & 0x100) != 0
    && (qword_140052100 & 0x100) == qword_140052100 )
  {
    v5 = -1;
    if ( a1 != nullptr )
    {
      v6 = -1;
      do
        ++v6;
      while ( v3[v6] != 0 );
      v7 = v6 + 1;
    }
    else
    {
      v3 = &unk_140038D41;
      v7 = 1;
    }
    v16 = v7;
    v15 = v3;
    v17 = 0;
    if ( a2 != nullptr )
    {
      do
        ++v5;
      while ( a2[v5] != 0 );
      v8 = v5 + 1;
    }
    else
    {
      a2 = &unk_140038D41;
      v8 = 1;
    }
    v19 = v8;
    v20 = 0;
    v21 = v9;
    EventDescriptor.Level = 2u;
    EventDescriptor.Opcode = 0u;
    EventDescriptor.Task = 0u;
    UserData.Ptr = (ULONGLONG)off_1400520F0;
    v18 = a2;
    v9[0] = a3;
    v22 = 4;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    EventDescriptor.Keyword = 256;
    UserData.Size = *(unsigned __int16 *)off_1400520F0;
    v12 = &unk_14003F30D;
    UserData.Reserved = 2;
    v13 = 41;
    v14 = 1;
    v9[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &UserData);
  }
}

// ==================== 0x14002b190: VidReaderCounterLeave ====================
__int64 __fastcall VidReaderCounterLeave(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1
                                                                                     + 8LL * ((a3 & 0x40000000) != 0)
                                                                                     + 8)
                                                                         + ((unsigned __int64)(a3 & 0x3FFFFFFF) << 6)
                                                                         + 4LL * a2));
  if ( (_DWORD)result == -1 )
    __fastfail(0xEu);
  if ( (_DWORD)result == 0 )
  {
    result = *(unsigned int *)(a1 + 16LL * a2 + 28);
    if ( (result & 1) != 0 )
      return ExUnblockOnAddressPushLockEx(a1 + 16 * (a2 + 2LL), 0);
  }
  return result;
}

// ==================== 0x14002b210: VidReaderCounterAdvanceAndWait ====================
__int64 __fastcall VidReaderCounterAdvanceAndWait(unsigned int *a1, unsigned int a2)
{
  unsigned int *v3; // r15
  __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int *v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned int *v10; // r14
  signed __int32 v11[8]; // [rsp+0h] [rbp-48h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v3 = &a1[4 * a2];
  v12 = 0;
  v4 = a2;
  v5 = v3[6];
  result = v3[6] ^ 1;
  v3[6] = result;
  _InterlockedOr(v11, 0);
  v7 = 0;
  if ( *a1 != 0 )
  {
    v8 = &a1[2 * v5];
    do
    {
      v9 = *((_QWORD *)v8 + 1) + ((unsigned __int64)v7 << 6);
      result = *(unsigned int *)(v9 + 4 * v4);
      v12 = result;
      if ( (_DWORD)result != 0 )
      {
        v10 = (unsigned int *)(v9 + 4 * v4);
        do
        {
          if ( (v3[7] & 1) != 0 )
            ExBlockOnAddressPushLock(v3 + 8, v10, &v12, 4, 0);
          else
            _mm_pause();
          result = *v10;
          v12 = result;
        }
        while ( (_DWORD)result != 0 );
      }
      ++v7;
    }
    while ( v7 < *a1 );
  }
  return result;
}

// ==================== 0x14002bea0: VidTraceErrorStatusInternal0 ====================
void VidTraceErrorStatusInternal0()
{
  __int64 v0; // r10
  __int64 v1; // r11
  int v2; // r8d
  int v3; // r9d
  int v4; // [rsp+30h] [rbp-29h] BYREF
  int v5; // [rsp+34h] [rbp-25h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v8[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v9; // [rsp+80h] [rbp+27h]
  int v10; // [rsp+88h] [rbp+2Fh]
  int v11; // [rsp+8Ch] [rbp+33h]
  int *v12; // [rsp+90h] [rbp+37h]
  int v13; // [rsp+98h] [rbp+3Fh]
  int v14; // [rsp+9Ch] [rbp+43h]

  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v7, v0);
    tlgCreate1Sz_char(v8, v1);
    v11 = 0;
    v14 = 0;
    v9 = &v4;
    v4 = v2;
    v12 = &v5;
    v10 = 4;
    v5 = v3;
    v13 = 4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F3BA, 0, 0, 6, v6);
  }
}

// ==================== 0x14002cc30: VidIoControlFast ====================
char __fastcall VidIoControlFast(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8)
{
  __int64 v11; // rdi
  LARGE_INTEGER v12; // rcx
  unsigned __int16 v13; // r14
  unsigned __int64 v14; // rdi
  int v15; // edx
  int v16; // ebx
  int Next; // eax
  LONGLONG v19; // rax
  int v20; // eax
  LONGLONG v21; // rax
  int v22; // r9d
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER v29; // [rsp+70h] [rbp-90h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  void *v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+9Ch] [rbp-64h]
  const char *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  const char *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  int *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  int *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  _DWORD *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]

  v29.QuadPart = 0;
  PerformanceFrequency.QuadPart = 0;
  v23 = 0;
  if ( (a7 & 3) != 3 )
    return 0;
  v11 = *(_QWORD *)(a1 + 24);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  v13 = (a7 >> 2) & 0x3FF;
  v14 = v11 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v14 != 0 )
  {
    if ( *(_DWORD *)v14 != 544176197 )
    {
      if ( *(_DWORD *)v14 != 1853125200 )
      {
        v16 = -1073741816;
        goto LABEL_15;
      }
      v15 = *(_DWORD *)(v14 + 48);
      if ( v15 != 1 && a7 != 2232736 )
      {
        v16 = -1073741811;
        if ( (unsigned int)dword_1400520E8 > 2
          && (qword_1400520F8 & 0x100) != 0
          && (qword_140052100 & 0x100) == qword_140052100 )
        {
          v36 = 31;
          v35 = "VidIoControlPartitionIsAllowed";
          v37 = "onecore\\vm\\vid\\sys\\driver\\vidiocontrol.c";
          v38 = 41;
          v26[0] = v15;
          v39 = &v24;
          v24 = 7065;
          v41 = &v25;
          v40 = 4;
          v25 = -1073741811;
          v45 = v26;
          UserData.Ptr = (ULONGLONG)off_1400520F0;
          EventDescriptor.Level = 2u;
          EventDescriptor.Opcode = 0u;
          EventDescriptor.Task = 0u;
          v42 = 4;
          v44 = 16;
          v46 = 4;
          EventDescriptor.Id = 0u;
          EventDescriptor.Version = 0u;
          EventDescriptor.Channel = 0xBu;
          EventDescriptor.Keyword = 256;
          UserData.Size = *(unsigned __int16 *)off_1400520F0;
          v32 = &unk_140049329;
          UserData.Reserved = 2;
          v33 = 79;
          v34 = 1;
          v26[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 8u, &UserData);
        }
        goto LABEL_15;
      }
      if ( *(_QWORD *)(v14 + 14208) != PsGetCurrentProcess() && a7 != 2232559 && a7 != 2232803 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 13, &WPP_12a11bcf0ebf33969ebf5779e3d1a6fd_Traceguids);
        }
        goto LABEL_25;
      }
      if ( a7 == 2232539 )
      {
        if ( (*(_DWORD *)(v14 + 16) & 0x8000) != 0 )
        {
LABEL_25:
          v16 = -1073741790;
LABEL_15:
          *(_DWORD *)a8 = v16;
          goto LABEL_16;
        }
        if ( *(_BYTE *)(v14 + 816) == 0 )
        {
          v16 = -1073741811;
          goto LABEL_35;
        }
        Next = VidDispatchInterfaceHandleAndGetNext((_QWORD *)(v14 + 816), a4, (__int64)a3, a6, &v23);
      }
      else if ( (*(_DWORD *)(v14 + 16) & 0x8000) != 0 )
      {
        Next = VidExoFastIoControlPartition(v14, a3, a4, (__int64)a5, a6, a7, &v23);
      }
      else
      {
        Next = VidIoControlFastPartition(v14, a3, a4, (__int64)a5, a6, a7, &v23);
      }
      v16 = Next;
LABEL_35:
      if ( v13 < 0xA5u )
      {
        v29 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v19 = 1000000 * (v29.QuadPart - PerformanceCounter.QuadPart) / PerformanceFrequency.QuadPart;
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v14 + 1512)
                                                          + 8LL * (2 * ((a7 >> 2) & 0x3FF) + 291)));
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(v14 + 1512) + 8LL * (2 * ((a7 >> 2) & 0x3FF) + 292)),
          v19);
      }
      goto LABEL_49;
    }
    if ( a7 != 2228227 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_f35e755b763a32d26b52ec225f31e9c1_Traceguids);
      }
      v16 = -1073741822;
      goto LABEL_47;
    }
    v20 = VidIoControlFastDriver(v12.QuadPart, a3, a4, a5, a6, 2228227, &v23);
  }
  else
  {
    v20 = VidIoControlFastDriver(v12.QuadPart, a3, a4, a5, a6, a7, &v23);
  }
  v16 = v20;
LABEL_47:
  if ( v13 < 0x28u )
  {
    v29 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v21 = 1000000 * (v29.QuadPart - PerformanceCounter.QuadPart) / PerformanceFrequency.QuadPart;
    v22 = 2 * ((a7 >> 2) & 0x3FF);
    _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)VidDeviceExtension + 46)
                                                      + 8LL * (unsigned int)(v22 + 48)));
    _InterlockedAdd64(
      (volatile signed __int64 *)(*((_QWORD *)VidDeviceExtension + 46) + 8LL * (unsigned int)(v22 + 49)),
      v21);
  }
LABEL_49:
  *(_DWORD *)a8 = v16;
  if ( v16 >= 0 && v16 != 258 )
  {
    *(_QWORD *)(a8 + 8) = v23;
    return 1;
  }
LABEL_16:
  *(_QWORD *)(a8 + 8) = v16;
  return 1;
}

// ==================== 0x14002d500: VidReaderCounterEnter ====================
__int64 __fastcall VidReaderCounterEnter(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  signed __int32 v9; // eax

  v3 = HIDWORD(KeGetPcr()[1].LockArray) & 0x3FFFFFFF | 0x80000000;
  v4 = 4 * (a2 + 16LL * (v3 & 0x3FFFFFFF));
  v5 = a1 + 16LL * a2;
  while ( 1 )
  {
    v6 = *(unsigned int *)(v5 + 24);
    v7 = *(_QWORD *)(a1 + 8 * v6 + 8);
    if ( _InterlockedIncrement((volatile signed __int32 *)(v7 + v4)) == 0 )
LABEL_3:
      __fastfail(0xEu);
    if ( (_DWORD)v6 == *(_DWORD *)(v5 + 24) )
      return v3 | ((v6 & 1) << 30);
    v9 = _InterlockedDecrement((volatile signed __int32 *)(v7 + v4));
    if ( v9 == -1 )
      goto LABEL_3;
    if ( v9 == 0 && (*(_DWORD *)(v5 + 28) & 1) != 0 )
      ExUnblockOnAddressPushLockEx(v5 + 32, 0);
  }
}

// ==================== 0x14002e630: VidMessageSlotHandle ====================
__int64 __fastcall VidMessageSlotHandle(__int64 a1, char a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  unsigned int (__fastcall *v5)(__int64, _QWORD, _QWORD); // rax
  __int64 v7; // rax

  if ( a2 == 0 && _interlockedbittestandreset((volatile signed __int32 *)(a1 + 96), 0x1Au) == 0
    || _interlockedbittestandreset((volatile signed __int32 *)(a1 + 96), 0x19u) == 0 )
  {
    return 3221225485LL;
  }
  v3 = 0;
  *(_DWORD *)(a1 + 148) = 16777220;
  if ( a2 != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 216) + 320LL) = -1070137318;
    v7 = *(_DWORD *)(a1 + 144) & 0xFFFFFF;
    if ( (unsigned int)v7 >= 0x12 )
      v7 = 0;
    memset((void *)(*(_QWORD *)(a1 + 216) + 328LL), 0, dword_140037BC8[3 * v7]);
  }
  v4 = a1 + 112;
  v5 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 192);
  if ( v5 != nullptr )
    return v5(v4, *(_QWORD *)(a1 + 200), *(_QWORD *)(a1 + 208));
  else
    VidMessageBufferFree(v4);
  return v3;
}

// ==================== 0x14002e950: VidpMessageSlotSignal ====================
void __fastcall VidpMessageSlotSignal(PRKDPC Dpc, int a2)
{
  signed __int32 DeferredContext; // eax
  signed __int32 v4; // ett

  if ( (a2 & 0x400000) != 0 && (a2 & 0x1000000) == 0 && (a2 & 0x800000) == 0 )
  {
    _m_prefetchw(&Dpc[1].DeferredContext);
    DeferredContext = (signed __int32)Dpc[1].DeferredContext;
    do
    {
      v4 = DeferredContext;
      DeferredContext = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&Dpc[1].DeferredContext,
                          DeferredContext | 0x800000,
                          DeferredContext);
    }
    while ( v4 != DeferredContext );
    if ( (DeferredContext & 0x20000000) == 0 )
    {
      if ( KeGetCurrentIrql() <= 2u )
        VidpMessageSlotEventSignalInternal(Dpc, 0);
      else
        KeInsertQueueDpc(Dpc, nullptr, nullptr);
    }
  }
}

// ==================== 0x14002ea90: VidIoControlPreProcess ====================
__int64 __fastcall VidIoControlPreProcess(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int LowPart; // ebx
  unsigned int v5; // ebx
  unsigned int Options; // r15d
  struct _IRP *MasterIrp; // r13
  struct _IRP *v8; // r12
  unsigned __int64 FsContext; // rdi
  LARGE_INTEGER v10; // rdx
  LARGE_INTEGER v11; // rcx
  unsigned __int16 v12; // r14
  unsigned __int64 v13; // rdi
  int v14; // r8d
  unsigned int v15; // eax
  LONGLONG v16; // rax
  unsigned int v17; // eax
  LONGLONG v18; // rax
  int v19; // r9d
  unsigned int v21; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int Length; // [rsp+5Ch] [rbp-ACh]
  int v23; // [rsp+60h] [rbp-A8h] BYREF
  int v24; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-98h]
  LARGE_INTEGER PerformanceCounter; // [rsp+78h] [rbp-90h]
  LARGE_INTEGER v28; // [rsp+80h] [rbp-88h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-80h] BYREF
  char v30[32]; // [rsp+98h] [rbp-70h] BYREF
  char v31[16]; // [rsp+B8h] [rbp-50h] BYREF
  char v32[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  int *v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  __int64 *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]

  v21 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (LowPart & 3) != 0 )
  {
    v5 = 0xC0000010;
LABEL_36:
    a2->IoStatus.Information = v21;
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
    return v5;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options != 0 )
    MasterIrp = a2->AssociatedIrp.MasterIrp;
  else
    MasterIrp = nullptr;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length != 0 )
    v8 = a2->AssociatedIrp.MasterIrp;
  else
    v8 = nullptr;
  FileObject = CurrentStackLocation->FileObject;
  v28.QuadPart = 0;
  PerformanceFrequency.QuadPart = 0;
  FsContext = (unsigned __int64)FileObject->FsContext;
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  v12 = (LowPart >> 2) & 0x3FF;
  v13 = FsContext & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v13 == 0 )
  {
    v17 = VidIoControlDriver(
            (_DWORD)VidDeviceExtension,
            (_DWORD)FileObject,
            (_DWORD)MasterIrp,
            Options,
            (__int64)v8,
            Length,
            LowPart,
            (__int64)&v21);
LABEL_33:
    v5 = v17;
    if ( v12 < 0x28u )
    {
      v28 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v18 = 1000000 * (v28.QuadPart - PerformanceCounter.QuadPart) / PerformanceFrequency.QuadPart;
      v19 = 2 * v12;
      _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)VidDeviceExtension + 46)
                                                        + 8LL * (unsigned int)(v19 + 48)));
      _InterlockedAdd64(
        (volatile signed __int64 *)(*((_QWORD *)VidDeviceExtension + 46) + 8LL * (unsigned int)(v19 + 49)),
        v18);
    }
    goto LABEL_35;
  }
  if ( *(_DWORD *)v13 == 544176197 )
  {
    v17 = VidExoIoControlDriver(v11.QuadPart, v10.QuadPart, MasterIrp, Options, v8, Length, LowPart, &v21);
    goto LABEL_33;
  }
  if ( *(_DWORD *)v13 != 1853125200 )
  {
    v5 = 0xC0000008;
    goto LABEL_36;
  }
  if ( *(_DWORD *)(v13 + 48) != 1 && LowPart != 2232736 )
  {
    v5 = 0xC000000D;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v31, "VidIoControlPartitionIsAllowed");
      tlgCreate1Sz_char(v32, "onecore\\vm\\vid\\sys\\driver\\vidiocontrol.c");
      LODWORD(v25) = v14;
      v33 = &v23;
      v23 = 7065;
      v35 = &v24;
      v34 = 4;
      v24 = -1073741811;
      v39 = &v25;
      v36 = 4;
      v38 = 16;
      v40 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14004931E, 0, 0, 8, v30);
    }
    goto LABEL_36;
  }
  if ( *(_QWORD *)(v13 + 14208) != PsGetCurrentProcess() && LowPart != 2232559 && LowPart != 2232803 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 13, &WPP_12a11bcf0ebf33969ebf5779e3d1a6fd_Traceguids);
    }
    v5 = 0xC0000022;
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v13 + 16) & 0x8000LL) != 0 )
    v15 = VidExoIoControlPartition(v13, Options, v8, Length, LowPart, (__int64)&v21);
  else
    v15 = VidIoControlPartition(v13, Options, v8, Length, LowPart, (__int64)&v21);
  v5 = v15;
  if ( v12 < 0xA5u )
  {
    v28 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v16 = 1000000 * (v28.QuadPart - PerformanceCounter.QuadPart) / PerformanceFrequency.QuadPart;
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v13 + 1512) + 8LL * (2 * (unsigned int)v12 + 291)));
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v13 + 1512) + 8LL * (2 * (unsigned int)v12 + 292)), v16);
  }
LABEL_35:
  if ( v5 != 259 )
    goto LABEL_36;
  return v5;
}

// ==================== 0x14003020c: VidObjectLockRelease ====================
void __fastcall VidObjectLockRelease(__int64 a1)
{
  ExReleasePushLockEx(a1 + 8, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14003023c: VidObjectLockAcquireShared ====================
__int64 __fastcall VidObjectLockAcquireShared(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockSharedEx(a1 + 8, 0);
}

// ==================== 0x140030e4c: VidpMessageSlotWait ====================
bool __fastcall VidpMessageSlotWait(__int64 a1, signed __int32 a2)
{
  NTSTATUS v3; // eax

  v3 = 0;
  if ( a2 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), a2 | 0x400000, a2) )
  {
    v3 = KeWaitForSingleObject((PVOID)(a1 + 64), UserRequest, 0, 1u, nullptr);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 96), v3 != 0 ? -4194305 : -20971521);
  }
  return v3 == 257;
}

// ==================== 0x140030eb8: VidObjectLockAcquireExclusive ====================
__int64 __fastcall VidObjectLockAcquireExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1 + 8, 0);
}

// ==================== 0x1400310e8: VidThreadPoolpProcessQueue ====================
void __fastcall VidThreadPoolpProcessQueue(__int64 a1)
{
  KSPIN_LOCK *v2; // rbp
  _QWORD *v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // dl
  __int64 v7; // rax

  v2 = (KSPIN_LOCK *)(a1 + 128);
  v3 = (_QWORD *)(a1 + 112);
  while ( 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v2);
    v5 = (_QWORD *)*v3;
    v6 = v4;
    if ( (_QWORD *)*v3 == v3 )
    {
      v5 = nullptr;
    }
    else
    {
      if ( (_QWORD *)v5[1] != v3 || (v7 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
        __fastfail(3u);
      *v3 = v7;
      *(_QWORD *)(v7 + 8) = v3;
    }
    KeReleaseSpinLock(v2, v6);
    if ( v5 == nullptr )
      break;
    ((void (__fastcall *)(_QWORD, _QWORD))v5[2])(v5[3], v5[4]);
    VidOpCtrlFinish(a1 + 136);
  }
}

// ==================== 0x140031450: VidpMessageSlotEventSignalDpc ====================
void __fastcall VidpMessageSlotEventSignalDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _InterlockedXor((volatile signed __int32 *)DeferredContext + 24, 0x1800000u);
  KeSetEvent((PRKEVENT)(DeferredContext + 64), 0, 0);
}

// ==================== 0x140031750: VidDeviceSetPower ====================
__int64 __fastcall VidDeviceSetPower(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  int v5; // eax

  v2 = *(_QWORD *)(a2 + 184);
  v4 = a1;
  if ( *(_BYTE *)(v2 + 1) == 2 && *(_DWORD *)(v2 + 16) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(v2 + 24) - 2) <= 3 )
    {
      LOBYTE(a1) = 1;
      *((_DWORD *)VidDeviceExtension + 162) |= 0x10u;
      WinHvNotifyStandbyTransition(a1, 0);
    }
    v5 = *((_DWORD *)VidDeviceExtension + 162);
    if ( (v5 & 0x10) != 0 && *(_DWORD *)(v2 + 24) == 1 )
    {
      *((_DWORD *)VidDeviceExtension + 162) = v5 & 0xFFFFFFEF;
      WinHvNotifyStandbyTransition(0, 0);
    }
  }
  *(_QWORD *)(*((_QWORD *)VidDeviceExtension + 46) + 352LL) = *((unsigned int *)VidDeviceExtension + 162);
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           v4,
           a2);
}

// ==================== 0x140031a5c: VidpMessageSlotEventSignalInternal ====================
LONG __fastcall VidpMessageSlotEventSignalInternal(__int64 a1, BOOLEAN a2)
{
  _InterlockedXor((volatile signed __int32 *)(a1 + 96), 0x1800000u);
  return KeSetEvent((PRKEVENT)(a1 + 64), 0, a2);
}

// ==================== 0x140031bc4: VidHandlerpIoPortGetEntry ====================
__int64 __fastcall VidHandlerpIoPortGetEntry(__int64 a1, unsigned __int16 a2, char a3)
{
  __int64 v3; // rbx
  __int64 v4; // r9
  int v6; // eax
  bool v7; // zf

  v3 = 0;
  v4 = *(unsigned __int8 *)(a2 + *(_QWORD *)(a1 + 2936));
  if ( (_BYTE)v4 != 0xFF )
  {
    v3 = *(_QWORD *)(a1 + 2904) + 176 * v4;
    v6 = *(_DWORD *)(v3 + 120);
    if ( a3 != 0 )
      v7 = (v6 & 2) == 0;
    else
      v7 = (v6 & 1) == 0;
    if ( v7 )
    {
      return 0;
    }
    else if ( v3 != 0 )
    {
      return -(__int64)(VidOpCtrlStart((volatile signed __int32 *)(*(_QWORD *)(a1 + 2904) + 176 * v4)) != 0) & v3;
    }
  }
  return v3;
}

// ==================== 0x140032548: VidRefCounterpFree ====================
__int64 __fastcall VidRefCounterpFree(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 96))(*(_QWORD *)(a1 + 104));
}

// ==================== 0x140032568: VidThreadPoolWorkItemInitialize ====================
__int64 __fastcall VidThreadPoolWorkItemInitialize(_QWORD *a1, __int64 a2)
{
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[4] = 0;
  a1[3] = a2;
  return 0;
}

// ==================== 0x140032590: VidpOpCtrlDrainedDpc ====================
void __fastcall VidpOpCtrlDrainedDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _InterlockedXor((volatile signed __int32 *)DeferredContext, 0x20000000u);
  KeSetEvent((PRKEVENT)(DeferredContext + 8), 0, 0);
}

// ==================== 0x140032b94: VidIoControlDriver ====================
__int64 __fastcall VidIoControlDriver(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  unsigned int *v8; // rbx
  __int64 v10; // r8
  PVOID v11; // r11
  __int64 v12; // r8
  int v13; // eax
  unsigned int SystemInformation; // edx
  _QWORD *v15; // r10
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v19; // r8d
  __int64 v20; // r8
  int Property; // eax
  _QWORD *v23; // [rsp+30h] [rbp-20h]
  __m128i v24; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+60h] [rbp+10h] BYREF

  v25 = a1;
  v8 = a8;
  v10 = a7;
  v11 = VidDeviceExtension;
  *a8 = 0;
  if ( (unsigned int)v10 > 0x22005C )
  {
    if ( (unsigned int)v10 > 0x22007C )
    {
      switch ( (_DWORD)v10 )
      {
        case 0x220080:
          if ( (unsigned int)a4 < 0x10 || a6 < 8 )
            return (unsigned int)-1073741789;
          Property = VidCpuGroupIoctlCreate(*(void **)a3);
          break;
        case 0x220084:
          if ( (unsigned int)a4 < 8 )
            return (unsigned int)-1073741789;
          return (unsigned int)VidCpuGroupIoctlDelete(*(_QWORD *)a3);
        case 0x220088:
          if ( (unsigned int)a4 < 0x10 || a6 < 8 )
            return (unsigned int)-1073741789;
          Property = VidCpuGroupIoctlGetProperty(*(_QWORD *)a3, a3[2], a5);
          break;
        case 0x22008C:
          if ( (unsigned int)a4 < 0x18 )
            return (unsigned int)-1073741789;
          return (unsigned int)VidCpuGroupIoctlSetProperty(*(_QWORD *)a3, a3[2], *((_QWORD *)a3 + 2));
        case 0x220090:
          if ( (unsigned int)a4 < 0x10 || a6 < 0x10 )
            return (unsigned int)-1073741789;
          v24 = *(__m128i *)a3;
          v13 = VsmmCloneIoctlTemplateDetach(v11, &v24, a5);
          goto LABEL_17;
        case 0x220094:
          if ( (unsigned int)a4 < 0x10 )
            return (unsigned int)-1073741789;
          v24 = *(__m128i *)a3;
          return (unsigned int)VsmmCloneIoctlTemplateDestroyDetached(v11, &v24);
        case 0x220098:
          if ( (unsigned int)a4 < 0x18 )
            return (unsigned int)-1073741789;
          return (unsigned int)VidCpuGroupIoctlSetAffinity(*(_QWORD *)a3, a3[4], *((_QWORD *)a3 + 1));
        default:
          goto LABEL_100;
      }
    }
    else
    {
      switch ( (_DWORD)v10 )
      {
        case 0x220060:
          if ( (unsigned int)a4 < 0x18 )
            return (unsigned int)-1073741789;
          return (unsigned int)VsmmMemPartIoctlEnumerate(*a3, *((volatile void **)a3 + 1));
        case 0x220064:
          if ( (unsigned int)a4 < 0x20 || a6 < 8 )
            return (unsigned int)-1073741789;
          LOBYTE(a2) = *((_BYTE *)a3 + 8);
          Property = VsmmMemReserveIoctlPagesAdd((_DWORD)v11, a2, *(_QWORD *)a3, a3[5], a3[6], (__int64)a5);
          break;
        case 0x220068:
          if ( (unsigned int)a4 < 0x20 )
            return (unsigned int)-1073741789;
          LOBYTE(a2) = *((_BYTE *)a3 + 8);
          return (unsigned int)VsmmMemReserveIoctlPagesRelease((_DWORD)v11, a2, *(_QWORD *)a3, a3[5], a3[6]);
        case 0x22006C:
          if ( (unsigned int)a4 < 0x20 || a6 < 8 )
            return (unsigned int)-1073741789;
          LOBYTE(a2) = *((_BYTE *)a3 + 8);
          Property = VsmmMemReserveIoctlIoSpacePagesAdd((_DWORD)v11, a2, *(_QWORD *)a3, a3[5], a3[6], (__int64)a5);
          break;
        case 0x220070:
          if ( (unsigned int)a4 < 0xC )
            return (unsigned int)-1073741789;
          LOBYTE(a2) = *(_BYTE *)a3;
          return (unsigned int)VsmmMemReserveIoctlIoSpaceConvert(v11, a2, a3[1], a3[2]);
        case 0x220074:
          if ( (unsigned int)a4 < 0x20 )
            return (unsigned int)-1073741789;
          LOBYTE(a2) = *((_BYTE *)a3 + 8);
          return (unsigned int)VsmmMemReserveIoctlIoSpacePagesRelease((_DWORD)v11, a2, *(_QWORD *)a3, a3[5], a3[6]);
        case 0x220078:
          if ( (unsigned int)a4 < 4 || a6 < 0x208 )
            return (unsigned int)-1073741789;
          SystemInformation = VsmmMemReserveIoctlTargetGet((_DWORD)v11, *a3, (int)a5 + 8, a4, (__int64)a5);
          if ( (SystemInformation & 0x80000000) == 0 )
            *v8 = 520;
          return SystemInformation;
        case 0x22007C:
          if ( (unsigned int)a4 < 0x208 )
            return (unsigned int)-1073741789;
          LOBYTE(a4) = *((_BYTE *)a3 + 4);
          return (unsigned int)VsmmMemReserveIoctlTargetSet(v11, *a3, a3 + 2, a4);
        default:
          goto LABEL_100;
      }
    }
    SystemInformation = Property;
    if ( Property < 0 )
      return SystemInformation;
    goto LABEL_123;
  }
  if ( (_DWORD)v10 == 2228316 )
  {
    if ( (unsigned int)a4 < 0x10 )
      return (unsigned int)-1073741789;
    return (unsigned int)VsmmPhuIoctlFreePersistedData(v11, a3);
  }
  if ( (unsigned int)v10 > 0x220024 )
  {
    switch ( (_DWORD)v10 )
    {
      case 0x220028:
        return (unsigned int)VidStatisticsIoctlDeviceDataUnMap(v11);
      case 0x22002C:
        if ( (_DWORD)a4 == 0 )
          return (unsigned int)-1073741789;
        v20 = a2;
        LOBYTE(a2) = *(_BYTE *)a3;
        return (unsigned int)VsmmNumaIoctlNodeStatsUnMap(v11, a2, v20);
      case 0x220030:
        if ( (unsigned int)a4 < 4 )
          return (unsigned int)-1073741789;
        return (unsigned int)VsmmMemReserveIoctlMemPartStatsUnMap((unsigned int)(v10 - 2228272), *a3, a2);
      case 0x22004C:
        if ( (unsigned int)a4 < 0xC )
          return (unsigned int)-1073741789;
        LOBYTE(v10) = *(_BYTE *)a3;
        return (unsigned int)VidHvStatsIoctlPageUnmapGlobal((_DWORD)v11, a2, v10, a3[1], *((_BYTE *)a3 + 8));
      case 0x220050:
        if ( (unsigned int)a4 < 0xC )
          return (unsigned int)-1073741789;
        LOBYTE(v10) = *(_BYTE *)a3;
        return (unsigned int)VidHvStatsIoctlPageUnmapRoot((_DWORD)v11, a2, v10, a3[1], *((_BYTE *)a3 + 8));
      case 0x220054:
        a7 = 0;
        if ( (unsigned int)a4 < 8 )
          return (unsigned int)-1073741789;
        v19 = a3[1];
        if ( (int)a4 - 8 < v19 )
          return (unsigned int)-1073741789;
        SystemInformation = VidInformationIoctlGetSystemInformation(*a3, (int)a3 + 8, v19, (_DWORD)a5, a6, (__int64)&a7);
        if ( (SystemInformation & 0x80000000) == 0 )
          *v8 = a7;
        return SystemInformation;
      case 0x220058:
        if ( (unsigned int)a4 < 8 || (int)a4 - 8 < a3[1] )
          return (unsigned int)-1073741789;
        return (unsigned int)VidInformationIoctlSetSystemInformation(*a3, a3 + 2);
      default:
LABEL_100:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_12a11bcf0ebf33969ebf5779e3d1a6fd_Traceguids);
        }
        return (unsigned int)-1073741822;
    }
  }
  switch ( (_DWORD)v10 )
  {
    case 0x220024:
      if ( (unsigned int)a4 < 4 || a6 < 0x10 )
        return (unsigned int)-1073741789;
      v13 = VsmmMemReserveIoctlMemPartStatsMap(a1, *a3, a2, (_DWORD)a5, (__int64)(a5 + 1));
      goto LABEL_17;
    case 0x220004:
      if ( (unsigned int)a4 < 0x10 )
        return (unsigned int)-1073741789;
      return (unsigned int)VidPartitionIoctlRestore(0, a3[3], *(_QWORD *)a3, a3[2]);
    case 0x22000C:
      v25 = 0;
      if ( (unsigned int)a4 < 0xC || a6 < 8 )
        return (unsigned int)-1073741789;
      LOBYTE(v10) = *(_BYTE *)a3;
      v17 = VidHvStatsIoctlPageMapGlobal(v11, a2, v10, a3[1], *((_BYTE *)a3 + 8), &v25);
LABEL_28:
      SystemInformation = v17;
      if ( v17 < 0 )
        return SystemInformation;
      *a5 = v25;
LABEL_123:
      *v8 = 8;
      return SystemInformation;
    case 0x220010:
      v25 = 0;
      if ( (unsigned int)a4 < 0xC || a6 < 8 )
        return (unsigned int)-1073741789;
      LOBYTE(v10) = *(_BYTE *)a3;
      v17 = VidHvStatsIoctlPageMapRoot(v11, a2, v10, a3[1], *((_BYTE *)a3 + 8), &v25);
      goto LABEL_28;
    default:
      break;
  }
  if ( (_DWORD)v10 != 2228244 )
  {
    switch ( (_DWORD)v10 )
    {
      case 0x220018:
        if ( (unsigned int)a4 < 4 || a6 < 0x10 )
          return (unsigned int)-1073741789;
        v13 = VsmmNumaIoctlProcessorTopologyGet(
                (_DWORD)v11,
                *a3,
                (_DWORD)a5,
                (int)a5 + 4,
                (__int64)(a5 + 1),
                (__int64)a5 + 12);
        break;
      case 0x22001C:
        if ( a6 < 0x10 )
          return (unsigned int)-1073741789;
        v13 = VidStatisticsIoctlDeviceDataMap(v11, a2, a5, a5 + 1);
        break;
      case 0x220020:
        if ( (_DWORD)a4 != 0 && a6 >= 0x10 )
        {
          v12 = a2;
          LOBYTE(a2) = *(_BYTE *)a3;
          v13 = VsmmNumaIoctlNodeStatsMap(v11, a2, v12);
          break;
        }
        return (unsigned int)-1073741789;
      default:
        goto LABEL_100;
    }
LABEL_17:
    SystemInformation = v13;
    if ( v13 >= 0 )
      *v8 = 16;
    return SystemInformation;
  }
  if ( a6 < 0x418 )
    return (unsigned int)-1073741789;
  v15 = a5;
  v23 = a5;
  v16 = (__int64)(a5 + 2);
  *(_BYTE *)a5 = 64;
  SystemInformation = VsmmNumaIoctlTopologyGet(
                        (int)v11,
                        (int)v15 + 4,
                        (int)v15 + 8,
                        (int)v15 + 12,
                        v16,
                        v15 + 3,
                        (__int64)v23);
  if ( (SystemInformation & 0x80000000) == 0 )
    *v8 = 1048;
  return SystemInformation;
}

// ==================== 0x140033398: VidSpinLockAcquireAtIsrLevel ====================
void __fastcall VidSpinLockAcquireAtIsrLevel(PKSPIN_LOCK SpinLock, KIRQL a2, KIRQL *a3)
{
  *a3 = KfRaiseIrql(a2);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}

// ==================== 0x1400333dc: VidSpinLockReleaseFromIsrLevel ====================
void __fastcall VidSpinLockReleaseFromIsrLevel(KSPIN_LOCK *a1, KIRQL a2)
{
  KeReleaseSpinLockFromDpcLevel(a1);
  KeLowerIrql(a2);
}

// ==================== 0x140033610: VidHandlerMsrCompareFunction ====================
__int64 __fastcall VidHandlerMsrCompareFunction(__int64 a1, __int64 a2)
{
  return (unsigned int)(*(_DWORD *)(a1 + 120) - *(_DWORD *)(a2 - 24));
}

// ==================== 0x140033620: VidHandlerRelease ====================
char __fastcall VidHandlerRelease(__int64 a1, __int64 a2)
{
  char result; // al

  result = VidOpCtrlFinish(a2);
  if ( result != 0 )
    return VidThreadPoolWorkItemQueue(
             a1 + 3024,
             *(_QWORD **)(*(_QWORD *)(a2 + 168) + 16LL),
             (__int64)VidHandlerpUnregisterEntryFinalize,
             *(_QWORD *)(a2 + 168));
  return result;
}

// ==================== 0x140034cb0: VidThreadPoolpThreadRoutine ====================
NTSTATUS __fastcall VidThreadPoolpThreadRoutine(__int64 *a1)
{
  __int64 v1; // rdi
  char v3; // bl
  __int64 v4; // rsi
  NTSTATUS v5; // eax
  struct _KAPC_STATE ApcState; // [rsp+40h] [rbp-58h] BYREF
  PVOID Object[3]; // [rsp+70h] [rbp-28h] BYREF

  v1 = *a1;
  memset(&ApcState, 0, sizeof(ApcState));
  v3 = 0;
  v4 = *(_QWORD *)v1;
  if ( PsGetCurrentProcess() != *(_QWORD *)(v4 + 14272) )
  {
    KeStackAttachProcess(*(PRKPROCESS *)(v4 + 14208), &ApcState);
    v3 = 1;
  }
  Object[0] = (PVOID)(v1 + 8);
  Object[1] = (PVOID)(v1 + 32);
  Object[2] = a1 + 2;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = KeWaitForMultipleObjects(3u, Object, WaitAny, Executive, 0, 0, nullptr, nullptr);
      if ( v5 != 0 )
        break;
      VidThreadPoolpProcessQueue(v1);
    }
    if ( v5 != 1 )
      break;
    if ( v3 != 0 )
    {
      KeUnstackDetachProcess(&ApcState);
      v3 = 0;
    }
    else if ( *(_QWORD *)(v4 + 14272) == 0 )
    {
      KeStackAttachProcess(*(PRKPROCESS *)(v4 + 14208), &ApcState);
      v3 = 1;
    }
    VidOpCtrlUnblock(v1 + 136);
    *(_BYTE *)(v1 + 56) = 0;
    ExUnblockOnAddressPushLockEx(v1 + 64, 0);
  }
  if ( v3 != 0 )
    KeUnstackDetachProcess(&ApcState);
  return PsTerminateSystemThread(0);
}

// ==================== 0x140036020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x14005e114: VidOpCtrlExBlockAndDrain ====================
int __fastcall VidOpCtrlExBlockAndDrain(__int64 a1)
{
  signed __int64 v1; // rax
  signed __int64 v3; // rdx
  __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 != 0 )
  {
    while ( 1 )
    {
      v3 = v1;
      if ( v1 == 0 )
        break;
      v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 96), v1 + 1, v1);
      if ( v1 == v3 )
        return v1;
    }
  }
  KeWaitForSingleObject((PVOID)(a1 + 104), Executive, 0, 0, nullptr);
  if ( *(_QWORD *)(a1 + 96) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 96));
  }
  else
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)VidOpCtrlBlock(a1, v4) == 0 )
      VidOpCtrlDrain(a1);
    *(_QWORD *)(a1 + 96) = 1;
  }
  LODWORD(v1) = KeReleaseMutex((PRKMUTEX)(a1 + 104), 0);
  return v1;
}

// ==================== 0x14005e1b4: VidOpCtrlExUnblock ====================
int __fastcall VidOpCtrlExUnblock(__int64 a1)
{
  signed __int64 v1; // rax
  signed __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 96);
  if ( v1 != 1 )
  {
    while ( 1 )
    {
      v3 = v1;
      if ( v1 == 1 )
        break;
      v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 96), v1 - 1, v1);
      if ( v1 == v3 )
        return v1;
    }
  }
  KeWaitForSingleObject((PVOID)(a1 + 104), Executive, 0, 0, nullptr);
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 96), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    _InterlockedXor((volatile signed __int32 *)a1, 0x10000000u);
  LODWORD(v1) = KeReleaseMutex((PRKMUTEX)(a1 + 104), 0);
  return v1;
}

// ==================== 0x14005f2ac: VidSaveRestorepReadFromStream ====================
__int64 __fastcall VidSaveRestorepReadFromStream(
        char *a1,
        unsigned int a2,
        _DWORD *a3,
        char **a4,
        _DWORD *a5,
        unsigned int *a6)
{
  __int64 v6; // rdi
  char *v10; // r10
  __int64 v11; // r11
  unsigned int v12; // ebx
  __int64 v13; // r8
  char *v14; // rdx
  unsigned __int64 v15; // r9
  unsigned int v16; // ecx

  v6 = *(_QWORD *)a1;
  v10 = &a1[*(_QWORD *)a1 + a2];
  if ( v10 < a1 || (v11 = *((_QWORD *)a1 + 2), v10 >= &a1[v11]) || v11 - (*(_QWORD *)a1 + (unsigned __int64)a2) < 0x10 )
  {
    v12 = 0xC0370027;
    VidTraceErrorInternal0("VidSaveRestorepReadFromStream", "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c", 812);
  }
  else if ( *(_DWORD *)v10 == 1230259533 )
  {
    v13 = *((unsigned int *)v10 + 2);
    v14 = &v10[v13];
    if ( &v10[v13] < a1
      || v14 >= &a1[v11]
      || (v15 = *((unsigned int *)v10 + 3), (unsigned __int64)&a1[v11 - v13 - (_QWORD)v10] < v15) )
    {
      v12 = 0xC0370027;
      VidTraceErrorInternal0("VidSaveRestorepReadFromStream", "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c", 835);
    }
    else
    {
      v16 = a2 + v15 + v13;
      *a3 = *((_DWORD *)v10 + 1);
      *a4 = v14;
      v12 = 0;
      *a5 = v15;
      *a6 = v16;
      if ( v16 >= (unsigned __int64)(v11 - v6) )
        *a6 = 0;
    }
  }
  else
  {
    v12 = 0xC0370027;
    VidTraceErrorInternal0("VidSaveRestorepReadFromStream", "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c", 822);
  }
  return v12;
}

// ==================== 0x14005f868: VidMessageSlotInitialize ====================
char *__fastcall VidMessageSlotInitialize(char *DeferredContext)
{
  KeInitializeDpc((PRKDPC)DeferredContext, (PKDEFERRED_ROUTINE)VidpMessageSlotEventSignalDpc, DeferredContext);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 64), SynchronizationEvent, 0);
  *((_QWORD *)DeferredContext + 11) = 0;
  memset(DeferredContext + 224, 0, 0x40u);
  *((_QWORD *)DeferredContext + 34) = DeferredContext + 264;
  *((_QWORD *)DeferredContext + 33) = DeferredContext + 264;
  return DeferredContext + 264;
}

// ==================== 0x14005f918: VidCurrentProcessQueryToken ====================
__int64 __fastcall VidCurrentProcessQueryToken(__int64 a1, PVOID *a2)
{
  struct _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v4; // rdi

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess();
  v4 = PsReferencePrimaryToken(CurrentProcess);
  LODWORD(a2) = SeQueryInformationToken(v4, TokenOwner, a2);
  PsDereferencePrimaryToken(v4);
  return (unsigned int)a2;
}

// ==================== 0x14005f980: VidParallelStartWorkers ====================
__int64 __fastcall VidParallelStartWorkers(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  int PartitionThread; // eax
  int i; // esi
  __int64 v8; // r9

  v3 = a1[2];
  v4 = 0;
  PartitionThread = 0;
  for ( i = a3; i != 0; --i )
  {
    if ( PartitionThread < 0 )
    {
      *(_DWORD *)(v3 + 24) = -2147483598;
    }
    else
    {
      v8 = v3 + 16;
      if ( *a1 != 0 )
        PartitionThread = VidCreatePartitionThread(*a1, (unsigned int)VidParallelpWorkerThreadRoutine, v3, v8, 0);
      else
        PartitionThread = VidThreadCreate(VidParallelpWorkerThreadRoutine, v3, 0, v8, 0);
      if ( PartitionThread < 0 )
        *(_DWORD *)(v3 + 24) = PartitionThread;
      else
        ++v4;
    }
    v3 += 32;
  }
  return v4;
}

// ==================== 0x140060368: VidParallelRunWorkerSynchronously ====================
__int64 __fastcall VidParallelRunWorkerSynchronously(__int64 a1, unsigned int a2)
{
  return VidParallelpWorkerThreadRoutine(*(_QWORD *)(a1 + 16) + 32LL * a2);
}

// ==================== 0x140060438: VidOpCtrlDrain ====================
NTSTATUS __fastcall VidOpCtrlDrain(__int64 a1)
{
  void *v1; // rbx
  NTSTATUS result; // eax

  v1 = (void *)(a1 + 8);
  do
    result = KeWaitForSingleObject(v1, Executive, 0, 0, nullptr);
  while ( result != 0 );
  return result;
}

// ==================== 0x140060470: VidCurrentProcessIsAdmin ====================
__int64 VidCurrentProcessIsAdmin()
{
  struct _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v1; // rdi
  unsigned int IsAdmin; // ebx

  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess();
  v1 = PsReferencePrimaryToken(CurrentProcess);
  IsAdmin = SeTokenIsAdmin(v1);
  PsDereferencePrimaryToken(v1);
  return IsAdmin;
}

// ==================== 0x140060548: VidSidServiceCheck ====================
__int64 VidSidServiceCheck()
{
  NTSTATUS v0; // ebx
  _BYTE v2[4]; // [rsp+20h] [rbp-19h] BYREF
  int v3; // [rsp+24h] [rbp-15h] BYREF
  void *TokenHandle; // [rsp+28h] [rbp-11h] BYREF
  _BYTE v5[80]; // [rsp+30h] [rbp-9h] BYREF

  TokenHandle = nullptr;
  v2[0] = 0;
  memset(v5, 0, 0x44u);
  v3 = 68;
  v0 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle);
  if ( v0 >= 0 )
  {
    v0 = VidSidInitializeVmCompute(v5, &v3);
    if ( v0 >= 0 )
    {
      v0 = RtlCheckTokenMembership(TokenHandle, v5, v2);
      if ( v0 >= 0 )
      {
        if ( v2[0] != 0 )
        {
LABEL_5:
          v0 = 0;
          goto LABEL_10;
        }
        v0 = VidSidpInitializeVmms(v5, &v3);
        if ( v0 >= 0 )
        {
          v0 = RtlCheckTokenMembership(TokenHandle, v5, v2);
          if ( v0 >= 0 )
          {
            if ( v2[0] != 0 )
              goto LABEL_5;
            v0 = (unsigned int)VidCurrentProcessIsAdmin() == 0 ? 0xC000000D : 0;
          }
        }
      }
    }
  }
LABEL_10:
  if ( TokenHandle != nullptr )
    ZwClose(TokenHandle);
  return (unsigned int)v0;
}

// ==================== 0x1400606b4: VidThreadPoolInitialize ====================
__int64 __fastcall VidThreadPoolInitialize(__int64 a1)
{
  memset((void *)a1, 0, 0xF0u);
  KeInitializeEvent((PRKEVENT)(a1 + 8), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a1 + 32), SynchronizationEvent, 0);
  InitializeSListHead((PSLIST_HEADER)(a1 + 80));
  InitializeSListHead((PSLIST_HEADER)(a1 + 96));
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 128));
  *(_QWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 56) = 0;
  return VidOpCtrlInitialize((PVOID)(a1 + 136));
}

// ==================== 0x1400608b4: VidStatisticsDataSetup ====================
__int64 __fastcall VidStatisticsDataSetup(PFAST_MUTEX FastMutex, int a2)
{
  unsigned int v3; // edi
  int v5; // edi
  __int64 Pool2; // rax

  v3 = (8 * a2 + 4095) & 0xFFFFF000;
  ExAcquireFastMutex(FastMutex);
  if ( *(_QWORD *)&FastMutex[1].Count != 0 )
  {
    v5 = -1073741811;
  }
  else
  {
    Pool2 = ExAllocatePool2(64, v3, 1917084758);
    *(_QWORD *)&FastMutex[1].Count = Pool2;
    if ( Pool2 != 0 )
    {
      v5 = VidClientBufferPrepareFromVa(&FastMutex[1].Contention, Pool2, v3);
      if ( v5 < 0 )
      {
        ExFreePoolWithTag(*(PVOID *)&FastMutex[1].Count, 0x72446456u);
        *(_QWORD *)&FastMutex[1].Count = 0;
      }
      else
      {
        LODWORD(FastMutex[1].Owner) = a2;
        v5 = 0;
      }
    }
    else
    {
      v5 = -1073741670;
    }
  }
  ExReleaseFastMutex(FastMutex);
  return (unsigned int)v5;
}

// ==================== 0x140060978: VidStatisticsDataInitialize ====================
struct _LIST_ENTRY **__fastcall VidStatisticsDataInitialize(struct _KEVENT *a1)
{
  memset(a1, 0, 0x88u);
  a1->Header.LockNV = 1;
  KeInitializeEvent(a1 + 1, SynchronizationEvent, 0);
  memset(&a1[3], 0, 0x40u);
  *(_QWORD *)&a1[5].Header.Lock = (char *)a1 + 112;
  a1[4].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&a1[4].Header.WaitListHead.Blink;
  return &a1[4].Header.WaitListHead.Blink;
}

// ==================== 0x140060dd4: VidHvStatsMappingSetInitialize ====================
__int64 __fastcall VidHvStatsMappingSetInitialize(__int64 a1)
{
  __int64 v1; // rcx

  VidObjectHeaderInitialize(a1, 1951626824);
  *(_QWORD *)(v1 + 24) = v1 + 16;
  *(_QWORD *)(v1 + 16) = v1 + 16;
  *(_DWORD *)(v1 + 32) = 1;
  return v1 + 16;
}

// ==================== 0x140060e00: VidHandleTableInitialize ====================
__int64 __fastcall VidHandleTableInitialize(__int64 a1, int a2)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = a2;
  return a1 + 16;
}

// ==================== 0x140060e24: VidHandlerTableInitialize ====================
void __fastcall VidHandlerTableInitialize(__int64 a1, int a2, __int64 a3)
{
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
}

// ==================== 0x140060e80: VidSnpHandleSevControlRegisterSet ====================
__int64 __fastcall VidSnpHandleSevControlRegisterSet(
        __int64 a1,
        unsigned int a2,
        char a3,
        _QWORD *a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0;
  if ( (a5 & 1) != 0 && a2 != 0 || (a3 & 0x10) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  else if ( (*(_BYTE *)(2432LL * a2 + 24 * ((a3 & 0xF) + 98LL) + *(_QWORD *)(a1 + 2736)) & 1) != 0 && (a5 & 2) != 0 )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    v9 = *a4 >> 12;
    v8 = VsmmGpaRangeLockMbpByGpa(a1, v9, v12);
    if ( v8 < 0 )
    {
      v10 = v12[0];
    }
    else
    {
      v10 = 0;
      v8 = 0;
      *a6 = v12[0];
      *a7 = v9;
    }
    if ( v10 != 0 )
      VsmmGpaRangeUnlockMbpByGpa(a1, v9);
  }
  return (unsigned int)v8;
}

// ==================== 0x140061528: VidSnppSevControlRegisterReset ====================
__int64 __fastcall VidSnppSevControlRegisterReset(unsigned int *a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = a2;
  if ( (_BYTE)a3 == 0
    || (LOBYTE(a3) = a2 & 0xF | 0x10,
        (int)(result = WinHvSetVpRegisters(*(_QWORD *)(*(_QWORD *)a1 + 648LL), a1[2], a3)) >= 0) )
  {
    VsmmGpaRangeUnlockMbpByGpa(*(_QWORD *)a1, *(_QWORD *)&a1[6 * v4 + 590]);
    *(_QWORD *)&a1[6 * v4 + 590] = 0;
    *(_QWORD *)&a1[6 * v4 + 588] &= ~1uLL;
    *(_QWORD *)&a1[6 * v4 + 592] = 0;
    return 0;
  }
  return result;
}

// ==================== 0x1400617f0: VidHandleCpuidIntercept ====================
__int64 __fastcall VidHandleCpuidIntercept(__int64 a1)
{
  int v1; // ebp
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 Entry; // rsi
  __int64 v6; // rcx
  __int64 v7; // r10
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 104);
  v3 = *(_QWORD *)a1;
  v4 = 0;
  v10 = 0;
  VidObjectLockAcquireShared(v3);
  Entry = VidHandlerCpuidGetEntry(*(_QWORD *)a1, v1);
  VidObjectLockRelease(*(_QWORD *)a1);
  if ( Entry != 0 )
  {
    VidMessageBufferGet(*(_QWORD *)a1, 16777231, *(_DWORD *)(a1 + 8), (__int64)&v10);
    VidMessageBufferPrep(v10, *(_QWORD *)(Entry + 104), *(_QWORD *)(Entry + 128));
    v7 = *(_QWORD *)(v6 + 104);
    v9[1] = Entry;
    v9[2] = 0;
    *(_DWORD *)(v7 + 32) = v1;
    *(_QWORD *)(v7 + 40) = *(_QWORD *)(a1 + 104);
    *(_QWORD *)(v7 + 48) = *(_QWORD *)(a1 + 128);
    *(_QWORD *)(v7 + 64) = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(v7 + 56) = *(_QWORD *)(a1 + 120);
    *(_QWORD *)(v7 + 72) = *(_QWORD *)(a1 + 136);
    *(_QWORD *)(v7 + 80) = *(_QWORD *)(a1 + 160);
    *(_QWORD *)(v7 + 96) = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(v7 + 88) = *(_QWORD *)(a1 + 152);
    v9[0] = VidCpuidInterceptReturnCallback;
    VidMessageBufferEnqueue(v6, (__int64)v9);
    return 1;
  }
  else
  {
    VidInterceptAdvanceInstructionPointer(a1);
    *(_QWORD *)(*(_QWORD *)(a1 + 2176) + 8LL) = *(_QWORD *)(a1 + 136);
    *(_QWORD *)(*(_QWORD *)(a1 + 2176) + 32LL) = *(_QWORD *)(a1 + 160);
    *(_QWORD *)(*(_QWORD *)(a1 + 2176) + 16LL) = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(*(_QWORD *)(a1 + 2176) + 24LL) = *(_QWORD *)(a1 + 152);
    *(_DWORD *)(*(_QWORD *)(a1 + 2176) + 4LL) |= 1u;
  }
  return v4;
}

// ==================== 0x140061960: VidHandleHaltIntercept ====================
__int64 VidHandleHaltIntercept()
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 15, &WPP_7ff1f82d6288331560b09b5788ae5c3d_Traceguids);
  }
  return 0;
}

// ==================== 0x1400619b0: VidHandleInterruptionDeliverableIntercept ====================
__int64 VidHandleInterruptionDeliverableIntercept()
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 14, &WPP_7ff1f82d6288331560b09b5788ae5c3d_Traceguids);
  }
  return 0;
}

// ==================== 0x140061ee4: wil_RtlStagingConfig_QueryFeatureState ====================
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

// ==================== 0x140061fb0: VidDeviceAdd ====================
__int64 __fastcall VidDeviceAdd(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(int, __int64, __int64); // r14
  char (__fastcall *v5)(__int64); // r15
  __int64 (__fastcall *v6)(__int64); // r12
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char v24[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+84h] [rbp-7Ch]
  __int128 v32; // [rsp+88h] [rbp-78h] BYREF
  __int128 v33; // [rsp+98h] [rbp-68h]
  __m128i v34; // [rsp+A8h] [rbp-58h]
  void *v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD v37[24]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v38[18]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v39[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v40[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v41[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  int *v42; // [rsp+200h] [rbp+100h]
  int v43; // [rsp+208h] [rbp+108h]
  int v44; // [rsp+20Ch] [rbp+10Ch]

  v26 = a2;
  LODWORD(v35) = 0;
  v25 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  memset(v38, 0, 0x8Cu);
  v30 = 0;
  v28 = 0;
  v29 = 0;
  memset(v37, 0, sizeof(v37));
  v36 = 0;
  v4 = VidFileCreate;
  v5 = VidFileClose;
  v24[0] = 2;
  v6 = VidFileCleanup;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 13, &WPP_d5cdf1347ade318a81c61116fbc4f20a_Traceguids, a1, a2);
  }
  if ( _InterlockedCompareExchange(&VidInstanceLoadCount, 1, 0) == 0 )
  {
    if ( InitSafeBootMode != 0 )
    {
      v7 = -1073741637;
      VidTraceErrorStatusInternal0();
LABEL_32:
      VidDeviceExtension = nullptr;
      _InterlockedDecrement(&VidInstanceLoadCount);
      goto LABEL_33;
    }
    if ( (int)WinHvReportPresentHypervisor() < 0 )
    {
      v8 = 0;
      if ( (unsigned int)dword_1400520E8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v40, "VidDeviceAdd");
        tlgCreate1Sz_char(v41, "onecore\\vm\\vid\\sys\\driver\\viddriver.c");
        v44 = 0;
        v42 = &v27;
        v27 = 428;
        v43 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E634, 0, 0, 5, v39);
      }
      v4 = nullptr;
      v6 = nullptr;
      v5 = nullptr;
    }
    else
    {
      v8 = 1;
    }
    *((_QWORD *)&v29 + 1) = v6;
    LODWORD(v28) = 40;
    *((_QWORD *)&v28 + 1) = v4;
    *(_QWORD *)&v29 = v5;
    v30 = 2;
    v31 = 3;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 568))(
      WdfDriverGlobals,
      v26,
      &v28,
      0);
    v35 = off_140052018;
    *(_QWORD *)&v32 = 56;
    *((_QWORD *)&v32 + 1) = VidFdoCleanup;
    *(_QWORD *)&v33 = 0;
    *((_QWORD *)&v33 + 1) = 0x400000003LL;
    v34 = 0;
    memset(v38, 0, sizeof(v38));
    v38[13] = VidDeviceQueryRemove;
    LODWORD(v38[0]) = 144;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
      WdfDriverGlobals,
      v26,
      v38);
    if ( v8 != 0 )
    {
      LOBYTE(v9) = 14;
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
             WdfDriverGlobals,
             v26,
             VidIoControlPreProcess,
             v9,
             0,
             0);
      if ( v7 < 0 )
      {
        VidTraceErrorStatusInternal0();
        goto LABEL_32;
      }
      LOBYTE(v10) = 22;
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
             WdfDriverGlobals,
             v26,
             VidDeviceSetPower,
             v10,
             v24,
             1);
      if ( v7 < 0
        || (v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015
                                                                                                  + 600))(
                   WdfDriverGlobals,
                   &v26,
                   &v32,
                   &v25)) < 0 )
      {
        VidTraceErrorStatusInternal0();
        goto LABEL_32;
      }
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v25,
              off_140052018);
      VidDeviceExtensionInitialize(v11, a1, v25);
      VidDeviceExtension = (PVOID)v11;
      v7 = VidDeviceAddCoreSetup();
      if ( v7 < 0 )
        goto LABEL_30;
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
             WdfDriverGlobals,
             v25,
             &GUID_DEVICEINTERFACE_VID,
             0);
      if ( v7 < 0 )
        goto LABEL_30;
      v37[20] = -1;
      *(_QWORD *)&v37[10] = VidIoControl;
      v37[0] = 96;
      BYTE1(v37[3]) = 1;
      *(_QWORD *)&v37[1] = 2;
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD, __int64 *))(WdfFunctions_01015
                                                                                                 + 1216))(
              WdfDriverGlobals,
              v25,
              v37,
              0,
              &v36);
      v7 = v12;
      if ( v12 < 0
        || (v15 = VidKmIfCreate(v25, v13, v14, (unsigned int)v12), v7 = v15, v15 < 0)
        || (v19 = VidDeviceAddDriverLayerSetup(v17, v16, v18, (unsigned int)v15), v7 = v19, v19 < 0)
        || (v7 = VidDeviceAddVsmmLayerSetup(v21, v20, v22, (unsigned int)v19)) < 0 )
      {
LABEL_30:
        VidTraceErrorStatusInternal0();
        if ( v11 != 0 )
        {
          VidDeviceAddVsmmLayerTeardown();
          VidDeviceAddDriverLayerTeardown();
          VidDeviceAddCoreTeardown();
        }
        goto LABEL_32;
      }
      *(_QWORD *)(*(_QWORD *)(v11 + 368) + 352LL) = *(unsigned int *)(v11 + 648);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v26,
             &v32,
             &v25);
      if ( v7 < 0 )
      {
        VidTraceErrorStatusInternal0();
        goto LABEL_32;
      }
      v7 = 0;
    }
    VidTraceInfoInternal0();
    return (unsigned int)v7;
  }
  v7 = -1073741811;
  VidTraceErrorStatusInternal0();
LABEL_33:
  VidTraceErrorStatusInternal0();
  return (unsigned int)v7;
}

// ==================== 0x1400625b0: VidDeviceAddCoreSetup ====================
__int64 VidDeviceAddCoreSetup()
{
  char *v0; // rdi
  int v1; // ebx
  int v2; // r8d

  v0 = (char *)VidDeviceExtension;
  HviGetHypervisorFeatures();
  v0[304] = 0;
  v1 = VidStatisticsDataSetup((PFAST_MUTEX)(v0 + 312), 128);
  if ( v1 >= 0 )
  {
    v1 = VidSynicPortInitialize(v0 + 656);
    if ( v1 >= 0 )
    {
      v1 = VsmmNumaTopologySetup(v0);
      if ( v1 >= 0 )
      {
        v1 = VsmmMemPartMemoryPartitionSetup();
        if ( v1 >= 0 )
          goto LABEL_10;
        v2 = 1116;
      }
      else
      {
        v2 = 1106;
      }
    }
    else
    {
      v2 = 1091;
    }
  }
  else
  {
    v2 = 1019;
  }
  VidTraceErrorInternal0("VidDeviceAddCoreSetup", "onecore\\vm\\vid\\sys\\driver\\viddriver.c", v2);
  VidDeviceAddCoreTeardown();
LABEL_10:
  if ( v1 < 0 )
    VidTraceErrorStatusInternal0();
  return (unsigned int)v1;
}

// ==================== 0x1400626c0: VidDeviceAddCoreTeardown ====================
__int64 VidDeviceAddCoreTeardown()
{
  char *v0; // rbx

  v0 = (char *)VidDeviceExtension;
  VsmmMemPartMemoryPartitionTeardown();
  VsmmNumaTopologyTeardown(v0);
  VidSynicPortUninitialize(v0 + 656);
  return VidStatisticsDataTeardown((PFAST_MUTEX)(v0 + 312));
}

// ==================== 0x140062700: VidDeviceAddDriverLayerSetup ====================
__int64 VidDeviceAddDriverLayerSetup()
{
  int v0; // ebx
  int v1; // r8d

  VidPdcRegisterNotification();
  v0 = VidXSchedulerSetup();
  if ( v0 >= 0 )
  {
    v0 = VidRegistryNotificationsSetup();
    if ( v0 >= 0 )
    {
      v0 = VidRegistryKeyChangeNotificationSubscribe(VidExopRegKeyNotificationHandler);
      if ( v0 >= 0 )
        goto LABEL_8;
      v1 = 1271;
    }
    else
    {
      v1 = 1264;
    }
  }
  else
  {
    v1 = 1253;
  }
  VidTraceErrorInternal0("VidDeviceAddDriverLayerSetup", "onecore\\vm\\vid\\sys\\driver\\viddriver.c", v1);
  VidDeviceAddDriverLayerTeardown();
LABEL_8:
  if ( v0 < 0 )
    VidTraceErrorStatusInternal0();
  return (unsigned int)v0;
}

// ==================== 0x140062790: VidDeviceAddDriverLayerTeardown ====================
__int64 VidDeviceAddDriverLayerTeardown()
{
  char *v0; // rbx
  _DWORD *v1; // rbx

  v0 = (char *)VidDeviceExtension;
  VidHvStatsMappingSetTeardown((char *)VidDeviceExtension + 448);
  VidHvStatsMappingSetTeardown(v0 + 488);
  VidXSchedulerTeardown();
  v1 = VidDeviceExtension;
  if ( *((_DWORD *)VidDeviceExtension + 50) != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *((_QWORD *)VidDeviceExtension + 24));
    v1[50] = 0;
  }
  VidRegistrypNotificationsTeardownInternal();
  return VidPdcUnregisterNotification();
}

// ==================== 0x140062cd8: VidDeviceExtensionInitialize ====================
__int64 __fastcall VidDeviceExtensionInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 result; // rax

  memset((void *)(a1 + 4), 0, 0x7A4u);
  *(_DWORD *)a1 = 1954047300;
  *(_QWORD *)(a1 + 160) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(
                            WdfDriverGlobals,
                            a2);
  *(_QWORD *)(a1 + 168) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a3);
  *(_QWORD *)(a1 + 176) = a2;
  *(_QWORD *)(a1 + 184) = a3;
  VidOpCtrlInitialize((PVOID)(a1 + 8));
  VidObjectHeaderInitialize(a1 + 104, 1818391632);
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  VidStatisticsDataInitialize((struct _KEVENT *)(a1 + 312));
  VsmmNumaTopologyInitialize(a1);
  VidHvStatsMappingSetInitialize(a1 + 448);
  VidHvStatsMappingSetInitialize(a1 + 488);
  VidObjectHeaderInitialize(a1 + 1752, 1148414032);
  v6[2] = 0;
  v6[3] = 0;
  v6[5] = 0;
  VsmmDaxFileDeviceInitialize(a1);
  memset((void *)(a1 + 680), 0, 0x48u);
  VidObjectHeaderInitialize(a1 + 680, 1649699907);
  *(_QWORD *)(a1 + 696) = 0;
  *(_QWORD *)(a1 + 704) = 0;
  *(_QWORD *)(a1 + 720) = 0;
  *(_QWORD *)(a1 + 728) = 0;
  VidObjectHeaderInitialize(a1 + 752, 1953648717);
  v7 = 0;
  v9 = v8 + 24;
  do
  {
    VsmmMemPartInitialize((unsigned int)v7++, v9);
    v9 += 288;
  }
  while ( v7 <= 1 );
  result = VsmmMemPartInitialize(0xFFFFFFFFLL, a1 + 1368);
  *(_QWORD *)(a1 + 1720) = 0;
  *(_QWORD *)(a1 + 1736) = 0;
  *(_QWORD *)(a1 + 1888) = 0;
  *(_QWORD *)(a1 + 1896) = 0;
  *(_QWORD *)(a1 + 1904) = 0;
  *(_QWORD *)(a1 + 1912) = 0;
  *(_QWORD *)(a1 + 1920) = 0;
  *(_QWORD *)(a1 + 1928) = 0;
  *(_QWORD *)(a1 + 1936) = 0;
  return result;
}

// ==================== 0x140062eb0: VidDeviceQueryRemove ====================
__int64 VidDeviceQueryRemove()
{
  __int64 result; // rax

  if ( VidDeviceExtension == nullptr )
    return 0;
  result = VsmmPhuStoreDeviceQueryRemove();
  if ( (int)result >= 0 )
    return 0;
  return result;
}

// ==================== 0x140062ed8: WppCleanupKm ====================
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

// ==================== 0x140062f58: WppInitKm ====================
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

// ==================== 0x140062fe8: WppLoadTracingSupport ====================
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

// ==================== 0x140063130: WppTraceCallback ====================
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

// ==================== 0x1400633b8: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( g_wil_details_featureChangeNotification != 0 )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}

// ==================== 0x140063410: wil_details_BuildFeatureStateCacheFromQueryResults ====================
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

// ==================== 0x140063478: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  int **i; // rcx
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
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v7 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}

// ==================== 0x140063530: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x140063568: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x140063680: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  int **i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v3 + 7) )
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

// ==================== 0x1400636e0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x1400636fc: wil_details_RegisterFeatureUsageProvider ====================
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

// ==================== 0x1400637b0: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v4 + 7) )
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

// ==================== 0x140065250: VidExtHypercallHandlerQueryCapabilities ====================
_WORD *__fastcall VidExtHypercallHandlerQueryCapabilities(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _WORD *a5)
{
  __int64 v6; // r8

  v6 = 0;
  *a4 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x20000LL) != 0 )
  {
    *a4 = 1;
    v6 = 1;
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 24LL) & 4) != 0 )
  {
    v6 |= 2uLL;
    *a4 = v6;
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 24LL) & 0x20) != 0 )
  {
    v6 |= 0x40uLL;
    *a4 = v6;
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 24LL) & 8) != 0 )
  {
    v6 |= 4uLL;
    *a4 = v6;
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 3) == 1 )
    {
      v6 |= 0x80uLL;
      *a4 = v6;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 24LL) & 0x10) != 0 )
  {
    v6 |= 0x100uLL;
    *a4 = v6;
  }
  if ( *(char *)(*(_QWORD *)a1 + 24LL) < 0 )
  {
    v6 |= 8uLL;
    *a4 = v6;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 16LL) & 0x2000LL) != 0 )
  {
    *a4 = v6 | 0x10;
    if ( (unsigned __int8)VidXSchedulerIsPowerQosSupported() != 0 )
      *a4 |= 0x20uLL;
  }
  *a5 = 0;
  return a5;
}

// ==================== 0x140065330: VidExtHypercallHandlerQueryNumaDistance ====================
__int64 __fastcall VidExtHypercallHandlerQueryNumaDistance(__int64 *a1, __int64 a2, _BYTE *a3, __int64 *a4, _WORD *a5)
{
  __int64 v5; // rcx
  __int64 *v6; // rbx
  _BYTE *v7; // r10
  unsigned int v8; // eax
  __int64 result; // rax
  int *v10; // r8
  int v11; // [rsp+30h] [rbp-51h] BYREF
  int v12; // [rsp+34h] [rbp-4Dh] BYREF
  int v13; // [rsp+38h] [rbp-49h] BYREF
  char v14[32]; // [rsp+40h] [rbp-41h] BYREF
  char v15[16]; // [rsp+60h] [rbp-21h] BYREF
  char v16[16]; // [rsp+70h] [rbp-11h] BYREF
  int *v17; // [rsp+80h] [rbp-1h]
  __int64 v18; // [rsp+88h] [rbp+7h]
  int *v19; // [rsp+90h] [rbp+Fh]
  __int64 v20; // [rsp+98h] [rbp+17h]
  int *v21; // [rsp+A0h] [rbp+1Fh]
  __int64 v22; // [rsp+A8h] [rbp+27h]

  v5 = *a1;
  v6 = a4;
  v7 = a3;
  v8 = *(unsigned __int8 *)(v5 + 1632);
  if ( *(_DWORD *)a3 >= v8 || *((_DWORD *)a3 + 1) >= v8 )
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v15, "VidExtHypercallHandlerQueryNumaDistance");
      tlgCreate1Sz_char(v16, "onecore\\vm\\vid\\sys\\driver\\videxthypercallhandler.c");
      v11 = 898;
      v17 = &v11;
      v12 = *v10;
      v18 = 4;
      v19 = &v12;
      v13 = v10[1];
      v21 = &v13;
      v20 = 4;
      v22 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E6E4, 0, 0, 7, v14);
    }
    result = -1;
  }
  else
  {
    LOBYTE(a3) = a3[4];
    LOBYTE(a4) = 1;
    LOBYTE(a2) = *v7;
    result = VsmmNumaQueryNodeDistance(v5, a2, a3, a4);
  }
  *v6 = result;
  *a5 = 0;
  return result;
}

// ==================== 0x140065570: VidExtHypercallHandlerUnimplemented ====================
_WORD *__fastcall VidExtHypercallHandlerUnimplemented(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _WORD *a5)
{
  *a5 = 2;
  return a5;
}

// ==================== 0x140065590: VidHandlerCpuidCompareFunction ====================
__int64 __fastcall VidHandlerCpuidCompareFunction(__int64 a1, __int64 a2)
{
  return (unsigned int)(*(_DWORD *)(a1 + 116) - *(_DWORD *)(a2 - 28));
}

// ==================== 0x140065a94: VidHandlerpCpuidRegisterEntry ====================
__int64 __fastcall VidHandlerpCpuidRegisterEntry(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rbp
  int v6; // ebx
  __int64 v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a2 + 116);
  v3 = a1 + 2984;
  v9[1] = 0;
  if ( (unsigned __int8)VidHandlerTableInsert(a1 + 2984) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 648);
    v9[0] = 2;
    v9[2] = v2;
    v6 = WinHvInstallIntercept(v7, 4, v9);
    if ( v6 < 0 )
      RtlRbRemoveNode(v3, a2 + 144);
    else
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1512) + 568LL));
  }
  else
  {
    return (unsigned int)-1070137343;
  }
  return (unsigned int)v6;
}

// ==================== 0x140065b58: VidHandlerpCpuidUnregisterEntry ====================
__int64 __fastcall VidHandlerpCpuidUnregisterEntry(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]

  v2 = *(_DWORD *)(a2 + 116);
  v7 = 2;
  v5 = *(_QWORD *)(a1 + 648);
  v8 = v2;
  WinHvInstallIntercept(v5, 0, &v7);
  return RtlRbRemoveNode(a1 + 2984, a2 + 144);
}

// ==================== 0x140065be0: VidHandlerpExceptionRegisterEntry ====================
__int64 __fastcall VidHandlerpExceptionRegisterEntry(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // r8
  int v6; // edx
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(unsigned __int8 *)(a2 + 116);
  LODWORD(v9[1]) = 0;
  v4 = (unsigned int)v3;
  v9[0] = 0;
  v5 = a1[365];
  if ( *(_BYTE *)(v5 + v3) == 0xFF )
  {
    *(_BYTE *)(v5 + v3) = (a2 - a1[363]) / 0xB0uLL;
    LOWORD(v9[1]) = v3;
    v7 = a1[81];
    LODWORD(v9[0]) = 3;
    v6 = WinHvInstallIntercept(v7, 4, v9);
    if ( v6 < 0 )
      *(_BYTE *)(v4 + a1[365]) = -1;
    else
      _InterlockedIncrement64((volatile signed __int64 *)(a1[189] + 560LL));
  }
  else
  {
    return (unsigned int)-1070137343;
  }
  return (unsigned int)v6;
}

// ==================== 0x140065cac: VidHandlerpExceptionUnregisterEntry ====================
__int64 __fastcall VidHandlerpExceptionUnregisterEntry(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 116);
  LODWORD(v6[1]) = 0;
  v6[0] = 0;
  *(_BYTE *)(v2 + a1[365]) = -1;
  v4 = a1[81];
  LODWORD(v6[0]) = 3;
  LOWORD(v6[1]) = v2;
  WinHvInstallIntercept(v4, 0, v6);
  result = a1[189];
  _InterlockedDecrement64((volatile signed __int64 *)(result + 560));
  return result;
}

// ==================== 0x140065d30: VidHandlerpMsrAddressRegisterEntry ====================
__int64 __fastcall VidHandlerpMsrAddressRegisterEntry(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rbp
  int v6; // ebx
  __int64 v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a2 + 120);
  v3 = a1 + 2952;
  v9[1] = 0;
  if ( (unsigned __int8)VidHandlerTableInsert(a1 + 2952) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 648);
    v9[0] = 12;
    v9[2] = v2;
    v6 = WinHvInstallIntercept(v7, 3, v9);
    if ( v6 < 0 )
      RtlRbRemoveNode(v3, a2 + 144);
    else
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1512) + 576LL));
  }
  else
  {
    return (unsigned int)-1070137343;
  }
  return (unsigned int)v6;
}

// ==================== 0x140065df4: VidHandlerpMsrRegisterEntry ====================
__int64 __fastcall VidHandlerpMsrRegisterEntry(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]

  v6 = 0;
  if ( *(_BYTE *)(a1 + 2944) != 0xFF )
    return 3224829953LL;
  v4 = a2 - *(_QWORD *)(a1 + 2904);
  v5 = 1;
  *(_BYTE *)(a1 + 2944) = v4 / 0xB0;
  result = WinHvInstallIntercept(*(_QWORD *)(a1 + 648), 3, &v5);
  if ( (int)result < 0 )
    *(_BYTE *)(a1 + 2944) = -1;
  return result;
}

// ==================== 0x140065e90: VidHandlerpUnregisterEntryFinalize ====================
__int64 __fastcall VidHandlerpUnregisterEntryFinalize(__int64 a1, _QWORD *a2)
{
  return VidHandlerpUnregisterEntryFinalizeInternal(*a2, a2[1]);
}

// ==================== 0x140065eac: VidHandleTableUninitialize ====================
void __fastcall VidHandleTableUninitialize(void **a1)
{
  void **v2; // rcx

  v2 = (void **)*a1;
  if ( v2 != a1 + 2 && v2 != nullptr )
    ExFreePoolWithTag(v2, 0x72446456u);
  *a1 = nullptr;
}

// ==================== 0x140065ee8: VidHandlerTableInsert ====================
char __fastcall VidHandlerTableInsert(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, unsigned __int64); // r14
  char v4; // bl
  unsigned __int64 v6; // rdi
  int v8; // ebp
  int v9; // eax
  unsigned __int64 v10; // rax
  int (__fastcall *v12)(__int64, unsigned __int64); // r14
  unsigned __int64 v13; // rdi
  int v14; // ebp
  unsigned __int64 v15; // rax

  v3 = *(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 24);
  v4 = 0;
  v6 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v6 != 0 )
    v6 ^= a1;
  v8 = *(_BYTE *)(a1 + 8) & 1;
  if ( v6 != 0 )
  {
    do
    {
      v9 = v3(a2, v6);
      if ( v9 >= 0 )
      {
        if ( v9 <= 0 )
          break;
        v10 = *(_QWORD *)(v6 + 8);
      }
      else
      {
        v10 = *(_QWORD *)v6;
      }
      if ( v8 != 0 && v10 != 0 )
        v6 ^= v10;
      else
        v6 = v10;
    }
    while ( v6 != 0 );
    if ( v6 != 0 )
      return 0;
  }
  v12 = *(int (__fastcall **)(__int64, unsigned __int64))(a1 + 24);
  v13 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v13 != 0 )
    v13 ^= a1;
  v14 = *(_BYTE *)(a1 + 8) & 1;
  if ( v13 != 0 )
  {
    while ( 1 )
    {
      if ( v12(a2, v13) < 0 )
      {
        v15 = *(_QWORD *)v13;
        if ( v14 != 0 )
        {
          if ( v15 == 0 )
            break;
          v15 ^= v13;
        }
        if ( v15 == 0 )
          break;
      }
      else
      {
        v15 = *(_QWORD *)(v13 + 8);
        if ( v14 != 0 )
        {
          if ( v15 == 0 )
            goto LABEL_25;
          v15 ^= v13;
        }
        if ( v15 == 0 )
        {
LABEL_25:
          v4 = 1;
          break;
        }
      }
      v13 = v15;
    }
  }
  LOBYTE(a3) = v4;
  RtlRbInsertNodeEx(a1, v13, a3, a2 + 144);
  return 1;
}

// ==================== 0x140066628: VidHvMemWithdrawAll ====================
__int64 __fastcall VidHvMemWithdrawAll(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned __int64 v5; // rdx
  unsigned int v6; // eax
  unsigned int v7; // esi
  __int64 WorkerSet; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  _QWORD *v11; // rcx
  __int64 v12; // rax
  unsigned int started; // ebx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // [rsp+48h] [rbp+10h] BYREF
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF

  v18 = 0;
  v19 = 0;
  if ( (unsigned int)Feature_Servicing_L1vhPredeposit__private_IsEnabledDeviceUsageNoInline() != 0 )
    return VidHvMemWithdrawAll_L1vhPredepositEnabled(a1);
  if ( (BYTE1(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) & 4) != 0 )
    McTemplateK0cj_EtwWriteTransfer(
      v2,
      (__int64)&VID_PARTITION_WITHDRAW_MEMORY_START,
      v3,
      *(_DWORD *)(a1 + 12384) == 2,
      a1 + 656);
  if ( (int)WinHvGetMemoryBalance(*(_QWORD *)(a1 + 648), 2147549183LL, &v18, &v19) < 0 )
    goto LABEL_13;
  v5 = *((_QWORD *)VidDeviceExtension + 234);
  if ( v5 == 0 )
    v5 = 0x10000;
  v6 = VidParallelComputeWorkerCount(v18, v5, *((_DWORD *)VidDeviceExtension + 470));
  v7 = v6;
  if ( v6 > 1
    && (WorkerSet = VidParallelCreateWorkerSet(v6, VidHvMempWithdrawAllWorker, 16, a1),
        v10 = (_QWORD *)WorkerSet,
        WorkerSet != 0) )
  {
    v11 = *(_QWORD **)(WorkerSet + 40);
    v12 = v7;
    do
    {
      *v11 = a1;
      v11 += 2;
      --v12;
    }
    while ( v12 != 0 );
    started = VidParallelStartWorkers(v10, v9, v7 - 1);
    VidParallelRunWorkerSynchronously((__int64)v10, started);
    v15 = VidParallelJoinWorkers(v10, v14, started + 1);
    ExFreePoolWithTag(v10, 0x72446456u);
  }
  else
  {
LABEL_13:
    v15 = VidHvMempWithdrawPages(a1);
  }
  if ( (BYTE1(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) & 4) != 0 )
    McTemplateK0x_EtwWriteTransfer(v16, (__int64)&VID_PARTITION_WITHDRAW_MEMORY_STOP, v17, (int)v15);
  return v15;
}

// ==================== 0x14006678c: VidHvMemWithdrawAll_L1vhPredepositEnabled ====================
__int64 __fastcall VidHvMemWithdrawAll_L1vhPredepositEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  int MemoryBalance; // edi
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned __int64 v10; // r11
  unsigned int v11; // ebx
  _QWORD *WorkerSet; // rax
  void *v13; // r14
  unsigned int v14; // r8d
  unsigned __int64 *v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rtt
  unsigned __int64 v18; // r10
  __int64 v19; // rdx
  unsigned int i; // edi
  int v21; // ebx
  unsigned __int64 v23; // [rsp+38h] [rbp-59h] BYREF
  int v24; // [rsp+40h] [rbp-51h] BYREF
  int v25; // [rsp+44h] [rbp-4Dh] BYREF
  __int64 v26; // [rsp+48h] [rbp-49h] BYREF
  char v27[32]; // [rsp+58h] [rbp-39h] BYREF
  char v28[16]; // [rsp+78h] [rbp-19h] BYREF
  char v29[16]; // [rsp+88h] [rbp-9h] BYREF
  int *v30; // [rsp+98h] [rbp+7h]
  __int64 v31; // [rsp+A0h] [rbp+Fh]
  int *v32; // [rsp+A8h] [rbp+17h]
  __int64 v33; // [rsp+B0h] [rbp+1Fh]
  __int64 v34; // [rsp+B8h] [rbp+27h]
  __int64 v35; // [rsp+C0h] [rbp+2Fh]

  v3 = a1 + 656;
  v23 = 0;
  v26 = 0;
  if ( (BYTE1(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) & 4) != 0 )
    McTemplateK0cj_EtwWriteTransfer(
      a1,
      (__int64)&VID_PARTITION_WITHDRAW_MEMORY_START,
      a3,
      *(_DWORD *)(a1 + 12384) == 2,
      a1 + 656);
  MemoryBalance = WinHvGetMemoryBalance(*(_QWORD *)(a1 + 648), 2147549183LL, &v23, &v26);
  if ( MemoryBalance < 0 )
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v28, "VidHvMemWithdrawAll_L1vhPredepositEnabled");
      tlgCreate1Sz_char(v29, "onecore\\vm\\vid\\sys\\driver\\vidhvmemorypools.c");
      v24 = 1773;
      v30 = &v24;
      v31 = 4;
      v32 = &v25;
      v25 = MemoryBalance;
      v33 = 4;
      v34 = v3;
      v35 = 16;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E7A5, 0, 0, 7, v27);
    }
    goto LABEL_25;
  }
  if ( v23 == 0 )
  {
    MemoryBalance = 0;
    goto LABEL_25;
  }
  v8 = *((_QWORD *)VidDeviceExtension + 234);
  if ( v8 == 0 )
    v8 = 0x10000;
  v9 = VidParallelComputeWorkerCount(v23, v8, *((_DWORD *)VidDeviceExtension + 470));
  v11 = v9;
  if ( v9 > 1 )
  {
    WorkerSet = (_QWORD *)VidParallelCreateWorkerSet(v9, VidHvMempWithdrawAllWorker_L1vhPredepositEnabled, 16, a1);
    v13 = WorkerSet;
    if ( WorkerSet != nullptr )
    {
      v14 = 0;
      v15 = (unsigned __int64 *)(WorkerSet[5] + 8LL);
      do
      {
        *(v15 - 1) = a1;
        v17 = v23;
        v16 = v23 % v11;
        *v15 = v23 / v11;
        v18 = v17 / v11;
        if ( v14 == 0 )
        {
          v16 = v18 + v23 % v11;
          *v15 = v16;
        }
        ++v14;
        v15 += 2;
      }
      while ( v14 < v11 );
      for ( i = VidParallelStartWorkers(WorkerSet, v16, v11 - 1); i < v11; ++i )
        VidParallelRunWorkerSynchronously((__int64)v13, i);
      v21 = VidParallelJoinWorkers(v13, v19, v11);
      ExFreePoolWithTag(v13, 0x72446456u);
      MemoryBalance = 0;
      if ( v21 < 0 )
        MemoryBalance = v21;
      goto LABEL_25;
    }
    v10 = v23;
  }
  MemoryBalance = VidHvMempWithdrawPages_L1vhPredepositEnabled(a1, v10);
  if ( MemoryBalance >= 0 )
    MemoryBalance = 0;
LABEL_25:
  if ( (BYTE1(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) & 4) != 0 )
    McTemplateK0x_EtwWriteTransfer(v5, (__int64)&VID_PARTITION_WITHDRAW_MEMORY_STOP, v7, MemoryBalance);
  return (unsigned int)MemoryBalance;
}

// ==================== 0x140066a20: VidHvMempWithdrawAllWorker ====================
__int64 __fastcall VidHvMempWithdrawAllWorker(_QWORD *a1)
{
  return VidHvMempWithdrawPages(*a1);
}

// ==================== 0x140066a40: VidHvMempWithdrawAllWorker_L1vhPredepositEnabled ====================
__int64 __fastcall VidHvMempWithdrawAllWorker_L1vhPredepositEnabled(_QWORD *a1)
{
  return VidHvMempWithdrawPages_L1vhPredepositEnabled(*a1, a1[1]);
}

// ==================== 0x1400672e8: VidHypercallDoorbellFree ====================
void __fastcall VidHypercallDoorbellFree(__int64 a1)
{
  struct _MDL *v2; // rcx

  v2 = *(struct _MDL **)(a1 + 14824);
  if ( v2 != nullptr )
  {
    VidHvMemFreePagesForOverlay(v2);
    *(_QWORD *)(a1 + 14824) = 0;
  }
}

// ==================== 0x1400675f4: VidHypercallDoorbellTeardown ====================
void __fastcall VidHypercallDoorbellTeardown(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *Mapping; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  int v9; // eax
  int v10; // edi

  v2 = a1 + 14800;
  VidLockAcquireExclusive(a1 + 14800);
  Mapping = (_QWORD *)VidHypercallDoorbellpFindMapping(a1, a2);
  v6 = Mapping;
  if ( Mapping != nullptr )
  {
    v7 = *Mapping;
    if ( *(_QWORD **)(*Mapping + 8LL) != Mapping || (_QWORD *)*(v8 = (_QWORD *)Mapping[1]) != v6 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
  }
  VidLockRelease(v2);
  if ( v6 != nullptr )
  {
    v9 = MmUnmapViewOfSection(v6[5], v6[3]);
    v10 = v9;
    if ( v9 < 0 )
      VidTraceErrorStatusPartitionInternal0(
        (__int64)"VidHypercallDoorbellTeardown",
        (__int64)"onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c",
        198,
        (unsigned int)v9,
        a1 + 656);
    if ( v10 == -1073741755 )
      ZwTerminateProcess((HANDLE)v6[4], -1073741755);
    ZwClose((HANDLE)v6[4]);
    ObfDereferenceObjectWithTag((PVOID)v6[2], 0x72446456u);
    ExFreePoolWithTag(v6, 0x72446456u);
  }
}

// ==================== 0x140067710: VidHypercallDoorbellpFindMapping ====================
_QWORD *__fastcall VidHypercallDoorbellpFindMapping(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD *)(a1 + 14808);
  for ( result = (_QWORD *)*v2; result != v2; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return nullptr;
}

// ==================== 0x140067828: VidHandleHypervisorRestartCompletionNotification ====================
__int64 __fastcall VidHandleHypervisorRestartCompletionNotification(__int64 a1)
{
  return VidHvMemWithdrawAll(a1);
}

// ==================== 0x140067a90: VidKmIfGetNumaNodeMap ====================
__int64 __fastcall VidKmIfGetNumaNodeMap(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4,
        unsigned int a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v11; // ebx
  unsigned int i; // edx
  __int64 v13; // rcx
  unsigned int j; // r8d
  __int64 v15; // rdx

  VidObjectLockAcquireShared(a1);
  *a4 = *(unsigned __int8 *)(a1 + 1632);
  *a7 = *(_DWORD *)(a1 + 2728);
  if ( a2 < *(unsigned __int8 *)(a1 + 1632) || a5 < *(_DWORD *)(a1 + 2728) )
  {
    v11 = 0xC0000023;
  }
  else
  {
    v11 = 0;
    for ( i = 0; i < *(unsigned __int8 *)(a1 + 1632); *(_BYTE *)(v13 + a3) = *(_BYTE *)(v13 + a1 + 1633) )
      v13 = i++;
    for ( j = 0; j < *(_DWORD *)(a1 + 2728); *(_BYTE *)(v15 + a6) = *(_BYTE *)(2432 * v15 + *(_QWORD *)(a1 + 2736) + 12) )
      v15 = j++;
  }
  VidObjectLockRelease(a1);
  return v11;
}

// ==================== 0x140067b70: VidKmIfGetVaBackingProcess ====================
__int64 __fastcall VidKmIfGetVaBackingProcess(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 14288) != 0 || (int)(result = VsmmProcessMemoryHostingSetup(a1)) >= 0 )
  {
    *a2 = *(_QWORD *)(a1 + 14288);
    return 0;
  }
  return result;
}

// ==================== 0x140067c10: VidKmIfInterfaceReference ====================
__int64 __fastcall VidKmIfInterfaceReference(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_18b2e191b61136b37c2130785754c11e_Traceguids, a1);
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01015
                                                                                                + 1640))(
           WdfDriverGlobals,
           v2,
           0,
           372,
           "onecore\\vm\\vid\\sys\\driver\\vidkminterface.c");
}

// ==================== 0x140067cb0: VidKmIfRegisterSynicEventCallback ====================
__int64 __fastcall VidKmIfRegisterSynicEventCallback(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v6; // ebp
  __int64 v7; // rbx

  v3 = *(_DWORD *)(a1 + 2728);
  v4 = 0;
  if ( a2 != 0 )
  {
    *(_QWORD *)(a1 + 14704) = a2;
    *(_QWORD *)(a1 + 14712) = a3;
    if ( v3 != 0 )
    {
      do
        ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 2736) + 2168LL + 2432LL * v4++));
      while ( v4 < *(_DWORD *)(a1 + 2728) );
    }
  }
  else
  {
    v6 = 0;
    if ( v3 != 0 )
    {
      do
      {
        v7 = 2432LL * v6;
        ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v7 + *(_QWORD *)(a1 + 2736) + 2168LL));
        ExRundownCompleted((PEX_RUNDOWN_REF)(v7 + *(_QWORD *)(a1 + 2736) + 2168LL));
        ++v6;
      }
      while ( v6 < *(_DWORD *)(a1 + 2728) );
    }
    *(_QWORD *)(a1 + 14704) = 0;
    *(_QWORD *)(a1 + 14712) = 0;
  }
  return 0;
}

// ==================== 0x140067ff0: VidKmifDdaDereference ====================
__int64 __fastcall VidKmifDdaDereference(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( VidOpCtrlLiteFinish((volatile signed __int32 *)(a1 + 14372)) == 0 )
  {
    v2 = 0xC00000BB;
    VidTraceErrorInternal0("VidKmifDdaDereference", "onecore\\vm\\vid\\sys\\driver\\vidkminterface.c", 1513);
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidKmifDdaDereference",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidkminterface.c",
      1521,
      3221225659LL,
      a1 + 656);
  }
  return v2;
}

// ==================== 0x140068070: VidKmifDdaReference ====================
__int64 __fastcall VidKmifDdaReference(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( VidOpCtrlLiteStart((volatile signed __int32 *)(a1 + 14372)) == 0 )
  {
    v2 = 0xC00000BB;
    VidTraceErrorInternal0("VidKmifDdaReference", "onecore\\vm\\vid\\sys\\driver\\vidkminterface.c", 1469);
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidKmifDdaReference",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidkminterface.c",
      1477,
      3221225659LL,
      a1 + 656);
  }
  return v2;
}

// ==================== 0x1400680ec: VidMessageSlotBlock ====================
void __fastcall VidMessageSlotBlock(PRKDPC Dpc)
{
  volatile signed __int32 *p_DeferredContext; // rbx
  signed __int32 DeferredContext; // eax
  signed __int32 v4; // ett
  int v5; // [rsp+40h] [rbp+8h] BYREF

  p_DeferredContext = (volatile signed __int32 *)&Dpc[1].DeferredContext;
  _m_prefetchw(&Dpc[1].DeferredContext);
  DeferredContext = (signed __int32)Dpc[1].DeferredContext;
  do
  {
    v4 = DeferredContext;
    DeferredContext = _InterlockedCompareExchange(p_DeferredContext, DeferredContext | 0x50000000, DeferredContext);
  }
  while ( v4 != DeferredContext );
  v5 = DeferredContext | 0x50000000;
  VidpMessageSlotSignal(Dpc, DeferredContext | 0x50000000);
  for ( ; (v5 & 0x8000000) != 0; v5 = (int)Dpc[1].DeferredContext )
    ExBlockOnAddressPushLock(&Dpc[1].DeferredRoutine, p_DeferredContext, &v5, 4, 0);
}

// ==================== 0x1400690c8: VidPdcRegisterNotification ====================
PVOID VidPdcRegisterNotification()
{
  char *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r8
  PVOID result; // rax
  int v4; // r8d
  int v5; // [rsp+30h] [rbp-49h] BYREF
  int v6; // [rsp+34h] [rbp-45h] BYREF
  _QWORD v7[5]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v8[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v9[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v10[16]; // [rsp+90h] [rbp+17h] BYREF
  int *v11; // [rsp+A0h] [rbp+27h]
  int v12; // [rsp+A8h] [rbp+2Fh]
  int v13; // [rsp+ACh] [rbp+33h]
  int *v14; // [rsp+B0h] [rbp+37h]
  int v15; // [rsp+B8h] [rbp+3Fh]
  int v16; // [rsp+BCh] [rbp+43h]

  v0 = (char *)VidDeviceExtension;
  v7[2] = 0;
  v7[0] = 1;
  *((_QWORD *)VidDeviceExtension + 75) = 0;
  *((_DWORD *)v0 + 152) = 0;
  *((_DWORD *)v0 + 148) = 1;
  KeInitializeEvent((PRKEVENT)(v0 + 616), SynchronizationEvent, 0);
  v7[3] = 0;
  *((_DWORD *)VidDeviceExtension + 146) = 0;
  v7[1] = VidPdcNotificationCallback;
  result = (PVOID)PdcNotificationClientRegister(v1, v7, v2, (char *)VidDeviceExtension + 576);
  if ( (int)result < 0 )
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v9, "VidPdcRegisterNotification");
      tlgCreate1Sz_char(v10, "onecore\\vm\\vid\\sys\\driver\\vidpdc.c");
      v13 = 0;
      v16 = 0;
      v11 = &v5;
      v12 = 4;
      v14 = &v6;
      v6 = v4;
      v15 = 4;
      v5 = 298;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003EF05, 0, 0, 6, v8);
    }
    result = VidDeviceExtension;
    *((_QWORD *)VidDeviceExtension + 72) = 0;
  }
  return result;
}

// ==================== 0x140069234: VidPdcUnregisterNotification ====================
PVOID VidPdcUnregisterNotification()
{
  PVOID result; // rax
  void *v1; // rcx
  __int64 v2; // rdx

  result = VidDeviceExtension;
  v1 = *((void **)VidDeviceExtension + 72);
  if ( v1 != nullptr )
  {
    PdcNotificationClientUnregister(v1);
    if ( *((_DWORD *)VidDeviceExtension + 146) == 2 )
    {
      LOBYTE(v2) = 1;
      WinHvNotifyStandbyTransition(0, v2);
    }
    *((_DWORD *)VidDeviceExtension + 146) = 0;
    result = VidDeviceExtension;
    *((_QWORD *)VidDeviceExtension + 72) = 0;
  }
  if ( qword_140052670 != 0 )
  {
    result = (PVOID)PoReenableSleepStates(qword_140052670);
    qword_140052670 = 0;
    qword_140052660 = 0;
  }
  if ( qword_140052678 != 0 )
  {
    result = (PVOID)PoReenableSleepStates(qword_140052678);
    qword_140052678 = 0;
    qword_140052668 = 0;
  }
  return result;
}

// ==================== 0x1400692ec: VidRegistryAssignBinary ====================
__int64 __fastcall VidRegistryAssignBinary(__int64 a1, const WCHAR *a2, int a3, __int64 a4)
{
  struct _UNICODE_STRING v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0;
  RtlInitUnicodeString(&v8, a2);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, __int64, int, __int64))(WdfFunctions_01015 + 1928))(
           WdfDriverGlobals,
           a1,
           &v8,
           3,
           a3,
           a4);
}

// ==================== 0x140069364: VidRegistryAssignUINT32 ====================
__int64 __fastcall VidRegistryAssignUINT32(__int64 a1)
{
  int v2; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"IgnoreMemPart");
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01015 + 1928))(
         WdfDriverGlobals,
         a1,
         &DestinationString);
  if ( v2 < 0 )
    VidTraceErrorStatusInternal0();
  return (unsigned int)v2;
}

// ==================== 0x140069400: VidRegistryAssignUINT64 ====================
__int64 __fastcall VidRegistryAssignUINT64(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"SoftRestartCount");
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, __int64, int, __int64 *))(WdfFunctions_01015 + 1928))(
         WdfDriverGlobals,
         a1,
         &DestinationString,
         11,
         8,
         &v7);
  if ( v4 < 0 )
    VidTraceErrorStatusInternal0();
  return (unsigned int)v4;
}

// ==================== 0x140069554: VidRegistryKeyChangeNotificationSubscribe ====================
__int64 __fastcall VidRegistryKeyChangeNotificationSubscribe(unsigned __int8 (__fastcall *a1)(_QWORD))
{
  unsigned int v2; // ebx
  unsigned int i; // edx
  char *v4; // rax

  VidLockAcquireExclusive((__int64)&qword_140052358);
  v2 = 0;
  if ( a1(0) != 0 )
  {
    for ( i = 0; i < 4; ++i )
    {
      v4 = (char *)&unk_140052360 + 24 * i;
      if ( *v4 == 0 )
      {
        if ( v4 != nullptr )
        {
          *((_QWORD *)v4 + 1) = a1;
          *((_QWORD *)v4 + 2) = 0;
          *v4 = 1;
          goto LABEL_9;
        }
        break;
      }
    }
    v2 = 0xC000009A;
  }
LABEL_9:
  VidLockRelease((__int64)&qword_140052358);
  return v2;
}

// ==================== 0x1400695d4: VidRegistryNotificationsSetup ====================
__int64 VidRegistryNotificationsSetup()
{
  int v0; // ebx
  void *v1; // rax

  memset(&gVidRegistryContext, 0, 0x90u);
  v0 = VidRegistryOpenParametersKey(&qword_1400523C0);
  if ( v0 < 0
    || (v1 = (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1856))(
                       WdfDriverGlobals,
                       qword_1400523C0),
        qword_140052358 = 0,
        KeyHandle = v1,
        (v0 = VidThreadCreate(VidRegistrypNotificationRoutine, 0, 0, &gVidRegistryContext, 0)) < 0) )
  {
    VidTraceErrorStatusInternal0();
    VidRegistrypNotificationsTeardownInternal();
  }
  return (unsigned int)v0;
}

// ==================== 0x14006968c: VidRegistryOpenSubkey ====================
__int64 __fastcall VidRegistryOpenSubkey(__int64 a1, const WCHAR *a2, unsigned int a3, _QWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  struct _UNICODE_STRING v11[2]; // [rsp+48h] [rbp-20h] BYREF

  v10 = 0;
  v11[0] = 0;
  RtlInitUnicodeString(v11, a2);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, _QWORD, _QWORD, __int64 *))(WdfFunctions_01015 + 1832))(
         WdfDriverGlobals,
         a1,
         v11,
         a3,
         0,
         &v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0;
    *a4 = v10;
  }
  else if ( v7 != -1073741772 )
  {
    VidTraceErrorStatusInternal0();
  }
  return v8;
}

// ==================== 0x140069744: VidRegistryQueryBinary ====================
__int64 __fastcall VidRegistryQueryBinary(__int64 a1, const WCHAR *a2, int a3, __int64 a4, int *a5)
{
  int *v5; // rsi
  __int64 result; // rax
  struct _UNICODE_STRING v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = a5;
  v9 = 0;
  *a5 = 0;
  RtlInitUnicodeString(&v9, a2);
  v10 = 512;
  result = VidRegistrypQueryValue(a1, &v9, a4, &v10);
  if ( (int)result >= 0 )
    *v5 = v10;
  return result;
}

// ==================== 0x1400697bc: VidRegistryQueryUINT32WithDefault ====================
__int64 __fastcall VidRegistryQueryUINT32WithDefault(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  if ( (int)VidRegistryQueryUINT32(a1, a2, &v5) >= 0 )
    return v5;
  return a3;
}

// ==================== 0x1400697ec: VidRegistryQueryUINT64 ====================
__int64 __fastcall VidRegistryQueryUINT64(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v5; // ecx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  struct _UNICODE_STRING v8[2]; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  v8[0] = 0;
  RtlInitUnicodeString(v8, a2);
  v9 = 8;
  v5 = VidRegistrypQueryValue(a1, v8, &v7, &v9);
  if ( v5 >= 0 )
  {
    if ( v9 == 8 )
      *a3 = v7;
    else
      return (unsigned int)-1073741788;
  }
  return (unsigned int)v5;
}

// ==================== 0x14006986c: VidRegistryQueryUINT64WithDefault ====================
__int64 __fastcall VidRegistryQueryUINT64WithDefault(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  if ( (int)VidRegistryQueryUINT64(a1, a2, &v5) >= 0 )
    return v5;
  return a3;
}

// ==================== 0x1400698a0: VidRegistryRemoveValue ====================
__int64 __fastcall VidRegistryRemoveValue(__int64 a1, const WCHAR *a2)
{
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01015 + 1872))(
           WdfDriverGlobals,
           a1,
           &DestinationString);
}

// ==================== 0x140069900: VidRegistrypNotificationRoutine ====================
int VidRegistrypNotificationRoutine()
{
  PDEVICE_OBJECT *v0; // rax
  _QWORD *v1; // rbx
  __int64 i; // rdi

  while ( 1 )
  {
    LODWORD(v0) = ZwNotifyChangeKey(KeyHandle, nullptr, nullptr, nullptr, &IoStatusBlock, 4u, 1u, nullptr, 0, 0);
    if ( (int)v0 < 0 )
      break;
    if ( (_DWORD)v0 == 267 )
      return (int)v0;
    VidLockAcquireExclusive((__int64)&qword_140052358);
    v1 = &unk_140052370;
    for ( i = 4; i != 0; --i )
    {
      if ( *((_BYTE *)v1 - 16) != 0 && ((unsigned __int8 (__fastcall *)(_QWORD))*(v1 - 1))(*v1) == 0 )
      {
        *(v1 - 1) = 0;
        *v1 = 0;
        *((_BYTE *)v1 - 16) = 0;
      }
      v1 += 3;
    }
    VidLockRelease((__int64)&qword_140052358);
  }
  v0 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    LODWORD(v0) = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( ((unsigned __int8)v0 & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      LODWORD(v0) = WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_115178170a1e341010ffa3bdb208a6a1_Traceguids);
  }
  return (int)v0;
}

// ==================== 0x1400699fc: VidRegistrypNotificationsTeardownInternal ====================
void VidRegistrypNotificationsTeardownInternal()
{
  if ( qword_1400523C0 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
    qword_1400523C0 = 0;
  }
  if ( gVidRegistryContext != 0 )
    VidThreadWaitForExit(gVidRegistryContext);
  VidLockAcquireExclusive((__int64)&qword_140052358);
  memset(&unk_140052360, 0, 0x60u);
  VidLockRelease((__int64)&qword_140052358);
}

// ==================== 0x140069a78: VidSaveRestorepAddToStream ====================
__int64 __fastcall VidSaveRestorepAddToStream(__int64 a1, unsigned int a2, char a3, int a4, void *Src, size_t Size)
{
  __int64 v7; // rcx
  __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 v12; // rax

  v7 = *(_QWORD *)(a1 + 16);
  v10 = (unsigned int)(Size + 16);
  if ( v10 + v7 <= (unsigned __int64)a2 )
  {
    v11 = 0;
    if ( a3 != 0 )
    {
      v12 = *(_QWORD *)(a1 + 8);
      if ( v7 != v12 )
        memmove((void *)(a1 + v10 + v12), (const void *)(v12 + a1), (unsigned int)(Size + 16));
      v7 = *(_QWORD *)(a1 + 8);
    }
    *(_DWORD *)(v7 + a1) = 1230259533;
    *(_DWORD *)(v7 + a1 + 4) = a4;
    *(_DWORD *)(v7 + a1 + 8) = 16;
    *(_DWORD *)(v7 + a1 + 12) = Size;
    memmove((void *)(a1 + v7 + 16), Src, (unsigned int)Size);
    *(_QWORD *)(a1 + 16) += v10;
    if ( a3 != 0 )
      *(_QWORD *)(a1 + 8) += v10;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v11;
}

// ==================== 0x140069b40: VidSaveRestorepGetNumaTopology ====================
__int64 __fastcall VidSaveRestorepGetNumaTopology(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  *a4 = 16;
  return a3 < (unsigned __int64)(*(_QWORD *)(a2 + 16) + 16LL) ? 0xC0000023 : 0;
}

// ==================== 0x140069d80: VidSaveRestorepGetProcessorCount ====================
__int64 __fastcall VidSaveRestorepGetProcessorCount(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  size_t Size; // [rsp+28h] [rbp-10h]

  *a4 = 20;
  if ( *(_QWORD *)(a2 + 16) + 20LL > (unsigned __int64)a3 )
    return 3221225507LL;
  LODWORD(Size) = 4;
  return VidSaveRestorepAddToStream(a2, a3, 1, 1450197876, (void *)(a1 + 2728), Size);
}

// ==================== 0x140069de0: VidSaveRestorepGetSavedStateVersion ====================
__int64 __fastcall VidSaveRestorepGetSavedStateVersion(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v4; // rcx
  size_t Size; // [rsp+28h] [rbp-10h]
  int Src; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 20;
  v4 = *(_QWORD *)(a2 + 16) + 20LL;
  Src = 256;
  if ( v4 > a3 )
    return 3221225507LL;
  LODWORD(Size) = 4;
  return VidSaveRestorepAddToStream(a2, a3, 1, 1449489011, &Src, Size);
}

// ==================== 0x140069e40: VidSaveRestorepSetNumaTopology ====================
__int64 VidSaveRestorepSetNumaTopology()
{
  return 0;
}

// ==================== 0x140069e50: VidSaveRestorepSetHypervisorState ====================
__int64 __fastcall VidSaveRestorepSetHypervisorState(__int64 a1, __int64 a2, __int64 a3)
{
  return VidSaveRestorepSetHypervisorStateInternal(a1, a2, a3, 0);
}

// ==================== 0x140069e68: VidSaveRestorepSetHypervisorStateInternal ====================
__int64 __fastcall VidSaveRestorepSetHypervisorStateInternal(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v7; // r14
  char v8; // si
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ebx
  int v14; // r8d
  unsigned int v16; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-85h] BYREF
  int v18; // [rsp+38h] [rbp-81h] BYREF
  int v19; // [rsp+3Ch] [rbp-7Dh] BYREF
  __int64 v20; // [rsp+40h] [rbp-79h] BYREF
  char v21[32]; // [rsp+50h] [rbp-69h] BYREF
  char v22[16]; // [rsp+70h] [rbp-49h] BYREF
  char v23[16]; // [rsp+80h] [rbp-39h] BYREF
  int *v24; // [rsp+90h] [rbp-29h]
  int v25; // [rsp+98h] [rbp-21h]
  int v26; // [rsp+9Ch] [rbp-1Dh]
  int *v27; // [rsp+A0h] [rbp-19h]
  int v28; // [rsp+A8h] [rbp-11h]
  int v29; // [rsp+ACh] [rbp-Dh]
  int v31; // [rsp+B8h] [rbp-1h]
  int v32; // [rsp+BCh] [rbp+3h]
  __int64 *v33; // [rsp+C0h] [rbp+7h]
  int v34; // [rsp+C8h] [rbp+Fh]
  int v35; // [rsp+CCh] [rbp+13h]

  v17 = 0;
  v20 = a1;
  v16 = 1;
  if ( a4 != 0 )
    v7 = 0;
  else
    v7 = *(_QWORD *)(a1 + 648);
  v8 = 1;
  v9 = a4 != 0 ? 3 : 1;
  do
  {
    v10 = WinHvRestorePartitionState(v7, v9, a3, a2, &v17, &v16);
    v12 = v16;
    v13 = v10;
    if ( v10 >= 0 && v16 != 0 )
    {
      if ( v16 != 1 )
      {
        v8 = 0;
        if ( v16 == 2 )
        {
          v13 = -1070137305;
        }
        else if ( v16 == 3 || v16 == 4 || v16 - 5 < 2 )
        {
          v13 = -1070137303;
        }
        else
        {
          v13 = -1070268393;
        }
      }
    }
    else
    {
      v8 = 0;
    }
    v9 &= ~1u;
    a3 -= v17;
    a2 += v17;
  }
  while ( v8 != 0 );
  if ( v13 >= 0 && a3 == 0 && v16 == 1 )
  {
    v13 = -1070268393;
    VidTraceErrorStatusInternal0();
    v12 = v16;
  }
  if ( a4 != 0 )
  {
    if ( v13 >= 0 )
      return (unsigned int)v13;
  }
  else
  {
    if ( v13 >= 0 )
      return (unsigned int)v13;
    WinHvCancelRestorePartitionState(v7, v11, v12);
  }
  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v22, "VidSaveRestorepSetHypervisorStateInternal");
    tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c");
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v24 = &v18;
    v27 = &v19;
    v25 = 4;
    v33 = &v20;
    v28 = 4;
    LODWORD(v20) = v14;
    v34 = 4;
    v18 = 2029;
    v19 = v13;
    v31 = 16;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003EF43, 0, 0, 8, v21);
  }
  return (unsigned int)v13;
}

// ==================== 0x14006a0f0: VidSaveRestorepSetProcessorCount ====================
__int64 __fastcall VidSaveRestorepSetProcessorCount(__int64 a1, _DWORD *a2, int a3)
{
  __int64 result; // rax

  if ( a1 == 0 )
    return 0;
  result = 3224829993LL;
  if ( a3 == 4 )
    return *a2 != *(_DWORD *)(a1 + 2728) ? 0xC0370029 : 0;
  return result;
}

// ==================== 0x14006a120: VidSaveRestorepSetSavedStateVersion ====================
__int64 __fastcall VidSaveRestorepSetSavedStateVersion(__int64 a1, _DWORD *a2, int a3)
{
  unsigned int v3; // ebx

  if ( a3 == 4 )
  {
    if ( *a2 >= 0x100u )
    {
      return 0;
    }
    else
    {
      v3 = 0xC0370029;
      VidTraceErrorStatusInternal0();
    }
  }
  else
  {
    v3 = 0xC0000024;
    VidTraceErrorStatusInternal0();
  }
  return v3;
}

// ==================== 0x14006a18c: VidSuspendApply ====================
__int64 __fastcall VidSuspendApply(__int64 a1, unsigned int a2)
{
  int v4; // r14d
  int v5; // edi
  char v6; // r12
  int v8; // [rsp+30h] [rbp-69h] BYREF
  int v9; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-61h] BYREF
  char v11[32]; // [rsp+40h] [rbp-59h] BYREF
  char v12[16]; // [rsp+60h] [rbp-39h] BYREF
  char v13[16]; // [rsp+70h] [rbp-29h] BYREF
  int *v14; // [rsp+80h] [rbp-19h]
  int v15; // [rsp+88h] [rbp-11h]
  int v16; // [rsp+8Ch] [rbp-Dh]
  int *v17; // [rsp+90h] [rbp-9h]
  int v18; // [rsp+98h] [rbp-1h]
  int v19; // [rsp+9Ch] [rbp+3h]
  int v21; // [rsp+A8h] [rbp+Fh]
  int v22; // [rsp+ACh] [rbp+13h]
  unsigned int *v23; // [rsp+B0h] [rbp+17h]
  int v24; // [rsp+B8h] [rbp+1Fh]
  int v25; // [rsp+BCh] [rbp+23h]

  if ( a2 >= 8 || (unsigned int)((v4 = a2 & 7) - 1) > 2 )
  {
    v5 = -1073741811;
    goto LABEL_23;
  }
  if ( VidVpGlobalSuspendBegin(a1) == 0 )
  {
    v5 = -1073741811;
    VidTraceErrorInternal0("VidSuspendApply", "onecore\\vm\\vid\\sys\\driver\\vidsuspend.c", 111);
LABEL_23:
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v12, "VidSuspendApply");
      tlgCreate1Sz_char(v13, "onecore\\vm\\vid\\sys\\driver\\vidsuspend.c");
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v14 = &v8;
      v15 = 4;
      v17 = &v9;
      v23 = &v10;
      v18 = 4;
      v24 = 4;
      v8 = 204;
      v9 = v5;
      v21 = 16;
      v10 = a2;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F0AD, 0, 0, 8, v11);
    }
    return (unsigned int)v5;
  }
  v6 = 1;
  VidOpCtrlExBlockAndDrain(a1 + 14424);
  VidOpCtrlExUnblock(a1 + 14424);
  VidObjectLockAcquireShared(a1);
  VidObjectLockAcquireExclusive(a1 + 3272);
  if ( *(_BYTE *)(a1 + 14376) != 0 && *(_QWORD *)(a1 + 14288) != 0 && *(_DWORD *)(a1 + 14380) != 0 )
  {
    if ( v4 >= *(_DWORD *)(a1 + 14384) )
    {
      VidLockAcquireExclusive(a1 + 12728);
      if ( *(_QWORD *)(a1 + 12736) != 0 )
      {
        *(_DWORD *)(a1 + 12768) |= 6u;
        KeSetEvent((PRKEVENT)(a1 + 12744), 0, 0);
      }
      VidLockRelease(a1 + 12728);
      v5 = VsmmNtSlatPauseResume(a1, (unsigned int)v4);
      if ( v5 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 14384) == 0 )
        {
          VidBampAdjustPowerPolicy(0);
          v6 = 0;
        }
        *(_DWORD *)(a1 + 14384) = v4;
        v5 = 0;
      }
      else
      {
        VidTraceErrorInternal0("VidSuspendApply", "onecore\\vm\\vid\\sys\\driver\\vidsuspend.c", 154);
        VsmmVaGpaRangePartitionResume(a1);
      }
    }
    else
    {
      v5 = -1073741811;
      VidTraceErrorInternal0("VidSuspendApply", "onecore\\vm\\vid\\sys\\driver\\vidsuspend.c", 142);
    }
  }
  else
  {
    v5 = -1073741637;
    VidTraceErrorInternal0("VidSuspendApply", "onecore\\vm\\vid\\sys\\driver\\vidsuspend.c", 131);
  }
  VidObjectLockRelease(a1 + 3272);
  VidObjectLockRelease(a1);
  if ( v6 != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
  if ( v5 < 0 )
    goto LABEL_23;
  return (unsigned int)v5;
}

// ==================== 0x14006a45c: VidSuspendClear ====================
__int64 __fastcall VidSuspendClear(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx

  VidObjectLockAcquireShared(a1);
  VidObjectLockAcquireExclusive(a1 + 3272);
  if ( *(_DWORD *)(a1 + 14384) != 0 )
  {
    v2 = VsmmNtSlatPauseResume(a1, 0);
    if ( v2 >= 0 )
    {
      *(_DWORD *)(a1 + 14384) = 0;
      VsmmVaGpaRangePartitionResume(a1);
      LOBYTE(v3) = 1;
      VidBampAdjustPowerPolicy(v3);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
      v2 = 0;
    }
    else
    {
      VidTraceErrorInternal0("VidSuspendClear", "onecore\\vm\\vid\\sys\\driver\\vidsuspend.c", 258);
    }
  }
  else
  {
    v2 = -1073741811;
    VidTraceErrorInternal0("VidSuspendClear", "onecore\\vm\\vid\\sys\\driver\\vidsuspend.c", 245);
  }
  VidObjectLockRelease(a1 + 3272);
  VidObjectLockRelease(a1);
  if ( v2 < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidSuspendClear",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidsuspend.c",
      289,
      (unsigned int)v2,
      a1 + 656);
  return (unsigned int)v2;
}

// ==================== 0x14006a54c: VidSynicPortInitialize ====================
__int64 __fastcall VidSynicPortInitialize(_QWORD *DeferredContext)
{
  __int64 MaximumProcessorCount; // rsi
  __int64 v3; // rbp
  __int64 Pool2; // rax
  int PartitionSintIndex; // ebx
  int v6; // r8d
  __int64 v7; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(64, MaximumProcessorCount << 6, 1917084758);
  DeferredContext[1] = Pool2;
  if ( Pool2 == 0 )
  {
    PartitionSintIndex = -1073741670;
    v6 = 430;
LABEL_10:
    VidTraceErrorInternal0("VidSynicPortInitialize", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", v6);
    VidSynicPortUninitialize(DeferredContext);
    return (unsigned int)PartitionSintIndex;
  }
  if ( (_DWORD)MaximumProcessorCount != 0 )
  {
    v7 = 0;
    do
    {
      KeInitializeDpc((PRKDPC)(v7 + DeferredContext[1]), (PKDEFERRED_ROUTINE)VidSynicPortpSignalEvents, DeferredContext);
      v7 += 64;
      --v3;
    }
    while ( v3 != 0 );
  }
  *(_DWORD *)DeferredContext = MaximumProcessorCount;
  PartitionSintIndex = WinHvAllocatePartitionSintIndex(48, 0, DeferredContext + 2);
  if ( PartitionSintIndex < 0 )
  {
    v6 = 454;
    goto LABEL_10;
  }
  PartitionSintIndex = WinHvSetSyntheticInterruptHandler(
                         *((unsigned int *)DeferredContext + 4),
                         VidSynicPortpIsr,
                         DeferredContext);
  if ( PartitionSintIndex < 0 )
  {
    v6 = 465;
    goto LABEL_10;
  }
  return (unsigned int)PartitionSintIndex;
}

// ==================== 0x14006a6bc: VidSynicPortSetProperty ====================
__int64 __fastcall VidSynicPortSetProperty(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rax
  int v13; // [rsp+30h] [rbp-59h] BYREF
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v18; // [rsp+80h] [rbp-9h]
  int v19; // [rsp+88h] [rbp-1h]
  int v20; // [rsp+8Ch] [rbp+3h]
  int *v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]

  if ( a3 != 1 && a3 != 5 )
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v16, "VidSynicPortSetProperty");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c");
      v20 = 0;
      v23 = 0;
      v18 = (int *)&v14;
      LODWORD(v14) = 702;
      v21 = &v13;
      v19 = 4;
      v13 = a3;
      v22 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F14D, 0, 0, 6, v15);
    }
    v9 = -1073741637;
LABEL_16:
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidSynicPortSetProperty",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidsynicport.c",
      740,
      (unsigned int)v9,
      a1 + 656);
    return (unsigned int)v9;
  }
  v10 = a1 + 2856;
  VidLockAcquireShared(a1 + 2856);
  v11 = VidHandleTableLookupEntry(a1 + 2824, a2);
  if ( v11 != 0 )
  {
    v9 = WinHvSetPortProperty(-1, *(unsigned int *)(v11 + 4), a3, a4);
    if ( v9 >= 0 )
      v9 = 0;
    else
      VidTraceErrorInternal0("VidSynicPortSetProperty", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", 728);
  }
  else
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v16, "VidSynicPortSetProperty");
      tlgCreate1Sz_char(v17, "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c");
      v20 = 0;
      v23 = 0;
      v18 = &v13;
      v13 = 715;
      v21 = (int *)&v14;
      v19 = 4;
      v14 = a2;
      v22 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F10C, 0, 0, 6, v15);
    }
    v9 = -1073741811;
  }
  VidLockRelease(v10);
  if ( v9 < 0 )
    goto LABEL_16;
  return (unsigned int)v9;
}

// ==================== 0x14006a908: VidSynicPortUninitialize ====================
void __fastcall VidSynicPortUninitialize(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int i; // edi
  void *v4; // rcx

  v2 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v2 != 0 )
  {
    WinHvSetSyntheticInterruptHandler(v2, 0, 0);
    for ( i = 0; i < *(_DWORD *)a1; ++i )
      KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i << 6)));
    WinHvFreePartitionSintIndex(*(unsigned int *)(a1 + 16));
    *(_DWORD *)(a1 + 16) = 0;
  }
  v4 = *(void **)(a1 + 8);
  if ( v4 != nullptr )
  {
    ExFreePoolWithTag(v4, 0x72446456u);
    *(_QWORD *)(a1 + 8) = 0;
  }
}

// ==================== 0x14006ae30: VidTriggerpFree ====================
void __fastcall VidTriggerpFree(__int64 a1, _QWORD *a2)
{
  if ( a2[2] != 0 )
    ExDeleteDpcEvent();
  ExFreePoolWithTag(a2, 0x72446456u);
}

// ==================== 0x14006ae70: VidTriggerpValidateParameters ====================
__int64 __fastcall VidTriggerpValidateParameters(_DWORD *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *a1 != 0 && (unsigned int)(*a1 - 1) >= 2 )
  {
    v1 = 0xC000000D;
    VidTraceErrorInternal0("VidTriggerpValidateParameters", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 674);
  }
  return v1;
}

// ==================== 0x14006aec0: VidHandleRegisterIntercept ====================
__int64 __fastcall VidHandleRegisterIntercept(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v3; // rcx
  __int64 v4; // r10
  __int128 v5; // xmm0
  __int64 (__fastcall *v7)(__int64, __int64); // [rsp+20h] [rbp-28h] BYREF
  __m128i v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v9 = 0;
  VidMessageBufferGet(*(_QWORD *)a1, 16777222, v1, (__int64)&v9);
  VidMessageBufferPrep(v9, 0, 0);
  v4 = *(_QWORD *)(v3 + 104);
  *(_WORD *)(v4 + 32) = *(_WORD *)(a1 + 70);
  *(_BYTE *)(v4 + 34) = 1;
  *(_DWORD *)(v4 + 36) = *(_DWORD *)(a1 + 108);
  v5 = *(_OWORD *)(a1 + 112);
  v7 = VidGenericInterceptReturnCallback;
  *(__int128 *)(v4 + 48) = v5;
  v8 = 0;
  VidMessageBufferEnqueue(v3, (__int64)&v7);
  return 1;
}

// ==================== 0x14006af50: VidHandleSevCtrlRegIntercept ====================
__int64 __fastcall VidHandleSevCtrlRegIntercept(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r8
  unsigned int v4; // edx
  __int64 v5; // rcx
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 112);
  v2 = *(_BYTE *)(a1 + 108);
  v4 = *(_DWORD *)(a1 + 104);
  v5 = *(_QWORD *)a1;
  v7[1] = 0;
  v7[0] = v1;
  if ( (int)VidSnpHandleSevControlRegisterIntercept(v5, v4, v2, (int)v7) >= 0 )
    return 0;
  *(_DWORD *)(a1 + 48) = -2147483616;
  return VidHandleTripleFaultIntercept(a1);
}

// ==================== 0x14006afc0: VidHandleSnpGuestRequestIntercept ====================
__int64 __fastcall VidHandleSnpGuestRequestIntercept(__int64 a1)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 112);
  v2 = *(_QWORD *)(a1 + 104);
  v4 = *(_QWORD *)a1;
  v6 = 0;
  VsmmSnpHandleGuestRequest(v4, v2, v1, &v6);
  v7 = v6;
  VidCompleteInterceptWithData((unsigned int *)a1, 4u, (__int64)&v7);
  return 2;
}

// ==================== 0x14006b790: PdcNotificationClientRegister ====================
__int64 __fastcall PdcNotificationClientRegister(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(), _QWORD *a4)
{
  unsigned int v6; // edi
  __int64 v8; // rax
  void *v9; // rbx
  __int64 v10; // r14
  __int128 v11; // xmm1
  int v12; // edx
  int v13; // ecx
  __int64 (__fastcall *v14)(); // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  *a4 = 0;
  if ( *(_DWORD *)a2 == 1 )
  {
    if ( *(_QWORD *)(a2 + 8) == 0 )
      return (unsigned int)-1073741584;
  }
  else if ( *(_DWORD *)a2 != 2 || *(_QWORD *)(a2 + 16) == 0 )
  {
    return (unsigned int)-1073741584;
  }
  v8 = PdcAllocate(a1, 128, 1315136592);
  v9 = (void *)v8;
  if ( v8 != 0 )
  {
    *(_DWORD *)v8 = 1315136592;
    v10 = v8 + 8;
    *(_DWORD *)(v8 + 32) = 70;
    *(_BYTE *)(v8 + 88) = 1;
    *(_OWORD *)(v8 + 56) = *(_OWORD *)a2;
    v11 = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(v8 + 48) = 0;
    *(_OWORD *)(v8 + 72) = v11;
    v14 = PdcpNotificationClientCallback;
    *(_QWORD *)(v8 + 16) = 0;
    *(_QWORD *)(v8 + 24) = 0;
    *(_QWORD *)(v8 + 8) = 0;
    PdcAcquireRwLockExclusive(v8 + 8);
    v6 = PdcPortOpenCommon(v13, v12, (_DWORD)v9, (unsigned int)&v14);
    if ( v6 == 0 )
    {
      *a4 = v9;
      v9 = nullptr;
    }
    PdcReleaseRwLockExclusive(v10);
    if ( v9 != nullptr )
      ExFreePoolWithTag(v9, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}

// ==================== 0x14006b8a4: PdcNotificationClientUnregister ====================
__int64 __fastcall PdcNotificationClientUnregister(struct _KTHREAD **P)
{
  unsigned int v2; // ebx
  char *v3; // rdi
  struct _EX_RUNDOWN_REF *v5; // rdi
  union _LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  if ( P == nullptr || *(_DWORD *)P != 1315136592 )
    return (unsigned int)-1073741585;
  v3 = (char *)(P + 1);
  PdcAcquireRwLockExclusive(P + 1);
  if ( P[14] == KeGetCurrentThread() )
  {
    v2 = 0xC0000001;
LABEL_8:
    PdcReleaseRwLockExclusive(v3);
    return v2;
  }
  if ( *((_BYTE *)P + 88) == 0 )
  {
    v2 = 0xC0000189;
    goto LABEL_8;
  }
  *((_BYTE *)P + 88) = 0;
  PdcReleaseRwLockExclusive(v3);
  while ( *((_DWORD *)P + 24) != 0 )
  {
    Interval.QuadPart = -300000;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v5 = (struct _EX_RUNDOWN_REF *)P[5];
  ExWaitForRundownProtectionRelease(v5 + 1);
  ExRundownCompleted(v5 + 1);
  PdcpPortReleaseResources(v5);
  P[5] = nullptr;
  *(_DWORD *)P = 0;
  ExFreePoolWithTag(P, 0);
  return 0;
}

// ==================== 0x14006bb04: PdcpPortReleaseResources ====================
void __fastcall PdcpPortReleaseResources(_QWORD *P)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(__int64, _DWORD *, __int64); // rax
  _DWORD v4[202]; // [rsp+20h] [rbp-328h] BYREF

  memset(v4, 0, 0x320u);
  v2 = P[3];
  *(_DWORD *)P = 0;
  if ( v2 != 0 )
  {
    v4[14] = *((_DWORD *)P + 4);
    v4[15] = *((_DWORD *)P + 5);
    v3 = (void (__fastcall *)(__int64, _DWORD *, __int64))P[4];
    v4[10] = 1;
    v4[11] = 6;
    v3(v2, v4, 800);
  }
  ExFreePoolWithTag(P, 0);
}

// ==================== 0x14006bb84: PdcAllocate ====================
__int64 __fastcall PdcAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  return ExAllocatePool2(256, a2, a3);
}

// ==================== 0x14006bc58: VidTraceInitialize ====================
NTSTATUS VidTraceInitialize()
{
  McGenEventRegister_EtwRegister();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1400520B0);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_1400520E8);
  return EtwRegister(&VID_TRACE_ETW_GUID, VidTracepEtwCallback, nullptr, &gVidTraceEtwRegHandle);
}

// ==================== 0x14006bcac: VidTraceTeardown ====================
__int64 VidTraceTeardown()
{
  REGHANDLE v0; // rcx
  REGHANDLE v1; // rcx

  if ( gVidTraceEtwRegHandle != 0 )
  {
    EtwUnregister(gVidTraceEtwRegHandle);
    gVidTraceEtwRegHandle = 0;
  }
  v0 = qword_1400520D0;
  qword_1400520D0 = 0;
  dword_1400520B0 = 0;
  EtwUnregister(v0);
  v1 = RegHandle;
  RegHandle = 0;
  dword_1400520E8 = 0;
  EtwUnregister(v1);
  return McGenEventUnregister_EtwUnregister();
}

// ==================== 0x14006bd28: VidCurrentProcessIsTrusted ====================
__int64 __fastcall VidCurrentProcessIsTrusted(__int64 a1)
{
  unsigned int v1; // edi
  __int64 CurrentProcess; // rax
  char ProcessProtection; // al

  v1 = 0;
  if ( *(_QWORD *)(a1 + 14208) == PsGetCurrentProcess() )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessProtection = PsGetProcessProtection(CurrentProcess);
    if ( (ProcessProtection & 7) == 1 )
      return (ProcessProtection & 0xF0) == 80;
  }
  return v1;
}

// ==================== 0x14006bd90: VidSidInitializeVmCompute ====================
__int64 __fastcall VidSidInitializeVmCompute(__int64 a1, ULONG *a2)
{
  ULONG v5; // ecx
  int v6; // [rsp+50h] [rbp-18h] BYREF
  __int16 v7; // [rsp+54h] [rbp-14h]

  v7 = 1280;
  v6 = 0;
  if ( a2 == nullptr )
    return 3221225485LL;
  v5 = RtlLengthRequiredSid(6u);
  if ( *a2 >= v5 )
    return RtlInitializeSidEx(a1, &v6, 6);
  *a2 = v5;
  return 3221225507LL;
}

// ==================== 0x14006bf10: VidStatisticsDataTeardown ====================
void __fastcall VidStatisticsDataTeardown(PFAST_MUTEX FastMutex)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  void *v5; // rcx

  ExAcquireFastMutex(FastMutex);
  VidClientBufferUninitialize(&FastMutex[1].Contention, v2, v3, v4);
  v5 = *(void **)&FastMutex[1].Count;
  if ( v5 != nullptr )
  {
    ExFreePoolWithTag(v5, 0x72446456u);
    *(_QWORD *)&FastMutex[1].Count = 0;
  }
  LODWORD(FastMutex[1].Owner) = 0;
  ExReleaseFastMutex(FastMutex);
}

// ==================== 0x14006c020: VidBamDereferencePowerPolicy ====================
void __noreturn VidBamDereferencePowerPolicy()
{
  VidBampAdjustPowerPolicy(0);
}

// ==================== 0x14006c038: VidBamReferencePowerPolicy ====================
__int64 __fastcall VidBamReferencePowerPolicy(__int64 a1)
{
  LOBYTE(a1) = 1;
  return VidBampAdjustPowerPolicy(a1);
}

// ==================== 0x14006c050: VidBampAdjustPowerPolicy ====================
NTSTATUS __fastcall VidBampAdjustPowerPolicy(char a1)
{
  NTSTATUS result; // eax
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h]

  InputBuffer = 0;
  v3 = 0;
  result = (int)VidDeviceExtension;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
  {
    LOBYTE(v3) = a1;
    LODWORD(InputBuffer) = 26;
    return ZwPowerInformation(SystemPowerStateLogging|0x40, &InputBuffer, 0xCu, nullptr, 0);
  }
  return result;
}

// ==================== 0x14006c0c8: VidThreadPoolDrain ====================
NTSTATUS __fastcall VidThreadPoolDrain(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v3; // r11

  LOBYTE(a2) = 1;
  result = VidOpCtrlBlock(a1 + 136, a2);
  if ( (_BYTE)result == 0 )
    return VidOpCtrlDrain(v3);
  return result;
}

// ==================== 0x14006c0f8: VidThreadPoolSwitchProcess ====================
LONG __fastcall VidThreadPoolSwitchProcess(__int64 a1, __int64 a2)
{
  __int64 v3; // r11

  *(_BYTE *)(a1 + 56) = 1;
  LOBYTE(a2) = 1;
  if ( (unsigned __int8)VidOpCtrlBlock(a1 + 136, a2) == 0 )
    VidOpCtrlDrain(v3);
  return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
}

// ==================== 0x14006c144: VidThreadPoolTeardown ====================
PSLIST_ENTRY __fastcall VidThreadPoolTeardown(union _SLIST_HEADER *a1)
{
  union _SLIST_HEADER *v1; // rdi
  PSLIST_ENTRY result; // rax
  struct _SLIST_ENTRY *v3; // rbx

  v1 = a1 + 6;
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList(v1);
    if ( result == nullptr )
      break;
    v3 = result - 4;
    VidThreadWaitForExit(*((_QWORD *)&result[-4].Next + 1));
    ExFreePoolWithTag(v3, 0x72446456u);
  }
  return result;
}

// ==================== 0x14006c19c: VidThreadPoolTeardownInactive ====================
USHORT __fastcall VidThreadPoolTeardownInactive(union _SLIST_HEADER *a1)
{
  USHORT DepthSList; // di
  union _SLIST_HEADER *v3; // rbx
  PSLIST_ENTRY v4; // rax
  USHORT result; // ax

  DepthSList = ExQueryDepthSList(a1 + 5);
  v3 = a1 + 6;
  while ( 1 )
  {
    result = ExQueryDepthSList(v3);
    if ( DepthSList == result )
      break;
    v4 = ExpInterlockedPopEntrySList(v3);
    ExFreePoolWithTag(&v4[-4], 0x72446456u);
  }
  return result;
}

// ==================== 0x14006c2a0: VidCppcQueryResourcePrioritiesSupport ====================
NTSTATUS __fastcall VidCppcQueryResourcePrioritiesSupport(_BYTE *a1)
{
  NTSTATUS result; // eax
  int v3; // [rsp+40h] [rbp+10h] BYREF
  int OutputBuffer; // [rsp+48h] [rbp+18h] BYREF
  char v5; // [rsp+4Ch] [rbp+1Ch]
  __int64 InputBuffer; // [rsp+50h] [rbp+20h] BYREF

  InputBuffer = 0;
  v3 = 0;
  *a1 = 0;
  v5 = 0;
  OutputBuffer = 0;
  result = WinHvGetSystemInformation(1, 0, 0, &v3, 4, 0);
  if ( result >= 0 )
  {
    if ( ((v3 - 1) & 0xFFFFFFFD) != 0 )
    {
      return -1073741637;
    }
    else
    {
      LODWORD(InputBuffer) = 93;
      result = ZwPowerInformation(SystemPowerStateLogging|0x40, &InputBuffer, 8u, &OutputBuffer, 8u);
      if ( result >= 0 )
      {
        *a1 = OutputBuffer;
        return 0;
      }
    }
  }
  return result;
}

// ==================== 0x14006c344: VidCppcQuerySupport ====================
NTSTATUS __fastcall VidCppcQuerySupport(_BYTE *a1)
{
  NTSTATUS result; // eax
  int v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp-28h] BYREF
  __int128 OutputBuffer; // [rsp+40h] [rbp-20h] BYREF
  char v6; // [rsp+50h] [rbp-10h]

  InputBuffer = 0;
  v3 = 0;
  *a1 = 0;
  v6 = 0;
  OutputBuffer = 0;
  result = WinHvGetSystemInformation(1, 0, 0, &v3, 4, 0);
  if ( result >= 0 )
  {
    if ( ((v3 - 1) & 0xFFFFFFFD) != 0 )
    {
      return -1073741637;
    }
    else
    {
      LODWORD(InputBuffer) = 69;
      result = ZwPowerInformation(SystemPowerStateLogging|0x40, &InputBuffer, 8u, &OutputBuffer, 0x14u);
      if ( result >= 0 )
      {
        *a1 = OutputBuffer;
        return 0;
      }
    }
  }
  return result;
}

// ==================== 0x1400a4208: CryptBufferGetCryptDataLocation ====================
_DWORD *__fastcall CryptBufferGetCryptDataLocation(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // r10d
  __int64 v6; // rdx

  v5 = 0;
  if ( a1 != 0 )
  {
    v5 = a2 - 32;
    v6 = a1 + (unsigned int)(a3 + 16);
  }
  else
  {
    v6 = 0;
  }
  *a4 = v6;
  *a5 = v5;
  return a5;
}

// ==================== 0x1400a4234: CryptBufferValidateAndGetInfo ====================
__int64 __fastcall CryptBufferValidateAndGetInfo(__int128 *a1, unsigned int a2, _DWORD *a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v6; // edx
  int v7; // eax
  __int128 v9; // [rsp+0h] [rbp-28h]

  if ( a2 <= 0x20 )
    return (unsigned int)-1073741306;
  v9 = *a1;
  if ( (unsigned __int8)*a1 != 1 )
    return (unsigned int)-1073741637;
  if ( DWORD2(v9) == a2 )
  {
    v6 = 0;
    if ( BYTE1(v9) != 0 )
    {
      if ( BYTE1(v9) != 1 )
        return (unsigned int)-1073741637;
      v7 = 8;
    }
    else
    {
      v7 = 16;
    }
    if ( HIDWORD(v9) == v7 && a2 >= v7 + 16 )
    {
      *a3 = BYTE1(v9);
      *a4 = a1 + 1;
      *a5 = HIDWORD(v9);
      return v6;
    }
  }
  return (unsigned int)-1073741306;
}

// ==================== 0x1400a42cc: VmEncryptAlgorithmSetupAesCbc ====================
__int64 __fastcall VmEncryptAlgorithmSetupAesCbc(__int64 a1, BCRYPT_HANDLE *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v8; // r14
  NTSTATUS Property; // ebx
  int v10; // eax
  int pbOutput; // [rsp+50h] [rbp+8h] BYREF
  ULONG dwFlags; // [rsp+58h] [rbp+10h] BYREF

  pbOutput = 0;
  dwFlags = 0;
  if ( a2 == nullptr )
    return 3221225485LL;
  if ( a3 == nullptr )
    return 3221225485LL;
  if ( a4 == nullptr )
    return 3221225485LL;
  v8 = a5;
  if ( a5 == nullptr )
    return 3221225485LL;
  Property = VmEncryptAlgorithmSetupGeneral(L"AES");
  if ( Property < 0
    || (Property = BCryptGetProperty(*a2, L"BlockLength", (PUCHAR)&pbOutput, 4u, &dwFlags, 0)) < 0
    || (Property = BCryptSetProperty(*a2, L"ChainingMode", (PUCHAR)L"ChainingModeCBC", 0x20u, 0)) < 0 )
  {
    VmEncryptAlgorithmTeardown(a2, a3);
  }
  else
  {
    v10 = pbOutput;
    *a3 = pbOutput;
    *a4 = 1;
    *v8 = v10;
  }
  return (unsigned int)Property;
}

// ==================== 0x1400a43d8: VmEncryptAlgorithmSetupGeneral ====================
NTSTATUS __fastcall VmEncryptAlgorithmSetupGeneral(LPCWSTR pszAlgId, __int64 a2, BCRYPT_ALG_HANDLE *a3)
{
  if ( pszAlgId != nullptr && a3 != nullptr )
    return BCryptOpenAlgorithmProvider(a3, pszAlgId, nullptr, 1u);
  else
    return -1073741811;
}

// ==================== 0x1400a4418: VmEncryptAlgorithmTeardown ====================
NTSTATUS __fastcall VmEncryptAlgorithmTeardown(void **a1, _DWORD *a2)
{
  void *v4; // rcx
  NTSTATUS result; // eax

  if ( a1 != nullptr )
  {
    v4 = *a1;
    if ( v4 != nullptr )
    {
      result = BCryptCloseAlgorithmProvider(v4, 0);
      *a1 = nullptr;
    }
  }
  if ( a2 != nullptr )
    *a2 = 0;
  return result;
}

// ==================== 0x1400a4470: VidRefCounterpWorkItem ====================
__int64 __fastcall VidRefCounterpWorkItem(__int64 a1)
{
  return VidRefCounterpFree(a1);
}

// ==================== 0x1400a4488: VidIoWorkItemTrackerCompleteWorkItem ====================
__int64 __fastcall VidIoWorkItemTrackerCompleteWorkItem(__int64 a1)
{
  __int64 result; // rax

  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  if ( result == 1 )
    return ExUnblockOnAddressPushLockEx(a1, 0);
  return result;
}

// ==================== 0x1400a8c64: VidRefCounterInitialize ====================
char __fastcall VidRefCounterInitialize(char *DeferredContext, __int64 a2, __int64 a3)
{
  memset(DeferredContext, 0, 0xE8u);
  VidOpCtrlInitialize(DeferredContext);
  *((_QWORD *)DeferredContext + 13) = a3;
  KeInitializeDpc((PRKDPC)(DeferredContext + 112), (PKDEFERRED_ROUTINE)VidRefCounterpDpc, DeferredContext);
  *((_QWORD *)DeferredContext + 22) = a2;
  VidThreadPoolWorkItemInitialize((_QWORD *)DeferredContext + 23, (__int64)DeferredContext);
  *((_DWORD *)DeferredContext + 56) = 0;
  *((_QWORD *)DeferredContext + 12) = VsmmGpaRangepRefCounterFreeMethod;
  return VidOpCtrlStart((volatile signed __int32 *)DeferredContext);
}

// ==================== 0x1400a8e10: VidOpCtrlInitialize ====================
void __fastcall VidOpCtrlInitialize(char *DeferredContext)
{
  memset(DeferredContext, 0, 0x60u);
  KeInitializeDpc((PRKDPC)(DeferredContext + 32), (PKDEFERRED_ROUTINE)VidpOpCtrlDrainedDpc, DeferredContext);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 8), SynchronizationEvent, 0);
}

// ==================== 0x1400aa530: VidExtHypercallHandlerModifyVtlProtectionMask ====================
__int64 __fastcall VidExtHypercallHandlerModifyVtlProtectionMask(
        __int64 *a1,
        unsigned __int8 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        _WORD *a8)
{
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // r8
  unsigned int v11; // eax
  __int64 result; // rax

  v9 = *(_BYTE *)(a3 + 12);
  if ( v9 < 0x20u )
  {
    if ( (v9 & 0x10) == 0 )
    {
      v10 = a2;
LABEL_4:
      if ( v10 != 0 )
      {
        v11 = VsmmVsmModifyVtlProtectionMaskHypercallIntercept(
                a1,
                *(_DWORD *)(a3 + 8),
                v10,
                a3 + 8 * (a5 + 2LL),
                a4 - a5,
                a7);
        goto LABEL_8;
      }
      goto LABEL_5;
    }
    v10 = v9 & 0xF;
    if ( v10 < 3u )
    {
      if ( v10 > a2 )
      {
        v11 = 0xC0000022;
        goto LABEL_8;
      }
      goto LABEL_4;
    }
  }
LABEL_5:
  v11 = 0xC000000D;
LABEL_8:
  result = VidNtStatusToHvStatus(v11);
  *a8 = result;
  return result;
}

// ==================== 0x1400ab3a4: VidNtStatusToHvStatus ====================
__int16 __fastcall VidNtStatusToHvStatus(int a1)
{
  __int16 result; // ax

  result = 0;
  if ( a1 < 0 )
  {
    if ( (a1 & 0x350000) != 0 )
      return a1;
    switch ( a1 )
    {
      case -1073741811:
        return 5;
      case -1073741801:
      case -1073741670:
        return 29;
      case -1073741790:
        return 6;
      case -1073741637:
      case -1073741436:
        return 8;
      default:
        return 113;
    }
  }
  else if ( a1 == 258 )
  {
    return 120;
  }
  return result;
}

// ==================== 0x1400ab6ec: HplextMapHypercallBuffers ====================
__int64 __fastcall HplextMapHypercallBuffers(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        int a5,
        int a6,
        int a7,
        int a8,
        size_t a9,
        int a10,
        _QWORD *a11,
        _QWORD *a12)
{
  int v12; // edi
  int v13; // r12d
  char v16; // r15
  __int64 v17; // rsi
  int v18; // ecx
  BOOL v19; // ebx
  unsigned __int64 v20; // rbp
  __int64 *v21; // rdi
  __int64 v22; // rcx
  int v23; // ebx
  __int64 *v24; // rdx
  size_t Size; // [rsp+28h] [rbp-50h]
  __int64 v27; // [rsp+80h] [rbp+8h]
  int v28; // [rsp+98h] [rbp+20h] BYREF

  LOBYTE(v28) = a4;
  v12 = 0;
  v13 = a9;
  v16 = 0;
  v17 = **(_QWORD **)a1;
  if ( (unsigned int)a9 > 0x1000 )
    goto LABEL_18;
  v18 = a10;
  if ( a10 != 0 )
  {
    if ( a3 == 0 )
      goto LABEL_18;
    *(_QWORD *)(a1 + 16) = a3;
  }
  if ( (*(_DWORD *)(v17 + 16) & 0x200LL) != 0 )
  {
    v16 = 1;
    _InterlockedAdd64((volatile signed __int64 *)(v17 + 12704), 1u);
    v28 = 0;
    v19 = v18 != 0;
    v20 = a3 >> 12;
    v21 = (__int64 *)VsmmGpaRangeListAcquireReadOnly(v17, &v28);
    v27 = VsmmGpaRangeLookupByPageNumberPrimary(v21, v20, 4, 0);
    VsmmGpaRangeListReleaseReadOnly(v21, v28);
    v12 = v27;
    if ( v27 != 0 )
    {
      v23 = VsmmVaGpaRangeAccessPreparePages(v27, v20, 1, v19, 0);
      if ( v23 < 0 )
        VidTraceErrorInternal0(
          "VsmmVaGpaRangeAccessPreparePageByGpa",
          "onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c",
          2069);
      VsmmGpaRangeRelease(v22, v27, 1);
      v12 = 0;
      if ( v23 < 0 )
      {
        VidTraceErrorStatusPartitionInternal0(
          (__int64)"VsmmVaGpaRangeAccessPreparePageByGpa",
          (__int64)"onecore\\vm\\vid\\sys\\vsmm\\vsmmvagparange.c",
          2080,
          (unsigned int)v23,
          v17 + 656);
LABEL_12:
        _InterlockedDecrement64((volatile signed __int64 *)(v17 + 12704));
        goto LABEL_13;
      }
    }
  }
  if ( v13 == 0
    || (LODWORD(Size) = v13,
        (v23 = VsmmReadWriteGpaPage(
                 v17,
                 *(_BYTE *)(a1 + 8),
                 a2 >> 12,
                 a2 & 0xFFF,
                 *(void **)(*(_QWORD *)a1 + 2152LL),
                 Size,
                 v12)) >= 0) )
  {
    v24 = *(__int64 **)a1;
    v23 = v12;
    *a11 = *(_QWORD *)(*(_QWORD *)a1 + 2152LL);
    *a12 = v24[270];
  }
  if ( v16 != 0 )
    goto LABEL_12;
LABEL_13:
  if ( v23 >= 0 )
  {
    LOWORD(v23) = v12;
    return (unsigned __int16)v23;
  }
  if ( (v23 & 0x350000) != 0 )
    return (unsigned __int16)v23;
  switch ( v23 )
  {
    case -1073741811:
LABEL_18:
      LOWORD(v23) = 5;
      return (unsigned __int16)v23;
    case -1073741801:
    case -1073741670:
      LOWORD(v23) = 29;
      break;
    case -1073741790:
      LOWORD(v23) = 6;
      return (unsigned __int16)v23;
    case -1073741637:
    case -1073741436:
      LOWORD(v23) = 8;
      break;
    default:
      LOWORD(v23) = 113;
      break;
  }
  return (unsigned __int16)v23;
}

// ==================== 0x1400adb10: VidClientBufferShare ====================
__int64 __fastcall VidClientBufferShare(__int64 a1, __int64 a2, _QWORD *a3, int a4, PVOID Object, _QWORD *a6)
{
  _QWORD *v7; // rbx
  char v10; // r15
  unsigned int v11; // esi
  _QWORD *v12; // rax
  struct _KPROCESS *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  ULONG Priority; // eax
  __int64 v19; // rax
  _QWORD **v21; // rcx
  _QWORD *i; // rdx
  __int64 Pool2; // rax
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // r8
  struct _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  v7 = a3;
  memset(&ApcState, 0, sizeof(ApcState));
  v10 = 0;
  v11 = 0;
  if ( a6 != nullptr )
    *a6 = 0;
  if ( *(_QWORD *)(a1 + 24) == 0 && *(_QWORD *)(a1 + 32) == 0 && (a3 != (_QWORD *)a1 || *(_QWORD *)(a1 + 40) == a1 + 40) )
  {
    v12 = nullptr;
    if ( a2 != 0 )
    {
      v21 = (_QWORD **)(a1 + 40);
      for ( i = *v21; i != v21; v12 = nullptr )
      {
        v12 = i - 1;
        if ( *(i - 1) == a2 )
          break;
        i = (_QWORD *)*i;
      }
    }
    if ( v12 == nullptr )
    {
      if ( a3 != (_QWORD *)a1 )
      {
        Pool2 = ExAllocatePool2(64, 40, 1917084758);
        v24 = (_QWORD *)Pool2;
        if ( Pool2 == 0 )
          goto LABEL_29;
        v25 = (_QWORD *)(Pool2 + 8);
        v26 = *(_QWORD **)(a1 + 48);
        if ( *v26 != a1 + 40 )
          __fastfail(3u);
        *v25 = a1 + 40;
        v25[1] = v26;
        *v26 = v25;
        *(_QWORD *)(a1 + 48) = v25;
        v7 = v24;
      }
      *v7 = a2;
      v7[3] = Object;
      ObfReferenceObject(Object);
      v13 = (struct _KPROCESS *)v7[3];
      if ( v13 != (struct _KPROCESS *)PsGetCurrentProcess(v15, v14, v16, v17) )
      {
        KeStackAttachProcess(v13, &ApcState);
        v10 = 1;
      }
      Priority = 0xE0000010;
      if ( a4 == 0 )
        Priority = 1610612752;
      v7[4] = MmMapLockedPagesSpecifyCache(*(PMDL *)(a1 + 56), 1, MmCached, nullptr, 0, Priority);
      if ( v10 != 0 )
        KeUnstackDetachProcess(&ApcState);
      v19 = v7[4];
      if ( v19 != 0 )
      {
        if ( a6 != nullptr )
          *a6 = v19;
        return v11;
      }
LABEL_29:
      v11 = 0xC000009A;
      if ( v7 != nullptr )
        VidClientBufferpUnShareInternal(a1, v7);
      return v11;
    }
  }
  return 3221225485LL;
}

// ==================== 0x1400aeb00: VidClientBufferUninitialize ====================
void __fastcall VidClientBufferUninitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcess; // rax
  struct _KPROCESS *v6; // rcx
  void *v7; // rcx
  _QWORD *i; // rdi
  struct _MDL *v9; // rcx
  struct _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  if ( *(_QWORD *)(a1 + 32) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
    v6 = *(struct _KPROCESS **)(a1 + 24);
    if ( v6 == (struct _KPROCESS *)CurrentProcess )
    {
      MmUnmapLockedPages(*(PVOID *)(a1 + 32), *(PMDL *)(a1 + 56));
    }
    else
    {
      KeStackAttachProcess(v6, &ApcState);
      MmUnmapLockedPages(*(PVOID *)(a1 + 32), *(PMDL *)(a1 + 56));
      KeUnstackDetachProcess(&ApcState);
    }
    *(_QWORD *)(a1 + 32) = 0;
  }
  v7 = *(void **)(a1 + 24);
  if ( v7 != nullptr )
  {
    ObfDereferenceObject(v7);
    *(_QWORD *)(a1 + 24) = 0;
  }
  for ( i = (_QWORD *)(a1 + 40); (_QWORD *)*i != i; VidClientBufferpUnShareInternal(a1, *i - 8LL) )
    ;
  v9 = *(struct _MDL **)(a1 + 56);
  if ( v9 != nullptr )
  {
    IoFreeMdl(v9);
    *(_QWORD *)(a1 + 56) = 0;
  }
}

// ==================== 0x1400aede0: VidClientBufferpUnShareInternal ====================
void __fastcall VidClientBufferpUnShareInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcess; // rax
  struct _KPROCESS *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  struct _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  if ( *(_QWORD *)(a2 + 32) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
    v7 = *(struct _KPROCESS **)(a2 + 24);
    if ( v7 == (struct _KPROCESS *)CurrentProcess )
    {
      MmUnmapLockedPages(*(PVOID *)(a2 + 32), *(PMDL *)(a1 + 56));
    }
    else
    {
      KeStackAttachProcess(v7, &ApcState);
      MmUnmapLockedPages(*(PVOID *)(a2 + 32), *(PMDL *)(a1 + 56));
      KeUnstackDetachProcess(&ApcState);
    }
    *(_QWORD *)(a2 + 32) = 0;
  }
  v8 = *(void **)(a2 + 24);
  if ( v8 != nullptr )
  {
    ObfDereferenceObject(v8);
    *(_QWORD *)(a2 + 24) = 0;
  }
  if ( a2 != a1 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v9 + 8) != a2 + 8 || *(v10 = *(_QWORD **)(a2 + 16)) != a2 + 8 )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    ExFreePoolWithTag((PVOID)a2, 0x72446456u);
  }
}

// ==================== 0x1400aef04: VidHvStatspMappingSetLookupMapping ====================
__int64 *__fastcall VidHvStatspMappingSetLookupMapping(__int64 a1, char a2, char a3, int a4, char a5, __int16 a6)
{
  __int64 *v6; // r10
  __int64 *result; // rax
  __int64 *i; // rcx

  v6 = (__int64 *)(a1 + 16);
  result = nullptr;
  for ( i = *(__int64 **)(a1 + 16); i != v6; result = nullptr )
  {
    result = i;
    if ( *((_BYTE *)i + 24) == a2
      && *((_BYTE *)i + 28) == a3
      && *((_DWORD *)i + 8) == a4
      && *((_BYTE *)i + 36) == a5
      && *((_WORD *)i + 13) == a6 )
    {
      break;
    }
    i = (__int64 *)*i;
  }
  return result;
}

// ==================== 0x1400aef5c: VidMessageSlotSetup ====================
__int64 __fastcall VidMessageSlotSetup(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  void *Object; // rax

  Pool2 = ExAllocatePool2(64, 4096, 1917084758);
  *(_QWORD *)(a1 + 216) = Pool2;
  if ( Pool2 == 0 )
  {
    v5 = -1073741670;
LABEL_3:
    VidMessageSlotUninitialize(a1);
    return (unsigned int)v5;
  }
  v5 = VidClientBufferPrepareFromVa(a1 + 224, Pool2, 4096);
  if ( v5 < 0 )
    goto LABEL_3;
  Object = (void *)PsGetCurrentProcess(v4, v3, v6, v7);
  v5 = VidClientBufferShare(a1 + 224, 0, (_QWORD *)(a1 + 224), 0, Object, nullptr);
  if ( v5 < 0 )
    goto LABEL_3;
  return (unsigned int)v5;
}

// ==================== 0x1400af00c: VidClientBufferPrepareFromVa ====================
__int64 __fastcall VidClientBufferPrepareFromVa(__int64 a1, void *a2, ULONG a3)
{
  unsigned int v4; // edi
  struct _MDL *Mdl; // rax

  v4 = 0;
  Mdl = IoAllocateMdl(a2, a3, 0, 0, nullptr);
  *(_QWORD *)(a1 + 56) = Mdl;
  if ( Mdl != nullptr )
    MmBuildMdlForNonPagedPool(Mdl);
  else
    return (unsigned int)-1073741670;
  return v4;
}

// ==================== 0x1400af070: VidMessageSlotUninitialize ====================
void __fastcall VidMessageSlotUninitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // rcx

  VidClientBufferUninitialize(a1 + 224, a2, a3, a4);
  v5 = *(void **)(a1 + 216);
  if ( v5 != nullptr )
  {
    ExFreePoolWithTag(v5, 0x72446456u);
    *(_QWORD *)(a1 + 216) = 0;
  }
}

// ==================== 0x1400af1c0: VidStatisticsDataMap ====================
__int64 __fastcall VidStatisticsDataMap(PFAST_MUTEX FastMutex, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  void *Object; // rax

  *a4 = 0;
  v4 = a4;
  ExAcquireFastMutex(FastMutex);
  Object = (void *)PsGetCurrentProcess(v9, v8, v10, v11);
  LODWORD(v4) = VidClientBufferShare((__int64)&FastMutex[1].Contention, a2, a3, 1, Object, v4);
  ExReleaseFastMutex(FastMutex);
  return (unsigned int)v4;
}

// ==================== 0x1400b219c: VidOpCtrlBlock ====================
char __fastcall VidOpCtrlBlock(signed __int32 *a1, char a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  _m_prefetchw(a1);
  v2 = *a1;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(a1, (a2 != 0 ? 805306368 : 0x10000000) | v2, v2);
  }
  while ( v3 != v2 );
  if ( (v2 & 0xFFFFFFF) != 0 )
    return 0;
  if ( a2 != 0 )
    _InterlockedXor(a1, 0x20000000u);
  return 1;
}

// ==================== 0x1400b3b20: VidHandleTableAllocateEntry ====================
__int64 __fastcall VidHandleTableAllocateEntry(__int64 **a1, __int64 a2, _QWORD *a3)
{
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax

  if ( *(_DWORD *)*a1 != 0
    || (int)(result = VidHandleTablepReallocateTable(a1, (unsigned int)(*((_DWORD *)a1 + 2) + 1))) >= 0 )
  {
    v6 = *a1;
    v7 = **a1;
    if ( v7 != 0 && (*v6 = v6[(unsigned int)v7], (_DWORD)v7 != 0) )
    {
      v7 = (unsigned int)v7;
      v6[(unsigned int)v7] = a2;
    }
    else
    {
      v7 = 0;
    }
    *a3 = v7;
    ++*((_DWORD *)a1 + 6);
    return 0;
  }
  return result;
}

// ==================== 0x1400b3b94: VidHandleTablepReallocateTable ====================
__int64 __fastcall VidHandleTablepReallocateTable(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // r15
  unsigned int v5; // ecx
  unsigned int v6; // eax
  _QWORD *Pool2; // rax
  unsigned int v8; // esi
  _QWORD *v9; // r14
  __int64 v10; // r10
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  v4 = *(unsigned int *)(a1 + 8);
  if ( a2 > v2 )
  {
    return (unsigned int)-1073741756;
  }
  else
  {
    v5 = 8;
    if ( a2 >= 8 )
      v5 = a2;
    v6 = 2 * v4;
    if ( v5 > 2 * (int)v4 )
      v6 = v5;
    if ( v2 >= v6 )
    {
      v2 = 2 * v4;
      if ( v5 > 2 * (int)v4 )
        v2 = v5;
    }
    Pool2 = (_QWORD *)ExAllocatePool2(64, 8LL * v2, 1917084758);
    v8 = 0;
    v9 = Pool2;
    if ( Pool2 != nullptr )
    {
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
      v9[v10] = *v9;
      *v9 = v4;
      if ( *(_QWORD *)a1 != a1 + 16 )
        ExFreePoolWithTag(*(PVOID *)a1, 0x72446456u);
      *(_QWORD *)a1 = v9;
      *(_DWORD *)(a1 + 8) = v2;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v8;
}

// ==================== 0x1400b5450: VidMessageSlotWait ====================
char __fastcall VidMessageSlotWait(__int64 a1, char a2)
{
  signed __int32 v4; // edx

  while ( 1 )
  {
    v4 = *(_DWORD *)(a1 + 96);
    if ( (v4 & 0x2000000) != 0 || a2 != 0 && (v4 & 0x10000000) != 0 )
      return 1;
    if ( (v4 & 0x40000000) != 0 )
      break;
    if ( VidpMessageSlotWait(a1, v4) )
      return 0;
  }
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 96), 0x1Eu);
  return 0;
}

// ==================== 0x1400b5eb0: VidMessageSlotTrySetBusy ====================
__int64 __fastcall VidMessageSlotTrySetBusy(__int64 a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  v1 = *(_DWORD *)(a1 + 96);
  while ( 1 )
  {
    if ( (v1 & 0x8000000) != 0 )
      return 3221225485LL;
    if ( (v1 & 0x10000000) != 0 )
      break;
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), v1 | 0x8000000, v1);
    if ( v2 == v1 )
      return 0;
  }
  return 3224829978LL;
}

// ==================== 0x1400b63e0: VidMessageSlotClearBusy ====================
__int64 __fastcall VidMessageSlotClearBusy(__int64 a1)
{
  __int64 result; // rax
  int v2; // ett

  _m_prefetchw((const void *)(a1 + 96));
  LODWORD(result) = *(_DWORD *)(a1 + 96);
  do
  {
    v2 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             (volatile signed __int32 *)(a1 + 96),
                             result & 0xF7FFFFFF,
                             result);
  }
  while ( v2 != (_DWORD)result );
  if ( (result & 0x10000000) != 0 )
    return ExUnblockPushLockEx(a1 + 88, 0);
  return result;
}

// ==================== 0x1400b6864: VidSynicPortRemoveEntry ====================
__int64 __fastcall VidSynicPortRemoveEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // r9
  int v10; // [rsp+30h] [rbp-49h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-9h] BYREF
  int *v15; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+88h] [rbp+Fh]
  __int64 *v17; // [rsp+90h] [rbp+17h]
  __int64 v18; // [rsp+98h] [rbp+1Fh]

  v2 = a1 + 2856;
  VidLockAcquireExclusive(a1 + 2856);
  v5 = 0;
  v7 = VidHandleTableLookupEntry(a1 + 2824, a2);
  if ( v7 != 0 )
    VidHandleTableFreeEntry(v8, v6);
  VidLockRelease(v2);
  if ( v7 != 0 )
  {
    VidSynicPortpEntryUnregisterAndFree(a1, v7);
  }
  else
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v13, "VidSynicPortRemoveEntry");
      tlgCreate1Sz_char(v14, "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c");
      v10 = 638;
      v15 = &v10;
      v16 = 4;
      v17 = &v11;
      v11 = a2;
      v18 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F190, 0, 0, 6, v12);
    }
    v5 = 0xC000000D;
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidSynicPortRemoveEntry",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidsynicport.c",
      649,
      3221225485LL,
      a1 + 656);
  }
  return v5;
}

// ==================== 0x1400b69d4: VidSynicPortpEntryUnregisterAndFree ====================
__int64 __fastcall VidSynicPortpEntryUnregisterAndFree(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // rcx
  __int64 v5; // rdx
  signed __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0;
  v2 = *(_DWORD *)a2 == 4;
  v3 = *(_QWORD *)(a1 + 648);
  v5 = *(unsigned int *)(a2 + 8);
  memset(&Event, 0, sizeof(Event));
  if ( v2 )
    WinHvDisconnectDoorbell(v3, v5);
  else
    WinHvDisconnectPort(v3, v5);
  WinHvGetPortProperty(-1, *(unsigned int *)(a2 + 4), 8, &v11);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  *(_QWORD *)(a2 + 32) = &Event;
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 24), v11);
  v11 += v6;
  if ( v11 != 0 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
  v7 = *(unsigned int *)(a2 + 4);
  *(_QWORD *)(a2 + 32) = 0;
  WinHvDeletePort(-1, v7);
  return VidSynicPortpEntryFree(v8, a2);
}

// ==================== 0x1400b6ac4: VidSynicPortpEntryFree ====================
void __fastcall VidSynicPortpEntryFree(__int64 a1, __int64 a2)
{
  void *v3; // rcx

  if ( *(_DWORD *)(a2 + 4) != 0 )
    WinHvFreePortId(*(unsigned int *)(a2 + 4));
  v3 = *(void **)(a2 + 16);
  if ( v3 != nullptr )
    ObfDereferenceObjectWithTag(v3, 0x72446456u);
  ExFreePoolWithTag((PVOID)a2, 0x72446456u);
}

// ==================== 0x1400b6b20: VidHandleTableLookupEntry ====================
__int64 __fastcall VidHandleTableLookupEntry(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 > 0 && a2 < *(unsigned int *)(a1 + 8) && *(__int64 *)(*(_QWORD *)a1 + 8 * a2) < 0 )
    return *(_QWORD *)(*(_QWORD *)a1 + 8 * a2);
  return result;
}

// ==================== 0x1400b6e5c: VidHandleTableFreeEntry ====================
__int64 __fastcall VidHandleTableFreeEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v4; // r10
  __int64 v5; // rcx

  v2 = 0;
  if ( a2 > 0 && a2 < *(unsigned int *)(a1 + 8) )
  {
    v4 = *(_QWORD **)a1;
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 8 * a2);
    if ( v5 < 0 )
    {
      v2 = v5;
      v4[a2] = *v4;
      *v4 = (unsigned int)a2;
      --*(_DWORD *)(a1 + 24);
    }
  }
  return v2;
}

// ==================== 0x1400b6fa0: VidClientBufferpLookupUserInstance ====================
_QWORD *__fastcall VidClientBufferpLookupUserInstance(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  result = nullptr;
  if ( a2 != 0 )
  {
    v4 = a1 + 5;
    v5 = (_QWORD *)a1[5];
    while ( v5 != v4 )
    {
      result = v5 - 1;
      if ( *(v5 - 1) == a2 )
        break;
      v5 = (_QWORD *)*v5;
      result = nullptr;
    }
  }
  else if ( a1[3] != 0 || a1[4] != 0 )
  {
    return a1;
  }
  return result;
}

// ==================== 0x1400b6fe0: VidClientBufferInitialize ====================
_QWORD *__fastcall VidClientBufferInitialize(_QWORD *a1)
{
  memset(a1, 0, 0x40u);
  a1[6] = a1 + 5;
  a1[5] = a1 + 5;
  return a1 + 5;
}

// ==================== 0x1400b70bc: VidExtHypercallpFindHypercallEntry ====================
__int64 __fastcall VidExtHypercallpFindHypercallEntry(
        __int64 a1,
        __int64 (__fastcall ***a2)(int, int, int, int, int, int, __int64, __int64))
{
  unsigned __int16 v2; // r8
  __int64 (__fastcall **v3)(int, int, int, int, int, int, __int64, __int64); // rax
  unsigned __int16 i; // r9

  if ( (a1 & 0x3FE0000) != 0
    || (int)a1 < 0
    || ((HIDWORD(a1) | ((unsigned int)a1 >> 14)) & 0xF000) != 0
    || (a1 & 0x40000000) != 0
    || HIDWORD(a1) >= 0x10000000 )
  {
    return 3;
  }
  else
  {
    v2 = 2;
    if ( (a1 & 0x8000) != 0 )
    {
      if ( ((unsigned __int16)a1 & 0x3FFFu) < 7 )
      {
        v3 = (__int64 (__fastcall **)(int, int, int, int, int, int, __int64, __int64))(0x140000000LL
                                                                                     + 24 * (a1 & 0x3FFF)
                                                                                     + 225552);
LABEL_8:
        *a2 = v3;
        return 0;
      }
    }
    else
    {
      for ( i = 0; i < 5u; ++i )
      {
        if ( word_140037098[12 * i] == (a1 & 0x3FFF) )
        {
          v3 = &VidExtHypercallHvCallCodeDispatchTable + 3 * i;
          goto LABEL_8;
        }
      }
    }
  }
  return v2;
}

// ==================== 0x1400b8468: VidRefCounterDelete ====================
char __fastcall VidRefCounterDelete(volatile signed __int32 *a1)
{
  _InterlockedOr(a1, 0x10000000u);
  return VidRefCounterDec((__int64)a1, 1);
}

// ==================== 0x1400b84d4: HplextCopyHypercallOutput ====================
__int64 __fastcall HplextCopyHypercallOutput(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  size_t Size; // [rsp+28h] [rbp-20h]

  result = a4;
  if ( a4 != 0 )
  {
    LODWORD(Size) = a4;
    return VsmmReadWriteGpaPage(
             **(_QWORD **)a1,
             *(_BYTE *)(a1 + 8),
             *(_QWORD *)(a1 + 16) >> 12,
             *(_QWORD *)(a1 + 16) & 0xFFFLL,
             *(void **)(*(_QWORD *)a1 + 2160LL),
             Size,
             1);
  }
  return result;
}

// ==================== 0x1400ba2e0: PdcpNotificationClientCallback ====================
__int64 __fastcall PdcpNotificationClientCallback(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  _DWORD v16[200]; // [rsp+20h] [rbp-328h] BYREF

  memset(v16, 0, sizeof(v16));
  v4 = 0;
  if ( a1 != 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 40) - 2) > 1 )
      return (unsigned int)-1073740030;
    if ( *(_DWORD *)a1 == 1315136592 )
    {
      PdcAcquireRwLockExclusive(a1 + 8);
      if ( *(_BYTE *)(a1 + 88) != 0 )
      {
        if ( *(_DWORD *)(a2 + 40) == 3 )
        {
          if ( *(_DWORD *)(a1 + 100) == 0 )
          {
            if ( *(_QWORD *)(a1 + 80) != 0 )
            {
              v14 = *(_QWORD *)(a1 + 48);
              *(_DWORD *)(a1 + 100) = 1;
              v15 = *(_DWORD *)(a2 + 56);
              PdcReleaseRwLockExclusive(a1 + 8);
              (*(void (__fastcall **)(__int64, _QWORD))(a1 + 80))(v14, v15);
              PdcAcquireRwLockExclusive(a1 + 8);
              --*(_DWORD *)(a1 + 100);
            }
            goto LABEL_15;
          }
        }
        else if ( *(_DWORD *)(a1 + 96) == 0 )
        {
          v6 = *(_DWORD *)(a2 + 64);
          *(_DWORD *)(a1 + 96) = 1;
          *(_DWORD *)(a1 + 92) = v6;
          *(_BYTE *)(a1 + 104) = 0;
          *(_QWORD *)(a1 + 112) = KeGetCurrentThread();
          *(_QWORD *)(*(_QWORD *)(a1 + 40) + 1760LL) = KeGetCurrentThread();
          PdcReleaseRwLockExclusive(a1 + 8);
          v7 = *(_QWORD *)(a1 + 48);
          v8 = *(unsigned int *)(a2 + 56);
          LOBYTE(v9) = *(_BYTE *)(a2 + 60);
          if ( *(_DWORD *)(a1 + 56) == 1 )
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(a1 + 64))(v7, v8, v9);
          else
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(a1 + 72))(v7, v8, v9);
          v11 = v10;
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(a1 + 8, 0);
          *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
          *(_QWORD *)(*(_QWORD *)(a1 + 40) + 1760LL) = 0;
          *(_QWORD *)(a1 + 112) = 0;
          if ( *(_BYTE *)(a1 + 104) != 0 )
            v11 = *(_DWORD *)(a1 + 120);
          if ( v11 != 259 )
          {
            v12 = *(_QWORD *)(a1 + 40);
            v16[16] = *(_DWORD *)(a1 + 92);
            v16[10] = 2;
            v16[14] = v11;
            v13 = PdcPortSendMessage(v12, v16);
            --*(_DWORD *)(a1 + 96);
            v4 = v13;
          }
          goto LABEL_15;
        }
        v4 = 0xC0000702;
      }
      else
      {
        v4 = 0xC0000189;
      }
LABEL_15:
      PdcReleaseRwLockExclusive(a1 + 8);
      return v4;
    }
  }
  return (unsigned int)-1073741585;
}

// ==================== 0x1400ba4cc: PdcReleaseRwLockExclusive ====================
void __fastcall PdcReleaseRwLockExclusive(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0;
  ExReleasePushLockEx(a1, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x1400ba4fc: PdcAcquireRwLockExclusive ====================
struct _KTHREAD *__fastcall PdcAcquireRwLockExclusive(__int64 a1)
{
  struct _KTHREAD *result; // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(a1, 0);
  result = KeGetCurrentThread();
  *(_QWORD *)(a1 + 8) = result;
  return result;
}

// ==================== 0x1400ba53c: PdcPortSendMessage ====================
__int64 __fastcall PdcPortSendMessage(__int64 a1, __int64 a2)
{
  struct _EX_RUNDOWN_REF *v2; // rdi
  unsigned int v5; // ebx

  v2 = (struct _EX_RUNDOWN_REF *)(a1 + 8);
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 8)) != 0 )
  {
    *(_DWORD *)(a2 + 44) = 6;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 32))(*(_QWORD *)(a1 + 24), a2, 800);
    ExReleaseRundownProtection(v2);
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v5;
}

// ==================== 0x1400ba7d0: VidParallelJoinWorkers ====================
__int64 __fastcall VidParallelJoinWorkers(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  int v4; // esi
  __int64 v5; // rbx

  v3 = 0;
  v4 = a3;
  if ( a3 != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16) + 16LL;
    do
    {
      if ( *(_QWORD *)v5 != 0 )
      {
        VidThreadWaitForExit(*(_QWORD *)v5);
        *(_QWORD *)v5 = 0;
      }
      if ( v3 >= 0 )
        v3 = *(_DWORD *)(v5 + 8);
      v5 += 32;
      --v4;
    }
    while ( v4 != 0 );
  }
  return (unsigned int)v3;
}

// ==================== 0x1400bab24: VidThreadWaitForExit ====================
LONG_PTR __fastcall VidThreadWaitForExit(void *a1)
{
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF

  Object = a1;
  KeWaitForMultipleObjects(1u, &Object, WaitAny, Executive, 0, 0, nullptr, nullptr);
  return ObfDereferenceObject(Object);
}

// ==================== 0x1400bb570: VidNumaSetGroupAffinity ====================
void __fastcall VidNumaSetGroupAffinity(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  if ( a2 != 0xFF )
  {
    *(__m128i *)(a3 + 16) = *(__m128i *)(a1 + 16LL * a2 + 1704);
    KeSetSystemGroupAffinityThread((PGROUP_AFFINITY)(a3 + 16), (PGROUP_AFFINITY)a3);
    *(_BYTE *)(a3 + 32) = 1;
  }
}

// ==================== 0x1400bca70: VidHandleTableGetNext ====================
__int64 __fastcall VidHandleTableGetNext(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 i; // r8

  v2 = *a2;
  v3 = 0;
  if ( *a2 == -1 )
    v2 = 0;
  for ( i = v2 + 1; ; ++i )
  {
    *a2 = i;
    if ( i <= 0 || i >= *(unsigned int *)(a1 + 8) )
      break;
    v3 = 0;
    if ( *(__int64 *)(*(_QWORD *)a1 + 8 * i) < 0 )
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
    if ( v3 != 0 )
      break;
  }
  return v3;
}

// ==================== 0x1400bcbe8: VidHandlerUnregister ====================
__int64 __fastcall VidHandlerUnregister(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  unsigned int i; // ecx
  __int64 v7; // rdx
  __int64 v8; // rax

  if ( a2 == -1 )
  {
    v3 = 0;
    while ( 1 )
    {
      v5 = -1;
      VidObjectLockAcquireShared(a1);
      for ( i = 0; i < 0xFF; ++i )
      {
        v7 = 176LL * i;
        v8 = *(_QWORD *)(a1 + 2904);
        if ( *(_DWORD *)(v7 + v8 + 112) != 7
          && *(_QWORD *)(v7 + v8 + 96) != -1
          && (*(_DWORD *)(v8 + 176LL * i) & 0x10000000) == 0 )
        {
          v5 = *(_QWORD *)(v7 + *(_QWORD *)(a1 + 2904) + 96);
          break;
        }
      }
      VidObjectLockRelease(a1);
      if ( v5 == -1 )
        break;
      VidHandlerUnregister(a1, v5);
    }
  }
  else
  {
    return (unsigned int)VidHandlerpUnregisterSingle();
  }
  return v3;
}

// ==================== 0x1400bcc8c: VidHandlerpUnregisterSingle ====================
__int64 __fastcall VidHandlerpUnregisterSingle(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qi(WPP_GLOBAL_Control->AttachedDevice, a2, &WPP_952ee9188d5a39727e401eba79d1d6cb_Traceguids, a1, a2);
  }
  VidObjectLockAcquireExclusive(a1);
  v4 = *(_QWORD *)(a1 + 2904) + 176LL * (unsigned __int8)a2;
  if ( *(_DWORD *)(v4 + 112) != 7
    && *(_QWORD *)(v4 + 96) == a2
    && (unsigned __int8)VidHandlerpReference(*(_QWORD *)(a1 + 2904) + 176LL * (unsigned __int8)a2) != 0
    && v4 != 0
    && *(_DWORD *)(v4 + 112) != 7 )
  {
    _InterlockedOr((volatile signed __int32 *)v4, 0x10000000u);
    v5 = *(_DWORD *)(v4 + 112);
    if ( v5 != 0 )
    {
      v6 = v5 - 1;
      if ( v6 != 0 )
      {
        v7 = v6 - 1;
        if ( v7 != 0 )
        {
          v8 = v7 - 1;
          if ( v8 != 0 )
          {
            v9 = v8 - 1;
            if ( v9 != 0 )
            {
              v10 = v9 - 1;
              if ( v10 != 0 )
              {
                if ( v10 == 1 )
                  *(_BYTE *)(a1 + 2929) = -1;
              }
              else
              {
                VidHandlerpMsrUnregisterEntry(a1, v4);
              }
            }
            else
            {
              VidHandlerpIoPortUnregisterEntry(a1, v4);
            }
          }
          else
          {
            VidHandlerpCpuidUnregisterEntry(a1, v4);
          }
        }
        else
        {
          *(_BYTE *)(a1 + 2930) = -1;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 2928) = -1;
      }
    }
    else
    {
      VidHandlerpExceptionUnregisterEntry((_QWORD *)a1, v4);
    }
    VidObjectLockRelease(a1);
    if ( VidOpCtrlFinish(v4) != 0 )
      VidHandlerpUnregisterEntryFinalizeInternal(a1, v4);
    return 0;
  }
  else
  {
    VidObjectLockRelease(a1);
    return 3224829956LL;
  }
}

// ==================== 0x1400bcdec: VidHandlerpMsrUnregisterEntry ====================
__int64 __fastcall VidHandlerpMsrUnregisterEntry(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]

  v6 = 0;
  if ( *(_BYTE *)(a2 + 116) != 0 )
  {
    HIDWORD(v6) = *(_DWORD *)(a2 + 120);
    v5 = 12;
  }
  else
  {
    v5 = 1;
  }
  result = WinHvInstallIntercept(*(_QWORD *)(a1 + 648), 0, &v5);
  if ( *(_BYTE *)(a2 + 116) != 0 )
  {
    RtlRbRemoveNode(a1 + 2952, a2 + 144);
    result = *(_QWORD *)(a1 + 1512);
    _InterlockedDecrement64((volatile signed __int64 *)(result + 576));
  }
  else
  {
    *(_BYTE *)(a1 + 2944) = -1;
  }
  return result;
}

// ==================== 0x1400be6f0: VidPdcNotificationCallback ====================
__int64 __fastcall VidPdcNotificationCallback(__int64 a1, int a2)
{
  bool v3; // di
  int v4; // r8d
  bool v5; // bl
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = a2 == 1;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)VidDeviceExtension + 592));
  if ( a2 == 1 )
  {
    if ( (unsigned __int8)VidPartitionTableIsEmpty() != 0 )
    {
      *((_DWORD *)VidDeviceExtension + 146) = 1;
      v5 = false;
    }
    else
    {
      *((_DWORD *)VidDeviceExtension + 146) = 2;
      v5 = true;
    }
  }
  else
  {
    v4 = *((_DWORD *)VidDeviceExtension + 146);
    *((_DWORD *)VidDeviceExtension + 146) = 0;
    v5 = v4 == 2;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)VidDeviceExtension + 592));
  KeLeaveCriticalRegion();
  if ( v5 )
  {
    LOBYTE(v6) = 1;
    LOBYTE(v7) = v3;
    WinHvNotifyStandbyTransition(v7, v6);
  }
  return 0;
}

// ==================== 0x1400be8ac: VidIoWorkItemTrackerWait ====================
__int64 __fastcall VidIoWorkItemTrackerWait(__int64 a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)(a1 + 8);
  do
  {
    result = *v3;
    v6 = result;
    if ( result == 0 )
      break;
    result = ExBlockOnAddressPushLock(a1, v3, &v6, 8, a2);
  }
  while ( (_DWORD)result != 258 );
  return result;
}

// ==================== 0x1400bebec: VidHandlerpIoPortRegisterEntry ====================
__int64 __fastcall VidHandlerpIoPortRegisterEntry(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v4; // r14d
  unsigned int i; // esi
  __int64 Entry; // rax
  __int64 v9; // rax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  __int64 j; // rsi
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 k; // rsi
  __int64 v16; // rcx
  _QWORD v18[2]; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v4 = 0;
  LODWORD(v18[1]) = 0;
  v18[0] = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_DD(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      a3,
      *(unsigned __int16 *)(a2 + 116),
      *(unsigned __int16 *)(a2 + 118));
  }
  for ( i = *(unsigned __int16 *)(a2 + 116); i <= *(unsigned __int16 *)(a2 + 118); ++i )
  {
    Entry = VidHandlerpIoPortGetEntry((__int64)a1, i, 1);
    if ( Entry != 0 )
    {
      VidHandlerRelease((__int64)a1, Entry);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        v11 = 21;
LABEL_18:
        WPP_SF_d(v10->AttachedDevice, v11, &WPP_952ee9188d5a39727e401eba79d1d6cb_Traceguids);
      }
      return (unsigned int)-1070137343;
    }
    v9 = VidHandlerpIoPortGetEntry((__int64)a1, i, 0);
    if ( v9 != 0 )
    {
      VidHandlerRelease((__int64)a1, v9);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        v11 = 22;
        goto LABEL_18;
      }
      return (unsigned int)-1070137343;
    }
  }
  for ( j = *(unsigned __int16 *)(a2 + 116); ; j = (unsigned int)(j + 1) )
  {
    v13 = *(unsigned __int16 *)(a2 + 118);
    if ( (unsigned int)j > v13 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1[189] + 552LL), (int)(v13 - *(unsigned __int16 *)(a2 + 116) + 1));
      return (unsigned int)v3;
    }
    *(_BYTE *)(j + a1[367]) = (a2 - a1[363]) / 0xB0uLL;
    v14 = a1[81];
    LOWORD(v18[1]) = j;
    v3 = WinHvInstallIntercept(v14, 3, v18);
    if ( v3 < 0 )
      break;
    ++v4;
  }
  *(_BYTE *)(j + a1[367]) = -1;
  if ( v4 != 0 )
  {
    LODWORD(v18[0]) = 0;
    for ( k = *(unsigned __int16 *)(a2 + 116); (unsigned int)k <= *(unsigned __int16 *)(a2 + 118); k = (unsigned int)(k + 1) )
    {
      v16 = a1[81];
      LOWORD(v18[1]) = k;
      WinHvInstallIntercept(v16, 0, v18);
      *(_BYTE *)(k + a1[367]) = -1;
      if ( --v4 == 0 )
        break;
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x1400bee10: VidNumaRevertGroupAffinity ====================
void __fastcall VidNumaRevertGroupAffinity(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) != 0 )
  {
    KeRevertToUserGroupAffinityThread((PGROUP_AFFINITY)a1);
    *(_BYTE *)(a1 + 32) = 0;
  }
}

// ==================== 0x1400bef40: VidHandlerpEntryAllocate ====================
__int64 __fastcall VidHandlerpEntryAllocate(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // r13
  __int64 v5; // r15
  int v6; // edi
  __int64 v7; // rbp
  __int64 *Pool2; // rsi
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r12
  _QWORD *v12; // rcx
  __int64 v13; // rcx

  *a2 = 0;
  v3 = VidDeviceExtension;
  if ( a1 == 0 || *(_BYTE *)(a1 + 816) == 0 )
    return (unsigned int)-1073741436;
  v5 = *(unsigned __int8 *)(a1 + 2912);
  if ( (_BYTE)v5 != 0xFF )
  {
    v7 = *(_QWORD *)(a1 + 2904) + 176 * v5;
    *(_BYTE *)(a1 + 2912) = *(_BYTE *)(v7 + 136);
    *(_QWORD *)(v7 + 96) = v5 | (__rdtsc() << 8);
    *(_QWORD *)(v7 + 104) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1448));
    v6 = VidMessagePoolRequiredCountInc(a1, 1u);
    if ( v6 < 0 )
    {
LABEL_20:
      *(_QWORD *)(v7 + 168) = 0;
      *(_BYTE *)(a1 + 2912) = v5;
      return (unsigned int)v6;
    }
    Pool2 = (__int64 *)ExAllocatePool2(64, 24, 1917084758);
    if ( Pool2 != nullptr )
    {
      v11 = v3[21];
      v12 = (_QWORD *)ExAllocatePool2(66, 40, 1917084758);
      if ( v12 != nullptr )
      {
        VidThreadPoolWorkItemInitialize(v12, v11);
        Pool2[2] = v13;
        *Pool2 = a1;
        Pool2[1] = v7;
        *(_QWORD *)(v7 + 168) = Pool2;
        VidOpCtrlInitialize((char *)v7);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1512) + 544LL));
        *a2 = v7;
        return (unsigned int)v6;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_18;
      }
      v10 = 18;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
LABEL_18:
        v6 = -1073741670;
        VidMessagePoolRequiredCountDec(a1, 1u);
        if ( Pool2 != nullptr )
          ExFreePoolWithTag(Pool2, 0x72446456u);
        goto LABEL_20;
      }
      v10 = 17;
    }
    WPP_SF_(v9->AttachedDevice, v10, &WPP_952ee9188d5a39727e401eba79d1d6cb_Traceguids);
    goto LABEL_18;
  }
  return (unsigned int)-1070137342;
}

// ==================== 0x1400bf290: VidSaveRestorepGetHypervisorState ====================
__int64 __fastcall VidSaveRestorepGetHypervisorState(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  _QWORD *v4; // r15
  char *Src; // rsi
  unsigned int v6; // r13d
  __int64 v7; // r12
  unsigned int v8; // ebx
  unsigned int v9; // edi
  _QWORD *Pool2; // rax
  _QWORD *v11; // r14
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // r12
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r12d
  _QWORD *v18; // rbx
  int v19; // r14d
  _QWORD *v20; // r15
  unsigned int v21; // ecx
  int v22; // r8d
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  size_t Size; // [rsp+28h] [rbp-91h]
  int v27; // [rsp+30h] [rbp-89h]
  int v28; // [rsp+34h] [rbp-85h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-81h] BYREF
  int v30; // [rsp+3Ch] [rbp-7Dh] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-79h] BYREF
  _QWORD **v32; // [rsp+48h] [rbp-71h]
  int v33[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v34; // [rsp+58h] [rbp-61h]
  unsigned int *v35; // [rsp+60h] [rbp-59h]
  char v36[32]; // [rsp+70h] [rbp-49h] BYREF
  char v37[16]; // [rsp+90h] [rbp-29h] BYREF
  char v38[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v39; // [rsp+B0h] [rbp-9h]
  int v40; // [rsp+B8h] [rbp-1h]
  int v41; // [rsp+BCh] [rbp+3h]
  int *v42; // [rsp+C0h] [rbp+7h]
  int v43; // [rsp+C8h] [rbp+Fh]
  int v44; // [rsp+CCh] [rbp+13h]

  v29 = 0;
  v28 = 0;
  v4 = (_QWORD *)(a1 + 648);
  Src = nullptr;
  v32 = &v31;
  v6 = 0;
  v35 = a4;
  v30 = a3;
  *(_QWORD *)v33 = a2;
  v7 = a1;
  v8 = 1;
  v34 = a1;
  v27 = 1;
  v9 = 0;
  v31 = &v31;
  do
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64, 4112, 1917084758);
    v11 = Pool2;
    if ( Pool2 == nullptr )
    {
      v16 = 0xC000009A;
      VidTraceErrorInternal0(
        "VidSaveRestorepGetHypervisorState",
        "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c",
        1325);
      goto LABEL_23;
    }
    *Pool2 = Pool2 + 4;
    v12 = Pool2 + 2;
    v13 = v32;
    if ( *v32 != &v31 )
      __fastfail(3u);
    v11[3] = v32;
    *v12 = &v31;
    v14 = (_QWORD *)(v7 + 648);
    *v13 = v12;
    v32 = (_QWORD **)(v11 + 2);
    v15 = WinHvSavePartitionState(*v14, v8, 4080, *v11, &v28, &v29);
    v27 &= ~1u;
    v16 = v15;
    if ( v15 < 0 )
    {
      VidTraceErrorInternal0(
        "VidSaveRestorepGetHypervisorState",
        "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c",
        1356);
      v4 = v14;
LABEL_23:
      if ( (v27 & 1) == 0 )
        WinHvCancelSavePartitionState(*v4);
      goto LABEL_25;
    }
    if ( v29 > 1 )
    {
      v16 = 0xC0350017;
      v4 = v14;
      if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v37, "VidSaveRestorepGetHypervisorState");
        tlgCreate1Sz_char(v38, "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c");
        v41 = 0;
        v44 = 0;
        v39 = &v30;
        v40 = 4;
        v42 = v33;
        v33[0] = v22;
        v43 = 4;
        v30 = 1364;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003EFA1, 0, 0, 6, v36);
      }
      goto LABEL_23;
    }
    v8 = v27;
    v7 = v34;
    *((_DWORD *)v11 + 2) = v28;
    v9 += v28;
  }
  while ( v29 == 1 );
  v6 = v9 + 16;
  v17 = v30;
  if ( *(_QWORD *)(*(_QWORD *)v33 + 16LL) + (unsigned __int64)(v9 + 16) > (unsigned int)v30 )
  {
    v16 = 0xC0000023;
LABEL_27:
    *v35 = v6;
    goto LABEL_28;
  }
  Src = (char *)ExAllocatePool2(64, v9, 1917084758);
  if ( Src == nullptr )
  {
    v16 = 0xC000009A;
    VidTraceErrorInternal0("VidSaveRestorepGetHypervisorState", "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c", 1401);
    goto LABEL_28;
  }
  v18 = v31;
  v19 = 0;
  while ( v18 != &v31 )
  {
    v20 = v18 - 2;
    v18 = (_QWORD *)*v18;
    v21 = *((_DWORD *)v20 + 2);
    if ( v21 + v19 > v9 )
    {
      v16 = 0xC000009A;
      goto LABEL_28;
    }
    memmove(&Src[v19], (const void *)*v20, v21);
    v19 += *((_DWORD *)v20 + 2);
  }
  LODWORD(Size) = v9;
  v16 = VidSaveRestorepAddToStream(*(__int64 *)v33, v17, 0, 1215714164, Src, Size);
LABEL_25:
  if ( (int)(v16 + 0x80000000) < 0 || v16 == -1073741789 )
    goto LABEL_27;
LABEL_28:
  v23 = v31;
  while ( v23 != &v31 )
  {
    v24 = v23 - 2;
    v23 = (_QWORD *)*v23;
    ExFreePoolWithTag(v24, 0x72446456u);
  }
  if ( Src != nullptr )
    ExFreePoolWithTag(Src, 0x72446456u);
  return v16;
}

// ==================== 0x1400bf620: VidHvMemLowMemPolicyCallback ====================
__int64 __fastcall VidHvMemLowMemPolicyCallback(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  int v6; // ebx
  char v10; // di
  bool v11; // r15
  int v12; // r12d
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = 0;
  v6 = a4;
  v10 = a4 == -1070268299 || a4 == -1070268286;
  v11 = (unsigned int)(a4 + 1070268287) <= 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    v12 = VidHvpEstimateDepositPageCount(a5, a6);
    v6 = VidHvMemDeposit(a1, a2, v12, a3, v10, (__int64)&v14, (unsigned int)v11 + 1);
    if ( v6 == -1073741670 && v10 != 0 )
      v6 = VidHvMemDeposit(a1, a2, 4, a3, v10, (__int64)&v14, v11);
    if ( v11 && *(char *)(a1 + 16) < 0 && v6 == -1073741670 )
    {
      v6 = VidHvMemDeposit(a1, a2, v12, a3 | 0x80000000, v10, (__int64)&v14, 3);
      if ( v6 >= 0 )
        v6 = WinHvSetPartitionProperty(a2, 327710, (v6 >= 0) | 4u);
    }
  }
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1512) + 1464LL));
  return (unsigned int)v6;
}

// ==================== 0x1400bf948: VidHvMemDeposit ====================
__int64 __fastcall VidHvMemDeposit(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, unsigned __int64 *a6, int a7)
{
  LARGE_INTEGER PerformanceCounter; // rax
  int v12; // r9d
  int PagesForDeposit; // ebx
  __int64 v14; // r8
  LARGE_INTEGER v15; // rax
  __int64 v16; // rcx
  LONGLONG v17; // rax
  __int64 v18; // rax
  PMDL MemoryDescriptorList; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v24; // [rsp+50h] [rbp-B0h]
  LARGE_INTEGER v25; // [rsp+58h] [rbp-A8h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v29[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+BCh] [rbp-44h]
  PMDL *p_MemoryDescriptorList; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+CCh] [rbp-34h]
  int v37; // [rsp+D8h] [rbp-28h]
  int v38; // [rsp+DCh] [rbp-24h]
  __int64 *v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  unsigned __int64 *v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]

  v25.QuadPart = 0;
  PerformanceFrequency.QuadPart = 0;
  MemoryDescriptorList = nullptr;
  *a6 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  LOBYTE(v12) = a5;
  v24 = PerformanceCounter;
  PagesForDeposit = VidHvpAllocatePagesForDeposit(a1, a3, a4, v12, a7, (__int64)&MemoryDescriptorList);
  if ( PagesForDeposit >= 0 )
  {
    LOBYTE(v14) = (unsigned int)(a7 - 2) <= 1;
    PagesForDeposit = WinHvDepositMemoryFromMdl(a2, MemoryDescriptorList, v14, a6);
    if ( PagesForDeposit < 0 )
      MmFreePagesFromMdl(MemoryDescriptorList);
    v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v16 = *(_QWORD *)(a1 + 1512);
    v25 = v15;
    v17 = 1000000 * (v15.QuadPart - v24.QuadPart) / PerformanceFrequency.QuadPart;
    _InterlockedIncrement64((volatile signed __int64 *)(v16 + 1480));
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1512) + 1496LL), v17);
  }
  v18 = *(_QWORD *)(a1 + 1512);
  if ( *a6 != 0 )
  {
    PagesForDeposit = 0;
    _InterlockedAdd64((volatile signed __int64 *)(v18 + 1472), *a6);
  }
  else
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v18 + 1488));
  }
  if ( MemoryDescriptorList != nullptr )
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  if ( PagesForDeposit < 0
    && (unsigned int)dword_1400520E8 > 2
    && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v28, "VidHvMemDeposit");
    tlgCreate1Sz_char(v29, "onecore\\vm\\vid\\sys\\driver\\vidhvmemorypools.c");
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v30 = &v21;
    v31 = 4;
    p_MemoryDescriptorList = &MemoryDescriptorList;
    v39 = &v22;
    v23 = *a6;
    v42 = &v23;
    v34 = 4;
    v40 = 8;
    v43 = 8;
    v21 = 1273;
    LODWORD(MemoryDescriptorList) = PagesForDeposit;
    v37 = 16;
    v22 = a3;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E86C, 0, 0, 9, v27);
  }
  return (unsigned int)PagesForDeposit;
}

// ==================== 0x1400bfe50: VidTracepEtwCallback ====================
void __fastcall VidTracepEtwCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 )
    VidPartitionTraceAllInfo();
}

// ==================== 0x1400bfe70: VidHandlerpUnregisterEntryFinalizeInternal ====================
void __fastcall VidHandlerpUnregisterEntryFinalizeInternal(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  VidObjectLockAcquireExclusive(a1);
  if ( (int)VidMessageBufferGet(a1, 7, 0xFFFFu, (__int64)&v5) >= 0 )
  {
    VidMessageBufferPrep(v5, a2[13], a2[16]);
    *(_QWORD *)(*(_QWORD *)(v4 + 104) + 32LL) = a2[12];
    VidMessageBufferEnqueue(v4, 0);
  }
  VidHandlerpEntryDeallocate(a1, a2);
  VidObjectLockRelease(a1);
}

// ==================== 0x1400bfef4: VidHandlerpEntryDeallocate ====================
__int64 __fastcall VidHandlerpEntryDeallocate(__int64 a1, __int64 a2)
{
  PVOID *v2; // rbx
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = *(PVOID **)(a2 + 168);
  ExFreePoolWithTag(v2[2], 0x72446456u);
  ExFreePoolWithTag(v2, 0x72446456u);
  *(_QWORD *)(a2 + 96) = -1;
  *(_QWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 112) = 7;
  LODWORD(result) = VidMessagePoolRequiredCountDec(a1, 1u);
  *(_BYTE *)(a2 + 136) = *(_BYTE *)(a1 + 2912);
  v5 = *(_QWORD *)(a1 + 1512);
  *(_BYTE *)(a1 + 2912) = (a2 - *(_QWORD *)(a1 + 2904)) / 0xB0uLL;
  _InterlockedDecrement64((volatile signed __int64 *)(v5 + 544));
  return (unsigned int)result;
}

// ==================== 0x1400c0e3c: VidMessageSlotMap ====================
__int64 __fastcall VidMessageSlotMap(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  unsigned int v7; // eax

  v3 = 0;
  v4 = a2;
  *a3 = 0;
  VidObjectLockAcquireShared(a1);
  v7 = *(_DWORD *)(a1 + 2728);
  if ( v7 > 0x800 || (unsigned int)v4 >= v7 )
    v3 = 0xC000000D;
  else
    *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 2736) + 2432 * v4 + 2112);
  VidObjectLockRelease(a1);
  return v3;
}

// ==================== 0x1400c1050: VidRegistryQueryUINT32 ====================
__int64 __fastcall VidRegistryQueryUINT32(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  int v5; // eax
  int v6; // ecx
  int v7; // edx
  int v9; // [rsp+40h] [rbp-28h] BYREF
  struct _UNICODE_STRING v10[2]; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0;
  v10[0] = 0;
  RtlInitUnicodeString(v10, a2);
  v11 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, __int64, int *, int *, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         a1,
         v10,
         4,
         &v9,
         &v11,
         0);
  v6 = 4;
  if ( v5 >= 0 )
    v6 = v11;
  v7 = 0;
  if ( v5 < 0 )
    v7 = v5;
  if ( v7 >= 0 )
  {
    if ( v6 == 4 )
      *a3 = v9;
    else
      return (unsigned int)-1073741788;
  }
  return (unsigned int)v7;
}

// ==================== 0x1400c110c: VidParseInputVtl ====================
__int64 __fastcall VidParseInputVtl(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 *a3)
{
  unsigned __int8 v3; // dl

  if ( a2 >= 0x20u )
    return 3221225485LL;
  if ( (a2 & 0x10) == 0 )
  {
    v3 = a1;
LABEL_4:
    *a3 = v3;
    return 0;
  }
  v3 = a2 & 0xF;
  if ( v3 >= 3u )
    return 3221225485LL;
  if ( v3 <= a1 )
    goto LABEL_4;
  return 3221225506LL;
}

// ==================== 0x1400c1150: VidParallelpWorkerThreadRoutine ====================
__int64 __fastcall VidParallelpWorkerThreadRoutine(unsigned int *a1)
{
  a1[6] = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 24LL))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + *(_QWORD *)(*(_QWORD *)a1 + 32LL) * a1[2]);
  return 0;
}

// ==================== 0x1400c12d0: VidKmIfInterfaceDereference ====================
__int64 __fastcall VidKmIfInterfaceDereference(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_18b2e191b61136b37c2130785754c11e_Traceguids, a1);
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, const char *))(WdfFunctions_01015
                                                                                                + 1648))(
           WdfDriverGlobals,
           v2,
           0,
           413,
           "onecore\\vm\\vid\\sys\\driver\\vidkminterface.c");
}

// ==================== 0x1400c1390: VidStatisticsDataUnMap ====================
__int64 __fastcall VidStatisticsDataUnMap(PFAST_MUTEX FastMutex, __int64 a2, __int64 a3)
{
  ExAcquireFastMutex(FastMutex);
  LODWORD(a3) = VidClientBufferUnShare(&FastMutex[1].Contention, a2, a3);
  ExReleaseFastMutex(FastMutex);
  return (unsigned int)a3;
}

// ==================== 0x1400c13f0: VidClientBufferUnShare ====================
__int64 __fastcall VidClientBufferUnShare(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  __int64 v5; // r9

  v3 = 0;
  v4 = (_QWORD *)a3;
  v5 = (__int64)a1;
  if ( a3 != 0 )
  {
    if ( (_QWORD *)a3 != a1 || a2 != 0 )
      return (unsigned int)-1073741811;
LABEL_8:
    VidClientBufferpUnShareInternal(v5, (__int64)v4, a3, v5);
    return v3;
  }
  if ( a2 != 0 )
  {
    v4 = VidClientBufferpLookupUserInstance(a1, a2);
    if ( v4 != nullptr )
      goto LABEL_8;
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x1400c1440: VidRegistrypQueryValue ====================
__int64 __fastcall VidRegistrypQueryValue(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // ecx
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, __int64, int *, _QWORD))(WdfFunctions_01015 + 1880))(
         WdfDriverGlobals,
         a1,
         a2,
         (unsigned int)*a4,
         a3,
         &v7,
         0);
  if ( v5 >= 0 )
  {
    v5 = 0;
    *a4 = v7;
  }
  return (unsigned int)v5;
}

// ==================== 0x1400c1964: VidThreadPoolThreadRemove ====================
LONG __fastcall VidThreadPoolThreadRemove(union _SLIST_HEADER *a1, char a2)
{
  PSLIST_ENTRY v3; // rdi
  LONG result; // eax

  v3 = ExpInterlockedPopEntrySList(a1 + 5);
  result = KeSetEvent((PRKEVENT)&v3[-2], 0, 0);
  if ( a2 != 0 )
    return VidThreadWaitForExit(*((void **)&v3[-3].Next + 1));
  return result;
}

// ==================== 0x1400c19b8: VidHvStatsMappingSetReleaseUserMappings ====================
void __fastcall VidHvStatsMappingSetReleaseUserMappings(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax

  if ( *(_DWORD *)(a1 + 32) != 0 )
  {
    VidObjectLockAcquireExclusive(a1);
    v7 = *(_QWORD **)(a1 + 16);
    while ( v7 != (_QWORD *)(a1 + 16) )
    {
      v8 = v7;
      v7 = (_QWORD *)*v7;
      if ( a2 != 0 )
      {
        v9 = VidClientBufferpLookupUserInstance(v8 + 7, a2);
        if ( v9 != nullptr )
          VidClientBufferpUnShareInternal((__int64)(v8 + 7), (__int64)v9, v5, v6);
      }
      if ( v8[10] == 0 && v8[11] == 0 && (_QWORD *)v8[12] == v8 + 12 )
      {
        VidHvStatsPageMappingUnmap((__int64)v8, v4, v5, v6);
        v10 = *v8;
        if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*(v11 = (_QWORD *)v8[1]) != v8 )
          __fastfail(3u);
        *v11 = v10;
        *(_QWORD *)(v10 + 8) = v11;
        ExFreePoolWithTag(v8, 0x72446456u);
      }
    }
    VidObjectLockRelease(a1);
  }
}

// ==================== 0x1400c1a9c: VidHandlerpIoPortUnregisterEntry ====================
__int64 __fastcall VidHandlerpIoPortUnregisterEntry(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // ecx
  __int64 result; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(unsigned __int16 *)(a2 + 116);
  LODWORD(v10[1]) = 0;
  v10[0] = 0;
  v5 = *(unsigned __int16 *)(a2 + 118);
  while ( (unsigned int)v2 <= v5 )
  {
    v6 = a1[367];
    if ( *(_BYTE *)(v2 + v6) == (unsigned __int8)((a2 - a1[363]) / 0xB0uLL) )
    {
      *(_BYTE *)(v2 + v6) = -1;
      v7 = a1[81];
      LOWORD(v10[1]) = v2;
      WinHvInstallIntercept(v7, 0, v10);
    }
    v5 = *(unsigned __int16 *)(a2 + 118);
    v2 = (unsigned int)(v2 + 1);
  }
  v8 = *(unsigned __int16 *)(a2 + 116) - (unsigned __int16)v5;
  result = a1[189];
  _InterlockedAdd64((volatile signed __int64 *)(result + 552), v8 - 1);
  return result;
}

// ==================== 0x1400c1b80: VidKmIfpEvtProcessQueryInterfaceRequest ====================
__int64 __fastcall VidKmIfpEvtProcessQueryInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqq(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_18b2e191b61136b37c2130785754c11e_Traceguids, a1, a2, a3);
  }
  *(_QWORD *)(a3 + 8) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                          WdfDriverGlobals,
                          a1,
                          off_140052018);
  return 0;
}

// ==================== 0x1400c1c78: VidOpCtrlUnblock ====================
void __fastcall VidOpCtrlUnblock(volatile signed __int32 *a1)
{
  _InterlockedXor(a1, 0x10000000u);
}

// ==================== 0x1400c1c88: VidThreadPoolThreadAdd ====================
__int64 __fastcall VidThreadPoolThreadAdd(union _SLIST_HEADER *a1)
{
  __int64 Alignment; // rdi
  __int64 Pool2; // rax
  struct _SLIST_ENTRY *v4; // rbx
  int PartitionThread; // edi

  Alignment = a1->Alignment;
  Pool2 = ExAllocatePool2(64, 80, 1917084758);
  v4 = (struct _SLIST_ENTRY *)Pool2;
  if ( Pool2 == 0 )
  {
    PartitionThread = -1073741670;
LABEL_6:
    VidTraceErrorStatusInternal0();
    return (unsigned int)PartitionThread;
  }
  *(_QWORD *)Pool2 = a1;
  KeInitializeEvent((PRKEVENT)(Pool2 + 16), NotificationEvent, 0);
  PartitionThread = VidCreatePartitionThread(
                      Alignment,
                      (__int64)VidThreadPoolpThreadRoutine,
                      (__int64)v4,
                      (__int64)(&v4->Next + 1),
                      0);
  if ( PartitionThread < 0 )
  {
    ExFreePoolWithTag(v4, 0x72446456u);
    goto LABEL_6;
  }
  ExpInterlockedPushEntrySList(a1 + 5, v4 + 3);
  ExpInterlockedPushEntrySList(a1 + 6, v4 + 4);
  return (unsigned int)PartitionThread;
}

// ==================== 0x1400c3df4: VidRegistryOpenParametersKey ====================
__int64 __fastcall VidRegistryOpenParametersKey(_QWORD *a1)
{
  int v2; // ecx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 952))(
         WdfDriverGlobals,
         *((_QWORD *)VidDeviceExtension + 22),
         131097,
         0,
         &v4);
  if ( v2 >= 0 )
  {
    v2 = 0;
    *a1 = v4;
  }
  return (unsigned int)v2;
}

// ==================== 0x1400c4580: VidExtHypercallHandlerEpfSetup ====================
__int16 __fastcall VidExtHypercallHandlerEpfSetup(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4, __int16 *a5)
{
  __int64 v5; // rcx
  __int16 result; // ax
  int v8; // eax
  unsigned __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v5 = *a1;
  v9 = 0;
  if ( *(char *)(v5 + 24) < 0 )
  {
    v8 = VsmmEpfSetup(
           v5,
           0,
           *(_DWORD *)a3,
           *(_DWORD *)(a3 + 4),
           *(struct _EPROCESS **)(a3 + 8),
           *(_QWORD *)(a3 + 16),
           &v9);
    if ( v8 >= 0 )
      *a4 = v9;
    result = VidNtStatusToHvStatus(v8);
    *a5 = result;
  }
  else
  {
    result = (__int16)a5;
    *a5 = 5;
  }
  return result;
}

// ==================== 0x1400c46dc: VidHvStatsMappingSetTeardown ====================
void __fastcall VidHvStatsMappingSetTeardown(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax

  if ( *(_DWORD *)(a1 + 32) != 0 )
  {
    v5 = (__int64 *)(a1 + 16);
    while ( 1 )
    {
      v6 = (_QWORD *)*v5;
      if ( (__int64 *)*v5 == v5 )
        break;
      VidHvStatsPageMappingUnmap(*v5, a2, a3, a4);
      v7 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*(v8 = (_QWORD *)v6[1]) != v6 )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v6, 0x72446456u);
    }
    *(_DWORD *)(a1 + 32) = 0;
  }
}

// ==================== 0x1400cb03c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v4; // ebx
  _QWORD v6[3]; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+58h] [rbp-10h]
  int v8; // [rsp+5Ch] [rbp-Ch]

  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  HIDWORD(v6[0]) = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VidDriverTraceGuid;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_d5cdf1347ade318a81c61116fbc4f20a_Traceguids, DriverObject);
  }
  wil_InitializeFeatureStaging();
  v6[0] = 32;
  v6[1] = VidDeviceAdd;
  v6[2] = VidDriverUnload;
  v7 = 0;
  v8 = 1683448918;
  if ( InitSafeBootMode == 0 && (int)WinHvReportPresentHypervisor() >= 0 )
  {
    LODWORD(WPP_MAIN_CB.DeviceExtension) = 224;
    WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = (PKDPC)VidIoControlFast;
    WPP_MAIN_CB.Dpc.DpcListEntry.Next = (struct _SINGLE_LIST_ENTRY *)VsmmMemXferFastIoMdlWritePrepare;
    WPP_MAIN_CB.Dpc.ProcessorHistory = (KAFFINITY)VsmmMemXferFastIoMdlWriteComplete;
    DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&WPP_MAIN_CB.DeviceExtension;
  }
  VidTraceInitialize();
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, _QWORD))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         0,
         v6,
         0);
  if ( v4 >= 0 )
  {
    VidTraceInfoInternal0();
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_d5cdf1347ade318a81c61116fbc4f20a_Traceguids);
    }
    VidTraceErrorStatusInternal0();
    VidTraceErrorStatusInternal0();
    wil_UninitializeFeatureStaging();
    VidTraceTeardown();
  }
  return v4;
}

// ==================== 0x1400cb24c: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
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
                           &g_wil_details_featureChangeNotification) != 0 )
        g_wil_details_featureChangeNotification = 0;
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

// ==================== 0x1400cb310: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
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
      v3 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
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
    v0 = (int **)(v2 + 7);
    *(_QWORD *)*v2 = v5;
  }
  return result;
}

