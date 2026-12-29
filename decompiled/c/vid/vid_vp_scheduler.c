// Binary: vid.sys
// Group:  vid_vp_scheduler.c
// Functions: 117

// ==================== 0x1400038e8: VidDispatchInterfaceAdd ====================
PSLIST_ENTRY __fastcall VidDispatchInterfaceAdd(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = a1 + 416;
  if ( (unsigned __int8)VidOpCtrlStart(a1 + 416) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 520));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 528));
    if ( (unsigned __int8)VidpDispatchInterfaceExchangeBufferInsert(a1, a2) == 0 )
      VidpDispatchInterfaceWaitListInsert(a1, a2);
    return (PSLIST_ENTRY)VidOpCtrlFinish(v2);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 104) + 320LL) = -1070137318;
    memset(
      (void *)(*(_QWORD *)(a2 + 104) + 328LL),
      0,
      dword_140037BC8[3 * ((*(_DWORD *)(a2 + 32) & 0xFFFFFFu) < 0x12 ? *(_DWORD *)(a2 + 32) & 0xFFFFFF : 0)]);
    if ( KeGetCurrentIrql() <= 2u )
      return (PSLIST_ENTRY)VidHandleMessageInternal(a2);
    else
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 544), (PSLIST_ENTRY)(a2 + 16));
  }
}

// ==================== 0x1400039d4: VidpDispatchInterfaceExchangeBufferInsert ====================
char __fastcall VidpDispatchInterfaceExchangeBufferInsert(__int64 a1, __int64 a2)
{
  char v3; // bl
  bool v4; // zf
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp+8h]

  v3 = 1;
  while ( 1 )
  {
    v4 = !_BitScanForward(&v5, *(_DWORD *)(a1 + 512));
    v7 = v5;
    if ( v4 )
      break;
    _m_prefetchw((const void *)(a1 + 512));
    if ( ((1 << v5) & _InterlockedAnd((volatile signed __int32 *)(a1 + 512), ~(1 << v5))) != 0 )
    {
      VidpDispatchInterfaceExchangeBufferInsertInternal(a1, a2, v7);
      return v3;
    }
  }
  return 0;
}

// ==================== 0x14000672c: VidpDispatchInterfaceWaitListInsert ====================
__int64 __fastcall VidpDispatchInterfaceWaitListInsert(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v4; // rsi
  KIRQL v5; // bp
  _QWORD *v6; // rdx
  __int64 v7; // rdx

  v4 = (KSPIN_LOCK *)(a1 + 296);
  v5 = KfRaiseIrql(*(_BYTE *)(a1 + 1));
  KeAcquireSpinLockAtDpcLevel(v4);
  v6 = *(_QWORD **)(a1 + 288);
  if ( *v6 != a1 + 280 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 8) = v6;
  *(_QWORD *)a2 = a1 + 280;
  *v6 = a2;
  *(_QWORD *)(a1 + 288) = a2;
  *(_DWORD *)(a2 + 40) |= 4u;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 532), 1u);
  VidMessageBufferStateTransitionEnd(a2);
  LOBYTE(v7) = v5;
  return VidSpinLockReleaseFromIsrLevel(a1 + 296, v7);
}

// ==================== 0x1400067d8: VidDispatchInterfaceHandleAndGetNext ====================
__int64 __fastcall VidDispatchInterfaceHandleAndGetNext(_QWORD *a1, char a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // r10d
  char v7; // r9
  char v8; // r13
  unsigned int NextMessage; // r14d
  int v12; // r12d
  __int64 *v13; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  int v19; // eax
  bool v20; // zf
  char v21; // [rsp+20h] [rbp-10h]
  __int64 v22; // [rsp+28h] [rbp-8h] BYREF

  v22 = 0;
  v5 = 0xFFFFFFFF;
  v6 = a4;
  v21 = -1;
  v7 = 0;
  v8 = 0;
  NextMessage = 0xC000000D;
  if ( (a2 & 3) == 0 )
    return NextMessage;
  v12 = a2 & 2;
  if ( (a2 & 2) == 0 )
    goto LABEL_3;
  if ( a3 == 0 )
    return NextMessage;
  v15 = a1[47];
  v16 = a3 - 320;
  if ( a3 - 320 < v15 )
    return NextMessage;
  if ( v16 > a1[48] )
    return NextMessage;
  v17 = v16 - v15;
  v18 = v17 / 0x190;
  if ( v17 % 0x190 != 0 )
    return NextMessage;
  v19 = *((_DWORD *)a1 + 66);
  v21 = v17 / 0x190;
  if ( !_bittest(&v19, (unsigned __int8)v18) )
    return NextMessage;
  _m_prefetchw((char *)a1 + 276);
  if ( ((1 << v18) & _InterlockedOr((volatile signed __int32 *)a1 + 69, 1 << v18)) != 0 )
    return NextMessage;
  v5 = v18;
  v8 = 1;
  if ( (unsigned int)VidpDispatchInterfaceHandleMessage(a1, (unsigned int)v18) != 0 )
  {
    if ( (a2 & 1) == 0 )
    {
      v7 = 1;
      goto LABEL_9;
    }
    v7 = 0;
    v6 = a4;
LABEL_3:
    if ( (a2 & 1) == 0 )
    {
LABEL_9:
      NextMessage = 0;
      goto LABEL_10;
    }
    if ( v12 == 0 )
    {
      do
      {
        v20 = !_BitScanForward(&v5, ~*((_DWORD *)a1 + 66));
        v21 = v5;
        if ( v20 )
          break;
        if ( v5 >= *((_DWORD *)a1 + 98) )
          goto LABEL_10;
        _m_prefetchw(a1 + 33);
      }
      while ( ((1 << v5) & _InterlockedOr((volatile signed __int32 *)a1 + 66, 1 << v5)) != 0 );
      _m_prefetchw((char *)a1 + 276);
      if ( ((1 << v5) & _InterlockedOr((volatile signed __int32 *)a1 + 69, 1 << v5)) != 0 )
        goto LABEL_10;
      v8 = 1;
    }
    if ( v6 == -1 )
    {
      v13 = nullptr;
    }
    else
    {
      v13 = &v22;
      v22 = -10000LL * v6;
    }
    NextMessage = VidpDispatchInterfaceGetNextMessage(a1, v13, v5);
    if ( NextMessage == 0 )
    {
      v7 = 0;
      *a5 = a1[43] + 400LL * v5;
      goto LABEL_9;
    }
    v7 = 1;
LABEL_10:
    if ( v8 == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v7 = 0;
  NextMessage = 0xC037001A;
LABEL_11:
  _InterlockedAnd((volatile signed __int32 *)a1 + 69, ~(1 << v5));
  LOBYTE(v5) = v21;
LABEL_12:
  if ( v7 != 0 )
    _InterlockedAnd((volatile signed __int32 *)a1 + 66, ~(1 << v5));
  return NextMessage;
}

// ==================== 0x140006a30: VidpDispatchInterfaceGetNextMessage ====================
__int64 __fastcall VidpDispatchInterfaceGetNextMessage(__int64 a1, __int64 a2, unsigned int a3)
{
  char v4; // r14
  int v5; // ebp
  unsigned int v8; // edi
  unsigned int v9; // eax

  v4 = 0;
  v5 = 1 << a3;
  _m_prefetchw((const void *)(a1 + 268));
  if ( _InterlockedOr((volatile signed __int32 *)(a1 + 268), 1 << a3) >= 0 )
  {
    if ( (unsigned __int8)VidpDispatchInterfaceGetNextMessageInternal(a1, a3) == 0 )
    {
      v9 = VidpDispatchInterfaceWaitForSignal(a1, a3, a2);
      v8 = v9;
      if ( v9 != 0 )
      {
        if ( v9 != 258 )
          VidTraceErrorStatusInternal0(
            "VidpDispatchInterfaceGetNextMessage",
            "onecore\\vm\\vid\\sys\\driver\\viddispatchinterface.c",
            1017);
        goto LABEL_10;
      }
      v4 = 1;
      if ( (unsigned __int8)VidpDispatchInterfaceGetNextMessageInternal(a1, a3) == 0 )
      {
        v8 = 0xC037001A;
        VidTraceErrorStatusInternal0(
          "VidpDispatchInterfaceGetNextMessage",
          "onecore\\vm\\vid\\sys\\driver\\viddispatchinterface.c",
          1034);
        return v8;
      }
    }
    v8 = 0;
    if ( v4 != 0 )
      return v8;
    goto LABEL_10;
  }
  v8 = 0xC037001A;
  VidTraceErrorStatusInternal0(
    "VidpDispatchInterfaceGetNextMessage",
    "onecore\\vm\\vid\\sys\\driver\\viddispatchinterface.c",
    984);
LABEL_10:
  _m_prefetchw((const void *)(a1 + 268));
  if ( (v5 & _InterlockedAnd((volatile signed __int32 *)(a1 + 268), ~v5)) == 0 )
    VidpDispatchInterfaceWaitForSignal(a1, a3, 0);
  return v8;
}

// ==================== 0x140006b7c: VidpDispatchInterfaceHandleMessage ====================
__int64 __fastcall VidpDispatchInterfaceHandleMessage(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 v8; // rdi

  v2 = a1 + 416;
  v5 = 0;
  v6 = 0;
  if ( (unsigned __int8)VidOpCtrlStart(a1 + 416) == 0 )
    return 0;
  v7 = (__int64 *)(*(_QWORD *)(a1 + 408) + 16LL * a2);
  v8 = *v7;
  if ( *v7 != 0
    && v7[1] == *(_QWORD *)(v8 + 72)
    && _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 36), 16777219, 3) == 3 )
  {
    VidpDispatchInterfaceDel(a1, v8, 0);
    VidHandleMessageInternal(v8);
    v6 = v8;
  }
  VidOpCtrlFinish(v2);
  LOBYTE(v5) = v6 != 0;
  return v5;
}

// ==================== 0x140006c24: VidpDispatchInterfaceGetNextMessageInternal ====================
char __fastcall VidpDispatchInterfaceGetNextMessageInternal(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  char v5; // di
  __int64 v6; // r9
  __int64 v8; // rcx

  v2 = a1 + 416;
  v3 = a2;
  v5 = 0;
  if ( (unsigned __int8)VidOpCtrlStart(a1 + 416) == 0 )
    return 0;
  v6 = *(_QWORD *)(a1 + 408);
  _m_prefetchw((const void *)(a1 + 516));
  if ( ((1 << v3) & _InterlockedAnd((volatile signed __int32 *)(a1 + 516), ~(1 << v3))) != 0 )
  {
    v8 = *(_QWORD *)(v6 + 16 * v3);
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 36), 16777218, 2) != 2 )
      _mm_pause();
    VidMessageBufferStateTransitionEnd(v8);
    v5 = 1;
  }
  VidOpCtrlFinish(v2);
  return v5;
}

// ==================== 0x140006d08: VidpDispatchInterfaceDel ====================
__int64 __fastcall VidpDispatchInterfaceDel(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 36) & 0xFFFFFF) == 2 || (*(_DWORD *)(a2 + 36) & 0xFFFFFF) == 3 )
  {
    result = VidpDispatchInterfaceExchangeBufferRemove(a1);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    result = *(unsigned int *)(a2 + 40);
    if ( (result & 4) != 0 )
      result = VidpDispatchInterfaceWaitListRemove(a1);
  }
  *(_DWORD *)(a2 + 36) = 16777220;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 520));
  return result;
}

// ==================== 0x140006d74: VidpDispatchInterfaceExchangeBufferRemove ====================
__int64 __fastcall VidpDispatchInterfaceExchangeBufferRemove(__int64 a1, signed __int64 a2)
{
  __int64 v2; // rbp
  __int64 v5; // rdx
  volatile signed __int64 *v6; // r8
  unsigned int v7; // eax
  __int64 WaitingMessage; // rax

  v2 = *(unsigned int *)(a2 + 64);
  v5 = *(_QWORD *)(a1 + 304) + 400 * v2;
  v6 = (volatile signed __int64 *)(*(_QWORD *)(a1 + 408) + 16LL * (unsigned int)v2);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 516), ~(1 << v2));
  _InterlockedCompareExchange64(v6, 0, a2);
  v7 = dword_140037BC8[3 * ((*(_DWORD *)(a2 + 32) & 0xFFFFFFu) < 0x12 ? *(_DWORD *)(a2 + 32) & 0xFFFFFF : 0)];
  *(_DWORD *)(v5 + 324) = v7;
  if ( v7 > 0x40 )
    v7 = 64;
  memmove((void *)(*(_QWORD *)(a2 + 104) + 320LL), (const void *)(v5 + 320), v7 + 8LL);
  *(_DWORD *)(a2 + 64) = -1;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 524));
  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 528) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 512), 1 << v2);
      return VidpDispatchInterfaceRebalance(a1);
    }
    WaitingMessage = VidpDispatchInterfaceGetWaitingMessage(a1);
    if ( WaitingMessage != 0 )
      break;
    _mm_pause();
  }
  return VidpDispatchInterfaceExchangeBufferInsertInternal(a1, WaitingMessage, (unsigned int)v2);
}

// ==================== 0x140006e88: VidpDispatchInterfaceRebalance ====================
__int64 __fastcall VidpDispatchInterfaceRebalance(__int64 a1)
{
  __int64 result; // rax
  bool v3; // zf
  unsigned int v4; // ecx
  unsigned int v5; // edi
  __int64 WaitingMessage; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h]

LABEL_1:
  result = *(unsigned int *)(a1 + 528);
  if ( (_DWORD)result != 0 )
  {
    while ( 1 )
    {
      result = *(unsigned int *)(a1 + 512);
      v3 = !_BitScanForward(&v4, result);
      v7 = v4;
      if ( v3 )
        break;
      v5 = 1 << v4;
      _m_prefetchw((const void *)(a1 + 512));
      if ( ((1 << v4) & _InterlockedAnd((volatile signed __int32 *)(a1 + 512), ~(1 << v4))) != 0 )
      {
        WaitingMessage = VidpDispatchInterfaceGetWaitingMessage(a1);
        if ( WaitingMessage == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 512), v5);
          _mm_pause();
          goto LABEL_1;
        }
        return VidpDispatchInterfaceExchangeBufferInsertInternal(a1, WaitingMessage, v7);
      }
    }
  }
  return result;
}

// ==================== 0x140006f50: VidpDispatchInterfaceWaitForSignal ====================
__int64 __fastcall VidpDispatchInterfaceWaitForSignal(__int64 a1, unsigned int a2, union _LARGE_INTEGER *Timeout)
{
  struct _KEVENT *v4; // rdi
  NTSTATUS v5; // eax
  unsigned int v6; // ebx

  v4 = (struct _KEVENT *)(a1 + 24 * (a2 + 3LL));
  v5 = KeWaitForSingleObject(v4, UserRequest, 1, 1u, Timeout);
  v6 = v5;
  if ( v5 == 192 || v5 == 257 )
  {
    return 258;
  }
  else if ( v5 == 0 )
  {
    if ( *(int *)(a1 + 268) >= 0 )
      KeResetEvent(v4);
    else
      return (unsigned int)-1070137318;
  }
  return v6;
}

// ==================== 0x140007240: HplDispatchSlowHypercall ====================
__int64 __fastcall HplDispatchSlowHypercall(int a1, __int64 *a2, __int64 a3, _WORD *a4, _DWORD *a5)
{
  __int64 v5; // r15
  int v6; // r10d
  __int64 v9; // rcx
  unsigned int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // r11
  __int64 v15; // rsi
  __int16 v16; // r8
  unsigned int v17; // r9d
  unsigned int v18; // r13d
  unsigned int v19; // r14d
  unsigned __int16 v20; // si
  unsigned __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v25; // r9d
  BOOL v26; // ebx
  int v27; // ecx
  int v28; // r9d
  int v29; // [rsp+20h] [rbp-78h]
  __int16 v30; // [rsp+20h] [rbp-78h]
  int v31; // [rsp+28h] [rbp-70h]
  int v32; // [rsp+30h] [rbp-68h]
  int v33; // [rsp+38h] [rbp-60h]
  size_t v34; // [rsp+40h] [rbp-58h]
  __int64 v35; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+18h]
  __int64 v37; // [rsp+B8h] [rbp+20h] BYREF

  v36 = a3;
  v5 = (__int64)a5;
  v6 = 0;
  v37 = 0;
  v35 = 0;
  v9 = *a2;
  *a5 = 0;
  v11 = 8 * (((unsigned int)a3 >> 17) & 0x1FF);
  v13 = *(_QWORD *)(v9 + 2176);
  if ( a1 != 0 )
  {
    v14 = *(_QWORD *)(v13 + 24);
    v15 = *(_QWORD *)(v13 + 72);
  }
  else
  {
    v14 = *(unsigned int *)(v13 + 16) | (*(_QWORD *)(v13 + 32) << 32);
    v15 = *(unsigned int *)(v13 + 56) | (*(_QWORD *)(v13 + 64) << 32);
  }
  v16 = a4[5];
  if ( (v16 & 1) == 0 )
  {
    if ( (a3 & 0xFFF00000000LL) == 0 && (a3 & 0xFFF000000000000LL) == 0 )
    {
      v25 = 0;
      v26 = (a3 & 0x40000000) != 0;
      v19 = 0;
      if ( (v16 & 2) != 0 || v11 == 0 )
      {
        v27 = (unsigned __int16)a4[6];
        if ( *((_DWORD *)a4 + 3) != 0 || v11 != 0 )
        {
          v25 = v11 + v27;
          if ( ((((v26 - 1LL) << 52) | 7) & v14) != 0
            || v11 + v27 + (unsigned __int64)((unsigned __int16)v14 & (unsigned __int16)(v26 - 1) & 0xFFF) > 0x1000 )
          {
            return 4;
          }
        }
        if ( *((_DWORD *)a4 + 4) != 0 )
        {
          v19 = (unsigned __int16)a4[8];
          LOBYTE(v6) = ((((v26 - 1LL) << 52) | 7) & v15) != 0;
          if ( (v6
              | ((unsigned __int16)a4[8]
               + (unsigned __int64)((unsigned __int16)v15 & (unsigned __int16)(v26 - 1) & 0xFFF) > 0x1000)) != 0 )
            return 4;
        }
        LODWORD(v34) = v25;
        v20 = HplextMapHypercallBuffers(
                (int)a2,
                v14,
                v15,
                v25,
                v29,
                v31,
                v32,
                v33,
                v34,
                v19,
                (__int64)&v37,
                (__int64)&v35);
        if ( v20 != 0 )
          return v20;
        v21 = HplextDispatchSimpleHypercall((_DWORD)a4, (_DWORD)a2, v37, v28, v35);
        goto LABEL_12;
      }
    }
    return 3;
  }
  v17 = WORD2(v36) & 0xFFF;
  if ( v17 == 0 || v17 <= (HIWORD(HIDWORD(v36)) & 0xFFFu) )
    return 3;
  v18 = 0;
  v19 = 0;
  if ( (v16 & 2) == 0 && v11 != 0 )
    return 3;
  if ( *((_DWORD *)a4 + 3) != 0 || v11 != 0 )
  {
    v18 = (unsigned __int16)a4[6] + v11 + v17 * (unsigned __int16)a4[7];
    if ( ((((((a3 & 0x40000000) != 0) - 1LL) << 52) | 7) & v14) != 0
      || v18 + (unsigned __int64)((unsigned __int16)v14 & (unsigned __int16)(((a3 & 0x40000000) != 0) - 1) & 0xFFF) > 0x1000 )
    {
      return 4;
    }
  }
  if ( *((_DWORD *)a4 + 4) != 0 )
  {
    v19 = (unsigned __int16)a4[8] + v17 * (unsigned __int16)a4[9];
    LOBYTE(v6) = ((((((a3 & 0x40000000) != 0) - 1LL) << 52) | 7) & v15) != 0;
    if ( (v6
        | (v19 + (unsigned __int64)((unsigned __int16)v15 & (unsigned __int16)(((a3 & 0x40000000) != 0) - 1) & 0xFFF) > 0x1000)) != 0 )
      return 4;
  }
  LODWORD(v34) = v18;
  v20 = HplextMapHypercallBuffers((int)a2, v14, v15, v17, v29, v31, v32, v33, v34, v19, (__int64)&v37, (__int64)&v35);
  if ( v20 == 0 )
  {
    v21 = HplextDispatchRepHypercall(a3, (_DWORD)a4, (_DWORD)a2, v37, v30, v35, v5);
LABEL_12:
    v20 = v21;
    HplextCopyHypercallOutput(a2, v22, v23, v19);
  }
  return v20;
}

// ==================== 0x140007618: HplDispatchFastHypercall ====================
__int64 __fastcall HplDispatchFastHypercall(int a1, __int64 a2, unsigned __int64 a3, _WORD *a4, _DWORD *a5)
{
  __int16 v9; // dx
  unsigned __int16 v10; // di
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  unsigned __int64 v13; // r14
  unsigned int v14; // r9d
  unsigned __int64 v15; // rbx
  __int16 v16; // ax
  unsigned __int64 v17; // rsi
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  int v20; // ecx
  unsigned int v22; // edx
  int v23; // r10d
  unsigned __int64 v24; // rcx
  unsigned int v25; // r9d
  unsigned int v26; // ecx
  __int64 v27; // rdx
  unsigned int v28; // r8d
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // rdx
  unsigned int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r8
  int v37; // edx
  unsigned int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rax
  unsigned int v41; // [rsp+44h] [rbp-6Dh]
  _QWORD v42[14]; // [rsp+50h] [rbp-61h] BYREF

  v41 = HIDWORD(a3);
  memset(v42, 0, sizeof(v42));
  *a5 = 0;
  v9 = a4[5];
  if ( (v9 & 2) == 0 && (a3 & 0x3FE0000) != 0 )
    return 3;
  v10 = 3;
  v11 = (unsigned __int16)a4[6] + (unsigned __int16)a4[7] * (WORD2(a3) & 0xFFF) + 8 * (((unsigned int)a3 >> 17) & 0x1FF);
  v12 = (v11 + 7) >> 3;
  v13 = (v11
       - (unsigned __int64)(((unsigned __int8)a4[6]
                           + (unsigned __int8)a4[7] * BYTE4(a3)
                           + 8 * (unsigned __int8)((unsigned int)a3 >> 17)
                           - 1)
                          & 0xF)
       + 15) >> 3;
  if ( (unsigned int)v13 <= 0xE && (a1 != 3 || v12 <= 2) )
  {
    if ( a1 != 0 )
      v14 = 14 - v13;
    else
      v14 = 0;
    if ( (v9 & 1) == 0 )
    {
      v15 = HIDWORD(a3);
      if ( (v15 & 0xFFF) != 0 || (v15 & 0xFFF0000) != 0 )
        return v10;
      if ( v12 == 0 )
        goto LABEL_10;
      v31 = v12 - 1;
      v32 = *(_QWORD *)(*(_QWORD *)a2 + 2176LL);
      if ( a1 != 0 )
      {
        v42[0] = *(_QWORD *)(v32 + 24);
        if ( v12 == 1 )
          goto LABEL_45;
        v42[1] = *(_QWORD *)(v32 + 72);
      }
      else
      {
        LODWORD(v42[0]) = *(_DWORD *)(v32 + 16);
        HIDWORD(v42[0]) = *(_DWORD *)(v32 + 32);
        if ( v12 == 1 )
          goto LABEL_45;
        LODWORD(v42[1]) = *(_DWORD *)(v32 + 56);
        HIDWORD(v42[1]) = *(_DWORD *)(v32 + 64);
      }
      v31 = v12 - 2;
LABEL_45:
      v33 = 0;
      if ( v31 != 0 )
      {
        v34 = ((v31 - 1) >> 1) + 1;
        do
        {
          v35 = v33++;
          *(__m128i *)&v42[2 * v35 + 2] = *(__m128i *)(v32 + 16 * v35 + 160);
          --v34;
        }
        while ( v34 != 0 );
      }
LABEL_10:
      v16 = a4[8];
      if ( v16 != 0 )
      {
        v17 = ((unsigned __int16)a4[8] - (unsigned __int64)(((_BYTE)v16 - 1) & 7) + 7) >> 3;
        if ( (unsigned int)v17 > v14 )
          return v10;
        v18 = (unsigned int)v13;
        memset(&v42[(unsigned int)v13], 0, 8LL * (unsigned int)v17);
      }
      else
      {
        LODWORD(v17) = 0;
        v18 = (unsigned int)v13;
      }
      v19 = HplextDispatchSimpleHypercall((_DWORD)a4, a2, (unsigned int)v42, v14, (__int64)&v42[v18]);
      goto LABEL_16;
    }
    if ( (v41 & 0xFFF) == 0 )
      return v10;
    v22 = HIWORD(v41) & 0xFFF;
    if ( (v41 & 0xFFF) <= v22 )
      return v10;
    v23 = (unsigned __int16)a4[9];
    v24 = (v23 * (v41 & 0xFFF) - (unsigned __int64)(((_BYTE)v23 * (_BYTE)v41 - 1) & 7) + 7) >> 3;
    v17 = (unsigned int)v24;
    if ( v14 < (unsigned int)v24 )
      return v10;
    v25 = 0;
    if ( v22 != 0 && (_WORD)v23 != 0 )
    {
      v25 = v23 * v22;
      v36 = *(_QWORD *)(*(_QWORD *)a2 + 2176LL);
      v37 = v13 + ((v23 * (HIWORD(v41) & 0xFFF) - (unsigned __int64)(((_BYTE)v23 * BYTE2(v41) - 1) & 7) + 7) >> 3) - 1;
      if ( a1 != 0 )
      {
        v42[0] = *(_QWORD *)(v36 + 24);
        if ( v37 == 0 )
          goto LABEL_58;
        v42[1] = *(_QWORD *)(v36 + 72);
      }
      else
      {
        LODWORD(v42[0]) = *(_DWORD *)(v36 + 16);
        HIDWORD(v42[0]) = *(_DWORD *)(v36 + 32);
        if ( v37 == 0 )
          goto LABEL_58;
        LODWORD(v42[1]) = *(_DWORD *)(v36 + 56);
        HIDWORD(v42[1]) = *(_DWORD *)(v36 + 64);
      }
      --v37;
LABEL_58:
      v38 = 0;
      if ( v37 != 0 )
      {
        v39 = ((unsigned int)(v37 - 1) >> 1) + 1;
        do
        {
          v40 = v38++;
          *(__m128i *)&v42[2 * v40 + 2] = *(__m128i *)(v36 + 16 * v40 + 160);
          --v39;
        }
        while ( v39 != 0 );
      }
      goto LABEL_13;
    }
    if ( v12 == 0 )
    {
LABEL_13:
      if ( (_DWORD)v17 != 0 )
        memset((char *)&v42[(unsigned int)v13] + v25, 0, 8 * v17 - v25);
      v19 = HplextDispatchRepHypercall(a3, (_DWORD)a4, a2, (unsigned int)v42);
LABEL_16:
      v10 = v19;
      if ( (_DWORD)v17 != 0 )
        HplWriteFastOutput(v20, (unsigned int)v42, v13, v17, a2);
      return v10;
    }
    v26 = v12 - 1;
    v27 = *(_QWORD *)(*(_QWORD *)a2 + 2176LL);
    if ( a1 != 0 )
    {
      v42[0] = *(_QWORD *)(v27 + 24);
      if ( v12 == 1 )
        goto LABEL_28;
      v42[1] = *(_QWORD *)(v27 + 72);
    }
    else
    {
      LODWORD(v42[0]) = *(_DWORD *)(v27 + 16);
      HIDWORD(v42[0]) = *(_DWORD *)(v27 + 32);
      if ( v12 == 1 )
      {
LABEL_28:
        v28 = 0;
        if ( v26 != 0 )
        {
          v29 = ((v26 - 1) >> 1) + 1;
          do
          {
            v30 = v28++;
            *(__m128i *)&v42[2 * v30 + 2] = *(__m128i *)(v27 + 16 * v30 + 160);
            --v29;
          }
          while ( v29 != 0 );
        }
        goto LABEL_13;
      }
      LODWORD(v42[1]) = *(_DWORD *)(v27 + 56);
      HIDWORD(v42[1]) = *(_DWORD *)(v27 + 64);
    }
    v26 = v12 - 2;
    goto LABEL_28;
  }
  return v10;
}

// ==================== 0x140009c08: VidpDispatchInterfaceExchangeBufferInsertInternal ====================
__int64 __fastcall VidpDispatchInterfaceExchangeBufferInsertInternal(__int64 a1, __int64 a2, unsigned int a3)
{
  _DWORD *v6; // rbx
  __int64 v7; // rdi
  _DWORD *v8; // rdx
  unsigned int v9; // eax
  __int64 result; // rax

  v6 = (_DWORD *)(*(_QWORD *)(a1 + 304) + 400LL * a3);
  v7 = *(_QWORD *)(a1 + 408) + 16LL * a3;
  *(_DWORD *)(a2 + 64) = a3;
  v8 = *(_DWORD **)(a2 + 104);
  v9 = v8[1];
  if ( v9 > 0x120 )
    v9 = 288;
  memmove(v6, v8, v9 + 32LL);
  v6[81] = *(_DWORD *)(*(_QWORD *)(a2 + 104) + 324LL);
  *(_QWORD *)(v7 + 8) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 400));
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(v7 + 8);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
  _InterlockedAdd((volatile signed __int32 *)(a1 + 524), 1u);
  _InterlockedExchange64((volatile __int64 *)v7, a2);
  _InterlockedOr((volatile signed __int32 *)(a1 + 516), 1 << a3);
  VidpDispatchInterfaceSignal(a1, a3);
  result = *(unsigned int *)(a2 + 36);
  if ( (result & 0x1000000) != 0 )
    return (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 36), 2, result);
  return result;
}

// ==================== 0x140009cf8: VidpDispatchInterfaceSignal ====================
char __fastcall VidpDispatchInterfaceSignal(__int64 a1, char a2)
{
  unsigned int v3; // edx
  signed __int32 v4; // eax

  v3 = 1 << a2;
  _m_prefetchw((const void *)(a1 + 268));
  v4 = _InterlockedAnd((volatile signed __int32 *)(a1 + 268), ~v3);
  if ( (v3 & v4) != 0 )
  {
    _m_prefetchw((const void *)(a1 + 272));
    v4 = _InterlockedOr((volatile signed __int32 *)(a1 + 272), v3);
    if ( v4 == 0 )
    {
      if ( KeGetCurrentIrql() > 2u )
        LOBYTE(v4) = KeInsertQueueDpc((PRKDPC)(a1 + 8), nullptr, nullptr);
      else
        LOBYTE(v4) = VidpDispatchInterfaceSignalInternal(a1);
    }
  }
  return v4;
}

// ==================== 0x140009d8c: VidpDispatchInterfaceSignalInternal ====================
LONG __fastcall VidpDispatchInterfaceSignalInternal(__int64 a1)
{
  LONG result; // eax
  bool v3; // zf
  unsigned int v4; // ecx
  int v5; // esi
  signed __int32 v6; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h]

  do
  {
    result = *(_DWORD *)(a1 + 272);
    v3 = !_BitScanForward(&v4, result);
    v7 = v4;
    if ( v3 )
      break;
    v5 = 1 << v4;
    _m_prefetchw((const void *)(a1 + 272));
    v6 = _InterlockedAnd((volatile signed __int32 *)(a1 + 272), ~(1 << v4));
    result = KeSetEvent((PRKEVENT)(a1 + 24 * (v7 + 3LL)), 0, 0);
  }
  while ( v6 != v5 );
  return result;
}

// ==================== 0x14000a2f0: VidExopIoControlPreProcess ====================
__int64 VidExopIoControlPreProcess()
{
  return VidIoControlPreProcess();
}

// ==================== 0x14000aa40: VidDispatchInterfaceInitialize ====================
__int64 __fastcall VidDispatchInterfaceInitialize(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  struct _KEVENT *v4; // rsi
  __int64 i; // r14
  char v6; // cl
  int v7; // edi
  unsigned int v8; // edi
  __int64 Pool2; // rax
  int v10; // edi
  void *Object; // rax
  __int64 v13; // rdx
  __int64 v14; // r10
  __int64 v15; // rax

  v2 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_e160e9eea4ba31fec77046311e001dca_Traceguids);
  }
  VidClientBufferInitialize(a1 + 1128);
  *(_DWORD *)(a1 + 1208) = v2;
  InitializeSListHead((PSLIST_HEADER)(a1 + 1360));
  *(_QWORD *)(a1 + 1104) = a1 + 1096;
  *(_QWORD *)(a1 + 1096) = a1 + 1096;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1112));
  if ( (_DWORD)v2 != 0 )
  {
    v4 = (struct _KEVENT *)(a1 + 888);
    for ( i = v2; i != 0; --i )
      KeInitializeEvent(v4++, NotificationEvent, 0);
  }
  KeInitializeDpc((PRKDPC)(a1 + 824), VidpDispatchInterfaceSignalDpc, (PVOID)(a1 + 816));
  *(_BYTE *)(a1 + 817) = WinHvQueryInterceptIrql();
  *(_DWORD *)(a1 + 1336) = 0;
  *(_DWORD *)(a1 + 1340) = 0;
  *(_DWORD *)(a1 + 1344) = 0;
  *(_DWORD *)(a1 + 1348) = 0;
  VidOpCtrlInitialize((PVOID)(a1 + 1232));
  v6 = v2;
  v7 = 400 * *(_DWORD *)(a1 + 1208);
  *(_DWORD *)(a1 + 1328) = (1 << v6) - 1;
  v8 = (v7 & 0xFFFFF000) + 4096;
  Pool2 = ExAllocatePool2(64, v8, 1917084758);
  *(_QWORD *)(a1 + 1120) = Pool2;
  if ( Pool2 != 0 )
  {
    v10 = VidClientBufferPrepareFromVa(a1 + 1128, Pool2, v8);
    if ( v10 < 0 )
      goto LABEL_10;
    Object = (void *)PsGetCurrentProcess();
    v10 = VidClientBufferShare((int)a1 + 1128, 0, (int)a1 + 1128, 0, Object, 0);
    if ( v10 < 0 )
      goto LABEL_10;
    v13 = *(unsigned int *)(a1 + 1208);
    v14 = *(_QWORD *)(a1 + 1160);
    *(_QWORD *)(a1 + 1192) = v14;
    *(_QWORD *)(a1 + 1200) = v14 + 400LL * (unsigned int)(v13 - 1);
    v15 = ExAllocatePool2(64, 16 * v13, 1917084758);
    *(_QWORD *)(a1 + 1224) = v15;
    if ( v15 != 0 )
    {
      *(_QWORD *)(a1 + 1216) = 1;
      *(_BYTE *)(a1 + 816) = 1;
      return (unsigned int)v10;
    }
  }
  v10 = -1073741670;
LABEL_10:
  VidDispatchInterfaceUninitialize(a1);
  return (unsigned int)v10;
}

// ==================== 0x14000ad90: VidXSchedulerpSetThreadSchedulerAssist ====================
__int64 __fastcall VidXSchedulerpSetThreadSchedulerAssist(_QWORD *a1)
{
  __int64 v1; // rdx

  v1 = 0;
  if ( *(_BYTE *)(*a1 + 2748LL) == 0 )
    v1 = *(_QWORD *)(a1[48] + 56LL);
  return VsmmNtSlatSetThreadSchedulerAssist(a1[42], v1, 0);
}

// ==================== 0x14000c650: VidVpSyntheticMachineCheckEventInject ====================
__int64 __fastcall VidVpSyntheticMachineCheckEventInject(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  int v6; // edi
  char v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qdq(WPP_GLOBAL_Control->AttachedDevice, a2, &WPP_6908d32474193e60a664061a3bdf712a_Traceguids, a1, a2, a3);
  }
  VidLockAcquireShared(a1 + 8);
  v6 = VidVpLookup(a1, v4, &v8);
  if ( v6 >= 0 )
    v6 = WinHvInjectSyntheticMachineCheckEvent(*(_QWORD *)(a1 + 648), v4, a3);
  VidLockRelease(a1 + 8);
  return (unsigned int)v6;
}

// ==================== 0x14000cb08: VidDispatchInterfaceUninitialize ====================
void *__fastcall VidDispatchInterfaceUninitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  _QWORD *v4; // rbx
  void *v5; // rcx
  void *v6; // rcx

  v3 = a1;
  v4 = (_QWORD *)(a1 + 816);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x20) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_e160e9eea4ba31fec77046311e001dca_Traceguids, a1);
  }
  *(_BYTE *)v4 = 0;
  VidClientBufferUninitialize(v4 + 39, a2, a3, v3);
  v5 = (void *)v4[38];
  v4[47] = 0;
  v4[48] = 0;
  if ( v5 != nullptr )
  {
    ExFreePoolWithTag(v5, 0x72446456u);
    v4[38] = 0;
  }
  v6 = (void *)v4[51];
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0x72446456u);
    v4[51] = 0;
  }
  return memset(v4, 0, 0x230u);
}

// ==================== 0x14000dfbc: Feature_ExoInL1VHFix__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_ExoInL1VHFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ExoInL1VHFix__private_featureState & 0x10) != 0 )
    return Feature_ExoInL1VHFix__private_featureState & 1;
  else
    return Feature_ExoInL1VHFix__private_IsEnabledFallback((unsigned int)Feature_ExoInL1VHFix__private_featureState, 3);
}

// ==================== 0x14000dff4: Feature_ExoInL1VHFix__private_IsEnabledFallback ====================
__int64 __fastcall Feature_ExoInL1VHFix__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_ExoInL1VHFix__private_descriptor);
}

// ==================== 0x14000f3a4: VidDispatchInterfaceDrain ====================
PSLIST_ENTRY __fastcall VidDispatchInterfaceDrain(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // r11
  unsigned int i; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  unsigned int j; // edi
  int v11; // eax
  PSLIST_ENTRY result; // rax

  v2 = a1 + 816;
  a2[1] = a2;
  *a2 = a2;
  v3 = a2;
  if ( (*(_DWORD *)(a1 + 1232) & 0x10000000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1084), 0x80000000);
    LOBYTE(a2) = 1;
    if ( (unsigned __int8)VidOpCtrlBlock(a1 + 1232, a2) == 0 )
      VidOpCtrlDrain(v4);
    for ( i = 0; i < *(_DWORD *)(v2 + 392); ++i )
      VidpDispatchInterfaceSignal(v2, i);
    if ( *(_DWORD *)(v2 + 528) != 0 )
    {
      VidSpinLockAcquireAtIsrLevel((PKSPIN_LOCK)(v2 + 296));
      v8 = *(_QWORD **)(v2 + 280);
      while ( v8 != (_QWORD *)(v2 + 280) )
      {
        v9 = v8;
        v8 = (_QWORD *)*v8;
        LOBYTE(v7) = 1;
        VidpDispatchInterfaceDrainSingleMessage(v2, v9, v7, v3);
      }
      LOBYTE(v6) = 0;
      VidSpinLockReleaseFromIsrLevel(v2 + 296, v6);
    }
    for ( j = 0; j < *(_DWORD *)(v2 + 392); ++j )
    {
      v11 = *(_DWORD *)(v2 + 512);
      if ( !_bittest(&v11, (unsigned __int8)j) )
        VidpDispatchInterfaceDrainSingleMessage(v2, *(_QWORD *)(*(_QWORD *)(v2 + 408) + 16LL * j), 0, v3);
    }
  }
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v2 + 544));
    if ( result == nullptr )
      break;
    VidHandleMessageInternal(&result[-1].Next);
  }
  return result;
}

// ==================== 0x14000f4ec: VidDispatchInterfaceHandleInterrupted ====================
__int64 __fastcall VidDispatchInterfaceHandleInterrupted(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // esi

  for ( result = *(unsigned int *)(a2 + 36); (_DWORD)result != 0; result = *(unsigned int *)(a2 + 36) )
  {
    while ( (unsigned int)VidMessageBufferStateTransitionBegin(a2) == 0 )
      _mm_pause();
    if ( (*(_DWORD *)(a2 + 36) & 0xFFFFFF) != 0 )
    {
      if ( (*(_DWORD *)(a2 + 36) & 0xFFFFFF) == 1 )
      {
        VidpDispatchInterfaceHandleInterruptedMessageInternal(a1, a2);
      }
      else if ( (*(_DWORD *)(a2 + 36) & 0xFFFFFFu) - 2 <= 1 )
      {
        v5 = 1 << *(_DWORD *)(a2 + 64);
        _m_prefetchw((const void *)(a1 + 276));
        if ( (v5 & _InterlockedOr((volatile signed __int32 *)(a1 + 276), v5)) != 0 )
        {
          VidMessageBufferStateTransitionEnd(a2, *(_DWORD *)(a2 + 36) & 0xFFFFFF);
          _mm_pause();
        }
        else
        {
          VidpDispatchInterfaceHandleInterruptedMessageInternal(a1, a2);
          _InterlockedAnd((volatile signed __int32 *)(a1 + 276), ~v5);
        }
      }
    }
    else
    {
      VidMessageBufferStateTransitionEnd(a2, 0);
    }
  }
  return result;
}

// ==================== 0x14000f5c0: VidpDispatchInterfaceDrainSingleMessage ====================
_QWORD *__fastcall VidpDispatchInterfaceDrainSingleMessage(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r11
  _QWORD *result; // rax

  VidMessageBufferStateTransitionBegin(a2);
  VidpDispatchInterfaceDel(v6, (__int64)a2);
  result = *(_QWORD **)(a4 + 8);
  if ( *result != a4 )
    __fastfail(3u);
  *a2 = a4;
  a2[1] = result;
  *result = a2;
  *(_QWORD *)(a4 + 8) = a2;
  return result;
}

// ==================== 0x14000f61c: VidpDispatchInterfaceGetWaitingMessage ====================
__int64 __fastcall VidpDispatchInterfaceGetWaitingMessage(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 532) != 0 )
  {
    v3 = a1 + 296;
    VidSpinLockAcquireAtIsrLevel((PKSPIN_LOCK)(a1 + 296));
    v5 = *(_QWORD *)(a1 + 280);
    if ( v5 != a1 + 280 )
    {
      v1 = *(_QWORD *)(a1 + 280);
      VidMessageBufferStateTransitionBegin(v5);
      VidpDispatchInterfaceWaitListRemove(a1);
    }
    LOBYTE(v4) = 0;
    VidSpinLockReleaseFromIsrLevel(v3, v4);
  }
  return v1;
}

// ==================== 0x14000f6a0: VidpDispatchInterfaceHandleInterruptedMessageInternal ====================
__int64 __fastcall VidpDispatchInterfaceHandleInterruptedMessageInternal(__int64 a1, _QWORD *a2)
{
  VidpDispatchInterfaceDel(a1, (__int64)a2);
  return VidHandleMessageInternal(a2);
}

// ==================== 0x14000f6d0: VidpDispatchInterfaceSignalDpc ====================
void __fastcall VidpDispatchInterfaceSignalDpc(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  VidpDispatchInterfaceSignalInternal(DeferredContext);
}

// ==================== 0x14000f6e8: VidpDispatchInterfaceWaitListRemove ====================
__int64 __fastcall VidpDispatchInterfaceWaitListRemove(__int64 a1, __int64 *a2, char a3)
{
  __int64 v4; // rbx
  __int64 *v5; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 result; // rax

  v4 = a1 + 296;
  v5 = a2;
  if ( a3 == 0 )
    VidSpinLockAcquireAtIsrLevel((PKSPIN_LOCK)(a1 + 296));
  v7 = *v5;
  if ( *(__int64 **)(*v5 + 8) != v5 || (__int64 *)*(v8 = (_QWORD *)v5[1]) != v5 )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  result = (_DWORD)v5[5] & 0xFFFFFFFB;
  *((_DWORD *)v5 + 10) = result;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 532));
  if ( a3 == 0 )
  {
    LOBYTE(a2) = -1;
    return VidSpinLockReleaseFromIsrLevel(v4, a2);
  }
  return result;
}

// ==================== 0x14000fba0: VidExoBrokerpIrpCancelRoutine ====================
void __fastcall VidExoBrokerpIrpCancelRoutine(__int64 a1, IRP *a2)
{
  KIRQL CancelIrql; // si
  struct _LIST_ENTRY *Flink; // rdi
  struct _LIST_ENTRY *v5; // r9
  struct _LIST_ENTRY *Blink; // rax

  CancelIrql = a2->CancelIrql;
  IoReleaseCancelSpinLock(2u);
  Flink = a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Flink[997].Blink);
  v5 = a2->Tail.Overlay.ListEntry.Flink;
  if ( (PVOID *)v5->Blink != &a2->Tail.CompletionKey + 6
    || (PVOID *)(Blink = a2->Tail.Overlay.ListEntry.Blink)->Flink != &a2->Tail.CompletionKey + 6 )
  {
    __fastfail(3u);
  }
  Blink->Flink = v5;
  v5->Blink = Blink;
  KeReleaseSpinLock((PKSPIN_LOCK)&Flink[997].Blink, CancelIrql);
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
}

// ==================== 0x14000fca0: VidExoVpInterceptIsrCallback ====================
char __fastcall VidExoVpInterceptIsrCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rax

  v2 = *(_DWORD *)(a2 + 16);
  v4 = VidExoVppReference(a1, v2);
  if ( v4 != 0 )
  {
    LOBYTE(v4) = KeInsertQueueDpc((PRKDPC)(v4 + 8), nullptr, nullptr);
    if ( (_BYTE)v4 == 0 )
      LOBYTE(v4) = VidExoVppDereference(a1, v2);
  }
  return v4;
}

// ==================== 0x14000fd00: VidExoVppDeleteDpcRoutine ====================
void __fastcall VidExoVppDeleteDpcRoutine(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ExUnblockOnAddressPushLockEx(DeferredContext + 15888, 0);
}

// ==================== 0x14000fd28: VidExoVppDereference ====================
char __fastcall VidExoVppDereference(__int64 a1, unsigned int a2)
{
  int v3; // edx
  unsigned int v4; // eax

  v3 = _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 15872) + 8 * ((unsigned __int64)a2 >> 6))
                                   + 16LL * (a2 & 0x3F)),
         0xFFFFFFFC);
  v4 = (v3 & 3) - 2;
  if ( v4 > 1 || v3 <= 0 )
    __fastfail(0xEu);
  if ( v3 == 7 )
  {
    if ( KeGetCurrentIrql() > 2u )
      LOBYTE(v4) = KeInsertQueueDpc((PRKDPC)(a1 + 15896), nullptr, nullptr);
    else
      LOBYTE(v4) = ExUnblockOnAddressPushLockEx(a1 + 15888, 0);
  }
  return v4;
}

// ==================== 0x14000fdc0: VidExoVppInterceptDpcRoutine ====================
void __fastcall VidExoVppInterceptDpcRoutine(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KeSetEvent(*(PRKEVENT *)&Dpc[1].TargetInfoAsUlong, 0, 0);
  VidExoVppDereference(DeferredContext, (unsigned int)Dpc[-1].DpcData);
}

// ==================== 0x14000fe04: VidExoVppReference ====================
__int64 __fastcall VidExoVppReference(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  bool i; // zf
  signed __int32 v5; // eax
  signed __int32 v6; // edx

  v2 = 0;
  if ( a2 < *(_DWORD *)(a1 + 15880) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 15872) + 8 * ((unsigned __int64)a2 >> 6)) + 16LL * (a2 & 0x3F);
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)v3, 6, 2);
    for ( i = v5 == 2; ; i = v5 == v6 )
    {
      v6 = v5;
      if ( i )
        break;
      if ( (v5 & 3) != 2 )
        return v2;
      if ( v5 + 4 < 4 )
        __fastfail(0xEu);
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)v3, v5 + 4, v5);
    }
    return *(_QWORD *)(v3 + 8);
  }
  return v2;
}

// ==================== 0x140011bd8: RtlStringVPrintfWorkerW ====================
NTSTATUS __stdcall RtlStringVPrintfWorkerW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        NTSTRSAFE_PCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rdi
  NTSTATUS v7; // ebx
  int v8; // eax

  v5 = cchDest - 1;
  v7 = 0;
  v8 = vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v8 < 0 || v8 > v5 )
  {
    pszDest[v5] = 0;
    return -2147483643;
  }
  else if ( v8 == v5 )
  {
    pszDest[v5] = 0;
  }
  return v7;
}

// ==================== 0x14001b960: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x14001d58c: VidExoIoControlDriver ====================
__int64 __fastcall VidExoIoControlDriver(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        _BYTE *a5,
        unsigned int a6,
        int a7,
        _DWORD *a8)
{
  int v9; // r11d
  __int64 result; // rax
  unsigned int v11; // r8d
  _DWORD v12[4]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp+7h] BYREF
  _DWORD *v16; // [rsp+90h] [rbp+17h]
  int v17; // [rsp+98h] [rbp+1Fh]
  int v18; // [rsp+9Ch] [rbp+23h]

  v9 = (int)VidDeviceExtension;
  *a8 = 0;
  if ( a7 != 2228244 )
  {
    if ( a7 != 2228308 )
    {
      if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v14, "VidExoIoControlDriver");
        tlgCreate1Sz_char(v15, "onecore\\vm\\vid\\sys\\driver\\videxo.c");
        v18 = 0;
        v16 = v12;
        v12[0] = 1537;
        v17 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E6AF, 0, 0, 5, v13);
      }
      return 3221225474LL;
    }
    v12[0] = 0;
    if ( a4 >= 8 )
    {
      v11 = a3[1];
      if ( a4 - 8 >= v11 )
      {
        result = VidInformationIoctlExoGetSystemInformation(*a3, (int)a3 + 8, v11, (_DWORD)a5, a6, (__int64)v12);
        if ( (int)result >= 0 )
          *a8 = v12[0];
        return result;
      }
    }
    return 3221225507LL;
  }
  if ( a6 < 0x418 )
    return 3221225507LL;
  *a5 = 64;
  result = VsmmNumaIoctlTopologyGet(
             v9,
             (int)a5 + 4,
             (int)a5 + 8,
             (int)a5 + 12,
             (__int64)(a5 + 16),
             a5 + 24,
             (__int64)a5);
  if ( (int)result >= 0 )
    *a8 = 1048;
  return result;
}

// ==================== 0x14001e0e0: VidExoBrokerpFindAndDequeueSendIrpForFileObject ====================
_QWORD *__fastcall VidExoBrokerpFindAndDequeueSendIrpForFileObject(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  KIRQL v5; // r9
  _QWORD *i; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  v3 = nullptr;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 15960));
  for ( i = *(_QWORD **)(a1 + 15968); i != (_QWORD *)(a1 + 15968); i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(i[2] + 48LL) == a2 && _InterlockedExchange64(i - 8, 0) != 0 )
    {
      v7 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*(v8 = (_QWORD *)i[1]) != i )
        __fastfail(3u);
      *v8 = v7;
      v3 = i - 21;
      v7[1] = v8;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 15960), v5);
  return v3;
}

// ==================== 0x14001e194: VidExoBrokerpQueueSendIrp ====================
void __fastcall VidExoBrokerpQueueSendIrp(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rbp
  KIRQL v5; // al
  char v6; // di
  KIRQL v7; // r9
  _QWORD *v8; // rdx
  _QWORD *v9; // rax

  v2 = (KSPIN_LOCK *)(a1 + 15960);
  *(_QWORD *)(a2 + 120) = a1;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 15960));
  v6 = 0;
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)VidExoBrokerpIrpCancelRoutine);
  v7 = v5;
  if ( *(_BYTE *)(a2 + 68) != 0 && _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0) != 0 )
  {
    v6 = 1;
  }
  else
  {
    v8 = *(_QWORD **)(a1 + 15976);
    v9 = (_QWORD *)(a2 + 168);
    if ( *v8 != a1 + 15968 )
      __fastfail(3u);
    *v9 = a1 + 15968;
    *(_QWORD *)(a2 + 176) = v8;
    *v8 = v9;
    *(_QWORD *)(a1 + 15976) = v9;
  }
  KeReleaseSpinLock(v2, v7);
  if ( v6 != 0 )
  {
    *(_DWORD *)(a2 + 48) = -1073741536;
    IofCompleteRequest((PIRP)a2, 0);
  }
}

// ==================== 0x14001e4d0: VidVppInterceptThreadRoutine ====================
NTSTATUS __fastcall VidVppInterceptThreadRoutine(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 12);
  v2 = *(_QWORD *)a1;
  Affinity = 0;
  Affinity.Group = *(_WORD *)(v2 + 16 * (v1 + 107));
  Affinity.Mask = *(_QWORD *)(v2 + 16 * v1 + 1704);
  KeSetSystemGroupAffinityThread(&Affinity, nullptr);
  KeReenterRetpolinedCode();
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(a1 + 352), Executive, 0, 0, nullptr);
    if ( *(_DWORD *)(a1 + 376) != 0 )
      break;
    VidInterceptProcess((__int64 *)a1, 1);
    KeReenterRetpolinedCode();
  }
  if ( *(_DWORD *)(a1 + 392) != 0 )
  {
    KeUnstackDetachProcess((PRKAPC_STATE)(a1 + 400));
    *(_DWORD *)(a1 + 392) = 0;
  }
  return PsTerminateSystemThread(0);
}

// ==================== 0x14001e918: VidStatisticsIoctlGetHvVpRuntime ====================
__int64 __fastcall VidStatisticsIoctlGetHvVpRuntime(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h] BYREF
  __int128 v8; // [rsp+50h] [rbp-28h] BYREF

  v6 = 589824;
  v7 = 0;
  v3 = a3;
  LOBYTE(a3) = 0;
  v8 = 0;
  result = WinHvGetVpRegisters(a1, a2, a3, 1, &v6, &v7, &v8);
  v5 = v8;
  if ( (int)result < 0 )
    v5 = 0;
  *v3 = v5;
  return result;
}

// ==================== 0x140025740: VidExoFastIoControlPartition ====================
__int64 __fastcall VidExoFastIoControlPartition(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        _QWORD *a7)
{
  __int64 result; // rax
  __int128 v10; // [rsp+48h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-10h]

  *a7 = 0;
  switch ( a6 )
  {
    case 0x220003u:
    case 0x221067u:
    case 0x221197u:
    case 0x22119Bu:
    case 0x2211D3u:
      return VidIoControlFastPartition(a1, a2, a3, a4, a5, a6, a7);
    case 0x22116Fu:
      result = VidIoControlFastCheckParams(a2, a3, 1);
      if ( (int)result >= 0 )
        return VidExoPartitionIoctlReset(a1);
      return result;
    case 0x221267u:
      result = VidIoControlFastCheckParams(a2, a3, 24);
      if ( (int)result >= 0 )
      {
        v10 = *(_OWORD *)a2;
        v11 = a2[2];
        return VsmmExoPartitionIoctlAccessVaFault(a1, &v10);
      }
      return result;
    case 0x221277u:
      result = VidIoControlFastCheckParams(a2, a3, 4);
      if ( (int)result >= 0 )
        return VidExoVpIoctlDestroy(a1);
      return result;
    default:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_f35e755b763a32d26b52ec225f31e9c1_Traceguids);
      }
      return 3221225474LL;
  }
}

// ==================== 0x14002d0f0: VidXSchedulerpVpRun ====================
__int64 __fastcall VidXSchedulerpVpRun(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned int v3; // r15d
  __int64 v4; // r14
  char v5; // al
  __int64 v6; // r8
  __int64 result; // rax
  union _LARGE_INTEGER v8; // xmm1_8
  int v9; // eax
  __int128 v10; // xmm0
  signed __int32 v11; // eax
  int v12; // r9d
  LARGE_INTEGER v13; // rbp
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int v16; // r8d
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int128 v19; // xmm0
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  KIRQL CurrentIrql; // al
  struct _KDPC *v23; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v25; // rcx
  LONGLONG v26; // rax
  unsigned __int64 v27; // rax
  char v28; // r8
  unsigned int v29; // ecx
  signed __int32 v30; // edx
  _DWORD *v31; // [rsp+20h] [rbp-98h]
  _DWORD *v32; // [rsp+28h] [rbp-90h]
  __int64 *v33; // [rsp+30h] [rbp-88h]
  __int64 v34; // [rsp+40h] [rbp-78h] BYREF
  __int64 v35; // [rsp+48h] [rbp-70h] BYREF
  __int128 v36; // [rsp+50h] [rbp-68h]
  LARGE_INTEGER v37; // [rsp+60h] [rbp-58h]
  __int128 v38; // [rsp+68h] [rbp-50h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-40h] BYREF
  int v40; // [rsp+80h] [rbp-38h]
  int v41; // [rsp+84h] [rbp-34h]

  v1 = *(_DWORD **)a1;
  v34 = 0;
  v3 = v1[2];
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 648LL);
  while ( 1 )
  {
    v5 = *(_BYTE *)(a1 + 32);
    if ( v5 != 0 )
      *(_BYTE *)(a1 + 32) = 0;
    v6 = (v5 != 0) | 2u;
    if ( (*(_DWORD *)(*(_QWORD *)v1 + 32LL) & 0x400) == 0 )
      v6 = v5 != 0;
    result = WinHvRunVpDispatchLoop(v4, v3, v6, &v34, v31, v32, v33);
    if ( (_DWORD)v34 != 1 )
      break;
    VidInterceptPreprocess((LARGE_INTEGER *)v1, *((unsigned __int8 **)v1 + 283));
    *((_BYTE *)v1 + 327) = 1;
    if ( v1[142] != 0 )
    {
      PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)v1 + 70);
      v25 = *(LARGE_INTEGER *)v1;
      *((LARGE_INTEGER *)v1 + 69) = PerformanceCounter;
      v26 = 1000000 * (PerformanceCounter.QuadPart - *((_QWORD *)v1 + 68));
      v1[142] = 0;
      v27 = v26 / *((_QWORD *)v1 + 70);
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v25.QuadPart + 1512) + 1688LL));
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)v1 + 1512LL) + 1696LL), v27);
    }
    result = (*((__int64 (__fastcall **)(_DWORD *))v1 + 43))(v1);
    if ( (_DWORD)result != 0 )
    {
      if ( (_DWORD)result != 2 )
        return result;
    }
    else
    {
      v8 = *(union _LARGE_INTEGER *)(v1 + 134);
      v37 = *(LARGE_INTEGER *)v1;
      v9 = v1[128];
      v36 = 0;
      v40 = v9;
      v10 = *(_OWORD *)(v1 + 130);
      v41 = 0;
      PerformanceFrequency = v8;
      v38 = v10;
      v11 = _InterlockedCompareExchange(v1 + 76, 0, 1);
      if ( v11 != 1 )
      {
        do
        {
          v28 = 0;
          v29 = v11 & 0xFFFFFFFE;
          v30 = v11;
          if ( (v11 & 2) != 0 )
          {
            v29 = v11 & 0xFFFFFFFA | 4;
          }
          else if ( (v11 & 8) != 0 )
          {
            v29 = v11 & 0xFFFFFFF6;
            v28 = 1;
          }
          v11 = _InterlockedCompareExchange(v1 + 76, v29, v11);
        }
        while ( v11 != v30 );
        if ( v28 != 0 )
        {
          *((_BYTE *)v1 + 326) = 1;
          if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
            WinHvCancelVpDispatchLoop(*(_QWORD *)(*(_QWORD *)v1 + 648LL), (unsigned int)v1[2]);
          VidMessageSlotCancelWait((PRKDPC)v1 + 29);
        }
      }
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
      {
        v18 = (unsigned int)v1[143];
        v1[143] = v18 + 1;
        if ( (unsigned int)v18 >= 0x40 )
          __int2c();
        v19 = v36;
        v1[v18 + 144] = 1;
        *(_OWORD *)&v1[4 * v18 + 208] = v19;
      }
      v12 = v1[143];
      v35 = 0;
      v1[143] = 0;
      if ( v12 != 0 )
      {
        v33 = &v35;
        v32 = v1 + 208;
        v31 = v1 + 144;
        WinHvSetVpRegisters(*(_QWORD *)(*(_QWORD *)v1 + 648LL), (unsigned int)v1[2], 0);
      }
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
        *(_BYTE *)(*((_QWORD *)v1 + 48) + 32LL) = 1;
      v13 = v37;
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
      {
        *((_BYTE *)v1 + 327) = 0;
        _m_prefetchw(v1 + 488);
        v14 = v1[488];
        do
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange(v1 + 488, v14 | 0x40000000, v14);
        }
        while ( v15 != v14 );
        if ( (v14 & 0x1C00000) == 0x400000 )
        {
          _m_prefetchw(v1 + 488);
          v20 = v1[488];
          do
          {
            v21 = v20;
            v20 = _InterlockedCompareExchange(v1 + 488, v20 | 0x800000, v20);
          }
          while ( v21 != v20 );
          if ( (v20 & 0x20000000) == 0 )
          {
            CurrentIrql = KeGetCurrentIrql();
            v23 = (struct _KDPC *)(v1 + 464);
            if ( CurrentIrql <= 2u )
              VidpMessageSlotEventSignalInternal(v23, 0);
            else
              KeInsertQueueDpc(v23, nullptr, nullptr);
          }
        }
      }
      *((LARGE_INTEGER *)&v38 + 1) = KeQueryPerformanceCounter(&PerformanceFrequency);
      v16 = 2 * v40;
      v17 = 1000000LL * (*((_QWORD *)&v38 + 1) - (_QWORD)v38) / PerformanceFrequency.QuadPart;
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v13.QuadPart + 1512)
                                                        + 8LL * (unsigned int)(2 * v40 + 213)));
      _InterlockedAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(v13.QuadPart + 1512) + 8LL * (unsigned int)(v16 + 214)),
        v17);
    }
  }
  return result;
}

// ==================== 0x14002de70: VidXSchedulerVpThreadStartRoutine ====================
NTSTATUS __fastcall VidXSchedulerVpThreadStartRoutine(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  KAFFINITY GroupAffinity; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rdi
  int i; // edx
  _BYTE *v8; // rsi
  _DWORD *v9; // rbx
  unsigned int v10; // r12d
  __int64 v11; // r15
  char v12; // al
  __int64 v13; // r8
  int v14; // eax
  union _LARGE_INTEGER v15; // xmm1_8
  int v16; // eax
  __int128 v17; // xmm0
  signed __int32 v18; // eax
  int v19; // r9d
  LARGE_INTEGER v20; // r14
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  int v23; // r8d
  unsigned __int64 v24; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm0
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  KIRQL CurrentIrql; // al
  struct _KDPC *v31; // rcx
  unsigned __int64 v32; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v34; // rcx
  LONGLONG v35; // rax
  unsigned __int64 v36; // rax
  char v37; // r8
  unsigned int v38; // ecx
  signed __int32 v39; // edx
  PULONG ReturnLength; // [rsp+20h] [rbp-69h]
  _DWORD *v41; // [rsp+28h] [rbp-61h]
  __int64 *v42; // [rsp+30h] [rbp-59h]
  int v43; // [rsp+40h] [rbp-49h] BYREF
  int v44; // [rsp+44h] [rbp-45h]
  __int64 v45; // [rsp+48h] [rbp-41h] BYREF
  __int64 v46; // [rsp+50h] [rbp-39h] BYREF
  __int128 v47; // [rsp+60h] [rbp-29h]
  struct _GROUP_AFFINITY Affinity; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER v49; // [rsp+80h] [rbp-9h]
  __int128 v50; // [rsp+88h] [rbp-1h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+98h] [rbp+Fh] BYREF
  int v52; // [rsp+A0h] [rbp+17h]
  int v53; // [rsp+A4h] [rbp+1Bh]
  __int128 ThreadInformation; // [rsp+A8h] [rbp+1Fh] BYREF

  v1 = *a1;
  v2 = *((unsigned __int8 *)a1 + 12) + 107LL;
  v43 = 0;
  v44 = 0;
  Affinity = 0;
  ThreadInformation = 0;
  Affinity.Group = *(_WORD *)(v1 + 16 * v2);
  ZwQueryInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    MaxThreadInfoClass|ThreadPriority,
    &ThreadInformation,
    0x10u,
    nullptr);
  GroupAffinity = KeQueryGroupAffinity(Affinity.Group);
  if ( (_QWORD)ThreadInformation != GroupAffinity )
  {
    Affinity.Mask = GroupAffinity;
    KeSetSystemGroupAffinityThread(&Affinity, nullptr);
  }
  v5 = *(_QWORD *)(v1 + 16LL * *((unsigned __int8 *)a1 + 12) + 1704);
  _BitScanForward64((unsigned __int64 *)&v6, v5);
  v44 = v6;
  for ( i = (*(_QWORD *)(*a1 + 648) + (unsigned __int64)*((unsigned int *)a1 + 2)) % RtlNumberOfSetBitsUlongPtr(v5);
        i != 0;
        --i )
  {
    v5 ^= 1LL << v6;
    _BitScanForward64(&v32, v5);
    v44 = v32;
    LOBYTE(v6) = v32;
  }
  LOWORD(v43) = Affinity.Group;
  BYTE2(v43) = v6;
  ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, (THREADINFOCLASS)33, &v43, 4u);
  KeReenterRetpolinedCode();
  KeWaitForSingleObject(a1 + 44, Executive, 0, 0, nullptr);
  while ( *((_DWORD *)a1 + 94) == 0 )
  {
    v8 = (_BYTE *)a1[48];
    v45 = 0;
    v9 = *(_DWORD **)v8;
    v10 = *(_DWORD *)(*(_QWORD *)v8 + 8LL);
    v11 = *(_QWORD *)(**(_QWORD **)v8 + 648LL);
    while ( 1 )
    {
      v12 = v8[32];
      if ( v12 != 0 )
        v8[32] = 0;
      v13 = (v12 != 0) | 2u;
      if ( (*(_DWORD *)(*(_QWORD *)v9 + 32LL) & 0x400) == 0 )
        v13 = v12 != 0;
      WinHvRunVpDispatchLoop(v11, v10, v13, &v45, ReturnLength, v41, v42);
      if ( (_DWORD)v45 != 1 )
        break;
      VidInterceptPreprocess((LARGE_INTEGER *)v9, *((unsigned __int8 **)v9 + 283));
      *((_BYTE *)v9 + 327) = 1;
      if ( v9[142] != 0 )
      {
        PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)v9 + 70);
        v34 = *(LARGE_INTEGER *)v9;
        *((LARGE_INTEGER *)v9 + 69) = PerformanceCounter;
        v35 = 1000000 * (PerformanceCounter.QuadPart - *((_QWORD *)v9 + 68));
        v9[142] = 0;
        v36 = v35 / *((_QWORD *)v9 + 70);
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v34.QuadPart + 1512) + 1688LL));
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)v9 + 1512LL) + 1696LL), v36);
      }
      v14 = (*((__int64 (__fastcall **)(_DWORD *))v9 + 43))(v9);
      if ( v14 != 0 )
      {
        if ( v14 != 2 )
          break;
      }
      else
      {
        v15 = *(union _LARGE_INTEGER *)(v9 + 134);
        v49 = *(LARGE_INTEGER *)v9;
        v16 = v9[128];
        v47 = 0;
        v52 = v16;
        v17 = *(_OWORD *)(v9 + 130);
        v53 = 0;
        PerformanceFrequency = v15;
        v50 = v17;
        v18 = _InterlockedCompareExchange(v9 + 76, 0, 1);
        if ( v18 != 1 )
        {
          do
          {
            v37 = 0;
            v38 = v18 & 0xFFFFFFFE;
            v39 = v18;
            if ( (v18 & 2) != 0 )
            {
              v38 = v18 & 0xFFFFFFFA | 4;
            }
            else if ( (v18 & 8) != 0 )
            {
              v38 = v18 & 0xFFFFFFF6;
              v37 = 1;
            }
            v18 = _InterlockedCompareExchange(v9 + 76, v38, v18);
          }
          while ( v18 != v39 );
          if ( v37 != 0 )
          {
            *((_BYTE *)v9 + 326) = 1;
            if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
              WinHvCancelVpDispatchLoop(*(_QWORD *)(*(_QWORD *)v9 + 648LL), (unsigned int)v9[2]);
            VidMessageSlotCancelWait((PRKDPC)v9 + 29);
          }
        }
        if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
        {
          v26 = (unsigned int)v9[143];
          v9[143] = v26 + 1;
          if ( (unsigned int)v26 >= 0x40 )
            __int2c();
          v27 = v47;
          v9[v26 + 144] = 1;
          *(_OWORD *)&v9[4 * v26 + 208] = v27;
        }
        v19 = v9[143];
        v46 = 0;
        v9[143] = 0;
        if ( v19 != 0 )
        {
          v42 = &v46;
          v41 = v9 + 208;
          ReturnLength = v9 + 144;
          WinHvSetVpRegisters(*(_QWORD *)(*(_QWORD *)v9 + 648LL), (unsigned int)v9[2], 0);
        }
        if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
          *(_BYTE *)(*((_QWORD *)v9 + 48) + 32LL) = 1;
        v20 = v49;
        if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
        {
          *((_BYTE *)v9 + 327) = 0;
          _m_prefetchw(v9 + 488);
          v21 = v9[488];
          do
          {
            v22 = v21;
            v21 = _InterlockedCompareExchange(v9 + 488, v21 | 0x40000000, v21);
          }
          while ( v22 != v21 );
          if ( (v21 & 0x1C00000) == 0x400000 )
          {
            _m_prefetchw(v9 + 488);
            v28 = v9[488];
            do
            {
              v29 = v28;
              v28 = _InterlockedCompareExchange(v9 + 488, v28 | 0x800000, v28);
            }
            while ( v29 != v28 );
            if ( (v28 & 0x20000000) == 0 )
            {
              CurrentIrql = KeGetCurrentIrql();
              v31 = (struct _KDPC *)(v9 + 464);
              if ( CurrentIrql <= 2u )
                VidpMessageSlotEventSignalInternal(v31, 0);
              else
                KeInsertQueueDpc(v31, nullptr, nullptr);
            }
          }
        }
        *((LARGE_INTEGER *)&v50 + 1) = KeQueryPerformanceCounter(&PerformanceFrequency);
        v23 = 2 * v52;
        v24 = 1000000LL * (*((_QWORD *)&v50 + 1) - (_QWORD)v50) / PerformanceFrequency.QuadPart;
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v20.QuadPart + 1512)
                                                          + 8LL * (unsigned int)(2 * v52 + 213)));
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(v20.QuadPart + 1512) + 8LL * (unsigned int)(v23 + 214)),
          v24);
      }
    }
    KeSetEvent((PRKEVENT)(a1[48] + 8), 0, 1u);
    KeReenterRetpolinedCode();
    KeWaitForSingleObject(a1 + 44, Executive, 0, 0, nullptr);
  }
  return PsTerminateSystemThread(0);
}

// ==================== 0x14002e700: VidXSchedulerVpRun ====================
NTSTATUS __fastcall VidXSchedulerVpRun(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_QWORD *)(a1 + 336) == 0 )
    return VidXSchedulerpVpRun(*(_QWORD *)(a1 + 384));
  KeSetEvent((PRKEVENT)(a1 + 352), 0, 1u);
  result = KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 384) + 8LL), Executive, 0, 1u, nullptr);
  if ( result == 257 )
  {
    WinHvCancelVpDispatchLoop(*(_QWORD *)(*(_QWORD *)a1 + 648LL), *(unsigned int *)(a1 + 8));
    return KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 384) + 8LL), Executive, 0, 0, nullptr);
  }
  return result;
}

// ==================== 0x14002e8e0: VidVpRegCacheFlush ====================
__int64 __fastcall VidVpRegCacheFlush(unsigned int *a1)
{
  unsigned int v1; // r9d
  __int64 result; // rax

  v1 = a1[143];
  result = 0;
  a1[143] = 0;
  if ( v1 != 0 )
    return WinHvSetVpRegisters(*(_QWORD *)(*(_QWORD *)a1 + 648LL), a1[2], 0);
  return result;
}

// ==================== 0x14002f9f0: VidXSchedulerpSchedulerNotificationRoutine ====================
__int64 __fastcall VidXSchedulerpSchedulerNotificationRoutine(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1 == 0 )
    return VidXSchedulerpHandleGuestRequestedNotification(a2);
  if ( a1 == 1 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(qword_1400526A8 + 80))(
             *(_QWORD *)(*(_QWORD *)a2 + 336LL),
             0,
             4);
  return result;
}

// ==================== 0x1400304b8: VidExoIoControlPartition ====================
__int64 __fastcall VidExoIoControlPartition(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int *a9)
{
  __int64 result; // rax

  *a9 = 0;
  if ( a8 <= 0x221268 )
  {
    switch ( a8 )
    {
      case 0x22103Cu:
      case 0x2210E4u:
      case 0x2210E8u:
      case 0x2211A0u:
      case 0x2211CCu:
      case 0x2211D4u:
        return VidIoControlPartition(a1, a5, a6, a7, a8, (__int64)a9);
      case 0x221258u:
        if ( a5 >= 0x28 )
          return VsmmExoGpaRangeIoctlMap(
                   a1,
                   *(_QWORD *)a4,
                   *((_QWORD *)a4 + 1),
                   *((_QWORD *)a4 + 2),
                   *((HANDLE *)a4 + 3),
                   a4[8],
                   a4[9]);
        return 3221225507LL;
      case 0x22125Cu:
        if ( a5 >= 0x10 )
          return VsmmExoGpaRangeIoctlUnmap(a1, *(_QWORD *)a4, *((_QWORD *)a4 + 1));
        return 3221225507LL;
      case 0x221260u:
        if ( a5 >= 0x20 )
          return VsmmExoGpaRangeIoctlAccessTrackingControl(
                   a1,
                   *(_QWORD *)a4,
                   *((_QWORD *)a4 + 1),
                   *((_QWORD *)a4 + 2),
                   a4[6]);
        return 3221225507LL;
      case 0x221268u:
        if ( a5 < 0x20 || a7 == 0 )
          return 3221225507LL;
        if ( a7 <= 0x1FB000 && ((a4[2] & 0x80000000) != 0 || a7 <= 0x1000) )
        {
          LOBYTE(a3) = *((_BYTE *)a4 + 4);
          result = WinHvGetVpState(*(_QWORD *)(a1 + 648), *a4, a3);
          if ( (int)result >= 0 )
            *a9 = a7;
          return result;
        }
        return 2147483653LL;
      default:
        goto LABEL_43;
    }
  }
  if ( a8 == 2232940 )
  {
    if ( a5 <= 0x20 )
      return 3221225507LL;
    if ( a5 - 32 <= 0x1FB000 && ((a4[2] & 0x80000000) != 0 || a5 - 32 <= 0xFD8) )
    {
      LOBYTE(a3) = *((_BYTE *)a4 + 4);
      return WinHvSetVpState(*(_QWORD *)(a1 + 648), *a4, a3);
    }
    return 2147483653LL;
  }
  if ( a8 == 2232944 )
  {
    if ( a5 >= 0x20 )
      return VidExoVpIoctlCreate(a1, *((HANDLE *)a4 + 3));
    return 3221225485LL;
  }
  if ( a8 != 2232952 )
  {
    switch ( a8 )
    {
      case 0x22127Cu:
        if ( a5 >= 0x18 )
          return WinHvInstallIntercept(*(_QWORD *)(a1 + 648), *a4, a4 + 2);
        return 3221225507LL;
      case 0x221280u:
        if ( a5 >= 0x38 )
          return WinHvRegisterInterceptResult(*(_QWORD *)(a1 + 648), *a4, a4[1], a4 + 2);
        return 3221225507LL;
      case 0x221284u:
        if ( (a5 & 0xF) == 0 )
          return VsmmExoGpaRangeIoctlPin(a1, a4, a5 >> 4);
        break;
      case 0x221288u:
        if ( (a5 & 0xF) == 0 )
          return VsmmExoGpaRangeIoctlUnpin(a1, a4, a5 >> 4);
        break;
      case 0x22128Cu:
        if ( a5 >= 0x10 )
          return VidExoBrokerIoctlSend(a1, a2, a4);
        break;
      case 0x221290u:
        if ( a7 >= 0x10 )
          return VidExoBrokerIoctlReceive(a1, a3, (_DWORD)a6, a7, (__int64)a9);
        break;
      default:
LABEL_43:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_f35e755b763a32d26b52ec225f31e9c1_Traceguids);
        }
        return 3221225474LL;
    }
    return 3221225485LL;
  }
  if ( a5 < 4 )
    return 3221225485LL;
  if ( a7 < 0x20 )
    return 3221225507LL;
  result = VidExoVpIoctlMap(a1, a3, *a4, a6);
  if ( (int)result >= 0 )
    *a9 = 32;
  return result;
}

// ==================== 0x140031c2c: VidVpRegCacheSet ====================
__int64 __fastcall VidVpRegCacheSet(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // r9
  __int128 v4; // xmm0

  v3 = *(unsigned int *)(a1 + 572);
  *(_DWORD *)(a1 + 572) = v3 + 1;
  if ( (unsigned int)v3 >= 0x40 )
    __int2c();
  v4 = *a3;
  *(_DWORD *)(a1 + 4 * v3 + 576) = a2;
  *(__int128 *)(a1 + 16 * (v3 + 52)) = v4;
  return 2 * (v3 + 52);
}

// ==================== 0x14005e078: VidVpGlobalSuspendBegin ====================
char __fastcall VidVpGlobalSuspendBegin(__int64 a1)
{
  char v2; // bp
  unsigned int i; // r14d
  __int64 v4; // rdi

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 2744));
  v2 = 0;
  for ( i = 0; i < *(_DWORD *)(a1 + 2728); ++i )
  {
    v4 = *(_QWORD *)(a1 + 2736) + 2432LL * i;
    VidLockAcquireExclusive(v4 + 312);
    VidLockRelease(v4 + 312);
    if ( *(_BYTE *)(v4 + 326) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
      return v2;
    }
  }
  return 1;
}

// ==================== 0x14005e944: VidVpDelete ====================
char __fastcall VidVpDelete(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rbx

  v1 = *(char **)a1;
  VidVpTeardown();
  --*((_DWORD *)v1 + 682);
  v3 = *(char **)a1;
  VsmmDmSlpVpUninitialize(a1);
  VidMessageSlotUninitialize(a1 + 1856);
  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
    VidThreadPoolThreadRemove(v3 + 3024, 0);
  return VidDereferencePartition(v3);
}

// ==================== 0x14005fdb0: VidVppInterceptThreadSignalExit ====================
LONG __fastcall VidVppInterceptThreadSignalExit(__int64 a1)
{
  __int64 v2; // rax

  *(_DWORD *)(a1 + 376) = 1;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 384);
    if ( v2 != 0 && *(_DWORD *)(v2 + 48) == 1 )
      VsmmNtSlatSetThreadSchedulerAssist();
  }
  return KeSetEvent((PRKEVENT)(a1 + 352), 0, 0);
}

// ==================== 0x140060538: VidVpGlobalSuspendEnd ====================
void __fastcall VidVpGlobalSuspendEnd(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
}

// ==================== 0x140060acc: VidVpCancel ====================
void __fastcall VidVpCancel(__int64 a1)
{
  __int64 v1; // rdi

  v1 = a1 + 312;
  VidLockAcquireExclusive(a1 + 312);
  *(_BYTE *)(a1 + 325) = 1;
  VidVppSuspend(a1);
  if ( *(_BYTE *)(a1 + 326) != 0 )
    VidMessageSlotCancelWait((PRKDPC)(a1 + 1856));
  VidLockRelease(v1);
}

// ==================== 0x140060ba4: HplextDispatchSimpleHypercall ====================
__int64 __fastcall HplextDispatchSimpleHypercall(
        void (__fastcall **a1)(_QWORD, __int64, __int64, __int64, unsigned __int16 *),
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  _QWORD *v5; // r10
  unsigned __int16 v7; // [rsp+58h] [rbp+20h] BYREF
  __int16 v8; // [rsp+5Ah] [rbp+22h]

  v8 = HIWORD(a4);
  v5 = (_QWORD *)a2;
  v7 = 0;
  LOBYTE(a2) = *(_BYTE *)(a2 + 8);
  (*a1)(*v5, a2, a3, a5, &v7);
  return v7;
}

// ==================== 0x140060d34: VidExoBrokerInitialize ====================
KSPIN_LOCK *__fastcall VidExoBrokerInitialize(KSPIN_LOCK *a1)
{
  KeInitializeSpinLock(a1 + 1995);
  a1[1997] = (KSPIN_LOCK)(a1 + 1996);
  a1[1996] = (KSPIN_LOCK)(a1 + 1996);
  return a1 + 1996;
}

// ==================== 0x140061498: VidSnpSevControlUpdateVpState ====================
__int64 __fastcall VidSnpSevControlUpdateVpState(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // rcx

  a2 = (unsigned int)a2;
  v6 = *(_QWORD *)(a1 + 2736) + 2432LL * (unsigned int)a2;
  v7 = a3 & 0xF;
  if ( (*(_BYTE *)(v6 + 24 * v7 + 2352) & 1) == 0
    || (LOBYTE(a2) = a3 & 0xF, (int)(result = VidSnppSevControlRegisterReset(v6, a2, 0)) >= 0) )
  {
    v9 = 3 * v7;
    *(_QWORD *)(v6 + 24 * v7 + 2352) |= 1uLL;
    *(_QWORD *)(v6 + 8 * v9 + 2360) = a5;
    *(_QWORD *)(v6 + 8 * v9 + 2368) = a4;
    return 0;
  }
  return result;
}

// ==================== 0x140061618: VidSnppVpReset ====================
__int64 __fastcall VidSnppVpReset(__int64 a1)
{
  __int64 v2; // r8
  int v3; // edi
  unsigned __int8 i; // bl

  VidLockAcquireExclusive(a1 + 2344);
  if ( *(_BYTE *)(a1 + 326) != 0 )
  {
    for ( i = 0; i < 3u; ++i )
    {
      if ( (*(_BYTE *)(a1 + 24 * (i + 98LL)) & 1) != 0 )
      {
        LOBYTE(v2) = 1;
        v3 = VidSnppSevControlRegisterReset((unsigned int *)a1, i, v2);
        if ( v3 < 0 )
          goto LABEL_9;
      }
    }
    v3 = 0;
  }
  else
  {
    v3 = -1073741790;
  }
LABEL_9:
  VidLockRelease(a1 + 2344);
  return (unsigned int)v3;
}

// ==================== 0x140063864: VidExoPartitionInitialize ====================
__int64 __fastcall VidExoPartitionInitialize(_QWORD *a1)
{
  int v1; // ebx

  a1[2] |= 0x8000uLL;
  v1 = VidExoVpInitialize(a1);
  if ( v1 < 0 )
    VidTraceErrorInternal0("VidExoPartitionInitialize", "onecore\\vm\\vid\\sys\\driver\\videxo.c", 500);
  return (unsigned int)v1;
}

// ==================== 0x1400638a4: VidExopDeviceSetupInternal ====================
__int64 VidExopDeviceSetupInternal()
{
  __int64 v0; // rax
  _OWORD *v1; // rcx
  const wchar_t *v2; // rdx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _QWORD *v14; // rdi
  char v15; // si
  int v16; // ebx
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v24[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v25[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v26; // [rsp+88h] [rbp-80h] BYREF
  __int128 v27; // [rsp+98h] [rbp-70h]
  int v28; // [rsp+A8h] [rbp-60h]
  int v29; // [rsp+ACh] [rbp-5Ch]
  __int64 v30; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-40h]
  __int128 v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E8h] [rbp-20h]
  _QWORD v35[12]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v36[4]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v37[6]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v38[320]; // [rsp+1A8h] [rbp+A0h] BYREF

  v0 = 2;
  v1 = v38;
  v2 = L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GRGWGX;;;AU)(A;;GRGWGX;;;S-1-15-3-1024-1350733694-1533467442-3402045280-1710179238"
        "-1008639688-2282869650-3611451526-669908847)";
  do
  {
    v3 = *((_OWORD *)v2 + 1);
    *v1 = *(_OWORD *)v2;
    v4 = *((_OWORD *)v2 + 2);
    v1[1] = v3;
    v5 = *((_OWORD *)v2 + 3);
    v1[2] = v4;
    v6 = *((_OWORD *)v2 + 4);
    v1[3] = v5;
    v7 = *((_OWORD *)v2 + 5);
    v1[4] = v6;
    v8 = *((_OWORD *)v2 + 6);
    v1[5] = v7;
    v9 = *((_OWORD *)v2 + 7);
    v2 += 64;
    v1[6] = v8;
    v1 += 8;
    *(v1 - 1) = v9;
    --v0;
  }
  while ( v0 != 0 );
  v10 = *((_QWORD *)v2 + 6);
  v11 = *(_OWORD *)v2;
  v21 = 0;
  v12 = *((_OWORD *)v2 + 1);
  v22 = 0;
  *v1 = v11;
  v23[0] = 20709690;
  v13 = *((_OWORD *)v2 + 2);
  v24[0] = 1966108;
  v1[1] = v12;
  v25[0] = 2490404;
  v1[2] = v13;
  *((_QWORD *)v1 + 6) = v10;
  *((_DWORD *)v1 + 14) = *((_DWORD *)v2 + 14);
  v23[1] = v38;
  v24[1] = v36;
  wcscpy((wchar_t *)v36, L"\\Device\\VidExo");
  v25[1] = v37;
  LODWORD(v34) = 0;
  wcscpy((wchar_t *)v37, L"\\DosDevices\\VidExo");
  v28 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v26 = 0;
  v27 = 0;
  memset(v35, 0, sizeof(v35));
  v30 = 0;
  v14 = VidDeviceExtension;
  v15 = 0;
  if ( _InterlockedExchange((volatile __int32 *)VidDeviceExtension + 50, 1) != 0 )
  {
    v16 = -1073741436;
    v17 = 209;
  }
  else
  {
    v15 = 1;
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 312))(WdfDriverGlobals, v14[23]);
    v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 200))(
            WdfDriverGlobals,
            v18,
            v23);
    if ( v21 != 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 496))(
        WdfDriverGlobals,
        v21,
        0);
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v21,
              v24);
      if ( v16 >= 0 )
      {
        *((_QWORD *)&v26 + 1) = VidExopFileCreate;
        LODWORD(v26) = 40;
        *(_QWORD *)&v27 = VidExopFileClose;
        *((_QWORD *)&v27 + 1) = VidExopFileCleanup;
        v28 = 2;
        v29 = 3;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 568))(
          WdfDriverGlobals,
          v21,
          &v26,
          0);
        LOBYTE(v19) = 14;
        v34 = 0;
        *(_QWORD *)&v32 = VsmmCryptpInitVectorReleaseAesXts;
        v31 = 0;
        LODWORD(v31) = 56;
        v33 = 0;
        *((_QWORD *)&v32 + 1) = 0x100000001LL;
        v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (*)(), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
                WdfDriverGlobals,
                v21,
                VidExopIoControlPreProcess,
                v19,
                0,
                0);
        if ( v16 >= 0 )
        {
          v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015
                                                                                                 + 600))(
                  WdfDriverGlobals,
                  &v21,
                  &v31,
                  &v22);
          if ( v16 >= 0 )
          {
            LODWORD(v35[10]) = -1;
            LODWORD(v35[1]) = 0;
            v35[5] = VidIoControl;
            v35[0] = 0x200000060LL;
            BYTE5(v35[1]) = 1;
            v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1216))(
                    WdfDriverGlobals,
                    v22,
                    v35,
                    0,
                    &v30);
            if ( v16 >= 0 )
            {
              v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 640))(
                      WdfDriverGlobals,
                      v22,
                      v25);
              if ( v16 >= 0 )
              {
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 216))(WdfDriverGlobals, v22);
                v14[24] = v22;
                VidObjectHeaderInitialize((__int64)&VidExoDeviceContext, 544176197);
                return 0;
              }
              v17 = 318;
            }
            else
            {
              v17 = 306;
            }
          }
          else
          {
            v17 = 279;
          }
        }
        else
        {
          v17 = 266;
        }
      }
      else
      {
        v17 = 232;
      }
    }
    else
    {
      v16 = -1073741670;
      v17 = 221;
    }
  }
  VidTraceErrorInternal0("VidExopDeviceSetupInternal", "onecore\\vm\\vid\\sys\\driver\\videxo.c", v17);
  if ( v22 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( v21 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
  if ( v15 != 0 )
    *((_DWORD *)v14 + 50) = 0;
  VidTraceErrorStatusInternal0();
  return (unsigned int)v16;
}

// ==================== 0x140063db0: VidExopFileCleanup ====================
__int64 __fastcall VidExopFileCleanup(__int64 a1)
{
  return VidFileCleanup(a1);
}

// ==================== 0x140063dd0: VidExopFileClose ====================
char __fastcall VidExopFileClose(__int64 a1)
{
  return VidFileClose(a1);
}

// ==================== 0x140063df0: VidExopFileCreate ====================
__int64 __fastcall VidExopFileCreate(int a1, __int64 a2, __int64 a3)
{
  return VidFileObjectCreate(a1, a2, a3, 1);
}

// ==================== 0x140063e20: VidExopRegKeyNotificationHandler ====================
char VidExopRegKeyNotificationHandler()
{
  char v0; // si
  int UINT32WithDefault; // ebx
  int v2; // eax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v0 = 1;
  if ( (int)VidRegistryOpenParametersKey(&v4) >= 0 )
  {
    UINT32WithDefault = VidRegistryQueryUINT32WithDefault(v4, L"ExoDeviceEnabled", 0);
    v2 = VidRegistryQueryUINT32WithDefault(v4, L"ExoDeviceEnabledClient", 0);
    if ( UINT32WithDefault != 0 || v2 != 0 )
    {
      if ( (int)VidExopDeviceSetupInternal() < 0 )
        VidTraceErrorStatusInternal0();
      v0 = 0;
    }
  }
  if ( v4 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1848))(WdfDriverGlobals, v4);
  return v0;
}

// ==================== 0x140063ed8: VidExoBrokerIoctlReceive ====================
__int64 __fastcall VidExoBrokerIoctlReceive(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  IRP *v8; // rax
  IRP *v9; // rbp
  int v10; // ebx
  struct _IRP *MasterIrp; // rdi
  int v12; // r8d
  unsigned __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r15d
  PEPROCESS RequestorProcess; // rbx
  __int64 v17; // rsi
  __int64 CurrentProcess; // rcx
  char *v19; // r12
  char *v20; // rax
  int v22; // [rsp+38h] [rbp-50h]
  char *v23; // [rsp+40h] [rbp-48h]
  struct _KPROCESS *v24; // [rsp+48h] [rbp-40h]
  __int64 v25; // [rsp+50h] [rbp-38h]

  v8 = (IRP *)VidExoBrokerpFindAndDequeueSendIrpForFileObject(a1, a2);
  v9 = v8;
  if ( v8 == nullptr )
  {
    v10 = -1073741811;
    VidTraceErrorInternal0("VidExoBrokerIoctlReceive", "onecore\\vm\\vid\\sys\\driver\\videxobroker.c", 184);
LABEL_22:
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidExoBrokerIoctlReceive",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\videxobroker.c",
      307,
      (unsigned int)v10,
      a1 + 656);
    return (unsigned int)v10;
  }
  MasterIrp = v8->AssociatedIrp.MasterIrp;
  if ( a4 < 0x10 )
  {
    v10 = -1073741306;
    v12 = 197;
LABEL_20:
    VidTraceErrorInternal0("VidExoBrokerIoctlReceive", "onecore\\vm\\vid\\sys\\driver\\videxobroker.c", v12);
    VidExoBrokerpQueueSendIrp(a1, (__int64)v9);
    goto LABEL_21;
  }
  *a3 = 16;
  a3[1] = *(_DWORD *)(&MasterIrp->Size + 1);
  v13 = 8LL * *(unsigned int *)(&MasterIrp->Size + 1);
  if ( v13 > 0xFFFFFFFF || (v14 = v13 + 16, (unsigned int)(v13 + 16) < 0x10) )
  {
    v10 = -1073741306;
    v12 = 208;
    goto LABEL_20;
  }
  a3[2] = v14;
  a3[3] = HIDWORD(MasterIrp->MdlAddress);
  v15 = v14 + HIDWORD(MasterIrp->MdlAddress);
  if ( v15 < v14 )
  {
    v10 = -1073741306;
    v12 = 218;
    goto LABEL_20;
  }
  if ( a4 < v15 )
  {
    v10 = -2147483643;
    *a5 = 16;
    v12 = 234;
    goto LABEL_20;
  }
  RequestorProcess = IoGetRequestorProcess(v9);
  v24 = RequestorProcess;
  v17 = 0;
  CurrentProcess = PsGetCurrentProcess();
  v25 = CurrentProcess;
  v19 = (char *)a3 + *a3;
  v20 = (char *)MasterIrp + *(unsigned int *)&MasterIrp->Type;
  v23 = v20;
  if ( *(_DWORD *)(&MasterIrp->Size + 1) != 0 )
  {
    while ( 1 )
    {
      LOBYTE(v22) = 1;
      v10 = ObDuplicateObject(RequestorProcess, *(_QWORD *)&v20[8 * v17], CurrentProcess, &v19[8 * v17], 0, 0, 10, v22);
      if ( v10 < 0 )
        break;
      v20 = v23;
      v17 = (unsigned int)(v17 + 1);
      RequestorProcess = v24;
      CurrentProcess = v25;
      if ( (unsigned int)v17 >= *(_DWORD *)(&MasterIrp->Size + 1) )
        goto LABEL_13;
    }
    while ( (_DWORD)v17 != 0 )
    {
      LODWORD(v17) = v17 - 1;
      ZwClose(*(HANDLE *)&v19[8 * (unsigned int)v17]);
    }
    VidTraceErrorInternal0("VidExoBrokerIoctlReceive", "onecore\\vm\\vid\\sys\\driver\\videxobroker.c", 273);
  }
  else
  {
LABEL_13:
    memmove((char *)a3 + a3[2], (char *)MasterIrp + LODWORD(MasterIrp->MdlAddress), HIDWORD(MasterIrp->MdlAddress));
    v10 = 0;
    *a5 = v15;
  }
  v9->IoStatus.Status = v10;
  IofCompleteRequest(v9, 0);
LABEL_21:
  if ( v10 < 0 )
    goto LABEL_22;
  return (unsigned int)v10;
}

// ==================== 0x140064130: VidExoBrokerIoctlSend ====================
__int64 __fastcall VidExoBrokerIoctlSend(__int64 a1, __int64 a2, unsigned int *a3, unsigned int a4)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx

  if ( a4 < *a3 || (a4 - *a3) >> 3 < a3[1] || (v5 = a3[2], a4 < v5) || a4 - v5 < a3[3] )
  {
    v6 = 0xC000000D;
    VidTraceErrorInternal0("VidExoBrokerIoctlSend", "onecore\\vm\\vid\\sys\\driver\\videxobroker.c", 112);
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidExoBrokerIoctlSend",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\videxobroker.c",
      125,
      3221225485LL,
      a1 + 656);
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    VidExoBrokerpQueueSendIrp(a1, a2);
    return 259;
  }
  return v6;
}

// ==================== 0x1400641d8: VidExoPartitionIoctlReset ====================
__int64 __fastcall VidExoPartitionIoctlReset(__int64 a1, char a2)
{
  int v3; // ebx

  if ( a2 != 0 )
  {
    v3 = -1073741811;
    VidTraceErrorInternal0("VidExoPartitionIoctlReset", "onecore\\vm\\vid\\sys\\driver\\videxopartition.c", 61);
LABEL_6:
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidExoPartitionIoctlReset",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\videxopartition.c",
      87,
      (unsigned int)v3,
      a1 + 656);
    return (unsigned int)v3;
  }
  VidObjectLockAcquireExclusive(a1);
  v3 = WinHvScrubPartition(*(_QWORD *)(a1 + 648));
  if ( v3 < 0 )
    VidTraceErrorInternal0("VidExoPartitionIoctlReset", "onecore\\vm\\vid\\sys\\driver\\videxopartition.c", 77);
  VidObjectLockRelease(a1);
  if ( v3 < 0 )
    goto LABEL_6;
  return (unsigned int)v3;
}

// ==================== 0x140064288: VidExoVpInitialize ====================
__int64 __fastcall VidExoVpInitialize(char *DeferredContext)
{
  __int64 Pool2; // rax
  int v3; // r8d
  unsigned int v4; // edi
  void *v5; // rcx

  Pool2 = ExAllocatePool2(64, 256, 1917084758);
  *((_QWORD *)DeferredContext + 1984) = Pool2;
  if ( Pool2 != 0 )
  {
    **((_QWORD **)DeferredContext + 1984) = ExAllocatePool2(64, 1024, 1917084758);
    if ( **((_QWORD **)DeferredContext + 1984) != 0 )
    {
      *((_QWORD *)DeferredContext + 1986) = 0;
      *((_DWORD *)DeferredContext + 3970) = 64;
      KeInitializeDpc((PRKDPC)(DeferredContext + 15896), (PKDEFERRED_ROUTINE)VidExoVppDeleteDpcRoutine, DeferredContext);
      return 0;
    }
    v3 = 237;
  }
  else
  {
    v3 = 225;
  }
  v4 = 0xC000009A;
  VidTraceErrorInternal0("VidExoVpInitialize", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", v3);
  v5 = *((void **)DeferredContext + 1984);
  if ( v5 != nullptr )
  {
    ExFreePoolWithTag(v5, 0x72446456u);
    *((_QWORD *)DeferredContext + 1984) = 0;
  }
  VidTraceErrorStatusPartitionInternal0(
    (__int64)"VidExoVpInitialize",
    (__int64)"onecore\\vm\\vid\\sys\\driver\\videxovp.c",
    260,
    3221225626LL,
    (__int64)(DeferredContext + 656));
  return v4;
}

// ==================== 0x1400643a8: VidExoVpIoctlCreate ====================
__int64 __fastcall VidExoVpIoctlCreate(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, HANDLE Handle)
{
  unsigned int v5; // r15d
  volatile signed __int32 *v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // ebp
  NTSTATUS v10; // ebx
  unsigned int v11; // ebx
  unsigned int *v12; // r15
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rbx
  unsigned int v16; // ecx
  void *v17; // rcx
  char v19; // [rsp+30h] [rbp-58h]
  char v20; // [rsp+31h] [rbp-57h]
  unsigned int v21; // [rsp+34h] [rbp-54h]
  PVOID Object; // [rsp+38h] [rbp-50h] BYREF
  PVOID v23[9]; // [rsp+40h] [rbp-48h] BYREF

  v5 = a2;
  v20 = 0;
  v7 = nullptr;
  v19 = 0;
  v8 = 0;
  v9 = 0;
  if ( a2 >= 0x800 )
  {
    VidTraceErrorInternal0("VidExoVpIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 462);
    v10 = -1073741811;
    goto LABEL_22;
  }
  Object = nullptr;
  v10 = ObReferenceObjectByHandle(Handle, 2u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, nullptr);
  v23[0] = Object;
  if ( v10 < 0 )
  {
    VidTraceErrorInternal0("VidExoVpIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 479);
    goto LABEL_20;
  }
  VidObjectLockAcquireExclusive(a1);
  v11 = a2;
  v12 = (unsigned int *)(a1 + 15880);
  v13 = *(_DWORD *)(a1 + 15880);
  v20 = 1;
  if ( a2 < v13 )
  {
    VidObjectLockRelease(a1);
    VidObjectLockAcquireShared(a1);
LABEL_13:
    v7 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 15872) + 8 * ((unsigned __int64)v11 >> 6))
                                   + 16LL * (v11 & 0x3F));
    if ( _InterlockedCompareExchange(v7, 1, 0) != 0 )
    {
      VidTraceErrorInternal0("VidExoVpIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 532);
      v10 = -1073740024;
    }
    else
    {
      v19 = 1;
      v10 = VidExoVppCreate(a1, (__int64)v23, (__int64)(v7 + 2));
      if ( v10 >= 0 )
      {
        *v7 = 2;
        v16 = *v12;
        v5 = a2;
        if ( a2 >= v16 )
          *(_DWORD *)(a1 + 15880) = v16 + ((v9 - v8 + 1) << 6);
        v19 = 0;
        v10 = 0;
        goto LABEL_20;
      }
      VidTraceErrorInternal0("VidExoVpIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 554);
    }
    goto LABEL_11;
  }
  v8 = v13 >> 6;
  v9 = a2 >> 6;
  v14 = v8;
  v21 = v8;
  if ( v8 > a2 >> 6 )
    goto LABEL_13;
  while ( 1 )
  {
    v15 = v14;
    *(_QWORD *)(*(_QWORD *)(a1 + 15872) + 8LL * v14) = ExAllocatePool2(64, 1024, 1917084758);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 15872) + 8 * v15) == 0 )
      break;
    v14 = v21 + 1;
    v21 = v14;
    if ( v14 > v9 )
    {
      v11 = a2;
      v12 = (unsigned int *)(a1 + 15880);
      goto LABEL_13;
    }
  }
  VidTraceErrorInternal0("VidExoVpIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 509);
  v10 = -1073741670;
LABEL_11:
  v5 = a2;
LABEL_20:
  if ( v23[0] != nullptr )
    ObfDereferenceObject(v23[0]);
LABEL_22:
  if ( (unsigned int)Feature_1939240249__private_IsEnabledDeviceUsageNoInline() != 0 && v19 != 0 )
  {
    *v7 = 0;
    v19 = 0;
  }
  if ( v20 != 0 )
  {
    if ( v10 < 0 && v5 >= *(_DWORD *)(a1 + 15880) && v8 <= v9 )
    {
      do
      {
        v17 = *(void **)(*(_QWORD *)(a1 + 15872) + 8LL * v8);
        if ( v17 != nullptr )
        {
          ExFreePoolWithTag(v17, 0x72446456u);
          *(_QWORD *)(*(_QWORD *)(a1 + 15872) + 8LL * v8) = 0;
        }
        ++v8;
      }
      while ( v8 <= v9 );
    }
    VidObjectLockRelease(a1);
  }
  if ( (unsigned int)Feature_1939240249__private_IsEnabledDeviceUsageNoInline() == 0 && v19 != 0 )
    *v7 = 0;
  if ( v10 < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidExoVpIoctlCreate",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\videxovp.c",
      627,
      (unsigned int)v10,
      a1 + 656);
  return (unsigned int)v10;
}

// ==================== 0x1400646fc: VidExoVpIoctlDestroy ====================
__int64 __fastcall VidExoVpIoctlDestroy(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rbx

  if ( a2 >= *(_DWORD *)(a1 + 15880) )
  {
    VidTraceErrorInternal0("VidExoVpIoctlDestroy", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 828);
    v3 = 0xC000000D;
LABEL_7:
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidExoVpIoctlDestroy",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\videxovp.c",
      868,
      v3,
      a1 + 656);
    return v3;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 15872) + 8 * ((unsigned __int64)a2 >> 6)) + 16LL * (a2 & 0x3F);
  VidObjectLockAcquireShared(a1);
  if ( (unsigned __int8)VidExoVppLockForDelete(a1, v4) != 0 )
  {
    VidExoVppDelete(a1, *(PVOID *)(v4 + 8));
    *(_QWORD *)(v4 + 8) = 0;
    *(_DWORD *)v4 = 0;
    v3 = 0;
  }
  else
  {
    VidTraceErrorInternal0("VidExoVpIoctlDestroy", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 846);
    v3 = 0xC0000184;
  }
  VidObjectLockRelease(a1);
  if ( (v3 & 0x80000000) != 0 )
    goto LABEL_7;
  return v3;
}

// ==================== 0x1400647e8: VidExoVpIoctlMap ====================
__int64 __fastcall VidExoVpIoctlMap(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v8; // r14
  __int64 v9; // rdi
  int v10; // esi
  void *Object; // r15

  *(_OWORD *)a4 = 0;
  *(_OWORD *)(a4 + 16) = 0;
  v8 = 1;
  v9 = VidExoVppReference(a1, a3);
  if ( v9 != 0 )
  {
    Object = (void *)PsGetCurrentProcess();
    VidLockAcquireExclusive(v9 + 96);
    v10 = VidClientBufferShare((int)v9 + 304, a2, 0, 1, Object, a4 + 24);
    if ( v10 >= 0 )
    {
      v10 = VidClientBufferShare((int)v9 + 104, a2, 0, 1, Object, a4);
      if ( v10 >= 0 )
      {
        if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0
          && *(_QWORD *)(v9 + 224) != 0
          && (v10 = VidClientBufferShare((int)v9 + 168, a2, 0, 1, Object, a4 + 8)) < 0 )
        {
          VidTraceErrorInternal0("VidExoVpIoctlMap", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 735);
        }
        else
        {
          v10 = VidClientBufferShare((int)v9 + 232, a2, 0, 0, Object, a4 + 16);
          if ( v10 >= 0 )
          {
            v8 = 0;
            v10 = 0;
          }
          else
          {
            VidTraceErrorInternal0("VidExoVpIoctlMap", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 750);
          }
        }
      }
      else
      {
        VidTraceErrorInternal0("VidExoVpIoctlMap", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 711);
      }
    }
    else
    {
      VidTraceErrorInternal0("VidExoVpIoctlMap", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 698);
    }
  }
  else
  {
    VidTraceErrorInternal0("VidExoVpIoctlMap", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 676);
    v10 = -1073741275;
  }
  if ( v8 != 0 )
  {
    if ( *(_QWORD *)(a4 + 24) != 0 )
      VidClientBufferUnShare(v9 + 304, a2, 0);
    if ( *(_QWORD *)a4 != 0 )
      VidClientBufferUnShare(v9 + 104, a2, 0);
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0
      && *(_QWORD *)(a4 + 8) != 0 )
    {
      VidClientBufferUnShare(v9 + 168, a2, 0);
    }
    if ( *(_QWORD *)(a4 + 16) != 0 )
      VidClientBufferUnShare(v9 + 232, a2, 0);
    *(_OWORD *)a4 = 0;
    *(_OWORD *)(a4 + 16) = 0;
  }
  if ( v9 != 0 )
  {
    VidLockRelease(v9 + 96);
    VidExoVppDereference(a1, a3);
  }
  if ( v10 < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidExoVpIoctlMap",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\videxovp.c",
      792,
      (unsigned int)v10,
      a1 + 656);
  return (unsigned int)v10;
}

// ==================== 0x140064a88: VidExoVpTeardown ====================
__int64 __fastcall VidExoVpTeardown(__int64 a1, __int64 a2)
{
  PVOID *v2; // rdi
  _QWORD *v4; // rsi
  __int64 i; // rbp
  unsigned int j; // r14d
  _QWORD *v7; // rcx
  __int64 v8; // rsi

  v2 = (PVOID *)(a1 + 15872);
  if ( *(_QWORD *)(a1 + 15872) != 0 )
  {
    v4 = (_QWORD *)(a1 + 15872);
    if ( *(_DWORD *)(a1 + 15880) != 0 )
    {
      for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 15880) >> 6; i = (unsigned int)(i + 1) )
      {
        for ( j = 0; ; ++j )
        {
          v7 = *v2;
          if ( j >= 0x40 )
            break;
          v8 = v7[i] + 16LL * j;
          if ( (unsigned __int8)VidExoVppLockForDelete(a1, v8) != 0 )
          {
            VidExoVppDelete(a1, *(PVOID *)(v8 + 8));
            *(_QWORD *)(v8 + 8) = 0;
            *(_DWORD *)v8 = 0;
          }
          if ( *(_DWORD *)v8 != 0 )
            __fastfail(5u);
        }
        ExFreePoolWithTag((PVOID)v7[i], 0x72446456u);
        *((_QWORD *)*v2 + i) = 0;
      }
      v4 = (_QWORD *)(a1 + 15872);
    }
    ExFreePoolWithTag(*v2, 0x72446456u);
    *v4 = 0;
    *(_DWORD *)(a1 + 15880) = 0;
  }
  LOBYTE(a2) = 1;
  return KeRemoveQueueDpcEx(a1 + 15896, a2);
}

// ==================== 0x140064cc8: VidExoVppDelete ====================
void __fastcall VidExoVppDelete(__int64 a1, PVOID *P, __int64 a3, __int64 a4)
{
  char v5; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  PVOID v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  PVOID v19; // rcx
  int v20; // [rsp+20h] [rbp-18h]
  int v21; // [rsp+20h] [rbp-18h]

  v5 = a3;
  VidClientBufferUninitialize(P + 13, P, a3, a4);
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    VidClientBufferUninitialize(P + 21, v7, v8, v9);
  v10 = (char *)(P + 29);
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    VidExoVppUnmapStatePage(a1, *(unsigned int *)P, (__int64)v10, 0, v20, P[37]);
    v14 = P[46];
    v15 = *(unsigned int *)P;
    P[37] = nullptr;
    VidExoVppUnmapStatePage(a1, v15, (__int64)(P + 38), 1, v21, v14);
    P[46] = nullptr;
  }
  else
  {
    VidClientBufferUninitialize(v10, v11, v12, v13);
    VidClientBufferUninitialize(P + 38, v16, v17, v18);
  }
  if ( P[10] != nullptr )
  {
    WinHvUnmapStatsPage();
    P[10] = nullptr;
  }
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 && P[11] != nullptr )
  {
    WinHvUnmapStatsPage();
    P[11] = nullptr;
  }
  if ( *((_BYTE *)P + 376) != 0 && (v5 == 0 || (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0) )
    WinHvDeleteVp(*(_QWORD *)(a1 + 648), *(unsigned int *)P);
  v19 = P[9];
  if ( v19 != nullptr )
    ObfDereferenceObject(v19);
  ExFreePoolWithTag(P, 0x72446456u);
}

// ==================== 0x140064e3c: VidExoVppLockForDelete ====================
char __fastcall VidExoVppLockForDelete(__int64 a1, volatile signed __int32 *a2)
{
  signed __int32 v4; // r8d
  volatile signed __int32 v6; // [rsp+48h] [rbp+10h] BYREF

  do
  {
    v4 = *a2;
    if ( *(int *)a2 < 0 )
      __fastfail(0xEu);
    if ( (v4 & 3) != 2 )
      return 0;
    v6 = v4 + 1;
  }
  while ( _InterlockedCompareExchange(a2, v4 + 1, v4) != v4 );
  for ( ; v6 != 3; v6 = *a2 )
    ExBlockOnAddressPushLock(a1 + 15888, a2, &v6, 4, 0);
  return 1;
}

// ==================== 0x140065470: VidExtHypercallHandlerSchedulerAssistSetup ====================
__int16 *__fastcall VidExtHypercallHandlerSchedulerAssistSetup(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        __int16 *a5)
{
  int v5; // eax
  __int16 v6; // cx

  if ( (*(_DWORD *)(*(_QWORD *)a1 + 16LL) & 0x2000LL) == 0
    || (v5 = VidXSchedulerVpEnlightenmentSetup(a1, *a3, a3[1], *((_QWORD *)a3 + 1)), v6 = 0, v5 < 0) )
  {
    v6 = 5;
  }
  *a5 = v6;
  return a5;
}

// ==================== 0x1400654c0: VidExtHypercallHandlerSetVpRegisters ====================
_DWORD *__fastcall VidExtHypercallHandlerSetVpRegisters(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        _WORD *a8)
{
  __int64 *v9; // rdi
  int v10; // eax
  char v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  _DWORD *result; // rax
  char v15; // [rsp+40h] [rbp+18h] BYREF

  v9 = a1;
  LOBYTE(a1) = a2;
  v15 = 0;
  LOBYTE(a2) = *(_BYTE *)(a3 + 12);
  v10 = VidParseInputVtl(a1, a2, &v15);
  if ( v10 >= 0 )
  {
    if ( VsmmVsmIsVtlEnabledForVp(v9, v15, v11) )
    {
      v13 = 32LL * a5;
      if ( *(_DWORD *)(v13 + a3 + 16) == 851975 )
      {
        LOBYTE(v12) = v15;
        v10 = VsmmVsmSetVsmPartitionConfigRegister(v9, v12, *(_QWORD *)(v13 + a3 + 32));
      }
      else
      {
        v10 = 258;
      }
    }
    else
    {
      v10 = -1073741811;
    }
  }
  result = (_DWORD *)VidNtStatusToHvStatus((unsigned int)v10);
  *a8 = (_WORD)result;
  if ( (_WORD)result == 0 )
  {
    result = a7;
    *a7 = 1;
  }
  return result;
}

// ==================== 0x140066bb4: VidHvpMemDepositRemote ====================
__int64 __fastcall VidHvpMemDepositRemote(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, unsigned __int64 *a6)
{
  LARGE_INTEGER PerformanceCounter; // rax
  int v11; // r9d
  int PagesForDeposit; // ebx
  LARGE_INTEGER v13; // rax
  __int64 v14; // rcx
  LONGLONG v15; // rax
  __int64 v16; // rax
  PMDL MemoryDescriptorList; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v22; // [rsp+50h] [rbp-B0h]
  LARGE_INTEGER v23; // [rsp+58h] [rbp-A8h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  PMDL *p_MemoryDescriptorList; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  int v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+DCh] [rbp-24h]
  __int64 *v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  unsigned __int64 *v40; // [rsp+F0h] [rbp-10h]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]

  v23.QuadPart = 0;
  PerformanceFrequency.QuadPart = 0;
  MemoryDescriptorList = nullptr;
  *a6 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  LOBYTE(v11) = a5;
  v22 = PerformanceCounter;
  PagesForDeposit = VidHvpAllocatePagesForDeposit(a1, a3, a4, v11, 1, (__int64)&MemoryDescriptorList);
  if ( PagesForDeposit >= 0 )
  {
    PagesForDeposit = WinHvDepositMemoryFromMdlRemote(a2, MemoryDescriptorList, a6);
    if ( PagesForDeposit < 0 )
      MmFreePagesFromMdl(MemoryDescriptorList);
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v14 = *(_QWORD *)(a1 + 1512);
    v23 = v13;
    v15 = 1000000 * (v13.QuadPart - v22.QuadPart) / PerformanceFrequency.QuadPart;
    _InterlockedIncrement64((volatile signed __int64 *)(v14 + 1480));
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1512) + 1496LL), v15);
  }
  v16 = *(_QWORD *)(a1 + 1512);
  if ( *a6 != 0 )
  {
    PagesForDeposit = 0;
    _InterlockedAdd64((volatile signed __int64 *)(v16 + 1472), *a6);
  }
  else
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v16 + 1488));
  }
  if ( MemoryDescriptorList != nullptr )
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  if ( PagesForDeposit < 0
    && (unsigned int)dword_1400520E8 > 2
    && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v26, "VidHvpMemDepositRemote");
    tlgCreate1Sz_char(v27, "onecore\\vm\\vid\\sys\\driver\\vidhvmemorypools.c");
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    v42 = 0;
    v28 = &v19;
    v29 = 4;
    p_MemoryDescriptorList = &MemoryDescriptorList;
    v37 = &v20;
    v21 = *a6;
    v40 = &v21;
    v32 = 4;
    v38 = 8;
    v41 = 8;
    v19 = 1407;
    LODWORD(MemoryDescriptorList) = PagesForDeposit;
    v35 = 16;
    v20 = a3;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E7F4, 0, 0, 9, v25);
  }
  return (unsigned int)PagesForDeposit;
}

// ==================== 0x14006b010: VidVpAttach ====================
__int64 __fastcall VidVpAttach(__int64 a1)
{
  int v2; // edi
  int v3; // r8d

  v2 = VidVppInterceptThreadSetup();
  if ( v2 >= 0 )
  {
    v2 = VidThreadPoolThreadAdd(*(_QWORD *)a1 + 3024LL);
    if ( v2 >= 0 )
    {
      *(_DWORD *)(a1 + 32) |= 1u;
      VidMessageSlotSetup(a1 + 1856);
      _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1952), 0, *(_DWORD *)(a1 + 1952));
      return (unsigned int)v2;
    }
    v3 = 2687;
  }
  else
  {
    v3 = 2680;
  }
  VidTraceErrorInternal0("VidVpAttach", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", v3);
  VidVppInterceptThreadTeardown(a1);
  return (unsigned int)v2;
}

// ==================== 0x14006b0a8: VidVpDetach ====================
__int64 __fastcall VidVpDetach(__int64 a1)
{
  __int64 v2; // rdx

  VidVppInterceptThreadTeardown(a1);
  LOBYTE(v2) = 1;
  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
  {
    VidThreadPoolThreadRemove(*(_QWORD *)a1 + 3024LL, v2);
    *(_DWORD *)(a1 + 32) &= ~1u;
  }
  return VidMessageSlotUninitialize(a1 + 1856);
}

// ==================== 0x14006b0ec: VidVpDrain ====================
char __fastcall VidVpDrain(__int64 a1)
{
  __int64 v1; // rbx
  char result; // al

  v1 = a1 + 312;
  VidLockAcquireExclusive(a1 + 312);
  *(_BYTE *)(a1 + 324) |= 4u;
  VidVppSuspend(a1);
  VidLockRelease(v1);
  VidMessageSlotBlock((PRKDPC)(a1 + 1856));
  while ( 1 )
  {
    result = *(_BYTE *)(a1 + 326);
    if ( result != 0 )
      break;
    if ( (unsigned __int8)VidMessageSlotWait(a1 + 1856, 0) != 0 )
      VidMessageSlotHandle(a1 + 1856, 1);
  }
  *(_DWORD *)(a1 + 320) = 0;
  return result;
}

// ==================== 0x14006b16c: VidVpEnsureSuspended ====================
char __fastcall VidVpEnsureSuspended(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 326);
  if ( result == 0 )
  {
    VidVpSuspend(a1);
    do
    {
      result = *(_BYTE *)(a1 + 326);
      if ( result != 0 )
        break;
      if ( *(_BYTE *)(a1 + 328) != 0 )
      {
        *(_BYTE *)(a1 + 328) = 0;
        VidInterceptProcess((__int64 *)a1, 0);
      }
      result = VidMessageSlotWait(a1 + 1856, 0);
    }
    while ( result == 0 );
  }
  return result;
}

// ==================== 0x14006b1c8: VidVpSuspend ====================
void __fastcall VidVpSuspend(__int64 a1)
{
  __int64 v1; // rdi

  v1 = a1 + 312;
  VidLockAcquireExclusive(a1 + 312);
  VidVppSuspend(a1);
  VidLockRelease(v1);
}

// ==================== 0x14006b208: VidVppSendStopMessage ====================
char __fastcall VidVppSendStopMessage(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  v6 = 0;
  v3 = VidMessageBufferGet(v2, 8, v1, (__int64)&v6);
  if ( v3 >= 0 )
  {
    VidMessageBufferPrep(v6, 0, 0);
    LOBYTE(v3) = VidMessageBufferEnqueue(v4, 0);
  }
  return v3;
}

// ==================== 0x14006b25c: VidVpIoctlStart ====================
__int64 __fastcall VidVpIoctlStart(__int64 a1, unsigned int a2, __int64 a3, __int16 a4)
{
  int started; // edi
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rsi
  char v12; // al
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v14[0] = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 10, a3, a1, a2);
  }
  if ( (a4 & 0x100) == 0 || (_BYTE)a4 == 2 )
  {
    VidObjectLockAcquireExclusive(a1);
    started = VidVpLookup(a1, a2, v14);
    if ( started >= 0 )
    {
      if ( (a4 & 0x100) != 0 )
      {
        LOBYTE(v9) = a4;
        started = WinHvStartVirtualProcessor(*(_QWORD *)(a1 + 648), a2, v9, a3);
        if ( started >= 0 )
        {
LABEL_17:
          VidObjectLockRelease(a1);
          return (unsigned int)started;
        }
      }
      else
      {
        v10 = v14[0];
        v11 = v14[0] + 312LL;
        VidLockAcquireExclusive(v14[0] + 312LL);
        if ( *(_DWORD *)(v10 + 320) != 0 )
        {
          started = -1073741811;
        }
        else
        {
          v12 = *(_BYTE *)(v10 + 324) | 2;
          *(_DWORD *)(v10 + 320) = 1;
          *(_BYTE *)(v10 + 324) = v12 & 0xFB;
          VidMessageSlotCancelWait((PRKDPC)(v10 + 1856));
          started = 0;
        }
        VidLockRelease(v11);
        if ( started >= 0 )
          goto LABEL_17;
      }
    }
    VidTraceErrorStatusInternal0();
    goto LABEL_17;
  }
  started = -1073741811;
  VidTraceErrorStatusInternal0();
  return (unsigned int)started;
}

// ==================== 0x14006b410: VidVpIoctlStop ====================
__int64 __fastcall VidVpIoctlStop(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // edi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 16, a3, a1, a2);
  }
  VidObjectLockAcquireExclusive(a1);
  if ( a1 != 0 && *(_BYTE *)(a1 + 816) != 0 )
  {
    v5 = VidVpLookup(a1, a2, &v7);
    if ( v5 >= 0 )
      v5 = VidVpStop(v7);
  }
  else
  {
    v5 = -1073741436;
  }
  VidObjectLockRelease(a1);
  return (unsigned int)v5;
}

// ==================== 0x14006b4b8: VidXSchedulerIoctlSave ====================
__int64 __fastcall VidXSchedulerIoctlSave(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v5; // rbp
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // edx
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8

  v5 = a3;
  if ( (*(_DWORD *)(a1 + 16) & 0x2000LL) != 0 )
  {
    v8 = 0;
    if ( VidVpGlobalSuspendBegin(a1) != 0 )
    {
      VidObjectLockAcquireExclusive(a1);
      v9 = *(unsigned int *)(a1 + 2728);
      *a4 = 24 * v9;
      if ( a2 != 0 )
      {
        if ( v5 >= 24 * v9 )
        {
          v10 = 0;
          if ( (_DWORD)v9 != 0 )
          {
            v11 = (_QWORD *)(a2 + 8);
            do
            {
              *v11 = 0;
              v11[1] = 0;
              *((_DWORD *)v11 - 2) = v10;
              *((_DWORD *)v11 - 1) = 5;
              v12 = *(_QWORD *)(a1 + 2736) + 2432LL * v10;
              v13 = *(_QWORD *)(v12 + 384);
              if ( v13 != 0 && *(_QWORD *)(v13 + 56) != 0 )
              {
                *(_DWORD *)v11 = *(_DWORD *)(v13 + 48);
                v14 = *(_QWORD *)(*(_QWORD *)(v12 + 384) + 40LL);
              }
              else
              {
                v14 = 0;
              }
              v11[1] = v14;
              ++v10;
              v11 += 3;
            }
            while ( v10 < *(_DWORD *)(a1 + 2728) );
          }
        }
        else
        {
          v8 = 0xC0000023;
        }
      }
      else if ( (_DWORD)v5 != 0 )
      {
        *a4 = 0;
        v8 = 0xC000000D;
      }
      VidObjectLockRelease(a1);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v8 = 0;
    *a4 = 0;
  }
  return v8;
}

// ==================== 0x14006b5e0: VidXSchedulerIsPowerQosSupported ====================
char VidXSchedulerIsPowerQosSupported()
{
  __int16 OutputBuffer; // [rsp+40h] [rbp+8h] BYREF
  char v2; // [rsp+42h] [rbp+Ah]
  __int64 InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  InputBuffer = 0;
  OutputBuffer = 0;
  v2 = 0;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x80u) == 0 )
  {
    InputBuffer = 30;
    if ( ZwPowerInformation(SystemPowerStateLogging|0x40, &InputBuffer, 8u, &OutputBuffer, 3u) >= 0
      && (_BYTE)OutputBuffer != 0 )
    {
      *((_DWORD *)VidDeviceExtension + 162) |= 0x100u;
    }
    *((_DWORD *)VidDeviceExtension + 162) |= 0x80u;
  }
  *(_QWORD *)(*((_QWORD *)VidDeviceExtension + 46) + 352LL) = *((unsigned int *)VidDeviceExtension + 162);
  return BYTE1(*((_DWORD *)VidDeviceExtension + 162)) & 1;
}

// ==================== 0x14006b6a0: VidXSchedulerSetup ====================
__int64 VidXSchedulerSetup()
{
  int SystemInformation; // ebx
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  SystemInformation = WinHvGetSystemInformation(1, 0, 0, &v2, 4, 0);
  if ( SystemInformation >= 0 )
  {
    if ( v2 == 4 )
    {
      *((_DWORD *)VidDeviceExtension + 162) |= 0x40u;
      WinHvSetSchedulerNotificationRoutine(VidXSchedulerpSchedulerNotificationRoutine);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_4af57c9393bf3f346208adfdb3dca717_Traceguids);
    }
    VidXSchedulerTeardown();
  }
  return (unsigned int)SystemInformation;
}

// ==================== 0x14006b750: VidXSchedulerTeardown ====================
PVOID VidXSchedulerTeardown()
{
  PVOID result; // rax

  result = VidDeviceExtension;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    WinHvSetSchedulerNotificationRoutine(0);
    result = VidDeviceExtension;
    *((_DWORD *)VidDeviceExtension + 162) &= ~0x40u;
  }
  return result;
}

// ==================== 0x14006c20c: VidInformationIoctlExoGetSystemInformation ====================
__int64 __fastcall VidInformationIoctlExoGetSystemInformation(int a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  if ( a1 == 1 )
    return VidInformationIoctlGetSystemInformation(1, a2, a3, a4, a5, a6);
  else
    return 3221225506LL;
}

// ==================== 0x1400af520: VidVpLookup ====================
__int64 __fastcall VidVpLookup(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // eax

  *a3 = 0;
  v3 = *(_DWORD *)(a1 + 2728);
  if ( v3 > 0x800 || a2 >= v3 )
    return 3221225485LL;
  *a3 = *(_QWORD *)(a1 + 2736) + 2432LL * a2;
  return 0;
}

// ==================== 0x1400af55c: VidVpStop ====================
__int64 __fastcall VidVpStop(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // ebx
  char v4; // al

  v1 = a1 + 312;
  VidLockAcquireExclusive(a1 + 312);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 320) != 0 )
  {
    v4 = *(_BYTE *)(a1 + 324);
    if ( (v4 & 2) != 0 )
    {
      *(_BYTE *)(a1 + 324) = v4 & 0xFD;
      VidVppSuspend(a1);
      if ( *(_BYTE *)(a1 + 326) != 0 )
        *(_DWORD *)(a1 + 320) = 0;
      else
        v3 = 0xC037001C;
    }
    else
    {
      v3 = 0xC000000D;
    }
  }
  VidLockRelease(v1);
  return v3;
}

// ==================== 0x1400af5e0: VidVppSuspend ====================
char __fastcall VidVppSuspend(__int64 *a1, __int64 a2, __int64 a3)
{
  signed __int32 v3; // eax
  signed __int32 v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  char v9; // cl
  bool v10; // zf
  _BYTE v12[4]; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+44h] [rbp-34h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF
  __int128 v15; // [rsp+50h] [rbp-28h] BYREF

  LOBYTE(v3) = *((_BYTE *)a1 + 324);
  v12[0] = 0;
  if ( (v3 & 1) == 0 )
  {
    LOBYTE(a3) = 1;
    *((_BYTE *)a1 + 324) = v3 | 1;
    VidVpRegHvSetSuspension(a1, a2, a3);
    VidVpRegHvGetInterceptSuspension(a1, v12);
    if ( v12[0] == 0 )
      goto LABEL_4;
    _interlockedbittestandset((volatile signed __int32 *)a1 + 76, 1u);
LABEL_7:
    v5 = *((_DWORD *)a1 + 76);
    do
    {
      v6 = v5;
      if ( (v5 & 1) != 0 )
      {
        v6 = v5 | 8;
        v9 = 0;
      }
      else
      {
        if ( (v5 & 4) != 0 )
        {
          v6 = v5 & 0xFFFFFFFB;
        }
        else if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 || *(_BYTE *)(a1[48] + 32) == 0 )
        {
          v7 = *a1;
          v14 = 0;
          v8 = *((unsigned int *)a1 + 2);
          v13 = 1;
          v15 = 0;
          WinHvGetVpRegisters(*(_QWORD *)(v7 + 648), v8, 0, 1, &v13, &v14, &v15);
          v12[0] = v15 & 1;
          if ( (v15 & 1) != 0 )
            goto LABEL_7;
        }
        v9 = 1;
      }
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 76, v6 & 0xFFFFFFFD, v5);
      v10 = v5 == v3;
      v5 = v3;
    }
    while ( !v10 );
    if ( v9 != 0 )
    {
LABEL_4:
      *((_BYTE *)a1 + 326) = 1;
      LOBYTE(v3) = (_BYTE)VidDeviceExtension;
      if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
        LOBYTE(v3) = WinHvCancelVpDispatchLoop(*(_QWORD *)(*a1 + 648), *((unsigned int *)a1 + 2));
    }
  }
  return v3;
}

// ==================== 0x1400af76c: VidVpRegHvGetInterceptSuspension ====================
__int64 __fastcall VidVpRegHvGetInterceptSuspension(__int64 *a1, _BYTE *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h] BYREF
  __int128 v8; // [rsp+50h] [rbp-28h] BYREF

  v6 = 1;
  v7 = 0;
  v3 = *((unsigned int *)a1 + 2);
  v4 = *a1;
  v8 = 0;
  result = WinHvGetVpRegisters(*(_QWORD *)(v4 + 648), v3, 0, 1, &v6, &v7, &v8);
  *a2 = v8 & 1;
  return result;
}

// ==================== 0x1400af800: VidVpRun ====================
__int64 __fastcall VidVpRun(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdx
  char v6; // al
  unsigned int v7; // ebx

  if ( *(_BYTE *)(a1 + 326) == 0 )
    goto LABEL_2;
  v4 = a1 + 312;
  VidLockAcquireExclusive(a1 + 312);
  if ( *(_BYTE *)(a1 + 325) != 0 )
  {
    *(_BYTE *)(a1 + 325) = 0;
    v7 = 0xC0000120;
    goto LABEL_21;
  }
  if ( (*(_BYTE *)(a1 + 324) & 4) != 0 )
    goto LABEL_15;
  v5 = *(unsigned int *)(*(_QWORD *)a1 + 2744LL);
  v6 = *(_BYTE *)(a1 + 324) & 2;
  if ( (_DWORD)v5 != 0 )
  {
    if ( v6 == 0 )
      goto LABEL_15;
    v7 = 0xC0000184;
LABEL_21:
    VidLockRelease(v4);
    return v7;
  }
  if ( v6 != 0 )
  {
    *(_BYTE *)(a1 + 326) = 0;
    *(_BYTE *)(a1 + 324) &= ~1u;
    VidVpRegHvSetSuspension(a1, v5, 0);
    VidLockRelease(v4);
    goto LABEL_2;
  }
  if ( *(_DWORD *)(a1 + 320) == 1 )
  {
    *(_DWORD *)(a1 + 320) = 0;
    VidVppSendStopMessage(a1);
  }
LABEL_15:
  VidLockRelease(v4);
LABEL_2:
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    while ( *(_BYTE *)(a1 + 327) == 0 )
    {
      if ( *(_BYTE *)(a1 + 326) != 0 )
        break;
      if ( PsIsThreadTerminating(CurrentThread) != 0 )
        break;
      VidXSchedulerVpRun(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 328) != 0 )
  {
    *(_BYTE *)(a1 + 328) = 0;
    VidInterceptProcess((__int64 *)a1, 0);
  }
  return 0;
}

// ==================== 0x1400af968: VidVpRegHvSetSuspension ====================
__int64 __fastcall VidVpRegHvSetSuspension(unsigned int *a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 0;
  return WinHvSetVpRegisters(*(_QWORD *)(*(_QWORD *)a1 + 648LL), a1[2], a3);
}

// ==================== 0x1400b700c: HplextDispatchRepHypercall ====================
__int64 __fastcall HplextDispatchRepHypercall(
        __int64 a1,
        void (__fastcall **a2)(_QWORD, _QWORD, __int64, __int64, int, __int64, int *, unsigned __int16 *),
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v7; // rbx
  int v8; // edi
  void (__fastcall *v9)(_QWORD, _QWORD, __int64, __int64, int, __int64, int *, unsigned __int16 *); // rax
  __int64 result; // rax
  unsigned int v11; // edx
  int v12; // [rsp+60h] [rbp+8h] BYREF

  a5 = 0;
  v12 = 0;
  v7 = WORD2(a1) & 0xFFF;
  v8 = HIWORD(HIDWORD(a1)) & 0xFFF;
  v9 = *a2;
  LOBYTE(a2) = *(_BYTE *)(a3 + 8);
  v9(*(_QWORD *)a3, a2, a4, v7, v8, a6, &v12, &a5);
  result = a5;
  v11 = v8 + v12;
  if ( a5 == 0 && v11 < (unsigned int)v7 )
    result = 120;
  *a7 = v11;
  return result;
}

// ==================== 0x1400b71ec: VidXSchedulerVpIsPreemptionBlocked ====================
bool __fastcall VidXSchedulerVpIsPreemptionBlocked(__int64 a1)
{
  __int64 v1; // rcx
  bool result; // al
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 384);
  result = false;
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(v1 + 56);
    if ( v3 != 0 )
      return *(_BYTE *)(v3 + 16) != 0;
  }
  return result;
}

// ==================== 0x1400b8694: VidVpIoctlStateGet ====================
__int64 __fastcall VidVpIoctlStateGet(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned __int8 a5,
        char *a6)
{
  char v6; // bl
  unsigned __int8 v8; // r12
  int VpRegisters; // edi
  unsigned int v10; // eax
  unsigned __int8 v11; // r15
  __int64 v12; // r8
  char v14; // [rsp+41h] [rbp-2F7h]
  char *Address; // [rsp+48h] [rbp-2F0h]
  __int64 v18; // [rsp+60h] [rbp-2D8h] BYREF
  size_t v19; // [rsp+68h] [rbp-2D0h]
  _BYTE v20[128]; // [rsp+70h] [rbp-2C8h] BYREF
  _BYTE v21[512]; // [rsp+F0h] [rbp-248h] BYREF

  v6 = a3;
  Address = a6;
  v18 = 0;
  v14 = 0;
  v8 = a5;
  if ( (unsigned __int8)(a5 - 1) > 0x7Fu || a3 >= 0x800 || (a3 & 0x700) != 0 )
  {
    VpRegisters = -1073741811;
  }
  else
  {
    VidObjectLockAcquireShared(a1);
    v14 = 1;
    VpRegisters = -1073741811;
    v10 = *(_DWORD *)(a1 + 2728);
    if ( v10 <= 0x800 && a2 < v10 )
      VpRegisters = 0;
    if ( VpRegisters >= 0 )
    {
      ProbeForWrite(a6, 16LL * a5, 1u);
      do
      {
        v11 = 32;
        if ( v8 < 0x20u )
          v11 = v8;
        v19 = 4LL * v11;
        memmove(v20, a4, v19);
        LOBYTE(v12) = v6;
        VpRegisters = WinHvGetVpRegisters(*(_QWORD *)(a1 + 648), a2, v12, v11, v20, &v18, v21);
        if ( VpRegisters < 0 )
          break;
        memmove(Address, v21, 16LL * v11);
        a4 += v19;
        Address += 16 * v11;
        v8 -= v11;
      }
      while ( v8 != 0 );
    }
  }
  if ( v14 != 0 )
    VidObjectLockRelease(a1);
  return (unsigned int)VpRegisters;
}

// ==================== 0x1400b92c0: VidVpIoctlStatusGet ====================
__int64 __fastcall VidVpIoctlStatusGet(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // rsi
  unsigned int v6; // eax
  unsigned int v7; // edi

  v4 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 15, a3, a1, a2);
  }
  VidObjectLockAcquireShared(a1);
  v6 = *(_DWORD *)(a1 + 2728);
  v7 = 0xC000000D;
  *a3 = 0xFFFF;
  if ( v6 <= 0x800 && (unsigned int)v4 < v6 )
  {
    v7 = 0;
    *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 2736) + 2432 * v4 + 320);
  }
  VidObjectLockRelease(a1);
  return v7;
}

// ==================== 0x1400b9e4c: VidVpIoctlStateSet ====================
__int64 __fastcall VidVpIoctlStateSet(__int64 a1, unsigned int a2, unsigned int a3, char *a4, char a5, char *a6)
{
  __int16 v6; // bx
  char v8; // r12
  char v9; // r13
  int v10; // edi
  unsigned int v11; // eax
  char *v12; // r9
  unsigned __int8 v13; // r12
  unsigned int v14; // ecx
  __int64 v15; // r8
  int v16; // edx
  unsigned int i; // eax
  __int128 *v19; // r9
  _QWORD *v23; // [rsp+58h] [rbp-2F0h] BYREF
  __int64 v24[4]; // [rsp+60h] [rbp-2E8h] BYREF
  int v25[32]; // [rsp+80h] [rbp-2C8h] BYREF
  __int128 v26[32]; // [rsp+100h] [rbp-248h] BYREF

  v6 = a3;
  v24[1] = a1;
  v23 = nullptr;
  v24[0] = -1;
  v24[2] = 0;
  v8 = 0;
  v9 = a5;
  if ( (unsigned __int8)(a5 - 1) > 0x7Fu )
  {
    v10 = -1073741811;
    goto LABEL_24;
  }
  if ( a3 < 0x800 )
  {
    VidObjectLockAcquireShared(a1);
    v10 = -1073741811;
    v11 = *(_DWORD *)(a1 + 2728);
    if ( v11 <= 0x800 && a2 < v11 )
      v10 = 0;
    if ( v10 >= 0 )
    {
      v12 = a4;
      do
      {
        v13 = 32;
        if ( (unsigned __int8)v9 < 0x20u )
          v13 = v9;
        memmove(v25, v12, 4LL * v13);
        memmove(v26, a6, 16LL * v13);
        v14 = 0;
        v15 = v13;
        while ( v14 < v13 )
        {
          v16 = v25[v14];
          if ( (v16 & 0xFFFFFFFC) == 0 && v16 != 2 )
            goto LABEL_13;
          ++v14;
        }
        if ( (v6 & 0x700) != 0 && (*(_DWORD *)(a1 + 32) & 0x1E0LL) == 0 )
        {
LABEL_13:
          v10 = -1073741811;
          v8 = 1;
          goto LABEL_14;
        }
        if ( (v6 & 0x700) != 0 && (*(_DWORD *)(a1 + 32) & 0x1E0) == 0x20 )
        {
          if ( (v6 & 0x700) != 0x100 )
            goto LABEL_13;
          v10 = VsmmSvcImportVpState(a1, a2, v6, v25, v26, v13);
          if ( v10 < 0 )
            break;
        }
        else
        {
          if ( ((1 << (((unsigned __int64)*(unsigned int *)(a1 + 32) >> 5) & 0xF)) & 0x8004) != 0 )
          {
            for ( i = 0; i < v13; ++i )
            {
              if ( v25[i] == 589888 )
              {
                v19 = &v26[i];
                if ( *(_QWORD *)v19 != 0 )
                {
                  v10 = VidSnpHandleSevControlRegisterSet(a1, a2, v6, v19, 3, &v23, v24);
                  if ( v10 >= 0 )
                    break;
                }
                else
                {
                  if ( v9 != 1 )
                    goto LABEL_13;
                  v10 = VidSnpPartitionReset(a1);
                }
                goto LABEL_23;
              }
            }
          }
          LOBYTE(v15) = v6;
          v10 = WinHvSetVpRegisters(*(_QWORD *)(a1 + 648), a2, v15);
          if ( v10 < 0 )
            break;
          if ( v23 != nullptr )
          {
            VidSnpSevControlUpdateVpState(a1, a2, v6, (__int64)v23, v24[0]);
            v23 = nullptr;
          }
        }
        v12 = &a4[4 * v13];
        a4 = v12;
        a6 += 16 * v13;
        v9 -= v13;
      }
      while ( v9 != 0 );
    }
LABEL_23:
    v8 = 1;
LABEL_24:
    if ( v10 >= 0 )
      goto LABEL_25;
    goto LABEL_14;
  }
  v10 = -1073741811;
LABEL_14:
  if ( v23 != nullptr )
    VsmmGpaRangeUnlockMbpByGpa(a1, v24[0], v23);
LABEL_25:
  if ( v8 != 0 )
    VidObjectLockRelease(a1);
  if ( v10 < 0 )
    VidTraceErrorStatusInternal0();
  return (unsigned int)v10;
}

// ==================== 0x1400ba830: VidVppInterceptThreadSetup ====================
__int64 __fastcall VidVppInterceptThreadSetup(unsigned int *a1)
{
  HANDLE v1; // rbx
  int v3; // r14d
  int v4; // r8d
  __int64 v5; // rsi
  __int64 v6; // r8
  void *v7; // rcx
  PKTHREAD *v8; // r15
  struct _KTHREAD *v9; // rcx
  HANDLE ThreadId; // rax
  __int64 v11; // rcx
  HANDLE ThreadHandle[2]; // [rsp+30h] [rbp-40h] BYREF
  __m128i v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 ThreadInformation; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+58h] [rbp-18h]

  v1 = nullptr;
  ThreadInformation = 0;
  v16 = 0;
  ThreadHandle[0] = nullptr;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    v3 = VidXSchedulerVpDispatchContextSetup(a1);
    if ( v3 < 0 )
    {
      v4 = 1683;
LABEL_13:
      VidTraceErrorInternal0("VidVppInterceptThreadSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", v4);
      VidVppInterceptThreadTeardown(a1);
      goto LABEL_21;
    }
  }
  v5 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 14272LL) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 14248);
    v7 = VidXSchedulerVpThreadStartRoutine;
    if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 )
      v7 = VidVppInterceptThreadRoutine;
    if ( v6 == 0 )
    {
      if ( *(_DWORD *)(v5 + 14312) == 2 )
        v6 = *(_QWORD *)(v5 + 14336);
      else
        v6 = 0;
    }
    v8 = (PKTHREAD *)(a1 + 84);
    v3 = VidThreadCreate(v7, a1, v6, a1 + 84, ThreadHandle);
    if ( v3 < 0 )
    {
      v1 = ThreadHandle[0];
      v4 = 1715;
      goto LABEL_13;
    }
    v9 = *v8;
    v14 = *(__m128i *)(v5 + 656);
    ThreadId = PsGetThreadId(v9);
    VidTraceRoutineGuidWithUint64AndUint64(v11, (ULONGLONG)&v14, a1[2], ThreadId);
    if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
    {
      v1 = ThreadHandle[0];
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 16LL) & 0x2000LL) == 0 )
      {
        v16 = 0;
        ThreadInformation = 0x100000001LL;
        ZwSetInformationThread(ThreadHandle[0], ThreadHideFromDebugger|0x20, &ThreadInformation, 0xCu);
      }
      if ( *(_DWORD *)(*(_QWORD *)a1 + 2752LL) != 0 )
        KeSetActualBasePriorityThread(*v8);
    }
    else
    {
      KeSetPriorityThread(*v8, 31);
      v1 = ThreadHandle[0];
    }
  }
  v3 = 0;
LABEL_21:
  if ( v1 != nullptr )
    ZwClose(v1);
  return (unsigned int)v3;
}

// ==================== 0x1400baa28: VidXSchedulerVpDispatchContextSetup ====================
__int64 __fastcall VidXSchedulerVpDispatchContextSetup(__int64 a1)
{
  __int64 Pool2; // rax
  unsigned int v3; // ebx

  Pool2 = ExAllocatePool2(64, 120, 1917084758);
  v3 = 0;
  *(_QWORD *)(a1 + 384) = Pool2;
  if ( Pool2 != 0 )
  {
    *(_QWORD *)Pool2 = a1;
    KeInitializeEvent((PRKEVENT)(Pool2 + 8), SynchronizationEvent, 0);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 11, &WPP_4af57c9393bf3f346208adfdb3dca717_Traceguids);
    }
    v3 = 0xC000009A;
    VidXSchedulerVpDispatchContextTeardown(a1);
  }
  return v3;
}

// ==================== 0x1400baad0: VidVppInterceptThreadTeardown ====================
PVOID __fastcall VidVppInterceptThreadTeardown(__int64 a1)
{
  PVOID result; // rax

  if ( *(_QWORD *)(a1 + 336) != 0 )
  {
    VidVppInterceptThreadSignalExit(a1);
    VidThreadWaitForExit(*(_QWORD *)(a1 + 336));
    *(_QWORD *)(a1 + 336) = 0;
  }
  result = VidDeviceExtension;
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
    return (PVOID)VidXSchedulerVpDispatchContextTeardown(a1);
  return result;
}

// ==================== 0x1400bab78: VidXSchedulerVpDispatchContextTeardown ====================
void __fastcall VidXSchedulerVpDispatchContextTeardown(__int64 a1)
{
  void *v1; // rdi

  v1 = *(void **)(a1 + 384);
  if ( v1 != nullptr )
  {
    VidXSchedulerVpEnlightenmentTeardown(a1);
    ExFreePoolWithTag(v1, 0x72446456u);
    *(_QWORD *)(a1 + 384) = 0;
  }
}

// ==================== 0x1400bacb8: VidXSchedulerVpEnlightenmentTeardown ====================
void __fastcall VidXSchedulerVpEnlightenmentTeardown(_QWORD *a1)
{
  __int64 v1; // rbx

  v1 = a1[48];
  if ( v1 != 0 && *(_DWORD *)(v1 + 48) == 1 )
  {
    WinHvConfigureSchedulerAssistNotifications(*(_QWORD *)(*a1 + 648LL), *((unsigned int *)a1 + 2), 0, 0);
    WinHvSetSchedulerAssistData(*(_QWORD *)(*a1 + 648LL), *((unsigned int *)a1 + 2), 0);
    *(_QWORD *)(v1 + 56) = 0;
    *(_DWORD *)(v1 + 48) = 0;
    if ( a1[42] != 0 )
      VidXSchedulerpSetThreadSchedulerAssist(a1);
    if ( (*(_BYTE *)(v1 + 74) & 2) != 0 )
      MmUnlockPages((PMDL)(v1 + 64));
  }
}

// ==================== 0x1400bb5e4: VidXSchedulerIoctlRestore ====================
__int64 __fastcall VidXSchedulerIoctlRestore(__int64 a1, unsigned int *a2, unsigned int a3)
{
  int v3; // esi
  unsigned __int64 v4; // rbp
  unsigned int v7; // ebx
  char v8; // r12
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rbp
  unsigned int *v11; // r14
  unsigned int v12; // eax
  __int64 v13; // rcx

  v3 = 0;
  v4 = a3;
  if ( (*(_DWORD *)(a1 + 16) & 0x2000LL) != 0 )
  {
    if ( VidVpGlobalSuspendBegin(a1) == 0 )
      return (unsigned int)-1073741811;
    v8 = 1;
    VidObjectLockAcquireExclusive(a1);
    v9 = v4;
    v10 = v4 / 0x18;
    if ( (_DWORD)v10 == *(_DWORD *)(a1 + 2728) && v9 == 24LL * (unsigned int)v10 )
    {
      v11 = a2 + 2;
      while ( (_DWORD)v10 != 0 )
      {
        v12 = *(_DWORD *)(a1 + 2728);
        v7 = 0xC000000D;
        if ( v12 > 0x800 )
          goto LABEL_3;
        v13 = *(v11 - 2);
        if ( (unsigned int)v13 >= v12 )
          goto LABEL_3;
        v7 = VidXSchedulerVpEnlightenmentSetup(
               *(_QWORD *)(a1 + 2736) + 2432 * v13,
               *(v11 - 1),
               *v11,
               *((_QWORD *)v11 + 1));
        if ( (v7 & 0x80000000) != 0 )
          goto LABEL_3;
        ++v3;
        LODWORD(v10) = v10 - 1;
        v11 += 6;
      }
      v7 = 0;
    }
    else
    {
      v7 = 0xC0000206;
    }
    goto LABEL_19;
  }
  v7 = a3 != 0 ? 0xC000000D : 0;
  v8 = 0;
  if ( a3 == 0 )
    return v7;
LABEL_3:
  while ( v3 != 0 )
  {
    VidXSchedulerVpEnlightenmentTeardown((_QWORD *)(*(_QWORD *)(a1 + 2736) + 2432LL * *a2));
    a2 += 6;
    --v3;
  }
  if ( v8 != 0 )
  {
LABEL_19:
    VidObjectLockRelease(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
  }
  return v7;
}

// ==================== 0x1400bb73c: VidXSchedulerVpEnlightenmentSetup ====================
__int64 __fastcall VidXSchedulerVpEnlightenmentSetup(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 result; // rax
  __int64 v10; // r8

  if ( a2 != 5 )
    return 3221225485LL;
  v6 = *(_QWORD *)(a1 + 384);
  if ( v6 == 0 )
    return 3221225485LL;
  if ( a3 == 0 )
  {
    if ( a4 == 0 && *(_QWORD *)(v6 + 56) == 0 )
      return 0;
    return 3221225485LL;
  }
  if ( a3 != 1 || *(_QWORD *)(v6 + 56) != 0 )
    return 3221225485LL;
  v7 = VsmmGpaLockMapGuestSharedArea(*(_QWORD *)a1, a4, 128, a4, (PMDL)(v6 + 64));
  v8 = v7;
  if ( v7 == 0 )
    return 3221225626LL;
  *(_QWORD *)(v6 + 56) = v7;
  *(_QWORD *)(v6 + 40) = a4;
  *(_DWORD *)(v6 + 48) = 1;
  VidXSchedulerpSetThreadSchedulerAssist((_QWORD *)a1);
  result = WinHvSetSchedulerAssistData(*(_QWORD *)(*(_QWORD *)a1 + 648LL), *(unsigned int *)(a1 + 8), v8);
  if ( (int)result >= 0 )
  {
    LOBYTE(v10) = 1;
    return WinHvConfigureSchedulerAssistNotifications(
             *(_QWORD *)(*(_QWORD *)a1 + 648LL),
             *(unsigned int *)(a1 + 8),
             v10,
             v6);
  }
  return result;
}

// ==================== 0x1400bdcd4: VidVpCreate ====================
__int64 __fastcall VidVpCreate(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r15
  unsigned int v6; // esi
  __int64 v9; // rcx
  int v10; // ebx
  char v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-C0h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  char v19[32]; // [rsp+70h] [rbp-90h] BYREF
  char v20[16]; // [rsp+90h] [rbp-70h] BYREF
  char v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+BCh] [rbp-44h]
  int *v25; // [rsp+C0h] [rbp-40h]
  int v26; // [rsp+C8h] [rbp-38h]
  int v27; // [rsp+CCh] [rbp-34h]
  int v29; // [rsp+D8h] [rbp-28h]
  int v30; // [rsp+DCh] [rbp-24h]
  int *v31; // [rsp+E0h] [rbp-20h]
  int v32; // [rsp+E8h] [rbp-18h]
  int v33; // [rsp+ECh] [rbp-14h]
  char *v34; // [rsp+F0h] [rbp-10h]
  int v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+FCh] [rbp-4h]

  v5 = a4;
  v6 = a2;
  PreviousAffinity = 0;
  v18 = 0;
  Affinity = 0;
  if ( (unsigned __int8)VidReferencePartition(a1) != 0 )
  {
    if ( (_BYTE)v6 != 0xFF )
    {
      Affinity = *(struct _GROUP_AFFINITY *)(a1 + 16LL * v6 + 1704);
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
      LOBYTE(v18) = 1;
    }
    v9 = *(_QWORD *)(a1 + 2736);
    ++*(_DWORD *)(a1 + 2728);
    VidVppInitialize((PVOID)(2432 * v5 + v9), a3);
    v10 = VidVppSetup(2432 * v5 + *(_QWORD *)(a1 + 2736), a5);
    if ( v10 < 0 )
      VidVpDelete(2432 * v5 + *(_QWORD *)(a1 + 2736));
  }
  else
  {
    v10 = -1070137335;
  }
  if ( (_BYTE)v18 != 0 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    LOBYTE(v18) = 0;
  }
  if ( v10 < 0 && (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v20, "VidVpCreate");
    tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\sys\\driver\\vidvp.c");
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v22 = &v13;
    v25 = &v14;
    v31 = &v15;
    v34 = &v12;
    v23 = 4;
    v26 = 4;
    v32 = 4;
    v13 = 252;
    v14 = v10;
    v29 = 16;
    v15 = v5;
    v12 = v6;
    v35 = 1;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F220, 0, 0, 9, v19);
  }
  return (unsigned int)v10;
}

// ==================== 0x1400bdee8: VidVppSetup ====================
__int64 __fastcall VidVppSetup(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rsi
  char v5; // r15
  __int64 v6; // rax
  __m128i v7; // xmm0
  __int64 v8; // r9
  unsigned int v9; // ecx
  __int64 v10; // rdx
  bool v11; // zf
  int VpRegisters; // ebx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _MDL **v18; // r14
  __int64 Next; // rbx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  struct _MDL *v31; // [rsp+40h] [rbp-69h] BYREF
  int v32; // [rsp+48h] [rbp-61h] BYREF
  __int64 v33; // [rsp+50h] [rbp-59h] BYREF
  int v34; // [rsp+58h] [rbp-51h] BYREF
  __m128i v35; // [rsp+60h] [rbp-49h] BYREF
  __int128 v36; // [rsp+70h] [rbp-39h] BYREF
  __int128 v37; // [rsp+80h] [rbp-29h]
  __int128 v38; // [rsp+90h] [rbp-19h]
  _QWORD v39[4]; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *(_QWORD *)a1;
  v32 = 0;
  v33 = 0;
  v36 = 0;
  v31 = nullptr;
  v37 = 0;
  v5 = 0;
  v38 = 0;
  memset(v39, 0, sizeof(v39));
  if ( *(_BYTE *)(v2 + 12513) != 0 && *(_DWORD *)(v2 + 12384) == 2 )
  {
    *(_DWORD *)(a1 + 32) |= 4u;
    v5 = 1;
  }
  if ( (*(_DWORD *)(a1 + 32) & 4) == 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 12);
    v7 = *(__m128i *)(a1 + 16);
    v8 = *(unsigned int *)(a1 + 8);
    v9 = *(unsigned __int8 *)(v6 + v2 + 1633);
    v10 = *(unsigned __int8 *)(v6 + v2 + 1633);
    LODWORD(v10) = v10 | 0x80000000;
    v11 = *(_BYTE *)(v2 + 16) >= 0;
    v35 = v7;
    if ( !v11 )
      v10 = v9;
    VpRegisters = WinHvCreateVp(*(_QWORD *)(v2 + 648), v10, &v35, v8, 0);
    if ( VpRegisters < 0 )
    {
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 748);
LABEL_67:
      VidVpTeardown(a1);
      return (unsigned int)VpRegisters;
    }
    *(_DWORD *)(a1 + 32) |= 4u;
  }
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v34 = 524300;
    if ( a2 > 0xFFFFFFFF )
    {
      LODWORD(v37) = -1;
      VpRegisters = -1073741675;
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 774);
      goto LABEL_67;
    }
    LODWORD(v37) = a2;
    if ( v5 != 0 )
    {
      if ( (*(_DWORD *)(v2 + 32) & 0x1E0LL) == 0 )
      {
        LOBYTE(v13) = 0;
        VpRegisters = WinHvGetVpRegisters(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), v13, 1, &v34, &v33, v39);
        if ( VpRegisters < 0 || v39[0] != (_QWORD)v37 )
        {
          VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 852);
          goto LABEL_64;
        }
      }
    }
    else
    {
      LOBYTE(v13) = 0;
      VpRegisters = WinHvSetVpRegisters(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), v13);
      if ( VpRegisters < 0 )
      {
        VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 821);
        goto LABEL_67;
      }
    }
  }
  else
  {
    v32 = 524300;
    if ( a2 > 0xFFFFFFFF )
    {
      LODWORD(v36) = -1;
      VpRegisters = -1073741675;
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 874);
      goto LABEL_67;
    }
    LODWORD(v36) = a2;
    if ( v5 != 0 )
    {
      if ( (*(_DWORD *)(v2 + 32) & 0x1E0LL) == 0 )
      {
        LOBYTE(v13) = 0;
        VpRegisters = WinHvGetVpRegisters(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), v13, 1, &v32, &v33, &v36);
        if ( VpRegisters < 0 || (_QWORD)v36 != a2 )
        {
          VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 925);
          goto LABEL_64;
        }
      }
    }
    else
    {
      LOBYTE(v13) = 0;
      VpRegisters = WinHvSetVpRegisters(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), v13);
      if ( VpRegisters < 0 )
      {
        VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 908);
        goto LABEL_67;
      }
    }
  }
  VpRegisters = VidMessageSlotSetup(a1 + 1856);
  if ( VpRegisters < 0 )
  {
    VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 943);
    goto LABEL_67;
  }
  v14 = *(_DWORD *)(a1 + 2008) | 2;
  *(_QWORD *)(a1 + 2016) = v2;
  *(_DWORD *)(a1 + 2008) = v14;
  *(_DWORD *)(a1 + 2012) = *(_DWORD *)(a1 + 8);
  VpRegisters = VidMessagePoolRequiredCountInc(v2, 2u);
  if ( VpRegisters < 0 )
    goto LABEL_67;
  *(_DWORD *)(a1 + 32) |= 2u;
  VpRegisters = VidThreadPoolThreadAdd(v2 + 3024);
  if ( VpRegisters < 0 )
    goto LABEL_67;
  *(_DWORD *)(a1 + 32) |= 1u;
  if ( (*(_BYTE *)(v2 + 16) & 4) != 0 )
  {
    VpRegisters = VidExtHypercallVpPagesAlloc(a1);
    if ( VpRegisters < 0 )
      goto LABEL_67;
  }
  if ( (*(_DWORD *)(v2 + 32) & 0x1E0LL) == 0 )
  {
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v18 = (struct _MDL **)(a1 + 2184);
      Next = -1;
      *(_QWORD *)(a1 + 2184) = 0;
      if ( (unsigned __int8)WinHvIsOverlayMapLocationRequired(v16, v15, v17) != 0 )
      {
        VpRegisters = VidHvMemAllocatePagesForOverlay(v2, 1, a1 + 2184);
        if ( VpRegisters < 0 )
        {
          VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1000);
          goto LABEL_67;
        }
        Next = (__int64)(*v18)[1].Next;
      }
      LOBYTE(v20) = 15;
      VpRegisters = WinHvMapVpStatePage2(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), 0, v20, Next, &v31);
      if ( VpRegisters < 0 )
      {
        if ( *v18 != nullptr )
        {
          VidHvMemFreePagesForOverlay(*v18);
          *v18 = nullptr;
        }
        VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1023);
        goto LABEL_67;
      }
    }
    else
    {
      VpRegisters = WinHvMapVpStatePage(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), 0, &v31);
      if ( VpRegisters < 0 )
      {
        VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1037);
        goto LABEL_67;
      }
    }
    v21 = (_QWORD)v31 << 12;
    *(_BYTE *)(a1 + 2256) = 1;
    v22 = MmMapIoSpaceEx(v21, 4096, 4);
    *(_QWORD *)(a1 + 2176) = v22;
    if ( v22 == 0 )
    {
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1047);
LABEL_48:
      VpRegisters = -1073741670;
      goto LABEL_67;
    }
    VpRegisters = VidClientBufferPrepareFromOverlayPage(a1 + 2192, v31);
    if ( VpRegisters < 0 )
    {
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1060);
      goto LABEL_67;
    }
  }
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
  {
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( (unsigned __int8)WinHvIsOverlayMapLocationRequired(v24, v23, v25) != 0 )
        __int2c();
      LOBYTE(v26) = 15;
      v27 = WinHvMapVpStatePage2(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), 1, v26, -1, &v31);
    }
    else
    {
      v27 = WinHvMapVpStatePage(*(_QWORD *)(v2 + 648), *(unsigned int *)(a1 + 8), 1, &v31);
    }
    VpRegisters = v27;
    if ( v27 < 0 )
    {
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1093);
      goto LABEL_67;
    }
    v28 = (_QWORD)v31 << 12;
    *(_BYTE *)(a1 + 2336) = 1;
    v29 = MmMapIoSpaceEx(v28, 4096, 2);
    *(_QWORD *)(a1 + 2264) = v29;
    if ( v29 == 0 )
    {
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1102);
      goto LABEL_48;
    }
    VpRegisters = VidClientBufferPrepareFromOverlayPage(a1 + 2272, v31);
    if ( VpRegisters < 0 )
    {
      VidTraceErrorInternal0("VidVppSetup", "onecore\\vm\\vid\\sys\\driver\\vidvp.c", 1113);
      goto LABEL_67;
    }
  }
  VpRegisters = VidVppInterceptThreadSetup((unsigned int *)a1);
LABEL_64:
  if ( VpRegisters < 0 )
    goto LABEL_67;
  return (unsigned int)VpRegisters;
}

// ==================== 0x1400be5b0: VidVppInitialize ====================
void __fastcall VidVppInitialize(char *DeferredContext, __int64 a2, int a3, char a4, __m128i *a5)
{
  __m128i v9; // xmm0

  memset(DeferredContext + 13, 0, 0x973u);
  *(_QWORD *)DeferredContext = a2;
  *((_DWORD *)DeferredContext + 2) = a3;
  DeferredContext[12] = a4;
  v9 = *a5;
  *((_QWORD *)DeferredContext + 39) = 0;
  *((_DWORD *)DeferredContext + 80) = 0;
  *((__m128i *)DeferredContext + 1) = v9;
  KeInitializeEvent((PRKEVENT)(DeferredContext + 352), SynchronizationEvent, 0);
  DeferredContext[324] |= 1u;
  DeferredContext[326] = 1;
  KeInitializeDpc((PRKDPC)DeferredContext + 7, (PKDEFERRED_ROUTINE)VidInterceptDpcRoutine, DeferredContext);
  VidMessageSlotInitialize(DeferredContext + 1856);
  memset(DeferredContext + 2192, 0, 0x40u);
  *((_QWORD *)DeferredContext + 280) = DeferredContext + 2232;
  *((_QWORD *)DeferredContext + 279) = DeferredContext + 2232;
  memset(DeferredContext + 2272, 0, 0x40u);
  *((_QWORD *)DeferredContext + 290) = DeferredContext + 2312;
  *((_QWORD *)DeferredContext + 289) = DeferredContext + 2312;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)DeferredContext + 271);
  ExRundownCompleted((PEX_RUNDOWN_REF)DeferredContext + 271);
}

// ==================== 0x1400c1184: VidXSchedulerIoctlSuspend ====================
__int64 __fastcall VidXSchedulerIoctlSuspend(__int64 a1, char a2)
{
  unsigned int v4; // ebx
  unsigned int i; // esi

  if ( (*(_DWORD *)(a1 + 16) & 0x2000LL) != 0 && (v4 = 0, VidVpGlobalSuspendBegin(a1) != 0) )
  {
    VidObjectLockAcquireExclusive(a1);
    if ( *(_BYTE *)(a1 + 2748) == a2 )
    {
      v4 = 0xC000000D;
    }
    else
    {
      *(_BYTE *)(a1 + 2748) = a2;
      for ( i = 0; i < *(_DWORD *)(a1 + 2728); ++i )
        VidXSchedulerpSetThreadSchedulerAssist((_QWORD *)(*(_QWORD *)(a1 + 2736) + 2432LL * i));
    }
    VidObjectLockRelease(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}

// ==================== 0x1400c52f8: VidExoVppCreate ====================
__int64 __fastcall VidExoVppCreate(
        _QWORD *a1,
        unsigned int a2,
        unsigned int a3,
        __m128i *a4,
        _QWORD *a5,
        unsigned int **a6)
{
  unsigned int *Pool2; // rax
  unsigned int *v10; // rdi
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+20h] [rbp-58h]
  __m128i v18; // [rsp+40h] [rbp-38h] BYREF

  Pool2 = (unsigned int *)ExAllocatePool2(64, 384, 1917084758);
  v10 = Pool2;
  if ( Pool2 != nullptr )
  {
    *Pool2 = a2;
    memset(Pool2 + 26, 0, 0x40u);
    *((_QWORD *)v10 + 19) = v10 + 36;
    *((_QWORD *)v10 + 18) = v10 + 36;
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      memset(v10 + 42, 0, 0x40u);
      *((_QWORD *)v10 + 27) = v10 + 52;
      *((_QWORD *)v10 + 26) = v10 + 52;
    }
    memset(v10 + 58, 0, 0x40u);
    *((_QWORD *)v10 + 35) = v10 + 68;
    *((_QWORD *)v10 + 34) = v10 + 68;
    memset(v10 + 76, 0, 0x40u);
    *((_QWORD *)v10 + 44) = v10 + 86;
    *((_QWORD *)v10 + 43) = v10 + 86;
    KeInitializeDpc((PRKDPC)(v10 + 2), (PKDEFERRED_ROUTINE)VidExoVppInterceptDpcRoutine, a1);
    v12 = a1[81];
    v18 = *a4;
    v11 = WinHvCreateVp(v12, a3, &v18, a2, 0);
    if ( v11 >= 0 )
    {
      *((_BYTE *)v10 + 376) = 1;
      v11 = VidExoVppMapStatsPage((__int64)a1, a2, 0, (__int64)(v10 + 26), (_QWORD *)v10 + 10);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() == 0
          || (v11 = VidExoVppMapStatsPage((__int64)a1, a2, 1, (__int64)(v10 + 42), (_QWORD *)v10 + 11)) >= 0
          || *((_BYTE *)VidDeviceExtension + 304) != 0 && v11 == -1070268411 )
        {
          v11 = VidExoVppMapStatePage((__int64)a1, a2, (__int64)(v10 + 58), 0, v16, (struct _MDL **)v10 + 37);
          if ( v11 >= 0 )
          {
            v11 = VidExoVppMapStatePage((__int64)a1, a2, (__int64)(v10 + 76), 1u, v17, (struct _MDL **)v10 + 46);
            if ( v11 >= 0 )
            {
              *((_QWORD *)v10 + 9) = *a5;
              *a5 = 0;
              if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0
                || (v11 = WinHvSetDispatchNotificationEvent(a1[81], a2)) >= 0 )
              {
                v11 = 0;
                *a6 = v10;
                return (unsigned int)v11;
              }
              v13 = 1038;
            }
            else
            {
              v13 = 1020;
            }
          }
          else
          {
            v13 = 1007;
          }
        }
        else
        {
          v13 = 989;
        }
      }
      else
      {
        v13 = 964;
      }
    }
    else
    {
      v13 = 947;
    }
    VidTraceErrorInternal0("VidExoVppCreate", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", v13);
    VidExoVppDelete((__int64)a1, (PVOID *)v10, 0, v14);
  }
  else
  {
    VidTraceErrorInternal0("VidExoVppCreate", "onecore\\vm\\vid\\sys\\driver\\videxovp.c", 920);
    v11 = -1073741670;
  }
  VidTraceErrorStatusPartitionInternal0(
    (__int64)"VidExoVppCreate",
    (__int64)"onecore\\vm\\vid\\sys\\driver\\videxovp.c",
    1054,
    (unsigned int)v11,
    (__int64)(a1 + 82));
  return (unsigned int)v11;
}

// ==================== 0x1400c7da8: VidVpTeardown ====================
__int64 __fastcall VidVpTeardown(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  void *v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)a1;
  KeSetEvent((PRKEVENT)(a1 + 1920), 0, 0);
  if ( (*(_DWORD *)(a1 + 32) & 2) != 0 )
  {
    VidMessagePoolRequiredCountDec(v1, 2u);
    *(_DWORD *)(a1 + 32) &= ~2u;
  }
  if ( (*(_BYTE *)(v1 + 16) & 4) != 0 )
    VidExtHypercallVpPagesFree(a1);
  VidVppInterceptThreadTeardown(a1);
  VidClientBufferUninitialize(a1 + 2192, v3, v4, v5);
  v9 = *(void **)(a1 + 2176);
  if ( v9 != nullptr )
  {
    MmUnmapIoSpace(v9, 0x1000u);
    *(_QWORD *)(a1 + 2176) = 0;
  }
  if ( *(_BYTE *)(a1 + 2256) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline();
    v12 = *(unsigned int *)(a1 + 8);
    v13 = *(_QWORD *)(v1 + 648);
    if ( IsEnabledDeviceUsageNoInline != 0 )
    {
      LOBYTE(v11) = 15;
      WinHvUnmapVpStatePage2(v13, v12, 0, v11);
      if ( (unsigned __int8)WinHvIsOverlayMapLocationRequired(v15, v14, v16) != 0 )
      {
        VidHvMemFreePagesForOverlay(*(struct _MDL **)(a1 + 2184));
        *(_QWORD *)(a1 + 2184) = 0;
      }
    }
    else
    {
      WinHvUnmapVpStatePage(v13, v12, 0);
    }
    *(_BYTE *)(a1 + 2256) = 0;
  }
  VidClientBufferUninitialize(a1 + 2272, v6, v7, v8);
  v17 = *(void **)(a1 + 2264);
  if ( v17 != nullptr )
  {
    MmUnmapIoSpace(v17, 0x1000u);
    *(_QWORD *)(a1 + 2264) = 0;
  }
  if ( *(_BYTE *)(a1 + 2336) != 0 )
  {
    v18 = Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline();
    v20 = *(unsigned int *)(a1 + 8);
    v21 = *(_QWORD *)(v1 + 648);
    if ( v18 != 0 )
    {
      LOBYTE(v19) = 15;
      WinHvUnmapVpStatePage2(v21, v20, 1, v19);
    }
    else
    {
      WinHvUnmapVpStatePage(v21, v20, 1);
    }
    *(_BYTE *)(a1 + 2336) = 0;
  }
  if ( *(_BYTE *)(v1 + 12513) != 0 && *(_DWORD *)(v1 + 12384) == 2 )
    *(_DWORD *)(a1 + 32) &= ~4u;
  result = *(unsigned int *)(a1 + 32);
  if ( (result & 4) != 0 )
  {
    result = WinHvDeleteVp(*(_QWORD *)(v1 + 648), *(unsigned int *)(a1 + 8));
    *(_DWORD *)(a1 + 32) &= ~4u;
  }
  return result;
}

// ==================== 0x1400ca010: VidXSchedulerpHandleGuestRequestedNotification ====================
__int64 __fastcall VidXSchedulerpHandleGuestRequestedNotification(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rcx

  v1 = a1[7];
  result = *a1;
  v3 = *(_DWORD *)(v1 + 12);
  v4 = *(_QWORD *)*a1;
  switch ( v3 )
  {
    case 1:
    case 3:
      return VsmmNtSlatSetThreadSchedulerAssist();
    case 2:
      result = *(unsigned int *)(v1 + 8);
      if ( (unsigned int)result < *(_DWORD *)(v4 + 2728) )
      {
        v5 = 2432 * result;
        result = *(_QWORD *)(v4 + 2736);
        if ( *(_QWORD *)(v5 + result + 336) != 0 )
          return VsmmNtSlatSetThreadSchedulerAssist();
      }
      return result;
    default:
      return result;
  }
}

