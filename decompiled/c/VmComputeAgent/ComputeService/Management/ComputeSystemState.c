// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ComputeSystemState.c
// Functions: 1

// ==================== 0x14002e1f0: ComputeService::Management::ComputeSystemState::~ComputeSystemState(void) ====================
void __fastcall ComputeService::Management::ComputeSystemState::~ComputeSystemState(
        ComputeService::Management::ComputeSystemState *this,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rcx
  char *v6; // rcx
  char *v7; // rdi

  v2 = *((volatile signed __int32 **)this + 15);
  if ( v2 != nullptr && _InterlockedDecrement(v2 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedDecrement(v2 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v4 = *((volatile signed __int32 **)this + 13);
  if ( v4 != nullptr && _InterlockedDecrement(v4 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedDecrement(v4 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = *((volatile signed __int32 **)this + 10);
  if ( v5 != nullptr && _InterlockedDecrement(v5 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *((char **)this + 8);
  v7 = (char *)this + 8;
  if ( v6 != nullptr )
  {
    LOBYTE(a2) = v6 != v7;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2);
    *((_QWORD *)v7 + 7) = 0;
  }
}

