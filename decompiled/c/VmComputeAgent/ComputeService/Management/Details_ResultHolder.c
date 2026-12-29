// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/Details_ResultHolder.c
// Functions: 1

// ==================== 0x1400325c4: ComputeService::Management::Details::ResultHolder::Get(void) ====================
PVOID *__fastcall ComputeService::Management::Details::ResultHolder::Get(PSRWLOCK SRWLock, PVOID *a2)
{
  volatile signed __int32 *Ptr; // rax

  AcquireSRWLockShared(SRWLock);
  *a2 = nullptr;
  a2[1] = nullptr;
  Ptr = (volatile signed __int32 *)SRWLock[2].Ptr;
  if ( Ptr != nullptr )
    _InterlockedIncrement(Ptr + 2);
  *a2 = SRWLock[1].Ptr;
  a2[1] = SRWLock[2].Ptr;
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}

