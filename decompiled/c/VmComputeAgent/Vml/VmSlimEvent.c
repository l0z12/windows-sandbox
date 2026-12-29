// Binary: VmComputeAgent.exe
// Group:  Vml/VmSlimEvent.c
// Functions: 1

// ==================== 0x14004369c: Vml::VmSlimEvent::Wait(ulong) ====================
__int64 __fastcall Vml::VmSlimEvent::Wait(PSRWLOCK SRWLock, DWORD dwMilliseconds)
{
  unsigned int v4; // esi
  BOOL v5; // ebx

  v4 = 0;
  AcquireSRWLockExclusive(SRWLock);
  GetCurrentThreadId();
  do
  {
    if ( HIDWORD(SRWLock[3].Ptr) != 0 )
      break;
    LODWORD(SRWLock[1].Ptr) = 0;
    v5 = SleepConditionVariableSRW((PCONDITION_VARIABLE)&SRWLock[2], SRWLock, dwMilliseconds, 0);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  }
  while ( v5 );
  if ( HIDWORD(SRWLock[3].Ptr) != 0 )
  {
    if ( LODWORD(SRWLock[3].Ptr) != 0 )
      HIDWORD(SRWLock[3].Ptr) = 0;
    v4 = 1;
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  ReleaseSRWLockExclusive(SRWLock);
  return v4;
}

