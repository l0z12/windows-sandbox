// Binary: CmService.dll
// Group:  Csl/SrwLock.c
// Functions: 1

// ==================== 0x18004258c: Csl::SrwLock::LockExclusive(void) ====================
_QWORD *__fastcall Csl::SrwLock::LockExclusive(__int64 a1, _QWORD *a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)a1);
  *(_DWORD *)(a1 + 8) = GetCurrentThreadId();
  *a2 = a1;
  return a2;
}

