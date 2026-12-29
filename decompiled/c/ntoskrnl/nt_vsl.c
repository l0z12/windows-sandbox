// Binary: ntoskrnl.exe
// Group:  nt_vsl.c
// Functions: 25

// ==================== 0x14025ff30: VslpEnterIumSecureMode ====================
__int64 __fastcall VslpEnterIumSecureMode(unsigned __int8 a1, unsigned __int16 a2, int a3, __int64 a4)
{
  __int64 v4; // r13
  bool v5; // si
  char v6; // di
  unsigned __int16 v7; // r14
  unsigned __int16 v10; // r15
  unsigned int CurrentRunTime; // ebp
  _KTHREAD *CurrentThread; // rbp
  unsigned __int8 v13; // al
  int *p_SecureThreadCookie; // rcx
  NTSTATUS v15; // r15d
  char v16; // al
  char v17; // cl
  unsigned __int8 v18; // bl
  char PreviousMode; // di
  __int64 CurrentIrql; // r13
  char v22; // [rsp+30h] [rbp-78h]
  _WORD v24[2]; // [rsp+34h] [rbp-74h] BYREF
  _WORD v25[2]; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-6Ch]
  __int64 v27; // [rsp+40h] [rbp-68h]
  _QWORD v28[2]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v29[2]; // [rsp+58h] [rbp-50h] BYREF

  v5 = false;
  v6 = 0;
  v7 = a1;
  LOBYTE(v4) = 15;
  v22 = 0;
  v27 = v4;
  v10 = a2;
  if ( *(_QWORD *)&HvlpVsmVtlCallVa == 0 )
    return 3221225629LL;
  *(_BYTE *)a4 = a1;
  *(_WORD *)(a4 + 2) = a2;
  CurrentRunTime = KeGetCurrentThread()[1].CurrentRunTime;
  v26 = CurrentRunTime;
  if ( a1 > 2u )
  {
    if ( (BYTE4(xmmword_140FC7B50) & 8) != 0 )
    {
      EtwTraceEnterVtl1(a1);
      HvlSwitchToVsmVtl1(0, a4, CurrentRunTime);
      EtwTraceExitVtl1(v7, v10);
    }
    else
    {
      HvlSwitchToVsmVtl1(0, a4, CurrentRunTime);
    }
    if ( *(char *)(a4 + 1) < 0 )
      __debugbreak();
    return 0;
  }
  if ( (unsigned __int8)KeAreInterruptsEnabled() == 0 && VslVsmEnabled != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v27 = CurrentIrql;
    __writecr8(0xFu);
    if ( KiIrqlFlags != 0 )
      KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, 15);
  }
  CurrentThread = KeGetCurrentThread();
  v13 = KeGetCurrentIrql();
  if ( (_BYTE)v7 == 1 )
  {
    *(_DWORD *)(a4 + 4) = a3;
  }
  else
  {
    p_SecureThreadCookie = (int *)&CurrentThread->SecureThreadCookie;
    if ( a3 != 0 )
    {
      *(_DWORD *)(a4 + 4) = a3;
    }
    else if ( v13 < 2u )
    {
      if ( *p_SecureThreadCookie != 0 )
      {
        a3 = *p_SecureThreadCookie;
        *(_DWORD *)(a4 + 4) = *p_SecureThreadCookie;
      }
      else
      {
        *(_DWORD *)(a4 + 4) = 0;
        if ( VslVsmEnabled != 0 )
          v6 = 1;
      }
    }
    else
    {
      *(_DWORD *)(a4 + 4) = 0;
      a3 = 1;
    }
    v5 = *p_SecureThreadCookie == 0;
  }
  if ( v13 == 1 )
  {
    v5 = true;
LABEL_12:
    --CurrentThread->KernelApcDisable;
    goto LABEL_13;
  }
  if ( v13 >= 2u )
  {
    v5 = false;
    goto LABEL_13;
  }
  if ( v5 )
    goto LABEL_12;
LABEL_13:
  if ( v6 == 0 )
  {
    while ( 1 )
    {
      if ( (BYTE4(xmmword_140FC7B50) & 8) != 0 )
      {
        v24[1] = v10;
        v28[0] = v24;
        v24[0] = v7;
        v28[1] = 4;
        EtwTraceKernelEvent((unsigned int)v28, 1, -1610612728, 1353, 5249282);
        HvlSwitchToVsmVtl1(0, a4, v26);
        v15 = *(_DWORD *)(a4 + 8);
        v25[1] = a2;
        v25[0] = v7;
        v29[0] = v25;
        v29[1] = 4;
        EtwTraceKernelEvent((unsigned int)v29, 1, -1610612728, 1354, 5249282);
      }
      else
      {
        HvlSwitchToVsmVtl1(0, a4, v26);
        v15 = *(_DWORD *)(a4 + 8);
      }
      v16 = *(_BYTE *)(a4 + 1);
      if ( v16 < 0 )
        __debugbreak();
      if ( v16 == 1 )
      {
LABEL_32:
        if ( v22 != 0 )
          KeReleaseSemaphore(&VslpIumThreadSemaphore, 0, 1, 0);
        goto LABEL_34;
      }
      if ( v16 == 6 )
      {
        if ( KiIrqlFlags != 0 )
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
        __writecr8(0);
        goto LABEL_32;
      }
      if ( (_BYTE)v7 == 1 || a3 == 0 )
        CurrentThread->SecureThreadCookie = *(_DWORD *)(a4 + 4);
      v17 = *(_BYTE *)(a4 + 1);
      if ( v17 == 3 )
      {
LABEL_24:
        if ( *(unsigned __int16 *)(a4 + 2) < (unsigned int)xmmword_1412018D0 )
        {
          PreviousMode = CurrentThread->PreviousMode;
          if ( v17 == 3 )
            CurrentThread->PreviousMode = 0;
          *(_QWORD *)(a4 + 8) = (int)VslpDispatchIumSyscall(
                                       KeServiceDescriptorTable
                                     + (*(int *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) >> 4),
                                       a4 + 8,
                                       *(_DWORD *)(KeServiceDescriptorTable + 4LL * *(unsigned __int16 *)(a4 + 2)) & 0xF);
          CurrentThread->PreviousMode = PreviousMode;
        }
        else
        {
          *(_QWORD *)(a4 + 8) = -1073741796;
        }
        goto LABEL_26;
      }
      if ( v17 == 0 )
        break;
      if ( v17 == 2 )
      {
        if ( CurrentThread->PreviousMode != 0 )
          goto LABEL_24;
        *(_QWORD *)(a4 + 8) = -1073741776;
      }
      else if ( v17 == 5 )
      {
        break;
      }
LABEL_26:
      if ( a3 == 0 && (_BYTE)v7 != 1 )
        CurrentThread->SecureThreadCookie = 0;
      *(_BYTE *)a4 = 0;
      *(_WORD *)(a4 + 2) = 0;
LABEL_28:
      v10 = a2;
    }
    PsDispatchIumService(a4);
    goto LABEL_26;
  }
  v15 = KeWaitForSingleObject(&VslpIumThreadSemaphore, Executive, 0, 0, nullptr);
  if ( v15 >= 0 )
  {
    v22 = 1;
    goto LABEL_28;
  }
LABEL_34:
  if ( v5 )
    KeLeaveCriticalRegionThread(CurrentThread);
  v18 = v27;
  if ( (_BYTE)v27 != 15 )
  {
    if ( KiIrqlFlags != 0 )
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v27);
    __writecr8(v18);
  }
  return (unsigned int)v15;
}


// ==================== 0x140478620: VslRegisterLogPages ====================
__int64 VslRegisterLogPages()
{
  int v0; // ebx
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  unsigned int v6; // edi
  _QWORD v7[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v8[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v9; // [rsp+88h] [rbp-80h]
  __int64 v10; // [rsp+90h] [rbp-78h]

  v0 = (int)PspIumLogBuffer;
  memset_0(v8, 0, 0x68u);
  memset_0(v7, 0, 0x48u);
  if ( *(_QWORD *)&HvlpVsmVtlCallVa == 0 )
    return 3221225629LL;
  result = VslpLockPagesForTransfer((unsigned int)v7, v0, 0x2000, 1, 2);
  if ( (int)result >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2u);
    if ( KiIrqlFlags != 0 )
    {
      LOBYTE(v2) = 2;
      LOBYTE(v3) = CurrentIrql;
      KiRaiseIrqlProcessIrqlFlags(v3, v2);
    }
    v9 = v7[0];
    v10 = v7[7];
    v6 = VslpEnterIumSecureMode(2u, 0xFEu, 0, (__int64)v8);
    if ( KiIrqlFlags != 0 )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(CurrentIrql);
    VslpUnlockPagesForTransfer(v7);
    return v6;
  }
  return result;
}


// ==================== 0x1404f8f84: VslRegisterProtectedPage ====================
__int64 __fastcall VslRegisterProtectedPage(__int64 a1, __int64 a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]

  memset_0(v5, 0, 0x68u);
  v6 = a1;
  v7 = a2;
  return VslpEnterIumSecureMode(2u, 0xF6u, 0, (__int64)v5);
}


// ==================== 0x14058b270: VslExchangeEntropy ====================
__int64 __fastcall VslExchangeEntropy(void *a1)
{
  int v2; // ebx
  _BYTE v4[16]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE Src[96]; // [rsp+30h] [rbp-78h] BYREF

  memset_0(v4, 0, 0x68u);
  memmove(Src, a1, 0x40u);
  v2 = VslpEnterIumSecureMode(2u, 0x23u, 0, (__int64)v4);
  if ( v2 >= 0 )
    memmove(a1, Src, 0x40u);
  return (unsigned int)v2;
}


// ==================== 0x14058b750: VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma ====================
char __fastcall VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(int a1, char a2, char a3, char a4)
{
  bool v8; // sf
  char result; // al
  _BYTE v10[8]; // [rsp+20h] [rbp-A8h] BYREF
  int v11; // [rsp+28h] [rbp-A0h]
  char v12; // [rsp+2Ch] [rbp-9Ch]
  char v13; // [rsp+2Dh] [rbp-9Bh]
  char v14; // [rsp+2Eh] [rbp-9Ah]
  int v15; // [rsp+30h] [rbp-98h]

  memset_0(v10, 0, 0x68u);
  if ( (unsigned __int8)HvlQueryVsmConnection(0) == 0 )
    return -1;
  v11 = a1;
  v12 = a2;
  v13 = a3;
  v14 = a4;
  v15 = 2;
  v8 = (int)VslpEnterIumSecureMode(2u, 0x10Cu, 0, (__int64)v10) < 0;
  result = v15;
  if ( v8 )
    return -1;
  return result;
}


// ==================== 0x14058b7f0: VslGetSecurePciDeviceBootConfiguration ====================
int __fastcall VslGetSecurePciDeviceBootConfiguration(
        int a1,
        char a2,
        char a3,
        char a4,
        unsigned int a5,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a6)
{
  int result; // eax
  __int64 i; // rbx
  _BYTE v12[8]; // [rsp+20h] [rbp-B8h] BYREF
  int v13; // [rsp+28h] [rbp-B0h]
  char v14; // [rsp+2Ch] [rbp-ACh]
  char v15; // [rsp+2Dh] [rbp-ABh]
  char v16; // [rsp+2Eh] [rbp-AAh]
  int v17; // [rsp+30h] [rbp-A8h]
  char v18; // [rsp+34h] [rbp-A4h]
  ULONGLONG Start; // [rsp+38h] [rbp-A0h]
  ULONGLONG Length; // [rsp+40h] [rbp-98h]

  memset_0(v12, 0, 0x68u);
  if ( (unsigned __int8)HvlQueryVsmConnection(0) == 0 )
    return -1073741637;
  if ( a5 - 1 > 5 || a6 == nullptr )
    return -1073741811;
  memset_0(a6, 0, 20LL * a5);
  for ( i = 0; (unsigned int)i < a5; i = (unsigned int)(i + 1) )
  {
    v13 = a1;
    v14 = a2;
    v15 = a3;
    v16 = a4;
    v17 = i;
    result = VslpEnterIumSecureMode(2u, 0x10Eu, 0, (__int64)v12);
    if ( result < 0 )
      return result;
    if ( v18 != 0 )
    {
      result = RtlCmEncodeMemIoResource(&a6[i], 3u, Length, Start);
      if ( result < 0 )
        return result;
    }
  }
  return 0;
}


// ==================== 0x14058b910: VslGetSecurePciEnabled ====================
char VslGetSecurePciEnabled()
{
  _BYTE v1[16]; // [rsp+20h] [rbp-88h] BYREF
  int v2; // [rsp+30h] [rbp-78h]

  memset_0(v1, 0, 0x68u);
  if ( (unsigned __int8)HvlQueryVsmConnection(0) != 0
    && (v2 = 1, (int)VslpEnterIumSecureMode(2u, 0x10Cu, 0, (__int64)v1) >= 0) )
  {
    return v2 & 1;
  }
  else
  {
    return 0;
  }
}


// ==================== 0x14058ba48: VslInitializeSecureKernelCfg ====================
__int64 __fastcall VslInitializeSecureKernelCfg(__int64 a1, __int64 a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]
  _QWORD Base[11]; // [rsp+38h] [rbp-70h] BYREF

  memset_0(v5, 0, 0x68u);
  Base[0] = qword_140E38DF8;
  Base[1] = qword_140E38E00;
  Base[2] = qword_140E38DB8;
  Base[3] = qword_140E38DC0;
  v6 = a1;
  v7 = a2;
  qsort(Base, 2u, 0x10u, HalpChannelAscendingSort);
  return VslpEnterIumSecureMode(2u, 0xD7u, 0, (__int64)v5);
}


// ==================== 0x14058bb10: VslInitializeSecurePool ====================
__int64 __fastcall VslInitializeSecurePool(__int64 a1, __int64 a2)
{
  _BYTE v5[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]

  memset_0(v5, 0, 0x68u);
  SecurePoolBase = a1;
  SecurePoolEnd = a1 + a2;
  v6 = a1;
  v7 = a2;
  return VslpEnterIumSecureMode(2u, 0xD6u, 0, (__int64)v5);
}


// ==================== 0x14058bba0: VslInitializeSecureProcess ====================
__int64 __fastcall VslInitializeSecureProcess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        bool *a8)
{
  char v12; // bl
  __int64 result; // rax
  int v14; // esi
  _QWORD v15[10]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  __int64 v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]

  memset_0(v15, 0, 0x48u);
  memset_0(v16, 0, 0x68u);
  v17 = a1;
  v21 = a5;
  v12 = 0;
  v19 = a2;
  v18 = a3;
  v20 = a4;
  if ( a7 == 0 )
    goto LABEL_6;
  if ( a7 > 0x1FA000 )
    return 3221225485LL;
  result = VslpLockPagesForTransfer((unsigned int)v15, a6, a7, 0, 0);
  if ( (int)result >= 0 )
  {
    v22 = v15[0];
    v23 = v15[7];
LABEL_6:
    v14 = VslpEnterIumSecureMode(2u, 7u, 0, (__int64)v16);
    if ( a7 != 0 )
      VslpUnlockPagesForTransfer(v15);
    result = (unsigned int)v14;
    if ( v14 >= 0 )
      v12 = v18;
    *a8 = (v12 & 2) != 0;
  }
  return result;
}


// ==================== 0x14058c25c: VslRegisterSecurePatch ====================
__int64 __fastcall VslRegisterSecurePatch(unsigned int *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  _QWORD v6[10]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v7[8]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v8; // [rsp+88h] [rbp-21h]
  __int64 v9; // [rsp+90h] [rbp-19h]
  __int64 v10; // [rsp+98h] [rbp-11h]
  __int64 v11; // [rsp+A0h] [rbp-9h]
  __int64 v12; // [rsp+A8h] [rbp-1h]

  memset_0(v7, 0, 0x68u);
  memset_0(v6, 0, 0x48u);
  result = VslpLockPagesForTransfer((unsigned int)v6, *((_QWORD *)a2 + 1), *a2, 0, 0);
  if ( (int)result >= 0 )
  {
    v8 = *a1;
    v9 = a1[1];
    v10 = a1[6];
    v11 = v6[0];
    v12 = v6[7];
    v5 = VslpEnterIumSecureMode(2u, 0x48u, 0, (__int64)v7);
    VslpUnlockPagesForTransfer(v6);
    return v5;
  }
  return result;
}


// ==================== 0x14058c330: VslRegisterSecureSystemProcess ====================
__int64 VslRegisterSecureSystemProcess()
{
  ULONG_PTR v0; // rbx
  __int64 result; // rax
  _BYTE v2[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v3; // [rsp+28h] [rbp-80h]
  ULONG_PTR v4; // [rsp+30h] [rbp-78h]
  __int64 v5; // [rsp+38h] [rbp-70h]

  v0 = PsSecureSystemProcess;
  memset_0(v2, 0, 0x68u);
  v3 = *(_QWORD *)(v0 + 464);
  v4 = v0;
  result = VslpEnterIumSecureMode(2u, 5u, 0, (__int64)v2);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(v0 + 368) = v5;
    *(_QWORD *)(v0 + 368) = v5 | 1;
  }
  return result;
}


// ==================== 0x14058c650: VslRetrieveMailbox ====================
__int64 __fastcall VslRetrieveMailbox(__int64 a1, __m128i *a2, unsigned __int8 a3, int a4, _DWORD *a5)
{
  int v6; // r14d
  __int64 result; // rax
  __m128i v10; // xmm0
  unsigned int v11; // ebx
  _QWORD v12[10]; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v13[8]; // [rsp+88h] [rbp-41h] BYREF
  __int64 v14; // [rsp+90h] [rbp-39h]
  __int64 v15; // [rsp+98h] [rbp-31h]
  __m128i v16; // [rsp+A0h] [rbp-29h]
  __int64 v17; // [rsp+B0h] [rbp-19h]
  int v18; // [rsp+B8h] [rbp-11h]

  v6 = a3;
  memset_0(v13, 0, 0x68u);
  memset_0(v12, 0, 0x48u);
  if ( a2->m128i_i64[0] == 0 && a2->m128i_i64[1] == 0 || (unsigned __int64)(*(_QWORD *)a5 - 1LL) > 0x1F9FFF )
    return 3221225485LL;
  result = VslpLockPagesForTransfer((unsigned int)v12, a4, *a5, 2, 0);
  if ( (int)result >= 0 )
  {
    v10 = *a2;
    v14 = v12[0];
    v15 = v12[7];
    v16 = v10;
    v17 = a1;
    v18 = v6;
    v11 = VslpEnterIumSecureMode(2u, 0x14u, 0, (__int64)v13);
    VslpUnlockPagesForTransfer(v12);
    if ( (int)(v11 + 0x80000000) < 0 || v11 == -1073741789 )
      *(_QWORD *)a5 = v15;
    return v11;
  }
  return result;
}


// ==================== 0x14058d148: VslInitFunctionOverrideCapabilities ====================
__int64 __fastcall VslInitFunctionOverrideCapabilities(int a1)
{
  __int64 result; // rax
  unsigned int v3; // ebx
  _QWORD v4[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v5[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v6; // [rsp+88h] [rbp-80h]
  __int64 v7; // [rsp+90h] [rbp-78h]

  memset_0(v5, 0, 0x68u);
  memset_0(v4, 0, 0x48u);
  result = VslpLockPagesForTransfer((unsigned int)v4, a1, 90, 1, 6);
  if ( (int)result >= 0 )
  {
    v6 = v4[0];
    v7 = v4[7];
    v3 = VslpEnterIumSecureMode(2u, 0xE3u, 0, (__int64)v5);
    VslpUnlockPagesForTransfer(v4);
    return v3;
  }
  return result;
}


// ==================== 0x14071fa44: VslInitializeEnclave ====================
__int64 __fastcall VslInitializeEnclave(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, _DWORD *a7)
{
  __int64 result; // rax
  int v12; // ebx
  _QWORD v13[10]; // [rsp+30h] [rbp-B1h] BYREF
  _BYTE v14[8]; // [rsp+80h] [rbp-61h] BYREF
  __int64 v15; // [rsp+88h] [rbp-59h]
  __int64 v16; // [rsp+90h] [rbp-51h]
  __int64 v17; // [rsp+98h] [rbp-49h]
  __int64 v18; // [rsp+A0h] [rbp-41h]
  __int64 v19; // [rsp+A8h] [rbp-39h]
  __int64 v20; // [rsp+B0h] [rbp-31h]

  memset_0(v14, 0, 0x68u);
  memset_0(v13, 0, 0x48u);
  result = VslpLockPagesForTransfer((unsigned int)v13, a3, a4, 0, 0);
  if ( (int)result >= 0 )
  {
    v17 = v13[0];
    v18 = v13[7];
    v19 = a5;
    v20 = a6;
    v15 = a1;
    v16 = a2;
    v12 = VslpEnterIumSecureMode(2u, 0x32u, 0, (__int64)v14);
    if ( v12 >= 0 )
      *a7 = v16;
    VslpUnlockPagesForTransfer(v13);
    return (unsigned int)v12;
  }
  return result;
}


// ==================== 0x140720130: VslRegisterSyscallProviderServiceTableMetadata ====================
__int64 __fastcall VslRegisterSyscallProviderServiceTableMetadata(unsigned int a1, int a2, int a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  unsigned int v7; // ebx
  _QWORD v8[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v9[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v10; // [rsp+88h] [rbp-80h]
  __int64 v11; // [rsp+90h] [rbp-78h]
  __int64 v12; // [rsp+98h] [rbp-70h]

  v4 = a1;
  memset_0(v9, 0, 0x68u);
  memset_0(v8, 0, 0x48u);
  result = VslpLockPagesForTransfer((unsigned int)v8, a3, a2, 0, 0);
  if ( (int)result >= 0 )
  {
    v11 = v8[0];
    v12 = v8[7];
    v10 = v4;
    v7 = VslpEnterIumSecureMode(2u, 0xE9u, 0, (__int64)v9);
    VslpUnlockPagesForTransfer(v8);
    return v7;
  }
  return result;
}


// ==================== 0x140810db0: NtCreateEnclave ====================
__int64 __fastcall NtCreateEnclave(
        ULONG_PTR a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6,
        void *Src,
        unsigned int a8,
        _DWORD *a9)
{
  void *Pool; // rsi
  char PreviousMode; // al
  __int64 v12; // rcx
  unsigned __int64 v13; // r12
  int Enclave; // ebx
  int v15; // edi
  __int64 v16; // rcx
  void *Process; // rdi
  char v19; // [rsp+50h] [rbp-E8h]
  size_t Size; // [rsp+64h] [rbp-D4h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+70h] [rbp-C8h] BYREF
  void *v23; // [rsp+78h] [rbp-C0h]
  _QWORD v24[2]; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-A8h]
  _QWORD v26[6]; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v27[48]; // [rsp+C8h] [rbp-70h] BYREF

  v25 = a4;
  v26[1] = a2;
  v26[0] = a3;
  Size = a8;
  v24[1] = a9;
  BugCheckParameter1 = 0;
  memset(v27, 0, sizeof(v27));
  v24[0] = 0;
  Pool = nullptr;
  v23 = nullptr;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v19 = PreviousMode;
  if ( a9 != nullptr && PreviousMode == 1 )
  {
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a9 < 0x7FFFFFFF0000LL )
      v12 = (__int64)a9;
    *(_DWORD *)v12 = *(_DWORD *)v12;
  }
  if ( a6 == 1 )
  {
LABEL_17:
    if ( qword_140E376F8 != 0 )
    {
      v15 = 4096;
      v13 = a5;
      goto LABEL_19;
    }
LABEL_16:
    Enclave = -1073741637;
    goto LABEL_46;
  }
  if ( a6 == 2 )
  {
    if ( (MEMORY[0xFFFFF7800000036C] & 4) == 0 )
      goto LABEL_16;
    goto LABEL_17;
  }
  if ( (unsigned int)(a6 - 16) > 1 || (MEMORY[0xFFFFF7800000036C] & 0x100) == 0 )
    goto LABEL_16;
  v13 = a5;
  if ( a5 != 0 )
  {
LABEL_11:
    Enclave = -1073741581;
    goto LABEL_46;
  }
  if ( a8 > 0x24 )
    goto LABEL_13;
  v15 = 0;
LABEL_19:
  if ( (int)MiValidateZeroBits(v26) < 0 )
  {
    Enclave = -1073741583;
    goto LABEL_46;
  }
  if ( v25 == 0 )
  {
    Enclave = -1073741582;
    goto LABEL_46;
  }
  if ( v13 > v25 )
    goto LABEL_11;
  if ( v19 == 1 )
  {
    v16 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a2 < 0x7FFFFFFF0000LL )
      v16 = (__int64)a2;
    *(_QWORD *)v16 = *(_QWORD *)v16;
  }
  v24[0] = *a2;
  if ( (_DWORD)Size != 0 )
  {
    if ( v15 != 0 && (_DWORD)Size != v15 )
    {
LABEL_13:
      Enclave = -1073741820;
      goto LABEL_46;
    }
    Pool = (void *)MiAllocatePool(0x100u, ((unsigned int)Size + 4095LL) & 0x1FFFFF000LL);
    v23 = Pool;
    if ( Pool == nullptr )
    {
      Enclave = -1073741670;
      goto LABEL_46;
    }
    if ( v19 != 1 )
      goto LABEL_39;
    if ( (unsigned int)Size >= 0x10000uLL )
    {
      if ( ((unsigned __int8)Src & 3) == 0 )
      {
LABEL_39:
        memmove(Pool, Src, (unsigned int)Size);
        goto LABEL_40;
      }
    }
    else if ( ((unsigned __int8)Src & 3) == 0 )
    {
      goto LABEL_39;
    }
    ExRaiseDatatypeMisalignment();
  }
LABEL_40:
  if ( a1 == -1 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    BugCheckParameter1 = (ULONG_PTR)Process;
  }
  else
  {
    Enclave = ObpReferenceObjectByHandleWithTag(a1, 0x6D566D4Du, (__int64)&BugCheckParameter1, 0, 0);
    if ( Enclave < 0 )
      goto LABEL_46;
    Process = (void *)BugCheckParameter1;
    KiStackAttachProcess(BugCheckParameter1);
  }
  Enclave = MiCreateEnclave(
              (_DWORD)Process,
              (unsigned int)v24,
              v26[0],
              v25,
              v13,
              a6,
              (__int64)Pool,
              Size,
              (__int64)&Size + 4);
  if ( a1 != -1 )
  {
    KiUnstackDetachProcess(v27, 0);
    ObfDereferenceObjectWithTag(Process, 0x6D566D4Du);
  }
LABEL_46:
  if ( Pool != nullptr )
    ExFreePoolWithTag(Pool, 0);
  if ( Enclave >= 0 )
    *a2 = v24[0];
  if ( a9 != nullptr )
    *a9 = HIDWORD(Size);
  return (unsigned int)Enclave;
}


// ==================== 0x1408111a0: NtInitializeEnclave ====================
__int64 __fastcall NtInitializeEnclave(
        ULONG_PTR BugCheckParameter1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        _DWORD *a5)
{
  size_t v5; // r13
  void *Pool; // rdi
  char PreviousMode; // dl
  __int64 v10; // rcx
  int v11; // ebx
  _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rsi
  PVOID v14; // rsi
  int v16; // [rsp+48h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-A8h] BYREF
  void *v18; // [rsp+58h] [rbp-A0h]
  ULONG_PTR v19; // [rsp+68h] [rbp-90h]
  _DWORD *v20; // [rsp+70h] [rbp-88h]
  __int64 v21; // [rsp+78h] [rbp-80h]
  _BYTE v22[48]; // [rsp+88h] [rbp-70h] BYREF

  v5 = a4;
  v21 = a2;
  v19 = BugCheckParameter1;
  v20 = a5;
  memset(v22, 0, sizeof(v22));
  Object = nullptr;
  v16 = 0;
  Pool = nullptr;
  v18 = nullptr;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( a5 != nullptr && PreviousMode == 1 )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a5 < 0x7FFFFFFF0000LL )
      v10 = (__int64)a5;
    *(_DWORD *)v10 = *(_DWORD *)v10;
  }
  if ( a4 == 0 )
    goto LABEL_12;
  if ( a4 <= 0x1000 )
  {
    Pool = (void *)MiAllocatePool(0x100u, a4);
    v18 = Pool;
    if ( Pool == nullptr )
    {
      v11 = -1073741670;
      goto LABEL_17;
    }
    memmove(Pool, a3, v5);
LABEL_12:
    CurrentThread = KeGetCurrentThread();
    Process = CurrentThread->ApcState.Process;
    if ( BugCheckParameter1 == -1 )
    {
      Object = CurrentThread->ApcState.Process;
    }
    else
    {
      v11 = ObpReferenceObjectByHandleWithTag(BugCheckParameter1, 0x6D566D4Du, (__int64)&Object, 0, 0);
      if ( v11 < 0 )
        goto LABEL_17;
      KiStackAttachProcess((ULONG_PTR)Object);
    }
    v11 = MiInitializeEnclave((_DWORD)Process, v21, (_DWORD)Pool, v5, (__int64)&v16);
    goto LABEL_17;
  }
  v11 = -1073741820;
LABEL_17:
  v14 = Object;
  if ( Object != nullptr && BugCheckParameter1 != -1 )
  {
    KiUnstackDetachProcess(v22, 0);
    ObfDereferenceObjectWithTag(v14, 0x6D566D4Du);
  }
  if ( a5 != nullptr )
    *a5 = v16;
  if ( Pool != nullptr )
    ExFreePoolWithTag(Pool, 0);
  return (unsigned int)v11;
}


// ==================== 0x140811410: NtTerminateEnclave ====================
__int64 __fastcall NtTerminateEnclave(__int64 a1, unsigned int a2)
{
  __int64 v5; // rax
  ULONG_PTR v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( (a2 & 0xFFFFFFFA) != 0 )
    return 3221225712LL;
  v5 = MiObtainReferencedVadEx(a1, 0, &v8);
  v6 = v5;
  if ( v5 == 0 )
    return v8;
  if ( (*(_DWORD *)(v5 + 48) & 0xC200000) == 0x8200000
    && (*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12 == a1 )
  {
    v7 = MiTerminateEnclave(KeGetCurrentThread()->ApcState.Process, v5, a2);
  }
  else
  {
    v7 = 0xC0000018;
  }
  MiUnlockAndDereferenceVad(v6);
  return v7;
}


// ==================== 0x140a6d050: VslCreateSecureSection ====================
__int64 __fastcall VslCreateSecureSection(_QWORD *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  SIZE_T v9; // rax
  __int64 result; // rax
  int v11; // ebx
  _QWORD v12[10]; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE v13[8]; // [rsp+80h] [rbp-51h] BYREF
  __int64 v14; // [rsp+88h] [rbp-49h]
  int v15; // [rsp+90h] [rbp-41h]
  __int64 v16; // [rsp+98h] [rbp-39h]
  __int64 v17; // [rsp+A0h] [rbp-31h]
  __int64 v18; // [rsp+A8h] [rbp-29h]

  memset_0(v13, 0, 0x68u);
  memset_0(v12, 0, 0x48u);
  *a1 = 0;
  if ( (a5 & 0xFFFFFFFE) != 0 )
    return 3221225716LL;
  if ( (a5 & 1) == 0 && ((*(_DWORD *)(a3 + 40) & 0xFFF) != 0 || *(_DWORD *)(a3 + 44) != 0) )
    return 3221225713LL;
  v9 = MmSizeOfMdl((PVOID)*(unsigned int *)(a3 + 44), *(unsigned int *)(a3 + 40));
  if ( v9 > 0xFFFFFFFF )
    return 3221225713LL;
  result = VslpLockPagesForTransfer((unsigned int)v12, a3, v9, 0, 0);
  if ( (int)result >= 0 )
  {
    v16 = v12[0];
    v18 = v12[7];
    v14 = *(_QWORD *)(a2 + 368);
    v15 = a4;
    v11 = VslpEnterIumSecureMode(2u, 0x44u, 0, (__int64)v13);
    VslpUnlockPagesForTransfer(v12);
    if ( v11 >= 0 )
      *a1 = v17;
    return (unsigned int)v11;
  }
  return result;
}


// ==================== 0x140a86490: VslDeleteSecureSection ====================
__int64 __fastcall VslDeleteSecureSection(__int64 a1)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v4; // [rsp+28h] [rbp-80h]

  memset_0(v3, 0, 0x68u);
  v4 = a1;
  return VslpEnterIumSecureMode(2u, 0x45u, 0, (__int64)v3);
}


// ==================== 0x140afe830: NtLoadEnclaveData ====================
__int64 __fastcall NtLoadEnclaveData(
        ULONG_PTR BugCheckParameter1,
        __int64 a2,
        void *a3,
        __int64 a4,
        int a5,
        void *a6,
        size_t Size,
        unsigned __int64 a8,
        _DWORD *a9)
{
  __int16 v9; // r11
  ULONG_PTR v10; // r10
  void *v11; // rdx
  _BYTE *Pool; // rsi
  ULONG_PTR v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rbx
  __int64 v18; // rax
  int v19; // r9d
  int v20; // eax
  int v21; // eax
  void *v22; // rbx
  __int64 v23; // r8
  int DataIntoVsmEnclave; // r15d
  __int64 v25; // r15
  ULONG_PTR v26; // rbx
  _QWORD *v27; // r13
  int v28; // r15d
  __int64 v29; // rbx
  int Tag; // [rsp+20h] [rbp-168h]
  char PreviousMode; // [rsp+60h] [rbp-128h]
  int v33[3]; // [rsp+64h] [rbp-124h] BYREF
  ULONG_PTR v34; // [rsp+70h] [rbp-118h]
  unsigned __int64 v35; // [rsp+78h] [rbp-110h]
  int v36; // [rsp+80h] [rbp-108h]
  PVOID Object; // [rsp+88h] [rbp-100h] BYREF
  __int64 v38; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-F0h]
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-E8h]
  __int64 v41; // [rsp+A8h] [rbp-E0h]
  __int64 v42; // [rsp+B0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+B8h] [rbp-D0h]
  PVOID Base; // [rsp+C0h] [rbp-C8h]
  __int64 v45; // [rsp+C8h] [rbp-C0h]
  _DWORD *v46; // [rsp+D0h] [rbp-B8h]
  void *Src; // [rsp+D8h] [rbp-B0h]
  ULONG_PTR v48; // [rsp+E8h] [rbp-A0h]
  unsigned __int64 v49; // [rsp+F0h] [rbp-98h]
  _QWORD v50[6]; // [rsp+F8h] [rbp-90h] BYREF
  _BYTE v51[32]; // [rsp+128h] [rbp-60h] BYREF

  v9 = a4;
  v41 = a4;
  Base = a3;
  v39 = a2;
  v10 = BugCheckParameter1;
  v34 = BugCheckParameter1;
  v35 = a8;
  v48 = BugCheckParameter1;
  v11 = a6;
  Src = a6;
  v49 = a8;
  v46 = a9;
  memset(v50, 0, sizeof(v50));
  v33[0] = 0;
  v42 = 0;
  LODWORD(v38) = 0;
  Pool = nullptr;
  v13 = 0;
  v36 = 0;
  LODWORD(BugCheckParameter2) = 0;
  Object = nullptr;
  v45 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode == 1 )
  {
    if ( a9 != nullptr )
    {
      v14 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a9 < 0x7FFFFFFF0000LL )
        v14 = (__int64)a9;
      *(_DWORD *)v14 = *(_DWORD *)v14;
    }
    if ( a8 != 0 )
    {
      v15 = 0x7FFFFFFF0000LL;
      if ( a8 < 0x7FFFFFFF0000LL )
        v15 = a8;
      *(_QWORD *)v15 = *(_QWORD *)v15;
    }
  }
  if ( (_DWORD)Size != 0 )
  {
    if ( (unsigned int)Size > 0xFFFF )
    {
LABEL_12:
      v33[0] = -1073741820;
      goto LABEL_42;
    }
    if ( (unsigned int)Size > 0x20 )
    {
      Pool = (_BYTE *)MiAllocatePool(0x40u, (unsigned int)Size);
      P = Pool;
      if ( Pool == nullptr )
      {
        v33[0] = -1073741670;
        goto LABEL_42;
      }
      v11 = Src;
    }
    else
    {
      Pool = v51;
      P = v51;
    }
    memmove(Pool, v11, (unsigned int)Size);
    v10 = v34;
    v9 = v41;
  }
  if ( (v39 & 0xFFF) != 0 )
  {
    v33[0] = -1073741584;
    goto LABEL_42;
  }
  if ( (v9 & 0xFFF) != 0 )
    goto LABEL_22;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( v10 == -1 )
  {
    Object = CurrentThread->ApcState.Process;
  }
  else
  {
    v33[0] = ObpReferenceObjectByHandleWithTag(v10, 0x6D566D4Du, (__int64)&Object, 0, 0);
    if ( v33[0] < 0 )
      goto LABEL_42;
  }
  KiStackAttachProcess((ULONG_PTR)Object);
  v36 = 1;
  v18 = MiObtainReferencedVadEx(v39, 0, v33);
  v13 = v18;
  if ( v18 != 0
    && (((v20 = *(_DWORD *)(v18 + 48)) & 0x200000) == 0 || (v20 & 0x4000000) != 0 || (v20 & 0x8000000) == 0
      ? (v21 = 0)
      : (v21 = 1),
        v21 != 0) )
  {
    if ( (*(_DWORD *)(v13 + 64) & 1) != 0 )
    {
      if ( (_DWORD)Size != 0 )
        goto LABEL_12;
      v25 = v41;
      if ( v41 == 0 )
      {
LABEL_22:
        v33[0] = -1073741582;
        goto LABEL_42;
      }
      KiUnstackDetachProcess(v50, 0);
      v36 = 0;
      v33[0] = MiCopyPagesIntoEnclave((ULONG_PTR)Object, (__int64)Base, v25, a5, (__int64)&v42, (__int64)&v38);
    }
    else
    {
      if ( *(_BYTE *)(*(_QWORD *)(v13 + 72) + 76LL) != 0 )
      {
        LOBYTE(v19) = PreviousMode;
        DataIntoVsmEnclave = MiLoadDataIntoVsmEnclave(
                               (int)Object,
                               (int)Process,
                               v13,
                               v19,
                               v39,
                               Size,
                               (__int64)Pool,
                               Base,
                               v41,
                               a5,
                               (__int64)&v42);
      }
      else
      {
        v22 = (void *)PsReferencePrimaryTokenWithTag(Process, 1953261124);
        Tag = v39;
        LOBYTE(v23) = PreviousMode;
        DataIntoVsmEnclave = MiLoadSectionIntoVsmEnclave(Object, v13, v23, v22);
        v13 = 0;
        ObfDereferenceObject(v22);
      }
      v33[0] = DataIntoVsmEnclave;
    }
  }
  else
  {
    v33[0] = -1073741800;
  }
LABEL_42:
  v26 = v34;
  v27 = (_QWORD *)v35;
  v28 = 1;
  if ( v13 != 0 )
    MiUnlockAndDereferenceVad(v13);
  if ( v36 != 0 )
    KiUnstackDetachProcess(v50, 0);
  if ( (unsigned int)Feature_4234569016__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    v28 = 0;
    if ( Object != nullptr && v26 != -1 )
      ObfDereferenceObjectWithTag(Object, 0x6D566D4Du);
    if ( Pool != nullptr && Pool != v51 )
      ExFreePoolWithTag(Pool, 0);
  }
  v29 = v45;
  if ( v45 != 0 )
  {
    DbgkMapViewOfSection(Object, Tag, *(_DWORD *)(v45 + 36), *(_DWORD *)(v45 + 40));
    MiDereferenceEnclaveModule(v29);
  }
  if ( v28 != 0 )
  {
    if ( Object != nullptr && v34 != -1 )
      ObfDereferenceObjectWithTag(Object, 0x6D566D4Du);
    if ( Pool != nullptr && Pool != v51 )
      ExFreePoolWithTag(Pool, 0);
  }
  if ( v27 != nullptr )
    *v27 = v42;
  if ( a9 != nullptr )
    *a9 = v38;
  return (unsigned int)v33[0];
}


// ==================== 0x140c2dc64: VslInitializeSyscallProviders ====================
__int64 VslInitializeSyscallProviders()
{
  _BYTE v1[8]; // [rsp+20h] [rbp-88h] BYREF
  void *v2; // [rsp+28h] [rbp-80h]
  __int64 v3; // [rsp+30h] [rbp-78h]

  memset_0(v1, 0, 0x68u);
  v3 = 32;
  v2 = &PspServiceDescriptorGroupTable;
  return VslpEnterIumSecureMode(2u, 0xEAu, 0, (__int64)v1);
}


// ==================== 0x140c2dd60: VslRegisterIumPowerCallbacks ====================
void VslRegisterIumPowerCallbacks()
{
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  OutputBuffer = 0;
  if ( VslVsmEnabled != 0
    && NtPowerInformation(PlatformInformation, nullptr, 0, &OutputBuffer, 1u) >= 0
    && OutputBuffer != 0 )
  {
    ExSubscribeWnfStateChange(
      (unsigned int)&VslpIumCsWnfSubscription,
      (unsigned int)&WNF_PO_SCENARIO_CHANGE,
      1,
      0,
      (__int64)VslpConnectedStandbyWnfCallback,
      0);
    PoRegisterPowerSettingCallback(nullptr, &GUID_LOW_POWER_EPOCH, VslpConnectedStandbyPoCallback, nullptr, nullptr);
    PoRegisterPowerSettingCallback(
      nullptr,
      &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
      VslpConnectedStandbyPoCallback,
      nullptr,
      nullptr);
  }
}


// ==================== 0x140c7858c: VslRegisterBootDrivers ====================
void VslRegisterBootDrivers()
{
  _KTHREAD *CurrentThread; // rax
  const signed __int16 *v1; // r8
  __int64 v2; // rdx
  unsigned __int8 v3; // cf
  __int64 v4; // rcx
  _QWORD *Pool2; // rbx
  PVOID *v6; // rdx
  __int64 v7; // rdi
  int v8; // eax
  ULONG_PTR BugCheckParameter4; // rsi
  _QWORD v10[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v11[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v12; // [rsp+88h] [rbp-80h]
  __int64 v13; // [rsp+90h] [rbp-78h]

  memset_0(v11, 0, 0x68u);
  memset_0(v10, 0, 0x48u);
  if ( *(_QWORD *)&HvlpVsmVtlCallVa != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
    v1 = (const signed __int16 *)PsLoadedModuleList;
    v2 = 0;
    if ( PsLoadedModuleList == &PsLoadedModuleList )
      goto LABEL_9;
    do
    {
      v3 = _bittest16(v1 + 55, 8u);
      v4 = v2;
      v1 = *(const signed __int16 **)v1;
      ++v2;
      if ( !v3 )
        v2 = v4;
    }
    while ( v1 != (const signed __int16 *)&PsLoadedModuleList );
    if ( v2 == 0 )
    {
LABEL_9:
      Pool2 = nullptr;
    }
    else
    {
      Pool2 = (_QWORD *)ExAllocatePool2(0x40u, 8 * v2, 0x65426B53u);
      if ( Pool2 == nullptr )
        KeBugCheck(0x7Du);
    }
    v6 = (PVOID *)PsLoadedModuleList;
    v7 = 0;
    while ( v6 != &PsLoadedModuleList )
    {
      if ( _bittest16((const signed __int16 *)v6 + 55, 8u) )
        Pool2[v7++] = v6[6];
      v6 = (PVOID *)*v6;
    }
    ExReleaseResourceLite(&PsLoadedModuleResource);
    KeLeaveCriticalRegion();
    if ( v7 != 0 )
    {
      v8 = VslpLockPagesForTransfer((unsigned int)v10, (_DWORD)Pool2, 8 * (int)v7, 0, 0);
      if ( v8 < 0 )
        KeBugCheckEx(0x13Du, 0xFFFFFFFC, (ULONG_PTR)Pool2, 8 * v7, v8);
    }
    v12 = v10[0];
    v13 = v10[7];
    BugCheckParameter4 = (int)VslpEnterIumSecureMode(2u, 0x39u, 0, (__int64)v11);
    if ( v7 != 0 )
      VslpUnlockPagesForTransfer(v10);
    if ( (BugCheckParameter4 & 0x80000000) != 0LL )
      KeBugCheckEx(0x13Du, 0xFFFFFFFB, (ULONG_PTR)Pool2, 8 * v7, BugCheckParameter4);
    if ( Pool2 != nullptr )
      ExFreePoolWithTag(Pool2, 0);
  }
}

