// Binary: winhvr.sys
// Group:  winhvr.c
// Functions: 430

// ==================== 0x140001010: WinHvOnInterrupt ====================
void WinHvOnInterrupt()
{
  __int64 v0; // rax
  KIRQL CurrentIrql; // bl
  char v2; // bp
  int *v3; // r14
  int v4; // ecx
  char *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdi
  signed __int32 v8[8]; // [rsp+0h] [rbp-38h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 0xCu )
  {
    v2 = 0;
  }
  else
  {
    CurrentIrql = KfRaiseIrql(0xCu);
    v2 = 1;
  }
  LODWORD(v0) = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *((int **)WinHvpVpDataPages + 6 * v0);
  _m_prefetchw(v3);
  if ( *v3 == 0 )
    goto LABEL_6;
  v4 = *v3;
  if ( (*v3 & 0xFFFFFF00) == 0x80000100 )
  {
    v5 = (char *)qword_140015150 + 368 * HIDWORD(KeGetPcr()[1].LockArray);
    memmove(v5 + 112, v3, *((unsigned __int8 *)v3 + 4) + 16LL);
    v5[32] = 1;
    KeSetTargetProcessorDpcEx((PKDPC)(v5 + 40), (PPROCESSOR_NUMBER)v5 + 1);
    KeInsertQueueDpc((PRKDPC)(v5 + 40), nullptr, nullptr);
    goto LABEL_6;
  }
  switch ( v4 )
  {
    case -2147483584:
      if ( WinHvpEventLogCompletedNotificationRoutine != nullptr )
        WinHvpEventLogCompletedNotificationRoutine((unsigned int)v3[4], (unsigned int)v3[5]);
      goto LABEL_13;
    case -2147483551:
      v6 = (unsigned int)v3[4];
      if ( (unsigned __int64)WinHvpGlobalSintInterceptHandlers[v6] >= 2 )
        ((void (__fastcall *)(__int64))WinHvpGlobalSintInterceptHandlers[v6])(WinHvpGlobalSintInterceptHandlerContexts[v6]);
      goto LABEL_13;
    case -2147483536:
      WinHvpOnCallCompletionNotification(v3);
      goto LABEL_13;
    case -2147483535:
      if ( *((_QWORD *)v3 + 1) == WinHvpCurrentPartitionId )
      {
        WinHvpOnRootInsufficientMemoryNotification(v3);
        goto LABEL_13;
      }
      break;
    case -2147483534:
      WinHvpOnMirroringNotification(v3);
      goto LABEL_13;
    case -2147483533:
      if ( WinHvpBlackbox != nullptr )
      {
        v7 = 2LL * (_InterlockedExchangeAdd((volatile signed __int32 *)WinHvpBlackbox + 1, 1u) & 0x3F);
        *((_DWORD *)WinHvpBlackbox + 2 * v7 + 2) = 4 - (v3[5] != 0);
        *((_DWORD *)WinHvpBlackbox + 2 * v7 + 3) = 0;
        *((LARGE_INTEGER *)WinHvpBlackbox + v7 + 2) = KeQueryPerformanceCounter(nullptr);
      }
      WinHvpOnRestartCompletionNotification(v3);
      goto LABEL_13;
    default:
      break;
  }
  WinHvpOnInterception(v3);
LABEL_13:
  *v3 = 0;
  _InterlockedOr(v8, 0);
  if ( (*((_BYTE *)v3 + 5) & 1) != 0 )
    WinHvpSetVpRegister64Self(655380, 0);
LABEL_6:
  if ( v2 != 0 )
    KeLowerIrql(CurrentIrql);
}


// ==================== 0x140001264: WinHvpSetVpRegister64Self ====================
__int64 __fastcall WinHvpSetVpRegister64Self(__int64 a1, __int64 a2)
{
  return WinHvpSetVpRegister64Self2(a1, a2, 0);
}


// ==================== 0x140001280: WinHvGetPartitionProperty ====================
__int64 __fastcall WinHvGetPartitionProperty(__int64 a1, int a2, _QWORD *a3)
{
  __int64 LockArray_high; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  int v10; // edi
  _QWORD v12[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+42h] [rbp-1Eh]
  __int16 v15; // [rsp+46h] [rbp-1Ah]
  _QWORD *v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 (__fastcall *v18)(); // [rsp+58h] [rbp-8h]

  v12[3] = 0;
  v14 = 0;
  v15 = 0;
  v17 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = nullptr;
  v13 = *((_WORD *)WinHvpProcessorToNode + LockArray_high);
  v7 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + v13);
  v16 = v7;
  v18 = WinHvpReleasePoolBuffers;
  if ( v7 == nullptr )
  {
    LOBYTE(v17) = KeGetCurrentIrql();
    if ( (unsigned __int8)v17 >= 2u )
    {
      LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      v7 = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      v7 = &WinHvpFallbackBuffer2;
    }
    v16 = v7;
    v18 = WinHvpReleaseFallbackBuffers;
  }
  v8 = v7[2];
  v12[1] = v8;
  v9 = (_QWORD *)v7[4];
  v12[0] = v12;
  v12[2] = v9;
  *(_QWORD *)v8 = a1;
  *(_DWORD *)(v8 + 8) = a2;
  v10 = WinHvpSimplePoolHypercall_CallViaMacro(v12[0], 68);
  if ( v10 >= 0 )
    *a3 = *v9;
  ((void (__fastcall *)(_QWORD))v18)(v12[0]);
  return (unsigned int)v10;
}


// ==================== 0x1400013d0: WinHvUnmapGpaPages ====================
__int64 __fastcall WinHvUnmapGpaPages(__int64 a1, __int64 a2, int a3, unsigned __int64 a4, _QWORD *a5)
{
  int v9; // esi
  _QWORD *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rax
  _OWORD *v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // [rsp+40h] [rbp-91h] BYREF
  _OWORD *v26; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v27[16]; // [rsp+50h] [rbp-81h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-1h] BYREF
  __int64 v29; // [rsp+E0h] [rbp+Fh]

  memset(v27, 0, 0x40u);
  HIDWORD(v29) = 0;
  v9 = 0;
  *a5 = 0;
  v25 = 0;
  *(_QWORD *)&v28 = a1;
  *((_QWORD *)&v28 + 1) = a2;
  LODWORD(v29) = a3;
  if ( a4 > 0xFFF )
  {
    v18 = (((_DWORD)a2 + 4095) & 0xFFFFFE00) - (unsigned int)a2;
    if ( a4 - v18 > 0xFFF )
    {
      v21 = ((a2 + 511) & 0xFFFFFE00) - a2;
      if ( v21 != 0 )
      {
        v9 = WinHvpRangeRepHypercall(76, v21, &v28, 24, (char *)&v28 + 8, 1, v27, &v25);
        v22 = v25;
        *a5 += v25;
        a4 -= v22;
        if ( v9 < 0 )
          goto LABEL_18;
        a3 = v29;
      }
      LODWORD(v29) = a3 | 2;
      v9 = WinHvpRangeRepHypercall(76, a4 >> 9, &v28, 24, (char *)&v28 + 8, 512, v27, &v25);
      v23 = v25 << 9;
      *a5 += v25 << 9;
      a4 -= v23;
      if ( v9 < 0 )
        goto LABEL_18;
      LODWORD(v29) = v29 & 0xFFFFFFFD;
    }
    else
    {
      v19 = WinHvpRangeRepHypercall(76, v18, &v28, 24, (char *)&v28 + 8, 1, v27, &v25);
      v20 = v25;
      v9 = v19;
      *a5 += v25;
      a4 -= v20;
      if ( v19 < 0 )
        goto LABEL_18;
    }
  }
  if ( a4 == 0 )
  {
LABEL_18:
    v11 = v27[0];
    goto LABEL_15;
  }
  memset(&v27[8], 0, 0x40u);
  v26 = nullptr;
  v10 = nullptr;
  LODWORD(v25) = 0;
  v9 = 0;
  v11 = v27[0];
  v12 = 0;
  if ( v27[0] != 0 )
  {
    v24 = v27[1];
    v26 = (_OWORD *)v27[1];
    *(_OWORD *)v27[1] = v28;
    v10 = (_QWORD *)(v24 + 8);
    *(_QWORD *)(v24 + 16) = v29;
    v11 = v27[0];
  }
  v13 = 0;
  do
  {
    if ( a4 == 0 )
      break;
    if ( v11 == 0 )
    {
      WinHvpSetupHypercall(&v26, 0, v27);
      v17 = v26;
      *v26 = v28;
      v10 = (_QWORD *)v17 + 1;
      *((_QWORD *)v17 + 2) = v29;
      v11 = v27[0];
    }
    v14 = 4095;
    if ( a4 < 0xFFF )
      v14 = (unsigned int)a4;
    v9 = WinHvpRepPoolHypercall_CallViaMacro(v11, 76, v14, &v25);
    v15 = (unsigned int)v25;
    *((_QWORD *)&v28 + 1) += (unsigned int)v25;
    v12 += (unsigned int)v25;
    *v10 += (unsigned int)v25;
    a4 -= v15;
    v13 = v12;
    v11 = v27[0];
    if ( (__int64 (__fastcall *)())v27[7] == WinHvpReleaseFallbackBuffers )
    {
      ((void (__fastcall *)(_QWORD))v27[7])(v27[0]);
      v11 = 0;
      v27[0] = 0;
    }
  }
  while ( v9 >= 0 );
  *a5 += v13;
LABEL_15:
  if ( v11 != 0 )
    ((void (*)(void))v27[7])();
  return (unsigned int)v9;
}


// ==================== 0x1400016c0: WinHvpRepPoolHypercall_CallViaMacro ====================
__int64 __fastcall WinHvpRepPoolHypercall_CallViaMacro(__int64 a1, unsigned __int16 a2, __int16 a3, int *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax

  if ( *(_BYTE *)(a1 + 24) != 0 )
    return WinHvpSlowHypercallRemote(a2, a3, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), (__int64)a4);
  v7 = 0;
  if ( *(_QWORD *)(a1 + 16) != 0 )
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL);
  else
    v8 = 0;
  if ( *(_QWORD *)(a1 + 8) != 0 )
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL);
  else
    v9 = 0;
  if ( WinHvpConnected != 0 )
  {
    v10 = HvlInvokeHypercall((WinHvpNested != 0 ? 0x80000000 : 0) | a2 | ((unsigned __int64)(a3 & 0xFFF) << 32), v9, v8);
    if ( a4 != nullptr )
      *a4 = WORD2(v10) & 0xFFF;
    if ( (_WORD)v10 != 0 )
      return (unsigned __int16)v10 | 0xC0350000;
  }
  else
  {
    return (unsigned int)-1070264320;
  }
  return v7;
}


// ==================== 0x1400017b0: WinHvSetPortProperty ====================
__int64 __fastcall WinHvSetPortProperty(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 LockArray_high; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  _QWORD v13[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v14; // [rsp+40h] [rbp-20h]
  int v15; // [rsp+42h] [rbp-1Eh]
  __int16 v16; // [rsp+46h] [rbp-1Ah]
  _QWORD *v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 (__fastcall *v19)(); // [rsp+58h] [rbp-8h]

  v13[3] = 0;
  v15 = 0;
  v16 = 0;
  v18 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v17 = nullptr;
  v14 = *((_WORD *)WinHvpProcessorToNode + LockArray_high);
  v9 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + v14);
  v17 = v9;
  v19 = WinHvpReleasePoolBuffers;
  if ( v9 == nullptr )
  {
    LOBYTE(v18) = KeGetCurrentIrql();
    if ( (unsigned __int8)v18 >= 2u )
    {
      LOBYTE(v18) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      v9 = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      v9 = &WinHvpFallbackBuffer2;
    }
    v17 = v9;
    v19 = WinHvpReleaseFallbackBuffers;
  }
  v10 = v9[2];
  v13[0] = v13;
  v13[1] = v10;
  v13[2] = 0;
  *(_QWORD *)v10 = a1;
  *(_DWORD *)(v10 + 8) = a2;
  *(_DWORD *)(v10 + 16) = a3;
  *(_QWORD *)(v10 + 24) = a4;
  v11 = WinHvpSimplePoolHypercall_CallViaMacro(v13[0], 112);
  ((void (__fastcall *)(_QWORD))v19)(v13[0]);
  return v11;
}


// ==================== 0x140001900: WinHvTranslateVirtualAddress ====================
__int64 __fastcall WinHvTranslateVirtualAddress(__int64 a1, int a2, __int64 a3, __int64 a4, _OWORD *a5, _QWORD *a6)
{
  __int64 LockArray_high; // r10
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // edi
  _QWORD v16[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+42h] [rbp-1Eh]
  __int16 v19; // [rsp+46h] [rbp-1Ah]
  _QWORD *v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 (__fastcall *v22)(); // [rsp+58h] [rbp-8h]

  v16[3] = 0;
  v18 = 0;
  v19 = 0;
  v21 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = nullptr;
  v17 = *((_WORD *)WinHvpProcessorToNode + LockArray_high);
  v11 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + v17);
  v20 = v11;
  v22 = WinHvpReleasePoolBuffers;
  if ( v11 == nullptr )
  {
    LOBYTE(v21) = KeGetCurrentIrql();
    if ( (unsigned __int8)v21 >= 2u )
    {
      LOBYTE(v21) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      v11 = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      v11 = &WinHvpFallbackBuffer2;
    }
    v20 = v11;
    v22 = WinHvpReleaseFallbackBuffers;
  }
  v12 = v11[2];
  v16[1] = v12;
  v13 = v11[4];
  v16[0] = v16;
  v16[2] = v13;
  *(_QWORD *)v12 = a1;
  *(_DWORD *)(v12 + 8) = a2;
  *(_QWORD *)(v12 + 16) = a3;
  *(_QWORD *)(v12 + 24) = a4;
  v14 = WinHvpSimplePoolHypercall_CallViaMacro(v16[0], 172);
  if ( v14 >= 0 )
  {
    *a5 = *(_OWORD *)v13;
    a5[1] = *(_OWORD *)(v13 + 16);
    a5[2] = *(_OWORD *)(v13 + 32);
    *a6 = *(_QWORD *)(v13 + 48);
  }
  ((void (__fastcall *)(_QWORD))v22)(v16[0]);
  return (unsigned int)v14;
}


// ==================== 0x140001a84: WinHvpRangeRepHypercall ====================
__int64 __fastcall WinHvpRangeRepHypercall(
        int a1,
        unsigned __int64 a2,
        void *a3,
        int a4,
        _QWORD *a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  void *v9; // rbp
  _QWORD *v10; // r15
  _QWORD *v11; // rbx
  _QWORD *v12; // r14
  unsigned int v13; // r13d
  signed int v14; // edi
  _QWORD *v15; // rsi
  size_t v16; // r15
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 (__fastcall *v23)(); // rax
  signed int v25; // eax
  void *v26; // rbp
  _BYTE *v27; // rbx
  void *v28; // [rsp+30h] [rbp-98h] BYREF
  __int64 v29; // [rsp+38h] [rbp-90h]
  _BYTE v30[136]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+10h] BYREF
  void *Src; // [rsp+E0h] [rbp+18h]
  size_t Size; // [rsp+E8h] [rbp+20h]

  LODWORD(Size) = a4;
  Src = a3;
  v9 = a3;
  memset(v30, 0, 0x40u);
  v10 = a7;
  v11 = nullptr;
  v12 = a5;
  v13 = 0;
  v28 = nullptr;
  v14 = 0;
  *a8 = 0;
  v32 = 0;
  if ( v10 != nullptr )
  {
    v15 = v10;
    if ( *v10 != 0 )
    {
      v26 = (void *)v10[1];
      v28 = v26;
      memmove(v26, Src, (unsigned int)Size);
      if ( v12 != nullptr )
      {
        v27 = v26;
        v9 = Src;
        v11 = (_QWORD *)((char *)v12 + v27 - (_BYTE *)Src);
      }
      else
      {
        v9 = Src;
      }
    }
  }
  else
  {
    v15 = v30;
  }
  v16 = (unsigned int)Size;
  do
  {
    if ( a2 == 0 )
      break;
    if ( *v15 == 0 )
    {
      WinHvpSetupHypercall(&v28, 0, v15);
      memmove(v28, v9, v16);
      if ( v12 != nullptr )
        v11 = (_QWORD *)((char *)v12 + (_BYTE *)v28 - (_BYTE *)v9);
    }
    v17 = *v15;
    v18 = 4095;
    if ( a2 < 0xFFF )
      v18 = a2;
    if ( *(_BYTE *)(v17 + 24) != 0 )
    {
      v25 = WinHvpSlowHypercallRemote(a1, v18, *(_QWORD *)(v17 + 8), *(_QWORD *)(v17 + 16), (__int64)&v32);
      v13 = v32;
      v14 = v25;
    }
    else
    {
      if ( *(_QWORD *)(v17 + 16) != 0 )
        v19 = *(_QWORD *)(*(_QWORD *)(v17 + 40) + 40LL);
      else
        v19 = 0;
      if ( *(_QWORD *)(v17 + 8) != 0 )
        v20 = *(_QWORD *)(*(_QWORD *)(v17 + 40) + 24LL);
      else
        v20 = 0;
      HIDWORD(v29) = v18;
      LODWORD(v29) = (WinHvpNested != 0 ? 0x80000000 : 0) | (unsigned __int16)a1;
      if ( WinHvpConnected != 0 )
      {
        v21 = HvlInvokeHypercall(v29, v20, v19);
        v13 = WORD2(v21) & 0xFFF;
        v32 = v13;
        if ( (_WORD)v21 != 0 )
          v14 = (unsigned __int16)v21 | 0xC0350000;
        else
          v14 = 0;
      }
      else
      {
        v14 = -1070264320;
      }
    }
    a2 -= v13;
    *a8 += v13;
    if ( v12 != nullptr )
    {
      v22 = a6 * v13;
      *v12 += v22;
      *v11 += v22;
    }
    v23 = (__int64 (__fastcall *)())v15[7];
    if ( v23 == WinHvpReleaseFallbackBuffers )
    {
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD))v23)(*v15, v20, v19, 0);
      *v15 = 0;
    }
  }
  while ( v14 >= 0 );
  if ( a7 == nullptr && *v15 != 0 )
    ((void (*)(void))v15[7])();
  return (unsigned int)v14;
}


// ==================== 0x140001d40: WinHvAssertVirtualInterrupt ====================
__int64 __fastcall WinHvAssertVirtualInterrupt(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 LockArray_high; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  _QWORD v14[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v15; // [rsp+40h] [rbp-20h]
  int v16; // [rsp+42h] [rbp-1Eh]
  __int16 v17; // [rsp+46h] [rbp-1Ah]
  _QWORD *v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 (__fastcall *v20)(); // [rsp+58h] [rbp-8h]

  v14[3] = 0;
  v16 = 0;
  v17 = 0;
  v19 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v18 = nullptr;
  v15 = *((_WORD *)WinHvpProcessorToNode + LockArray_high);
  v10 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + v15);
  v18 = v10;
  v20 = WinHvpReleasePoolBuffers;
  if ( v10 == nullptr )
  {
    LOBYTE(v19) = KeGetCurrentIrql();
    if ( (unsigned __int8)v19 >= 2u )
    {
      LOBYTE(v19) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      v10 = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      v10 = &WinHvpFallbackBuffer2;
    }
    v18 = v10;
    v20 = WinHvpReleaseFallbackBuffers;
  }
  v11 = v10[2];
  v14[1] = v11;
  v14[0] = v14;
  v14[2] = 0;
  *(_WORD *)(v11 + 29) = 0;
  *(_BYTE *)(v11 + 31) = 0;
  *(_QWORD *)v11 = a1;
  *(_QWORD *)(v11 + 8) = a2;
  *(_QWORD *)(v11 + 16) = a3;
  *(_DWORD *)(v11 + 24) = a4;
  *(_BYTE *)(v11 + 28) = a5;
  v12 = WinHvpSimplePoolHypercall_CallViaMacro(v14[0], 148);
  ((void (__fastcall *)(_QWORD))v20)(v14[0]);
  return v12;
}


// ==================== 0x140001ea0: WinHvUncommitGpaPages ====================
__int64 __fastcall WinHvUncommitGpaPages(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v4; // r14
  void (*v7)(void); // rax
  __int64 v8; // rcx
  _QWORD *v9; // r15
  unsigned int v10; // edi
  signed int v11; // ebx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  _OWORD *v16; // rax
  signed int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-69h] BYREF
  _OWORD *v20; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+40h] [rbp-59h]
  _QWORD v22[8]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v23; // [rsp+90h] [rbp-9h]

  v4 = a2;
  *((_QWORD *)&v23 + 1) = a2;
  *(_QWORD *)&v23 = a1;
  memset(v22, 0, sizeof(v22));
  v7 = (void (*)(void))v22[7];
  v8 = v22[0];
  v9 = nullptr;
  v20 = nullptr;
  v10 = 0;
  v19 = 0;
  v11 = 0;
  *a4 = 0;
  while ( a3 != 0 )
  {
    if ( v8 == 0 )
    {
      WinHvpSetupHypercall(&v20, 0, v22);
      v16 = v20;
      *v20 = v23;
      v8 = v22[0];
      v9 = (_QWORD *)v16 + 1;
    }
    v12 = 4095;
    if ( a3 < 0xFFF )
      v12 = a3;
    if ( *(_BYTE *)(v8 + 24) != 0 )
    {
      v18 = WinHvpSlowHypercallRemote(191, v12, *(_QWORD *)(v8 + 8), *(_QWORD *)(v8 + 16), (__int64)&v19);
      v10 = v19;
      v11 = v18;
    }
    else
    {
      if ( *(_QWORD *)(v8 + 16) != 0 )
        v13 = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 40LL);
      else
        v13 = 0;
      if ( *(_QWORD *)(v8 + 8) != 0 )
        v14 = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 24LL);
      else
        v14 = 0;
      HIDWORD(v21) = v12;
      LODWORD(v21) = WinHvpNested != 0 ? -2147483457 : 191;
      if ( WinHvpConnected != 0 )
      {
        v15 = HvlInvokeHypercall(v21, v14, v13);
        v10 = WORD2(v15) & 0xFFF;
        v19 = v10;
        if ( (_WORD)v15 != 0 )
          v11 = (unsigned __int16)v15 | 0xC0350000;
        else
          v11 = 0;
      }
      else
      {
        v11 = -1070264320;
      }
    }
    *a4 += v10;
    a3 -= v10;
    *((_QWORD *)&v23 + 1) = v10 + v4;
    *v9 += v10;
    v7 = (void (*)(void))v22[7];
    v8 = v22[0];
    if ( (__int64 (__fastcall *)())v22[7] == WinHvpReleaseFallbackBuffers )
    {
      ((void (__fastcall *)(_QWORD))v22[7])(v22[0]);
      v7 = (void (*)(void))v22[7];
      v8 = 0;
      v22[0] = 0;
    }
    if ( v11 < 0 )
      break;
    v4 = *((_QWORD *)&v23 + 1);
  }
  if ( v8 != 0 )
    v7();
  return (unsigned int)v11;
}


// ==================== 0x14000209c: WinHvpAllocatingHypercall ====================
__int64 __fastcall WinHvpAllocatingHypercall(
        int a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        void *Src,
        size_t Size,
        void *a7,
        size_t a8)
{
  int v8; // r15d
  int v9; // r14d
  unsigned int v11; // ebx
  __int64 v13; // rdi
  int v14; // ebx
  void *v16; // [rsp+38h] [rbp-49h] BYREF
  void *v17; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-39h]
  unsigned __int64 v19; // [rsp+50h] [rbp-31h]
  _QWORD v20[8]; // [rsp+58h] [rbp-29h] BYREF

  v8 = 0;
  v9 = 0;
  v11 = a3;
  if ( a4 != 0 )
  {
    v13 = WinHvpReferencePartition();
    if ( v13 == 0 )
      return 3224698893LL;
  }
  else
  {
    v13 = 0;
  }
  v18 = (unsigned __int64)&v17 & -(__int64)(a7 != nullptr);
  v19 = (unsigned __int64)&v16 & -(__int64)(Src != nullptr);
  while ( 1 )
  {
    v16 = nullptr;
    v17 = nullptr;
    memset(v20, 0, sizeof(v20));
    WinHvpSetupHypercall(v19, v18, v20);
    if ( Src != nullptr )
      memmove(v16, Src, Size);
    if ( a4 != 0 )
      WinHvpAcquireAsyncMessage(v13);
    v14 = WinHvpSimplePoolHypercall_CallViaMacro(v20[0], v11);
    if ( a7 != nullptr && v14 >= 0 )
      memmove(a7, v17, a8);
    ((void (__fastcall *)(_QWORD))v20[7])(v20[0]);
    if ( v14 == -1070268295 && v13 != 0 )
      v14 = WinHvpWaitForAsyncCall(v13, 0, 0);
    if ( a4 != 0 )
      WinHvpReleaseAsyncMessage(v13);
    if ( v14 != -1070268405 && v14 != -1070268299 && (unsigned int)(v14 + 1070268287) > 1 )
      break;
    v14 = WinHvpLowMemoryHandler(a1, a2, v14, a3, v8, v20[3]);
    if ( v14 < 0 )
      goto LABEL_17;
    ++v8;
LABEL_22:
    v11 = a3;
  }
  if ( v14 == -1070268301 || (unsigned int)(v14 + 1070268285) <= 2 )
  {
    v14 = WinHvLowMemoryPolicyAutoDeposit(0, -1, a2, (unsigned int)v14, a3, v9);
    if ( v14 >= 0 )
    {
      ++v9;
      goto LABEL_22;
    }
  }
LABEL_17:
  if ( v13 != 0 )
    WinHvpDereferencePartition(v13);
  return (unsigned int)v14;
}


// ==================== 0x1400022c0: WinHvpSimplePoolHypercall_CallViaMacro ====================
__int64 __fastcall WinHvpSimplePoolHypercall_CallViaMacro(__int64 a1, unsigned __int16 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned __int16 v6; // ax

  v2 = 0;
  if ( *(_BYTE *)(a1 + 24) != 0 )
    return WinHvpSlowHypercallRemote(a2, 0, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0);
  if ( *(_QWORD *)(a1 + 16) != 0 )
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL);
  else
    v4 = 0;
  if ( *(_QWORD *)(a1 + 8) != 0 )
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 24LL);
  else
    v5 = 0;
  if ( WinHvpConnected != 0 )
  {
    v6 = HvlInvokeHypercall((WinHvpNested != 0 ? 0x80000000 : 0) | (unsigned __int64)a2, v5, v4);
    if ( v6 != 0 )
      return v6 | 0xC0350000;
  }
  else
  {
    return (unsigned int)-1070264320;
  }
  return v2;
}


// ==================== 0x140002370: WinHvpSetupHypercall ====================
_QWORD *__fastcall WinHvpSetupHypercall(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int16 v6; // r9
  struct _NPAGED_LOOKASIDE_LIST *v7; // rcx
  _QWORD *result; // rax
  __int64 v9; // rcx
  KIRQL CurrentIrql; // al

  v6 = *((_WORD *)WinHvpProcessorToNode + HIDWORD(KeGetPcr()[1].LockArray));
  *(_WORD *)(a3 + 32) = v6;
  v7 = (struct _NPAGED_LOOKASIDE_LIST *)((char *)WinHvpNodeToHypercallLookaside + 128 * (unsigned __int64)v6);
  *(_QWORD *)(a3 + 40) = 0;
  result = ExAllocateFromNPagedLookasideList(v7);
  *(_QWORD *)(a3 + 40) = result;
  *(_QWORD *)(a3 + 56) = WinHvpReleasePoolBuffers;
  if ( result == nullptr )
  {
    CurrentIrql = KeGetCurrentIrql();
    *(_BYTE *)(a3 + 48) = CurrentIrql;
    if ( CurrentIrql >= 2u )
    {
      *(_BYTE *)(a3 + 48) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      result = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      result = &WinHvpFallbackBuffer2;
    }
    *(_QWORD *)(a3 + 40) = result;
    *(_QWORD *)(a3 + 56) = WinHvpReleaseFallbackBuffers;
  }
  if ( a1 != nullptr )
  {
    result = (_QWORD *)result[2];
    *(_QWORD *)(a3 + 8) = result;
    *a1 = result;
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0;
  }
  if ( a2 != nullptr )
  {
    result = *(_QWORD **)(a3 + 40);
    v9 = result[4];
    *(_QWORD *)(a3 + 16) = v9;
    *a2 = v9;
  }
  else
  {
    *(_QWORD *)(a3 + 16) = 0;
  }
  *(_QWORD *)a3 = a3;
  return result;
}


// ==================== 0x140002494: WinHvpLowMemoryHandler ====================
__int64 __fastcall WinHvpLowMemoryHandler(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5, char a6)
{
  unsigned int v6; // edi
  unsigned int v8; // esi
  __int64 v10; // rax
  __int64 v11; // rbp

  v6 = a2;
  v8 = a3;
  if ( a1 == WinHvpCurrentPartitionId || a1 == -1 )
    return WinHvLowMemoryPolicyAutoDeposit(0, -1, a2, a3, a4, a5);
  if ( a6 != 0 )
  {
    return (unsigned int)WinHvpRemotePartitionLowMemoryHandler(a1, a2, a3, a4, a5);
  }
  else
  {
    v10 = WinHvpReferencePartition(a1, -1);
    v11 = v10;
    if ( v10 != 0 )
    {
      if ( v6 == -2147418113 )
        v6 = *(_DWORD *)(v10 + 32);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int, int))(v10 + 40))(
             *(_QWORD *)(v10 + 48),
             a1,
             v6,
             v8,
             a4,
             a5);
      WinHvpDereferencePartition(v11);
    }
  }
  return v8;
}


// ==================== 0x140002570: WinHvpDereferencePartition ====================
__int64 __fastcall WinHvpDereferencePartition(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WinHvpDeletePartitionObject((PVOID)a1);
  return result;
}


// ==================== 0x1400025a0: WinHvDisconnectDoorbell ====================
__int64 __fastcall WinHvDisconnectDoorbell(__int64 a1, unsigned int a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = a2 | 0x100000000LL;
  v3[0] = a1;
  return WinHvpFastHypercall(91, v3);
}


// ==================== 0x1400025e0: WinHvSignalEvent ====================
__int64 __fastcall WinHvSignalEvent(int a1, unsigned __int16 a2)
{
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[3] = 0;
  v3[0] = a1;
  *(_QWORD *)&v3[1] = a2;
  return WinHvpFastHypercall(93, v3);
}


// ==================== 0x140002620: WinHvClearVirtualInterrupt ====================
__int64 __fastcall WinHvClearVirtualInterrupt(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = 0;
  v2[0] = a1;
  return WinHvpFastHypercall(86, v2);
}


// ==================== 0x140002650: WinHvDisconnectPort ====================
__int64 __fastcall WinHvDisconnectPort(__int64 a1, unsigned int a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = a2;
  v3[0] = a1;
  return WinHvpFastHypercall(91, v3);
}


// ==================== 0x140002680: WinHvDeletePort ====================
__int64 __fastcall WinHvDeletePort(__int64 a1, unsigned int a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = a2;
  v3[0] = a1;
  return WinHvpFastHypercall(88, v3);
}


// ==================== 0x1400026b0: WinHvpNotifySchedulerOfSignalledEvent ====================
void __fastcall WinHvpNotifySchedulerOfSignalledEvent(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rdi
  KIRQL v7; // al
  __int64 v8; // r9

  v2 = (unsigned int)a2;
  v3 = 0;
  v4 = -1070268402;
  v5 = WinHvpReferencePartition(a1, a2);
  v6 = v5;
  if ( v5 != 0 )
  {
    if ( (unsigned int)v2 < *(_DWORD *)(v5 + 64) )
    {
      _mm_lfence();
      v7 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 72));
      v8 = *(_QWORD *)(*(_QWORD *)(v6 + 56) + 8 * v2);
      if ( v8 != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 12));
        v3 = v8;
        v4 = 0;
      }
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v6 + 72), v7);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
      WinHvpDeletePartitionObject((PVOID)v6);
    if ( v4 >= 0 && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v3 + 176)) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))qword_140015190)(1, *(_QWORD *)(v3 + 184));
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v3 + 176));
    }
    if ( v3 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 12), 0xFFFFFFFF) == 1 )
      ExFreePoolWithTag((PVOID)v3, 0x57764857u);
  }
}


// ==================== 0x1400027d0: WinHvSignalEventWithSchedulerAssist ====================
__int64 __fastcall WinHvSignalEventWithSchedulerAssist(int a1, unsigned __int16 a2)
{
  __int64 LockArray_high; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // r14
  __int64 v7; // rax
  __int64 *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned __int16 v13; // ax
  signed int v14; // r15d
  __int64 v15; // rsi
  __int64 v16; // r13
  char v17; // bl
  __int64 v18; // rdx
  __int64 v19; // r14
  int v20; // r12d
  __int64 v21; // rax
  __int64 v22; // rsi
  KIRQL v23; // al
  __int64 v24; // r9
  _QWORD v26[2]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v27[4]; // [rsp+48h] [rbp-9h] BYREF
  __int16 v28; // [rsp+68h] [rbp+17h]
  int v29; // [rsp+6Ah] [rbp+19h]
  __int16 v30; // [rsp+6Eh] [rbp+1Dh]
  _QWORD *v31; // [rsp+70h] [rbp+1Fh]
  __int64 v32; // [rsp+78h] [rbp+27h]
  __int64 (__fastcall *v33)(); // [rsp+80h] [rbp+2Fh]

  if ( qword_140015190 == 0 )
  {
    LODWORD(v26[0]) = a1;
    HIDWORD(v26[0]) = a2;
    v26[1] = 0;
    return WinHvpFastHypercall(93, v26);
  }
  v27[3] = 0;
  v29 = 0;
  v30 = 0;
  v32 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = nullptr;
  v5 = *((unsigned __int16 *)WinHvpProcessorToNode + LockArray_high);
  v28 = v5;
  v6 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + v5);
  v31 = v6;
  v33 = WinHvpReleasePoolBuffers;
  if ( v6 == nullptr )
  {
    LOBYTE(v32) = KeGetCurrentIrql();
    if ( (unsigned __int8)v32 >= 2u )
    {
      LOBYTE(v32) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      v6 = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      v6 = &WinHvpFallbackBuffer2;
    }
    v31 = v6;
    v33 = WinHvpReleaseFallbackBuffers;
  }
  v7 = v6[2];
  v27[1] = v7;
  v8 = (__int64 *)v6[4];
  v27[0] = v27;
  v27[2] = v8;
  *(_DWORD *)v7 = a1;
  *(_WORD *)(v7 + 4) = a2;
  *(_WORD *)(v7 + 6) = 0;
  v9 = v27[0];
  if ( *(_BYTE *)(v27[0] + 24LL) != 0 )
  {
    v14 = WinHvpSlowHypercallRemote(243, 0, *(_QWORD *)(v27[0] + 8LL), *(_QWORD *)(v27[0] + 16LL), 0);
  }
  else
  {
    if ( *(_QWORD *)(v27[0] + 16LL) != 0 )
      v10 = *(_QWORD *)(*(_QWORD *)(v27[0] + 40LL) + 40LL);
    else
      v10 = 0;
    if ( *(_QWORD *)(v27[0] + 8LL) != 0 )
      v11 = *(_QWORD *)(*(_QWORD *)(v27[0] + 40LL) + 24LL);
    else
      v11 = 0;
    v12 = 243;
    if ( WinHvpNested != 0 )
      v12 = 0x800000F3;
    if ( WinHvpConnected == 0 )
    {
      v14 = -1070264320;
      goto LABEL_14;
    }
    v13 = HvlInvokeHypercall(v12, v11, v10);
    if ( v13 != 0 )
      v14 = v13 | 0xC0350000;
    else
      v14 = 0;
  }
  v9 = v27[0];
LABEL_14:
  if ( v14 < 0 )
  {
    ((void (__fastcall *)(__int64))v33)(v9);
  }
  else
  {
    v15 = *v8;
    v16 = *((unsigned int *)v8 + 2);
    v17 = *((_BYTE *)v8 + 12);
    ((void (__fastcall *)(__int64))v33)(v9);
    if ( v17 != 0 )
    {
      v19 = 0;
      v20 = -1070268402;
      v21 = WinHvpReferencePartition(v15, v18);
      v22 = v21;
      if ( v21 != 0 )
      {
        if ( (unsigned int)v16 < *(_DWORD *)(v21 + 64) )
        {
          _mm_lfence();
          v23 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v21 + 72));
          v24 = *(_QWORD *)(*(_QWORD *)(v22 + 56) + 8 * v16);
          if ( v24 != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v24 + 12));
            v19 = v24;
            v20 = 0;
          }
          ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v22 + 72), v23);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22, 0xFFFFFFFF) == 1 )
          WinHvpDeletePartitionObject((PVOID)v22);
        if ( v20 >= 0 && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v19 + 176)) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))qword_140015190)(1, *(_QWORD *)(v19 + 184));
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v19 + 176));
        }
        if ( v19 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 12), 0xFFFFFFFF) == 1 )
          ExFreePoolWithTag((PVOID)v19, 0x57764857u);
      }
    }
  }
  return (unsigned int)v14;
}


// ==================== 0x140002b40: WinHvpReferencePartition ====================
volatile signed __int32 *__fastcall WinHvpReferencePartition(unsigned __int64 a1)
{
  KIRQL CurrentIrql; // di
  volatile signed __int32 *v3; // rbx
  int v4; // r8d
  int v5; // ecx
  unsigned int v6; // r10d
  unsigned int v8; // eax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
  }
  v3 = nullptr;
  if ( WinHvpPartitionArray != nullptr )
  {
    v4 = 0;
    v5 = *(_DWORD *)WinHvpPartitionArray - 1;
    while ( v4 <= v5 )
    {
      v6 = (unsigned int)(v5 + v4) >> 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v6 + 1) == a1 )
      {
        v3 = *((volatile signed __int32 **)WinHvpPartitionArray + 2 * ((unsigned int)(v5 + v4) >> 1) + 2);
        if ( v3 != nullptr )
          _InterlockedIncrement(v3);
        break;
      }
      v8 = ((unsigned int)(v5 + v4) >> 1) + 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v5 + v4) >> 1) + 1) >= a1 )
        v8 = v4;
      v4 = v8;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v6 + 1) >= a1 )
        v5 = v6 - 1;
    }
  }
  if ( CurrentIrql < 2u )
  {
    ExReleasePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
    KeLeaveCriticalRegion();
  }
  return v3;
}


// ==================== 0x140002c20: WinHvpFastHypercall ====================
__int64 __fastcall WinHvpFastHypercall(unsigned __int16 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax

  v2 = 0;
  if ( WinHvpConnected != 0 )
  {
    v3 = HvlInvokeHypercall((WinHvpNested != 0 ? -2147418112 : 0x10000) | (unsigned int)a1, *a2, a2[1]);
    if ( v3 != 0 )
      return v3 | 0xC0350000;
  }
  else
  {
    return (unsigned int)-1070264320;
  }
  return v2;
}


// ==================== 0x140002ca0: WinHvpReferenceVp ====================
__int64 __fastcall WinHvpReferenceVp(unsigned __int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // rbp
  unsigned int v6; // esi
  KIRQL CurrentIrql; // di
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // r9d
  __int64 v11; // rbx
  KIRQL v12; // cl
  __int64 v13; // r8
  unsigned int v15; // eax

  v4 = a2;
  v6 = 0xC035000E;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
  }
  if ( WinHvpPartitionArray != nullptr )
  {
    v8 = 0;
    v9 = *(_DWORD *)WinHvpPartitionArray - 1;
    while ( v8 <= v9 )
    {
      v10 = (unsigned int)(v9 + v8) >> 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v10 + 1) == a1 )
      {
        v11 = *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v9 + v8) >> 1) + 2);
        if ( v11 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)v11);
        goto LABEL_9;
      }
      v15 = ((unsigned int)(v9 + v8) >> 1) + 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v9 + v8) >> 1) + 1) >= a1 )
        v15 = v8;
      v8 = v15;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v10 + 1) >= a1 )
        v9 = v10 - 1;
    }
  }
  v11 = 0;
LABEL_9:
  if ( CurrentIrql < 2u )
  {
    ExReleasePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
    KeLeaveCriticalRegion();
  }
  if ( v11 == 0 )
    return 3224698893LL;
  if ( (unsigned int)v4 < *(_DWORD *)(v11 + 64) )
  {
    v12 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v11 + 72));
    v13 = *(_QWORD *)(*(_QWORD *)(v11 + 56) + 8 * v4);
    if ( v13 != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 12));
      *a3 = v13;
      v6 = 0;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v11 + 72), v12);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
    WinHvpDeletePartitionObject((PVOID)v11);
  return v6;
}


// ==================== 0x140002e10: WinHvAssertDeviceInterrupt ====================
__int64 __fastcall WinHvAssertDeviceInterrupt(__int64 a1, __int64 a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  __int64 LockArray_high; // r9
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  _QWORD v16[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v17; // [rsp+50h] [rbp-28h]
  int v18; // [rsp+52h] [rbp-26h]
  __int16 v19; // [rsp+56h] [rbp-22h]
  _QWORD *v20; // [rsp+58h] [rbp-20h]
  __int64 v21; // [rsp+60h] [rbp-18h]
  __int64 (__fastcall *v22)(); // [rsp+68h] [rbp-10h]

  v3 = 0;
  v16[3] = 0;
  v18 = 0;
  v19 = 0;
  v21 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = nullptr;
  v17 = *((_WORD *)WinHvpProcessorToNode + LockArray_high);
  v8 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + v17);
  v20 = v8;
  v22 = WinHvpReleasePoolBuffers;
  if ( v8 == nullptr )
  {
    LOBYTE(v21) = KeGetCurrentIrql();
    if ( (unsigned __int8)v21 >= 2u )
    {
      LOBYTE(v21) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
      v8 = &WinHvpFallbackBuffer;
    }
    else
    {
      ExAcquireFastMutex(&WinHvpFallbackMutex);
      v8 = &WinHvpFallbackBuffer2;
    }
    v20 = v8;
    v22 = WinHvpReleaseFallbackBuffers;
  }
  v9 = v8[2];
  v16[1] = v9;
  v16[0] = v16;
  v16[2] = 0;
  *(_QWORD *)v9 = a1;
  *(_QWORD *)(v9 + 8) = a2;
  *(_OWORD *)(v9 + 16) = *a3;
  v10 = v16[0];
  if ( *(_BYTE *)(v16[0] + 24LL) != 0 )
  {
    v3 = WinHvpSlowHypercallRemote(128, 0, *(_QWORD *)(v16[0] + 8LL), *(_QWORD *)(v16[0] + 16LL), 0);
  }
  else
  {
    if ( *(_QWORD *)(v16[0] + 16LL) != 0 )
      v11 = *(_QWORD *)(*(_QWORD *)(v16[0] + 40LL) + 40LL);
    else
      v11 = 0;
    if ( *(_QWORD *)(v16[0] + 8LL) != 0 )
      v12 = *(_QWORD *)(*(_QWORD *)(v16[0] + 40LL) + 24LL);
    else
      v12 = 0;
    v13 = 128;
    if ( WinHvpNested != 0 )
      v13 = 2147483776LL;
    if ( WinHvpConnected == 0 )
    {
      v3 = 0xC0351000;
      goto LABEL_13;
    }
    v14 = HvlInvokeHypercall(v13, v12, v11);
    if ( v14 != 0 )
      v3 = v14 | 0xC0350000;
  }
  v10 = v16[0];
LABEL_13:
  ((void (__fastcall *)(__int64))v22)(v10);
  return v3;
}


// ==================== 0x140002ff0: WinHvpProcessDispatchSignal ====================
LONG __fastcall WinHvpProcessDispatchSignal(__int64 a1)
{
  LONG result; // eax

  result = KeSetEvent(*(PRKEVENT *)(a1 + 144), 0, 0);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 48)) == 0 )
    return ExUnblockOnAddressPushLockEx(&unk_140015148, 0);
  return result;
}


// ==================== 0x140003040: WinHvSetVpRegisters ====================
__int64 __fastcall WinHvSetVpRegisters(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v11; // r8d
  _QWORD v13[4]; // [rsp+80h] [rbp-28h] BYREF

  v13[1] = 0;
  if ( KeGetCurrentIrql() > 2u )
  {
    LOBYTE(v11) = a3;
    return WinHvpSetVpRegistersElevated(a1, a2, v11, a4, a5, a6, a7);
  }
  else
  {
    v13[2] = a5;
    v13[3] = a6;
    v13[0] = a1;
    LODWORD(v13[1]) = a2;
    HIDWORD(v13[1]) = a3;
    return WinHvpSpecialListRepHypercall(81, a4, v13);
  }
}


// ==================== 0x140003190: WinHvGetVpRegisters ====================
__int64 __fastcall WinHvGetVpRegisters(__int64 a1, int a2, unsigned __int8 a3, unsigned int a4)
{
  _QWORD v5[3]; // [rsp+80h] [rbp-18h] BYREF

  v5[0] = a1;
  LODWORD(v5[1]) = a2;
  HIDWORD(v5[1]) = a3;
  return WinHvpSpecialListRepHypercall(80, a4, v5);
}


// ==================== 0x140003230: WinHvGetGpaPagesAccessState ====================
__int64 __fastcall WinHvGetGpaPagesAccessState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[5]; // [rsp+80h] [rbp-28h] BYREF

  v5[1] = a2;
  v5[0] = a1;
  v5[2] = a3;
  return WinHvpSpecialListRepHypercall(201, a4, v5);
}


// ==================== 0x1400032c0: WinHvpSpecialListRepHypercall ====================
__int64 __fastcall WinHvpSpecialListRepHypercall(
        int a1,
        unsigned __int64 a2,
        const void *a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        char *a7,
        unsigned int a8,
        void (__fastcall *a9)(char *, char *, _QWORD),
        __int64 (__fastcall *a10)(char *, _QWORD),
        char *a11,
        unsigned int a12,
        void (__fastcall *a13)(void *, char *, _QWORD),
        _QWORD *a14,
        _QWORD *a15)
{
  size_t v16; // r13
  int v17; // r15d
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // edi
  _QWORD *v21; // rbx
  char *v22; // r12
  unsigned int i; // r14d
  unsigned __int16 v24; // dx
  struct _NPAGED_LOOKASIDE_LIST *v25; // rcx
  PVOID v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // esi
  _QWORD *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  unsigned int v32; // r14d
  __int64 v33; // rax
  unsigned int v34; // edi
  __int64 (__fastcall *v35)(); // rax
  char *v37; // rcx
  unsigned int v38; // eax
  KIRQL CurrentIrql; // al
  unsigned int v40; // [rsp+30h] [rbp-88h] BYREF
  void *v41; // [rsp+38h] [rbp-80h]
  _BYTE v42[64]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v44; // [rsp+C8h] [rbp+10h]

  v16 = a4;
  memset(v42, 0, sizeof(v42));
  v17 = 0;
  *a15 = 0;
  if ( a2 == 0 )
  {
    LOBYTE(v17) = WinHvpConnected != 0;
    return (unsigned int)(v17 - 1070268414);
  }
  if ( a8 != 0 )
    v18 = (4096 - (int)v16) / a8;
  else
    v18 = 4095;
  if ( a12 != 0 )
    v19 = 0x1000 / a12;
  else
    v19 = 4095;
  if ( v18 >= v19 )
  {
    if ( a12 == 0 )
      goto LABEL_8;
    v20 = 0x1000 / a12;
  }
  else
  {
    if ( a8 == 0 )
    {
LABEL_8:
      v20 = 4095;
      goto LABEL_9;
    }
    v20 = (4096 - (int)v16) / a8;
  }
LABEL_9:
  v44 = v20;
  v21 = v42;
  v41 = nullptr;
  if ( a14 != nullptr )
    v21 = a14;
  v22 = nullptr;
  KeGetCurrentIrql();
LABEL_12:
  for ( i = 0xFFFFFFFF; ; i = 0xFFFFFFFF )
  {
    if ( *v21 == 0 )
    {
      v24 = *((_WORD *)WinHvpProcessorToNode + HIDWORD(KeGetPcr()[1].LockArray));
      *((_WORD *)v21 + 16) = v24;
      v25 = (struct _NPAGED_LOOKASIDE_LIST *)((char *)WinHvpNodeToHypercallLookaside + 128 * (unsigned __int64)v24);
      v21[5] = 0;
      v26 = ExAllocateFromNPagedLookasideList(v25);
      v21[5] = v26;
      v21[7] = WinHvpReleasePoolBuffers;
      if ( v26 == nullptr )
      {
        CurrentIrql = KeGetCurrentIrql();
        *((_BYTE *)v21 + 48) = CurrentIrql;
        if ( CurrentIrql >= 2u )
        {
          *((_BYTE *)v21 + 48) = KeAcquireSpinLockRaiseToDpc(&WinHvpFallbackSpinLock);
          v26 = &WinHvpFallbackBuffer;
        }
        else
        {
          ExAcquireFastMutex(&WinHvpFallbackMutex);
          v26 = &WinHvpFallbackBuffer2;
        }
        v21[5] = v26;
        v21[7] = WinHvpReleaseFallbackBuffers;
      }
      v22 = *((char **)v26 + 2);
      v21[1] = v22;
      v41 = *((void **)v26 + 4);
      v21[2] = v41;
      v20 = v44;
      *v21 = v21;
    }
    v40 = 0;
    v27 = 0xFFFFFFFF;
    v28 = 0;
    if ( a2 < 0xFFFFFFFF )
      v27 = a2;
    if ( v20 < v27 )
    {
      i = v20;
    }
    else if ( a2 < 0xFFFFFFFF )
    {
      i = a2;
    }
    if ( (_DWORD)v16 != 0 )
      memmove(v22, a3, v16);
    if ( a8 != 0 )
    {
      v37 = &v22[v16];
      if ( a9 != nullptr )
        a9(v37, a7, i);
      else
        memmove(v37, a7, a8 * i);
    }
    v29 = (_QWORD *)*v21;
    if ( *(_BYTE *)(*v21 + 24LL) != 0 )
    {
      v38 = WinHvpSlowHypercallRemote(a1, i, v29[1], v29[2], (__int64)&v40);
      v28 = v40;
      v34 = v38;
    }
    else
    {
      if ( v29[2] != 0 )
        v30 = *(_QWORD *)(v29[5] + 40LL);
      else
        v30 = 0;
      if ( v29[1] != 0 )
        v31 = *(_QWORD *)(v29[5] + 24LL);
      else
        v31 = 0;
      v32 = i & 0xFFF;
      if ( WinHvpConnected != 0 )
      {
        v33 = HvlInvokeHypercall(
                (WinHvpNested != 0 ? 0x80000000 : 0) | (unsigned __int16)a1 | ((unsigned __int64)v32 << 32),
                v31,
                v30);
        v28 = WORD2(v33) & 0xFFF;
        if ( (_WORD)v33 != 0 )
          v34 = (unsigned __int16)v33 | 0xC0350000;
        else
          v34 = 0;
      }
      else
      {
        v34 = 0xC0351000;
      }
    }
    *a15 += v28;
    if ( v28 > a2 )
      v34 = 0x80000005;
    if ( a12 != 0 && v28 != 0 )
    {
      if ( a13 != nullptr )
        a13(v41, a11, v28);
      else
        memmove(a11, v41, a12 * v28);
    }
    v35 = (__int64 (__fastcall *)())v21[7];
    if ( v35 == WinHvpReleaseFallbackBuffers )
    {
      ((void (__fastcall *)(_QWORD))v35)(*v21);
      *v21 = 0;
    }
    a2 -= v28;
    if ( v34 != 0 || a2 == 0 )
      break;
    v20 = v44;
    if ( v28 == 0 )
      goto LABEL_12;
    if ( a8 != 0 )
    {
      if ( a10 != nullptr )
        a7 = (char *)a10(a7, v28);
      else
        a7 += a8 * v28;
    }
    if ( a12 != 0 && a11 != nullptr )
      a11 += a12 * v28;
    v20 = v44;
    if ( a5 != nullptr )
      *a5 += a6 * v28;
  }
  if ( a14 == nullptr && *v21 != 0 )
    ((void (*)(void))v21[7])();
  return v34;
}


// ==================== 0x140003810: WinHvpHypercall ====================
__int64 __fastcall WinHvpHypercall(unsigned __int16 a1, __int16 a2, __int64 a3, __int64 a4, int *a5)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // rax

  v5 = (WinHvpNested != 0 ? 0x80000000 : 0) | a1 | ((unsigned __int64)(a2 & 0xFFF) << 32);
  if ( WinHvpConnected == 0 )
    return 3224702976LL;
  v6 = HvlInvokeHypercall(v5, a3, a4);
  if ( a5 != nullptr )
    *a5 = WORD2(v6) & 0xFFF;
  if ( (_WORD)v6 != 0 )
    return (unsigned __int16)v6 | 0xC0350000;
  else
    return 0;
}


// ==================== 0x1400038a0: WinHvGetNextQueuedPort ====================
__int64 __fastcall WinHvGetNextQueuedPort(unsigned int a1)
{
  __int64 v1; // rax
  char v2; // di
  _BYTE *v3; // rbx
  _BYTE *v4; // r14
  __int64 v5; // rsi
  __int64 result; // rax
  _BYTE *v7; // rbp
  signed __int32 v8[8]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( WinHvpConnected == 0 )
    return 0;
  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = (_BYTE *)(*((_QWORD *)WinHvpVpDataPages + 6 * v1 + 4) + ((unsigned __int64)a1 << 8));
  v4 = (char *)WinHvpEventRingControl + 64 * (unsigned __int64)(unsigned int)v1 + a1;
  v5 = (unsigned __int8)*v4;
  result = *(unsigned int *)&v3[4 * v5 + 4];
  v7 = &v3[4 * v5];
  if ( (_DWORD)result == 0 )
  {
    if ( v3[1] == 0
      || (v9[0] = a1,
          v3[1] = 0,
          v9[1] = 0,
          WinHvpFastHypercall(0x8Bu, v9),
          (_DWORD)(result = *((unsigned int *)v7 + 1)) == 0) )
    {
      *v3 = 0;
      _InterlockedOr(v8, 0);
      result = *((unsigned int *)v7 + 1);
      if ( (_DWORD)result == 0 )
        return 0;
    }
    *v3 = 1;
  }
  *((_DWORD *)v7 + 1) = 0;
  if ( (_BYTE)v5 != 62 )
    v2 = v5 + 1;
  *v4 = v2;
  return result;
}


// ==================== 0x1400039a0: WinHvpHypercallRoutine ====================
__int64 __fastcall WinHvpHypercallRoutine(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rax

  if ( WinHvpConnected == 0 )
    return 3224702976LL;
  v5 = HvlInvokeHypercall(a1, a2, a3);
  if ( a4 != nullptr )
    *a4 = WORD2(v5) & 0xFFF;
  if ( (_WORD)v5 != 0 )
    return (unsigned __int16)v5 | 0xC0350000;
  else
    return 0;
}


// ==================== 0x140003a00: WinHvpThrottleVpDispatchThreadNoCheck ====================
void __fastcall WinHvpThrottleVpDispatchThreadNoCheck(_QWORD *a1)
{
  KIRQL v2; // si
  unsigned __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 11);
  v3 = KeQueryInterruptTimePrecise(&v4);
  a1[10] = a1[8] + dword_140015140;
  if ( a1[10] > v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 - 1);
    ExSetTimer(a1[6], v3 - a1[10], 0, 0);
    KeSetActualBasePriorityThread(a1[5], 1);
  }
  else
  {
    a1[10] = -1;
  }
  KeReleaseSpinLock(a1 + 11, v2);
}


// ==================== 0x140003ad0: WinHvpVpDispatchDeadlineTimerCallback ====================
__int64 __fastcall WinHvpVpDispatchDeadlineTimerCallback(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx

  KeAcquireSpinLockAtDpcLevel(a2 + 11);
  v3 = a2[5];
  if ( v3 != 0 )
    KeSetActualBasePriorityThread(v3, 15);
  a2[10] = -1;
  KeReleaseSpinLockFromDpcLevel(a2 + 11);
  return WinHvpDereferenceVp(a2 - 2);
}


// ==================== 0x140003b40: WinHvpDereferenceVp ====================
void __fastcall WinHvpDereferenceVp(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 3, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x57764857u);
}


// ==================== 0x140003b80: WinHvpReleasePoolBuffers ====================
void __fastcall WinHvpReleasePoolBuffers(__int64 a1)
{
  ExFreeToNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + *(unsigned __int16 *)(a1 + 32),
    *(PVOID *)(a1 + 40));
}


// ==================== 0x140003bb0: WinHvLookupPortId ====================
__int64 __fastcall WinHvLookupPortId(int a1, _QWORD *a2)
{
  unsigned int v2; // ecx

  v2 = a1 & 0xFFFFFF;
  if ( v2 == 0 || (WinHvpPortTableCapacity & 0xFFFFFFu) < v2 )
    return 3221225473LL;
  *a2 = *((_QWORD *)WinHvpPortTable + 2 * v2 - 2);
  return 0;
}


// ==================== 0x140003bec: WinHvpGetMsrNameFromRegisterName ====================
__int64 __fastcall WinHvpGetMsrNameFromRegisterName(int a1, _BYTE *a2)
{
  *a2 = 0;
  if ( a1 > 655377 )
  {
    if ( a1 > 659464 )
    {
      if ( a1 > 659471 )
        return (unsigned int)(a1 + 1073086576);
    }
    else if ( a1 <= 659457 && (a1 == 655378 || a1 == 655379 || (unsigned int)(a1 - 655380) <= 1) )
    {
      goto LABEL_7;
    }
    return (unsigned int)(a1 + 1073086608);
  }
  if ( a1 == 655377 )
  {
LABEL_7:
    *a2 = 1;
    return (unsigned int)(a1 + 1073086576);
  }
  if ( a1 > 655364 )
  {
    if ( a1 >= 655374 && (unsigned int)(a1 - 655374) > 1 )
      goto LABEL_7;
    return (unsigned int)(a1 + 1073086608);
  }
  if ( a1 == 655364 )
    return (unsigned int)(a1 + 1073086608);
  if ( a1 > 589858 )
  {
    if ( a1 == 593923 )
      return 1073745922;
    return (unsigned int)(a1 + 1073086608);
  }
  switch ( a1 )
  {
    case 576:
      return 1073741858;
    case 589826:
      return 0x40000000;
    case 589827:
      return 1073741826;
    case 589828:
      return 1073741856;
    case 589849:
      return 3221291312LL;
    case 589858:
      return 1073742050;
    default:
      return 1073742048;
  }
}


// ==================== 0x140003d64: WinHvpCheckLargeSpaPage ====================
char __fastcall WinHvpCheckLargeSpaPage(int a1, _QWORD *a2, unsigned int a3)
{
  _QWORD *v3; // r9
  __int64 v4; // rcx
  unsigned int i; // edx

  v3 = a2;
  if ( (a1 & 0x30000) != 0 )
    return 1;
  v4 = *a2 & 0xFFFFFFFFFFLL;
  if ( (*a2 & 0x1FFLL) == 0 )
  {
    for ( i = 1; i < 0x200; ++i )
    {
      ++v4;
      v3 = (_QWORD *)((char *)v3 + a3);
      if ( (*v3 & 0xFFFFFFFFFFLL) != v4 )
        return 0;
    }
    return 1;
  }
  return 0;
}


// ==================== 0x140003dbc: WinHvpIsHypercallFallbackBuffer ====================
bool __fastcall WinHvpIsHypercallFallbackBuffer(__int64 a1)
{
  return *(_QWORD *)(a1 + 56) == (_QWORD)WinHvpReleaseFallbackBuffers;
}


// ==================== 0x140003de0: WinHvFlushEventLogBuffer ====================
__int64 __fastcall WinHvFlushEventLogBuffer(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax

  v2 = 0;
  if ( WinHvpConnected != 0 )
  {
    v3 = HvlInvokeHypercall(WinHvpNested != 0 ? -2147418008 : 65640, __PAIR64__(a2, a1), 0);
    if ( v3 != 0 )
      return v3 | 0xC0350000;
  }
  else
  {
    return (unsigned int)-1070264320;
  }
  return v2;
}


// ==================== 0x140003e60: WinHvpWithdrawMemoryConsumer ====================
void __fastcall WinHvpWithdrawMemoryConsumer(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rsi
  _QWORD *v6; // rcx
  __int64 i; // r8
  _WORD MemoryDescriptorList[280]; // [rsp+20h] [rbp-258h] BYREF

  memset(MemoryDescriptorList, 0, sizeof(MemoryDescriptorList));
  for ( ; a3 != 0; a3 -= v5 )
  {
    *(_QWORD *)MemoryDescriptorList = 0;
    v5 = a3;
    MemoryDescriptorList[5] = 0;
    if ( a3 > 0x40 )
      v5 = 64;
    *(_QWORD *)&MemoryDescriptorList[16] = 0;
    *(_DWORD *)&MemoryDescriptorList[22] = 0;
    *(_DWORD *)&MemoryDescriptorList[20] = (_DWORD)v5 << 12;
    MemoryDescriptorList[4] = 8 * (v5 + 6);
    v6 = &MemoryDescriptorList[24];
    for ( i = (unsigned int)v5; i != 0; --i )
    {
      *v6 = *(_QWORD *)((char *)v6 + a1 - (_QWORD)&MemoryDescriptorList[24]);
      ++v6;
    }
    MmFreePagesFromMdl((PMDL)MemoryDescriptorList);
    a1 += 8 * v5;
  }
}


// ==================== 0x140003f60: WinHvpSetProximityDomain ====================
int __fastcall WinHvpSetProximityDomain(__int64 a1, int a2)
{
  unsigned __int64 v2; // rax
  unsigned int v3; // edx

  *(_QWORD *)a1 = 0;
  v2 = (unsigned int)a2;
  LODWORD(v2) = a2 & 0x7FFFFFFF;
  if ( (a2 & 0x7FFFFFFFu) < WinHvpNodeCount )
  {
    v2 = (unsigned __int64)WinHvpNodeInfo + 40 * v2;
    if ( *(_BYTE *)(v2 + 4) != 0 && v2 != 0 )
    {
      if ( a2 >= 0 )
      {
        v3 = 0x80000000;
      }
      else
      {
        *(_DWORD *)(a1 + 4) = 1;
        v3 = 0x80000001;
      }
      LODWORD(v2) = *(_DWORD *)v2;
      *(_DWORD *)a1 = v2;
      *(_DWORD *)(a1 + 4) = v3;
    }
  }
  return v2;
}


// ==================== 0x140003fb8: WinHvpVariableHeaderHypercall ====================
__int64 __fastcall WinHvpVariableHeaderHypercall(__int16 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax

  v4 = 0;
  if ( WinHvpConnected != 0 )
  {
    v5 = HvlInvokeHypercall(a1 & 0x3FFF | ((a2 + 7) << 14) & 0x3FE0000u, a3, a4);
    if ( v5 != 0 )
      return v5 | 0xC0350000;
  }
  else
  {
    return (unsigned int)-1070264320;
  }
  return v4;
}


// ==================== 0x140004030: WinHvpSetVpRegisterBuilder ====================
__int64 __fastcall WinHvpSetVpRegisterBuilder(__m128i *a1, unsigned int **a2, int a3)
{
  unsigned int *v3; // r9
  __m128i *i; // r10
  __int64 result; // rax
  __m128i v6; // xmm0

  v3 = *a2;
  for ( i = (__m128i *)a2[1]; a3 != 0; --a3 )
  {
    result = *v3++;
    a1->m128i_i32[0] = result;
    a1 += 2;
    v6 = *i++;
    a1[-1] = v6;
  }
  return result;
}


// ==================== 0x140004064: WinHvpInitializeFastHypercall ====================
void __fastcall WinHvpInitializeFastHypercall(_QWORD *a1)
{
  *a1 = 0;
  a1[1] = 0;
}


// ==================== 0x140004080: WinHvpDepositMemoryBuilder ====================
__int64 __fastcall WinHvpDepositMemoryBuilder(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( a3 != 0 )
  {
    v3 = a2 - (_QWORD)a1;
    do
    {
      result = *(_QWORD *)((char *)a1 + v3);
      *a1++ = result;
      --a3;
    }
    while ( a3 != 0 );
  }
  return result;
}


// ==================== 0x1400040b0: WinHvNtProcessorToVpIndex ====================
__int64 __fastcall WinHvNtProcessorToVpIndex(unsigned int a1, _DWORD *a2)
{
  if ( a1 >= WinHvpMaximumProcessorCount )
    return 3221225473LL;
  if ( *((_BYTE *)WinHvpProcessorToVpIndex + 8 * a1 + 4) == 0 )
    return 3224698882LL;
  *a2 = *((_DWORD *)WinHvpProcessorToVpIndex + 2 * a1);
  return 0;
}


// ==================== 0x1400040f0: WinHvpSynchronizationDpc ====================
__int64 __fastcall WinHvpSynchronizationDpc(__int64 a1, __int64 a2, __int64 a3)
{
  return KeSignalCallDpcDone(a3);
}


// ==================== 0x140004110: WinHvpMapGpaPagesBuilderRoutine ====================
__int64 __fastcall WinHvpMapGpaPagesBuilderRoutine(__int64 *a1, __int64 a2, __int64 i)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( (_DWORD)i != 0 )
  {
    v3 = a2 - (_QWORD)a1;
    for ( i = (unsigned int)i; i != 0; --i )
    {
      result = *(__int64 *)((char *)a1 + v3) & 0xFFFFFFFFFFLL;
      *a1++ = result;
    }
  }
  return result;
}


// ==================== 0x140004150: WinHvPostMessage ====================
__int64 __fastcall WinHvPostMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return WinHvPostMessage2(a1, a2, 0, a3, a4);
}


// ==================== 0x140004170: WinHvGetSintEventFlags ====================
__int64 __fastcall WinHvGetSintEventFlags(__int64 a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  WinHvGetSintEventFlags2(a1, 0, &v2);
  return v2;
}


// ==================== 0x1400041a0: WinHvSetEndOfMessage ====================
void __noreturn WinHvSetEndOfMessage()
{
  WinHvSetEndOfMessage2(0);
}


// ==================== 0x1400041c0: WinHvGetSystemInformation ====================
__int64 __fastcall WinHvGetSystemInformation(
        int a1,
        const void *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int *a6)
{
  size_t v7; // rbp
  unsigned int v10; // edi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  size_t v14; // r8
  int v16; // edi
  _OWORD *v17; // [rsp+20h] [rbp-68h] BYREF
  void *Src; // [rsp+28h] [rbp-60h] BYREF
  __int64 v19[8]; // [rsp+30h] [rbp-58h] BYREF

  v17 = nullptr;
  Src = nullptr;
  v7 = a3;
  memset(v19, 0, sizeof(v19));
  v10 = 0;
  v11 = 0;
  WinHvpSetupHypercall(&v17, &Src, (__int64)v19);
  v13 = v17;
  v14 = 8;
  *v17 = 0;
  if ( a1 > 7 )
  {
    v12 = (unsigned int)(a1 - 9);
    if ( a1 == 9 )
    {
      *v13 = 33;
      v11 = 1;
      goto LABEL_39;
    }
    v12 = (unsigned int)(a1 - 10);
    if ( a1 == 10 )
    {
      *v13 = 36;
      v11 = 12;
      goto LABEL_13;
    }
    v12 = (unsigned int)(a1 - 11);
    if ( a1 == 11 )
    {
      *v13 = 35;
      v11 = 520;
      goto LABEL_13;
    }
    v12 = (unsigned int)(a1 - 12);
    if ( a1 == 12 )
    {
      *v13 = 37;
    }
    else
    {
      v12 = (unsigned int)(a1 - 13);
      if ( a1 == 13 )
      {
        *v13 = 38;
        v10 = 4;
        v11 = 256;
        goto LABEL_39;
      }
      if ( a1 != 14 )
        goto LABEL_32;
      *v13 = 45;
    }
LABEL_25:
    v11 = 8;
    goto LABEL_13;
  }
  if ( a1 == 7 )
  {
    *v13 = 28;
    goto LABEL_25;
  }
  v12 = (unsigned int)a1;
  if ( a1 == 0 )
  {
    *v13 = 5;
    v11 = 48;
    goto LABEL_13;
  }
  v12 = (unsigned int)(a1 - 1);
  if ( a1 == 1 )
  {
    *v13 = 15;
    v11 = 4;
    goto LABEL_13;
  }
  v12 = (unsigned int)(a1 - 2);
  if ( a1 == 2 )
  {
    *v13 = 16;
    v11 = 2;
    goto LABEL_13;
  }
  v12 = (unsigned int)(a1 - 3);
  if ( a1 == 3 )
  {
    *v13 = 21;
    v10 = 4;
    v11 = 8;
  }
  else
  {
    v12 = (unsigned int)(a1 - 4);
    if ( a1 == 4 )
    {
      *v13 = 53;
      v11 = 32;
      goto LABEL_13;
    }
    v12 = (unsigned int)(a1 - 5);
    if ( a1 != 5 )
    {
      if ( a1 == 6 )
      {
        *v13 = 55;
        v11 = 32;
        v10 = 8;
        goto LABEL_39;
      }
LABEL_32:
      v16 = -1073741821;
LABEL_47:
      ((void (__fastcall *)(__int64, __int64, size_t))v19[7])(v19[0], v12, v14);
      if ( a6 != nullptr )
        *a6 = v11;
      return (unsigned int)v16;
    }
    *v13 = 54;
    v10 = 8;
    v11 = 1032;
  }
LABEL_39:
  if ( (unsigned int)v7 < v10 )
    goto LABEL_40;
LABEL_13:
  if ( a5 < v11 )
  {
LABEL_40:
    v16 = -1073741789;
    goto LABEL_47;
  }
  if ( WinHvpCpuManagement != 0 || WinHvpVmManagement == 0 || a1 != 1 )
  {
    if ( (_DWORD)v7 != 0 )
    {
      if ( (unsigned int)v7 < 8 )
        v14 = v7;
      memmove(v13 + 2, a2, v14);
    }
    v16 = WinHvpSimplePoolHypercall_CallViaMacro(v19[0], 0x7Bu);
    if ( v16 >= 0 )
      memmove(a4, Src, v11);
    goto LABEL_47;
  }
  *a4 = 3;
  if ( a6 != nullptr )
    *a6 = v11;
  return 0;
}


// ==================== 0x140004438: WinHvpOnInterception ====================
void __fastcall WinHvpOnInterception(__int64 a1)
{
  unsigned __int64 v2; // r11
  int v3; // r9d
  int v4; // edx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( WinHvpPartitionArray != nullptr )
  {
    v3 = 0;
    v4 = *(_DWORD *)WinHvpPartitionArray - 1;
    while ( v3 <= v4 )
    {
      v5 = (unsigned int)(v4 + v3) >> 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v5 + 1) == v2 )
      {
        v7 = *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v4 + v3) >> 1) + 2);
        if ( v7 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64))(v7 + 16))(*(_QWORD *)(v7 + 24), a1);
        return;
      }
      v6 = ((unsigned int)(v4 + v3) >> 1) + 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v4 + v3) >> 1) + 1) >= v2 )
        v6 = v3;
      v3 = v6;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v5 + 1) >= v2 )
        v4 = v5 - 1;
    }
  }
}


// ==================== 0x1400044c0: WinHvDetachDevice ====================
__int64 __fastcall WinHvDetachDevice(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a1;
  v3[1] = a2;
  return WinHvpFastHypercall(0x83u, v3);
}


// ==================== 0x1400044f0: WinHvpDepositMemoryAdvancer ====================
__int64 __fastcall WinHvpDepositMemoryAdvancer(__int64 a1, unsigned int a2)
{
  return a1 + 8LL * a2;
}


// ==================== 0x140004500: WinHvNotifyStandbyTransition ====================
__int64 __fastcall WinHvNotifyStandbyTransition(char a1, char a2)
{
  _BYTE *v4; // rax
  unsigned int v5; // ebx
  __int64 v7[9]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = nullptr;
  memset(v7, 0, 0x40u);
  WinHvpSetupHypercall(&v8, nullptr, (__int64)v7);
  v4 = v8;
  *v8 = a1;
  v4[1] = a2;
  v5 = WinHvpSimplePoolHypercall_CallViaMacro(v7[0], 0x85u);
  ((void (__fastcall *)(__int64))v7[7])(v7[0]);
  return v5;
}


// ==================== 0x140004580: WinHvModifySparseGpaPages ====================
__int64 __fastcall WinHvModifySparseGpaPages(__int64 a1, unsigned int a2, unsigned __int64 a3, char *a4, _QWORD *a5)
{
  _QWORD v6[3]; // [rsp+80h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2;
  return WinHvpSpecialListRepHypercall(
           144,
           a3,
           v6,
           0x10u,
           nullptr,
           0,
           a4,
           8u,
           (void (__fastcall *)(char *, char *, _QWORD))WinHvpMapGpaPagesBuilderRoutine,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a5);
}


// ==================== 0x140004600: WinHvpGetPartitionSchedulingProperties ====================
__int64 __fastcall WinHvpGetPartitionSchedulingProperties(unsigned __int64 a1, _BYTE *a2, _BYTE *a3)
{
  volatile signed __int32 *v5; // rax

  v5 = WinHvpReferencePartition(a1);
  if ( v5 == nullptr )
    return 3224698893LL;
  *a2 = *((_BYTE *)v5 + 4);
  *a3 = *((_BYTE *)v5 + 5);
  WinHvpDereferencePartition(v5);
  return 0;
}


// ==================== 0x140004648: WinHvpCurrentPartitionLowMemoryHandler ====================
__int64 __fastcall WinHvpCurrentPartitionLowMemoryHandler(unsigned int a1, unsigned int a2, int a3, int a4)
{
  return WinHvLowMemoryPolicyAutoDeposit(0, -1, a2, a1, a3, a4);
}


// ==================== 0x140004680: WinHvLowMemoryPolicyAutoDeposit ====================
__int64 __fastcall WinHvLowMemoryPolicyAutoDeposit(__int64 a1, __int64 a2, int a3, int a4)
{
  int v7; // r9d
  char v8; // si
  char v9; // di
  int v10; // ecx
  int v11; // r9d
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = 0;
  if ( KeGetCurrentIrql() >= 2u )
    return (unsigned int)a4;
  v8 = 1;
  v9 = a4 != -1070268285 && a4 > -1070268288 && a4 < -1070268282;
  if ( (unsigned int)(a4 + 1070268299) > 0x10 || (v10 = 90113, !_bittest(&v10, (unsigned __int8)(a4 - 117))) )
    v8 = 0;
  LOBYTE(v7) = v8;
  WinHvpDepositMemory(a2, 1088, a3, v7, v9, (__int64)v13);
  if ( v13[0] != 0 )
    return 0;
  if ( v9 != 0
    && a3 >= 0
    && (LOBYTE(v11) = v8, WinHvpDepositMemory(a2, 1088, a3 | 0x80000000, v11, v9, (__int64)v13), v13[0] != 0)
    && (int)WinHvSetPartitionProperty(a2, 327710, 5) >= 0 )
  {
    return 0;
  }
  else
  {
    return (unsigned int)a4;
  }
}


// ==================== 0x140004798: WinHvpGetPartitionVpTable ====================
__int64 __fastcall WinHvpGetPartitionVpTable(__int64 a1)
{
  return a1 + 56;
}


// ==================== 0x1400047d0: WinHvAcceptGpaPages ====================
__int64 __fastcall WinHvAcceptGpaPages(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        int a5,
        __int64 a6,
        unsigned __int64 a7,
        _QWORD *a8)
{
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF

  v9 = a1;
  v11 = a5;
  v10 = a2 & 0x3F | ((a3 & 3 | (4 * (a4 & 7))) << 6);
  v12 = a6;
  return WinHvpRangeRepHypercall(217, a7, &v9, 24, &v12, 1, nullptr, a8);
}


// ==================== 0x140004880: WinHvAcquireSparseGpaPageHostAccess ====================
__int64 __fastcall WinHvAcquireSparseGpaPageHostAccess(__int64 a1, char a2, unsigned __int64 a3, char *a4, _QWORD *a5)
{
  _QWORD v6[3]; // [rsp+80h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2 & 7;
  return WinHvpSpecialListRepHypercall(
           210,
           a3,
           v6,
           0x10u,
           nullptr,
           0,
           a4,
           8u,
           nullptr,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a5);
}


// ==================== 0x140004910: WinHvAcquireSparseSpaPageHostAccess ====================
__int64 __fastcall WinHvAcquireSparseSpaPageHostAccess(char a1, int a2, unsigned __int64 a3, char *a4, _QWORD *a5)
{
  _DWORD v6[2]; // [rsp+80h] [rbp-18h] BYREF
  __int64 v7; // [rsp+88h] [rbp-10h]

  v7 = 0;
  v6[1] = a2;
  v6[0] = a1 & 3;
  return WinHvpSpecialListRepHypercall(
           215,
           a3,
           v6,
           0x10u,
           nullptr,
           0,
           a4,
           8u,
           nullptr,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a5);
}


// ==================== 0x1400049b0: WinHvCheckSparseGpaPageVtlAccess ====================
__int64 __fastcall WinHvCheckSparseGpaPageVtlAccess(
        __int64 a1,
        char a2,
        char a3,
        unsigned __int64 a4,
        char *a5,
        char *a6,
        _QWORD *a7)
{
  __int128 v8; // [rsp+80h] [rbp-18h] BYREF

  v8 = 0;
  *(_QWORD *)&v8 = a1;
  BYTE9(v8) = a3;
  BYTE8(v8) = a2 & 0xF | 0x10;
  return WinHvpSpecialListRepHypercall(
           212,
           a4,
           &v8,
           0x10u,
           nullptr,
           0,
           a5,
           8u,
           nullptr,
           nullptr,
           a6,
           8u,
           nullptr,
           nullptr,
           a7);
}


// ==================== 0x140004a50: WinHvFlushCache ====================
__int64 WinHvFlushCache()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[0] = 0;
  v1[1] = 0;
  return WinHvpFastHypercall(0x1Du, v1);
}


// ==================== 0x140004a80: WinHvGetGpaRangesAccessState ====================
__int64 __fastcall WinHvGetGpaRangesAccessState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int64 a5,
        char *a6,
        _QWORD *a7)
{
  _QWORD v8[2]; // [rsp+80h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+90h] [rbp-18h] BYREF

  v8[1] = a2;
  v9[0] = a3;
  v8[0] = a1;
  v9[1] = a4;
  return WinHvpSpecialListRepHypercall(
           258,
           a5,
           v8,
           0x20u,
           v9,
           1LL << (9 * (unsigned __int8)a4),
           nullptr,
           0,
           nullptr,
           nullptr,
           a6,
           1u,
           nullptr,
           nullptr,
           a7);
}


// ==================== 0x140004b20: WinHvGetSparseGpaPagesAccessState ====================
__int64 __fastcall WinHvGetSparseGpaPagesAccessState(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char *a4,
        char *a5,
        _QWORD *a6)
{
  _QWORD v7[3]; // [rsp+80h] [rbp-18h] BYREF

  v7[0] = a1;
  v7[1] = a2;
  return WinHvpSpecialListRepHypercall(
           202,
           a3,
           v7,
           0x10u,
           nullptr,
           0,
           a4,
           8u,
           nullptr,
           nullptr,
           a5,
           1u,
           nullptr,
           nullptr,
           a6);
}


// ==================== 0x140004ba0: WinHvMapGpaPagesFromMbpArrayBuilderRoutine ====================
__int64 __fastcall WinHvMapGpaPagesFromMbpArrayBuilderRoutine(__int64 *a1, _QWORD *a2, unsigned int a3)
{
  __int64 i; // r9
  __int64 result; // rax

  if ( a3 != 0 )
  {
    for ( i = a3; i != 0; --i )
    {
      result = *a2 & 0xFFFFFFFFFFLL;
      a2 += 2;
      *a1++ = result;
    }
  }
  return result;
}


// ==================== 0x140004be0: WinHvModifySparseGpaPageHostVisibility ====================
__int64 __fastcall WinHvModifySparseGpaPageHostVisibility(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        char *a4,
        _QWORD *a5)
{
  _QWORD v6[3]; // [rsp+80h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2 & 3;
  return WinHvpSpecialListRepHypercall(
           219,
           a3,
           v6,
           0x10u,
           nullptr,
           0,
           a4,
           8u,
           nullptr,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a5);
}


// ==================== 0x140004c70: WinHvModifySparseGpaPagesFromMbpArray ====================
__int64 __fastcall WinHvModifySparseGpaPagesFromMbpArray(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        char *a4,
        _QWORD *a5)
{
  _QWORD v6[3]; // [rsp+80h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2;
  return WinHvpSpecialListRepHypercall(
           144,
           a3,
           v6,
           0x10u,
           nullptr,
           0,
           a4,
           0x10u,
           (void (__fastcall *)(char *, char *, _QWORD))WinHvMapGpaPagesFromMbpArrayBuilderRoutine,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a5);
}


// ==================== 0x140004cf0: WinHvModifyVtlProtectionMask ====================
__int64 __fastcall WinHvModifyVtlProtectionMask(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        char *a4,
        char a5,
        _QWORD *a6)
{
  _QWORD *v6; // r14
  char v8; // dl
  int i; // ebp
  __int64 result; // rax
  __int64 v13; // rbx
  __int64 v14; // [rsp+80h] [rbp-38h] BYREF
  __int64 v15; // [rsp+88h] [rbp-30h]
  __int64 v16; // [rsp+C0h] [rbp+8h] BYREF

  v6 = a6;
  v15 = a2;
  v16 = 0;
  v14 = a1;
  v8 = a5 & 0xF | 0x10;
  *a6 = 0;
  BYTE4(v15) = v8;
  for ( i = 0; ; ++i )
  {
    result = WinHvpSpecialListRepHypercall(
               12,
               a3,
               &v14,
               0x10u,
               nullptr,
               0,
               a4,
               8u,
               nullptr,
               nullptr,
               nullptr,
               0,
               nullptr,
               nullptr,
               &v16);
    v13 = v16;
    *v6 += v16;
    if ( (_DWORD)result != -1070268299 && (_DWORD)result != -1070268405 && (unsigned int)(result + 1070268287) > 1 )
      break;
    result = WinHvpLowMemoryHandler(a1, 0x8000FFFF, result, 12, i, 0);
    if ( (int)result < 0 )
      break;
    a3 -= v13;
    a4 += 8 * v13;
  }
  return result;
}


// ==================== 0x140004e20: WinHvModifyVtlProtectionMaskRange ====================
__int64 __fastcall WinHvModifyVtlProtectionMaskRange(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int16 a4,
        char *a5,
        _QWORD *a6)
{
  __int64 v7; // [rsp+80h] [rbp-28h] BYREF
  _WORD v8[16]; // [rsp+88h] [rbp-20h] BYREF

  v8[4] = a4;
  *(_DWORD *)&v8[5] = 0;
  v8[7] = 0;
  v7 = a1;
  *(_QWORD *)v8 = a2;
  return WinHvpSpecialListRepHypercall(
           205,
           a3,
           &v7,
           0x18u,
           v8,
           1,
           a5,
           4u,
           nullptr,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a6);
}


// ==================== 0x140004ec0: WinHvQueryVtlProtectionMaskRange ====================
__int64 __fastcall WinHvQueryVtlProtectionMaskRange(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int16 a4,
        char *a5,
        _QWORD *a6)
{
  __int64 v7; // [rsp+80h] [rbp-28h] BYREF
  _WORD v8[16]; // [rsp+88h] [rbp-20h] BYREF

  v8[4] = a4;
  *(_DWORD *)&v8[5] = 0;
  v8[7] = 0;
  v7 = a1;
  *(_QWORD *)v8 = a2;
  return WinHvpSpecialListRepHypercall(
           204,
           a3,
           &v7,
           0x18u,
           v8,
           1,
           nullptr,
           0,
           nullptr,
           nullptr,
           a5,
           4u,
           nullptr,
           nullptr,
           a6);
}


// ==================== 0x140004f60: WinHvReadGpa ====================
__int64 __fastcall WinHvReadGpa(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 a5, _QWORD *a6, void *a7)
{
  size_t v9; // rbx
  _QWORD *v12; // rcx
  int v13; // edi
  _QWORD *v14; // r9
  _QWORD *v15; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17[8]; // [rsp+30h] [rbp-48h] BYREF

  v15 = nullptr;
  v16 = nullptr;
  v9 = a4;
  memset(v17, 0, sizeof(v17));
  if ( (unsigned int)v9 > 0x10 )
    return 3221225485LL;
  WinHvpSetupHypercall(&v15, &v16, (__int64)v17);
  v12 = v15;
  *v15 = a1;
  *((_DWORD *)v12 + 2) = a2;
  *((_DWORD *)v12 + 3) = v9;
  v12[2] = a3;
  v12[3] = a5;
  v13 = WinHvpSimplePoolHypercall_CallViaMacro(v17[0], 0x53u);
  if ( v13 >= 0 )
  {
    v14 = v16;
    *a6 = *v16;
    memmove(a7, v14 + 1, v9);
  }
  ((void (__fastcall *)(__int64))v17[7])(v17[0]);
  return (unsigned int)v13;
}


// ==================== 0x140005040: WinHvReleaseSparseGpaPageHostAccess ====================
__int64 __fastcall WinHvReleaseSparseGpaPageHostAccess(__int64 a1, char a2, unsigned __int64 a3, char *a4, _QWORD *a5)
{
  _QWORD v6[3]; // [rsp+80h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2 & 7;
  return WinHvpSpecialListRepHypercall(
           211,
           a3,
           v6,
           0x10u,
           nullptr,
           0,
           a4,
           8u,
           nullptr,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a5);
}


// ==================== 0x1400050d0: WinHvReleaseSparseSpaPageHostAccess ====================
__int64 __fastcall WinHvReleaseSparseSpaPageHostAccess(
        __int64 a1,
        char a2,
        int a3,
        unsigned __int64 a4,
        char *a5,
        _QWORD *a6)
{
  _QWORD v7[3]; // [rsp+80h] [rbp-18h] BYREF

  v7[1] = a1;
  HIDWORD(v7[0]) = a3;
  LODWORD(v7[0]) = a2 & 3;
  return WinHvpSpecialListRepHypercall(
           216,
           a4,
           v7,
           0x10u,
           nullptr,
           0,
           a5,
           8u,
           nullptr,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a6);
}


// ==================== 0x140005160: WinHvUnacceptGpaPages ====================
__int64 __fastcall WinHvUnacceptGpaPages(__int64 a1, char a2, int a3, __int64 a4, unsigned __int64 a5, _QWORD *a6)
{
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF

  v7 = a1;
  v8 = a2 & 7;
  v9 = a3;
  v10 = a4;
  return WinHvpRangeRepHypercall(218, a5, &v7, 24, &v10, 1, nullptr, a6);
}


// ==================== 0x1400051f0: WinHvWriteGpa ====================
__int64 __fastcall WinHvWriteGpa(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 a5, void *Src, _QWORD *a7)
{
  size_t v9; // rbx
  _QWORD *v12; // rcx
  int v13; // ebx
  _QWORD *v14; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16[8]; // [rsp+30h] [rbp-48h] BYREF

  v14 = nullptr;
  v15 = nullptr;
  v9 = a4;
  memset(v16, 0, sizeof(v16));
  if ( (unsigned int)v9 > 0x10 )
    return 3221225485LL;
  WinHvpSetupHypercall(&v14, &v15, (__int64)v16);
  v12 = v14;
  *v14 = a1;
  *((_DWORD *)v12 + 2) = a2;
  *((_DWORD *)v12 + 3) = v9;
  v12[2] = a3;
  v12[3] = a5;
  memmove(v12 + 4, Src, v9);
  v13 = WinHvpSimplePoolHypercall_CallViaMacro(v16[0], 0x54u);
  if ( v13 >= 0 )
    *a7 = *v15;
  ((void (__fastcall *)(__int64))v16[7])(v16[0]);
  return (unsigned int)v13;
}


// ==================== 0x1400052d0: WinHvDriverReinit ====================
void __fastcall WinHvDriverReinit(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  if ( WinHvpQueriedNodeInfo == 0 )
    WinHvpLoadProximityDomainInfo(DriverObject, Context, Count);
}


// ==================== 0x1400052f0: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_z )
      return nullptr;
    if ( *a1 != 0 )
      break;
    ++a1;
  }
  return a1;
}


// ==================== 0x140005318: wil_details_RecordCachedUsage ====================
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


// ==================== 0x140005470: wil_details_RecordFeatureUsageReporting ====================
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


// ==================== 0x1400054f4: WinHvpCheckPartitionPrivileges ====================
bool WinHvpCheckPartitionPrivileges()
{
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( WinHvpNested != 0 )
  {
    _RAX = 1073741833;
    __asm { cpuid }
    return (_RAX & 0x74) == 116;
  }
  else
  {
    v7 = 0;
    HviGetHypervisorFeatures(&v7);
    return (v7 & 0x7E) == 126;
  }
}


// ==================== 0x140005558: WinHvpRegisterInterruptCallback ====================
__int64 WinHvpRegisterInterruptCallback()
{
  __int64 result; // rax

  result = HvlRegisterInterruptCallback(0, WinHvOnInterrupt, 0);
  if ( (int)result >= 0 )
    byte_140015060 = 1;
  return result;
}


// ==================== 0x14000558c: WinHvpSetHypervisorInformation ====================
NTSTATUS WinHvpSetHypervisorInformation()
{
  return ZwSetSystemInformation(SystemHypervisorInformation, nullptr, 0);
}


// ==================== 0x1400055b0: WinHvpAllocateHypercallBuffer ====================
__int64 __fastcall WinHvpAllocateHypercallBuffer(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag)
{
  __int64 Pool2; // rbx
  __int64 v4; // rax
  PVOID *v5; // rdi
  __int64 v6; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PVOID v8; // rcx
  void *v10; // rcx

  if ( KeGetCurrentIrql() <= 2u )
  {
    Pool2 = ExAllocatePool2(64, 48, 1115048023);
    if ( Pool2 != 0 )
    {
      v4 = ExAllocatePool2(66, 4096, 1249265751);
      *(_QWORD *)(Pool2 + 16) = v4;
      v5 = (PVOID *)(Pool2 + 32);
      if ( v4 != 0 )
      {
        v6 = ExAllocatePool2(66, 4096, 1266042967);
        *v5 = (PVOID)v6;
        if ( v6 != 0 )
        {
          PhysicalAddress = MmGetPhysicalAddress(*(PVOID *)(Pool2 + 16));
          v8 = *v5;
          *(PHYSICAL_ADDRESS *)(Pool2 + 24) = PhysicalAddress;
          *(PHYSICAL_ADDRESS *)(Pool2 + 40) = MmGetPhysicalAddress(v8);
          return Pool2;
        }
      }
      v10 = *(void **)(Pool2 + 16);
      if ( v10 != nullptr )
        ExFreePoolWithTag(v10, 0x4A764857u);
      if ( *v5 != nullptr )
        ExFreePoolWithTag(*v5, 0x4B764857u);
      ExFreePoolWithTag((PVOID)Pool2, 0x42764857u);
    }
  }
  return 0;
}


// ==================== 0x1400056c8: WinHvpFastAllocatingHypercall ====================
__int64 __fastcall WinHvpFastAllocatingHypercall(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  int v4; // ebx
  int i; // edi
  __int64 result; // rax

  v4 = 0;
  for ( i = 0; ; ++i )
  {
    while ( 1 )
    {
      result = WinHvpFastHypercall(a3, a4);
      if ( (_DWORD)result != -1070268299 && (_DWORD)result != -1070268405 && (unsigned int)(result + 1070268287) > 1 )
        break;
      result = WinHvpLowMemoryHandler(a1, a2, result, a3, v4, 0);
      if ( (int)result < 0 )
        return result;
      ++v4;
    }
    if ( (_DWORD)result != -1070268301 && (unsigned int)(result + 1070268285) > 2 )
      break;
    result = WinHvLowMemoryPolicyAutoDeposit(0, -1, a2, result);
    if ( (int)result < 0 )
      break;
  }
  return result;
}


// ==================== 0x140005788: WinHvpFastRepHypercall ====================
__int64 __fastcall WinHvpFastRepHypercall(unsigned __int16 a1, __int64 *a2, __int16 a3, int *a4)
{
  __int64 v5; // [rsp+38h] [rbp+10h]

  LODWORD(v5) = (WinHvpNested != 0 ? -2147418112 : 0x10000) | a1;
  HIDWORD(v5) = a3 & 0xFFF;
  return WinHvpHypercallRoutine(v5, *a2, a2[1], a4);
}


// ==================== 0x1400057f0: WinHvpFreeHypercallBuffer ====================
void __fastcall WinHvpFreeHypercallBuffer(PVOID *Buffer)
{
  ExFreePoolWithTag(Buffer[4], 0x4B764857u);
  ExFreePoolWithTag(Buffer[2], 0x4A764857u);
  ExFreePoolWithTag(Buffer, 0x42764857u);
}


// ==================== 0x140005850: WinHvpReleaseFallbackBuffers ====================
void __fastcall WinHvpReleaseFallbackBuffers(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 40);
  if ( v1 == &WinHvpFallbackBuffer2 )
  {
    ExReleaseFastMutex(&WinHvpFallbackMutex);
  }
  else if ( v1 == &WinHvpFallbackBuffer )
  {
    KeReleaseSpinLock(&WinHvpFallbackSpinLock, *(_BYTE *)(a1 + 48));
  }
}


// ==================== 0x1400058b0: WinHvQueryDeviceInterruptTarget ====================
__int64 __fastcall WinHvQueryDeviceInterruptTarget(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        void *a4,
        _DWORD *a5,
        __m128i *a6)
{
  __m128i *v10; // rax
  int v11; // esi
  _DWORD *v12; // rdi
  __m128i *v13; // rbx
  __int64 v15[11]; // [rsp+20h] [rbp-58h] BYREF
  __m128i *v16; // [rsp+80h] [rbp+8h] BYREF
  __m128i *v17; // [rsp+88h] [rbp+10h] BYREF

  v16 = nullptr;
  v17 = nullptr;
  memset(v15, 0, 0x40u);
  WinHvpSetupHypercall(&v16, &v17, (__int64)v15);
  v10 = v16;
  v16->m128i_i64[0] = a1;
  v10->m128i_i64[1] = a2;
  v10[1] = *a3;
  v11 = WinHvpSimplePoolHypercall_CallViaMacro(v15[0], 0xE0u);
  if ( v11 >= 0 )
  {
    v12 = a5;
    v13 = v17;
    if ( a5 != nullptr )
    {
      if ( v17->m128i_i32[0] != 0 && a4 != nullptr )
      {
        if ( *a5 >= v17->m128i_i32[0] )
          memmove(a4, &v17->m128i_u64[1], v17->m128i_u32[0]);
        else
          v11 = -1073741789;
      }
      *v12 = v13->m128i_i32[0];
    }
    if ( a6 != nullptr )
      *a6 = v13[18];
  }
  ((void (__fastcall *)(__int64))v15[7])(v15[0]);
  return (unsigned int)v11;
}


// ==================== 0x1400059b0: WinHvAllocateOverlayPages ====================
__int64 WinHvAllocateOverlayPages()
{
  return WinHvpAllocateOverlayPages();
}


// ==================== 0x1400059d0: WinHvFreeOverlayPages ====================
__int64 __fastcall WinHvFreeOverlayPages(__int64 a1)
{
  return WinHvpFreeOverlayPages(a1, 0);
}


// ==================== 0x1400059e8: WinHvpAllocateHypervisorVisiblePages ====================
PMDL __fastcall WinHvpAllocateHypervisorVisiblePages(int a1)
{
  unsigned int v1; // ebp
  unsigned int v2; // r14d
  PHYSICAL_ADDRESS v3; // rdi
  unsigned int v4; // eax
  PMDL PagesForMdl; // rsi

  if ( WinHvpConnected == 0 )
    return nullptr;
  v1 = a1 << 12;
  v2 = 0;
  v3.QuadPart = -1;
  while ( 1 )
  {
    v4 = v2++;
    if ( v4 >= 4 )
      break;
    v3.QuadPart += 0x40000000LL;
    PagesForMdl = MmAllocatePagesForMdlEx(0, v3, 0, v1, MmCached, 0x24u);
    if ( PagesForMdl != nullptr )
      goto LABEL_7;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, v1, MmCached, 0x24u);
  if ( PagesForMdl == nullptr )
    return nullptr;
LABEL_7:
  if ( MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, nullptr, 0, 0x40000020u) == nullptr )
  {
    WinHvpReclaimAndFreeHypervisorVisiblePages(PagesForMdl);
    return nullptr;
  }
  return PagesForMdl;
}


// ==================== 0x140005ae4: WinHvpAllocateOverlayPages ====================
__int64 __fastcall WinHvpAllocateOverlayPages(int a1)
{
  PMDL HypervisorVisiblePages; // rax
  _QWORD *p_Next; // rdi
  PVOID inserted; // rbx
  _QWORD Buffer[3]; // [rsp+30h] [rbp-18h] BYREF

  HypervisorVisiblePages = WinHvpAllocateHypervisorVisiblePages(a1);
  p_Next = &HypervisorVisiblePages->Next;
  if ( HypervisorVisiblePages == nullptr )
    return 0;
  Buffer[0] = HypervisorVisiblePages->MappedSystemVa;
  Buffer[1] = HypervisorVisiblePages;
  ExAcquireFastMutex(&WinHvpOverlayTableLock);
  inserted = RtlInsertElementGenericTable(&WinHvpOverlayTable, Buffer, 0x10u, nullptr);
  ExReleaseFastMutex(&WinHvpOverlayTableLock);
  if ( inserted == nullptr )
  {
    WinHvpReclaimAndFreeHypervisorVisiblePages(p_Next);
    return 0;
  }
  return p_Next[3];
}


// ==================== 0x140005b84: WinHvpAllocateOverlayPhysicalPage ====================
__int64 WinHvpAllocateOverlayPhysicalPage()
{
  __int64 Next; // rbx
  PMDL PagesForMdl; // rax

  Next = -1;
  PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, 0x1000u, MmCached, 5u);
  if ( PagesForMdl != nullptr )
  {
    Next = (__int64)PagesForMdl[1].Next;
    ExFreePoolWithTag(PagesForMdl, 0);
  }
  return Next;
}


// ==================== 0x140005bf0: WinHvpAllocateOverlayTableEntry ====================
__int64 __fastcall WinHvpAllocateOverlayTableEntry(struct _RTL_GENERIC_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(64, ByteSize, 1433815127);
}


// ==================== 0x140005c20: WinHvpCompareOverlayTableEntry ====================
__int64 __fastcall WinHvpCompareOverlayTableEntry(
        struct _RTL_GENERIC_TABLE *Table,
        _QWORD *FirstStruct,
        _QWORD *SecondStruct)
{
  if ( *SecondStruct <= *FirstStruct )
    return 2 - (unsigned int)(*SecondStruct < *FirstStruct);
  else
    return 0;
}


// ==================== 0x140005c3c: WinHvpFreeOverlayPages ====================
__int64 __fastcall WinHvpFreeOverlayPages(__int64 a1)
{
  _QWORD *v1; // rax
  void *v2; // rbx
  _QWORD Buffer[3]; // [rsp+20h] [rbp-18h] BYREF

  Buffer[1] = 0;
  Buffer[0] = a1;
  ExAcquireFastMutex(&WinHvpOverlayTableLock);
  v1 = RtlLookupElementGenericTable(&WinHvpOverlayTable, Buffer);
  v2 = (void *)v1[1];
  RtlDeleteElementGenericTable(&WinHvpOverlayTable, v1);
  ExReleaseFastMutex(&WinHvpOverlayTableLock);
  return WinHvpReclaimAndFreeHypervisorVisiblePages(v2);
}


// ==================== 0x140005ccc: WinHvpFreeOverlayPhysicalPage ====================
void __fastcall WinHvpFreeOverlayPhysicalPage(__int64 a1)
{
  struct _MDL v1; // [rsp+20h] [rbp-48h] BYREF
  __int64 v2; // [rsp+50h] [rbp-18h]

  memset(&v1.MdlFlags + 1, 0, 28);
  v1.Next = nullptr;
  v1.Size = 56;
  v1.MdlFlags = 0;
  v2 = a1;
  v1.ByteCount = 0x1000u;
  v1.ByteOffset = 0u;
  MmFreePagesFromMdl(&v1);
}


// ==================== 0x140005d40: WinHvpFreeOverlayTableEntry ====================
void __fastcall WinHvpFreeOverlayTableEntry(struct _RTL_GENERIC_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0);
}


// ==================== 0x140005d64: WinHvpReclaimAndFreeHypervisorVisiblePages ====================
void __fastcall WinHvpReclaimAndFreeHypervisorVisiblePages(struct _MDL *P, char a2)
{
  if ( (P->MdlFlags & 1) != 0 )
    MmUnmapLockedPages(P->MappedSystemVa, P);
  if ( a2 != 0 )
    P->MdlFlags &= ~0x800u;
  MmFreePagesFromMdl(P);
  ExFreePoolWithTag(P, 0);
}


// ==================== 0x140005dd0: WinHvpValidateAndMapOverlayAddress ====================
__int64 __fastcall WinHvpValidateAndMapOverlayAddress(unsigned __int64 a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v6; // rax

  if ( (a1 & 0xFFF) != 0 )
    goto LABEL_4;
  if ( a3 != 0 )
  {
    if ( a1 < WinHvpSharedGpaBoundary )
    {
LABEL_4:
      *a4 = 0;
      return 3221225473LL;
    }
  }
  else if ( WinHvpSharedGpaBoundary != 0 && a1 >= WinHvpSharedGpaBoundary )
  {
    goto LABEL_4;
  }
  v6 = MmMapIoSpaceEx(a1, 4096, 4);
  *a4 = v6;
  return v6 == 0 ? 0xC000009A : 0;
}


// ==================== 0x140005e40: WinHvGetPortProperty ====================
__int64 __fastcall WinHvGetPortProperty(__int64 a1, int a2, int a3, _QWORD *a4)
{
  _QWORD *v8; // rax
  int v9; // ebx
  _QWORD *v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12[8]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v13; // [rsp+80h] [rbp+8h] BYREF

  v13 = nullptr;
  v11 = nullptr;
  memset(v12, 0, sizeof(v12));
  WinHvpSetupHypercall(&v13, &v11, (__int64)v12);
  v8 = v13;
  *v13 = a1;
  *((_DWORD *)v8 + 2) = a2;
  *((_DWORD *)v8 + 4) = a3;
  v9 = WinHvpSimplePoolHypercall_CallViaMacro(v12[0], 0x5Au);
  if ( v9 >= 0 )
    *a4 = *v11;
  ((void (__fastcall *)(__int64))v12[7])(v12[0]);
  return (unsigned int)v9;
}


// ==================== 0x140005ef0: WinHvPostMessage2 ====================
__int64 __fastcall WinHvPostMessage2(int a1, int a2, int a3, const void *a4, size_t Size)
{
  _DWORD *v9; // rdi
  unsigned int v10; // ebx
  _DWORD *v12; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13[8]; // [rsp+30h] [rbp-58h] BYREF

  v12 = nullptr;
  memset(v13, 0, sizeof(v13));
  if ( (a3 & 0xFFFFFFFE) != 0 || (a3 & 1) != 0 || Size > 0xF0 )
    return 3221225485LL;
  WinHvpSetupHypercall(&v12, nullptr, (__int64)v13);
  v9 = v12;
  *v12 = a1;
  v9[2] = a2;
  v9[3] = Size;
  memmove(v9 + 4, a4, Size);
  memset((char *)v9 + Size + 16, 0, 240 - Size);
  v10 = WinHvpSimplePoolHypercall_CallViaMacro(v13[0], 0x5Cu);
  ((void (__fastcall *)(__int64))v13[7])(v13[0]);
  return v10;
}


// ==================== 0x140005fe0: WinHvPostMessageDirect ====================
__int64 __fastcall WinHvPostMessageDirect(__int64 a1, int a2, char a3, int a4, _OWORD *a5)
{
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  unsigned int v14; // ebx
  __int64 v16[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+70h] [rbp+8h] BYREF

  v17 = nullptr;
  memset(v16, 0, sizeof(v16));
  WinHvpSetupHypercall(&v17, nullptr, (__int64)v16);
  v9 = v17;
  v10 = 2;
  v11 = a5;
  *v17 = a1;
  *((_DWORD *)v9 + 2) = a2;
  *((_BYTE *)v9 + 12) = a3;
  *((_DWORD *)v9 + 4) = a4;
  v12 = (_OWORD *)((char *)v9 + 20);
  do
  {
    *v12 = *v11;
    v12[1] = v11[1];
    v12[2] = v11[2];
    v12[3] = v11[3];
    v12[4] = v11[4];
    v12[5] = v11[5];
    v12[6] = v11[6];
    v12 += 8;
    v13 = v11[7];
    v11 += 8;
    *(v12 - 1) = v13;
    --v10;
  }
  while ( v10 != 0 );
  v14 = WinHvpSimplePoolHypercall_CallViaMacro(v16[0], 0xC1u);
  ((void (__fastcall *)(__int64))v16[7])(v16[0]);
  return v14;
}


// ==================== 0x1400060e0: WinHvSignalEventDirect ====================
__int64 __fastcall WinHvSignalEventDirect(__int64 a1, unsigned int a2, char a3, int a4, __int16 a5, char a6)
{
  unsigned int v9; // ebx
  unsigned __int16 v10; // ax
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-20h]
  char v13; // [rsp+4Ch] [rbp-1Ch]
  char v14; // [rsp+4Dh] [rbp-1Bh]
  __int16 v15; // [rsp+4Eh] [rbp-1Ah]
  _BYTE v16[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( a4 != (unsigned __int8)a4 )
    return 3224698885LL;
  v9 = 0;
  v14 = a4;
  v13 = a3;
  v11 = a1;
  v12 = a2;
  v15 = a5;
  v10 = HvlInvokeFastExtendedHypercall(65728, &v11, 16, v16, 8);
  if ( v10 != 0 )
  {
    return v10 | 0xC0350000;
  }
  else if ( a6 != 0 && v16[0] != 0 && qword_140015190 != 0 )
  {
    WinHvpNotifySchedulerOfSignalledEvent(a1, a2);
  }
  return v9;
}


// ==================== 0x1400061b0: WinHvpAllocateSintDpcRoutine ====================
__int64 __fastcall WinHvpAllocateSintDpcRoutine(__int64 a1, unsigned int *a2, __int64 a3)
{
  ULONG ActiveProcessorCount; // eax
  struct _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  RtlInitializeBitMap(&BitMapHeader, WinHvpSynicProcessorsBitmap, ActiveProcessorCount);
  if ( RtlTestBit(&BitMapHeader, HIDWORD(KeGetPcr()[1].LockArray)) != 0 )
    WinHvpSetVpRegister64Self(*a2, *((_QWORD *)a2 + 1));
  return KeSignalCallDpcDone(a3);
}


// ==================== 0x140006250: WinHvGetSintEventFlags2 ====================
__int64 __fastcall WinHvGetSintEventFlags2(unsigned int a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx

  if ( WinHvpConnected != 0 )
  {
    if ( (a2 & 0xFFFFFFFE) != 0 || (a2 & 1) != 0 )
      return 3224698885LL;
    LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = *((_QWORD *)WinHvpVpDataPages + 6 * v3 + 2);
    if ( v5 != 0 )
    {
      *a3 = v5 + ((unsigned __int64)a1 << 8);
      return 0;
    }
  }
  return 3224698882LL;
}


// ==================== 0x1400062b0: WinHvGetSintMessage ====================
__int64 __fastcall WinHvGetSintMessage(__int64 a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  WinHvGetSintMessage2(a1, 0, &v2);
  return v2;
}


// ==================== 0x1400062e0: WinHvGetSintMessage2 ====================
__int64 __fastcall WinHvGetSintMessage2(unsigned int a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx

  if ( WinHvpConnected != 0 )
  {
    if ( (a2 & 0xFFFFFFFE) != 0 || (a2 & 1) != 0 )
      return 3224698885LL;
    LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = *((_QWORD *)WinHvpVpDataPages + 6 * v3);
    if ( v5 != 0 )
    {
      *a3 = v5 + ((unsigned __int64)a1 << 8);
      return 0;
    }
  }
  return 3224698882LL;
}


// ==================== 0x140006340: WinHvSetEndOfMessage2 ====================
__int64 __fastcall WinHvSetEndOfMessage2(int a1)
{
  if ( (a1 & 0xFFFFFFFE) != 0 )
    return 3224698885LL;
  if ( WinHvpConnected != 0 )
    return WinHvpSetVpRegister64Self2(WinHvpNested != 0 ? 659476 : 655380, 0, a1 & 1);
  return 3224698882LL;
}


// ==================== 0x1400063a0: WinHvSetSint ====================
__int64 __fastcall WinHvSetSint(__int64 a1, __int64 a2, char a3, char a4, __int64 a5)
{
  __int64 v6; // r9

  v6 = (a3 != 0) | 2u;
  if ( a4 == 0 )
    v6 = a3 != 0;
  return WinHvSetSint2(a1, a2, a5, v6);
}


// ==================== 0x1400063e0: WinHvSetSint2 ====================
__int64 __fastcall WinHvSetSint2(unsigned int a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  USHORT v5; // cx
  KAFFINITY v9; // rbx
  WORD v11; // ax
  struct _GROUP_AFFINITY *p_PreviousAffinity; // rbp
  char v13; // si
  bool v14; // zf
  __int64 v15; // rcx
  int v16; // edi
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-50h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-40h] BYREF

  v5 = *(_WORD *)(a3 + 8);
  PreviousAffinity = 0;
  v9 = *(_QWORD *)a3 & KeQueryGroupAffinity(v5);
  if ( v9 == 0 )
    return 0;
  v11 = *(_WORD *)(a3 + 8);
  p_PreviousAffinity = &PreviousAffinity;
  v13 = 0;
  v14 = !_BitScanForward64((unsigned __int64 *)&v15, v9);
  Affinity = 0;
  Affinity.Group = v11;
  if ( !v14 )
  {
    v13 = 1;
    do
    {
      v9 &= ~(1LL << v15);
      Affinity.Mask = 1LL << v15;
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      p_PreviousAffinity = nullptr;
      v16 = WinHvSetSintOnCurrentProcessor2(a1, a2, a4);
      if ( v16 < 0 )
        goto LABEL_8;
      v14 = !_BitScanForward64((unsigned __int64 *)&v15, v9);
    }
    while ( !v14 );
  }
  v16 = 0;
  if ( v13 != 0 )
LABEL_8:
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  return (unsigned int)v16;
}


// ==================== 0x1400064f0: WinHvSetSintOnCurrentProcessor ====================
__int64 __fastcall WinHvSetSintOnCurrentProcessor(__int64 a1, __int64 a2, char a3, char a4)
{
  BOOL v4; // eax
  __int64 v5; // r8

  v4 = a3 != 0;
  v5 = v4 | 2u;
  if ( a4 == 0 )
    v5 = v4;
  return WinHvSetSintOnCurrentProcessor2(a1, a2, v5);
}


// ==================== 0x140006520: WinHvSetSintOnCurrentProcessor2 ====================
__int64 __fastcall WinHvSetSintOnCurrentProcessor2(unsigned int a1, unsigned __int8 a2, int a3)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx

  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  if ( a1 >= 0x10 )
    return 3224698885LL;
  if ( (a3 & 0xFFFFFFF8) != 0 )
    return 3224698885LL;
  v4 = a2 | ((unsigned __int64)(a3 & 3) << 16);
  v5 = a1 + (WinHvpNested != 0 ? 659456 : 655360);
  if ( (a3 & 4) != 0 )
    return 3224698885LL;
  return WinHvpSetVpRegister64Self2(v5, v4, 0);
}


// ==================== 0x140006594: WinHvpConnectToSynic ====================
void WinHvpConnectToSynic()
{
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r12
  char v1; // r15
  ULONG ActiveProcessorCount; // r14d
  int v3; // ebx
  ULONG v4; // ebx
  unsigned int v5; // edi
  _DWORD *v6; // rsi
  struct _PROCESSOR_NUMBER ProcNumber[2]; // [rsp+20h] [rbp-40h] BYREF
  struct _RTL_BITMAP BitMapHeader; // [rsp+28h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-18h] BYREF

  p_PreviousAffinity = &PreviousAffinity;
  *(_QWORD *)&ProcNumber[0].Group = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  Affinity = 0;
  v1 = 0;
  PreviousAffinity = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  RtlInitializeBitMap(&BitMapHeader, WinHvpSynicProcessorsBitmap, ActiveProcessorCount);
  v3 = WinHvpNested != 0 ? 0x1000 : 0;
  ExAcquireFastMutex(&WinHvpSynicChangeLock);
  if ( (int)WinHvpGetVpRegister64Self((unsigned int)(v3 + 655377), ProcNumber) >= 0
    && *(_QWORD *)&ProcNumber[0].Group == 1 )
  {
    v4 = 0;
    if ( ActiveProcessorCount != 0 )
    {
      do
      {
        if ( RtlTestBit(&BitMapHeader, v4) == 0 )
        {
          ProcNumber[0] = 0;
          Affinity = 0;
          KeGetProcessorNumberFromIndex(v4, ProcNumber);
          Affinity.Group = ProcNumber[0].Group;
          Affinity.Mask = 1LL << ProcNumber[0].Number;
          KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
          v1 = 1;
          p_PreviousAffinity = nullptr;
          if ( (int)WinHvpEnableSynic() < 0 )
            goto LABEL_13;
          v5 = 5;
          v6 = &unk_14000F064;
          do
          {
            if ( *v6 != 0
              && (int)WinHvpSetVpRegister64Self(
                        v5 + (WinHvpNested != 0 ? 659456 : 655360),
                        (unsigned __int8)*v6 | 0x10000LL) < 0 )
            {
              break;
            }
            ++v5;
            ++v6;
          }
          while ( v5 < 0x10 );
          RtlSetBit(&BitMapHeader, v4);
        }
        ++v4;
      }
      while ( v4 < ActiveProcessorCount );
      if ( v1 == 0 )
        goto LABEL_14;
LABEL_13:
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
  }
LABEL_14:
  ExReleaseFastMutex(&WinHvpSynicChangeLock);
}


// ==================== 0x140006790: WinHvpDisableSynic ====================
__int64 __fastcall WinHvpDisableSynic()
{
  __int64 v0; // rax
  char *v1; // rbx

  LODWORD(v0) = HIDWORD(KeGetPcr()[1].LockArray);
  v1 = (char *)WinHvpVpDataPages + 48 * v0;
  WinHvpDisableSynicComponent(v1, WinHvpNested != 0 ? 659475 : 655379);
  WinHvpDisableSynicComponent(v1 + 16, WinHvpNested != 0 ? 659474 : 655378);
  return WinHvpDisableSynicComponent(v1 + 32, WinHvpNested != 0 ? 659477 : 655381);
}


// ==================== 0x140006818: WinHvpDisableSynicComponent ====================
void __fastcall WinHvpDisableSynicComponent(__int64 a1, unsigned int a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_BYTE *)(a1 + 10) != 0 )
  {
    if ( (int)WinHvpGetVpRegister64Self2(a2, &v4) >= 0 )
      WinHvpSetVpRegister64Self2(a2, v4 & 0xFFFFFFFFFFFFFFFEuLL, 0);
    *(_BYTE *)(a1 + 10) = 0;
  }
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    MmUnmapIoSpace(*(PVOID *)a1, 0x1000u);
    *(_BYTE *)(a1 + 9) = 0;
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    WinHvpFreeOverlayPages(*(_QWORD *)a1);
    *(_BYTE *)(a1 + 8) = 0;
  }
  *(_QWORD *)a1 = 0;
}


// ==================== 0x1400068a4: WinHvpEnableSynic ====================
__int64 __fastcall WinHvpEnableSynic()
{
  __int64 v0; // rax
  char *v1; // rdi
  int VpRegister64Self2; // ebx
  int v3; // edi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v0) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = 0;
  v1 = (char *)WinHvpVpDataPages + 48 * v0;
  VpRegister64Self2 = WinHvpEnableSynicComponent(v1, WinHvpNested != 0 ? 659475 : 655379);
  if ( VpRegister64Self2 < 0
    || (WinHvpEnableSynicComponent(v1 + 16, WinHvpNested != 0 ? 659474 : 655378),
        WinHvpEnableSynicComponent(v1 + 32, WinHvpNested != 0 ? 659477 : 655381),
        v3 = WinHvpNested != 0 ? 0x1000 : 0,
        (VpRegister64Self2 = WinHvpGetVpRegister64Self2((unsigned int)(v3 + 655376), &v5)) < 0)
    || (VpRegister64Self2 = WinHvpSetVpRegister64Self2((unsigned int)(v3 + 655376), v5 | 1, 0)) < 0 )
  {
    WinHvpDisableSynic();
  }
  return (unsigned int)VpRegister64Self2;
}


// ==================== 0x140006988: WinHvpEnableSynicComponent ====================
__int64 __fastcall WinHvpEnableSynicComponent(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // esi
  __int16 v7; // di
  void *OverlayPages; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  result = WinHvpGetVpRegister64Self2(a2, &v10);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v7 = v10;
    if ( WinHvpCpuManagement != 0 || WinHvpNested != 0 || (v10 & 1) != 0 )
    {
      PhysicalAddress.QuadPart = v10 & 0xFFFFFFFFFFFFF000uLL;
      v6 = WinHvpValidateAndMapOverlayAddress(v10 & 0xFFFFFFFFFFFFF000uLL, v5, 1, (__int64 *)a1);
      if ( v6 < 0 )
        goto LABEL_7;
      *(_BYTE *)(a1 + 9) = 1;
    }
    else
    {
      OverlayPages = (void *)WinHvpAllocateOverlayPages(1);
      *(_QWORD *)a1 = OverlayPages;
      if ( OverlayPages == nullptr )
      {
        v6 = -1073741670;
        goto LABEL_7;
      }
      *(_BYTE *)(a1 + 8) = 1;
      PhysicalAddress = MmGetPhysicalAddress(OverlayPages);
    }
    *(_BYTE *)(a1 + 10) = 0;
    if ( (v7 & 1) != 0 )
      return (unsigned int)v6;
    v6 = WinHvpSetVpRegister64Self2(a2, v7 & 0xFFE | PhysicalAddress.QuadPart & 0xFFFFFFFFFFFFF000uLL | 1, 0);
    if ( v6 >= 0 )
    {
      *(_BYTE *)(a1 + 10) = 1;
      return (unsigned int)v6;
    }
LABEL_7:
    WinHvpDisableSynicComponent(a1, a2);
    return (unsigned int)v6;
  }
  return result;
}


// ==================== 0x140006a90: WinHvGetNodeRequirement ====================
int __fastcall WinHvGetNodeRequirement(__int64 a1)
{
  __int64 i; // rdx
  int result; // eax

  if ( *(int *)(a1 + 4) < 0 )
  {
    for ( i = 0; (unsigned int)i < WinHvpNodeCount; i = (unsigned int)(i + 1) )
    {
      if ( *((_BYTE *)WinHvpNodeInfo + 40 * i + 4) != 0 && *((_DWORD *)WinHvpNodeInfo + 10 * i) == *(_DWORD *)a1 )
      {
        result = i | 0x80000000;
        if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
          return i;
        return result;
      }
    }
  }
  return -2147418113;
}


// ==================== 0x140006ae0: Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_Not_Nested_3__private_featureState & 0x10) != 0 )
    return Feature_Servicing_Not_Nested_3__private_featureState & 1;
  else
    return Feature_Servicing_Not_Nested_3__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_Not_Nested_3__private_featureState,
             3);
}


// ==================== 0x140006b18: Feature_Servicing_Not_Nested_3__private_IsEnabledFallback ====================
__int64 __fastcall Feature_Servicing_Not_Nested_3__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}


// ==================== 0x140006b40: WinHvGetCurrentVpIndex ====================
__int64 __fastcall WinHvGetCurrentVpIndex(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  v3 = 0;
  result = WinHvpGetVpRegister64Self(WinHvpNested != 0 ? 593923 : 589827, &v3);
  *a1 = v3;
  return result;
}


// ==================== 0x140006ba0: WinHvInjectSyntheticMachineCheckEvent ====================
__int64 __fastcall WinHvInjectSyntheticMachineCheckEvent(__int64 a1, int a2, _OWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v9; // [rsp+70h] [rbp+8h] BYREF

  memset(v8, 0, sizeof(v8));
  v9 = nullptr;
  WinHvpSetupHypercall(&v9, nullptr, (__int64)v8);
  v6 = v9;
  *v9 = a1;
  *((_DWORD *)v6 + 2) = a2;
  *((_OWORD *)v6 + 1) = *a3;
  *((_OWORD *)v6 + 2) = a3[1];
  *((_OWORD *)v6 + 3) = a3[2];
  *((_OWORD *)v6 + 4) = a3[3];
  *((_OWORD *)v6 + 5) = a3[4];
  *((_OWORD *)v6 + 6) = a3[5];
  *((_OWORD *)v6 + 7) = a3[6];
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro(v8[0], 0x8Cu);
  ((void (__fastcall *)(__int64))v8[7])(v8[0]);
  return (unsigned int)a1;
}


// ==================== 0x140006c60: WinHvProcessorNumberToVpIndex ====================
__int64 __fastcall WinHvProcessorNumberToVpIndex(struct _PROCESSOR_NUMBER a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  ULONG ProcessorIndexFromNumber; // eax
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp+8h] BYREF

  ProcNumber = a1;
  v3 = 0xC0000001;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
  if ( ProcessorIndexFromNumber != -1 )
    return (unsigned int)WinHvNtProcessorToVpIndex(ProcessorIndexFromNumber, a2);
  return v3;
}


// ==================== 0x140006cac: WinHvpGetVpRegister64Self ====================
__int64 __fastcall WinHvpGetVpRegister64Self(__int64 a1, __int64 a2)
{
  return WinHvpGetVpRegister64Self2(a1, a2);
}


// ==================== 0x140006cc4: WinHvpGetVpRegister64Self2 ====================
__int64 __fastcall WinHvpGetVpRegister64Self2(int a1)
{
  unsigned int MsrNameFromRegisterName; // eax
  _QWORD *v2; // r10
  unsigned int v3; // r9d
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  MsrNameFromRegisterName = WinHvpGetMsrNameFromRegisterName(a1, v5);
  *v2 = __readmsr(MsrNameFromRegisterName);
  return v3;
}


// ==================== 0x140006d0c: WinHvpSetVpRegister64Self2 ====================
__int64 __fastcall WinHvpSetVpRegister64Self2(int a1)
{
  unsigned int MsrNameFromRegisterName; // ecx
  unsigned int v2; // r10d
  unsigned __int64 v3; // r11
  char v4; // r9
  char v6; // [rsp+40h] [rbp+18h] BYREF

  MsrNameFromRegisterName = WinHvpGetMsrNameFromRegisterName(a1, &v6);
  if ( v4 != 0 )
    return 3224698885LL;
  __writemsr(MsrNameFromRegisterName, v3);
  return v2;
}


// ==================== 0x140006d60: WinHvpSetVpRegisterAdvancer ====================
_QWORD *__fastcall WinHvpSetVpRegisterAdvancer(_QWORD *a1, unsigned int a2)
{
  *a1 += 4LL * a2;
  a1[1] += 16LL * a2;
  return a1;
}


// ==================== 0x140006d84: WinHvpSetVpRegistersElevated ====================
__int64 __fastcall WinHvpSetVpRegistersElevated(
        __int64 a1,
        int a2,
        char a3,
        unsigned int a4,
        int *a5,
        __int128 *a6,
        _QWORD *a7)
{
  unsigned int v7; // esi
  __int64 result; // rax
  unsigned int v14; // edi
  _OWORD *v15; // rcx
  __int64 v16; // r9
  __int128 *v17; // rdx
  int *v18; // r8
  int v19; // eax
  __int128 v20; // xmm0
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v22; // rcx
  unsigned int v23[64]; // [rsp+130h] [rbp+0h] BYREF
  __int64 BaseAddress; // [rsp+230h] [rbp+100h] BYREF
  int v25; // [rsp+238h] [rbp+108h]
  char v26; // [rsp+23Ch] [rbp+10Ch]
  char v27; // [rsp+23Dh] [rbp+10Dh]
  __int16 v28; // [rsp+23Eh] [rbp+10Eh]
  _BYTE v29[240]; // [rsp+240h] [rbp+110h] BYREF

  v7 = a4;
  if ( a4 != 0 )
  {
    *a7 = 0;
    memset(v29, 0, sizeof(v29));
    BaseAddress = a1;
    v25 = a2;
    v26 = a3;
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      v23[0] = 0;
      if ( v7 > 7 )
        break;
      v14 = v7;
      if ( v7 != 0 )
        goto LABEL_7;
LABEL_9:
      PhysicalAddress = MmGetPhysicalAddress(&BaseAddress);
      result = WinHvpHypercall(0x51u, v14, PhysicalAddress.QuadPart, 0, (int *)v23);
      v22 = v23[0];
      *a7 += v23[0];
      v7 -= v23[0];
      a5 += v22;
      a6 += v22;
      if ( (_DWORD)result != 0 || v7 == 0 )
        return result;
    }
    v14 = 7;
LABEL_7:
    v15 = &v29[16];
    v16 = v14;
    v17 = a6;
    v18 = a5;
    do
    {
      v19 = *v18++;
      *((_DWORD *)v15 - 4) = v19;
      v20 = *v17++;
      *v15 = v20;
      v15 += 2;
      --v16;
    }
    while ( v16 != 0 );
    goto LABEL_9;
  }
  return (unsigned int)(WinHvpConnected != 0) - 1070268414;
}


// ==================== 0x140006eec: wil_details_AreDependenciesEnabled ====================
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


// ==================== 0x140006f8c: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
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


// ==================== 0x140007064: wil_details_FeatureReporting_IncrementUsageInCache ====================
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


// ==================== 0x140007148: wil_details_FeatureReporting_RecordUsageInCache ====================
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


// ==================== 0x1400072c8: wil_details_FeatureReporting_ReportUsageToService ====================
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


// ==================== 0x14000734c: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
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


// ==================== 0x14000743c: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x140007550: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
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


// ==================== 0x1400075b4: wil_details_GetCurrentFeatureEnabledState ====================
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


// ==================== 0x1400076cc: wil_details_IsEnabledFallback ====================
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


// ==================== 0x140007760: wil_details_MapReportingKind ====================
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


// ==================== 0x140007800: WinHvDisablePartitionVtl ====================
__int64 __fastcall WinHvDisablePartitionVtl(__int64 a1, char a2, char a3)
{
  _OWORD *v6; // rax
  unsigned int v7; // ebx
  __int64 v9[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = nullptr;
  memset(v9, 0, sizeof(v9));
  WinHvpSetupHypercall(&v10, nullptr, (__int64)v9);
  v6 = v10;
  *v10 = 0;
  *(_QWORD *)v6 = a1;
  *((_BYTE *)v6 + 8) = a2;
  *((_BYTE *)v6 + 9) = a3;
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v9[0], 0xEu);
  ((void (__fastcall *)(__int64))v9[7])(v9[0]);
  return v7;
}


// ==================== 0x140007890: WinHvDisableVpVtl ====================
__int64 __fastcall WinHvDisableVpVtl(__int64 a1, int a2, char a3, char a4)
{
  _OWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = nullptr;
  memset(v11, 0, sizeof(v11));
  WinHvpSetupHypercall(&v12, nullptr, (__int64)v11);
  v8 = v12;
  *v12 = 0;
  *(_QWORD *)v8 = a1;
  *((_DWORD *)v8 + 2) = a2;
  *((_BYTE *)v8 + 12) = a3;
  *((_BYTE *)v8 + 13) = a4;
  v9 = WinHvpSimplePoolHypercall_CallViaMacro(v11[0], 0x10u);
  ((void (__fastcall *)(__int64))v11[7])(v11[0]);
  return v9;
}


// ==================== 0x140007930: WinHvEnablePartitionVtl ====================
__int64 __fastcall WinHvEnablePartitionVtl(__int64 a1, char a2, char a3, char a4, char a5)
{
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  *(_QWORD *)&v6 = a1;
  BYTE8(v6) = a2;
  BYTE9(v6) = a3 & 1 | (2 * (a4 & 1 | (2 * (a5 & 1))));
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0xDu, 0, &v6, 0x10u, nullptr, 0);
}


// ==================== 0x1400079b0: WinHvEnableVpVtl ====================
__int64 __fastcall WinHvEnableVpVtl(__int64 a1, int a2, char a3, _OWORD *a4)
{
  _DWORD *v8; // rbx
  __int128 v9; // xmm0
  __int64 v11[8]; // [rsp+20h] [rbp-58h] BYREF
  void *v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = nullptr;
  memset(v11, 0, sizeof(v11));
  WinHvpSetupHypercall(&v12, nullptr, (__int64)v11);
  v8 = v12;
  memset(v12, 0, 0xF0u);
  *(_QWORD *)v8 = a1;
  v8[2] = a2;
  *((_BYTE *)v8 + 12) = a3;
  v8 += 4;
  *(_OWORD *)v8 = *a4;
  *((_OWORD *)v8 + 1) = a4[1];
  *((_OWORD *)v8 + 2) = a4[2];
  *((_OWORD *)v8 + 3) = a4[3];
  *((_OWORD *)v8 + 4) = a4[4];
  *((_OWORD *)v8 + 5) = a4[5];
  *((_OWORD *)v8 + 6) = a4[6];
  v8 += 32;
  v9 = a4[7];
  a4 += 8;
  *((_OWORD *)v8 - 1) = v9;
  *(_OWORD *)v8 = *a4;
  *((_OWORD *)v8 + 1) = a4[1];
  *((_OWORD *)v8 + 2) = a4[2];
  *((_OWORD *)v8 + 3) = a4[3];
  *((_OWORD *)v8 + 4) = a4[4];
  *((_OWORD *)v8 + 5) = a4[5];
  LODWORD(v8) = WinHvpSimplePoolHypercall_CallViaMacro(v11[0], 0xFu);
  ((void (__fastcall *)(__int64))v11[7])(v11[0]);
  return (unsigned int)v8;
}


// ==================== 0x140007ae0: WinHvControlHypervisorIptTrace ====================
__int64 __fastcall WinHvControlHypervisorIptTrace(void *Src, void *a2)
{
  int v4; // ebx
  __int64 v6[9]; // [rsp+20h] [rbp-48h] BYREF
  void *v7; // [rsp+70h] [rbp+8h] BYREF
  void *Srca; // [rsp+80h] [rbp+18h] BYREF

  memset(v6, 0, 0x40u);
  v7 = nullptr;
  Srca = nullptr;
  WinHvpSetupHypercall(&v7, &Srca, (__int64)v6);
  memmove(v7, Src, 0x820u);
  v4 = WinHvpSimplePoolHypercall_CallViaMacro(v6[0], 0xE9u);
  if ( v4 >= 0 )
    memmove(a2, Srca, 0x1000u);
  ((void (__fastcall *)(__int64))v6[7])(v6[0]);
  return (unsigned int)v4;
}


// ==================== 0x140007b90: WinHvQueryReferenceCounter ====================
__int64 __fastcall WinHvQueryReferenceCounter(__int64 a1)
{
  if ( WinHvpConnected != 0 )
    return WinHvpGetVpRegister64Self(589828, a1);
  else
    return 3224698882LL;
}


// ==================== 0x140007bc0: WinHvpFreeAllVpDataPages ====================
void WinHvpFreeAllVpDataPages()
{
  if ( WinHvpVpDataPages != nullptr )
  {
    ExFreePoolWithTag(WinHvpVpDataPages, 0x55764857u);
    WinHvpVpDataPages = nullptr;
  }
}


// ==================== 0x140007bf8: WinHvpFreeVmmCapabilities ====================
void WinHvpFreeVmmCapabilities()
{
  if ( WinHvpVmmCapabilities != nullptr )
  {
    ExFreePoolWithTag(WinHvpVmmCapabilities, 0x55764857u);
    WinHvpVmmCapabilities = nullptr;
  }
}


// ==================== 0x140007c30: WinHvpTriageDumpBugcheckCallback ====================
void __fastcall WinHvpTriageDumpBugcheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  if ( WinHvpBlackbox != nullptr && (ReasonSpecificData[2] & 1) != 0 )
    *(_QWORD *)ReasonSpecificData = (char *)WinHvpBlackbox + 1080;
}


// ==================== 0x140007c60: WinHvLowMemoryPolicyReturnStatus ====================
__int64 __fastcall WinHvLowMemoryPolicyReturnStatus(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return a4;
}


// ==================== 0x140007c70: WinHvFinalizePartition ====================
__int64 __fastcall WinHvFinalizePartition(unsigned __int64 a1)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rdi
  __int64 PartitionVpTable; // rax
  __int64 v5; // rbp
  unsigned int v6; // esi
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( WinHvpRootSchedulerActive != 0 )
  {
    v2 = WinHvpReferencePartition(a1);
    v3 = v2;
    if ( v2 != nullptr )
    {
      PartitionVpTable = WinHvpGetPartitionVpTable((__int64)v2);
      v5 = PartitionVpTable;
      if ( *(_DWORD *)(PartitionVpTable + 12) != 0 )
      {
        v6 = 0;
        if ( *(_DWORD *)(PartitionVpTable + 8) != 0 )
        {
          do
            WinHvpDeleteVpObject(a1, v6++);
          while ( v6 < *(_DWORD *)(v5 + 8) );
        }
      }
      WinHvpDereferencePartition(v3);
    }
  }
  v8[1] = 0;
  v8[0] = a1;
  result = WinHvpFastHypercall(0x42u, v8);
  if ( (int)result >= 0 )
    return WinHvpUnpersistMirroringDeposit(a1);
  return result;
}


// ==================== 0x140007d10: WinHvGetNextChildPartition ====================
__int64 __fastcall WinHvGetNextChildPartition(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  int v7; // ebx
  __int64 v9[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v10; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+10h] BYREF

  v10 = nullptr;
  v11 = nullptr;
  memset(v9, 0, sizeof(v9));
  WinHvpSetupHypercall(&v10, &v11, (__int64)v9);
  v6 = v10;
  *v10 = a1;
  v6[1] = a2;
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v9[0], 0x47u);
  if ( v7 >= 0 )
    *a3 = *v11;
  ((void (__fastcall *)(__int64))v9[7])(v9[0]);
  return (unsigned int)v7;
}


// ==================== 0x140007db0: WinHvGetPartitionId ====================
__int64 __fastcall WinHvGetPartitionId(_QWORD *a1)
{
  int v2; // ebx
  __int64 v4[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v5; // [rsp+70h] [rbp+8h] BYREF

  v5 = nullptr;
  memset(v4, 0, 0x40u);
  v2 = 0;
  if ( WinHvpCurrentPartitionId == 0 )
  {
    WinHvpSetupHypercall(nullptr, &v5, (__int64)v4);
    v2 = WinHvpSimplePoolHypercall_CallViaMacro(v4[0], 0x46u);
    if ( v2 >= 0 )
      WinHvpCurrentPartitionId = *v5;
    ((void (__fastcall *)(__int64))v4[7])(v4[0]);
  }
  *a1 = WinHvpCurrentPartitionId;
  return (unsigned int)v2;
}


// ==================== 0x140007e40: WinHvGetPartitionPropertyEx ====================
__int64 __fastcall WinHvGetPartitionPropertyEx(__int64 a1, int a2, __int64 a3, void *a4)
{
  _QWORD *v8; // rax
  int v9; // ebx
  __int64 v11[11]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+80h] [rbp+8h] BYREF
  void *Src; // [rsp+90h] [rbp+18h] BYREF

  memset(v11, 0, 0x40u);
  v12 = nullptr;
  Src = nullptr;
  WinHvpSetupHypercall(&v12, &Src, (__int64)v11);
  v8 = v12;
  *v12 = a1;
  *((_DWORD *)v8 + 2) = a2;
  v8[2] = a3;
  v9 = WinHvpSimplePoolHypercall_CallViaMacro(v11[0], 0x101u);
  if ( v9 >= 0 )
    memmove(a4, Src, 0xFE8u);
  ((void (__fastcall *)(__int64))v11[7])(v11[0]);
  return (unsigned int)v9;
}


// ==================== 0x140007f00: WinHvGetVmmCapabilities ====================
PVOID WinHvGetVmmCapabilities()
{
  return WinHvpVmmCapabilities;
}


// ==================== 0x140007f10: WinHvIsOverlayMapLocationRequired ====================
bool WinHvIsOverlayMapLocationRequired()
{
  char v0; // dl

  v0 = 0;
  if ( WinHvpCpuManagement == 0 )
    return (*((_BYTE *)WinHvpVmmCapabilities + 8) & 2) != 0;
  return v0;
}


// ==================== 0x140007f40: WinHvQueryInterceptIrql ====================
char WinHvQueryInterceptIrql()
{
  return 12;
}


// ==================== 0x140007f50: WinHvQueryPartitionReservedPages ====================
__int64 __fastcall WinHvQueryPartitionReservedPages(__int64 a1, unsigned __int8 a2, unsigned __int16 *a3, void *a4)
{
  __int64 v4; // rbx
  unsigned int v8; // ebx
  _QWORD *v9; // rdx
  int v10; // eax
  unsigned __int16 *v11; // rdx
  unsigned __int16 *v13; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v14[8]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v15; // [rsp+A0h] [rbp+18h] BYREF

  v4 = a2;
  memset(v14, 0, sizeof(v14));
  v15 = nullptr;
  v13 = nullptr;
  WinHvpSetupHypercall(&v15, &v13, (__int64)v14);
  if ( *a3 != 511 )
  {
    v8 = 0xC000000D;
    goto LABEL_8;
  }
  v9 = v15;
  v15[1] = 0;
  *v9 = a1;
  v9[1] = v4 ^ (v9[1] ^ v4) & 0xFFFFFFFFFFFFFFFEuLL;
  v10 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v14, 0x105u);
  v8 = v10;
  if ( v10 == -1070268414 )
  {
    v8 = 0;
  }
  else if ( v10 < 0 )
  {
    goto LABEL_8;
  }
  v11 = v13;
  *a3 = *v13;
  if ( *v11 != 0 )
    memmove(a4, v11 + 4, 8LL * *v11);
LABEL_8:
  if ( v14[0] != 0 )
    ((void (*)(void))v14[7])();
  return v8;
}


// ==================== 0x140008050: WinHvSetInterceptRoutine ====================
__int64 __fastcall WinHvSetInterceptRoutine(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v5; // rax

  v5 = WinHvpReferencePartition(a1);
  if ( v5 == nullptr )
    return 3224698893LL;
  *((_QWORD *)v5 + 2) = a2;
  *((_QWORD *)v5 + 3) = a3;
  WinHvpDereferencePartition(v5);
  return 0;
}


// ==================== 0x1400080a0: WinHvSetLowMemoryPolicyRoutine ====================
__int64 __fastcall WinHvSetLowMemoryPolicyRoutine(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v5; // rax

  v5 = WinHvpReferencePartition(a1);
  if ( v5 == nullptr )
    return 3224698893LL;
  *((_QWORD *)v5 + 5) = a2;
  *((_QWORD *)v5 + 6) = a3;
  WinHvpDereferencePartition(v5);
  return 0;
}


// ==================== 0x1400080e8: WinHvpAcquireAsyncMessage ====================
void __fastcall WinHvpAcquireAsyncMessage(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rcx

  if ( a1 != 0 )
    v1 = (struct _FAST_MUTEX *)(a1 + 176);
  else
    v1 = &WinHvpGlobalAsyncMutex;
  ExAcquireFastMutex(v1);
}


// ==================== 0x14000811c: WinHvpDeleteHvPartition ====================
__int64 __fastcall WinHvpDeleteHvPartition(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = 0;
  v2[0] = a1;
  return WinHvpFastHypercall(0x43u, v2);
}


// ==================== 0x140008148: WinHvpDeletePartitionObject ====================
void __fastcall WinHvpDeletePartitionObject(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[7];
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x4E764857u);
  if ( P[10] != 0 )
    WinHvpDereferencePartitionData();
  ExFreePoolWithTag(P, 0x48764857u);
}


// ==================== 0x14000819c: WinHvpDeletePartitionRemote ====================
__int64 __fastcall WinHvpDeletePartitionRemote(__int64 a1)
{
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+70h] [rbp+8h] BYREF

  memset(v3, 0, 0x40u);
  v4 = nullptr;
  LOBYTE(v3[3]) = 1;
  WinHvpSetupHypercall(&v4, nullptr, (__int64)v3);
  *v4 = a1;
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v3, 0x43u);
  ((void (__fastcall *)(_QWORD))v3[7])(v3[0]);
  return (unsigned int)a1;
}


// ==================== 0x140008208: WinHvpFinalizePartitionRemote ====================
__int64 __fastcall WinHvpFinalizePartitionRemote(__int64 a1)
{
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+70h] [rbp+8h] BYREF

  memset(v3, 0, 0x40u);
  v4 = nullptr;
  LOBYTE(v3[3]) = 1;
  WinHvpSetupHypercall(&v4, nullptr, (__int64)v3);
  *v4 = a1;
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v3, 0x42u);
  ((void (__fastcall *)(_QWORD))v3[7])(v3[0]);
  return (unsigned int)a1;
}


// ==================== 0x140008274: WinHvpInitializePartitionRemote ====================
__int64 __fastcall WinHvpInitializePartitionRemote(__int64 a1)
{
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+70h] [rbp+8h] BYREF

  memset(v3, 0, 0x40u);
  v4 = nullptr;
  LOBYTE(v3[3]) = 1;
  WinHvpSetupHypercall(&v4, nullptr, (__int64)v3);
  *v4 = a1;
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v3, 0x41u);
  ((void (__fastcall *)(_QWORD))v3[7])(v3[0]);
  return (unsigned int)a1;
}


// ==================== 0x1400082e0: WinHvpOnCallCompletionDpcRoutine ====================
void __fastcall WinHvpOnCallCompletionDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        char *SystemArgument1,
        PVOID SystemArgument2)
{
  if ( SystemArgument1 != nullptr )
  {
    KeSetEvent((PRKEVENT)(SystemArgument1 + 152), 0, 0);
    WinHvpDereferencePartition((volatile signed __int32 *)SystemArgument1);
  }
  else
  {
    KeSetEvent(&WinHvpGlobalAsyncEvent, 0, 0);
  }
}


// ==================== 0x140008330: WinHvpOnCallCompletionNotification ====================
BOOLEAN __fastcall WinHvpOnCallCompletionNotification(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rcx
  volatile signed __int32 *v4; // rdx
  int v5; // eax
  struct _KDPC *v6; // rcx
  int v7; // eax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 != 0 )
  {
    v4 = WinHvpReferencePartition(v3);
    v5 = *(unsigned __int16 *)(a1 + 24);
    if ( (_WORD)v5 != 0 )
      v2 = v5 | 0xC0350000;
    *((_DWORD *)v4 + 58) = v2;
    v6 = (struct _KDPC *)(v4 + 22);
    *((_QWORD *)v4 + 30) = *(_QWORD *)(a1 + 32);
    *((_DWORD *)v4 + 62) = *(_DWORD *)(a1 + 28);
  }
  else
  {
    v7 = *(unsigned __int16 *)(a1 + 24);
    if ( (_WORD)v7 != 0 )
      v2 = v7 | 0xC0350000;
    WinHvpGlobalAsyncStatus = v2;
    v6 = &WinHvpGlobalAsyncDpc;
    v4 = nullptr;
  }
  return KeInsertQueueDpc(v6, (PVOID)v4, nullptr);
}


// ==================== 0x1400083c4: WinHvpOnMirroringNotification ====================
volatile signed __int32 *__fastcall WinHvpOnMirroringNotification(__int64 a1)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ecx
  volatile signed __int32 *result; // rax
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rdi

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != WinHvpCurrentPartitionId )
  {
    result = WinHvpReferencePartition(v2);
    v8 = result;
    if ( result == nullptr )
      return result;
    WinHvpDereferencePartition(result);
    result = *((volatile signed __int32 **)v8 + 2);
    v7 = *((_QWORD *)v8 + 3);
    return (volatile signed __int32 *)((__int64 (__fastcall *)(__int64, __int64))result)(v7, a1);
  }
  if ( WinHvpBlackbox != nullptr )
  {
    v3 = 2LL * (_InterlockedExchangeAdd((volatile signed __int32 *)WinHvpBlackbox + 1, 1u) & 0x3F);
    *((_DWORD *)WinHvpBlackbox + 2 * v3 + 2) = 2;
    v4 = *(unsigned __int16 *)(a1 + 16);
    if ( (_WORD)v4 != 0 )
      v5 = v4 | 0xC0350000;
    else
      v5 = 0;
    *((_DWORD *)WinHvpBlackbox + 2 * v3 + 3) = v5;
    *((LARGE_INTEGER *)WinHvpBlackbox + v3 + 2) = KeQueryPerformanceCounter(nullptr);
  }
  result = (volatile signed __int32 *)WinHvpMirroringNotificationIsr;
  if ( WinHvpMirroringNotificationIsr != 0 )
  {
    v7 = 0;
    return (volatile signed __int32 *)((__int64 (__fastcall *)(__int64, __int64))result)(v7, a1);
  }
  return result;
}


// ==================== 0x140008494: WinHvpReferencePartitionData ====================
__int64 __fastcall WinHvpReferencePartitionData(unsigned __int64 a1, volatile signed __int32 **a2)
{
  unsigned int v3; // ebx
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rax

  v3 = 0xC035000D;
  v4 = WinHvpReferencePartition(a1);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v6 = *((volatile signed __int32 **)v4 + 10);
    *a2 = v6;
    if ( v6 != nullptr )
      _InterlockedIncrement(v6);
    WinHvpDereferencePartition(v5);
    return 0;
  }
  return v3;
}


// ==================== 0x1400084e0: WinHvpReleaseAsyncMessage ====================
void __fastcall WinHvpReleaseAsyncMessage(__int64 a1)
{
  struct _FAST_MUTEX *v1; // rcx

  if ( a1 != 0 )
    v1 = (struct _FAST_MUTEX *)(a1 + 176);
  else
    v1 = &WinHvpGlobalAsyncMutex;
  ExReleaseFastMutex(v1);
}


// ==================== 0x140008514: WinHvpWaitForAsyncCall ====================
__int64 __fastcall WinHvpWaitForAsyncCall(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  struct _KEVENT *v6; // rcx

  if ( a1 != 0 )
    v6 = (struct _KEVENT *)(a1 + 152);
  else
    v6 = &WinHvpGlobalAsyncEvent;
  KeWaitForSingleObject(v6, Executive, 0, 0, nullptr);
  if ( a1 == 0 )
    return (unsigned int)WinHvpGlobalAsyncStatus;
  if ( a2 != nullptr )
    *a2 = *(_QWORD *)(a1 + 240);
  if ( a3 != nullptr )
    *a3 = *(_DWORD *)(a1 + 248);
  return *(unsigned int *)(a1 + 232);
}


// ==================== 0x1400085b0: WinHvLogHypervisorSystemConfig ====================
__int64 WinHvLogHypervisorSystemConfig()
{
  unsigned int v0; // ebx
  __int64 v2[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v2, 0, 0x40u);
  WinHvpSetupHypercall(nullptr, nullptr, (__int64)v2);
  v0 = WinHvpSimplePoolHypercall_CallViaMacro(v2[0], 0xF8u);
  ((void (__fastcall *)(__int64))v2[7])(v2[0]);
  return v0;
}


// ==================== 0x140008610: WinHvQueryLoaderInterface ====================
__int64 __fastcall WinHvQueryLoaderInterface(_BYTE *a1, _QWORD *a2)
{
  bool v2; // cc

  if ( a1 == nullptr )
    return 3221225485LL;
  if ( a2 == nullptr )
    return 3221225485LL;
  v2 = a1[1] <= 6u;
  *a1 = 6;
  if ( !v2 || a1[2] < 6u )
    return 3221225485LL;
  a2[1] = WinHvRegisterRemoteHvCallInterface;
  a2[2] = WinHvUnregisterRemoteHvCallInterface;
  *a2 = WinHvReportPresentHypervisor;
  a2[3] = &WinHvpGetSystemProperty;
  a2[4] = &WinHvpSetSystemProperty;
  a2[5] = WinHvpPersistDevice;
  a2[6] = WinHvpUnpersistDevice;
  a2[7] = WinHvpPersistDeviceInterrupt;
  a2[8] = WinHvCreateServicePartition;
  a2[9] = WinHvDeleteServicePartition;
  a2[10] = WinHvMapSparseGpaPages;
  a2[11] = WinHvpDepositNonMirroringMemory;
  a2[12] = WinHvWithdrawAllMemory;
  a2[13] = WinHvCreateVp;
  a2[14] = WinHvDeleteVp;
  a2[15] = WinHvSetVpRegisters;
  a2[16] = WinHvGetVpRegisters;
  a2[17] = WinHvMapUnmapVpStatePage;
  a2[18] = WinHvpSubsumeInitializedMemory;
  a2[19] = WinHvpSubsumeVp;
  a2[20] = WinHvpDestroySubsumedContext;
  a2[21] = WinHvpRegisterSintIsr;
  a2[22] = WinHvQueryPartitionReservedPages;
  return 0;
}


// ==================== 0x140008760: WinHvSetHvDebugProperty ====================
__int64 __fastcall WinHvSetHvDebugProperty(char a1)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v5[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+78h] [rbp+10h] BYREF

  memset(v5, 0, 0x40u);
  v6 = 0;
  WinHvpSetupHypercall(&v6, nullptr, (__int64)v5);
  v2 = v6;
  *(_OWORD *)(v6 + 8) = 0;
  *(_OWORD *)(v2 + 24) = 0;
  *(_DWORD *)v2 = 10;
  *(_BYTE *)(v2 + 8) = a1;
  v3 = WinHvpSimplePoolHypercall_CallViaMacro(v5[0], 0x6Fu);
  ((void (__fastcall *)(__int64))v5[7])(v5[0]);
  return v3;
}


// ==================== 0x1400087e0: WinHvSetHwWatchdogConfig ====================
__int64 __fastcall WinHvSetHwWatchdogConfig(void *Src, size_t Size)
{
  unsigned int v2; // ebx
  int v4; // esi
  int v5; // edi
  size_t v6; // rbp
  signed int v7; // ebx
  _QWORD v9[8]; // [rsp+30h] [rbp-58h] BYREF
  void *v10; // [rsp+A0h] [rbp+18h] BYREF

  v2 = Size;
  memset(v9, 0, sizeof(v9));
  v10 = nullptr;
  v4 = v2 - 1;
  if ( v2 - 1 > 0xFFF )
    return 3221225485LL;
  v5 = 0;
  v6 = v2;
  while ( 1 )
  {
    WinHvpSetupHypercall(&v10, nullptr, (__int64)v9);
    memmove(v10, Src, v6);
    v7 = WinHvpVariableHeaderHypercall(246, v4, *(_QWORD *)(v9[5] + 24LL), *(_QWORD *)(v9[5] + 40LL));
    ((void (__fastcall *)(_QWORD))v9[7])(v9[0]);
    if ( v7 != -1070268299 && v7 != -1070268405 && (unsigned int)(v7 + 1070268287) > 1 )
      break;
    v7 = WinHvpLowMemoryHandler(-1, 0x8000FFFF, v7, 246, v5, 0);
    if ( v7 < 0 )
      break;
    ++v5;
  }
  return (unsigned int)v7;
}


// ==================== 0x1400088f0: WinHvSetSystemInformation ====================
__int64 __fastcall WinHvSetSystemInformation(int a1, const void *a2, unsigned int a3)
{
  size_t v4; // rsi
  char v6; // r14
  char v7; // di
  unsigned int v13; // ebx
  _DWORD *v14; // rcx
  size_t v15; // r8
  unsigned int v17; // eax
  __int64 v18[8]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD *v19; // [rsp+98h] [rbp+38h] BYREF

  v4 = a3;
  memset(v18, 0, sizeof(v18));
  v19 = nullptr;
  WinHvpSetupHypercall(&v19, nullptr, (__int64)v18);
  v6 = 0;
  v7 = 1;
  if ( a1 != 5 )
  {
    if ( a1 != 8 )
    {
      if ( a1 == 9 )
      {
        v14 = v19;
        *v19 = 33;
LABEL_21:
        v17 = 1;
        goto LABEL_25;
      }
      if ( a1 != 10 )
      {
        if ( a1 != 15 )
        {
          if ( a1 != 16 )
          {
            v13 = 0xC0000003;
LABEL_16:
            ((void (__fastcall *)(__int64))v18[7])(v18[0]);
            return v13;
          }
          v14 = v19;
          *v19 = 56;
          goto LABEL_9;
        }
        WinHvpAcquireAsyncMessage(0);
        v14 = v19;
        v6 = 1;
        *v19 = 50;
        goto LABEL_21;
      }
      v14 = v19;
      *v19 = 36;
    }
    else
    {
      v14 = v19;
      *v19 = 29;
    }
    v17 = 4;
  }
  else
  {
    v14 = v19;
    v17 = 16;
    *v19 = 54;
  }
LABEL_25:
  if ( (unsigned int)v4 < v17 )
  {
    v13 = 0xC0000023;
    goto LABEL_13;
  }
LABEL_9:
  v15 = 32;
  if ( (unsigned int)v4 < 0x20 )
    v15 = v4;
  memmove(v14 + 2, a2, v15);
  v13 = WinHvpSimplePoolHypercall_CallViaMacro(v18[0], 0x6Fu);
  ((void (__fastcall *)(__int64))v18[7])(v18[0]);
  v7 = 0;
  if ( v13 == -1070268295 )
    v13 = WinHvpWaitForAsyncCall(0, nullptr, nullptr);
LABEL_13:
  if ( v6 != 0 )
    WinHvpReleaseAsyncMessage(0);
  if ( v7 != 0 )
    goto LABEL_16;
  return v13;
}


// ==================== 0x140008a80: WinHvUpdateHvProcessorFeatures ====================
__int64 __fastcall WinHvUpdateHvProcessorFeatures(int a1, __int64 a2)
{
  _DWORD v3[2]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v4; // [rsp+48h] [rbp-10h]

  v3[0] = a1;
  v3[1] = 0;
  v4 = a2;
  return WinHvpAllocatingHypercall(-1, 0x8000FFFF, 5u, 0, v3, 0x10u, nullptr, 0);
}


// ==================== 0x140008ad0: WinHvpGetSystemProperty ====================
__int64 __fastcall WinHvpGetSystemProperty(int a1, const void *a2, unsigned int a3, void *a4, unsigned int Size)
{
  _DWORD *v9; // rcx
  int v10; // ebx
  _OWORD *v12; // [rsp+20h] [rbp-58h] BYREF
  void *Src; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14[8]; // [rsp+30h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v12 = nullptr;
  Src = nullptr;
  WinHvpSetupHypercall(&v12, &Src, (__int64)v14);
  v9 = v12;
  *v12 = 0;
  *v9 = a1;
  if ( a3 != 0 )
    memmove(v9 + 2, a2, a3);
  v10 = WinHvpSimplePoolHypercall_CallViaMacro(v14[0], 0x7Bu);
  if ( v10 >= 0 )
    memmove(a4, Src, Size);
  ((void (__fastcall *)(__int64))v14[7])(v14[0]);
  return (unsigned int)v10;
}


// ==================== 0x140008b98: WinHvpOnRestartCompletionNotification ====================
char __fastcall WinHvpOnRestartCompletionNotification(__int64 a1)
{
  int v1; // eax
  volatile signed __int32 *v2; // rax

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 == 0 )
  {
    v2 = &dword_14001516C;
LABEL_5:
    _InterlockedIncrement(v2);
    LOBYTE(v1) = KeInsertQueueDpc(&Dpc, nullptr, nullptr);
    return v1;
  }
  if ( v1 == 1 )
  {
    v2 = &dword_140015168;
    goto LABEL_5;
  }
  return v1;
}


// ==================== 0x140008be0: WinHvpRestartNotificationDpcRoutine ====================
void __fastcall WinHvpRestartNotificationDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( _InterlockedCompareExchange(&dword_140015170, 1, 0) == 0 )
    IoQueueWorkItemEx(IoWorkItem, WinHvpRestartNotificationWorkItemRoutine, DelayedWorkQueue, nullptr);
}


// ==================== 0x140008c20: WinHvpSetSystemProperty ====================
__int64 __fastcall WinHvpSetSystemProperty(int a1, const void *a2, unsigned int a3)
{
  _OWORD *v6; // rcx
  unsigned int v7; // ebx
  __int64 v9[9]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v10; // [rsp+88h] [rbp+20h] BYREF

  memset(v9, 0, 0x40u);
  v10 = nullptr;
  WinHvpSetupHypercall(&v10, nullptr, (__int64)v9);
  v6 = v10;
  *v10 = 0;
  v6[1] = 0;
  *((_QWORD *)v6 + 4) = 0;
  *(_DWORD *)v6 = a1;
  memmove((char *)v6 + 8, a2, a3);
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v9[0], 0x6Fu);
  ((void (__fastcall *)(__int64))v9[7])(v9[0]);
  return v7;
}


// ==================== 0x140008cd0: WinHvCheckForIoIntercept ====================
__int64 __fastcall WinHvCheckForIoIntercept(__int64 a1, int a2, char a3, __int16 a4, char a5, char a6, _BYTE *a7)
{
  _QWORD *v11; // r8
  char v12; // al
  unsigned int v13; // ebx
  _BYTE *v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16[8]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+80h] [rbp+8h] BYREF

  v17 = nullptr;
  v15 = nullptr;
  memset(v16, 0, sizeof(v16));
  WinHvpSetupHypercall(&v17, &v15, (__int64)v16);
  v11 = v17;
  v12 = a5;
  *v17 = a1;
  *((_DWORD *)v11 + 2) = a2;
  *((_BYTE *)v11 + 12) = a3;
  *((_WORD *)v11 + 7) = a4;
  *((_BYTE *)v11 + 16) = v12;
  *((_BYTE *)v11 + 17) = a6;
  v13 = WinHvpSimplePoolHypercall_CallViaMacro(v16[0], 0xADu);
  if ( v13 == 0 )
    *a7 = *v15;
  ((void (__fastcall *)(__int64))v16[7])(v16[0]);
  return v13;
}


// ==================== 0x140008db0: WinHvCompleteIntercept ====================
__int64 __fastcall WinHvCompleteIntercept(__int64 a1, int a2, unsigned int a3, const void *a4)
{
  size_t v5; // rbx
  _DWORD *v9; // rcx
  unsigned int v10; // ebx
  _QWORD *v11; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[8]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a3;
  memset(v12, 0, sizeof(v12));
  v11 = nullptr;
  if ( (unsigned int)v5 > 0xFF0 )
    return 3221225485LL;
  WinHvpSetupHypercall(&v11, nullptr, (__int64)v12);
  v9 = v11;
  *v11 = a1;
  v9[2] = a2;
  v9[3] = v5;
  if ( (_DWORD)v5 != 0 )
    memmove(v9 + 4, a4, v5);
  v10 = WinHvpVariableHeaderHypercall(189, v5, *(_QWORD *)(v12[5] + 24LL), *(_QWORD *)(v12[5] + 40LL));
  ((void (__fastcall *)(_QWORD))v12[7])(v12[0]);
  return v10;
}


// ==================== 0x140008e70: WinHvGetLogicalProcessorProperty ====================
__int64 __fastcall WinHvGetLogicalProcessorProperty(int a1, int a2, _OWORD *a3)
{
  _DWORD *v6; // rax
  int v7; // ebx
  _OWORD *v8; // rcx
  _OWORD *v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11[8]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD *v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = nullptr;
  v10 = nullptr;
  memset(v11, 0, sizeof(v11));
  WinHvpSetupHypercall(&v12, &v10, (__int64)v11);
  v6 = v12;
  *v12 = a1;
  v6[1] = a2;
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v11[0], 0x7Au);
  if ( v7 >= 0 )
  {
    v8 = v10;
    *a3 = *v10;
    a3[1] = v8[1];
  }
  ((void (__fastcall *)(__int64))v11[7])(v11[0]);
  return (unsigned int)v7;
}


// ==================== 0x140008f20: WinHvGetLogicalProcessorRegisters ====================
__int64 __fastcall WinHvGetLogicalProcessorRegisters(unsigned int a1, char *a2, _QWORD *a3, char *a4)
{
  return WinHvpSpecialListRepHypercall(
           136,
           a1,
           nullptr,
           0,
           nullptr,
           0,
           a2,
           0x10u,
           nullptr,
           nullptr,
           a4,
           0x10u,
           nullptr,
           nullptr,
           a3);
}


// ==================== 0x140008f80: WinHvGetLogicalProcessorRunTime ====================
__int64 __fastcall WinHvGetLogicalProcessorRunTime(int a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  _QWORD *v9; // rdx
  _DWORD *v11; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13[8]; // [rsp+30h] [rbp-48h] BYREF

  v11 = nullptr;
  v12 = nullptr;
  memset(v13, 0, sizeof(v13));
  WinHvpSetupHypercall(&v11, &v12, (__int64)v13);
  *v11 = a1;
  v8 = WinHvpSimplePoolHypercall_CallViaMacro(v13[0], 4u);
  if ( v8 >= 0 )
  {
    v9 = v12;
    *a2 = *v12;
    *a3 = v9[1];
    if ( a4 != nullptr )
      *a4 = v9[3];
  }
  ((void (__fastcall *)(__int64))v13[7])(v13[0]);
  return (unsigned int)v8;
}


// ==================== 0x140009040: WinHvProcessorIndexToLpIndex ====================
__int64 __fastcall WinHvProcessorIndexToLpIndex(unsigned int a1, _DWORD *a2)
{
  if ( a1 >= WinHvpMaximumProcessorCount )
    return 3221225473LL;
  if ( *((_BYTE *)WinHvpProcessorToLpIndex + 8 * a1 + 4) == 0 )
    return 3221225506LL;
  *a2 = *((_DWORD *)WinHvpProcessorToLpIndex + 2 * a1);
  return 0;
}


// ==================== 0x140009080: WinHvSetLogicalProcessorRegisters ====================
__int64 __fastcall WinHvSetLogicalProcessorRegisters(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v5; // rbp
  _QWORD v9[2]; // [rsp+80h] [rbp-18h] BYREF

  v5 = a1;
  if ( KeGetCurrentIrql() > 2u )
    return WinHvpSetLogicalProcessorRegistersElevated((unsigned int)v5, a2, a3, a4);
  v9[0] = a2;
  v9[1] = a3;
  return WinHvpSpecialListRepHypercall(
           137,
           v5,
           nullptr,
           0,
           nullptr,
           0,
           (char *)v9,
           0x20u,
           (void (__fastcall *)(char *, char *, _QWORD))WinHvpSetLogicalProcessorRegisterBuilder,
           (__int64 (__fastcall *)(char *, _QWORD))WinHvpSetLogicalProcessorRegisterAdvancer,
           nullptr,
           0,
           nullptr,
           nullptr,
           a4);
}


// ==================== 0x140009160: WinHvpSetLogicalProcessorRegisterAdvancer ====================
_QWORD *__fastcall WinHvpSetLogicalProcessorRegisterAdvancer(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rax

  v2 = 16LL * a2;
  *a1 += v2;
  a1[1] += v2;
  return a1;
}


// ==================== 0x140009180: WinHvpSetLogicalProcessorRegisterBuilder ====================
__m128i *__fastcall WinHvpSetLogicalProcessorRegisterBuilder(__m128i *a1, __m128i **a2, int a3)
{
  __m128i *result; // rax
  __m128i *i; // r9
  __m128i v5; // xmm0
  __m128i v6; // xmm1

  result = *a2;
  for ( i = a2[1]; a3 != 0; --a3 )
  {
    v5 = *result++;
    *a1 = v5;
    a1 += 2;
    v6 = *i++;
    a1[-1] = v6;
  }
  return result;
}


// ==================== 0x1400091b8: WinHvpSetLogicalProcessorRegistersElevated ====================
__int64 __fastcall WinHvpSetLogicalProcessorRegistersElevated(unsigned int a1, __int64 a2, __m128i *a3, _QWORD *a4)
{
  unsigned int v7; // esi
  __int64 result; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rdi
  unsigned int v10; // edx
  __int64 v11; // r9
  __m128i *v12; // rax
  __m128i *v13; // rcx
  __m128i v14; // xmm1
  __int64 v15; // rcx
  unsigned int v16[64]; // [rsp+130h] [rbp+0h] BYREF
  _BYTE BaseAddress[256]; // [rsp+230h] [rbp+100h] BYREF

  v7 = a1;
  if ( a1 != 0 )
  {
    *a4 = 0;
    memset(BaseAddress, 0, sizeof(BaseAddress));
    PhysicalAddress = MmGetPhysicalAddress(BaseAddress);
    while ( 1 )
    {
      v16[0] = 0;
      if ( v7 > 7 )
        break;
      v10 = v7;
      if ( v7 != 0 )
        goto LABEL_7;
LABEL_9:
      result = WinHvpHypercall(0x89u, v10, PhysicalAddress.QuadPart, 0, (int *)v16);
      v15 = v16[0];
      *a4 += v16[0];
      v7 -= v16[0];
      v15 *= 16;
      a2 += v15;
      a3 = (__m128i *)((char *)a3 + v15);
      if ( (_DWORD)result != 0 || v7 == 0 )
        return result;
    }
    v10 = 7;
LABEL_7:
    v11 = v10;
    v12 = (__m128i *)&BaseAddress[16];
    v13 = a3;
    do
    {
      v12[-1] = *(__m128i *)((char *)v13 + a2 - (_QWORD)a3);
      v14 = *v13++;
      *v12 = v14;
      v12 += 2;
      --v11;
    }
    while ( v11 != 0 );
    goto LABEL_9;
  }
  return (unsigned int)(WinHvpConnected != 0) - 1070268414;
}


// ==================== 0x1400092ec: WinHvpAddVpToPartition ====================
__int64 __fastcall WinHvpAddVpToPartition(__int64 a1)
{
  volatile signed __int32 *v2; // rax
  unsigned int v3; // edi
  volatile signed __int32 *v4; // rsi
  KIRQL v5; // al

  v2 = WinHvpReferencePartition(*(_QWORD *)a1);
  v3 = 0;
  v4 = v2;
  if ( v2 != nullptr )
  {
    v5 = ExAcquireSpinLockExclusive(v2 + 18);
    *(_QWORD *)(*((_QWORD *)v4 + 7) + 8LL * *(unsigned int *)(a1 + 8)) = a1;
    ++*((_DWORD *)v4 + 17);
    ExReleaseSpinLockExclusive(v4 + 18, v5);
    WinHvpDereferencePartition(v4);
  }
  else
  {
    return (unsigned int)-1070268403;
  }
  return v3;
}


// ==================== 0x140009378: WinHvpDereferencePartitionData ====================
void __fastcall WinHvpDereferencePartitionData(void *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag(a1, 0x5A764857u);
}


// ==================== 0x1400093a8: WinHvpRemoveVpFromPartition ====================
__int64 __fastcall WinHvpRemoveVpFromPartition(__int64 a1)
{
  volatile signed __int32 *v2; // rsi
  KIRQL v3; // al

  v2 = WinHvpReferencePartition(*(_QWORD *)a1);
  v3 = ExAcquireSpinLockExclusive(v2 + 18);
  *(_QWORD *)(*((_QWORD *)v2 + 7) + 8LL * *(unsigned int *)(a1 + 8)) = 0;
  --*((_DWORD *)v2 + 17);
  ExReleaseSpinLockExclusive(v2 + 18, v3);
  return WinHvpDereferencePartition(v2);
}


// ==================== 0x140009420: WinHvAddPhysicalMemory ====================
__int64 __fastcall WinHvAddPhysicalMemory(int a1, int a2, int a3, __int64 a4)
{
  int v5; // r8d

  v5 = a2;
  LOBYTE(a2) = a1;
  LOBYTE(a1) = 1;
  return WinHvpAddRemovePhysicalMemory(a1, a2, v5, a3, a4);
}


// ==================== 0x140009450: WinHvForceSmallPages ====================
void WinHvForceSmallPages()
{
  WinHvpMmFlags &= ~0x20u;
}


// ==================== 0x140009460: WinHvGetMemoryBalance ====================
__int64 __fastcall WinHvGetMemoryBalance(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rdx
  _QWORD *v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13[8]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp+8h] BYREF

  v14 = nullptr;
  v12 = nullptr;
  memset(v13, 0, sizeof(v13));
  WinHvpSetupHypercall(&v14, &v12, (__int64)v13);
  v8 = v14;
  *v14 = a1;
  WinHvpSetProximityDomain((__int64)(v8 + 1), a2);
  v9 = WinHvpSimplePoolHypercall_CallViaMacro(v13[0], 0x4Au);
  if ( v9 >= 0 )
  {
    v10 = v12;
    *a3 = *v12;
    *a4 = v10[1];
  }
  ((void (__fastcall *)(__int64))v13[7])(v13[0]);
  return (unsigned int)v9;
}


// ==================== 0x140009520: WinHvHandleInsufficientRootMemory ====================
__int64 __fastcall WinHvHandleInsufficientRootMemory(unsigned __int16 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int NodeRequirement; // eax

  if ( a1 != 0 )
    v2 = a1 | 0xC0350000;
  else
    v2 = 0;
  NodeRequirement = WinHvGetNodeRequirement(a2);
  return WinHvLowMemoryPolicyAutoDeposit(0, -1, NodeRequirement, v2);
}


// ==================== 0x140009580: WinHvRemovePhysicalMemory ====================
__int64 __fastcall WinHvRemovePhysicalMemory(char a1, int a2, int a3, __int64 a4)
{
  int v5; // r8d

  v5 = a2;
  LOBYTE(a2) = a1;
  return WinHvpAddRemovePhysicalMemory(0, a2, v5, a3, a4);
}


// ==================== 0x1400095a4: WinHvpInitializeRmSupport ====================
__int64 WinHvpInitializeRmSupport()
{
  NTSTATUS v1; // ebx
  _QWORD v2[2]; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  void *EventHandle; // [rsp+80h] [rbp+10h] BYREF
  PVOID Object; // [rsp+88h] [rbp+18h] BYREF

  EventHandle = nullptr;
  v2[0] = 4456514;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v2[1] = L"\\KernelObjects\\HvlWithdrawAllowed";
  WinHvpMmFlags = 50;
  KeInitializeDpc(&stru_1400150E0, WinHvpOnInsufficientMemoryDpcRoutine, nullptr);
  qword_140015120 = IoAllocateWorkItem(WinHvpHypervisorDriver);
  if ( qword_140015120 == nullptr )
    return 3221225626LL;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v1 = ZwOpenEvent(&EventHandle, 1u, &ObjectAttributes);
  if ( v1 >= 0 )
  {
    Object = nullptr;
    v1 = ObReferenceObjectByHandle(EventHandle, 1u, nullptr, 0, &Object, nullptr);
    WinHvpWithdrawAllowedEvent = Object;
    ZwClose(EventHandle);
  }
  return (unsigned int)v1;
}


// ==================== 0x1400096d0: WinHvpOnInsufficientMemoryDpcRoutine ====================
void __fastcall WinHvpOnInsufficientMemoryDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  IoQueueWorkItemEx(qword_140015120, WinHvpOnInsufficientMemoryWorkItemRoutine, DelayedWorkQueue, SystemArgument1);
}


// ==================== 0x140009710: WinHvpOnInsufficientMemoryWorkItemRoutine ====================
void __fastcall WinHvpOnInsufficientMemoryWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  unsigned int v3; // ebx
  int NodeRequirement; // eax
  int v5; // eax
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = qword_140015130;
  byte_140015061 = 0;
  if ( word_140015128 != 0 )
    v3 = (unsigned __int16)word_140015128 | 0xC0350000;
  else
    v3 = 0;
  NodeRequirement = WinHvGetNodeRequirement((__int64)&v6);
  v5 = WinHvLowMemoryPolicyAutoDeposit(0, -1, NodeRequirement, v3);
  WinHvSetPartitionProperty(WinHvpCurrentPartitionId, 327710, ((unsigned __int64)(unsigned int)~v5 >> 31) | 2);
}


// ==================== 0x14000979c: WinHvpOnRootInsufficientMemoryNotification ====================
BOOLEAN __fastcall WinHvpOnRootInsufficientMemoryNotification(__int64 a1)
{
  BOOLEAN result; // al

  result = byte_140015061;
  byte_140015061 = 1;
  if ( result == 0 )
  {
    word_140015128 = *(_WORD *)(a1 + 20);
    qword_140015130 = *(_QWORD *)(a1 + 24);
    return KeInsertQueueDpc(&stru_1400150E0, nullptr, nullptr);
  }
  return result;
}


// ==================== 0x1400097ec: Feature_785807673__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_785807673__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_785807673__private_featureState & 0x10) != 0 )
    return Feature_785807673__private_featureState & 1;
  else
    return Feature_785807673__private_IsEnabledFallback((unsigned int)Feature_785807673__private_featureState, 3);
}


// ==================== 0x140009824: Feature_785807673__private_IsEnabledFallback ====================
__int64 __fastcall Feature_785807673__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_785807673__private_descriptor);
}


// ==================== 0x140009840: WinHvConfigureProfiler ====================
__int64 __fastcall WinHvConfigureProfiler(__int16 a1, __int64 a2)
{
  _OWORD *v4; // rax
  unsigned int v5; // ebx
  __int64 v7[9]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = nullptr;
  memset(v7, 0, 0x40u);
  WinHvpSetupHypercall(&v8, nullptr, (__int64)v7);
  v4 = v8;
  *v8 = 0;
  v4[1] = 0;
  *((_QWORD *)v4 + 4) = 0;
  *(_DWORD *)v4 = 1;
  *((_WORD *)v4 + 4) = a1;
  *((_QWORD *)v4 + 2) = a2;
  v5 = WinHvpSimplePoolHypercall_CallViaMacro(v7[0], 0x6Fu);
  ((void (__fastcall *)(__int64))v7[7])(v7[0]);
  return v5;
}


// ==================== 0x1400098d0: WinHvDeleteEventLogBuffer ====================
__int64 __fastcall WinHvDeleteEventLogBuffer(unsigned int a1, unsigned int a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 0;
  v3[0] = __PAIR64__(a2, a1);
  return WinHvpFastHypercall(0x63u, v3);
}


// ==================== 0x140009900: WinHvFinalizeEventLogBufferGroup ====================
__int64 __fastcall WinHvFinalizeEventLogBufferGroup(unsigned int a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = 0;
  v2[0] = a1;
  return WinHvpFastHypercall(0x61u, v2);
}


// ==================== 0x140009930: WinHvReleaseEventLogBuffer ====================
__int64 __fastcall WinHvReleaseEventLogBuffer(unsigned int a1, unsigned int a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 0;
  v3[0] = __PAIR64__(a2, a1);
  return WinHvpFastHypercall(0x67u, v3);
}


// ==================== 0x140009960: WinHvSetEventLogCompletedNotificationRoutine ====================
void __fastcall WinHvSetEventLogCompletedNotificationRoutine(__int64 (__fastcall *a1)(_QWORD, _QWORD))
{
  WinHvpEventLogCompletedNotificationRoutine = a1;
}


// ==================== 0x140009970: WinHvSetEventLogGranularSources ====================
__int64 __fastcall WinHvSetEventLogGranularSources(
        int a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        size_t Size)
{
  size_t v7; // rbp
  size_t v10; // rsi
  _QWORD *v11; // rdi
  char *v12; // rbx
  unsigned int v13; // ebx
  void *v14; // rdx
  __int64 v16[8]; // [rsp+20h] [rbp-58h] BYREF
  void *v17; // [rsp+90h] [rbp+18h] BYREF

  v7 = a4;
  memset(v16, 0, sizeof(v16));
  v17 = nullptr;
  if ( (a3 != nullptr || Src != nullptr) && (unsigned int)v7 <= 0x100 )
  {
    v10 = (unsigned int)Size;
    if ( (unsigned int)Size <= 0x100 )
    {
      WinHvpSetupHypercall(&v17, nullptr, (__int64)v16);
      v11 = v17;
      memset(v17, 0, 0x220u);
      *(_DWORD *)v11 = a1;
      v11[1] = a2;
      v12 = (char *)(v11 + 2);
      if ( a3 != nullptr )
      {
        if ( (_DWORD)v7 == 0 )
        {
LABEL_7:
          v13 = 0xC000000D;
LABEL_13:
          ((void (__fastcall *)(__int64))v16[7])(v16[0]);
          return v13;
        }
        *(_DWORD *)v12 = 7424;
        *((_WORD *)v11 + 11) = v7;
        memmove(v11 + 3, a3, v7);
        ++*((_DWORD *)v11 + 1);
        v12 = (char *)(v11 + 35);
      }
      if ( Src != nullptr )
      {
        if ( (_DWORD)v10 == 0 )
          goto LABEL_7;
        v14 = Src;
        *(_DWORD *)v12 = 7680;
        *((_WORD *)v12 + 3) = v10;
        memmove(v12 + 8, v14, v10);
        ++*((_DWORD *)v11 + 1);
      }
      v13 = WinHvpSimplePoolHypercall_CallViaMacro(v16[0], 0x66u);
      goto LABEL_13;
    }
  }
  return 3221225485LL;
}


// ==================== 0x140009ac0: WinHvSetEventLogGroupSources ====================
__int64 __fastcall WinHvSetEventLogGroupSources(int a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v6[8]; // [rsp+20h] [rbp-48h] BYREF
  void *v7; // [rsp+78h] [rbp+10h] BYREF

  v7 = nullptr;
  memset(v6, 0, sizeof(v6));
  WinHvpSetupHypercall(&v7, nullptr, (__int64)v6);
  v4 = v7;
  memset(v7, 0, 0x220u);
  *(_DWORD *)v4 = a1;
  v4[1] = a2;
  LODWORD(v4) = WinHvpSimplePoolHypercall_CallViaMacro(v6[0], 0x66u);
  ((void (__fastcall *)(__int64))v6[7])(v6[0]);
  return (unsigned int)v4;
}


// ==================== 0x140009b50: WinHvUnmapEventLogBuffer ====================
__int64 __fastcall WinHvUnmapEventLogBuffer(unsigned int a1, unsigned int a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = -1;
  v3[0] = __PAIR64__(a2, a1);
  return WinHvpFastHypercall(0x65u, v3);
}


// ==================== 0x140009b80: WinHvConfigureSchedulerAssistNotifications ====================
__int64 __fastcall WinHvConfigureSchedulerAssistNotifications(
        unsigned __int64 a1,
        unsigned int a2,
        char a3,
        ULONG_PTR a4)
{
  int v6; // eax
  struct _EX_RUNDOWN_REF *v7; // rbx
  unsigned int v8; // esi
  struct _EX_RUNDOWN_REF *v9; // rcx
  struct _EX_RUNDOWN_REF *v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = nullptr;
  v6 = WinHvpReferenceVp(a1, a2, &v11);
  v7 = v11;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = v11 + 22;
    if ( a3 != 0 )
    {
      v11[23].Count = a4;
      ExReInitializeRundownProtection(v9);
    }
    else
    {
      ExWaitForRundownProtectionRelease(v9);
      ExRundownCompleted(v7 + 22);
      v7[23].Count = 0;
    }
  }
  if ( v7 != nullptr )
    WinHvpDereferenceVp((volatile signed __int32 *)v7);
  return v8;
}


// ==================== 0x140009c30: WinHvCommitSecFwSvn ====================
__int64 WinHvCommitSecFwSvn()
{
  int i; // edi
  _OWORD *v1; // rax
  signed int v2; // ebx
  _QWORD v4[8]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD *v5; // [rsp+80h] [rbp+10h] BYREF

  memset(v4, 0, sizeof(v4));
  v5 = nullptr;
  for ( i = 0; ; ++i )
  {
    if ( v4[0] == 0 )
    {
      WinHvpSetupHypercall(&v5, nullptr, (__int64)v4);
      v1 = v5;
      *v5 = 0;
      v1[1] = 0;
      *((_DWORD *)v1 + 6) = 4;
    }
    WinHvpAcquireAsyncMessage(0);
    v2 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v4, 7u);
    if ( (void (__fastcall *)(__int64))v4[7] == WinHvpReleaseFallbackBuffers )
    {
      ((void (__fastcall *)(_QWORD))v4[7])(v4[0]);
      v4[0] = 0;
    }
    if ( v2 == -1070268295 )
      break;
    WinHvpReleaseAsyncMessage(0);
    if ( v2 != -1070268405 && v2 != -1070268299 )
      goto LABEL_12;
    v2 = WinHvpLowMemoryHandler(-1, 0x8000FFFF, v2, 2, i, 0);
    if ( v2 < 0 )
      goto LABEL_12;
  }
  v2 = WinHvpWaitForAsyncCall(0, nullptr, nullptr);
  WinHvpReleaseAsyncMessage(0);
LABEL_12:
  if ( v4[0] != 0 )
    ((void (*)(void))v4[7])();
  return (unsigned int)v2;
}


// ==================== 0x140009d50: WinHvIssueNestedSnpPspRequests ====================
__int64 __fastcall WinHvIssueNestedSnpPspRequests(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        void *Src,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned int v10; // esi
  unsigned __int64 *v11; // r14
  unsigned int v12; // r13d
  volatile signed __int32 *v14; // rdi
  unsigned int v15; // ebx
  void *v16; // rcx
  unsigned int v17; // ebx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  volatile signed __int32 *v22; // rax
  unsigned int v23; // eax
  int v24; // ecx
  int v25; // [rsp+38h] [rbp-61h] BYREF
  int v26; // [rsp+3Ch] [rbp-5Dh]
  int v27; // [rsp+40h] [rbp-59h]
  __int64 v28; // [rsp+48h] [rbp-51h]
  int v29; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-45h]
  unsigned __int64 *v31; // [rsp+58h] [rbp-41h] BYREF
  __int64 v32; // [rsp+60h] [rbp-39h] BYREF
  __int64 v33[14]; // [rsp+68h] [rbp-31h] BYREF

  v29 = 0;
  memset(v33, 0, 0x40u);
  v10 = 0;
  v25 = 0;
  v11 = nullptr;
  v32 = 0;
  v31 = nullptr;
  *a6 = 0;
  v26 = 0;
  v27 = 0;
  if ( a4 != 0 && a2 > 1 )
    return 3221225485LL;
  v30 = a4 + 7;
  v12 = (a4 + 7) & 0xFFFFFFF8;
  if ( v12 > 0xFB4 )
    return 3221225485LL;
  v14 = WinHvpReferencePartition(a1);
  if ( v14 != nullptr )
  {
    v15 = 0;
    if ( a2 != 0 )
    {
      do
      {
        if ( v15 != 0 || v27 != 0 )
          break;
        if ( v33[0] == 0 )
        {
          WinHvpSetupHypercall(&v31, nullptr, (__int64)v33);
          v11 = v31;
          *v31 = a1;
        }
        WinHvpAcquireAsyncMessage((__int64)v14);
        v16 = v11 + 1;
        if ( a4 != 0 )
        {
          memmove(v16, Src, a4);
          v19 = v12 + 8;
          v28 = 0;
          *(_OWORD *)((char *)v11 + v19) = *(_OWORD *)a3;
          *(_OWORD *)((char *)v11 + v19 + 16) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)((char *)v11 + v19 + 32) = *(_OWORD *)(a3 + 32);
          *(_OWORD *)((char *)v11 + v19 + 48) = *(_OWORD *)(a3 + 48);
          *(_DWORD *)((char *)v11 + v19 + 64) = *(_DWORD *)(a3 + 64);
          v20 = *(_QWORD *)(v33[5] + 40);
          v21 = *(_QWORD *)(v33[5] + 24);
          LODWORD(v28) = (v30 << 14) & 0x3FE0000 | 0xF9;
          HIDWORD(v28) = HIDWORD(v28) & 0xFFFFF000 | 1;
          v18 = WinHvpHypercallRoutine(v28, v21, v20, &v25);
        }
        else
        {
          v17 = 60;
          if ( a2 - v10 < 0x3C )
            v17 = a2 - v10;
          memmove(v16, (const void *)(a3 + 68LL * v10), 68LL * v17);
          v18 = WinHvpRepPoolHypercall_CallViaMacro(v33[0], 0xF9u, v17, &v25);
        }
        v15 = v18;
        if ( (void (__fastcall *)(__int64))v33[7] == WinHvpReleaseFallbackBuffers )
        {
          ((void (__fastcall *)(__int64))v33[7])(v33[0]);
          v33[0] = 0;
        }
        if ( v15 == -1070268295 )
        {
          v15 = WinHvpWaitForAsyncCall((__int64)v14, &v32, &v29);
          v25 = v29;
          v27 = v32;
          WinHvpReleaseAsyncMessage((__int64)v14);
        }
        else
        {
          WinHvpReleaseAsyncMessage((__int64)v14);
          if ( v15 == -1070268299 || v15 == -1070268405 || v15 + 1070268287 <= 1 )
          {
            v22 = WinHvpReferencePartition(a1);
            if ( v22 != nullptr )
            {
              LODWORD(v28) = *((_DWORD *)v22 + 8);
              WinHvpDereferencePartition(v22);
            }
            else
            {
              LODWORD(v28) = 0xFFFF;
            }
            v23 = WinHvpLowMemoryHandler(a1, v28, v15, 249, v26++, v33[3]);
            v15 = v23;
          }
        }
        v10 += v25;
      }
      while ( v10 < a2 );
    }
  }
  else
  {
    v15 = 0xC035000D;
  }
  v24 = v27;
  *a6 = v10;
  *a7 = v24;
  if ( v33[0] != 0 )
    ((void (*)(void))v33[7])();
  if ( v14 != nullptr )
    WinHvpDereferencePartition(v14);
  return v15;
}


// ==================== 0x14000a018: HviGetHypervisorFeatures ====================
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


// ==================== 0x14000a058: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x14000a0b4: HviIsHypervisorMicrosoftCompatible ====================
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


// ==================== 0x14000a1e0: __cpu_features_init ====================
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


// ==================== 0x14000a800: __memset_repmovs ====================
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


// ==================== 0x14000a880: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x14000a900: __memset_spec_ermsb ====================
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


// ==================== 0x14000aa40: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x14000aac0: __memset_spec_plain ====================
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


// ==================== 0x14000b008: WinHvpProcessSignalPairMessage ====================
_UNKNOWN **__fastcall WinHvpProcessSignalPairMessage(__int64 a1)
{
  _UNKNOWN **result; // rax
  volatile signed __int32 *v2; // rbx
  unsigned __int8 v3; // di
  unsigned __int64 v5; // rbp
  __int64 v6; // r14
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = nullptr;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    do
    {
      v5 = *(_QWORD *)(a1 + 8LL * v3 + 8);
      v6 = *(unsigned int *)(a1 + 4LL * v3 + 160);
      if ( v3 == 0 || v5 != *((_QWORD *)v2 + 1) )
      {
        if ( v2 != nullptr )
          WinHvpDereferencePartition(v2);
        v2 = WinHvpReferencePartition(v5);
      }
      WinHvpProcessDispatchSignal(*(_QWORD *)(*((_QWORD *)v2 + 7) + 8 * v6));
      ++v3;
    }
    while ( v3 < *(_BYTE *)(a1 + 4) );
    return (_UNKNOWN **)WinHvpDereferencePartition(v2);
  }
  return result;
}


// ==================== 0x14000b0b0: WinHvCancelVpDispatchLoop ====================
__int64 __fastcall WinHvCancelVpDispatchLoop(unsigned __int64 a1, unsigned int a2)
{
  int v2; // ebx
  int v3; // eax
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  if ( WinHvpRootSchedulerActive != 0 )
  {
    v3 = WinHvpReferenceVp(a1, a2, &v6);
    v4 = v6;
    v2 = v3;
    if ( v3 >= 0 )
    {
      v2 = WinHvpTransitionVpDispatchLoopState(v6 + 16, 2);
      if ( v2 >= 0 )
        KeSetEvent((PRKEVENT)(v4 + 152), 0, 0);
    }
    if ( v4 != 0 )
      WinHvpDereferenceVp((volatile signed __int32 *)v4);
  }
  else
  {
    return (unsigned int)-1070268410;
  }
  return (unsigned int)v2;
}


// ==================== 0x14000b140: WinHvRunVpDispatchLoop ====================
__int64 __fastcall WinHvRunVpDispatchLoop(unsigned __int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  volatile signed __int32 *v4; // rbp
  __int64 v5; // r14
  int v9; // esi
  KIRQL CurrentIrql; // di
  __int64 v11; // r9
  int v12; // r8d
  int v13; // ecx
  __int64 v14; // rbx
  KIRQL v15; // al
  volatile signed __int32 *v16; // r9
  volatile signed __int32 *v17; // rcx
  int v18; // eax
  unsigned int v20; // eax
  int v21; // eax
  int v22[14]; // [rsp+20h] [rbp-38h] BYREF

  v4 = nullptr;
  v5 = a2;
  v22[0] = 0;
  if ( WinHvpRootSchedulerActive == 0 )
    return 3224698886LL;
  v9 = -1070268402;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
  }
  if ( WinHvpPartitionArray != nullptr )
  {
    v12 = 0;
    v13 = *(_DWORD *)WinHvpPartitionArray - 1;
    while ( v12 <= v13 )
    {
      v11 = (unsigned int)(v13 + v12) >> 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v11 + 1) == a1 )
      {
        v14 = *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v13 + v12) >> 1) + 2);
        if ( v14 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)v14);
        goto LABEL_10;
      }
      v20 = ((unsigned int)(v13 + v12) >> 1) + 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v13 + v12) >> 1) + 1) >= a1 )
        v20 = v12;
      v12 = v20;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v11 + 1) >= a1 )
        v13 = v11 - 1;
    }
  }
  v14 = 0;
LABEL_10:
  if ( CurrentIrql < 2u )
  {
    ExReleasePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
    KeLeaveCriticalRegion();
  }
  if ( v14 == 0 )
    return 3224698893LL;
  if ( (unsigned int)v5 < *(_DWORD *)(v14 + 64) )
  {
    v15 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v14 + 72));
    v16 = *(volatile signed __int32 **)(*(_QWORD *)(v14 + 56) + 8 * v5);
    if ( v16 != nullptr )
    {
      _InterlockedIncrement(v16 + 3);
      v4 = v16;
      v9 = 0;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v14 + 72), v15);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14, 0xFFFFFFFF) == 1 )
    WinHvpDeletePartitionObject((_QWORD *)v14);
  v17 = v4;
  if ( v9 >= 0 )
  {
    v9 = WinHvpVpDispatchLoop(v4, a3, v22, v11);
    v17 = v4;
    if ( v9 >= 0 )
    {
      v18 = v22[0];
      *a4 = 0;
      if ( v18 == 4 )
      {
        *(_DWORD *)a4 = 1;
      }
      else
      {
        v21 = v18 - 5;
        if ( v21 != 0 )
        {
          if ( v21 == 1 )
            *(_DWORD *)a4 = 3;
        }
        else
        {
          *(_DWORD *)a4 = 2;
        }
      }
    }
  }
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)v17, 0x57764857u);
  return (unsigned int)v9;
}


// ==================== 0x14000b360: WinHvpVpDispatchLoop ====================
__int64 __fastcall WinHvpVpDispatchLoop(__int64 a1, unsigned int a2, int *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // r15d
  __int64 v5; // r12
  KIRQL v7; // al
  int v8; // edx
  KSPIN_LOCK *v9; // rcx
  int v11; // r14d
  KIRQL v12; // al
  __int64 v13; // rdx
  KIRQL v14; // si
  struct _KTHREAD *CurrentThread; // rdi
  bool v16; // zf
  __int64 v17; // r13
  KIRQL v18; // si
  _QWORD *v19; // rdi
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rax
  __int64 v24; // rdi
  unsigned __int16 v25; // ax
  KIRQL v26; // r12
  unsigned __int64 v27; // rax
  ULONG64 v28; // rtt
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rsi
  _QWORD *v32; // r13
  __int64 v33; // r9
  signed __int64 v34; // r8
  int v35; // eax
  __int64 v36; // r11
  signed __int64 v37; // r8
  __int64 v38; // rax
  int *v39; // r13
  int v40; // edi
  KIRQL v41; // al
  int v42; // ecx
  int v43; // ecx
  KIRQL v44; // al
  KIRQL v45; // di
  int v46; // edx
  __int64 v47; // rcx
  char v48; // [rsp+40h] [rbp-C0h] BYREF
  char v49; // [rsp+41h] [rbp-BFh] BYREF
  char v50; // [rsp+42h] [rbp-BEh] BYREF
  char v51; // [rsp+43h] [rbp-BDh] BYREF
  NTSTATUS v52; // [rsp+44h] [rbp-BCh]
  unsigned int v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  int v55; // [rsp+58h] [rbp-A8h] BYREF
  struct _KTHREAD *v56; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v57; // [rsp+68h] [rbp-98h] BYREF
  int *v58; // [rsp+70h] [rbp-90h]
  union _LARGE_INTEGER Interval; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  __int64 v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Object[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-20h] BYREF
  int v69; // [rsp+E8h] [rbp-18h]
  int v70; // [rsp+ECh] [rbp-14h]
  __int64 v71; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v72; // [rsp+F8h] [rbp-8h]

  v53 = a2;
  v62 = a1;
  v3 = a1 + 16;
  v58 = a3;
  v4 = a2;
  Interval.QuadPart = 0;
  v5 = a1;
  v64 = 0;
  v55 = 0;
  v48 = 0;
  v50 = 0;
  *(_OWORD *)Object = 0;
  v51 = 0;
  v67 = 0;
  v49 = 0;
  v57 = 0;
  if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(a1 + 16, 0) == 0 )
    return 3224698901LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 16));
  v8 = *(_DWORD *)(v3 + 8);
  v9 = (KSPIN_LOCK *)(v3 + 16);
  if ( v8 == 1 )
  {
    *(_DWORD *)(v3 + 8) = 2;
  }
  else if ( (unsigned int)(v8 - 2) >= 2 )
  {
    KeReleaseSpinLock(v9, v7);
    ExReleasePushLockExclusiveEx(v3, 0);
    return 3224698901LL;
  }
  KeReleaseSpinLock(v9, v7);
  v11 = 0;
  if ( *(_BYTE *)(v3 + 12) != 0 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 88));
    v13 = 1;
    *(_QWORD *)(v3 + 40) = KeGetCurrentThread();
    v14 = v12;
    if ( *(_QWORD *)(v3 + 80) == -1 )
      v13 = 15;
    *(_DWORD *)(v3 + 96) = KeSetActualBasePriorityThread(*(_QWORD *)(v3 + 40), v13);
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 88), v14);
  }
  *a3 = 6;
  Object[0] = *(PVOID *)(v3 + 128);
  Object[1] = (PVOID)(v3 + 136);
  Interval.QuadPart = -50000;
  CurrentThread = KeGetCurrentThread();
  v16 = *(_BYTE *)(v3 + 13) == 0;
  v17 = *(_QWORD *)(v3 + 184);
  v63 = v17;
  v56 = CurrentThread;
  if ( !v16 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 4));
    *(_BYTE *)(v3 + 13) = 0;
  }
  while ( 1 )
  {
    if ( *(_DWORD *)(v3 + 8) == 4 )
      goto LABEL_92;
    v16 = *(_DWORD *)(v3 + 24) == 1;
    v52 = 0;
    if ( v16 )
    {
      v52 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 1u, nullptr, nullptr);
      if ( v52 == 0 )
        *(_DWORD *)(v3 + 24) = 2;
    }
    if ( PsIsThreadTerminating(CurrentThread) != 0 || *(_DWORD *)(v3 + 8) == 3 )
      break;
    v11 = v52;
    if ( *(_DWORD *)(v3 + 24) == 2 )
    {
      if ( *(_BYTE *)(v3 + 12) != 0 )
      {
        v60 = 0;
        v18 = KfRaiseIrql(2u);
        v19 = (char *)qword_140015150 + 368 * HIDWORD(KeGetPcr()[1].LockArray);
        v20 = KeQueryInterruptTimePrecise(&v60);
        if ( *(_QWORD *)(v3 + 56) == 0 )
        {
          if ( v19[2] <= v20 )
          {
            v36 = dword_140015140;
            v37 = v19[1] + ((__int64)dword_140015140 >> 3) - ((unsigned __int64)(v19[3] + 2LL * v19[1]) >> 3);
            if ( v37 < 500 )
            {
              v37 = 500;
            }
            else if ( v37 > dword_140015144 )
            {
              v37 = dword_140015144;
            }
            v19[1] = v37;
            v19[2] = v36 + v20;
            v19[3] = 0;
          }
          *(_QWORD *)(v3 + 56) = v19[1];
          if ( *(_QWORD *)(v3 + 80) == -1 )
            *(_QWORD *)(v3 + 64) = v20;
        }
        *(_QWORD *)(v3 + 72) = KeQueryTotalCycleTimeThread(KeGetCurrentThread(), nullptr);
        KeLowerIrql(v18);
      }
      v57 = 0;
      v21 = v4 >> 1;
      LOBYTE(v21) = (v4 & 2) != 0;
      v22 = v4 & 1 | 2;
      KePrepareToDispatchVirtualProcessor(v21, &v49, &v50, &v51, &v48, &v57);
      if ( v49 != 0 )
        v22 = v4 & 1 | 0xA;
      if ( v50 != 0 )
        v22 |= 0x10u;
      if ( v51 != 0 )
        v22 |= 0x20u;
      if ( v48 != 0 )
        v22 |= 4u;
      v68 = *(_QWORD *)v5;
      v69 = *(_DWORD *)(v5 + 8);
      v23 = *(_QWORD *)(v3 + 56);
      v70 = v22;
      v24 = *(_QWORD *)(v3 + 176);
      v71 = v23;
      v72 = v57;
      v54 = 65730;
      v66 = 0;
      if ( v24 != 0 )
        *(_BYTE *)(v24 + 65) = 1;
      v25 = HvlInvokeFastExtendedHypercall(v54, &v68, 32, &v66, 16);
      if ( v24 != 0 )
        *(_BYTE *)(v24 + 65) = 0;
      if ( v25 != 0 )
      {
        v11 = v25 | 0xC0350000;
        v52 = v11;
        if ( v48 != 0 )
          __writemsr(0x48u, v57);
        _enable();
        LODWORD(v54) = v25 | 0xC0350000;
      }
      else
      {
        v11 = 0;
        *(_QWORD *)(v3 + 24) = v66;
        LODWORD(v54) = 0;
        v52 = 0;
      }
      if ( *(_BYTE *)(v3 + 12) != 0 )
      {
        v61 = 0;
        v26 = KfRaiseIrql(2u);
        v28 = 10 * (KeQueryTotalCycleTimeThread(KeGetCurrentThread(), nullptr) - *(_QWORD *)(v3 + 72));
        v27 = v28 / qword_140015138;
        v29 = v28 / qword_140015138;
        if ( (unsigned int)(*(_DWORD *)(v3 + 28) - 7) <= 1 )
          goto LABEL_84;
        if ( v27 != 0 )
        {
          v30 = *(_QWORD *)(v3 + 56);
          if ( v30 < v27 + 500 )
LABEL_84:
            *(_QWORD *)(v3 + 56) = 0;
          else
            *(_QWORD *)(v3 + 56) = v30 - v27;
        }
        v31 = KeQueryInterruptTimePrecise(&v61);
        v32 = (char *)qword_140015150 + 368 * HIDWORD(KeGetPcr()[1].LockArray);
        if ( KeQueryPriorityThread(KeGetCurrentThread()) == 15 )
        {
          if ( v32[2] >= v31 )
          {
            v32[3] += v29;
            goto LABEL_44;
          }
LABEL_45:
          v33 = dword_140015140;
          v34 = v32[1] + ((__int64)dword_140015140 >> 3) - ((unsigned __int64)(v32[3] + 2LL * v32[1]) >> 3);
          if ( v34 < 500 )
          {
            v34 = 500;
          }
          else if ( v34 > dword_140015144 )
          {
            v34 = dword_140015144;
          }
          v32[1] = v34;
          v32[2] = v33 + v31;
          v32[3] = v29;
        }
        else
        {
LABEL_44:
          v29 = 0;
          if ( v32[2] <= v31 )
            goto LABEL_45;
        }
        KeLowerIrql(v26);
        v11 = v52;
        v4 = v53;
        v5 = v62;
        v17 = v63;
      }
      v4 &= ~1u;
      v53 = v4;
      if ( (int)v54 < 0 )
      {
        if ( (_DWORD)v54 != -1070268409 )
          goto LABEL_92;
        v16 = *(_BYTE *)(v3 + 12) == 0;
        *(_DWORD *)(v3 + 24) = 2;
        *(_DWORD *)(v3 + 28) = 5;
        if ( !v16 )
        {
          if ( *(_QWORD *)(v3 + 80) == -1 )
            WinHvpThrottleVpDispatchThreadNoCheck((_QWORD *)v3);
          if ( *(_QWORD *)(v3 + 80) != -1 && ZwYieldExecution() < 0 )
            KeDelayExecutionThread(0, 0, &Interval);
        }
      }
      if ( *(_QWORD *)(v3 + 56) == 0 && *(_BYTE *)(v3 + 12) != 0 )
      {
        if ( *(_QWORD *)(v3 + 80) == -1 )
          WinHvpThrottleVpDispatchThreadNoCheck((_QWORD *)v3);
        if ( *(_QWORD *)(v3 + 80) != -1 )
          ZwYieldExecution();
      }
      v35 = *(_DWORD *)(v3 + 28);
      if ( v35 == 2 )
      {
        v38 = *(_QWORD *)(v3 + 176);
        if ( v38 != 0 && *(_DWORD *)(v38 + 20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 4));
          *(_BYTE *)(v3 + 13) = 1;
        }
        v39 = v58;
        *v58 = 4;
        goto LABEL_74;
      }
      if ( v35 == 6 )
      {
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v3 + 160)) != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))qword_140015190)(0, *(_QWORD *)(v3 + 168));
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v3 + 160));
        }
        CurrentThread = v56;
      }
      else
      {
        CurrentThread = v56;
        if ( *(_BYTE *)(v3 + 12) == 0 && v35 == 7 )
          KeYieldExecution(3 - (unsigned int)(*(_DWORD *)(v17 + 4) != 0));
      }
    }
  }
  if ( (v4 & 1) != 0 )
  {
    v46 = *(_DWORD *)(v5 + 8);
    v47 = *(_QWORD *)v5;
    v55 = 1;
    *(_QWORD *)&v67 = 0;
    v11 = WinHvSetVpRegisters(v47, v46, 0, 1u, (__int64)&v55, (__int64)&v67, (__int64)&v64);
    if ( v11 < 0 )
    {
LABEL_92:
      v39 = v58;
      goto LABEL_74;
    }
  }
  v39 = v58;
  v11 = 0;
  *v58 = 5;
LABEL_74:
  v40 = *v39;
  v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 16));
  v42 = *(_DWORD *)(v3 + 8);
  if ( v42 == 1 )
  {
    if ( v40 == 1 )
      *(_DWORD *)(v3 + 8) = 2;
    else
      *(_DWORD *)(v3 + 8) = (v40 != 2) + 3;
  }
  else
  {
    v43 = v42 - 2;
    if ( v43 != 0 )
    {
      if ( v43 != 1 )
        goto LABEL_80;
      if ( (unsigned int)(v40 - 4) <= 1 )
      {
LABEL_77:
        *(_DWORD *)(v3 + 8) = 1;
        goto LABEL_80;
      }
    }
    else
    {
      if ( (unsigned int)(v40 - 4) <= 1 )
        goto LABEL_77;
      if ( v40 == 2 )
      {
        *(_DWORD *)(v3 + 8) = 3;
        goto LABEL_80;
      }
    }
    if ( v40 == 3 )
      *(_DWORD *)(v3 + 8) = 4;
  }
LABEL_80:
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 16), v41);
  if ( *(_BYTE *)(v3 + 12) != 0 )
  {
    v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 88));
    *(_QWORD *)(v3 + 40) = 0;
    v45 = v44;
    KeSetActualBasePriorityThread(KeGetCurrentThread(), *(unsigned int *)(v3 + 96));
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 88), v45);
  }
  ExReleasePushLockExclusiveEx(v3, 0);
  return (unsigned int)v11;
}


// ==================== 0x14000bca0: WinHvpXSchedulerDpcRoutine ====================
void __fastcall WinHvpXSchedulerDpcRoutine(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rbp
  KIRQL CurrentIrql; // bl
  int v9; // r8d
  int v10; // ecx
  unsigned int v11; // r9d
  bool v12; // cf
  __int64 v13; // rdi
  unsigned __int64 v14; // r14
  unsigned __int64 *v15; // r15
  bool v16; // zf
  __int64 v17; // rbp
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // ebp
  unsigned __int64 v21; // rax
  int v22; // eax
  signed __int32 v23[8]; // [rsp+0h] [rbp-58h] BYREF
  int i; // [rsp+20h] [rbp-38h]

  v4 = *((unsigned int *)DeferredContext + 28);
  if ( (_DWORD)v4 == -2147483392 )
  {
    v7 = DeferredContext[16];
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql < 2u )
    {
      KeEnterCriticalRegion();
      HIDWORD(v4) = (unsigned __int64)ExAcquirePushLockSharedEx(&WinHvpPartitionArrayLock, 0) >> 32;
    }
    if ( WinHvpPartitionArray != nullptr )
    {
      v9 = 0;
      v10 = *(_DWORD *)WinHvpPartitionArray - 1;
      while ( v9 <= v10 )
      {
        v4 = (unsigned int)(v10 + v9) >> 1;
        v11 = (unsigned int)(v10 + v9) >> 1;
        v12 = *((_QWORD *)WinHvpPartitionArray + 2 * v4 + 1) < v7;
        if ( *((_QWORD *)WinHvpPartitionArray + 2 * v4 + 1) == v7 )
        {
          v13 = *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v10 + v9) >> 1) + 2);
          if ( v13 != 0 )
            _InterlockedIncrement((volatile signed __int32 *)v13);
          goto LABEL_14;
        }
        v22 = v4 + 1;
        if ( *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v10 + v9) >> 1) + 1) >= v7 )
          v22 = v9;
        v9 = v22;
        v4 = v11 - 1;
        if ( !v12 )
          v10 = v11 - 1;
      }
    }
    v13 = 0;
LABEL_14:
    if ( CurrentIrql < 2u )
    {
      ExReleasePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
      KeLeaveCriticalRegion();
    }
    v14 = DeferredContext[19];
    v15 = DeferredContext + 20;
    v16 = !_BitScanForward64((unsigned __int64 *)&v17, v14);
    for ( i = v17; !v16; i = v4 )
    {
      v18 = *v15;
      v14 ^= 1LL << v17;
      v16 = !_BitScanForward64((unsigned __int64 *)&v19, *v15);
      if ( !v16 )
      {
        v20 = (_DWORD)v17 << 6;
        do
        {
          v18 ^= 1LL << v19;
          WinHvpProcessDispatchSignal(*(_QWORD *)(*(_QWORD *)(v13 + 56) + 8LL * (unsigned int)(v19 + v20)));
          v16 = !_BitScanForward64(&v21, v18);
          LODWORD(v19) = v21;
        }
        while ( !v16 );
      }
      ++v15;
      v16 = !_BitScanForward64((unsigned __int64 *)&v4, v14);
      LODWORD(v17) = v4;
    }
    if ( v13 != 0 )
      HIDWORD(v4) = (unsigned __int64)WinHvpDereferencePartition((volatile signed __int32 *)v13) >> 32;
  }
  else if ( (_DWORD)v4 == -2147483391 )
  {
    HIDWORD(v4) = (unsigned __int64)WinHvpProcessSignalPairMessage((__int64)(DeferredContext + 16)) >> 32;
  }
  *((_BYTE *)DeferredContext + 32) = 0;
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *((_QWORD *)WinHvpVpDataPages + 6 * v4);
  *(_DWORD *)v6 = 0;
  _InterlockedOr(v23, 0);
  if ( (*(_BYTE *)(v6 + 5) & 1) != 0 )
    WinHvpSetVpRegister64Self(655380, 0);
}


// ==================== 0x14000bec0: WinHvpTransitionVpDispatchLoopState ====================
__int64 __fastcall WinHvpTransitionVpDispatchLoopState(__int64 a1, int a2)
{
  unsigned int v4; // esi
  KIRQL v5; // dl
  int v6; // eax
  int v7; // eax
  int v9; // eax

  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 == 1 )
  {
    if ( a2 == 1 )
      *(_DWORD *)(a1 + 8) = 2;
    else
      *(_DWORD *)(a1 + 8) = (a2 != 2) + 3;
    goto LABEL_7;
  }
  v7 = v6 - 2;
  if ( v7 == 0 )
  {
    if ( (unsigned int)(a2 - 4) <= 1 )
    {
LABEL_4:
      *(_DWORD *)(a1 + 8) = 1;
      goto LABEL_7;
    }
    if ( a2 == 2 )
    {
      *(_DWORD *)(a1 + 8) = 3;
      goto LABEL_7;
    }
    goto LABEL_16;
  }
  v9 = v7 - 1;
  if ( v9 == 0 )
  {
    if ( (unsigned int)(a2 - 4) <= 1 )
      goto LABEL_4;
LABEL_16:
    if ( a2 == 3 )
      *(_DWORD *)(a1 + 8) = 4;
    goto LABEL_7;
  }
  if ( v9 != 1 || (unsigned int)(a2 - 4) > 2 )
    v4 = 0xC0350015;
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v5);
  return v4;
}


// ==================== 0x14001a010: WinHvCreatePartitionEx ====================
__int64 __fastcall WinHvCreatePartitionEx(
        char a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  PVOID v14; // r14
  __int64 result; // rax
  unsigned __int64 *v16; // r13
  unsigned __int64 v17; // rdi
  char v18; // r15
  int PartitionObject; // esi
  _QWORD *v20; // rbx
  int v21; // ebx
  int *Pool2; // rax
  int *v23; // r8
  int v24; // ebx
  int v25; // ebx
  __int64 v26; // rdx
  unsigned __int64 *v27; // r9
  char *v28; // rax
  int v29; // ecx
  int v30; // r9d
  __int64 v31; // rdx
  __int64 v32; // r10
  char *v33; // r11
  _QWORD *v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // [rsp+50h] [rbp-20h] BYREF
  __int64 v37; // [rsp+58h] [rbp-18h] BYREF
  __int64 v38; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v39; // [rsp+A8h] [rbp+38h] BYREF

  v38 = 0;
  v37 = 0;
  v39 = 0;
  v36 = nullptr;
  v14 = nullptr;
  if ( (a2 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    return 3221225485LL;
  v16 = a7;
  if ( (a2 & 4) != 0 )
  {
    v17 = *a7;
    v39 = *a7;
    v18 = 1;
    if ( (int)WinHvGetMemoryBalance(v39, -2147418113, &v38, &v37) < 0 )
      return 3224698887LL;
  }
  else
  {
    v18 = 0;
    result = WinHvpCreatePartition(a1, a3, a4, a5, a6, 0, (__int64)&v39);
    if ( (int)result < 0 )
      return result;
    v17 = v39;
  }
  PartitionObject = WinHvpCreatePartitionObject(v17, a3, a8, a9, a10, a11, a1, a2, (__int64)&v36);
  if ( PartitionObject < 0 )
  {
    v20 = nullptr;
LABEL_15:
    if ( v18 == 0 )
    {
      WinHvFinalizePartition(v17);
      WinHvWithdrawAllMemoryWithCount(v17, 0);
      WinHvpDeleteHvPartition(v17);
    }
    if ( v20 != nullptr )
      WinHvpDeletePartitionObject(v20);
    goto LABEL_35;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&WinHvpPartitionArrayLock, 0);
  if ( WinHvpPartitionArray != nullptr )
    v21 = *(_DWORD *)WinHvpPartitionArray + 1;
  else
    v21 = 1;
  Pool2 = (int *)ExAllocatePool2(66, 16LL * v21 + 8, 1098270807);
  v23 = Pool2;
  if ( Pool2 == nullptr )
  {
    PartitionObject = -1073741670;
    ExReleasePushLockExclusiveEx(&WinHvpPartitionArrayLock, 0);
    KeLeaveCriticalRegion();
    v20 = v36;
    goto LABEL_15;
  }
  *Pool2 = v21;
  if ( v21 == 1 )
  {
    v24 = 0;
  }
  else
  {
    v25 = v21 - 2;
    v26 = v25;
    if ( v25 > -1LL )
    {
      v27 = (unsigned __int64 *)((char *)WinHvpPartitionArray + 16 * v25 + 8);
      do
      {
        if ( *v27 < v17 )
          break;
        --v25;
        --v26;
        v27 -= 2;
      }
      while ( v26 > -1 );
    }
    v24 = v25 + 1;
  }
  v28 = (char *)WinHvpPartitionArray;
  if ( WinHvpPartitionArray != nullptr )
  {
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    while ( 1 )
    {
      if ( v29 == v24 )
        goto LABEL_32;
      v33 = &v28[v32];
      ++v30;
      v32 += 16;
      if ( *((_QWORD *)v33 + 2) != 0 )
        break;
      --*v23;
      --v24;
LABEL_33:
      v28 = (char *)WinHvpPartitionArray;
      if ( v30 >= *(_DWORD *)WinHvpPartitionArray )
        goto LABEL_34;
    }
    *(__m128i *)&v23[v31 + 2] = *(__m128i *)(v33 + 8);
LABEL_32:
    ++v29;
    v31 += 4;
    goto LABEL_33;
  }
LABEL_34:
  v34 = v36;
  v35 = 2LL * v24;
  *(_QWORD *)&v23[2 * v35 + 2] = v17;
  *(_QWORD *)&v23[2 * v35 + 4] = v34;
  v14 = WinHvpPartitionArray;
  WinHvpPartitionArray = v23;
  ExReleasePushLockExclusiveEx(&WinHvpPartitionArrayLock, 0);
  KeLeaveCriticalRegion();
  KeGenericCallDpc(WinHvpSynchronizationDpc, 0);
  PartitionObject = 0;
  *v16 = v17;
LABEL_35:
  if ( v14 != nullptr )
    ExFreePoolWithTag(v14, 0x41764857u);
  return (unsigned int)PartitionObject;
}


// ==================== 0x14001a310: WinHvSetPartitionProperty ====================
__int64 __fastcall WinHvSetPartitionProperty(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v6 = 0;
  v4 = a1;
  v5 = a2;
  v7 = a3;
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0x45u, a2 == 327692, &v4, 0x18u, nullptr, 0);
}


// ==================== 0x14001a384: WinHvpInitializeVpDispatchContext ====================
__int64 __fastcall WinHvpInitializeVpDispatchContext(__int64 a1)
{
  int PartitionSchedulingProperties; // ebx
  __int64 Timer; // rax

  *(_QWORD *)(a1 + 16) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 32));
  *(_DWORD *)(a1 + 40) = 2;
  *(_DWORD *)(a1 + 24) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 120), SynchronizationEvent, 0);
  *(_QWORD *)(a1 + 144) = a1 + 120;
  KeInitializeEvent((PRKEVENT)(a1 + 152), SynchronizationEvent, 0);
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 176));
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 176));
  ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 176));
  PartitionSchedulingProperties = WinHvpGetPartitionSchedulingProperties(
                                    *(_QWORD *)a1,
                                    (_BYTE *)(a1 + 28),
                                    (_BYTE *)(a1 + 30));
  if ( PartitionSchedulingProperties >= 0 )
  {
    PartitionSchedulingProperties = WinHvpReferencePartitionData(*(_QWORD *)a1, (volatile signed __int32 **)(a1 + 200));
    if ( PartitionSchedulingProperties >= 0 && *(_BYTE *)(a1 + 28) != 0 )
    {
      *(_QWORD *)(a1 + 96) = -1;
      Timer = ExAllocateTimer(WinHvpVpDispatchDeadlineTimerCallback, a1 + 16, 4);
      *(_QWORD *)(a1 + 64) = Timer;
      if ( Timer == 0 )
        return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)PartitionSchedulingProperties;
}


// ==================== 0x14001a4ac: WinHvpCreateVpObject ====================
__int64 __fastcall WinHvpCreateVpObject(__int64 a1, int a2, int a3)
{
  char v3; // si
  unsigned int v4; // r8d
  __int64 Pool2; // rax
  volatile signed __int32 *v8; // rdi
  int v9; // ebx
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = a3 & 0x7FFFFFFF;
  PreviousAffinity = 0;
  if ( v4 < WinHvpNodeCount )
  {
    KeSetSystemGroupAffinityThread((PGROUP_AFFINITY)&WinHvpNodeToProcessorMask + v4, &PreviousAffinity);
    v3 = 1;
  }
  Pool2 = ExAllocatePool2(64, 216, 1467369559);
  v8 = (volatile signed __int32 *)Pool2;
  if ( Pool2 != 0 )
  {
    *(_QWORD *)Pool2 = a1;
    *(_DWORD *)(Pool2 + 8) = a2;
    *(_DWORD *)(Pool2 + 12) = 1;
    v9 = WinHvpInitializeVpDispatchContext(Pool2);
    if ( v9 < 0 || (v9 = WinHvpAddVpToPartition((__int64)v8)) < 0 )
      WinHvpDereferenceVp(v8);
    else
      v9 = 0;
  }
  else
  {
    v9 = -1073741670;
  }
  if ( v3 != 0 )
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  return (unsigned int)v9;
}


// ==================== 0x14001a5c0: WinHvpFreeStatsTableEntry ====================
void __fastcall WinHvpFreeStatsTableEntry(struct _RTL_GENERIC_TABLE *Table, PVOID Buffer)
{
  ExFreePoolWithTag(Buffer, 0x51764857u);
}


// ==================== 0x14001a5f0: WinHvpAllocateStatsTableEntry ====================
__int64 __fastcall WinHvpAllocateStatsTableEntry(struct _RTL_GENERIC_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(258, ByteSize, 1366706263);
}


// ==================== 0x14001a61c: WinHvpTerminateVpDispatchLoop ====================
__int64 __fastcall WinHvpTerminateVpDispatchLoop(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  __int64 *v4; // rbx
  signed __int64 v5; // rax
  bool i; // zf
  __int64 v7; // rax
  __int64 v8; // rcx
  void *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  v1 = a1 + 16;
  if ( *(_BYTE *)(a1 + 30) == 0 )
  {
    result = WinHvpTransitionVpDispatchLoopState(a1 + 16, 3);
    if ( (int)result < 0 )
      return result;
    KeSetEvent((PRKEVENT)(v1 + 136), 0, 0);
  }
  result = WinHvpDisableVpDispatch(a1);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(v1 + 14) == 0 )
    {
      ExAcquirePushLockExclusiveEx(v1, 0);
      ExReleasePushLockExclusiveEx(v1, 0);
    }
    result = WinHvpGetHypervisorVpSignalCount(a1, &v10);
    if ( (int)result >= 0 )
    {
      v4 = (__int64 *)(v1 + 32);
      v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 32), -v10);
      v7 = v5 - v10;
      for ( i = v7 == 0; ; i = *v4 == 0 )
      {
        v11 = v7;
        if ( i )
          break;
        ExBlockOnAddressPushLock(&unk_140015148, v1 + 32, &v11, 8, 0);
        v7 = *v4;
      }
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 160));
      ExRundownCompleted((PEX_RUNDOWN_REF)(v1 + 160));
      v8 = *(_QWORD *)(v1 + 48);
      if ( v8 != 0 )
      {
        ExDeleteTimer(v8, 0, 0, 0);
        *(_QWORD *)(v1 + 48) = 0;
      }
      v9 = *(void **)(v1 + 184);
      if ( v9 != nullptr )
      {
        WinHvpDereferencePartitionData(v9);
        *(_QWORD *)(v1 + 184) = 0;
      }
      return 0;
    }
  }
  return result;
}


// ==================== 0x14001a774: WinHvpSlowHypercallRemote ====================
__int64 __fastcall WinHvpSlowHypercallRemote(unsigned __int16 a1, __int16 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-18h]

  v9 = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    if ( qword_1400150C8 != 0 )
    {
      LODWORD(v12) = a1;
      HIDWORD(v12) = a2 & 0xFFF;
      v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int))qword_1400150C8)(
              v12,
              a3,
              a3 != 0 ? 0x1000 : 0,
              a4,
              a4 != 0 ? 0x1000 : 0);
      if ( a5 != nullptr )
        *a5 = HIWORD(v10);
      if ( (_WORD)v10 != 0 )
        v9 = (unsigned __int16)v10 | 0xC0350000;
    }
    else
    {
      v9 = 0xC0350002;
    }
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return v9;
}


// ==================== 0x14001a880: WinHvMapGpaPages ====================
__int64 __fastcall WinHvMapGpaPages(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  if ( (a3 & 0x30000) != 0 )
    return WinHvpMapGpaPages(a1, a2, a4, a3, 0, 0, 1, a6);
  else
    return WinHvpMapGpaPages(a1, a2, a4, a3, a5, 8, 0, a6);
}


// ==================== 0x14001a8e0: WinHvMapGpaPagesFromMbpArray ====================
__int64 __fastcall WinHvMapGpaPagesFromMbpArray(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  if ( (a3 & 0x30000) != 0 )
    return WinHvpMapGpaPages(a1, a2, a4, a3, 0, 0, 1, a6);
  else
    return WinHvpMapGpaPages(a1, a2, a4, a3, a5, 16, 0, a6);
}


// ==================== 0x14001a940: WinHvMapGpaPagesScanLargePages ====================
__int64 __fastcall WinHvMapGpaPagesScanLargePages(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  return WinHvpMapGpaPages(a1, a2, a4, a3, a5, 8, 1, a6);
}


// ==================== 0x14001a990: WinHvMapSparseGpaPages ====================
__int64 __fastcall WinHvMapSparseGpaPages(__int64 a1, unsigned int a2, unsigned __int64 a3, char *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  char *v6; // rbp
  unsigned __int64 v7; // r14
  int v9; // ebx
  signed int i; // eax
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rdi
  _QWORD v15[2]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+8h] BYREF

  v5 = a5;
  v16 = 0;
  v6 = a4;
  v7 = a3;
  v9 = 0;
  v15[0] = a1;
  v15[1] = a2;
  *a5 = 0;
  for ( i = WinHvpSpecialListRepHypercall(
              110,
              a3,
              v15,
              0x10u,
              nullptr,
              0,
              a4,
              0x10u,
              nullptr,
              nullptr,
              nullptr,
              0,
              nullptr,
              nullptr,
              &v16);
        ;
        i = WinHvpSpecialListRepHypercall(
              110,
              v7,
              v15,
              0x10u,
              nullptr,
              0,
              v6,
              0x10u,
              nullptr,
              nullptr,
              nullptr,
              0,
              nullptr,
              nullptr,
              &v16) )
  {
    v13 = v16;
    v12 = i;
    *v5 += v16;
    if ( i >= 0 )
      break;
    if ( i == -1070268405 || i == -1070268299 || (unsigned int)(i + 1070268287) <= 1 )
    {
      v11 = WinHvpLowMemoryHandler(a1, 0x8000FFFF, i, 110, v9, 0);
      goto LABEL_9;
    }
    if ( i == -1070268301 || (unsigned int)(i + 1070268285) <= 2 )
    {
      v11 = WinHvpCurrentPartitionLowMemoryHandler(i, 0x8000FFFF, 110, v9);
LABEL_9:
      v12 = v11;
    }
    if ( v12 < 0 )
      return (unsigned int)v12;
    v7 -= v13;
    v6 += 16 * v13;
    ++v9;
  }
  return (unsigned int)v12;
}


// ==================== 0x14001ab20: DllUnload ====================
__int64 DllUnload()
{
  WinHvpUnInitialize();
  wil_UninitializeFeatureStaging();
  if ( WinHvpRegistryPath.Buffer != nullptr )
  {
    ExFreePoolWithTag(WinHvpRegistryPath.Buffer, 0x55764857u);
    WinHvpRegistryPath.Buffer = nullptr;
  }
  return 0;
}


// ==================== 0x14001ab64: WinHvpEnvInit ====================
__int64 WinHvpEnvInit()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[0] = 1966108;
  v1[1] = L"\\Driver\\WinHvr";
  return IoCreateDriver(v1, WinHvpHypervisorDriverInitialization);
}


// ==================== 0x14001aba4: WinHvpEnvUninit ====================
void WinHvpEnvUninit()
{
  if ( WinHvpHypervisorDriver != nullptr )
  {
    IoDeleteDriver();
    WinHvpHypervisorDriver = nullptr;
  }
  if ( WinHvpBlackbox != nullptr )
  {
    KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)((char *)WinHvpBlackbox + 1032));
    ExFreePoolWithTag(WinHvpBlackbox, 0x55764857u);
    WinHvpBlackbox = nullptr;
  }
}


// ==================== 0x14001ac14: wil_UninitializeFeatureStaging ====================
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


// ==================== 0x14001ac6c: wil_details_BuildFeatureStateCacheFromQueryResults ====================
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


// ==================== 0x14001acd4: wil_details_EvaluateFeatureDependencies ====================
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


// ==================== 0x14001ad8c: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x14001adc4: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x14001aee0: wil_details_OnFeatureUsageProviderFlushNotification ====================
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


// ==================== 0x14001af40: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x14001af5c: wil_details_RegisterFeatureUsageProvider ====================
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


// ==================== 0x14001b010: wil_details_UpdateFeatureConfiguredStates ====================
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
      v2 = RtlQueryFeatureConfiguration(v1, 1, &v6, &v7);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}


// ==================== 0x14001b0c4: WinHvpConnectToHypervisor ====================
__int64 WinHvpConnectToHypervisor()
{
  NTSTATUS v0; // ebx

  if ( !HviIsAnyHypervisorPresent() )
    return (unsigned int)-1070264320;
  if ( !HviIsHypervisorMicrosoftCompatible() || !WinHvpCheckPartitionPrivileges() )
    return (unsigned int)-1070268386;
  if ( WinHvpRunningLoopback != 0 )
  {
    return (unsigned int)-1070264320;
  }
  else
  {
    v0 = WinHvpSetHypervisorInformation();
    if ( v0 >= 0 )
    {
      WinHvpConnected = 1;
      WinHvpRegisterInterruptCallback();
    }
  }
  return (unsigned int)v0;
}


// ==================== 0x14001b124: WinHvpDisconnectFromHypervisor ====================
__int64 WinHvpDisconnectFromHypervisor()
{
  __int64 result; // rax

  if ( byte_140015060 != 0 )
  {
    result = HvlUnregisterInterruptCallback(0, WinHvOnInterrupt);
    byte_140015060 = 0;
  }
  WinHvpConnected = 0;
  return result;
}


// ==================== 0x14001b160: WinHvpCleanupHypercallLookasideBuffer ====================
void WinHvpCleanupHypercallLookasideBuffer()
{
  unsigned __int8 i; // bl

  if ( WinHvpNodeToHypercallLookaside != nullptr )
  {
    for ( i = 0; i < (unsigned int)WinHvpNodeCount; ++i )
      ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)WinHvpNodeToHypercallLookaside + i);
    ExFreePoolWithTag(WinHvpNodeToHypercallLookaside, 0x4C764857u);
  }
  WinHvpNodeToHypercallLookaside = nullptr;
  WinHvpTeardownNodeInfo();
  if ( WinHvpSratInfo != nullptr )
  {
    ExFreePoolWithTag(WinHvpSratInfo, 0x47764857u);
    WinHvpSratInfo = nullptr;
  }
}


// ==================== 0x14001b1fc: WinHvpCleanupHypercallSupport ====================
void WinHvpCleanupHypercallSupport()
{
  WinHvpCleanupHypercallLookasideBuffer();
}


// ==================== 0x14001b214: WinHvpInitializeFallbackHypercallBuffers ====================
__int64 WinHvpInitializeFallbackHypercallBuffers()
{
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  KeInitializeSpinLock(&WinHvpFallbackSpinLock);
  qword_140015040 = (__int64)&WinHvpFallbackInputBuffer;
  qword_140015048 = MmGetPhysicalAddress(&WinHvpFallbackInputBuffer).QuadPart;
  qword_140015050 = (__int64)&WinHvpFallbackOutputBuffer;
  PhysicalAddress = MmGetPhysicalAddress(&WinHvpFallbackOutputBuffer);
  WinHvpFallbackMutex.Owner = nullptr;
  WinHvpFallbackMutex.Contention = 0;
  WinHvpFallbackMutex.Count = 1;
  qword_140015058 = PhysicalAddress.QuadPart;
  KeInitializeEvent(&WinHvpFallbackMutex.Event, SynchronizationEvent, 0);
  qword_140015010 = (__int64)&WinHvpDispatchFallbackInputBuffer;
  qword_140015020 = (__int64)&WinHvpDispatchFallbackOutputBuffer;
  qword_140015018 = MmGetPhysicalAddress(&WinHvpDispatchFallbackInputBuffer).QuadPart;
  qword_140015028 = MmGetPhysicalAddress(&WinHvpDispatchFallbackOutputBuffer).QuadPart;
  return 0;
}


// ==================== 0x14001b2f4: WinHvpInitializeHypercallLookasideBuffer ====================
__int64 WinHvpInitializeHypercallLookasideBuffer()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  unsigned __int8 v4; // di
  ULONG Tag; // edx
  unsigned __int64 v6; // rsi
  PVOID v7; // rax

  WinHvpNodeInfo = (PVOID)ExAllocatePool2(64, 40LL * (unsigned int)WinHvpNodeCount, 1182156887);
  if ( WinHvpNodeInfo == nullptr )
    return (unsigned int)-1073741670;
  v3 = 0;
  if ( WinHvpVmManagement != 0 )
    WinHvpLoadProximityDomainInfo(v1, v0, v2);
  WinHvpNodeToHypercallLookaside = (PVOID)ExAllocatePool2(
                                            66,
                                            (unsigned __int64)(unsigned int)WinHvpNodeCount << 7,
                                            1282820183);
  if ( WinHvpNodeToHypercallLookaside == nullptr )
  {
    WinHvpTeardownNodeInfo();
    return (unsigned int)-1073741670;
  }
  v4 = 0;
  if ( WinHvpNodeCount != 0 )
  {
    Tag = 0;
    do
    {
      v6 = (unsigned __int64)v4 << 7;
      ExInitializeNPagedLookasideList(
        (PNPAGED_LOOKASIDE_LIST)((char *)WinHvpNodeToHypercallLookaside + v6),
        (PALLOCATE_FUNCTION)WinHvpAllocateHypercallBuffer,
        (PFREE_FUNCTION)WinHvpFreeHypercallBuffer,
        0x200u,
        0x30u,
        Tag,
        0);
      v7 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)WinHvpNodeToHypercallLookaside + v6));
      if ( v7 != nullptr )
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)WinHvpNodeToHypercallLookaside + v6), v7);
      Tag = ++v4;
    }
    while ( v4 < (unsigned int)WinHvpNodeCount );
  }
  return v3;
}


// ==================== 0x14001b450: WinHvAttachDevice ====================
__int64 __fastcall WinHvAttachDevice(__int64 a1, char a2, __int64 a3, int a4, __int64 a5, int a6, __int16 a7)
{
  _DWORD v8[5]; // [rsp+40h] [rbp-38h] BYREF
  char v9; // [rsp+54h] [rbp-24h]
  __int16 v10; // [rsp+55h] [rbp-23h]
  char v11; // [rsp+57h] [rbp-21h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+60h] [rbp-18h]
  __int16 v14; // [rsp+64h] [rbp-14h]
  __int16 v15; // [rsp+66h] [rbp-12h]

  *(_QWORD *)&v8[2] = a3;
  v8[4] = a4;
  v10 = 0;
  v11 = 0;
  v15 = 0;
  *(_QWORD *)v8 = a1;
  v9 = a2;
  v12 = a5;
  v13 = a6;
  v14 = a7;
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0x82u, 0, v8, 0x28u, nullptr, 0);
}


// ==================== 0x14001b4e0: WinHvMapDeviceInterrupt ====================
__int64 __fastcall WinHvMapDeviceInterrupt(__int64 a1, __int64 a2, int a3, __int128 *a4, _OWORD *a5)
{
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 result; // rax
  _OWORD v12[3]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v13; // [rsp+78h] [rbp-1h]
  _QWORD Src[9]; // [rsp+80h] [rbp+7h] BYREF

  v13 = 0;
  memset(v12, 0, sizeof(v12));
  memset(Src, 0, sizeof(Src));
  v9 = *a4;
  v10 = a4[1];
  Src[0] = a1;
  Src[1] = a2;
  LODWORD(Src[2]) = a3;
  *(_OWORD *)&Src[5] = v9;
  *(_OWORD *)&Src[7] = v10;
  result = WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0x7Cu, 0, Src, 0x48u, v12, 0x38u);
  if ( (int)result >= 0 )
    *a5 = v12[0];
  return result;
}


// ==================== 0x14001b5c0: WinHvReserveDeviceInterrupt ====================
__int64 __fastcall WinHvReserveDeviceInterrupt(__int64 a1, __int64 a2, int a3, __int64 a4, __m128i *a5)
{
  _QWORD Src[2]; // [rsp+40h] [rbp-48h] BYREF
  int v7; // [rsp+50h] [rbp-38h]
  int v8; // [rsp+54h] [rbp-34h]
  __int64 v9; // [rsp+58h] [rbp-30h]
  __m128i v10; // [rsp+60h] [rbp-28h]
  __int64 v11; // [rsp+70h] [rbp-18h]

  if ( (a4 & 4) != 0 && a5 == nullptr )
    return 3221225715LL;
  v8 = 0;
  v11 = 0;
  Src[0] = a1;
  Src[1] = a2;
  v7 = a3;
  v9 = a4;
  v10 = 0;
  if ( (a4 & 4) != 0 )
    v10 = *a5;
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0xEAu, 0, Src, 0x38u, nullptr, 0);
}


// ==================== 0x14001b660: WinHvRetargetDeviceInterrupt ====================
__int64 __fastcall WinHvRetargetDeviceInterrupt(__int64 a1, __int64 a2, __m128i *a3, const void *a4, size_t Size)
{
  __m128i *v9; // rcx
  _QWORD v11[8]; // [rsp+20h] [rbp-48h] BYREF
  __m128i *v12; // [rsp+70h] [rbp+8h] BYREF

  memset(v11, 0, sizeof(v11));
  v12 = nullptr;
  WinHvpSetupHypercall(&v12, nullptr, (__int64)v11);
  v9 = v12;
  *v12 = 0;
  v9[1] = 0;
  v9[2] = 0;
  v9[3].m128i_i64[0] = 0;
  v9->m128i_i64[0] = a1;
  LODWORD(a1) = Size;
  v9->m128i_i64[1] = a2;
  v9[1] = *a3;
  memmove(&v9[2].m128i_u64[1], a4, (unsigned int)a1);
  LODWORD(a1) = WinHvpVariableHeaderHypercall(126, (int)a1 - 16, *(_QWORD *)(v11[5] + 24LL), 0);
  ((void (__fastcall *)(_QWORD))v11[7])(v11[0]);
  return (unsigned int)a1;
}


// ==================== 0x14001b730: WinHvSetPhysicalDeviceProperty ====================
__int64 __fastcall WinHvSetPhysicalDeviceProperty(__int64 a1, int a2, const void *a3, unsigned int a4)
{
  _OWORD *v8; // rcx
  _QWORD v10[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v11; // [rsp+70h] [rbp+8h] BYREF

  memset(v10, 0, sizeof(v10));
  v11 = nullptr;
  WinHvpSetupHypercall(&v11, nullptr, (__int64)v10);
  v8 = v11;
  *v11 = 0;
  *(_QWORD *)v8 = a1;
  *((_DWORD *)v8 + 2) = a2;
  memmove(v8 + 1, a3, a4);
  LODWORD(a1) = WinHvpVariableHeaderHypercall(171, a4, *(_QWORD *)(v10[5] + 24LL), 0);
  ((void (__fastcall *)(_QWORD))v10[7])(v10[0]);
  return (unsigned int)a1;
}


// ==================== 0x14001b7e0: WinHvUnmapDeviceInterrupt ====================
__int64 __fastcall WinHvUnmapDeviceInterrupt(__int64 a1, __int64 a2, __m128i *a3, int a4)
{
  __m128i v4; // xmm0
  _QWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF
  __m128i v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v4 = *a3;
  v9 = 0;
  v6[1] = a2;
  v6[0] = a1;
  v7 = v4;
  v8 = a4;
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0x7Du, 0, v6, 0x28u, nullptr, 0);
}


// ==================== 0x14001b840: WinHvpPersistDevice ====================
__int64 __fastcall WinHvpPersistDevice(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int16 a6)
{
  _OWORD *v10; // rdx
  int v11; // eax
  _QWORD v13[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v14; // [rsp+70h] [rbp+8h] BYREF

  memset(v13, 0, sizeof(v13));
  v14 = nullptr;
  WinHvpSetupHypercall(&v14, nullptr, (__int64)v13);
  v10 = v14;
  *v14 = 0;
  v10[1] = 0;
  *((_QWORD *)v10 + 4) = 0;
  v11 = a5;
  *(_QWORD *)v10 = a1;
  *((_QWORD *)v10 + 1) = a2;
  *((_DWORD *)v10 + 4) = a3;
  *((_QWORD *)v10 + 3) = a4;
  *((_DWORD *)v10 + 8) = v11;
  *((_WORD *)v10 + 18) = a6;
  LODWORD(a2) = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v13, 0xEBu);
  ((void (__fastcall *)(_QWORD))v13[7])(v13[0]);
  return (unsigned int)a2;
}


// ==================== 0x14001b900: WinHvpPersistDeviceInterrupt ====================
__int64 __fastcall WinHvpPersistDeviceInterrupt(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int32 a4,
        __int64 a5,
        _DWORD *a6)
{
  __m128i *v10; // rdx
  __int64 v11; // rax
  int v12; // ebx
  _QWORD v14[11]; // [rsp+20h] [rbp-58h] BYREF
  __m128i *v15; // [rsp+80h] [rbp+8h] BYREF
  _DWORD *v16; // [rsp+88h] [rbp+10h] BYREF

  memset(v14, 0, 0x40u);
  v15 = nullptr;
  v16 = nullptr;
  WinHvpSetupHypercall(&v15, &v16, (__int64)v14);
  v10 = v15;
  v11 = a5;
  *v15 = 0;
  v10[1] = 0;
  v10[2] = 0;
  v10->m128i_i64[0] = a1;
  v10->m128i_i64[1] = a2;
  v10[1] = *a3;
  v10[2].m128i_i32[0] = a4;
  v10[2].m128i_i64[1] = v11;
  v12 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v14, 0xEDu);
  if ( v12 >= 0 )
    *a6 = *v16;
  ((void (__fastcall *)(_QWORD))v14[7])(v14[0]);
  return (unsigned int)v12;
}


// ==================== 0x14001b9e0: WinHvpUnpersistDevice ====================
__int64 __fastcall WinHvpUnpersistDevice(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v7; // [rsp+70h] [rbp+8h] BYREF

  memset(v6, 0, 0x40u);
  v7 = nullptr;
  WinHvpSetupHypercall(&v7, nullptr, (__int64)v6);
  v4 = v7;
  *v7 = 0;
  *v4 = a1;
  v4[1] = a2;
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v6, 0xECu);
  ((void (__fastcall *)(_QWORD))v6[7])(v6[0]);
  return (unsigned int)a1;
}


// ==================== 0x14001ba60: WinHvAllocatePartitionSintIndex ====================
__int64 __fastcall WinHvAllocatePartitionSintIndex(int a1, char a2, unsigned int *a3)
{
  int v7; // edi
  unsigned int i; // ebx
  unsigned __int64 v9; // rdx
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF

  v10 = 0;
  if ( a2 == 0 && (unsigned __int8)a1 < 0x10u )
    return 3221225485LL;
  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  v7 = -1073741670;
  ExAcquireFastMutex(&WinHvpSynicChangeLock);
  for ( i = 5; i < 0x10; ++i )
  {
    if ( WinHvpGlobalSintVectors[i] == 0 )
    {
      v7 = 0;
      v9 = (unsigned __int8)a1 | ((unsigned __int64)(a2 & 1) << 16);
      LODWORD(v10) = i + 655360;
      *((_QWORD *)&v10 + 1) = v9;
      if ( a1 == 48 )
        *((_QWORD *)&v10 + 1) = v9 | 0x80000;
      KeGenericCallDpc(WinHvpAllocateSintDpcRoutine, &v10);
      WinHvpGlobalSintVectors[i] = a1;
      break;
    }
  }
  ExReleaseFastMutex(&WinHvpSynicChangeLock);
  if ( v7 >= 0 )
    *a3 = i;
  return (unsigned int)v7;
}


// ==================== 0x14001bb80: WinHvAllocateSingleSintIndex ====================
__int64 __fastcall WinHvAllocateSingleSintIndex(int a1, char a2, unsigned int *a3, ULONG *a4)
{
  unsigned int v4; // ebx
  char v7; // r14
  unsigned int j; // edi
  char v9; // r13
  ULONG v10; // r15d
  ULONG i; // esi
  unsigned __int64 v12; // rdx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+24h] [rbp-45h] BYREF
  ULONG ActiveProcessorCount; // [rsp+28h] [rbp-41h]
  unsigned __int64 v16; // [rsp+30h] [rbp-39h] BYREF
  PGROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-31h]
  struct _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-29h] BYREF
  unsigned int *v19; // [rsp+50h] [rbp-19h]
  ULONG *v20; // [rsp+58h] [rbp-11h]
  struct _GROUP_AFFINITY Affinity; // [rsp+60h] [rbp-9h] BYREF
  struct _GROUP_AFFINITY v22; // [rsp+70h] [rbp+7h] BYREF

  v4 = 0;
  v20 = a4;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  v19 = a3;
  v16 = 0;
  Affinity = 0;
  v22 = 0;
  if ( a2 == 0 && (unsigned __int8)a1 < 0x10u )
    return 3221225485LL;
  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  PreviousAffinity = &v22;
  v7 = 0;
  j = 16;
  v9 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v10 = ActiveProcessorCount;
  RtlInitializeBitMap(&BitMapHeader, WinHvpSynicProcessorsBitmap, ActiveProcessorCount);
  ExAcquireFastMutex(&WinHvpSynicChangeLock);
  for ( i = 0; i < v10; ++i )
  {
    if ( RtlTestBit(&BitMapHeader, i) != 0 )
    {
      ProcNumber = 0;
      Affinity = 0;
      KeGetProcessorNumberFromIndex(i, &ProcNumber);
      Affinity.Group = ProcNumber.Group;
      Affinity.Mask = 1LL << ProcNumber.Number;
      KeSetSystemGroupAffinityThread(&Affinity, PreviousAffinity);
      v9 = 1;
      PreviousAffinity = nullptr;
      for ( j = 5; ; ++j )
      {
        if ( j >= 0x10 )
          goto LABEL_19;
        if ( WinHvpGlobalSintVectors[j] == 0 )
        {
          if ( (int)WinHvpGetVpRegister64Self(j + 655360, (__int64)&v16) < 0 )
            goto LABEL_19;
          if ( (v16 & 0x10000) != 0 && (_BYTE)v16 == 0 )
            break;
        }
      }
      v12 = v16 & 0xFFFFFFFFFFFEFF00uLL | (unsigned __int8)a1 | ((unsigned __int64)(a2 & 1) << 16);
      v16 = v12;
      if ( a1 == 48 )
      {
        v12 |= 0x80000u;
        v16 = v12;
      }
      if ( (int)WinHvpSetVpRegister64Self(j + 655360, v12) < 0 )
      {
LABEL_19:
        v10 = ActiveProcessorCount;
        continue;
      }
      v7 = 1;
      break;
    }
  }
  ExReleaseFastMutex(&WinHvpSynicChangeLock);
  if ( v9 != 0 )
    KeRevertToUserGroupAffinityThread(&v22);
  if ( v7 != 0 )
  {
    *v19 = j;
    *v20 = i;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}


// ==================== 0x14001bdc0: WinHvFreePartitionSintIndex ====================
void __fastcall WinHvFreePartitionSintIndex(unsigned int a1)
{
  __int64 v1; // rbx
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h]

  if ( a1 < 0x10 )
  {
    v1 = a1;
    LODWORD(v3) = 0;
    v2 = 0;
    if ( WinHvpConnected != 0 )
    {
      ExAcquireFastMutex(&WinHvpSynicChangeLock);
      if ( WinHvpGlobalSintVectors[v1] != 0 )
      {
        v3 = 0x10000;
        LODWORD(v2) = v1 + 655360;
        KeGenericCallDpc(WinHvpAllocateSintDpcRoutine, &v2);
        WinHvpGlobalSintVectors[v1] = 0;
      }
      ExReleaseFastMutex(&WinHvpSynicChangeLock);
    }
  }
}


// ==================== 0x14001be90: WinHvFreeSingleSintIndex ====================
void __fastcall WinHvFreeSingleSintIndex(unsigned int a1, ULONG a2)
{
  NTSTATUS ProcessorNumberFromIndex; // eax
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-30h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-20h] BYREF

  if ( a1 < 0x10 )
  {
    PreviousAffinity = 0;
    if ( WinHvpConnected != 0 )
    {
      ProcNumber = 0;
      Affinity = 0;
      ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(a2, &ProcNumber);
      Affinity.Group = ProcNumber.Group;
      Affinity.Mask = 1LL << ProcNumber.Number;
      if ( ProcessorNumberFromIndex >= 0 )
      {
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
        WinHvpSetVpRegister64Self(a1 + 655360, 0x10000);
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
    }
  }
}


// ==================== 0x14001bf50: WinHvSetSyntheticInterruptHandler ====================
__int64 __fastcall WinHvSetSyntheticInterruptHandler(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  signed __int64 v7; // rax
  signed __int64 v8; // rcx

  v3 = a1;
  if ( a1 - 5 > 0xA )
    return 3221225485LL;
  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  if ( KeGetCurrentIrql() >= 2u )
    return 3221225485LL;
  v7 = WinHvpGlobalSintInterceptHandlers[v3];
  while ( v7 != 1 )
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange64(&WinHvpGlobalSintInterceptHandlers[v3], 1, v7);
    if ( v8 == v7 )
    {
      if ( v7 != 1 )
      {
        KeGenericCallDpc(WinHvpSynchronizationDpc, 0);
        _InterlockedExchange64(&WinHvpGlobalSintInterceptHandlerContexts[v3], a3);
        _InterlockedExchange64(&WinHvpGlobalSintInterceptHandlers[v3], a2);
      }
      return 0;
    }
  }
  return 0;
}


// ==================== 0x14001c010: WinHvpCleanupSynicSupport ====================
void WinHvpCleanupSynicSupport()
{
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r14
  char v1; // si
  ULONG ActiveProcessorCount; // edi
  ULONG v3; // ebx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-40h] BYREF
  struct _RTL_BITMAP BitMapHeader; // [rsp+28h] [rbp-38h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  if ( WinHvpSynicProcessorsBitmap != nullptr )
  {
    p_PreviousAffinity = &PreviousAffinity;
    v1 = 0;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    RtlInitializeBitMap(&BitMapHeader, WinHvpSynicProcessorsBitmap, ActiveProcessorCount);
    v3 = 0;
    if ( ActiveProcessorCount != 0 )
    {
      do
      {
        if ( RtlTestBit(&BitMapHeader, v3) != 0 )
        {
          ProcNumber = 0;
          Affinity = 0;
          KeGetProcessorNumberFromIndex(v3, &ProcNumber);
          Affinity.Group = ProcNumber.Group;
          Affinity.Mask = 1LL << ProcNumber.Number;
          KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
          p_PreviousAffinity = nullptr;
          v1 = 1;
          WinHvpDisableSynic();
        }
        ++v3;
      }
      while ( v3 < ActiveProcessorCount );
      if ( v1 != 0 )
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    RtlClearAllBits(&BitMapHeader);
    if ( WinHvpEventRingControl != nullptr )
    {
      ExFreePoolWithTag(WinHvpEventRingControl, 0x55764857u);
      WinHvpEventRingControl = nullptr;
    }
    ExFreePoolWithTag(WinHvpSynicProcessorsBitmap, 0x55764857u);
    WinHvpSynicProcessorsBitmap = nullptr;
  }
}


// ==================== 0x14001c1a0: WinHvpLoadProximityDomainInfo ====================
void WinHvpLoadProximityDomainInfo()
{
  NTSTATUS v0; // eax
  unsigned int *Pool2; // rax
  unsigned int *v2; // rbx
  unsigned __int64 v3; // rdi
  _BYTE *i; // rbx
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  bool v8; // zf
  ULONG SystemInformationLength; // [rsp+20h] [rbp-E0h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD SystemInformation[260]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v13[6]; // [rsp+440h] [rbp+340h] BYREF

  ReturnLength = 0;
  v11 = 0;
  SystemInformationLength = 0;
  v13[4] = 0;
  memset(SystemInformation, 0, 0x408u);
  if ( ZwQuerySystemInformation(SystemNumaAvailableMemory, SystemInformation, 0x408u, &ReturnLength) >= 0 )
  {
    if ( SystemInformation[0] == 0 )
    {
LABEL_3:
      WinHvpQueriedNodeInfo = 1;
      return;
    }
    v13[3] = 0;
    v13[0] = 1094930505;
    v13[1] = 1;
    v13[2] = 1413567059;
    v0 = ZwQuerySystemInformation(SystemFirmwareTableInformation, v13, 0x14u, &SystemInformationLength);
    if ( v0 == -1073741789 )
    {
      if ( SystemInformationLength >= 0x10 )
      {
        Pool2 = (unsigned int *)ExAllocatePool2(66, SystemInformationLength, 1198934103);
        v2 = Pool2;
        if ( Pool2 != nullptr )
        {
          *Pool2 = 1094930505;
          Pool2[1] = 1;
          Pool2[2] = 1413567059;
          Pool2[3] = SystemInformationLength - 16;
          if ( ZwQuerySystemInformation(SystemFirmwareTableInformation, Pool2, SystemInformationLength, &ReturnLength) >= 0 )
          {
            v3 = (unsigned __int64)v2 + v2[5] + 16;
            WinHvpSratInfo = v2;
            if ( (unsigned __int64)v2 + SystemInformationLength < v3 )
              v3 = (unsigned __int64)v2 + SystemInformationLength;
            for ( i = v2 + 16; (unsigned __int64)i < v3; i += (unsigned __int8)i[1] )
            {
              if ( *i == 1 && (i[28] & 1) != 0 )
              {
                LODWORD(v11) = (unsigned __int8)i[2];
                if ( ZwQuerySystemInformation(SystemVerifierFaultsInformation|SystemPathInformation, &v11, 8u, nullptr) >= 0
                  && WORD2(v11) < (unsigned int)WinHvpNodeCount )
                {
                  v5 = WinHvpNodeInfo;
                  v6 = 5LL * WORD2(v11);
                  v7 = (unsigned __int8)i[2];
                  ++*((_DWORD *)WinHvpNodeInfo + 2 * v6 + 2);
                  v8 = v5[v6 + 2] == 0;
                  LODWORD(v5[v6]) = v7;
                  BYTE4(v5[v6]) = 1;
                  if ( v8 )
                  {
                    v5[v6 + 2] = i;
                    v5[v6 + 4] = i;
                  }
                  v5[v6 + 3] = i;
                }
              }
            }
            goto LABEL_3;
          }
          ExFreePoolWithTag(v2, 0x47764857u);
        }
      }
    }
    else if ( v0 == -1073741822 )
    {
      IoRegisterDriverReinitialization(
        (PDRIVER_OBJECT)WinHvpHypervisorDriver,
        (PDRIVER_REINITIALIZE)WinHvDriverReinit,
        nullptr);
    }
  }
}


// ==================== 0x14001c410: WinHvpTeardownNodeInfo ====================
void WinHvpTeardownNodeInfo()
{
  if ( WinHvpNodeInfo != nullptr )
  {
    ExFreePoolWithTag(WinHvpNodeInfo, 0x46764857u);
    WinHvpNodeInfo = nullptr;
  }
}


// ==================== 0x14001c450: WinHvCreateVp ====================
__int64 __fastcall WinHvCreateVp(__int64 a1, unsigned int a2, __int64 *a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rax
  int VpObject; // ebx
  __int64 Src; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-30h]
  __int16 v13; // [rsp+4Ch] [rbp-2Ch]
  char v14; // [rsp+4Eh] [rbp-2Ah]
  char v15; // [rsp+4Fh] [rbp-29h]
  __int64 v16; // [rsp+50h] [rbp-28h]
  __int64 v17; // [rsp+58h] [rbp-20h] BYREF
  __int64 v18; // [rsp+60h] [rbp-18h]

  v5 = *a3;
  Src = a1;
  v13 = 0;
  v14 = 0;
  v17 = 0;
  v18 = 0;
  v12 = a4;
  v16 = v5;
  v15 = *((_BYTE *)a3 + 8);
  WinHvpSetProximityDomain((__int64)&v17, a2);
  v18 = a5;
  VpObject = WinHvpAllocatingHypercall(a1, a2, 0x4Eu, 0, &Src, 0x28u, nullptr, 0);
  if ( VpObject >= 0 && WinHvpRootSchedulerActive != 0 )
  {
    VpObject = WinHvpCreateVpObject(a1, a4, a2);
    if ( VpObject < 0 )
      WinHvDeleteVp(a1, a4);
  }
  return (unsigned int)VpObject;
}


// ==================== 0x14001c540: WinHvDeleteVp ====================
__int64 __fastcall WinHvDeleteVp(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+2Ch] [rbp-Ch]

  v8 = 0;
  v2 = a2;
  if ( WinHvpRootSchedulerActive != 0 )
    WinHvpDeleteVpObject(a1, a2);
  WinHvpInitializeFastHypercall(&v6);
  v6 = a1;
  v7 = v2;
  ExAcquireFastMutex(&WinHvpStatsTableLock);
  v4 = (unsigned int)WinHvpFastHypercall(0x4Fu, &v6);
  WinHvpCompleteVpStatsDelete(v4, a1, v2);
  return (unsigned int)v4;
}


// ==================== 0x14001c5d0: WinHvGetVpCpuidValues ====================
__int64 __fastcall WinHvGetVpCpuidValues(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        char *a5,
        char *a6,
        _QWORD *a7)
{
  _QWORD v8[5]; // [rsp+80h] [rbp-28h] BYREF

  v8[0] = a1;
  v8[1] = __PAIR64__(a3, a2);
  v8[2] = 0;
  return WinHvpSpecialListRepHypercall(
           244,
           a4,
           v8,
           0x18u,
           nullptr,
           0,
           a5,
           0x18u,
           nullptr,
           nullptr,
           a6,
           0x10u,
           nullptr,
           nullptr,
           a7);
}


// ==================== 0x14001c670: WinHvMapUnmapVpStatePage ====================
__int64 __fastcall WinHvMapUnmapVpStatePage(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  if ( a4 != 0 )
    return WinHvUnmapVpStatePage();
  if ( a5 != 0 )
    return WinHvMapVpStatePage();
  return 3221225485LL;
}


// ==================== 0x14001c6b0: WinHvMapVpStatePage2 ====================
__int64 __fastcall WinHvMapVpStatePage2(__int64 a1, int a2, __int16 a3, char a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // rbx
  __int64 result; // rax
  __int64 Src; // [rsp+40h] [rbp-20h] BYREF
  int v9; // [rsp+48h] [rbp-18h]
  __int16 v10; // [rsp+4Ch] [rbp-14h]
  char v11; // [rsp+4Eh] [rbp-12h]
  char v12; // [rsp+4Fh] [rbp-11h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+10h] BYREF

  v6 = a6;
  Src = a1;
  v12 = 0;
  v14 = 0;
  *a6 = -1;
  v9 = a2;
  v10 = a3;
  v11 = 0;
  if ( a4 != 15 )
    v11 = a4 & 0xF | 0x10;
  v13 = a5;
  v12 = v12 & 0xFE | (a5 != -1);
  result = WinHvpAllocatingHypercall(-1, 0x8000FFFF, 0xE1u, 0, &Src, 0x18u, &v14, 8u);
  if ( (int)result >= 0 )
    *v6 = v14;
  return result;
}


// ==================== 0x14001c780: WinHvStartVirtualProcessor ====================
__int64 __fastcall WinHvStartVirtualProcessor(__int64 a1, int a2, char a3, _OWORD *a4)
{
  _DWORD *v8; // rbx
  __int128 v9; // xmm0
  __int64 v11[8]; // [rsp+20h] [rbp-58h] BYREF
  void *v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = nullptr;
  memset(v11, 0, sizeof(v11));
  WinHvpSetupHypercall(&v12, nullptr, (__int64)v11);
  v8 = v12;
  memset(v12, 0, 0xF0u);
  *(_QWORD *)v8 = a1;
  v8[2] = a2;
  *((_BYTE *)v8 + 12) = a3;
  v8 += 4;
  *(_OWORD *)v8 = *a4;
  *((_OWORD *)v8 + 1) = a4[1];
  *((_OWORD *)v8 + 2) = a4[2];
  *((_OWORD *)v8 + 3) = a4[3];
  *((_OWORD *)v8 + 4) = a4[4];
  *((_OWORD *)v8 + 5) = a4[5];
  *((_OWORD *)v8 + 6) = a4[6];
  v8 += 32;
  v9 = a4[7];
  a4 += 8;
  *((_OWORD *)v8 - 1) = v9;
  *(_OWORD *)v8 = *a4;
  *((_OWORD *)v8 + 1) = a4[1];
  *((_OWORD *)v8 + 2) = a4[2];
  *((_OWORD *)v8 + 3) = a4[3];
  *((_OWORD *)v8 + 4) = a4[4];
  *((_OWORD *)v8 + 5) = a4[5];
  LODWORD(v8) = WinHvpSimplePoolHypercall_CallViaMacro(v11[0], 0x99u);
  ((void (__fastcall *)(__int64))v11[7])(v11[0]);
  return (unsigned int)v8;
}


// ==================== 0x14001c8b0: WinHvUnmapVpStatePage ====================
__int64 __fastcall WinHvUnmapVpStatePage(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // r9
  _OWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10[9]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v11; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    LOBYTE(v6) = 15;
    return WinHvUnmapVpStatePage2(a1, a2, a3, v6);
  }
  else
  {
    memset(v10, 0, 0x40u);
    v11 = nullptr;
    WinHvpSetupHypercall(&v11, nullptr, (__int64)v10);
    v8 = v11;
    *v11 = 0;
    *(_QWORD *)v8 = a1;
    *((_DWORD *)v8 + 2) = a2;
    *((_WORD *)v8 + 6) = a3;
    v9 = WinHvpSimplePoolHypercall_CallViaMacro(v10[0], 0xE2u);
    ((void (__fastcall *)(__int64))v10[7])(v10[0]);
    return v9;
  }
}


// ==================== 0x14001c960: WinHvUnmapVpStatePage2 ====================
__int64 __fastcall WinHvUnmapVpStatePage2(__int64 a1, int a2, __int16 a3, char a4)
{
  _OWORD *v8; // rdx
  char v9; // cl
  unsigned int v10; // ebx
  __int64 v12[8]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD *v13; // [rsp+70h] [rbp+8h] BYREF

  memset(v12, 0, sizeof(v12));
  v13 = nullptr;
  WinHvpSetupHypercall(&v13, nullptr, (__int64)v12);
  v8 = v13;
  *v13 = 0;
  *(_QWORD *)v8 = a1;
  *((_DWORD *)v8 + 2) = a2;
  *((_WORD *)v8 + 6) = a3;
  v9 = *((_BYTE *)v8 + 14) & 0xEF;
  *((_BYTE *)v8 + 14) = v9;
  if ( a4 != 15 )
    *((_BYTE *)v8 + 14) = (v9 | 0x10) ^ (a4 ^ (v9 | 0x10)) & 0xF;
  v10 = WinHvpSimplePoolHypercall_CallViaMacro(v12[0], 0xE2u);
  ((void (__fastcall *)(__int64))v12[7])(v12[0]);
  return v10;
}


// ==================== 0x14001ca18: WinHvpBuildVpIndexCache ====================
__int64 WinHvpBuildVpIndexCache()
{
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r12
  unsigned int v1; // ebx
  ULONG ActiveProcessorCount; // r15d
  ULONG v3; // edi
  __int64 v4; // rsi
  __int64 v5; // r14
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-30h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+28h] [rbp-28h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-18h] BYREF

  p_PreviousAffinity = &PreviousAffinity;
  Affinity = 0;
  PreviousAffinity = 0;
  v1 = 0;
  WinHvpProcessorToVpIndex = (PVOID)ExAllocatePool2(64, 8LL * (unsigned int)WinHvpMaximumProcessorCount, 1433815127);
  if ( WinHvpProcessorToVpIndex != nullptr )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v3 = 0;
    if ( ActiveProcessorCount != 0 )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        ProcNumber = 0;
        Affinity = 0;
        KeGetProcessorNumberFromIndex(v3, &ProcNumber);
        Affinity.Group = ProcNumber.Group;
        Affinity.Mask = 1LL << ProcNumber.Number;
        KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
        p_PreviousAffinity = nullptr;
        if ( (int)WinHvGetCurrentVpIndex((char *)WinHvpProcessorToVpIndex + v5) >= 0 )
          *((_BYTE *)WinHvpProcessorToVpIndex + v4 + 4) = 1;
        ++v3;
        v5 += 8;
        v4 += 8;
      }
      while ( v3 < ActiveProcessorCount );
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
  }
  else
  {
    v1 = 0xC000009A;
    WinHvpTeardownVpIndexCache();
  }
  return v1;
}


// ==================== 0x14001cb74: WinHvpTeardownVpIndexCache ====================
void WinHvpTeardownVpIndexCache()
{
  if ( WinHvpProcessorToVpIndex != nullptr )
  {
    ExFreePoolWithTag(WinHvpProcessorToVpIndex, 0x55764857u);
    WinHvpProcessorToVpIndex = nullptr;
  }
}


// ==================== 0x14001cbac: wil_RtlStagingConfig_QueryFeatureState ====================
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


// ==================== 0x14001cc80: WinHvReportPresentHypervisor ====================
__int64 WinHvReportPresentHypervisor()
{
  __int64 result; // rax

  result = (unsigned int)WinHvpPostHypervisorInitializationStatus;
  if ( WinHvpConnected == 0 )
    return 3224702976LL;
  return result;
}


// ==================== 0x14001cca0: WinHvpCreateBlackbox ====================
void WinHvpCreateBlackbox()
{
  void *Pool2; // rax
  SIZE_T v1; // r9
  SIZE_T v2; // r9

  if ( WinHvpBlackbox == nullptr )
  {
    Pool2 = (void *)ExAllocatePool2(64, 4096, 1433815127);
    if ( Pool2 != nullptr )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WinHvpBlackbox, (signed __int64)Pool2, 0) != 0 )
      {
        ExFreePoolWithTag(Pool2, 0x55764857u);
      }
      else
      {
        *((_BYTE *)WinHvpBlackbox + 1076) = 0;
        if ( KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)((char *)WinHvpBlackbox + 1080), 0xB0u) >= 0 )
        {
          KeRegisterBugCheckReasonCallback(
            (PKBUGCHECK_REASON_CALLBACK_RECORD)((char *)WinHvpBlackbox + 1032),
            (PKBUGCHECK_REASON_CALLBACK_ROUTINE)WinHvpTriageDumpBugcheckCallback,
            KbCallbackTriageDumpData,
            (PUCHAR)"WinHv");
          KeAddTriageDumpDataBlock(
            (PKTRIAGE_DUMP_DATA_ARRAY)((char *)WinHvpBlackbox + 1080),
            (ULONG)&WinHvpBlackbox,
            (PVOID)8,
            v1);
          KeAddTriageDumpDataBlock(
            (PKTRIAGE_DUMP_DATA_ARRAY)((char *)WinHvpBlackbox + 1080),
            (ULONG)WinHvpBlackbox,
            (PVOID)0x1000,
            v2);
        }
        else
        {
          ExFreePoolWithTag(WinHvpBlackbox, 0x55764857u);
          WinHvpBlackbox = nullptr;
        }
      }
    }
  }
}


// ==================== 0x14001cdcc: WinHvpUnInitialize ====================
void WinHvpUnInitialize()
{
  if ( WinHvpDllLoadSuccessful != 0 )
  {
    if ( WinHvpRunningLoopback != 0 )
    {
      WinHvpCleanupHypercallLookasideBuffer();
      WinHvpTeardownNumaMaps();
    }
    else
    {
      if ( byte_140015060 != 0 )
      {
        HvlUnregisterInterruptCallback(0, WinHvOnInterrupt);
        byte_140015060 = 0;
      }
      WinHvpConnected = 0;
      WinHvpTeardownXSchedulerSupport();
      WinHvpTeardownLpIndexCache();
      WinHvpCleanupRmSupport();
      WinHvpCleanupSystemSupport();
      if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
        WinHvpFreeVmmCapabilities();
      WinHvpTeardownVpIndexCache();
      WinHvpCleanupSynicSupport();
      WinHvpCleanupPortIdSupport();
      WinHvpCleanupPartitionSupport();
      WinHvpCleanupHypercallLookasideBuffer();
      WinHvpFreeAllVpDataPages();
      WinHvpTeardownNumaMaps();
      WinHvpEnvUninit();
    }
  }
}


// ==================== 0x14001ce80: WinHvCompleteIsolatedImport ====================
__int64 __fastcall WinHvCompleteIsolatedImport(__int64 a1, void *Src)
{
  __int64 v5; // [rsp+40h] [rbp-D18h] BYREF
  _BYTE v6[3344]; // [rsp+48h] [rbp-D10h] BYREF

  memset(v6, 0, 0xD08u);
  v5 = a1;
  if ( Src != nullptr )
    memmove(v6, Src, 0xD08u);
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0xF1u, 1, &v5, 0xD10u, nullptr, 0);
}


// ==================== 0x14001cf10: WinHvCreatePartition ====================
__int64 __fastcall WinHvCreatePartition(
        char a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  return WinHvCreatePartitionEx(a1, a2, a3, a4, a5, 0, a6, a7, a8, a9, a10);
}


// ==================== 0x14001cf80: WinHvCreateServicePartition ====================
__int64 __fastcall WinHvCreateServicePartition(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  char v5; // bp
  unsigned __int64 *v6; // rsi
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64, int, int); // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int Partition; // edi
  __int64 v12; // rbx
  _QWORD v14[4]; // [rsp+60h] [rbp-28h] BYREF

  memset(v14, 0, 24);
  v4 = 0;
  v5 = 0;
  WinHvpCreateBlackbox();
  v6 = (unsigned __int64 *)(a1 + 8);
  if ( *(_BYTE *)a1 != 0 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = WinHvLowMemoryPolicyAutoDeposit;
    v9 = *(_QWORD *)(a1 + 24);
    v10 = 0;
    v4 = 4;
  }
  else
  {
    v7 = *v6;
    v6 = a2;
    v9 = *(_QWORD *)(a1 + 16);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, int, int))(a1 + 24);
    v10 = *(_QWORD *)(a1 + 32);
  }
  Partition = WinHvCreatePartitionEx(0, v4, 0x80000000, 65024, (__int64)v14, 0, v6, v7, v9, (__int64)v8, v10);
  if ( Partition >= 0 && *(_BYTE *)a1 == 0 )
  {
    Partition = WinHvInitializePartition(*v6);
    v5 = 1;
  }
  if ( WinHvpBlackbox != nullptr )
  {
    v12 = 2LL * (_InterlockedExchangeAdd((volatile signed __int32 *)WinHvpBlackbox + 1, 1u) & 0x3F);
    *((_DWORD *)WinHvpBlackbox + 2 * v12 + 2) = 1;
    *((_DWORD *)WinHvpBlackbox + 2 * v12 + 3) = Partition;
    *((LARGE_INTEGER *)WinHvpBlackbox + v12 + 2) = KeQueryPerformanceCounter(nullptr);
  }
  if ( Partition < 0 && v5 != 0 )
    WinHvpDeletePartition(*v6, WinHvWithdrawAllMemory);
  return (unsigned int)Partition;
}


// ==================== 0x14001d0e0: WinHvDeletePartition ====================
__int64 __fastcall WinHvDeletePartition(__int64 a1)
{
  return WinHvpDeletePartition(a1, WinHvWithdrawAllMemory);
}


// ==================== 0x14001d100: WinHvDeleteServicePartition ====================
__int64 __fastcall WinHvDeleteServicePartition(__int64 a1)
{
  __int64 v2; // rdx

  if ( *(_BYTE *)a1 != 0 )
    return WinHvUnlinkPreExistingPartition(*(_QWORD *)(a1 + 8));
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
    return WinHvpDeletePartition(*(_QWORD *)(a1 + 8), v2);
  else
    return 3221225485LL;
}


// ==================== 0x14001d140: WinHvInitializePartition ====================
__int64 __fastcall WinHvInitializePartition(unsigned __int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[1] = 0;
  v2 = WinHvpReferencePartition(a1);
  if ( v2 == nullptr )
    return 3224698893LL;
  WinHvpInitializeFastHypercall(v7);
  v5 = *(_DWORD *)(v4 + 32);
  v7[0] = a1;
  v6 = WinHvpFastAllocatingHypercall(a1, v5, 65, v7);
  WinHvpDereferencePartition(v2);
  return v6;
}


// ==================== 0x14001d1b0: WinHvScrubPartition ====================
__int64 WinHvScrubPartition()
{
  __int64 v0; // rax
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = 0;
  WinHvpInitializeFastHypercall(v2);
  v2[0] = v0;
  return WinHvpFastHypercall(0x8Du, v2);
}


// ==================== 0x14001d1f0: WinHvUnlinkPreExistingPartition ====================
__int64 __fastcall WinHvUnlinkPreExistingPartition(unsigned __int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // ecx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int64 v7; // rdi

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
  v2 = 0;
  if ( WinHvpPartitionArray != nullptr )
  {
    v3 = 0;
    v4 = *(_DWORD *)WinHvpPartitionArray - 1;
    while ( v3 <= v4 )
    {
      v5 = (unsigned int)(v4 + v3) >> 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v5 + 1) == a1 )
      {
        v7 = *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v4 + v3) >> 1) + 2);
        goto LABEL_12;
      }
      v6 = v5 + 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v4 + v3) >> 1) + 1) >= a1 )
        v6 = v3;
      v3 = v6;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v5 + 1) >= a1 )
        v4 = v5 - 1;
    }
  }
  v7 = 0;
LABEL_12:
  ExReleasePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
  KeLeaveCriticalRegion();
  if ( v7 != 0 && *(_BYTE *)(v7 + 6) != 0 )
    WinHvpDeleteWinHvPartition(a1);
  else
    return (unsigned int)-1070268403;
  return v2;
}


// ==================== 0x14001d2bc: WinHvpCleanupPartitionSupport ====================
void WinHvpCleanupPartitionSupport()
{
  PVOID v0; // rbx

  v0 = WinHvpPartitionArray;
  if ( WinHvpPartitionArray != nullptr )
  {
    WinHvpPartitionArray = nullptr;
    KeGenericCallDpc(WinHvpSynchronizationDpc, 0);
    ExFreePoolWithTag(v0, 0x41764857u);
  }
}


// ==================== 0x14001d30c: WinHvpCreatePartition ====================
__int64 __fastcall WinHvpCreatePartition(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        char a6,
        _QWORD *a7)
{
  int v7; // edi
  __int64 v9; // r14
  _QWORD *v11; // r12
  int v12; // esi
  __int64 v13; // rbx
  char v14; // r9
  _QWORD *v15; // rcx
  __int64 v16; // rax
  signed int v17; // edi
  __int64 v18; // r14
  _QWORD *v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+58h] BYREF

  v7 = a3;
  v20 = nullptr;
  v9 = a1;
  v21 = nullptr;
  memset(v22, 0, sizeof(v22));
  v25 = 0;
  WinHvpSetProximityDomain((__int64)&v25, a2 | (a6 != 0 ? 0x80000000 : 0));
  v11 = a5;
  v12 = 0;
  v13 = v25;
  LOBYTE(v22[3]) = v14;
  while ( 1 )
  {
    WinHvpSetupHypercall(&v20, &v21, (__int64)v22);
    v15 = v20;
    *v20 = v9;
    v15[1] = v13;
    *((_DWORD *)v15 + 4) = v7;
    if ( a4 != 0 )
    {
      *(_OWORD *)(v15 + 3) = *(_OWORD *)a4;
      v15[5] = *(_QWORD *)(a4 + 16);
    }
    else
    {
      *(_OWORD *)(v15 + 3) = 0;
      v15[5] = 0;
    }
    v16 = v11 != nullptr ? *v11 : 0LL;
    v15[6] = v16;
    v17 = WinHvpSimplePoolHypercall_CallViaMacro(v22[0], 0x40u);
    v18 = *v21;
    ((void (__fastcall *)(__int64))v22[7])(v22[0]);
    if ( v17 != -1070268299 && v17 != -1070268405 && (unsigned int)(v17 + 1070268287) > 1 )
      break;
    v17 = WinHvpCurrentPartitionLowMemoryHandler(v17, a2, 64, v12);
    if ( v17 < 0 )
      return (unsigned int)v17;
    v7 = a3;
    ++v12;
    v9 = a1;
  }
  if ( v17 >= 0 )
    *a7 = v18;
  return (unsigned int)v17;
}


// ==================== 0x14001d46c: WinHvpCreatePartitionObject ====================
__int64 __fastcall WinHvpCreatePartitionObject(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        __int64 *a9)
{
  unsigned int v13; // edi
  __int64 Pool2; // rax
  __int64 v15; // rbx
  _DWORD *v16; // rax
  __int64 v17; // rax

  v13 = 0xC000009A;
  Pool2 = ExAllocatePool2(64, 256, 1215711319);
  v15 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_QWORD *)(Pool2 + 24) = a4;
    *(_QWORD *)(Pool2 + 8) = a1;
    *(_DWORD *)Pool2 = 1;
    *(_QWORD *)(Pool2 + 16) = a3;
    *(_DWORD *)(Pool2 + 32) = a2;
    *(_QWORD *)(Pool2 + 40) = a5;
    *(_QWORD *)(Pool2 + 48) = a6;
    *(_BYTE *)(Pool2 + 6) = (a8 & 4) != 0;
    KeInitializeDpc((PRKDPC)(Pool2 + 88), (PKDEFERRED_ROUTINE)WinHvpOnCallCompletionDpcRoutine, nullptr);
    KeInitializeEvent((PRKEVENT)(v15 + 152), SynchronizationEvent, 0);
    *(_QWORD *)(v15 + 184) = 0;
    *(_DWORD *)(v15 + 192) = 0;
    *(_DWORD *)(v15 + 176) = 1;
    KeInitializeEvent((PRKEVENT)(v15 + 200), SynchronizationEvent, 0);
    if ( WinHvpRootSchedulerActive != 0 )
    {
      *(_BYTE *)(v15 + 4) = WinHvpDfssEnabled;
      if ( (a8 & 1) != 0 )
        *(_BYTE *)(v15 + 4) = 0;
      if ( (a8 & 2) != 0 )
        *(_WORD *)(v15 + 4) = 256;
      if ( a7 < 0 )
      {
        v16 = (_DWORD *)ExAllocatePool2(256, 8, 1517701207);
        *(_QWORD *)(v15 + 80) = v16;
        if ( v16 == nullptr )
          goto LABEL_15;
        *v16 = 1;
      }
      *(_DWORD *)(v15 + 64) = 2048;
      v17 = ExAllocatePool2(64, 0x4000, 1316374615);
      *(_QWORD *)(v15 + 56) = v17;
      if ( v17 != 0 )
      {
LABEL_11:
        v13 = 0;
        *a9 = v15;
        return v13;
      }
    }
    else
    {
      if ( (a8 & 2) == 0 )
        goto LABEL_11;
      v13 = 0xC000000D;
    }
LABEL_15:
    WinHvpDereferencePartition((volatile signed __int32 *)v15);
  }
  return v13;
}


// ==================== 0x14001d630: WinHvpDeletePartition ====================
__int64 __fastcall WinHvpDeletePartition(unsigned __int64 a1, __int64 (__fastcall *a2)(unsigned __int64))
{
  int v4; // eax
  int v5; // ebx

  v4 = WinHvFinalizePartition(a1);
  v5 = 0;
  if ( v4 != -1070268409 )
    v5 = v4;
  if ( v5 >= 0 )
  {
    v5 = a2(a1);
    if ( v5 >= 0 )
    {
      v5 = WinHvpDeleteHvPartition(a1);
      WinHvpDeleteWinHvPartition(a1);
    }
  }
  return (unsigned int)v5;
}


// ==================== 0x14001d694: WinHvpDeleteWinHvPartition ====================
void __fastcall WinHvpDeleteWinHvPartition(unsigned __int64 a1)
{
  int v2; // r8d
  int v3; // edx
  unsigned int v4; // ecx
  unsigned int v5; // eax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // ebp
  PVOID v8; // rdi
  int v9; // esi
  int *Pool2; // rax
  int v11; // r8d
  char *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // r10d

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&WinHvpPartitionArrayLock, 0);
  if ( WinHvpPartitionArray != nullptr )
  {
    v2 = 0;
    v3 = *(_DWORD *)WinHvpPartitionArray - 1;
    while ( v2 <= v3 )
    {
      v4 = (unsigned int)(v3 + v2) >> 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v4 + 1) == a1 )
      {
        v6 = *((volatile signed __int32 **)WinHvpPartitionArray + 2 * ((unsigned int)(v3 + v2) >> 1) + 2);
        if ( v6 == nullptr )
          break;
        v7 = (unsigned int)(v3 + v2) >> 1;
        v8 = nullptr;
        v9 = *(_DWORD *)WinHvpPartitionArray - 1;
        if ( *(_DWORD *)WinHvpPartitionArray == 1 )
        {
          v8 = WinHvpPartitionArray;
          WinHvpPartitionArray = nullptr;
        }
        else
        {
          Pool2 = (int *)ExAllocatePool2(66, 16LL * v9 + 8, 1098270807);
          if ( Pool2 != nullptr )
          {
            *Pool2 = v9;
            v11 = 0;
            v12 = (char *)WinHvpPartitionArray;
            if ( *(int *)WinHvpPartitionArray > 0 )
            {
              v13 = 0;
              v14 = 0;
              do
              {
                v15 = v11 + 1;
                if ( v11 != v7 )
                {
                  if ( *(_QWORD *)&v12[v14 + 16] != 0 )
                  {
                    *(__m128i *)&Pool2[v13 + 2] = *(__m128i *)&v12[v14 + 8];
                    v13 += 4;
                  }
                  else
                  {
                    --*Pool2;
                  }
                }
                v12 = (char *)WinHvpPartitionArray;
                v14 += 16;
                ++v11;
              }
              while ( v15 < *(_DWORD *)WinHvpPartitionArray );
            }
            if ( *Pool2 == 0 )
            {
              ExFreePoolWithTag(Pool2, 0x41764857u);
              Pool2 = nullptr;
            }
            v8 = WinHvpPartitionArray;
            WinHvpPartitionArray = Pool2;
          }
          else
          {
            *((_QWORD *)WinHvpPartitionArray + 2 * v7 + 2) = 0;
          }
        }
        ExReleasePushLockExclusiveEx(&WinHvpPartitionArrayLock, 0);
        KeLeaveCriticalRegion();
        KeGenericCallDpc(WinHvpSynchronizationDpc, 0);
        WinHvpDereferencePartition(v6);
        if ( v8 != nullptr )
          ExFreePoolWithTag(v8, 0x41764857u);
        return;
      }
      v5 = v4 + 1;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * ((unsigned int)(v3 + v2) >> 1) + 1) >= a1 )
        v5 = v2;
      v2 = v5;
      if ( *((_QWORD *)WinHvpPartitionArray + 2 * v4 + 1) >= a1 )
        v3 = v4 - 1;
    }
  }
  ExReleasePushLockExclusiveEx(&WinHvpPartitionArrayLock, 0);
  KeLeaveCriticalRegion();
}


// ==================== 0x14001d88c: WinHvpSendRestartNotificationToAllPartitions ====================
void __fastcall WinHvpSendRestartNotificationToAllPartitions(int a1)
{
  char *v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  void (__fastcall *v6)(_QWORD, _QWORD *); // rax
  _QWORD v7[32]; // [rsp+20h] [rbp-118h] BYREF

  memset(v7, 0, sizeof(v7));
  LODWORD(v7[2]) = -1;
  LODWORD(v7[0]) = -2147483533;
  HIDWORD(v7[2]) = a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
  v2 = (char *)WinHvpPartitionArray;
  if ( WinHvpPartitionArray != nullptr )
  {
    v3 = 0;
    if ( *(int *)WinHvpPartitionArray > 0 )
    {
      v4 = 0;
      do
      {
        v5 = *(_QWORD **)&v2[v4 + 16];
        v7[1] = v5[1];
        v6 = (void (__fastcall *)(_QWORD, _QWORD *))v5[2];
        if ( v6 != nullptr )
          v6(v5[3], v7);
        v2 = (char *)WinHvpPartitionArray;
        ++v3;
        v4 += 16;
      }
      while ( v3 < *(_DWORD *)WinHvpPartitionArray );
    }
  }
  ExReleasePushLockSharedEx(&WinHvpPartitionArrayLock, 0);
  KeLeaveCriticalRegion();
}


// ==================== 0x14001d990: WinHvCancelRestorePartitionState ====================
__int64 __fastcall WinHvCancelRestorePartitionState(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // ebx
  __int64 v5[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v6; // [rsp+70h] [rbp+8h] BYREF
  _DWORD *v7; // [rsp+78h] [rbp+10h] BYREF

  memset(v5, 0, 0x40u);
  v6 = nullptr;
  v7 = nullptr;
  WinHvpSetupHypercall(&v6, &v7, (__int64)v5);
  v2 = v6;
  *v6 = a1;
  *((_DWORD *)v2 + 2) = 4;
  *((_DWORD *)v2 + 3) = 0;
  v3 = WinHvpSimplePoolHypercall_CallViaMacro(v5[0], 0x5Fu);
  if ( v3 >= 0 && *v7 != 0 )
    v3 = -1073741823;
  ((void (__fastcall *)(__int64))v5[7])(v5[0]);
  return (unsigned int)v3;
}


// ==================== 0x14001da20: WinHvCancelSavePartitionState ====================
__int64 __fastcall WinHvCancelSavePartitionState(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // ebx
  __int64 v5[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v6; // [rsp+70h] [rbp+8h] BYREF
  __int64 v7; // [rsp+78h] [rbp+10h] BYREF

  memset(v5, 0, 0x40u);
  v6 = nullptr;
  v7 = 0;
  WinHvpSetupHypercall(&v6, &v7, (__int64)v5);
  v2 = v6;
  *v6 = a1;
  *((_DWORD *)v2 + 2) = 4;
  v3 = WinHvpSimplePoolHypercall_CallViaMacro(v5[0], 0x5Eu);
  if ( v3 >= 0 && *(_DWORD *)(v7 + 4) != 0 )
    v3 = -1073741823;
  ((void (__fastcall *)(__int64))v5[7])(v5[0]);
  return (unsigned int)v3;
}


// ==================== 0x14001dab0: WinHvRestorePartitionState ====================
__int64 __fastcall WinHvRestorePartitionState(__int64 a1, int a2, unsigned int a3, char *a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v10; // rsi
  int v11; // r15d
  _DWORD *v12; // r14
  size_t v13; // r8
  int v14; // ebx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-78h] BYREF
  __int64 v19[8]; // [rsp+30h] [rbp-68h] BYREF
  _DWORD *v20; // [rsp+A0h] [rbp+8h] BYREF

  memset(v19, 0, sizeof(v19));
  v18 = 0;
  v20 = nullptr;
  WinHvpSetupHypercall(&v18, &v20, (__int64)v19);
  v10 = v18;
  v11 = 0;
  v12 = v20;
  *v20 = 1;
  *(_QWORD *)v10 = a1;
  *(_DWORD *)(v10 + 8) = a2;
  while ( 1 )
  {
    v13 = 4080;
    if ( a3 < 0xFF0 )
      v13 = a3;
    *(_DWORD *)(v10 + 12) = v13;
    memmove((void *)(v10 + 16), a4, v13);
    v14 = WinHvpSimplePoolHypercall_CallViaMacro(v19[0], 0x5Fu);
    if ( v14 < 0 )
      break;
    v15 = *(_DWORD *)(v10 + 12);
    v16 = v12[1];
    if ( v15 < v16 )
    {
      v12[1] = v15;
      v16 = v15;
    }
    a3 -= v16;
    a4 += v16;
    v11 += v16;
    if ( *v12 == 1 )
    {
      *(_DWORD *)(v10 + 8) &= ~1u;
      if ( a3 != 0 )
        continue;
    }
    *a5 = v11;
    *a6 = *v12;
    break;
  }
  ((void (__fastcall *)(__int64))v19[7])(v19[0]);
  return (unsigned int)v14;
}


// ==================== 0x14001dbd0: WinHvSavePartitionState ====================
__int64 __fastcall WinHvSavePartitionState(__int64 a1, int a2, unsigned int a3, char *a4, _DWORD *a5, _DWORD *a6)
{
  _QWORD *v11; // rdi
  int v12; // r14d
  int v13; // esi
  unsigned int *v14; // rbx
  unsigned int v15; // ecx
  __int64 v16; // rax
  _QWORD *v17; // [rsp+20h] [rbp-68h] BYREF
  unsigned int *v18; // [rsp+28h] [rbp-60h] BYREF
  __int64 v19[8]; // [rsp+30h] [rbp-58h] BYREF

  memset(v19, 0, sizeof(v19));
  v17 = nullptr;
  v18 = nullptr;
  if ( a3 < 0xFF0 )
    return 3221225507LL;
  WinHvpSetupHypercall(&v17, &v18, (__int64)v19);
  v11 = v17;
  v12 = 0;
  *v17 = a1;
  v13 = 0;
  *((_DWORD *)v11 + 2) = a2;
  v14 = v18;
  while ( a3 >= 0xFF0 )
  {
    v13 = WinHvpSimplePoolHypercall_CallViaMacro(v19[0], 0x5Eu);
    if ( v13 < 0 )
      goto LABEL_11;
    v15 = *v14;
    if ( *v14 > 0xFF0 )
    {
      *v14 = 4080;
      v15 = 4080;
    }
    memmove(a4, v14 + 2, v15);
    v16 = *v14;
    a3 -= v16;
    a4 += v16;
    v12 += v16;
    if ( v14[1] != 1 )
      break;
    *((_DWORD *)v11 + 2) &= ~1u;
  }
  *a5 = v12;
  *a6 = v14[1];
LABEL_11:
  ((void (__fastcall *)(__int64))v19[7])(v19[0]);
  return (unsigned int)v13;
}


// ==================== 0x14001dcec: WinHvpCleanupSystemSupport ====================
void WinHvpCleanupSystemSupport()
{
  if ( IoWorkItem != nullptr )
  {
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = nullptr;
  }
}


// ==================== 0x14001dd20: WinHvpDepositNonMirroringMemory ====================
__int64 __fastcall WinHvpDepositNonMirroringMemory(int a1, int a2, int a3, __int64 a4)
{
  return WinHvpDepositMemory(a1, a2, a3, 0, 0, a4);
}


// ==================== 0x14001dd50: WinHvpDestroySubsumedContext ====================
__int64 WinHvpDestroySubsumedContext()
{
  unsigned int v0; // ebx
  __int64 v2[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v2, 0, 0x40u);
  WinHvpSetupHypercall(nullptr, nullptr, (__int64)v2);
  v0 = WinHvpSimplePoolHypercall_CallViaMacro(v2[0], 0xFDu);
  ((void (__fastcall *)(__int64))v2[7])(v2[0]);
  return v0;
}


// ==================== 0x14001dda4: WinHvpInitializeSystemSupport ====================
__int64 WinHvpInitializeSystemSupport()
{
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)WinHvpRestartNotificationDpcRoutine, nullptr);
  IoWorkItem = IoAllocateWorkItem(WinHvpHypervisorDriver);
  return IoWorkItem == nullptr ? 0xC000009A : 0;
}


// ==================== 0x14001de00: WinHvpRegisterSintIsr ====================
__int64 __fastcall WinHvpRegisterSintIsr(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 == -2147483534 )
  {
    WinHvpMirroringNotificationIsr = a1;
    KeGenericCallDpc(WinHvpSynchronizationDpc, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}


// ==================== 0x14001de50: WinHvpRestartNotificationWorkItemRoutine ====================
void __fastcall WinHvpRestartNotificationWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  dword_140015170 = 0;
  _InterlockedOr(v3, 0);
  if ( _InterlockedExchange(&dword_14001516C, 0) != 0 )
    WinHvpSendRestartNotificationToAllPartitions(0);
  if ( _InterlockedExchange(&dword_140015168, 0) != 0 )
    WinHvpSendRestartNotificationToAllPartitions(1);
}


// ==================== 0x14001dea0: WinHvpSubsumeInitializedMemory ====================
__int64 __fastcall WinHvpSubsumeInitializedMemory(__int64 a1, unsigned __int64 a2, char *a3, _QWORD *a4)
{
  __int64 v5; // [rsp+90h] [rbp+8h] BYREF

  v5 = a1;
  return WinHvpSpecialListRepHypercall(
           251,
           a2,
           &v5,
           8u,
           nullptr,
           0,
           a3,
           8u,
           nullptr,
           nullptr,
           nullptr,
           0,
           nullptr,
           nullptr,
           a4);
}


// ==================== 0x14001df00: WinHvpSubsumeVp ====================
__int64 __fastcall WinHvpSubsumeVp(__int64 a1, int a2)
{
  _QWORD *v4; // rax
  __int64 v6[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v7; // [rsp+70h] [rbp+8h] BYREF

  v7 = nullptr;
  memset(v6, 0, 0x40u);
  WinHvpSetupHypercall(&v7, nullptr, (__int64)v6);
  v4 = v7;
  *v7 = a1;
  *((_DWORD *)v4 + 2) = a2;
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro(v6[0], 0xFCu);
  ((void (__fastcall *)(__int64))v6[7])(v6[0]);
  return (unsigned int)a1;
}


// ==================== 0x14001df80: WinHvCreateCpuGroup ====================
__int64 __fastcall WinHvCreateCpuGroup(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // rbx
  int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rsi
  __int64 v9; // r9
  __int64 v10; // r14
  unsigned int v11; // edi
  char v12; // di
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rax
  signed int v16; // ebx
  _QWORD *v18; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[8]; // [rsp+40h] [rbp-40h] BYREF
  _OWORD *v22; // [rsp+D8h] [rbp+58h] BYREF

  v22 = nullptr;
  v4 = a1;
  memset(v19, 0, sizeof(v19));
  v18 = nullptr;
  if ( a2 > 0x800 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = 0;
    while ( 2 )
    {
      WinHvpSetupHypercall(&v22, &v18, (__int64)v19);
      v8 = v22;
      v9 = 0;
      v10 = 0;
      *v22 = 0;
      while ( (unsigned int)v10 < a2 )
      {
        v11 = *(_DWORD *)(v4 + 4 * v10);
        if ( v11 >= 0x800 )
          goto LABEL_20;
        v12 = v11 & 0x3F;
        v13 = *(_DWORD *)(v4 + 4 * v10) >> 6;
        if ( (unsigned int)v13 >= (unsigned int)v9 )
        {
          v14 = (unsigned int)(v13 + 1);
          if ( (unsigned __int64)(8 * v14 + 16) > 0x1000 )
          {
LABEL_20:
            ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))v19[7])(v19[0], v6, v7, v9);
            return (unsigned int)-1073741811;
          }
          memset(&v8[(unsigned int)v9 + 2], 0, 8LL * (unsigned int)(v13 - v9 + 1));
          v9 = (unsigned int)v14;
        }
        v8[v13 + 2] |= 1LL << v12;
        v10 = (unsigned int)(v10 + 1);
        v4 = a1;
      }
      *v8 = 0;
      if ( (_DWORD)v9 == 64 )
        v15 = -1;
      else
        v15 = (1LL << v9) - 1;
      v8[1] = v15;
      v16 = WinHvpVariableHeaderHypercall(181, 8 * (int)v9 + 16, *(_QWORD *)(v19[5] + 24LL), *(_QWORD *)(v19[5] + 40LL));
      if ( v16 >= 0 )
        *a3 = *v18;
      ((void (__fastcall *)(_QWORD))v19[7])(v19[0]);
      if ( v16 == -1070268299 || v16 == -1070268405 || (unsigned int)(v16 + 1070268287) <= 1 )
      {
        v16 = WinHvpLowMemoryHandler(-1, 0x8000FFFF, v16, 181, v5, 0);
        if ( v16 >= 0 )
        {
          v4 = a1;
          ++v5;
          continue;
        }
      }
      break;
    }
  }
  return (unsigned int)v16;
}


// ==================== 0x14001e150: WinHvDeleteCpuGroup ====================
__int64 WinHvDeleteCpuGroup()
{
  __int64 v0; // rax
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = 0;
  WinHvpInitializeFastHypercall(v2);
  v2[0] = v0;
  return WinHvpFastHypercall(0xB6u, v2);
}


// ==================== 0x14001e190: WinHvGetCpuGroupAffinity ====================
__int64 __fastcall WinHvGetCpuGroupAffinity(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // edi
  int v7; // ebx
  unsigned int v8; // ecx
  unsigned __int64 v9; // rdx
  unsigned __int64 *i; // r8
  _DWORD *v11; // r11
  bool v12; // zf
  __int64 v13; // r14
  __int64 v14; // r10
  __int64 v16[8]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v17; // [rsp+90h] [rbp+30h] BYREF
  unsigned int *v18; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  memset(v16, 0, sizeof(v16));
  v17 = nullptr;
  v18 = nullptr;
  WinHvpSetupHypercall(&v17, &v18, (__int64)v16);
  *v17 = a1;
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v16[0], 0xB9u);
  if ( v7 >= 0 )
  {
    v8 = *v18;
    if ( *v18 <= *a3 )
    {
      v9 = *((_QWORD *)v18 + 2);
      for ( i = (unsigned __int64 *)(v18 + 6); ; ++i )
      {
        v12 = !_BitScanForward64((unsigned __int64 *)&v14, v9);
        if ( v12 )
          break;
        v9 ^= 1LL << v14;
        if ( v3 < v8 )
        {
          v11 = (_DWORD *)(a2 + 4LL * v3);
          do
          {
            v12 = !_BitScanForward64((unsigned __int64 *)&v13, *i);
            if ( v12 )
              break;
            ++v3;
            *i ^= 1LL << v13;
            *v11++ = v13 + ((_DWORD)v14 << 6);
          }
          while ( v3 < v8 );
        }
      }
    }
    else
    {
      v7 = -1073741789;
    }
    *a3 = v8;
  }
  ((void (__fastcall *)(__int64))v16[7])(v16[0]);
  return (unsigned int)v7;
}


// ==================== 0x14001e290: WinHvGetCpuGroupProperty ====================
__int64 __fastcall WinHvGetCpuGroupProperty(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  int v7; // ebx
  __int64 v9[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v10; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+88h] [rbp+20h] BYREF

  v10 = nullptr;
  v11 = nullptr;
  memset(v9, 0, sizeof(v9));
  WinHvpSetupHypercall(&v10, &v11, (__int64)v9);
  v6 = v10;
  *v10 = a1;
  *((_DWORD *)v6 + 2) = a2;
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v9[0], 0xB7u);
  if ( v7 >= 0 )
    *a3 = *v11;
  ((void (__fastcall *)(__int64))v9[7])(v9[0]);
  return (unsigned int)v7;
}


// ==================== 0x14001e330: WinHvGetNextCpuGroup ====================
__int64 __fastcall WinHvGetNextCpuGroup(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6[9]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v7; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+80h] [rbp+18h] BYREF

  v7 = nullptr;
  v8 = nullptr;
  memset(v6, 0, 0x40u);
  WinHvpSetupHypercall(&v7, &v8, (__int64)v6);
  *v7 = a1;
  v4 = WinHvpSimplePoolHypercall_CallViaMacro(v6[0], 0xBAu);
  if ( v4 >= 0 )
    *a2 = *v8;
  ((void (__fastcall *)(__int64))v6[7])(v6[0]);
  return (unsigned int)v4;
}


// ==================== 0x14001e3c0: WinHvGetNextCpuGroupPartition ====================
__int64 __fastcall WinHvGetNextCpuGroupPartition(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  int v7; // ebx
  __int64 v9[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v10; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+10h] BYREF

  v10 = nullptr;
  v11 = nullptr;
  memset(v9, 0, sizeof(v9));
  WinHvpSetupHypercall(&v10, &v11, (__int64)v9);
  v6 = v10;
  *v10 = a1;
  v6[1] = a2;
  v7 = WinHvpSimplePoolHypercall_CallViaMacro(v9[0], 0xBBu);
  if ( v7 >= 0 )
    *a3 = *v11;
  ((void (__fastcall *)(__int64))v9[7])(v9[0]);
  return (unsigned int)v7;
}


// ==================== 0x14001e460: WinHvSetCpuGroupAffinity ====================
__int64 __fastcall WinHvSetCpuGroupAffinity(__int64 a1, unsigned int a2, _DWORD *a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // rsi
  int i; // ebp
  _QWORD *v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // r12d
  _DWORD *v10; // r14
  char v11; // si
  __int64 v12; // rdi
  __int64 v13; // rax
  signed int v14; // eax
  signed int v15; // ebx
  __int64 v17[15]; // [rsp+30h] [rbp-78h] BYREF
  void *v20; // [rsp+C8h] [rbp+20h] BYREF

  v4 = a3;
  v5 = a1;
  memset(v17, 0, 0x40u);
  v20 = nullptr;
  if ( a2 <= 0x800 )
  {
    for ( i = 0; ; ++i )
    {
      WinHvpSetupHypercall(&v20, nullptr, (__int64)v17);
      v7 = v20;
      memset(v20, 0, 0x118u);
      v8 = 0;
      *v7 = v5;
      v9 = 0;
      if ( a2 != 0 )
        break;
LABEL_11:
      v7[1] = 0;
      if ( v8 == 64 )
        v13 = -1;
      else
        v13 = (1LL << v8) - 1;
      v7[2] = v13;
      v14 = WinHvpSimplePoolHypercall_CallViaMacro(v17[0], 0x115u);
      v15 = v14;
      if ( v14 != -1070268405 && v14 != -1070268299 && (unsigned int)(v14 + 1070268287) > 1 )
        goto LABEL_20;
      ((void (__fastcall *)(__int64))v17[7])(v17[0]);
      v17[0] = 0;
      v15 = WinHvpLowMemoryHandler(-1, 0x8000FFFF, v15, 277, i, 0);
      if ( v15 < 0 )
        goto LABEL_20;
    }
    v10 = v4;
    while ( *v10 < 0x800u )
    {
      v11 = *v10 & 0x3F;
      v12 = *v10 >> 6;
      if ( (unsigned int)v12 >= v8 )
      {
        if ( 8 * (unsigned __int64)(unsigned int)(v12 + 1) + 16 > 0x1000 )
          break;
        memset(&v7[v8 + 3], 0, 8LL * ((unsigned int)v12 - v8 + 1));
        v8 = v12 + 1;
      }
      ++v9;
      ++v10;
      v7[v12 + 3] |= 1LL << v11;
      if ( v9 >= a2 )
      {
        v4 = a3;
        v5 = a1;
        goto LABEL_11;
      }
    }
  }
  v15 = -1073741811;
LABEL_20:
  if ( v17[0] != 0 )
    ((void (*)(void))v17[7])();
  return (unsigned int)v15;
}


// ==================== 0x14001e640: WinHvSetCpuGroupProperty ====================
__int64 __fastcall WinHvSetCpuGroupProperty(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v8[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v9; // [rsp+70h] [rbp+8h] BYREF

  v9 = nullptr;
  memset(v8, 0, sizeof(v8));
  WinHvpSetupHypercall(&v9, nullptr, (__int64)v8);
  v6 = v9;
  *v9 = a1;
  *((_DWORD *)v6 + 2) = a2;
  v6[2] = a3;
  LODWORD(a1) = WinHvpSimplePoolHypercall_CallViaMacro(v8[0], 0xB8u);
  ((void (__fastcall *)(__int64))v8[7])(v8[0]);
  return (unsigned int)a1;
}


// ==================== 0x14001e6d0: WinHvUnregisterInterceptResult ====================
__int64 __fastcall WinHvUnregisterInterceptResult(__int64 a1, unsigned int a2, unsigned int a3, __m128i *a4)
{
  _QWORD Src[2]; // [rsp+40h] [rbp-28h] BYREF
  __m128i v6; // [rsp+50h] [rbp-18h]

  Src[1] = __PAIR64__(a3, a2);
  Src[0] = a1;
  v6 = *a4;
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0x92u, 0, Src, 0x20u, nullptr, 0);
}


// ==================== 0x14001e730: WinHvSetLogicalProcessorProperty ====================
__int64 __fastcall WinHvSetLogicalProcessorProperty(unsigned int a1, unsigned int a2, _OWORD *a3)
{
  __int128 v3; // xmm1
  _QWORD Src[7]; // [rsp+40h] [rbp-38h] BYREF

  Src[0] = __PAIR64__(a2, a1);
  v3 = a3[1];
  *(_OWORD *)&Src[1] = *a3;
  *(_OWORD *)&Src[3] = v3;
  return WinHvpAllocatingHypercall(1, 0x8000FFFF, 0x79u, 0, Src, 0x28u, nullptr, 0);
}


// ==================== 0x14001e78c: WinHvpBuildLpIndexCache ====================
__int64 WinHvpBuildLpIndexCache()
{
  unsigned int v0; // ebx
  char v1; // r14
  int v2; // edi
  struct _GROUP_AFFINITY *p_PreviousAffinity; // r13
  ULONG ActiveProcessorCount; // eax
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r12
  unsigned int v8; // r15d
  __int64 v9; // rsi
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+28h] [rbp-59h] BYREF
  _DWORD *v12; // [rsp+30h] [rbp-51h] BYREF
  __int64 v13; // [rsp+38h] [rbp-49h] BYREF
  _DWORD *v14; // [rsp+40h] [rbp-41h]
  __int64 v15[8]; // [rsp+48h] [rbp-39h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+88h] [rbp+7h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+98h] [rbp+17h] BYREF

  memset(v15, 0, sizeof(v15));
  v12 = nullptr;
  v13 = 0;
  v0 = 8 * WinHvpMaximumProcessorCount;
  v1 = 0;
  Affinity = 0;
  PreviousAffinity = 0;
  WinHvpSetupHypercall(&v12, &v13, (__int64)v15);
  WinHvpProcessorToLpIndex = (PVOID)ExAllocatePool2(64, v0, 1433815127);
  if ( WinHvpProcessorToLpIndex != nullptr )
  {
    p_PreviousAffinity = &PreviousAffinity;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v5 = v12;
    v6 = 0;
    v7 = v13;
    v8 = ActiveProcessorCount;
    v14 = v12;
    while ( (unsigned int)v6 < v8 )
    {
      if ( WinHvpCpuManagement != 0 )
      {
        ProcNumber = 0;
        Affinity = 0;
        KeGetProcessorNumberFromIndex(v6, &ProcNumber);
        Affinity.Group = ProcNumber.Group;
        Affinity.Mask = 1LL << ProcNumber.Number;
        KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
        *v5 = -2;
        v1 = 1;
        p_PreviousAffinity = nullptr;
        v2 = WinHvpSimplePoolHypercall_CallViaMacro(v15[0], 0x8Au);
        if ( v2 < 0 )
          goto LABEL_3;
        v9 = 8 * v6;
        *((_DWORD *)WinHvpProcessorToLpIndex + 2 * v6) = *(unsigned __int16 *)(v7 + 4);
      }
      else
      {
        v9 = 8 * v6;
        v2 = WinHvNtProcessorToVpIndex(v6, (_DWORD *)WinHvpProcessorToLpIndex + 2 * v6);
        if ( v2 < 0 )
          goto LABEL_3;
      }
      v6 = (unsigned int)(v6 + 1);
      v5 = v14;
      *((_BYTE *)WinHvpProcessorToLpIndex + v9 + 4) = 1;
    }
    v2 = 0;
  }
  else
  {
    v2 = -1073741670;
LABEL_3:
    WinHvpTeardownLpIndexCache();
  }
  if ( v1 != 0 )
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  ((void (__fastcall *)(__int64))v15[7])(v15[0]);
  return (unsigned int)v2;
}


// ==================== 0x14001e990: WinHvpTeardownLpIndexCache ====================
void WinHvpTeardownLpIndexCache()
{
  if ( WinHvpProcessorToLpIndex != nullptr )
  {
    ExFreePoolWithTag(WinHvpProcessorToLpIndex, 0x55764857u);
    WinHvpProcessorToLpIndex = nullptr;
  }
}


// ==================== 0x14001e9d0: WinHvAttachDeviceRemote ====================
__int64 __fastcall WinHvAttachDeviceRemote(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int16 a6)
{
  int v9; // r14d
  int v10; // r15d
  __int64 v11; // r12
  _OWORD *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  _OWORD *v15; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v16[8]; // [rsp+40h] [rbp-40h] BYREF

  memset(v16, 0, sizeof(v16));
  v15 = nullptr;
  v14 = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    v9 = WinHvpLookupRemotePartitionByLocalId(a1, &v14, 0);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = v14;
      LOBYTE(v16[3]) = 1;
      while ( 1 )
      {
        WinHvpSetupHypercall(&v15, nullptr, (__int64)v16);
        v12 = v15;
        *v15 = 0;
        v12[1] = 0;
        *((_QWORD *)v12 + 4) = 0;
        *(_QWORD *)v12 = v11;
        *((_QWORD *)v12 + 1) = a2;
        *((_DWORD *)v12 + 4) = a3;
        *((_QWORD *)v12 + 3) = a4;
        *((_DWORD *)v12 + 8) = a5;
        *((_WORD *)v12 + 18) = a6;
        v9 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v16, 0x82u);
        ((void (__fastcall *)(_QWORD))v16[7])(v16[0]);
        if ( v9 != -1070268299 && v9 != -1070268405 && (unsigned int)(v9 + 1070268287) > 1 )
          break;
        v9 = WinHvpRemotePartitionLowMemoryHandler(v11, -2147418113, v9, 130, v10);
        if ( v9 < 0 )
          break;
        ++v10;
      }
    }
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)v9;
}


// ==================== 0x14001eb50: WinHvCreatePartitionRemote ====================
__int64 __fastcall WinHvCreatePartitionRemote(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 *a6,
        __int64 (__fastcall *a7)(),
        __int64 a8)
{
  int v11; // ebp
  int Partition; // ebx
  _QWORD *Pool2; // rdi
  __int64 (__fastcall *v15)(); // r12
  _QWORD *v16; // rax
  unsigned int v17; // eax

  v11 = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    if ( qword_1400150D0 != 0 )
    {
      Pool2 = (_QWORD *)ExAllocatePool2(66, 120, 1500923991);
      if ( Pool2 == nullptr )
        return 3221225626LL;
      v15 = WinHvpAutoDepositRemote;
      if ( a7 != nullptr )
        v15 = a7;
      Partition = WinHvpCreatePartition(a2, a3, a4, a5, nullptr, 1, a6);
      if ( Partition < 0 )
      {
        ExFreePoolWithTag(Pool2, 0x59764857u);
      }
      else
      {
        Pool2[2] = a1;
        Pool2[3] = *a6;
        *((_DWORD *)Pool2 + 8) = a3;
        Pool2[5] = v15;
        Pool2[6] = a8;
        Pool2[8] = 0;
        *((_DWORD *)Pool2 + 18) = 0;
        *((_DWORD *)Pool2 + 14) = 1;
        KeInitializeEvent((PRKEVENT)(Pool2 + 10), SynchronizationEvent, 0);
        ExInitializeRundownProtection((PEX_RUNDOWN_REF)Pool2 + 14);
        ExAcquireFastMutex(&WinHvpRemoteIdMapLock);
        v16 = WinHvpRemoteIdMap;
        if ( *((PVOID **)WinHvpRemoteIdMap + 1) != &WinHvpRemoteIdMap )
          __fastfail(3u);
        Pool2[1] = &WinHvpRemoteIdMap;
        *Pool2 = v16;
        v16[1] = Pool2;
        WinHvpRemoteIdMap = Pool2;
        ExReleaseFastMutex(&WinHvpRemoteIdMapLock);
        v17 = 0xC035000B;
        while ( 1 )
        {
          Partition = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, int))v15)(
                        a8,
                        a1,
                        a3,
                        v17,
                        65,
                        v11);
          if ( Partition < 0 )
            break;
          v17 = WinHvpInitializePartitionRemote(*a6);
          ++v11;
          if ( v17 != -1070268405 && v17 != -1070268299 && v17 != -1070268287 && v17 != -1070268286 )
          {
            Partition = ((__int64 (__fastcall *)(__int64, __int64))qword_1400150D0)(a1, *a6);
            if ( Partition >= 0 )
              goto LABEL_21;
            break;
          }
        }
        WinHvDeletePartitionRemote(a1);
      }
    }
    else
    {
      Partition = -1070268414;
    }
LABEL_21:
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)Partition;
}


// ==================== 0x14001ed90: WinHvDeletePartitionRemote ====================
__int64 __fastcall WinHvDeletePartitionRemote(__int64 a1)
{
  int v2; // edi
  int v3; // r9d
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    v2 = WinHvpLookupRemotePartitionByLocalId(a1, &v5, 0);
    if ( v2 >= 0 )
    {
      WinHvpFinalizePartitionRemote(v5);
      v6 = 0;
      LOBYTE(v3) = 1;
      WinHvpWithdrawMemory(v5, -1, 0x80000000, v3, (__int64)&v6);
      WinHvpDeletePartitionRemote(v5);
      WinHvpRemoveRemotePartitionId(a1);
    }
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)v2;
}


// ==================== 0x14001ee50: WinHvDepositMemoryFromMdlRemote ====================
__int64 __fastcall WinHvDepositMemoryFromMdlRemote(__int64 a1, int a2, __int64 a3)
{
  int v6; // esi
  struct _FAST_MUTEX *v7; // rdi
  int v8; // r8d
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF
  struct _FAST_MUTEX *v11; // [rsp+78h] [rbp+20h] BYREF

  v10[0] = 0;
  v11 = nullptr;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    v6 = WinHvpLookupRemotePartitionByLocalId(a1, v10, &v11);
    if ( v6 >= 0 )
    {
      v7 = v11;
      ExAcquireFastMutex(v11 + 1);
      LOBYTE(v8) = 1;
      v6 = WinHvpDepositMemoryFromMdl(v10[0], a2, v8, 0, a3);
      ExReleaseFastMutex(v7 + 1);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)&v7[2]);
    }
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)v6;
}


// ==================== 0x14001ef30: WinHvDetachDeviceRemote ====================
__int64 __fastcall WinHvDetachDeviceRemote(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // rdx
  __int64 v6; // rax
  _QWORD v8[8]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD *v9; // [rsp+80h] [rbp+20h] BYREF
  __int64 v10; // [rsp+88h] [rbp+28h] BYREF

  memset(v8, 0, sizeof(v8));
  v9 = nullptr;
  v10 = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    v4 = WinHvpLookupRemotePartitionByLocalId(a1, &v10, 0);
    if ( v4 >= 0 )
    {
      LOBYTE(v8[3]) = 1;
      WinHvpSetupHypercall(&v9, nullptr, (__int64)v8);
      v5 = v9;
      v6 = v10;
      *v9 = 0;
      *v5 = v6;
      v5[1] = a2;
      v4 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v8, 0x83u);
      ((void (__fastcall *)(_QWORD))v8[7])(v8[0]);
    }
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)v4;
}


// ==================== 0x14001f010: WinHvMapGpaPagesFromMbpArrayScanLargePagesRemote ====================
__int64 __fastcall WinHvMapGpaPagesFromMbpArrayScanLargePagesRemote(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v10; // ebx
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v12[0] = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    v10 = WinHvpLookupRemotePartitionByLocalId(a1, v12, 0);
    if ( v10 >= 0 )
      v10 = WinHvpMapGpaPages(v12[0], a2, a4, a3, a5, 16, 3, a6);
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)v10;
}


// ==================== 0x14001f0e0: WinHvMapGpaPagesScanLargePagesRemote ====================
__int64 __fastcall WinHvMapGpaPagesScanLargePagesRemote(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v10; // ebx
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v12[0] = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    v10 = WinHvpLookupRemotePartitionByLocalId(a1, v12, 0);
    if ( v10 >= 0 )
      v10 = WinHvpMapGpaPages(v12[0], a2, a4, a3, a5, 8, 3, a6);
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)v10;
}


// ==================== 0x14001f1b0: WinHvRegisterRemoteHvCallInterface ====================
__int64 __fastcall WinHvRegisterRemoteHvCallInterface(__int64 a1, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_BYTE *)a1 == 2 && a2 == 24 && *(_QWORD *)(a1 + 8) != 0 && *(_QWORD *)(a1 + 16) != 0 )
  {
    WinHvpRemoteIdMapLock.Owner = nullptr;
    WinHvpRemoteIdMapLock.Count = 1;
    WinHvpRemoteIdMapLock.Contention = 0;
    KeInitializeEvent(&WinHvpRemoteIdMapLock.Event, SynchronizationEvent, 0);
    ExInitializeRundownProtection(&RunRef);
    unk_1400150C0 = *(_OWORD *)a1;
    qword_1400150D0 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}


// ==================== 0x14001f250: WinHvReserveDeviceInterruptRemote ====================
__int64 __fastcall WinHvReserveDeviceInterruptRemote(__int64 a1, __int64 a2, __int32 a3, __int64 a4, __m128i *a5)
{
  int v9; // ebx
  int v10; // edi
  __int64 v11; // rsi
  __m128i *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __m128i *v15; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v16[8]; // [rsp+40h] [rbp-40h] BYREF

  memset(v16, 0, sizeof(v16));
  v15 = nullptr;
  v14 = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    v9 = WinHvpLookupRemotePartitionByLocalId(a1, &v14, 0);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = v14;
      LOBYTE(v16[3]) = 1;
      while ( 1 )
      {
        WinHvpSetupHypercall(&v15, nullptr, (__int64)v16);
        v12 = v15;
        *v15 = 0;
        v12[1] = 0;
        v12[2] = 0;
        v12[3].m128i_i64[0] = 0;
        v12->m128i_i64[0] = v11;
        v12->m128i_i64[1] = a2;
        v12[1].m128i_i32[0] = a3;
        v12[1].m128i_i64[1] = a4;
        v12[2] = *a5;
        v9 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v16, 0xEAu);
        ((void (__fastcall *)(_QWORD))v16[7])(v16[0]);
        if ( v9 != -1070268299 && v9 != -1070268405 && (unsigned int)(v9 + 1070268287) > 1 )
          break;
        v9 = WinHvpRemotePartitionLowMemoryHandler(v11, -2147418113, v9, 234, v10);
        if ( v9 < 0 )
          break;
        ++v10;
      }
    }
    ExReleaseRundownProtection(&RunRef);
  }
  else
  {
    return (unsigned int)-1070268408;
  }
  return (unsigned int)v9;
}


// ==================== 0x14001f3c0: WinHvUnregisterRemoteHvCallInterface ====================
__int64 WinHvUnregisterRemoteHvCallInterface()
{
  PVOID v0; // rcx
  __int64 v1; // rdx
  _QWORD *v2; // rax

  ExWaitForRundownProtectionRelease(&RunRef);
  ExAcquireFastMutex(&WinHvpRemoteIdMapLock);
  while ( 1 )
  {
    v0 = WinHvpRemoteIdMap;
    if ( WinHvpRemoteIdMap == &WinHvpRemoteIdMap )
      break;
    v1 = *(_QWORD *)WinHvpRemoteIdMap;
    if ( *(PVOID *)(*(_QWORD *)WinHvpRemoteIdMap + 8LL) != WinHvpRemoteIdMap
      || (PVOID)*(v2 = *((_QWORD **)WinHvpRemoteIdMap + 1)) != WinHvpRemoteIdMap )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    *(_QWORD *)(v1 + 8) = v2;
    ExFreePoolWithTag(v0, 0x59764857u);
  }
  ExReleaseFastMutex(&WinHvpRemoteIdMapLock);
  unk_1400150C0 = 0;
  qword_1400150D0 = 0;
  ExRundownCompleted(&RunRef);
  return 0;
}


// ==================== 0x14001f480: WinHvpAutoDepositRemote ====================
__int64 __fastcall WinHvpAutoDepositRemote(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v6; // ebx
  PMDL MemoryDescriptorList; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF

  MemoryDescriptorList = nullptr;
  v9 = 0;
  v6 = WinHvpAllocateMemoryFromNumaNode(512, (unsigned int)WinHvpMmFlags, a3, &MemoryDescriptorList);
  if ( v6 >= 0 )
  {
    v6 = WinHvDepositMemoryFromMdlRemote(a2, (int)MemoryDescriptorList, (__int64)&v9);
    if ( v6 < 0 )
      MmFreePagesFromMdl(MemoryDescriptorList);
    if ( v9 != 0 )
      v6 = 0;
  }
  if ( MemoryDescriptorList != nullptr )
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  if ( v6 < 0 )
    return a4;
  return (unsigned int)v6;
}


// ==================== 0x14001f530: WinHvpInitializePersistenceSupport ====================
void WinHvpInitializePersistenceSupport()
{
  ExInitializeRundownProtection(&RunRef);
  ExWaitForRundownProtectionRelease(&RunRef);
  ExRundownCompleted(&RunRef);
}


// ==================== 0x14001f57c: WinHvpLookupRemotePartitionByLocalId ====================
__int64 __fastcall WinHvpLookupRemotePartitionByLocalId(__int64 a1, ULONG_PTR *a2, struct _EX_RUNDOWN_REF **a3)
{
  char v4; // bl
  struct _EX_RUNDOWN_REF *i; // rdi

  v4 = 0;
  *a2 = 0;
  ExAcquireFastMutex(&WinHvpRemoteIdMapLock);
  for ( i = (struct _EX_RUNDOWN_REF *)WinHvpRemoteIdMap;
        i != (struct _EX_RUNDOWN_REF *)&WinHvpRemoteIdMap;
        i = (struct _EX_RUNDOWN_REF *)i->Count )
  {
    if ( i[2].Count == a1 )
    {
      *a2 = i[3].Count;
      if ( a3 != nullptr )
      {
        if ( ExAcquireRundownProtection(i + 14) == 0 )
          break;
        *a3 = i;
      }
      v4 = 1;
      break;
    }
  }
  ExReleaseFastMutex(&WinHvpRemoteIdMapLock);
  return v4 == 0 ? 0xC035000D : 0;
}


// ==================== 0x14001f63c: WinHvpPersistMirroringDeposit ====================
__int64 __fastcall WinHvpPersistMirroringDeposit(int a1, int a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  int v7; // r8d
  int v8; // r9d

  v4 = 0;
  *a3 = 0;
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    LOBYTE(v8) = 1;
    LOBYTE(v7) = 1;
    v4 = WinHvpDepositMemoryFromMdl(a1, a2, v7, v8, (__int64)a3);
    ExReleaseRundownProtection(&RunRef);
  }
  return v4;
}


// ==================== 0x14001f6c0: WinHvpRemotePartitionLowMemoryHandler ====================
__int64 __fastcall WinHvpRemotePartitionLowMemoryHandler(PVOID a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  PVOID *v6; // rbx
  char v7; // si
  PVOID *i; // rax
  unsigned int (__fastcall *v12)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD); // rax

  v6 = nullptr;
  v7 = 0;
  ExAcquireFastMutex(&WinHvpRemoteIdMapLock);
  for ( i = (PVOID *)WinHvpRemoteIdMap; i != &WinHvpRemoteIdMap; i = (PVOID *)*i )
  {
    if ( i[3] == a1 )
    {
      v6 = i;
      v7 = 1;
      break;
    }
  }
  ExReleaseFastMutex(&WinHvpRemoteIdMapLock);
  if ( v7 != 0 )
  {
    v12 = (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))v6[5];
    if ( v12 != nullptr )
    {
      if ( a2 == -2147418113 )
        a2 = *((_DWORD *)v6 + 8);
      return v12(v6[6], v6[2], a2, a3, a4, a5);
    }
  }
  return a3;
}


// ==================== 0x14001f794: WinHvpRemoveRemotePartitionId ====================
void __fastcall WinHvpRemoveRemotePartitionId(__int64 a1)
{
  struct _EX_RUNDOWN_REF *i; // rbx
  ULONG_PTR Count; // rax
  _QWORD *v4; // rcx

  ExAcquireFastMutex(&WinHvpRemoteIdMapLock);
  for ( i = (struct _EX_RUNDOWN_REF *)WinHvpRemoteIdMap;
        i != (struct _EX_RUNDOWN_REF *)&WinHvpRemoteIdMap;
        i = (struct _EX_RUNDOWN_REF *)i->Count )
  {
    Count = i->Count;
    if ( i[2].Count == a1 )
    {
      if ( *(struct _EX_RUNDOWN_REF **)(Count + 8) != i || (struct _EX_RUNDOWN_REF *)*(v4 = (_QWORD *)i[1].Count) != i )
        __fastfail(3u);
      *v4 = Count;
      *(_QWORD *)(Count + 8) = v4;
      break;
    }
  }
  ExReleaseFastMutex(&WinHvpRemoteIdMapLock);
  if ( i != (struct _EX_RUNDOWN_REF *)&WinHvpRemoteIdMap )
  {
    ExWaitForRundownProtectionRelease(i + 14);
    ExFreePoolWithTag(i, 0x59764857u);
  }
}


// ==================== 0x14001f84c: WinHvpUnpersistMirroringDeposit ====================
__int64 __fastcall WinHvpUnpersistMirroringDeposit(__int64 a1)
{
  if ( ExAcquireRundownProtection(&RunRef) != 0 )
  {
    WinHvpFinalizePartitionRemote(a1);
    ExReleaseRundownProtection(&RunRef);
  }
  return 0;
}


// ==================== 0x14001f898: WinHvpDeleteVpObject ====================
void __fastcall WinHvpDeleteVpObject(unsigned __int64 a1, unsigned int a2)
{
  volatile signed __int32 *v2; // [rsp+40h] [rbp+18h] BYREF

  v2 = nullptr;
  if ( (int)WinHvpReferenceVp(a1, a2, &v2) >= 0 )
  {
    if ( (int)WinHvpTerminateVpDispatchLoop((__int64)v2) >= 0 )
    {
      WinHvpRemoveVpFromPartition((__int64)v2);
      WinHvpDereferenceVp(v2);
    }
    WinHvpDereferenceVp(v2);
  }
}


// ==================== 0x14001f8e8: WinHvpCleanupPortIdSupport ====================
void WinHvpCleanupPortIdSupport()
{
  if ( WinHvpPortTable != nullptr )
  {
    ExFreePoolWithTag(WinHvpPortTable, 0x50764857u);
    WinHvpPortTable = nullptr;
  }
  WinHvpPortTableUsed = 0;
  WinHvpPortTableCapacity = 0;
}


// ==================== 0x14001f930: WinHvDepositMemory ====================
__int64 __fastcall WinHvDepositMemory(int a1, int a2, int a3, char a4, __int64 a5)
{
  return WinHvpDepositMemory(a1, a2, a3, 0, a4, a5);
}


// ==================== 0x14001f960: WinHvDepositMemoryFromMdl ====================
__int64 __fastcall WinHvDepositMemoryFromMdl(int a1, int a2, char a3, __int64 a4)
{
  __int64 v5; // [rsp+20h] [rbp-18h]

  v5 = a4;
  LOBYTE(a4) = a3;
  return WinHvpDepositMemoryFromMdl(a1, a2, 0, a4, v5);
}


// ==================== 0x14001f980: WinHvPersistPartitionReservedPages ====================
__int64 __fastcall WinHvPersistPartitionReservedPages(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int8 i; // dl
  __int64 result; // rax
  unsigned __int16 v4[8]; // [rsp+20h] [rbp-1028h] BYREF
  _BYTE v5[4096]; // [rsp+30h] [rbp-1018h] BYREF

  v1 = a1;
  for ( i = 0; ; i = 1 )
  {
    v4[0] = 511;
    result = WinHvQueryPartitionReservedPages(a1, i, v4, v5);
    if ( (int)result < 0 )
      break;
    if ( v4[0] == 0 )
      break;
    result = WinHvpPersistPartitionReservedPages(v1, v4[0], v5);
    if ( (int)result < 0 )
      break;
    a1 = v1;
  }
  return result;
}


// ==================== 0x14001fa20: WinHvWaitForWithdrawAllowed ====================
__int64 WinHvWaitForWithdrawAllowed()
{
  NTSTATUS v0; // ecx

  v0 = 0;
  if ( byte_140015062 == 0 )
  {
    v0 = KeWaitForSingleObject(WinHvpWithdrawAllowedEvent, Executive, 0, 0, nullptr);
    if ( v0 >= 0 )
      byte_140015062 = 1;
  }
  return (unsigned int)v0;
}


// ==================== 0x14001fa70: WinHvWithdrawAllMemory ====================
__int64 __fastcall WinHvWithdrawAllMemory(__int64 a1)
{
  return WinHvWithdrawAllMemoryWithCount(a1, 0);
}


// ==================== 0x14001fa90: WinHvWithdrawAllMemoryWithCount ====================
__int64 __fastcall WinHvWithdrawAllMemoryWithCount(int a1, __int64 *a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // r8
  unsigned int v4; // eax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = &v6;
  v6 = 0;
  if ( a2 != nullptr )
    v3 = a2;
  v4 = WinHvpWithdrawMemory(a1, -1, 0x80000000, 0, (__int64)v3);
  if ( v4 != -1070268387 )
    return v4;
  return v2;
}


// ==================== 0x14001fae0: WinHvWithdrawMemory ====================
__int64 __fastcall WinHvWithdrawMemory(int a1, int a2, int a3, __int64 a4)
{
  return WinHvpWithdrawMemory(a1, a2, a3, 0, a4);
}


// ==================== 0x14001fb00: WinHvpAddRemovePhysicalMemory ====================
__int64 __fastcall WinHvpAddRemovePhysicalMemory(char a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  int v6; // r13d
  signed int v7; // ebx
  char v11; // dl
  char v12; // dl
  char v13; // si
  __int16 v14; // r8
  __int64 *v15; // rdx
  unsigned __int16 v16; // cx
  __int64 v17; // rax
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  __int128 v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+30h] BYREF

  v5 = a5;
  v6 = 0;
  v21 = 0;
  v7 = 0;
  *a5 = 0;
  v19 = 0;
  v20 = 0;
  if ( a1 != 0 )
  {
    WinHvpInitializeFastHypercall(&v19);
    LOBYTE(v19) = v11;
  }
  else
  {
    WinHvpInitializeFastHypercall(&v20);
    LOBYTE(v20) = v12;
  }
  while ( a4 != 0 )
  {
    v13 = 0;
    if ( a4 <= 0xFFF )
    {
      v14 = a4;
    }
    else
    {
      v14 = 4095;
      if ( (a3 & 0x1FF) != 0 )
      {
        if ( a4 > 0x1FFE )
          v14 = 4095 - (a3 & 0x1FF);
      }
      else
      {
        v13 = 1;
        if ( a4 >> 9 < 0xFFF )
          v14 = a4 >> 9;
      }
    }
    if ( a1 != 0 )
    {
      *((_QWORD *)&v19 + 1) = a3;
      v15 = (__int64 *)&v19;
      BYTE1(v19) = v13;
      v16 = 188;
    }
    else
    {
      *((_QWORD *)&v20 + 1) = a3;
      v15 = (__int64 *)&v20;
      BYTE1(v20) = v13;
      v16 = 247;
    }
    v7 = WinHvpFastRepHypercall(v16, v15, v14, (int *)&v21);
    if ( v13 != 0 )
    {
      v17 = v21 << 9;
      v21 <<= 9;
    }
    else
    {
      v17 = v21;
    }
    *v5 += v17;
    a4 -= v17;
    a3 += v17;
    if ( v7 == -1070268299 || v7 == -1070268405 || (unsigned int)(v7 + 1070268287) <= 1 )
    {
      v7 = WinHvpLowMemoryHandler(-1, 0x8000FFFF, v7, a1 != 0 ? 188 : 247, v6, 0);
      if ( v7 < 0 )
      {
        v7 = -1073741670;
        break;
      }
    }
    else if ( v7 < 0 )
    {
      break;
    }
    ++v6;
  }
  if ( a1 == 0 && *v5 != 0 )
    WinHvWithdrawAllMemoryWithCount(-1, nullptr);
  return (unsigned int)v7;
}


// ==================== 0x14001fca4: WinHvpAllocateMemoryFromNumaNode ====================
__int64 __fastcall WinHvpAllocateMemoryFromNumaNode(unsigned __int64 a1, int a2, unsigned int a3, PMDL *a4)
{
  unsigned int v4; // ebx
  ULONG Flags; // eax
  int v8; // r10d
  PHYSICAL_ADDRESS v9; // r8
  SIZE_T v10; // rcx
  PMDL PagesForMdl; // rax

  v4 = 0;
  Flags = a2 | 1;
  *a4 = nullptr;
  v8 = a2 & 0x30;
  if ( v8 == 48 )
    a1 = (a1 + 511) & 0xFFFFFFFFFFFFFE00uLL;
  v9.QuadPart = 0x200000;
  if ( v8 != 48 )
    v9.QuadPart = 0;
  v10 = a1 << 12;
  if ( a3 < 0x40 )
    PagesForMdl = (PMDL)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))MmAllocateNodePagesForMdlEx)(
                          0,
                          -1,
                          (PHYSICAL_ADDRESS)v9.QuadPart,
                          v10,
                          1,
                          a3,
                          Flags);
  else
    PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, v9, v10, MmCached, Flags);
  if ( PagesForMdl != nullptr )
    *a4 = PagesForMdl;
  else
    return (unsigned int)-1073741670;
  return v4;
}


// ==================== 0x14001fd5c: WinHvpCleanupRmSupport ====================
void WinHvpCleanupRmSupport()
{
  if ( WinHvpWithdrawAllowedEvent != nullptr )
    ObfDereferenceObject(WinHvpWithdrawAllowedEvent);
  if ( qword_140015120 != nullptr )
  {
    IoFreeWorkItem(qword_140015120);
    qword_140015120 = nullptr;
  }
}


// ==================== 0x14001fda4: WinHvpDepositMemory ====================
__int64 __fastcall WinHvpDepositMemory(int a1, unsigned __int64 a2, int a3, char a4, char a5, _QWORD *a6)
{
  unsigned __int64 v8; // rdi
  __int64 v11; // rsi
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // ebx
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = a2;
  if ( WinHvpConnected != 0 )
  {
    v11 = 0;
    if ( a2 != 0 )
    {
      v12 = 0;
      v13 = WinHvpMmFlags | 0x30;
      if ( a4 == 0 )
        v13 = WinHvpMmFlags;
      v14 = v13 | 0x40;
      if ( (v13 & 0x20) == 0 )
        v14 = v13;
      while ( v8 != 0 )
      {
        v15[0] = 0;
        v12 = WinHvpDepositMemoryFromNumaNode(a1, v8, v14, a3 & 0x7FFFFFFF, a5, (__int64)v15);
        v11 += v15[0];
        if ( v15[0] >= v8 )
          goto LABEL_22;
        if ( v12 != -1073741670 )
          break;
        v8 -= v15[0];
        if ( (v14 & 0x70) == 0x70 )
        {
          v14 &= ~0x40u;
        }
        else if ( a4 != 0 || (v14 & 0x30) != 0x30 )
        {
          if ( (v14 & 2) == 0 || a3 >= 0 )
          {
            v12 = 0xC000009A;
            break;
          }
          v14 = WinHvpMmFlags & 0xFFFFFFCD | 0x30;
          if ( a4 == 0 )
            v14 = WinHvpMmFlags & 0xFFFFFFFD;
          if ( (v14 & 0x20) != 0 )
            v14 |= 0x40u;
        }
        else
        {
          v14 &= ~0x20u;
        }
      }
    }
    else
    {
LABEL_22:
      v12 = 0;
    }
    *a6 = v11;
    return v12;
  }
  else
  {
    *a6 = 0;
    return 3224698882LL;
  }
}


// ==================== 0x14001ff04: WinHvpDepositMemoryFromNumaNode ====================
__int64 __fastcall WinHvpDepositMemoryFromNumaNode(
        int a1,
        unsigned __int64 a2,
        int a3,
        unsigned int a4,
        char a5,
        unsigned __int64 *a6)
{
  int v8; // ebx
  int v9; // r9d
  PMDL MemoryDescriptorList; // [rsp+30h] [rbp-18h] BYREF

  MemoryDescriptorList = nullptr;
  *a6 = 0;
  v8 = WinHvpAllocateMemoryFromNumaNode(a2, a3, a4, &MemoryDescriptorList);
  if ( v8 >= 0 )
  {
    LOBYTE(v9) = a5;
    v8 = WinHvpDepositMemoryFromMdl(a1, (_DWORD)MemoryDescriptorList, 0, v9, (__int64)a6);
    if ( v8 >= 0 )
    {
      if ( *a6 < a2 )
        v8 = -1073741670;
    }
    else
    {
      MmFreePagesFromMdl(MemoryDescriptorList);
    }
  }
  if ( MemoryDescriptorList != nullptr )
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  return (unsigned int)v8;
}


// ==================== 0x14001ffc4: WinHvpPersistPartitionReservedPages ====================
__int64 __fastcall WinHvpPersistPartitionReservedPages(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  unsigned int v6; // r15d
  __int64 v7; // rsi
  unsigned int v8; // edi
  int v9; // ebx
  unsigned int v10; // r12d
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 i; // rax
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+38h] [rbp-D0h]
  _QWORD v17[70]; // [rsp+48h] [rbp-C0h] BYREF

  v3 = a3;
  v16 = a1;
  v15 = a3;
  memset(v17, 0, sizeof(v17));
  result = 0;
  v6 = 0;
  if ( a2 != 0 )
  {
    v7 = 0;
LABEL_3:
    v8 = 0;
    v9 = (*(_QWORD *)(v3 + 8 * v7) >> 40) + 1;
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        v7 = ++v6;
        if ( v6 >= a2 )
          return result;
        v3 = v15;
        goto LABEL_3;
      }
      v17[0] = 0;
      v10 = v9 - v8;
      WORD1(v17[1]) = 0;
      v17[4] = 0;
      HIDWORD(v17[5]) = 0;
      if ( v9 - v8 > 0x40 )
        v10 = 64;
      LODWORD(v17[5]) = v10 << 12;
      LOWORD(v17[1]) = 8 * (v10 + 6);
      if ( v10 != 0 )
      {
        v11 = &v17[6];
        v12 = v8 + (*(_QWORD *)(v15 + 8 * v7) & 0xFFFFFFFFFFLL);
        for ( i = v10; i != 0; --i )
          *v11++ = v12++;
      }
      v14 = 0;
      result = WinHvpPersistMirroringDeposit(v16, (int)v17, &v14);
      if ( (int)result < 0 )
        return result;
      if ( v14 != v10 )
        return 3221225473LL;
      v8 += v10;
    }
  }
  return result;
}


// ==================== 0x140020148: WinHvpWithdrawMemory ====================
NTSTATUS __fastcall WinHvpWithdrawMemory(__int64 a1, unsigned __int64 a2, int a3, char a4, _QWORD *a5)
{
  NTSTATUS result; // eax
  int v10; // ebx
  __int64 v11; // [rsp+80h] [rbp-58h] BYREF
  __int64 v12; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v13[8]; // [rsp+90h] [rbp-48h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+E0h] [rbp+8h] BYREF

  memset(v13, 0, sizeof(v13));
  v12 = 0;
  Timeout.QuadPart = 0;
  LOBYTE(v13[3]) = a4;
  v11 = a1;
  if ( a4 == 0 && byte_140015062 == 0 )
  {
    result = KeWaitForSingleObject(WinHvpWithdrawAllowedEvent, Executive, 0, 0, &Timeout);
    if ( result < 0 )
      return result;
    byte_140015062 = 1;
  }
  WinHvpSetProximityDomain((__int64)&v12, a3);
  v10 = WinHvpSpecialListRepHypercall(
          73,
          a2,
          &v11,
          0x10u,
          nullptr,
          0,
          nullptr,
          0,
          nullptr,
          nullptr,
          nullptr,
          8u,
          (void (__fastcall *)(void *, char *, _QWORD))WinHvpWithdrawMemoryConsumer,
          v13,
          a5);
  if ( v13[0] != 0 )
    ((void (*)(void))v13[7])();
  return v10;
}


// ==================== 0x1400202a0: WinHvpCompleteVpStatsDelete ====================
void __fastcall WinHvpCompleteVpStatsDelete(int a1, __int64 a2, int a3)
{
  __int128 Buffer; // [rsp+20h] [rbp-40h] BYREF
  __int128 v4; // [rsp+30h] [rbp-30h]
  __int128 v5; // [rsp+40h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-10h]

  LODWORD(v6) = 0;
  Buffer = 0;
  v4 = 0;
  v5 = 0;
  if ( a1 >= 0 )
  {
    *(_QWORD *)&Buffer = 65538;
    v4 = 0;
    *((_QWORD *)&Buffer + 1) = a2;
    LODWORD(v4) = a3;
    BYTE7(v4) = 0;
    v5 = 0;
    v6 = 0;
    if ( (unsigned int)Feature_785807673__private_IsEnabledDeviceUsageNoInline() != 0 )
      WinHvpUnlinkStatsTableEntry(&Buffer);
    else
      RtlDeleteElementGenericTable(&WinHvpStatsTable, &Buffer);
    BYTE7(v4) = 1;
    if ( (unsigned int)Feature_785807673__private_IsEnabledDeviceUsageNoInline() != 0 )
      WinHvpUnlinkStatsTableEntry(&Buffer);
    else
      RtlDeleteElementGenericTable(&WinHvpStatsTable, &Buffer);
  }
  ExReleaseFastMutex(&WinHvpStatsTableLock);
}


// ==================== 0x140020378: WinHvpIssueMapStatsPageHypercall ====================
__int64 __fastcall WinHvpIssueMapStatsPageHypercall(__int64 a1, int a2, __int128 *a3, __int64 *a4)
{
  bool IsOverlayMapLocationRequired; // al
  __int128 v8; // xmm0
  __int64 OverlayPhysicalPage; // rbx
  int v11; // edi
  _DWORD v12[6]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD Src[10]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+10h] BYREF

  v14 = 0;
  memset(v12, 0, sizeof(v12));
  memset(&Src[1], 0, 20);
  IsOverlayMapLocationRequired = WinHvIsOverlayMapLocationRequired();
  v8 = *a3;
  if ( IsOverlayMapLocationRequired )
  {
    Src[0] = a2;
    *(__int128 *)&Src[2] = v8;
    OverlayPhysicalPage = WinHvpAllocateOverlayPhysicalPage();
    if ( OverlayPhysicalPage == -1 )
      return 3221225626LL;
    *(_QWORD *)&Src[6] = OverlayPhysicalPage;
    v11 = WinHvpAllocatingHypercall(-1, 0x8000FFFF, 0x131u, 0, Src, 0x20u, nullptr, 0);
    if ( v11 < 0 )
      WinHvpFreeOverlayPhysicalPage(OverlayPhysicalPage);
    else
      *a4 = OverlayPhysicalPage;
  }
  else
  {
    v12[0] = a2;
    *(__int128 *)&v12[2] = v8;
    v11 = WinHvpAllocatingHypercall(-1, 0x8000FFFF, 0x6Cu, 0, v12, 0x18u, &v14, 8u);
    if ( v11 >= 0 )
      *a4 = v14;
  }
  return (unsigned int)v11;
}


// ==================== 0x1400204a4: WinHvpUnlinkStatsTableEntry ====================
char __fastcall WinHvpUnlinkStatsTableEntry(PVOID Buffer)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx

  v2 = RtlLookupElementGenericTable(&WinHvpStatsTable, Buffer);
  if ( v2 != nullptr )
  {
    v3 = v2[3];
    *(_BYTE *)(v3 + 49) = 1;
    LOBYTE(v2) = RtlDeleteElementGenericTable(&WinHvpStatsTable, Buffer);
    if ( (_BYTE)v2 == 0 )
      *(_BYTE *)(v3 + 49) = 0;
  }
  return (char)v2;
}


// ==================== 0x140020510: WinHvCreateEventLogBuffer ====================
__int64 __fastcall WinHvCreateEventLogBuffer(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // eax
  unsigned int v5; // edx
  int v6; // r8d
  __int64 result; // rax
  unsigned __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  v10 = 0;
  WinHvpInitializeFastHypercall(&v8);
  v8 = __PAIR64__(v5, v4);
  WinHvpSetProximityDomain((__int64)&v9, v6);
  result = WinHvGetPartitionId(&v10);
  if ( (int)result >= 0 )
    return WinHvpFastAllocatingHypercall(v10, a3, 98, &v8);
  return result;
}


// ==================== 0x140020580: WinHvCreateIptBuffers ====================
__int64 __fastcall WinHvCreateIptBuffers(int a1, char a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 Src; // [rsp+60h] [rbp+18h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  Src = 0;
  v6 = 0;
  if ( a3 == nullptr )
    return 3221225485LL;
  LODWORD(Src) = a1;
  BYTE4(Src) = a2;
  result = WinHvpAllocatingHypercall(-1, 0x8000FFFF, 0xE7u, 0, &Src, 8u, &v6, 8u);
  if ( (int)result >= 0 )
    *a3 = v6;
  return result;
}


// ==================== 0x140020600: WinHvDeleteIptBuffers ====================
__int64 WinHvDeleteIptBuffers()
{
  __int64 v0; // rax
  int v1; // ebx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 0;
  WinHvpInitializeFastHypercall(v3);
  v3[0] = v0;
  v1 = WinHvpFastHypercall(0xE8u, v3);
  if ( v1 >= 0 )
    WinHvWithdrawAllMemoryWithCount(-1, nullptr);
  return (unsigned int)v1;
}


// ==================== 0x140020650: WinHvInitializeEventLogBufferGroup ====================
__int64 __fastcall WinHvInitializeEventLogBufferGroup(__int16 a1, __int16 a2, int a3, int a4, int a5, int a6)
{
  __int64 result; // rax
  int v7[2]; // [rsp+40h] [rbp-30h] BYREF
  _WORD Src[2]; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+4Ch] [rbp-24h]
  int v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+54h] [rbp-1Ch]
  int v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+5Ch] [rbp-14h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v13 = 0;
  *(_QWORD *)v7 = 0;
  v11 = a5;
  Src[0] = a1;
  Src[1] = a2;
  v9 = a3;
  v10 = a4;
  v12 = a6;
  if ( a6 != 0 )
    v14 = 0;
  else
    v14 = MEMORY[0xFFFFF78000000014];
  result = WinHvGetPartitionId(v7);
  if ( (int)result >= 0 )
    return WinHvpAllocatingHypercall(v7[0], 0x8000FFFF, 0x60u, 0, Src, 0x20u, nullptr, 0);
  return result;
}


// ==================== 0x1400206f0: WinHvMapEventLogBuffer ====================
__int64 __fastcall WinHvMapEventLogBuffer(unsigned int a1, unsigned int a2, void *a3)
{
  _QWORD Src[3]; // [rsp+40h] [rbp-18h] BYREF

  Src[0] = __PAIR64__(a2, a1);
  Src[1] = -1;
  return WinHvpAllocatingHypercall(-1, 0x8000FFFF, 0x64u, 0, Src, 0x10u, a3, 0x1000u);
}


// ==================== 0x140020740: WinHvMapPartitionEventLogBuffer ====================
__int64 __fastcall WinHvMapPartitionEventLogBuffer(int a1, int a2, unsigned __int64 a3, char *a4, _QWORD *a5)
{
  int v7; // esi
  __int64 result; // rax
  __int64 v9; // rbp
  __int64 v10; // [rsp+80h] [rbp-28h] BYREF
  _QWORD v11[3]; // [rsp+88h] [rbp-20h] BYREF

  v10 = 0;
  v11[0] = -1;
  LODWORD(v11[1]) = a1;
  *a5 = 0;
  v7 = 0;
  HIDWORD(v11[1]) = a2;
  while ( 1 )
  {
    result = WinHvpSpecialListRepHypercall(
               278,
               a3,
               v11,
               0x10u,
               nullptr,
               0,
               a4,
               8u,
               nullptr,
               nullptr,
               nullptr,
               0,
               nullptr,
               nullptr,
               &v10);
    v9 = v10;
    *a5 += v10;
    if ( (_DWORD)result != -1070268405 && (_DWORD)result != -1070268299 && (unsigned int)(result + 1070268287) > 1 )
      break;
    result = WinHvpLowMemoryHandler(-1, 0x8000FFFF, result, 278, v7, 0);
    if ( (int)result < 0 )
      break;
    a3 -= v9;
    a4 += 8 * v9;
    ++v7;
  }
  return result;
}


// ==================== 0x140020860: WinHvSetDispatchNotificationEvent ====================
__int64 __fastcall WinHvSetDispatchNotificationEvent(unsigned __int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  result = WinHvpReferenceVp(a1, a2, &v5);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(v5 + 144) = a3;
    return 0;
  }
  return result;
}


// ==================== 0x1400208a0: WinHvSetSchedulerAssistData ====================
__int64 __fastcall WinHvSetSchedulerAssistData(unsigned __int64 a1, unsigned int a2, __int64 a3)
{
  int v4; // eax
  volatile signed __int32 *v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  v4 = WinHvpReferenceVp(a1, a2, &v8);
  v5 = (volatile signed __int32 *)v8;
  v6 = v4;
  if ( v4 >= 0 )
    *(_QWORD *)(v8 + 192) = a3;
  if ( v5 != nullptr )
    WinHvpDereferenceVp(v5);
  return v6;
}


// ==================== 0x1400208f0: WinHvSetSchedulerNotificationRoutine ====================
void __fastcall WinHvSetSchedulerNotificationRoutine(__int64 a1)
{
  qword_140015190 = a1;
}


// ==================== 0x140020900: WinHvpDisableVpDispatch ====================
__int64 __fastcall WinHvpDisableVpDispatch(__int64 a1)
{
  int v2; // [rsp+40h] [rbp-38h] BYREF
  __int64 v3; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v4[2]; // [rsp+50h] [rbp-28h] BYREF

  v2 = 3;
  v4[1] = 0;
  v3 = 0;
  v4[0] = 1;
  return WinHvSetVpRegisters(*(_QWORD *)a1, *(_DWORD *)(a1 + 8), 0, 1u, (__int64)&v2, (__int64)v4, (__int64)&v3);
}


// ==================== 0x140020970: WinHvpGetHypervisorVpSignalCount ====================
__int64 __fastcall WinHvpGetHypervisorVpSignalCount(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = WinHvGetVpRegisters(*(_QWORD *)a1, *(_DWORD *)(a1 + 8), 0, 1u);
  *a2 = 0;
  return result;
}


// ==================== 0x140020a00: WinHvpInitializeXSchedulerSupport ====================
__int64 WinHvpInitializeXSchedulerSupport()
{
  ULONG v0; // edi
  int SystemInformation; // esi
  unsigned int v2; // r14d
  char *Pool2; // rax
  __int64 v5; // r15
  char *v6; // rbx
  int v7; // [rsp+38h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+3Ch] [rbp-15h] BYREF
  void *KeyHandle; // [rsp+40h] [rbp-11h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-9h] BYREF
  __int128 KeyValueInformation; // [rsp+78h] [rbp+27h] BYREF

  v0 = 0;
  ResultLength = 0;
  v7 = 0;
  KeyValueInformation = 0;
  KeyHandle = nullptr;
  memset(&ObjectAttributes, 0, 44);
  SystemInformation = WinHvGetSystemInformation(1, nullptr, 0, &v7, 4u, nullptr);
  if ( SystemInformation < 0 )
    goto LABEL_14;
  if ( v7 == 4 )
  {
    WinHvpDfssEnabled = 1;
    ObjectAttributes.ObjectName = &WinHvpRegistryPath;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.RootDirectory = nullptr;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    if ( ZwOpenKey(&KeyHandle, 1u, &ObjectAttributes) >= 0 )
    {
      if ( ZwQueryValueKey(
             KeyHandle,
             &ValueName,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x10u,
             &ResultLength) >= 0
        && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL
        && HIDWORD(KeyValueInformation) != 0 )
      {
        WinHvpDfssEnabled = 0;
      }
      ZwClose(KeyHandle);
    }
    SystemInformation = 0;
    if ( WinHvpDfssEnabled != 0 )
    {
      SystemInformation = WinHvpGetVpRegister64Self(576, (__int64)&qword_140015138);
      qword_140015138 /= 0xF4240uLL;
      if ( SystemInformation < 0 )
      {
LABEL_14:
        WinHvpTeardownXSchedulerSupport();
        return (unsigned int)SystemInformation;
      }
      dword_140015140 = KeQueryTimeIncrement();
      dword_140015144 = dword_140015140 / 2;
    }
    v2 = WinHvpMaximumProcessorCount;
    Pool2 = (char *)ExAllocatePool2(66, 368LL * (unsigned int)WinHvpMaximumProcessorCount, 1484146775);
    qword_140015150 = Pool2;
    if ( Pool2 == nullptr )
    {
      SystemInformation = -1073741670;
      goto LABEL_14;
    }
    if ( v2 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        v6 = &Pool2[v5];
        memset(&Pool2[v5], 0, 0x170u);
        *(_DWORD *)v6 = v0;
        KeGetProcessorNumberFromIndex(v0, (PPROCESSOR_NUMBER)v6 + 1);
        *((_QWORD *)v6 + 1) = dword_140015140 / 4;
        KeInitializeDpc((PRKDPC)(v6 + 40), (PKDEFERRED_ROUTINE)WinHvpXSchedulerDpcRoutine, v6);
        ++v0;
        v5 += 368;
        if ( v0 >= v2 )
          break;
        Pool2 = (char *)qword_140015150;
      }
    }
    WinHvpRootSchedulerActive = 1;
  }
  return (unsigned int)SystemInformation;
}


// ==================== 0x140020c78: WinHvpTeardownXSchedulerSupport ====================
void WinHvpTeardownXSchedulerSupport()
{
  if ( WinHvpRootSchedulerActive != 0 )
  {
    if ( qword_140015150 != nullptr )
    {
      ExFreePoolWithTag(qword_140015150, 0x58764857u);
      qword_140015150 = nullptr;
    }
    WinHvpRootSchedulerActive = 0;
  }
}


// ==================== 0x140020cc0: WinHvImportIsolatedPages ====================
__int64 __fastcall WinHvImportIsolatedPages(
        unsigned __int64 a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  int v6; // r15d
  unsigned __int64 v7; // r13
  unsigned __int64 *v9; // r14
  unsigned int v10; // edi
  volatile signed __int32 *v11; // rsi
  int v12; // ebx
  unsigned int v13; // edx
  unsigned int v14; // ebx
  _QWORD *v15; // r8
  __int64 v16; // rax
  int v17; // eax
  int v18; // r15d
  int v20; // [rsp+20h] [rbp-60h] BYREF
  int v21[3]; // [rsp+24h] [rbp-5Ch] BYREF
  unsigned __int64 *v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23[8]; // [rsp+40h] [rbp-40h] BYREF

  v21[0] = 0;
  v6 = a3;
  v7 = a1;
  memset(v23, 0, sizeof(v23));
  v20 = 0;
  v9 = nullptr;
  v22 = nullptr;
  v10 = 0;
  v11 = WinHvpReferencePartition(v7);
  if ( v11 == nullptr )
  {
    v12 = -1070268403;
    goto LABEL_20;
  }
  v12 = 0;
  if ( a4 != 0 )
  {
    while ( 1 )
    {
      if ( v12 < 0 )
        goto LABEL_20;
      if ( v23[0] == 0 )
      {
        WinHvpSetupHypercall(&v22, nullptr, (__int64)v23);
        v9 = v22;
        *v22 = v7;
        *((_DWORD *)v9 + 2) = a2;
        *((_DWORD *)v9 + 3) = v6;
      }
      v13 = 0;
      if ( a4 - v10 >= 0x1FE )
        break;
      v14 = a4 - v10;
      if ( (_DWORD)a4 != v10 )
        goto LABEL_11;
LABEL_14:
      WinHvpAcquireAsyncMessage((__int64)v11);
      v12 = WinHvpRepPoolHypercall_CallViaMacro(v23[0], 0xEFu, v14, &v20);
      if ( WinHvpIsHypercallFallbackBuffer((__int64)v23) )
      {
        ((void (__fastcall *)(__int64))v23[7])(v23[0]);
        v23[0] = 0;
      }
      if ( v12 == -1070268295 )
      {
        v17 = WinHvpWaitForAsyncCall((__int64)v11, nullptr, v21);
        v18 = v21[0];
        v12 = v17;
        v20 = v21[0];
      }
      else
      {
        v18 = v20;
      }
      WinHvpReleaseAsyncMessage((__int64)v11);
      v10 += v18;
      v6 = a3;
      if ( v10 >= a4 )
        goto LABEL_20;
    }
    v14 = 510;
LABEL_11:
    v15 = v9 + 2;
    do
    {
      v16 = v13 + v10;
      ++v13;
      *v15++ = *(_QWORD *)(a5 + 8 * v16);
    }
    while ( v13 < v14 );
    v7 = a1;
    goto LABEL_14;
  }
LABEL_20:
  *a6 = v10;
  if ( v23[0] != 0 )
    ((void (*)(void))v23[7])();
  if ( v11 != nullptr )
    WinHvpDereferencePartition(v11);
  return (unsigned int)v12;
}


// ==================== 0x140020e80: WinHvIssueSnpPspGuestRequest ====================
__int64 __fastcall WinHvIssueSnpPspGuestRequest(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _DWORD *a4)
{
  volatile signed __int32 *v8; // rdi
  int v9; // ebx
  unsigned __int64 *v10; // rax
  unsigned __int64 *v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v14[8]; // [rsp+30h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v12 = nullptr;
  v13 = 0;
  v8 = WinHvpReferencePartition(a1);
  if ( v8 != nullptr )
  {
    WinHvpSetupHypercall(&v12, nullptr, (__int64)v14);
    v10 = v12;
    *v12 = a1;
    v10[1] = a2;
    v10[2] = a3;
    WinHvpAcquireAsyncMessage((__int64)v8);
    v9 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v14, 0xF2u);
    ((void (__fastcall *)(_QWORD))v14[7])(v14[0]);
    if ( v9 == -1070268295 )
    {
      v9 = WinHvpWaitForAsyncCall((__int64)v8, &v13, nullptr);
      if ( v9 >= 0 )
        *a4 = v13;
    }
    else
    {
      *a4 = 0;
    }
    WinHvpReleaseAsyncMessage((__int64)v8);
    WinHvpDereferencePartition(v8);
  }
  else
  {
    return (unsigned int)-1070268403;
  }
  return (unsigned int)v9;
}


// ==================== 0x140020f80: WinHvUpdateSecFw ====================
__int64 __fastcall WinHvUpdateSecFw(char a1, int a2, int a3, __int64 a4, int a5)
{
  int v9; // esi
  int i; // edi
  _OWORD *v11; // rax
  signed int v12; // ebx
  _OWORD *v14; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v15[8]; // [rsp+40h] [rbp-40h] BYREF

  memset(v15, 0, sizeof(v15));
  v14 = nullptr;
  v9 = (a1 != 0) + 2;
  for ( i = 0; ; ++i )
  {
    if ( v15[0] == 0 )
    {
      WinHvpSetupHypercall(&v14, nullptr, (__int64)v15);
      v11 = v14;
      *v14 = 0;
      v11[1] = 0;
      *((_DWORD *)v11 + 6) = v9;
      *(_DWORD *)v11 = a2;
      *((_DWORD *)v11 + 1) = a3;
      *((_QWORD *)v11 + 1) = a4;
      *((_DWORD *)v11 + 4) = a5;
    }
    WinHvpAcquireAsyncMessage(0);
    v12 = WinHvpSimplePoolHypercall_CallViaMacro((__int64)v15, 7u);
    if ( WinHvpIsHypercallFallbackBuffer((__int64)v15) )
    {
      ((void (__fastcall *)(_QWORD))v15[7])(v15[0]);
      v15[0] = 0;
    }
    if ( v12 == -1070268295 )
      break;
    WinHvpReleaseAsyncMessage(0);
    if ( v12 != -1070268299 && v12 != -1070268405 && (unsigned int)(v12 + 1070268287) > 1 )
      goto LABEL_13;
    v12 = WinHvpLowMemoryHandler(-1, 0x8000FFFF, v12, v9, i, 0);
    if ( v12 < 0 )
      goto LABEL_13;
  }
  v12 = WinHvpWaitForAsyncCall(0, nullptr, nullptr);
  WinHvpReleaseAsyncMessage(0);
LABEL_13:
  if ( v15[0] != 0 )
    ((void (*)(void))v15[7])();
  return (unsigned int)v12;
}


// ==================== 0x1400210e0: WinHvAllocatePortId ====================
__int64 __fastcall WinHvAllocatePortId(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebp
  int v5; // ebx
  unsigned int v6; // r10d
  int i; // ecx
  _QWORD *v8; // r9
  unsigned int v10; // edi
  _QWORD *Pool2; // rax
  _QWORD *v12; // rsi
  PVOID v13; // rbx
  PVOID CallersAddress; // [rsp+60h] [rbp+18h] BYREF
  PVOID CallersCaller; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  CallersAddress = nullptr;
  CallersCaller = nullptr;
  if ( WinHvpConnected != 0 )
  {
    *a2 = 0;
    RtlGetCallersAddress(&CallersAddress, &CallersCaller);
    v5 = 1;
    if ( CallersAddress == nullptr )
      CallersAddress = (PVOID)1;
    ExAcquireFastMutex(&WinHvpPortTableAllocationMutex);
    v6 = WinHvpPortTableCapacity & 0xFFFFFF;
    if ( (WinHvpPortTableUsed & 0xFFFFFFu) < (WinHvpPortTableCapacity & 0xFFFFFFu) )
    {
      for ( i = 0; (i & 0xFFFFFFu) < v6; i ^= (i ^ (i + 1)) & 0xFFFFFF )
      {
        v8 = (char *)WinHvpPortTable + 16 * (i & 0xFFFFFF);
        if ( v8[1] == 0 )
        {
          v8[1] = CallersAddress;
          *v8 = a1;
          break;
        }
      }
      if ( (WinHvpPortTableCapacity & 0xFFFFFFu) <= (i & 0xFFFFFFu) )
      {
        v2 = 0xC000009A;
      }
      else
      {
        WinHvpPortTableUsed = WinHvpPortTableUsed & 0xFF000000 | (WinHvpPortTableUsed + 1) & 0xFFFFFF;
        *a2 ^= (*a2 ^ (i + 1)) & 0xFFFFFF;
      }
      goto LABEL_12;
    }
    if ( v6 != 0 )
    {
      v5 = 2 * v6;
      v10 = (2 * v6) & 0xFFFFFF;
      if ( v10 < v6 )
      {
        v2 = 0xC000009A;
LABEL_12:
        ExReleaseFastMutex(&WinHvpPortTableAllocationMutex);
        return v2;
      }
    }
    else
    {
      v10 = 1;
    }
    Pool2 = (_QWORD *)ExAllocatePool2(66, 16LL * (v5 & 0xFFFFFF), 1349929047);
    v12 = Pool2;
    if ( Pool2 != nullptr )
    {
      v13 = WinHvpPortTable;
      if ( WinHvpPortTable != nullptr )
        memmove(Pool2, WinHvpPortTable, 16LL * (WinHvpPortTableCapacity & 0xFFFFFF));
      v12[2 * (WinHvpPortTableCapacity & 0xFFFFFF) + 1] = CallersAddress;
      v12[2 * (WinHvpPortTableCapacity & 0xFFFFFF)] = a1;
      memset(
        &v12[2 * (WinHvpPortTableCapacity & 0xFFFFFF) + 2],
        0,
        16LL * (v10 - (WinHvpPortTableCapacity & 0xFFFFFF) - 1));
      WinHvpPortTable = v12;
      KeGenericCallDpc(WinHvpSynchronizationDpc, 0);
      *a2 ^= (*a2 ^ (WinHvpPortTableCapacity + 1)) & 0xFFFFFF;
      WinHvpPortTableCapacity = v10 | WinHvpPortTableCapacity & 0xFF000000;
      WinHvpPortTableUsed = WinHvpPortTableUsed & 0xFF000000 | (WinHvpPortTableUsed + 1) & 0xFFFFFF;
      if ( v13 != nullptr )
        ExFreePoolWithTag(v13, 0x50764857u);
    }
    else
    {
      v2 = 0xC000009A;
    }
    goto LABEL_12;
  }
  return 3224698882LL;
}


// ==================== 0x1400213bc: WinHvpMapLargeGpaPages ====================
char __fastcall WinHvpMapLargeGpaPages(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  _UNKNOWN **v9; // rax
  _QWORD *v10; // r14
  unsigned __int64 v11; // rdi
  __int64 v13; // rbp
  __int64 v15; // rsi
  int v16; // r11d
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+18h] BYREF

  v9 = &retaddr;
  v10 = a9;
  v11 = a3 - 512;
  v25 = 0;
  v13 = a6;
  v15 = a5;
  v16 = a1;
  *a9 = 0;
  v17 = 1;
  while ( v11 >= 0x200 )
  {
    LOBYTE(v9) = WinHvpCheckLargeSpaPage(a4, (_QWORD *)(v15 + ((v13 * v17) << 9)), v13);
    if ( (_BYTE)v9 == 0 )
      break;
    ++v17;
    v11 -= 512LL;
    if ( v17 == 509 )
    {
      LODWORD(v9) = WinHvpMapGpaPagesHypercall(v16, a2, 509, a4 | 0x80000000, v15, v13, a7, a8, (__int64)&v25);
      v18 = v25;
      v17 = 509 - v25;
      v19 = (unsigned __int64)v25 << 9;
      *v10 += v19;
      a2 += v19;
      v15 += (v13 * v18) << 9;
      if ( (int)v9 < 0 )
        return (char)v9;
      v16 = a1;
    }
  }
  do
  {
    if ( v17 == 0 )
      break;
    LODWORD(v9) = WinHvpMapGpaPagesHypercall(v16, a2, v17, a4 | 0x80000000, v15, v13, a7, a8, (__int64)&v25);
    v20 = v25;
    v17 -= v25;
    v16 = a1;
    v21 = (unsigned __int64)v25 << 9;
    *v10 += v21;
    a2 += v21;
    v15 += (v20 * v13) << 9;
  }
  while ( (int)v9 >= 0 );
  return (char)v9;
}


// ==================== 0x140021570: WinHvMapGpaPagesFromMbpArrayScanLargePages ====================
__int64 __fastcall WinHvMapGpaPagesFromMbpArrayScanLargePages(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  return WinHvpMapGpaPages(a1, a2, a4, a3, a5, 16, 1, a6);
}


// ==================== 0x1400215c0: WinHvMapGpaPagesSpecial ====================
__int64 __fastcall WinHvMapGpaPagesSpecial(int a1, int a2, int a3, int a4, __int64 a5)
{
  return WinHvpMapGpaPages(a1, a2, a4, a3, 0, 0, 1, a5);
}


// ==================== 0x1400215fc: WinHvpMapGpaPages ====================
__int64 __fastcall WinHvpMapGpaPages(
        int a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        _QWORD *a8)
{
  char v10; // r10
  int v11; // r13d
  char v12; // al
  _QWORD *v13; // r12
  int v15; // r12d
  unsigned __int64 v16; // rbx
  unsigned __int64 i; // rdi
  int v18; // r8d
  unsigned int v19; // eax
  __int64 v21; // rax
  int v22; // r11d
  unsigned int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r12
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // [rsp+58h] [rbp-49h] BYREF
  __int64 v29; // [rsp+60h] [rbp-41h] BYREF
  _QWORD v30[14]; // [rsp+68h] [rbp-39h] BYREF

  memset(v30, 0, 0x40u);
  v10 = a7;
  v11 = 0;
  v28 = 0;
  v29 = 0;
  v12 = v30[3];
  v13 = a8;
  *a8 = 0;
  if ( (v10 & 2) != 0 )
    v12 = 1;
  a7 = 0;
  LOBYTE(v30[3]) = v12;
  if ( (v10 & 1) != 0 )
  {
    v15 = a4;
    v16 = ((a2 + 511) & 0xFFFFFFFFFFFFFE00uLL) - a2;
    if ( v16 >= a3 )
      v16 = a3;
    for ( i = a3 - v16; i != 0; i -= v21 )
    {
      while ( v16 >= 0x1FD )
      {
        v26 = WinHvpMapGpaPagesHypercall(a1, a2, 509, v15, a5, a6, (__int64)v30, (__int64)&a7, (__int64)&v28);
        v27 = v28;
        v11 = v26;
        a2 += v28;
        v16 -= v28;
        *a8 += v28;
        a5 += a6 * v27;
        if ( v26 < 0 )
          goto LABEL_13;
      }
      if ( i >= 0x200 )
      {
        if ( WinHvpCheckLargeSpaPage(a4, (_QWORD *)(a5 + v16 * a6), a6) != 0 )
        {
          while ( v16 != 0 )
          {
            v11 = WinHvpMapGpaPagesHypercall(a1, a2, v16, v22, a5, a6, (__int64)v30, (__int64)&a7, (__int64)&v28);
            v23 = v28;
            a2 += v28;
            v16 -= v28;
            *a8 += v28;
            a5 += a6 * v23;
            if ( v11 < 0 )
              goto LABEL_13;
            v22 = a4;
          }
          WinHvpMapLargeGpaPages(a1, a2, i, v22, a5, a6, (__int64)v30, (__int64)&a7, &v29);
          v24 = v29;
          a2 += v29;
          v25 = v29 * a6;
          *a8 += v29;
          a5 += v25;
          i -= v24;
        }
        v15 = a4;
      }
      v21 = (unsigned int)i;
      if ( i > 0x200 )
        v21 = 512;
      v16 += v21;
    }
    v13 = a8;
  }
  else
  {
    v16 = a3;
  }
  do
  {
    if ( v16 == 0 )
      break;
    v18 = 509;
    if ( v16 < 0x1FD )
      v18 = v16;
    v11 = WinHvpMapGpaPagesHypercall(a1, a2, v18, a4, a5, a6, (__int64)v30, (__int64)&a7, (__int64)&v28);
    v19 = v28;
    *v13 += v28;
    LODWORD(a2) = v19 + a2;
    v16 -= v19;
    a5 += a6 * v19;
  }
  while ( v11 >= 0 );
LABEL_13:
  if ( v30[0] != 0 )
    ((void (*)(void))v30[7])();
  return (unsigned int)v11;
}


// ==================== 0x1400218b4: WinHvpMapGpaPagesHypercall ====================
__int64 __fastcall WinHvpMapGpaPagesHypercall(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        _QWORD *a7,
        int *a8,
        int *a9)
{
  unsigned int v11; // r12d
  __int64 v12; // rbp
  char v13; // si
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 *v16; // rdx
  __int64 i; // r8
  __int64 v18; // rax
  signed int v19; // ebx
  signed int v20; // eax
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v22 = 0;
  v11 = a6 << 9;
  v12 = a3;
  if ( a4 >= 0 )
    v11 = a6;
  v13 = 0;
  do
  {
    if ( *a7 != 0 )
    {
      v14 = a7[1];
      v22 = v14;
    }
    else
    {
      WinHvpSetupHypercall(&v22, nullptr, (__int64)a7);
      v14 = v22;
      a2 = v23;
    }
    if ( v13 == 0 )
    {
      *(_QWORD *)v14 = a1;
      *(_QWORD *)(v14 + 8) = a2;
      *(_DWORD *)(v14 + 16) = a4;
      if ( (a4 & 0x30000) == 0 )
      {
        v15 = a5;
        if ( (_DWORD)v12 != 0 )
        {
          v16 = (__int64 *)(v14 + 24);
          for ( i = v12; i != 0; --i )
          {
            v18 = *v15 & 0xFFFFFFFFFFLL;
            v15 = (_QWORD *)((char *)v15 + v11);
            *v16++ = v18;
          }
        }
      }
      v13 = 1;
    }
    v19 = WinHvpRepPoolHypercall_CallViaMacro(*a7, 0x4Bu, v12, a9);
    if ( WinHvpIsHypercallFallbackBuffer((__int64)a7) )
    {
      ((void (__fastcall *)(_QWORD))a7[7])(*a7);
      *a7 = 0;
      v13 = 0;
    }
    if ( v19 == -1070268405 || v19 == -1070268299 || (unsigned int)(v19 + 1070268287) <= 1 )
    {
      v20 = WinHvpLowMemoryHandler(a1, 0x8000FFFF, v19, 75, *a8, *((_BYTE *)a7 + 24));
      goto LABEL_22;
    }
    if ( v19 == -1070268301 || (unsigned int)(v19 + 1070268285) <= 2 )
    {
      v20 = WinHvpCurrentPartitionLowMemoryHandler(v19, 0x8000FFFF, 75, *a8);
LABEL_22:
      ++*a8;
      v19 = v20;
    }
    if ( v19 < 0 )
      break;
    a2 = v23;
  }
  while ( *a9 == 0 );
  return (unsigned int)v19;
}


// ==================== 0x140021a80: WinHvPrecommitGpaPages ====================
__int64 __fastcall WinHvPrecommitGpaPages(__int64 a1, int a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // r14
  int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v15[8]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v16; // [rsp+90h] [rbp-1h] BYREF
  int v17; // [rsp+98h] [rbp+7h]
  int v18; // [rsp+9Ch] [rbp+Bh]
  __int64 v19; // [rsp+A0h] [rbp+Fh] BYREF

  memset(v15, 0, sizeof(v15));
  v18 = 0;
  v14 = 0;
  *a5 = 0;
  v19 = a3;
  v9 = 0;
  v16 = a1;
  v17 = a2;
  while ( 1 )
  {
    v10 = WinHvpRangeRepHypercall(190, a4, &v16, 24, &v19, 1, v15, &v14);
    v11 = v14;
    v12 = v10;
    *a5 += v14;
    if ( v10 != -1070268405 && v10 != -1070268299 && v10 + 1070268287 > 1 )
      break;
    v12 = WinHvpLowMemoryHandler(a1, 0x8000FFFF, v10, 190, v9, 0);
    if ( v12 < 0 )
      break;
    a4 -= v11;
    ++v9;
  }
  if ( v15[0] != 0 )
    ((void (*)(void))v15[7])();
  return (unsigned int)v12;
}


// ==================== 0x140021bb0: WinHvConnectPort ====================
__int64 __fastcall WinHvConnectPort(__int64 a1, unsigned int a2, int a3, __int64 a4, int a5, _OWORD *a6, char a7)
{
  __int128 v11; // xmm1
  _QWORD Src[10]; // [rsp+40h] [rbp-58h] BYREF

  memset(Src, 0, 0x48u);
  LODWORD(Src[3]) = a5;
  BYTE4(Src[1]) = a7;
  Src[0] = a1;
  LODWORD(Src[1]) = a3;
  Src[2] = a4;
  v11 = a6[1];
  *(_OWORD *)&Src[4] = *a6;
  *(_OWORD *)&Src[6] = v11;
  WinHvpSetProximityDomain((__int64)&Src[8], a2);
  return WinHvpAllocatingHypercall(a1, a2, 0x96u, 0, Src, 0x48u, nullptr, 0);
}


// ==================== 0x140021c80: WinHvInstallIntercept ====================
__int64 __fastcall WinHvInstallIntercept(__int64 a1, int a2, int *a3)
{
  int v3; // eax
  __int64 v4; // rax
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v3 = *a3;
  v6 = a1;
  v8 = v3;
  v4 = *((_QWORD *)a3 + 1);
  v7 = a2;
  v9 = v4;
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0x4Du, 0, &v6, 0x18u, nullptr, 0);
}


// ==================== 0x140021ce0: WinHvCreatePort ====================
__int64 __fastcall WinHvCreatePort(__int64 a1, int a2, int a3, unsigned __int64 a4, __int64 a5, char a6, char a7)
{
  __int64 v7; // xmm1_8
  unsigned int v8; // r10d
  int v9; // r11d
  _QWORD Src[2]; // [rsp+40h] [rbp-40h] BYREF
  __m256i v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF

  HIWORD(Src[1]) = 0;
  v13 = 0;
  BYTE4(Src[1]) = a6;
  *(_OWORD *)&v12.m256i_u64[2] = 0;
  BYTE5(Src[1]) = a7;
  Src[0] = a1;
  LODWORD(Src[1]) = a3;
  *(_OWORD *)v12.m256i_i8 = a4;
  v7 = *(_QWORD *)(a5 + 16);
  *(_OWORD *)&v12.m256i_u64[1] = *(_OWORD *)a5;
  v12.m256i_i64[3] = v7;
  WinHvpSetProximityDomain((__int64)&v13, a2);
  return WinHvpAllocatingHypercall(v9, v8, 0x95u, 0, Src, 0x38u, nullptr, 0);
}


// ==================== 0x140021d80: WinHvFreePortId ====================
void __fastcall WinHvFreePortId(int a1)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rax
  __int64 v4; // rdx

  ExAcquireFastMutex(&WinHvpPortTableAllocationMutex);
  v2 = a1 & 0xFFFFFF;
  if ( v2 != 0 && v2 <= (WinHvpPortTableCapacity & 0xFFFFFFu) )
  {
    v3 = WinHvpPortTable;
    v4 = 2LL * (v2 - 1);
    *((_QWORD *)WinHvpPortTable + v4) = 0;
    v3[v4 + 1] = 0;
    WinHvpPortTableUsed = WinHvpPortTableUsed & 0xFF000000 | (WinHvpPortTableUsed - 1) & 0xFFFFFF;
  }
  ExReleaseFastMutex(&WinHvpPortTableAllocationMutex);
}


// ==================== 0x140021e04: WinHvpSetupVpStatePfnBuffer ====================
__int64 __fastcall WinHvpSetupVpStatePfnBuffer(int a1, unsigned __int64 *a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // rsi
  unsigned int v9; // ebx
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  v5 = (a1 + 4095) & 0xFFFFF000;
  result = ExAllocatePool2(64, v5, 1433815127);
  v7 = 0;
  v8 = result;
  if ( result != 0 )
  {
    v9 = v5 >> 12;
    if ( v9 != 0 )
    {
      do
      {
        PhysicalAddress = MmGetPhysicalAddress((PVOID)(v8 + (v7++ << 12)));
        *a2++ = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
      }
      while ( v7 < v9 );
    }
    *a3 = 8 * v9;
    return v8;
  }
  return result;
}


// ==================== 0x140021eb0: WinHvMapDeviceInterruptEx ====================
__int64 __fastcall WinHvMapDeviceInterruptEx(
        __int64 a1,
        __int64 a2,
        int a3,
        _OWORD *a4,
        unsigned int a5,
        __m128i *a6,
        __m128i *a7)
{
  int v11; // edi
  char *v12; // rbx
  signed int v13; // ebx
  void *v14; // [rsp+30h] [rbp-98h] BYREF
  __m128i *v15; // [rsp+38h] [rbp-90h] BYREF
  size_t Size; // [rsp+40h] [rbp-88h]
  _QWORD v17[15]; // [rsp+50h] [rbp-78h] BYREF

  memset(v17, 0, 0x40u);
  v14 = nullptr;
  v15 = nullptr;
  if ( (a3 & 0xC) != 0 && a6 == nullptr )
    return 3221225715LL;
  v11 = 0;
  Size = a5;
  while ( 1 )
  {
    WinHvpSetupHypercall(&v14, &v15, (__int64)v17);
    v12 = (char *)v14;
    memset(v14, 0, 0x48u);
    *(_QWORD *)v12 = a1;
    *((_QWORD *)v12 + 1) = a2;
    *((_DWORD *)v12 + 4) = a3;
    *(_OWORD *)(v12 + 40) = *a4;
    *(_OWORD *)(v12 + 56) = a4[1];
    if ( (a3 & 0xC) != 0 )
      *(__m128i *)(v12 + 24) = *a6;
    memmove(v12 + 40, a4, Size);
    v13 = WinHvpVariableHeaderHypercall(124, a5 - 32, *(_QWORD *)(v17[5] + 24LL), *(_QWORD *)(v17[5] + 40LL));
    if ( v13 >= 0 )
      *a7 = *v15;
    ((void (__fastcall *)(_QWORD))v17[7])(v17[0]);
    if ( v13 != -1070268299 && v13 != -1070268405 && (unsigned int)(v13 + 1070268287) > 1 )
      break;
    v13 = WinHvpLowMemoryHandler(a1, 0x8000FFFF, v13, 124, v11, 0);
    if ( v13 < 0 )
      break;
    ++v11;
  }
  return (unsigned int)v13;
}


// ==================== 0x140022050: WinHvpCompareStatsTableEntry ====================
__int64 __fastcall WinHvpCompareStatsTableEntry(
        struct _RTL_GENERIC_TABLE *Table,
        _BYTE *FirstStruct,
        _BYTE *SecondStruct)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  unsigned __int64 v6; // rax
  unsigned int v7; // eax
  bool v8; // cf
  bool v9; // cc
  unsigned int v10; // eax
  unsigned __int8 v11; // al
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl

  v3 = *(_DWORD *)FirstStruct;
  if ( *(_DWORD *)FirstStruct < *(_DWORD *)SecondStruct )
    return 0;
  if ( v3 > *(_DWORD *)SecondStruct )
    return 1;
  v4 = v3 - 1;
  if ( v4 == 0 )
  {
    v13 = FirstStruct[23];
    v14 = SecondStruct[23];
    if ( v14 <= v13 )
      return 2 - (unsigned int)(v14 < v13);
    return 0;
  }
  v5 = v4 - 1;
  if ( v5 != 0 )
  {
    v6 = *((_QWORD *)FirstStruct + 1);
    if ( v5 == 0xFFFF )
    {
      v8 = v6 < *((_QWORD *)SecondStruct + 1);
      v9 = v6 <= *((_QWORD *)SecondStruct + 1);
    }
    else
    {
      if ( v6 > *((_QWORD *)SecondStruct + 1) )
        return 1;
      if ( v6 < *((_QWORD *)SecondStruct + 1) )
        return 0;
      v7 = *((_DWORD *)FirstStruct + 4);
      v8 = v7 < *((_DWORD *)SecondStruct + 4);
      v9 = v7 <= *((_DWORD *)SecondStruct + 4);
    }
  }
  else
  {
    v10 = *((_DWORD *)FirstStruct + 2);
    v8 = v10 < *((_DWORD *)SecondStruct + 2);
    v9 = v10 <= *((_DWORD *)SecondStruct + 2);
  }
  if ( v8 )
    return 0;
  if ( !v9 )
    return 1;
  v11 = FirstStruct[23];
  if ( v11 >= SecondStruct[23] )
  {
    if ( v11 <= SecondStruct[23] )
      return 2;
    return 1;
  }
  return 0;
}


// ==================== 0x1400220d0: WinHvRegisterInterceptResult ====================
__int64 __fastcall WinHvRegisterInterceptResult(__int64 a1, unsigned int a2, unsigned int a3, _OWORD *a4)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  _QWORD Src[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(Src, 0, sizeof(Src));
  v8 = a4[1];
  *(_OWORD *)&Src[2] = *a4;
  v9 = a4[2];
  Src[0] = a1;
  Src[1] = __PAIR64__(a3, a2);
  *(_OWORD *)&Src[6] = v9;
  *(_OWORD *)&Src[4] = v8;
  return WinHvpAllocatingHypercall(a1, 0x8000FFFF, 0x91u, 0, Src, 0x40u, nullptr, 0);
}


// ==================== 0x140022180: WinHvpDepositMemoryFromMdl ====================
__int64 __fastcall WinHvpDepositMemoryFromMdl(__int64 a1, __int64 a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v9; // r13
  unsigned __int64 v10; // rdi
  int v11; // r15d
  __int64 v12; // rbx
  _QWORD v14[8]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v15; // [rsp+F8h] [rbp+5Fh] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = a5;
  LOBYTE(v14[3]) = a3;
  v15 = 0;
  a5 = (_QWORD *)a1;
  *v9 = 0;
  v10 = ((unsigned __int64)*(unsigned int *)(a2 + 40) + 4095) >> 12;
  v11 = WinHvpSpecialListRepHypercall(
          a4 != 0 ? 255 : 72,
          v10,
          &a5,
          8u,
          nullptr,
          0,
          (char *)(a2 + 48),
          8u,
          (void (__fastcall *)(char *, char *, _QWORD))WinHvpDepositMemoryBuilder,
          (__int64 (__fastcall *)(char *, _QWORD))WinHvpDepositMemoryAdvancer,
          nullptr,
          0,
          nullptr,
          v14,
          &v15);
  if ( a4 != 0 && a3 == 0 )
  {
    a5 = nullptr;
    WinHvpPersistMirroringDeposit(a1, a2, &a5);
  }
  v12 = v15;
  *v9 = v15;
  if ( v11 < 0 && (a4 == 0 || a3 == 0) && v12 != 0 )
  {
    memmove((void *)(a2 + 48), (const void *)(a2 + 8 * (v12 + 6)), 8 * (v10 - v12));
    *(_DWORD *)(a2 + 40) += -4096 * v12;
  }
  if ( v14[0] != 0 )
    ((void (*)(void))v14[7])();
  return (unsigned int)v11;
}


// ==================== 0x140022300: WinHvGetVpState ====================
__int64 __fastcall WinHvGetVpState(__int64 a1, int a2, char a3, __int64 a4, void *a5, size_t Size)
{
  void *v9; // r14
  int v11; // r15d
  _OWORD *v12; // rdx
  unsigned int v13; // edi
  int v14; // ebx
  void *v15; // rdx
  _QWORD v17[8]; // [rsp+20h] [rbp-40h] BYREF
  _OWORD *v18; // [rsp+A0h] [rbp+40h] BYREF
  int v19; // [rsp+B0h] [rbp+50h] BYREF
  void *Src; // [rsp+B8h] [rbp+58h] BYREF

  v9 = nullptr;
  memset(v17, 0, sizeof(v17));
  v18 = nullptr;
  Src = nullptr;
  v11 = 0;
  v19 = 0;
  WinHvpSetupHypercall(&v18, &Src, (__int64)v17);
  v12 = v18;
  *v18 = 0;
  v12[1] = 0;
  *((_QWORD *)v12 + 4) = 0;
  *(_QWORD *)v12 = a1;
  v13 = Size;
  *((_DWORD *)v12 + 2) = a2;
  *((_BYTE *)v12 + 12) = a3;
  v12[1] = *(_OWORD *)a4;
  *((_QWORD *)v12 + 4) = *(_QWORD *)(a4 + 16);
  if ( *(int *)a4 >= 0 )
  {
    if ( v13 > 0x1000 )
    {
      v14 = -1073741811;
      goto LABEL_11;
    }
  }
  else
  {
    v9 = (void *)WinHvpSetupVpStatePfnBuffer(v13, (unsigned __int64 *)v12 + 5, &v19);
    if ( v9 == nullptr )
    {
      v14 = -1073741670;
      goto LABEL_11;
    }
    v11 = v19;
  }
  v14 = WinHvpVariableHeaderHypercall(227, v11, *(_QWORD *)(v17[5] + 24LL), *(_QWORD *)(v17[5] + 40LL));
  if ( v14 >= 0 )
  {
    v15 = v9;
    if ( *(int *)a4 >= 0 )
      v15 = Src;
    memmove(a5, v15, v13);
  }
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0x55764857u);
LABEL_11:
  ((void (__fastcall *)(_QWORD))v17[7])(v17[0]);
  return (unsigned int)v14;
}


// ==================== 0x140022440: WinHvMapVpStatePage ====================
__int64 __fastcall WinHvMapVpStatePage(__int64 a1, int a2, __int16 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 Src; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+50h] [rbp-18h]
  __int16 v12; // [rsp+54h] [rbp-14h]
  __int64 v13; // [rsp+56h] [rbp-12h]
  __int16 v14; // [rsp+5Eh] [rbp-Ah]

  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    return WinHvMapVpStatePage2(a1, a2, a3, 15, -1, a4);
  v9 = 0;
  *a4 = -1;
  v13 = 0;
  v14 = 0;
  Src = a1;
  v11 = a2;
  v12 = a3;
  result = WinHvpAllocatingHypercall(-1, 0x8000FFFF, 0xE1u, 0, &Src, 0x18u, &v9, 8u);
  if ( (int)result >= 0 )
    *a4 = v9;
  return result;
}


// ==================== 0x140022520: WinHvSetVpState ====================
__int64 __fastcall WinHvSetVpState(__int64 a1, int a2, char a3, __int64 a4, void *Src, size_t Size)
{
  void *v9; // r15
  _OWORD *v11; // rcx
  void *v12; // rax
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  _QWORD v16[8]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v17; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+18h] BYREF

  v9 = nullptr;
  memset(v16, 0, sizeof(v16));
  v17 = nullptr;
  v18 = 0;
  WinHvpSetupHypercall(&v17, nullptr, (__int64)v16);
  v11 = v17;
  *v17 = 0;
  v11[1] = 0;
  *((_QWORD *)v11 + 4) = 0;
  *(_QWORD *)v11 = a1;
  *((_DWORD *)v11 + 2) = a2;
  *((_BYTE *)v11 + 12) = a3;
  v11[1] = *(_OWORD *)a4;
  *((_QWORD *)v11 + 4) = *(_QWORD *)(a4 + 16);
  if ( *(int *)a4 >= 0 )
  {
    v14 = (Size + 7) & 0xFFFFFFF8;
    if ( (unsigned __int64)v14 + 40 > 0x1000 )
    {
      v13 = 0xC000000D;
      goto LABEL_10;
    }
    memmove((char *)v11 + 40, Src, (unsigned int)Size);
  }
  else
  {
    v12 = (void *)WinHvpSetupVpStatePfnBuffer(Size, (unsigned __int64 *)v11 + 5, &v18);
    v9 = v12;
    if ( v12 == nullptr )
    {
      v13 = 0xC000009A;
      goto LABEL_10;
    }
    memmove(v12, Src, (unsigned int)Size);
    v14 = v18;
  }
  v13 = WinHvpVariableHeaderHypercall(228, v14, *(_QWORD *)(v16[5] + 24LL), 0);
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0x55764857u);
LABEL_10:
  ((void (__fastcall *)(_QWORD))v16[7])(v16[0]);
  return v13;
}


// ==================== 0x140022690: WinHvMapStatsPage ====================
__int64 __fastcall WinHvMapStatsPage(unsigned int a1, __m128i *a2, __int64 *a3, __int64 **a4)
{
  __int64 v4; // r13
  int v6; // esi
  char v7; // r15
  __int64 *Pool2; // rax
  __int64 *v10; // rdi
  void *v11; // rbx
  __m128i v12; // xmm6
  __m128i v13; // xmm7
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rbx
  _DWORD *inserted; // rax
  __int64 v23; // rbx
  __int64 v24; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int8 NewElement[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i *v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v31; // [rsp+60h] [rbp-A8h]
  __int64 **Buffer; // [rsp+68h] [rbp-A0h]
  _QWORD Buffer_8[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+88h] [rbp-80h]
  _QWORD Src[3]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v36[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E8h] [rbp-20h]

  Buffer = a4;
  *a3 = 0;
  v4 = -1;
  v31 = a3;
  v29 = a2;
  *a4 = nullptr;
  v6 = 0;
  memset(v36, 0, sizeof(v36));
  LODWORD(v38) = 0;
  v7 = 0;
  v37 = 0;
  LODWORD(v34) = 0;
  memset(Buffer_8, 0, sizeof(Buffer_8));
  NewElement[1] = 0;
  NewElement[0] = 0;
  v30 = -1;
  if ( WinHvpConnected == 0 )
    return 3224698882LL;
  if ( (unsigned int)Feature_785807673__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(258, 8, 1333151831);
    v10 = Pool2;
    if ( Pool2 != nullptr )
      *Pool2 = 0;
  }
  else
  {
    v10 = (__int64 *)ExAllocatePool2(258, 8, 1333151831);
  }
  if ( v10 == nullptr )
    goto LABEL_8;
  v7 = 1;
  v12 = *v29;
  *(__m128i *)Src = *v29;
  if ( (a1 == 65537 || a1 == 65538) && ((_mm_srli_si128(v12, 8).m128i_i8[4] & 1) != 0 || v12.m128i_i64[0] == -1) )
  {
    Src[0] = -1;
    v12 = *(__m128i *)Src;
  }
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    v13 = v12;
  else
    v13 = *v29;
  ExAcquireFastMutex(&WinHvpStatsTableLock);
  if ( (unsigned int)Feature_785807673__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    v38 = 0;
    v36[0].m128i_i64[0] = a1;
    v36[1].m128i_i64[1] = 0;
    v37 = 0;
    LODWORD(v37) = 0;
    *(__m128i *)((char *)v36 + 8) = v13;
    inserted = RtlInsertElementGenericTable(&WinHvpStatsTable, v36, 0x38u, &NewElement[1]);
    *v10 = (__int64)inserted;
    if ( inserted == nullptr )
      goto LABEL_8;
    ++inserted[8];
    if ( NewElement[1] == 0 )
    {
      *v31 = *(_QWORD *)(*v10 + 40);
      goto LABEL_31;
    }
LABEL_35:
    NewElement[0] = 1;
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v20 = WinHvpIssueMapStatsPageHypercall(v19, a1, (__int128 *)Src, &v30);
      v4 = v30;
      v6 = v20;
      if ( v20 < 0 )
        goto LABEL_9;
      v21 = v30;
    }
    else
    {
      v29 = nullptr;
      Src[0] = a1;
      *(__m128i *)&Src[1] = v12;
      v6 = WinHvpAllocatingHypercall(-1, 0x8000FFFF, 0x6Cu, 0, Src, 0x18u, &v29, 8u);
      if ( v6 < 0 )
        goto LABEL_9;
      v21 = (__int64)v29;
    }
    v23 = v21 << 12;
    v24 = MmMapIoSpaceEx(v23, 4096, 4);
    if ( v24 != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_785807673__private_IsEnabledDeviceUsageNoInline();
      v26 = *v10;
      v27 = v23 >> 12;
      *(_BYTE *)(*v10 + 48) = 0;
      if ( IsEnabledDeviceUsageNoInline != 0 )
      {
        *(_QWORD *)(v26 + 40) = v24;
        *(_QWORD *)(v26 + 24) = v27;
      }
      else
      {
        *(_QWORD *)(*v10 + 40) = v24;
        *(_QWORD *)(*v10 + 24) = v27;
      }
      *v31 = v24;
      goto LABEL_31;
    }
LABEL_8:
    v6 = -1073741670;
LABEL_9:
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0
      && v4 != -1
      && WinHvIsOverlayMapLocationRequired() )
    {
      WinHvpFreeOverlayPhysicalPage(v4);
    }
    if ( (unsigned int)Feature_785807673__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v11 = nullptr;
      if ( v10 != nullptr )
      {
        v11 = (void *)*v10;
        ExFreePoolWithTag(v10, 0x4F764857u);
      }
      if ( NewElement[0] != 0 )
        RtlDeleteElementGenericTable(&WinHvpStatsTable, Buffer_8);
      if ( v11 != nullptr )
        ExFreePoolWithTag(v11, 0x4F764857u);
    }
    else
    {
      if ( v10 != nullptr )
        ExFreePoolWithTag(v10, 0x4F764857u);
      if ( NewElement[0] != 0 )
        RtlDeleteElementGenericTable(&WinHvpStatsTable, v36);
    }
    if ( v7 == 0 )
      return (unsigned int)v6;
    goto LABEL_53;
  }
  v34 = 0;
  Buffer_8[0] = a1;
  *(__m128i *)&Buffer_8[1] = v13;
  v14 = RtlLookupElementGenericTable(&WinHvpStatsTable, Buffer_8);
  if ( v14 == nullptr )
  {
    v17 = ExAllocatePool2(258, 56, 1333151831);
    v18 = v17;
    if ( v17 == 0 )
      goto LABEL_8;
    *v10 = v17;
    *(_OWORD *)v17 = 0;
    *(_OWORD *)(v17 + 16) = 0;
    *(_OWORD *)(v17 + 32) = 0;
    *(_QWORD *)(v17 + 48) = 0;
    *(_DWORD *)v17 = a1;
    *(__m128i *)(v17 + 8) = v13;
    *(_DWORD *)(v17 + 32) = 1;
    v34 = v17;
    if ( RtlInsertElementGenericTable(&WinHvpStatsTable, Buffer_8, 0x20u, &NewElement[1]) == nullptr )
      goto LABEL_8;
    *v10 = v18;
    goto LABEL_35;
  }
  v15 = v14[3];
  v16 = v31;
  ++*(_DWORD *)(v15 + 32);
  *v10 = v15;
  *v16 = *(_QWORD *)(v15 + 40);
LABEL_31:
  *Buffer = v10;
LABEL_53:
  ExReleaseFastMutex(&WinHvpStatsTableLock);
  return (unsigned int)v6;
}


// ==================== 0x140022b40: WinHvUnmapStatsPage ====================
void __fastcall WinHvUnmapStatsPage(__int64 *P)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // rbx
  bool v4; // zf
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v10[8]; // [rsp+30h] [rbp-29h] BYREF
  __m128i Buffer[2]; // [rsp+70h] [rbp+17h] BYREF
  __int128 v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+A0h] [rbp+47h]

  v9[0] = 0;
  memset(v10, 0, sizeof(v10));
  if ( WinHvpConnected != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_785807673__private_IsEnabledDeviceUsageNoInline();
    v3 = *P;
    *P = 0;
    if ( IsEnabledDeviceUsageNoInline != 0 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      LODWORD(v13) = 0;
      v12 = 0;
      ExFreePoolWithTag(P, 0x4F764857u);
      if ( v3 == 0 )
        return;
      ExAcquireFastMutex(&WinHvpStatsTableLock);
      v4 = (*(_DWORD *)(v3 + 32))-- == 1;
      if ( v4 && *(_BYTE *)(v3 + 49) == 0 )
      {
        WinHvpSetupHypercall(v9, nullptr, (__int64)v10);
        v5 = v9[0];
        *(_DWORD *)v9[0] = *(_DWORD *)v3;
        *(__m128i *)(v5 + 8) = *(__m128i *)(v3 + 8);
        WinHvpSimplePoolHypercall_CallViaMacro(v10[0], 0x6Du);
        ((void (__fastcall *)(__int64))v10[7])(v10[0]);
      }
      if ( *(_DWORD *)(v3 + 32) != 0 )
        goto LABEL_27;
      if ( *(_BYTE *)(v3 + 49) == 0 )
      {
        memset(Buffer, 0, sizeof(Buffer));
        v13 = 0;
        v12 = 0;
        Buffer[0].m128i_i32[0] = *(_DWORD *)v3;
        *(__m128i *)((char *)Buffer + 8) = *(__m128i *)(v3 + 8);
        WinHvpUnlinkStatsTableEntry(Buffer);
      }
      if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        if ( WinHvIsOverlayMapLocationRequired() )
          WinHvpFreeOverlayPhysicalPage(*(_QWORD *)(v3 + 24));
        v6 = *(void **)(v3 + 40);
      }
      else
      {
        v6 = *(void **)(v3 + 40);
        if ( *(_BYTE *)(v3 + 48) != 0 )
        {
          WinHvFreeOverlayPages((__int64)v6);
          goto LABEL_15;
        }
      }
      MmUnmapIoSpace(v6, 0x1000u);
LABEL_15:
      ExFreePoolWithTag((PVOID)v3, 0x4F764857u);
LABEL_27:
      ExReleaseFastMutex(&WinHvpStatsTableLock);
      return;
    }
    ExFreePoolWithTag(P, 0x4F764857u);
    ExAcquireFastMutex(&WinHvpStatsTableLock);
    v4 = (*(_DWORD *)(v3 + 32))-- == 1;
    if ( v4 )
    {
      WinHvpSetupHypercall(v9, nullptr, (__int64)v10);
      v7 = v9[0];
      *(_DWORD *)v9[0] = *(_DWORD *)v3;
      *(__m128i *)(v7 + 8) = *(__m128i *)(v3 + 8);
      WinHvpSimplePoolHypercall_CallViaMacro(v10[0], 0x6Du);
      ((void (__fastcall *)(__int64))v10[7])(v10[0]);
    }
    if ( *(_DWORD *)(v3 + 32) != 0 )
      goto LABEL_27;
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( WinHvIsOverlayMapLocationRequired() )
        WinHvpFreeOverlayPhysicalPage(*(_QWORD *)(v3 + 24));
      v8 = *(void **)(v3 + 40);
    }
    else
    {
      v8 = *(void **)(v3 + 40);
      if ( *(_BYTE *)(v3 + 48) != 0 )
      {
        WinHvFreeOverlayPages((__int64)v8);
        goto LABEL_26;
      }
    }
    MmUnmapIoSpace(v8, 0x1000u);
LABEL_26:
    RtlDeleteElementGenericTable(&WinHvpStatsTable, (PVOID)v3);
    goto LABEL_27;
  }
}


// ==================== 0x140025010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x140025080: DllInitialize ====================
__int64 __fastcall DllInitialize(PCUNICODE_STRING SourceString)
{
  int v3; // ebx

  _security_init_cookie();
  WinHvpRegistryPath.Buffer = (PWSTR)ExAllocatePool2(64, SourceString->Length, 1433815127);
  if ( WinHvpRegistryPath.Buffer == nullptr )
    return 3221225626LL;
  WinHvpRegistryPath.MaximumLength = SourceString->Length;
  RtlCopyUnicodeString(&WinHvpRegistryPath, SourceString);
  wil_InitializeFeatureStaging();
  v3 = WinHvpInitialize();
  if ( v3 < 0 )
  {
    ExFreePoolWithTag(WinHvpRegistryPath.Buffer, 0x55764857u);
    WinHvpRegistryPath.Buffer = nullptr;
    wil_UninitializeFeatureStaging();
  }
  return (unsigned int)v3;
}


// ==================== 0x140025120: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __debugbreak();
}


// ==================== 0x140025130: WinHvpHypervisorDriverInitialization ====================
__int64 __fastcall WinHvpHypervisorDriverInitialization(struct _DEVICE_OBJECT *a1)
{
  WinHvpHypervisorDriver = a1;
  return 0;
}


// ==================== 0x140025144: wil_InitializeFeatureStaging ====================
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


// ==================== 0x140025208: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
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
    v0 = (int **)(v4 + 7);
    *(_QWORD *)*v4 = v5;
  }
  return result;
}


// ==================== 0x1400252f0: WinHvpInitializeHypercallSupport ====================
__int64 WinHvpInitializeHypercallSupport()
{
  int v0; // ebx

  v0 = WinHvpInitializeHypercallLookasideBuffer();
  if ( v0 < 0 || (v0 = WinHvpInitializeFallbackHypercallBuffers()) < 0 )
    WinHvpCleanupHypercallSupport();
  return (unsigned int)v0;
}


// ==================== 0x140025320: WinHvpInitializeOverlaySupport ====================
void WinHvpInitializeOverlaySupport()
{
  WinHvpOverlayTableLock.Owner = nullptr;
  WinHvpOverlayTableLock.Contention = 0;
  WinHvpOverlayTableLock.Count = 1;
  KeInitializeEvent(&WinHvpOverlayTableLock.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTable(
    &WinHvpOverlayTable,
    (PRTL_GENERIC_COMPARE_ROUTINE)WinHvpCompareOverlayTableEntry,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)WinHvpAllocateOverlayTableEntry,
    (PRTL_GENERIC_FREE_ROUTINE)WinHvpFreeOverlayTableEntry,
    nullptr);
}


// ==================== 0x140025390: WinHvpInitializeSynicSupport ====================
__int64 WinHvpInitializeSynicSupport()
{
  unsigned int v0; // ebx

  WinHvpSynicProcessorsBitmap = (PULONG)ExAllocatePool2(
                                          64,
                                          4 * ((unsigned __int64)(unsigned int)(WinHvpMaximumProcessorCount + 31) >> 5),
                                          1433815127);
  if ( WinHvpSynicProcessorsBitmap != nullptr
    && (WinHvpSynicChangeLock.Owner = nullptr,
        WinHvpSynicChangeLock.Contention = 0,
        WinHvpSynicChangeLock.Count = 1,
        KeInitializeEvent(&WinHvpSynicChangeLock.Event, SynchronizationEvent, 0),
        WinHvpEventRingControl = (PVOID)ExAllocatePool2(
                                          64,
                                          (unsigned int)(WinHvpMaximumProcessorCount << 6),
                                          1433815127),
        WinHvpEventRingControl != nullptr) )
  {
    return 0;
  }
  else
  {
    v0 = 0xC000009A;
    if ( WinHvpSynicProcessorsBitmap != nullptr )
    {
      ExFreePoolWithTag(WinHvpSynicProcessorsBitmap, 0x55764857u);
      WinHvpSynicProcessorsBitmap = nullptr;
    }
    if ( WinHvpEventRingControl != nullptr )
    {
      ExFreePoolWithTag(WinHvpEventRingControl, 0x55764857u);
      WinHvpEventRingControl = nullptr;
    }
  }
  return v0;
}


// ==================== 0x140025488: WinHvpAllocNumaMaps ====================
__int64 WinHvpAllocNumaMaps()
{
  WinHvpMaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  WinHvpProcessorToNode = (PVOID)ExAllocatePool2(64, (unsigned int)(2 * WinHvpMaximumProcessorCount), 1433815127);
  if ( WinHvpProcessorToNode == nullptr )
    return 3221225626LL;
  memset(&WinHvpNodeToProcessorMask, 0, 0x400u);
  WinHvpNodeCount = 1;
  return 0;
}


// ==================== 0x1400254fc: WinHvpBuildNumaMaps ====================
__int64 WinHvpBuildNumaMaps()
{
  __int64 result; // rax
  USHORT HighestNodeNumber; // ax
  USHORT v2; // si
  unsigned __int64 v3; // rbx
  WORD v4; // di
  __int64 v6; // rcx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp+8h] BYREF

  ProcNumber = 0;
  result = WinHvpAllocNumaMaps();
  if ( (int)result >= 0 )
  {
    HighestNodeNumber = KeQueryHighestNodeNumber();
    v2 = 0;
    WinHvpNodeCount = HighestNodeNumber + 1;
    if ( HighestNodeNumber != -1 )
    {
      do
      {
        KeQueryNodeActiveAffinity(v2, (PGROUP_AFFINITY)&WinHvpNodeToProcessorMask + v2, nullptr);
        v3 = *((_QWORD *)&WinHvpNodeToProcessorMask + 2 * v2);
        v4 = *((_WORD *)&WinHvpNodeToProcessorMask + 8 * v2 + 4);
        while ( _BitScanForward64((unsigned __int64 *)&v6, v3) )
        {
          ProcNumber.Number = v6;
          v3 ^= 1LL << v6;
          ProcNumber.Group = v4;
          ProcNumber.Reserved = 0;
          *((_WORD *)WinHvpProcessorToNode + KeGetProcessorIndexFromNumber(&ProcNumber)) = v2;
        }
        ++v2;
      }
      while ( v2 < (unsigned int)WinHvpNodeCount );
    }
    return 0;
  }
  return result;
}


// ==================== 0x1400255d4: WinHvpTeardownNumaMaps ====================
void WinHvpTeardownNumaMaps()
{
  if ( WinHvpProcessorToNode != nullptr )
  {
    ExFreePoolWithTag(WinHvpProcessorToNode, 0x55764857u);
    WinHvpProcessorToNode = nullptr;
    WinHvpNodeCount = 0;
  }
}


// ==================== 0x140025610: WinHvpAllocateDataPageArray ====================
__int64 WinHvpAllocateDataPageArray()
{
  WinHvpVpDataPages = (PVOID)ExAllocatePool2(64, (unsigned int)(48 * WinHvpMaximumProcessorCount), 1433815127);
  return WinHvpVpDataPages == nullptr ? 0xC000009A : 0;
}


// ==================== 0x140025658: WinHvpInitHypervisor ====================
__int64 WinHvpInitHypervisor()
{
  int inited; // ebx

  inited = WinHvpConnectToHypervisor();
  if ( inited >= 0 )
  {
    inited = WinHvpBuildVpIndexCache();
    if ( inited >= 0 )
    {
      WinHvpConnectToSynic();
      inited = WinHvpBuildLpIndexCache();
      if ( inited >= 0 )
      {
        inited = WinHvpInitializeXSchedulerSupport();
        if ( inited >= 0 && (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
          inited = WinHvpInitVmmCapabilities();
      }
    }
  }
  WinHvpPostHypervisorInitializationStatus = inited;
  return (unsigned int)inited;
}


// ==================== 0x1400256b4: WinHvpInitVmmCapabilities ====================
__int64 WinHvpInitVmmCapabilities()
{
  __int64 result; // rax
  void *Pool2; // rax

  result = 0;
  if ( WinHvpVmManagement != 0 )
  {
    Pool2 = (void *)ExAllocatePool2(64, 4072, 1433815127);
    WinHvpVmmCapabilities = Pool2;
    if ( Pool2 != nullptr )
    {
      result = WinHvGetPartitionPropertyEx(-1, 589831, 0, Pool2);
      if ( (int)result < 0 )
      {
        memset(WinHvpVmmCapabilities, 0, 0xFE8u);
        return 0;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}


// ==================== 0x14002572c: WinHvpInitialize ====================
__int64 WinHvpInitialize()
{
  int v0; // ebx

  HviGetHypervisorFeatures();
  WinHvpCpuManagement = 0;
  WinHvpVmManagement = 0;
  HviGetHypervisorFeatures();
  WinHvpVmManagement = 0;
  WinHvpRunningLoopback = 1;
  v0 = WinHvpAllocNumaMaps();
  if ( v0 >= 0 && (v0 = WinHvpInitializeHypercallSupport()) >= 0 )
  {
    WinHvpDllLoadSuccessful = 1;
    return 0;
  }
  else
  {
    WinHvpTeardownVpIndexCache();
    WinHvpCleanupSynicSupport();
    WinHvpTeardownXSchedulerSupport();
    WinHvpTeardownLpIndexCache();
    WinHvpCleanupPortIdSupport();
    WinHvpCleanupPartitionSupport();
    WinHvpCleanupRmSupport();
    WinHvpCleanupSystemSupport();
    if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
      WinHvpFreeVmmCapabilities();
    WinHvpCleanupHypercallSupport();
    WinHvpDisconnectFromHypervisor();
    WinHvpFreeAllVpDataPages();
    WinHvpTeardownNumaMaps();
    WinHvpEnvUninit();
    return (unsigned int)v0;
  }
}


// ==================== 0x14002591c: WinHvpInitializePartitionSupport ====================
void WinHvpInitializePartitionSupport()
{
  WinHvpPartitionArrayLock = 0;
  KeInitializeEvent(&WinHvpGlobalAsyncEvent, SynchronizationEvent, 0);
  KeInitializeDpc(&WinHvpGlobalAsyncDpc, (PKDEFERRED_ROUTINE)WinHvpOnCallCompletionDpcRoutine, nullptr);
  WinHvpGlobalAsyncMutex.Owner = nullptr;
  WinHvpGlobalAsyncMutex.Contention = 0;
  WinHvpGlobalAsyncMutex.Count = 1;
  KeInitializeEvent(&WinHvpGlobalAsyncMutex.Event, SynchronizationEvent, 0);
}


// ==================== 0x1400259a0: WinHvpInitializeStatsSupport ====================
void WinHvpInitializeStatsSupport()
{
  WinHvpStatsTableLock.Owner = nullptr;
  WinHvpStatsTableLock.Contention = 0;
  WinHvpStatsTableLock.Count = 1;
  KeInitializeEvent(&WinHvpStatsTableLock.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTable(
    &WinHvpStatsTable,
    (PRTL_GENERIC_COMPARE_ROUTINE)WinHvpCompareStatsTableEntry,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)WinHvpAllocateStatsTableEntry,
    (PRTL_GENERIC_FREE_ROUTINE)WinHvpFreeStatsTableEntry,
    nullptr);
}

