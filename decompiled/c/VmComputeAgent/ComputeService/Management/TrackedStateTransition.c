// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/TrackedStateTransition.c
// Functions: 1

// ==================== 0x1400b8d88: ComputeService::Management::TrackedStateTransition::~TrackedStateTransition(void) ====================
void __fastcall ComputeService::Management::TrackedStateTransition::~TrackedStateTransition(PSRWLOCK *this)
{
  PSRWLOCK v1; // rbx
  int Ptr; // eax
  volatile signed __int32 *v4; // rcx

  v1 = *this;
  if ( *this != nullptr )
  {
    AcquireSRWLockExclusive(*this);
    Ptr = (int)v1[1].Ptr;
    v4 = (volatile signed __int32 *)v1[3].Ptr;
    LODWORD(v1[1].Ptr) = 0;
    v1[3].Ptr = nullptr;
    v1[2].Ptr = nullptr;
    HIDWORD(v1[1].Ptr) = Ptr;
    if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    ReleaseSRWLockExclusive(v1);
    *this = nullptr;
  }
}

