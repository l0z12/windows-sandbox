// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/RundownReference.c
// Functions: 2

// ==================== 0x1400e0864: ComputeService::Management::RundownReference::Enter(void) ====================
char *__fastcall ComputeService::Management::RundownReference::Enter(PSRWLOCK SRWLock, char *a2)
{
  const char *v4; // r9
  ComputeService::Management::RundownReference *v6; // rcx
  char v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[3].Ptr) != 0 )
  {
    a2[8] = 0;
  }
  else
  {
    if ( SRWLock[2].Ptr++ == (PVOID)-1LL )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x20,
        (unsigned int)"onecore\\vm\\compute\\shared\\rundownreference\\rundownreference.cpp",
        v4);
    *(_QWORD *)a2 = 0;
    v6 = (ComputeService::Management::RundownReference *)SRWLock;
    if ( a2 != &v8 )
    {
      *(_QWORD *)a2 = SRWLock;
      v6 = nullptr;
    }
    a2[8] = 1;
    if ( v6 != nullptr )
      ComputeService::Management::RundownReference::Exit(v6);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return a2;
}

// ==================== 0x1400e08f4: ComputeService::Management::RundownReference::Exit(void) ====================
void __fastcall ComputeService::Management::RundownReference::Exit(ComputeService::Management::RundownReference *this)
{
  const char *v2; // r9
  __int64 v3; // rax
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AcquireSRWLockExclusive((PSRWLOCK)this);
  v3 = *((_QWORD *)this + 2);
  if ( v3 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x30,
      (unsigned int)"onecore\\vm\\compute\\shared\\rundownreference\\rundownreference.cpp",
      v2);
  v4 = v3 - 1;
  *((_QWORD *)this + 2) = v4;
  if ( v4 == 0 && *((_BYTE *)this + 24) != 0 )
    WakeAllConditionVariable((PCONDITION_VARIABLE)this + 1);
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}

