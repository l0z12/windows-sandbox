// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ProcessState.c
// Functions: 1

// ==================== 0x14002e784: ComputeService::Management::ProcessState::~ProcessState(void) ====================
void __fastcall ComputeService::Management::ProcessState::~ProcessState(ComputeService::Management::ProcessState *this)
{
  char *v2; // rcx
  volatile signed __int32 *v3; // rbx

  v2 = *((char **)this + 2);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = *((volatile signed __int32 **)this + 1);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
}

