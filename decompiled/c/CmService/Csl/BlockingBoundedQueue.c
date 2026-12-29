// Binary: CmService.dll
// Group:  Csl/BlockingBoundedQueue.c
// Functions: 3

// ==================== 0x18000a0f4: Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Dequeue(ulong) ====================
PVOID *__fastcall Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Dequeue(
        PCONDITION_VARIABLE ConditionVariable,
        PVOID *a2)
{
  RTL_SRWLOCK *v2; // rdi
  char *Ptr; // rcx
  const char *v6; // r9
  char v7; // al
  PVOID v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)&ConditionVariable[2];
  *a2 = nullptr;
  AcquireSRWLockExclusive((PSRWLOCK)&ConditionVariable[2]);
  while ( 1 )
  {
    Ptr = (char *)ConditionVariable[7].Ptr;
    if ( Ptr != nullptr )
      break;
    if ( SleepConditionVariableSRW(ConditionVariable, v2, 0, 0) )
    {
      v7 = 0;
    }
    else
    {
      if ( GetLastError() != 1460 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xD7C,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v6);
      v7 = 1;
    }
    if ( v7 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
        v6);
  }
  v8 = ConditionVariable[5].Ptr;
  *a2 = ConditionVariable[(_QWORD)v8 + 3].Ptr;
  ConditionVariable[5].Ptr = (PVOID)(((_BYTE)v8 - 1) & 1);
  ConditionVariable[7].Ptr = Ptr - 1;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  WakeConditionVariable(ConditionVariable + 1);
  return a2;
}

// ==================== 0x180049c9c: Csl::BlockingBoundedQueue<_CMS_PROCESS_NOTIFICATION,1>::Enqueue(_CMS_PROCESS_NOTIFICATION,ulong) ====================
void __fastcall Csl::BlockingBoundedQueue<_CMS_PROCESS_NOTIFICATION,1>::Enqueue(
        PCONDITION_VARIABLE ConditionVariable,
        void *a2)
{
  RTL_SRWLOCK *v3; // rdi
  unsigned __int8 (__fastcall *Ptr)(void **, PCONDITION_VARIABLE, PVOID); // rax
  const char *v5; // r9
  char v6; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (RTL_SRWLOCK *)&ConditionVariable[2];
  AcquireSRWLockExclusive((PSRWLOCK)&ConditionVariable[2]);
  Ptr = (unsigned __int8 (__fastcall *)(void **, PCONDITION_VARIABLE, PVOID))ConditionVariable[7].Ptr;
  if ( Ptr == nullptr || Ptr(&v8, ConditionVariable, ConditionVariable[8].Ptr) != 0 )
  {
    while ( ConditionVariable[6].Ptr == (PVOID)1 )
    {
      if ( SleepConditionVariableSRW(ConditionVariable + 1, v3, 0x3A98u, 0) )
      {
        v6 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v5);
        v6 = 1;
      }
      if ( v6 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x86,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          v5);
    }
    ConditionVariable[(__int64)ConditionVariable[5].Ptr + 3].Ptr = v8;
    ConditionVariable[5].Ptr = nullptr;
    ++ConditionVariable[6].Ptr;
    if ( v3 != nullptr )
      ReleaseSRWLockExclusive(v3);
    WakeConditionVariable(ConditionVariable);
  }
  else if ( v3 != nullptr )
  {
    ReleaseSRWLockExclusive(v3);
  }
}

// ==================== 0x18004aff0: Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Enqueue(_CMS_ACTIVITY_NOTIFICATION,ulong) ====================
void __fastcall Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Enqueue(
        PCONDITION_VARIABLE ConditionVariable,
        void *a2)
{
  RTL_SRWLOCK *v3; // rdi
  unsigned __int8 (__fastcall *Ptr)(void **, PCONDITION_VARIABLE, PVOID); // rax
  const char *v5; // r9
  char v6; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (RTL_SRWLOCK *)&ConditionVariable[2];
  AcquireSRWLockExclusive((PSRWLOCK)&ConditionVariable[2]);
  Ptr = (unsigned __int8 (__fastcall *)(void **, PCONDITION_VARIABLE, PVOID))ConditionVariable[8].Ptr;
  if ( Ptr == nullptr || Ptr(&v8, ConditionVariable, ConditionVariable[9].Ptr) != 0 )
  {
    while ( ConditionVariable[7].Ptr == (PVOID)2 )
    {
      if ( SleepConditionVariableSRW(ConditionVariable + 1, v3, 0x3A98u, 0) )
      {
        v6 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v5);
        v6 = 1;
      }
      if ( v6 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x86,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          v5);
    }
    ConditionVariable[(__int64)ConditionVariable[6].Ptr + 3].Ptr = v8;
    ConditionVariable[6].Ptr = (PVOID)(((unsigned __int8)ConditionVariable[6].Ptr - 1) & 1);
    ++ConditionVariable[7].Ptr;
    if ( v3 != nullptr )
      ReleaseSRWLockExclusive(v3);
    WakeConditionVariable(ConditionVariable);
  }
  else if ( v3 != nullptr )
  {
    ReleaseSRWLockExclusive(v3);
  }
}

