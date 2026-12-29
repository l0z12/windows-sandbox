// Binary: CmService.dll
// Group:  Csl/SrwLock/ReleaseOnScopeExit.c
// Functions: 2

// ==================== 0x18003e62c: Csl::SrwLock::ReleaseOnScopeExit<0>::~ReleaseOnScopeExit<0>(void) ====================
void __fastcall Csl::SrwLock::ReleaseOnScopeExit<0>::~ReleaseOnScopeExit<0>(Csl::SrwLock::ReleaseOnScopeExit<0> *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 )
  {
    *(_DWORD *)(v2 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
    *(_QWORD *)this = 0;
  }
}

// ==================== 0x18004fa74: Csl::SrwLock::ReleaseOnScopeExit<0>::operator=(Csl::SrwLock::ReleaseOnScopeExit<0> &&) ====================
Csl::SrwLock::ReleaseOnScopeExit<0> *__fastcall Csl::SrwLock::ReleaseOnScopeExit<0>::operator=(
        Csl::SrwLock::ReleaseOnScopeExit<0> *this,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a2)
{
  __int64 v4; // rcx

  if ( this != a2 )
  {
    v4 = *(_QWORD *)this;
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v4);
      *(_QWORD *)this = 0;
    }
    *(_QWORD *)this = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0;
  }
  return this;
}

