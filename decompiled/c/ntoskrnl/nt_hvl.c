// Binary: ntoskrnl.exe
// Group:  nt_hvl.c
// Functions: 15

// ==================== 0x1403cbe6c: HvlInvokeHypervisorDebugger ====================
__int64 __fastcall HvlInvokeHypervisorDebugger(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  result = HvlpFlags;
  if ( (HvlpFlags & 2) == 0 || (result = HvlpRootFlags, (HvlpRootFlags & 1) != 0) )
  {
    if ( HvlHypervisorConnected != 0 )
      return HvcallInitiateHypercall(65546, a1, a2);
  }
  return result;
}


// ==================== 0x140466f30: HvlQueryConnection ====================
__int64 __fastcall HvlQueryConnection(_QWORD *a1)
{
  if ( HvlpHypercallCodeVa == nullptr )
    return 3221225473LL;
  if ( a1 != nullptr )
    *a1 = HvlpHypercallCodeVa;
  return 0;
}


// ==================== 0x140482700: HvlPerformEndOfInterrupt ====================
__int64 __fastcall HvlPerformEndOfInterrupt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  int v5; // ett

  _disable();
  result = guard_dispatch_icall_no_overrides(a1, a2, a3);
  if ( HalpInterruptDirectedEoiModeEnabled != 0 )
    result = HalpInterruptPerformDirectedEndOfInterrupt(0);
  SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist != nullptr )
  {
    _m_prefetchw(SchedulerAssist);
    LODWORD(result) = *SchedulerAssist;
    do
    {
      v5 = result;
      result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
    }
    while ( v5 != (_DWORD)result );
    if ( (result & 0x200000) != 0 )
      result = KiRemoveSystemWorkPriorityKick();
  }
  _enable();
  return result;
}


// ==================== 0x1404aa040: HviGetHardwareFeatures ====================
__int64 __fastcall HviGetHardwareFeatures(__int64 a1)
{
  __int64 result; // rax

  if ( (unsigned __int8)HviIsAnyHypervisorPresent() != 0 )
  {
    _RAX = 0x40000000;
    __asm { cpuid }
  }
  else
  {
    result = 0;
  }
  if ( (unsigned int)result < 0x40000006 )
  {
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
  }
  else
  {
    _RAX = 1073741830;
    __asm { cpuid }
    *(_DWORD *)a1 = result;
    *(_DWORD *)(a1 + 4) = _RBX;
    *(_DWORD *)(a1 + 8) = _RCX;
    *(_DWORD *)(a1 + 12) = _RDX;
  }
  return result;
}


// ==================== 0x1404aa0d0: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x140581510: HvlRegisterInterruptCallback ====================
__int64 __fastcall HvlRegisterInterruptCallback(unsigned int a1, signed __int64 a2, _DWORD *a3)
{
  if ( a1 > 4 )
    return 3221225485LL;
  if ( HvlHypervisorConnected == 0 )
    return 3221225659LL;
  if ( (__int64 (__fastcall *)())_InterlockedCompareExchange64(
                                   (volatile signed __int64 *)&HvlpInterruptCallback[a1],
                                   a2,
                                   (signed __int64)HvlDummyInterruptCallback) != HvlDummyInterruptCallback )
    return 3221225473LL;
  if ( a3 != nullptr )
    *a3 = a1 + 48;
  return 0;
}


// ==================== 0x140581610: HvlUnregisterInterruptCallback ====================
signed __int64 __fastcall HvlUnregisterInterruptCallback(unsigned int a1, signed __int64 a2)
{
  signed __int64 result; // rax

  if ( a1 <= 4 )
    return _InterlockedCompareExchange64(
             (volatile signed __int64 *)&HvlpInterruptCallback[a1],
             (signed __int64)HvlDummyInterruptCallback,
             a2);
  return result;
}


// ==================== 0x140581920: HvlQueryActiveHypervisorProcessorCount ====================
__int64 __fastcall HvlQueryActiveHypervisorProcessorCount(_DWORD *a1)
{
  if ( (HvlpFlags & 2) == 0 )
    return 3221225473LL;
  *a1 = HvlpActiveProcessorCount;
  return 0;
}


// ==================== 0x140584110: HvlIsSchedulerAssistAvailable ====================
bool HvlIsSchedulerAssistAvailable()
{
  return (HvlpFlags & 0x8000) != 0;
}


// ==================== 0x140584130: HvlSchedulerAssistAcknowledgeEvents ====================
_KPRCB *__fastcall HvlSchedulerAssistAcknowledgeEvents(unsigned __int64 a1)
{
  _KPRCB *result; // rax
  volatile signed __int64 *SchedulerAssist; // rdx

  result = KeGetCurrentPrcb();
  SchedulerAssist = (volatile signed __int64 *)result->SchedulerAssist;
  if ( SchedulerAssist != nullptr )
    _InterlockedAdd64(SchedulerAssist + 6, a1);
  return result;
}


// ==================== 0x1405859b0: HvlInvokeWheaErrorNotificationCallback ====================
__int64 __fastcall HvlInvokeWheaErrorNotificationCallback(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( HvlpWheaErrorNotificationCallback != nullptr )
    return guard_dispatch_icall_no_overrides(a1, a2, HvlpWheaErrorNotificationCallback);
  return result;
}


// ==================== 0x1405872b0: HvlMapDmaRanges ====================
__int64 __fastcall HvlMapDmaRanges(unsigned int a1, __int64 a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  void *v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp+10h]
  __int64 v13; // [rsp+68h] [rbp+10h]

  *a3 = 0;
  v9 = 0;
  v10 = 0;
  LODWORD(v11) = 0;
  v6 = a1;
  do
  {
    v7 = (void *)HvlpAcquireHypercallPage(&v9, 1, 0);
    LODWORD(v12) = 264;
    if ( v6 >= 0x100 )
      v6 = 256;
    memmove(v7, (const void *)(a2 + 16LL * (unsigned int)*a3), 16LL * v6);
    HIDWORD(v12) = v6 & 0xFFF;
    v13 = HvcallInitiateHypercall(v12, v11, 0);
    HvlpReleaseHypercallPage(&v9);
    if ( (unsigned __int8)HvlpHvStatusIsInsufficientMemory((unsigned __int16)v13) != 0 )
      LODWORD(result) = HvlpHandleInsufficientMemory((unsigned __int16)v13);
    else
      LODWORD(result) = HvlpHvToNtStatus((unsigned __int16)v13);
    *a3 += WORD2(v13) & 0xFFF;
    v6 = a1 - *a3;
  }
  while ( (int)result >= 0 && v6 != 0 );
  return (unsigned int)result;
}


// ==================== 0x1405873b0: HvlUnmapDmaRanges ====================
__int64 __fastcall HvlUnmapDmaRanges(unsigned int a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // esi
  __int64 v7; // rax
  __int64 v8; // rdx
  void *v9; // r13
  unsigned int v10; // ecx
  int v11; // ebp
  int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rax
  unsigned __int16 v15; // bx
  _BYTE v17[24]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  v3 = 0;
  *a3 = 0;
  memset(v17, 0, sizeof(v17));
  LODWORD(v18) = 0;
  v7 = HvlpAcquireHypercallPage(v17, 1, 0);
  v8 = (unsigned int)*a3;
  v9 = (void *)v7;
  LODWORD(v19) = 265;
  v10 = a1;
  v11 = 0;
  v12 = 0;
  do
  {
    v13 = v10;
    if ( v10 >= 0x100 )
    {
      v11 = v12;
      v13 = 256;
    }
    memmove(v9, (const void *)(a2 + 16 * v8), 16LL * v13);
    v11 ^= ((unsigned __int16)v13 ^ (unsigned __int16)v11) & 0xFFF;
    HIDWORD(v19) = v11;
    v14 = HvcallInitiateHypercall(v19, v18, 0);
    v15 = v14;
    if ( (_WORD)v14 != 0 )
      break;
    v12 = v11;
    v8 = *a3 + (WORD2(v14) & 0xFFFu);
    *a3 = v8;
    v10 = a1 - v8;
  }
  while ( a1 != (_DWORD)v8 );
  HvlpReleaseHypercallPage(v17);
  if ( v15 != 0 )
    return (unsigned int)HvlpHvToNtStatus(v15);
  return v3;
}


// ==================== 0x14066c240: HviGetHypervisorFeatures ====================
__int64 __fastcall HviGetHypervisorFeatures(_DWORD *a1)
{
  __int64 result; // rax

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *a1 = result;
    a1[1] = _RBX;
    a1[2] = _RCX;
    a1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)a1 = 0;
    *((_QWORD *)a1 + 1) = 0;
  }
  return result;
}


// ==================== 0x14066c530: HviIsHypervisorVendorMicrosoft ====================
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

