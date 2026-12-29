// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/Details_ConditionVariableWaker.c
// Functions: 2

// ==================== 0x140035b64: ComputeService::Management::Details::ConditionVariableWaker::Wait(ulong) ====================
__int64 __fastcall ComputeService::Management::Details::ConditionVariableWaker::Wait(_QWORD *a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rsi
  volatile signed __int32 *Ptr; // rax
  PVOID v6; // rbp
  volatile signed __int32 *v7; // rbx

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, a1[5]) != 0 )
  {
    v4 = (RTL_SRWLOCK *)a1[3];
    AcquireSRWLockShared(v4);
    Ptr = (volatile signed __int32 *)v4[2].Ptr;
    if ( Ptr != nullptr )
      _InterlockedIncrement(Ptr + 2);
    v6 = v4[1].Ptr;
    v7 = (volatile signed __int32 *)v4[2].Ptr;
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    *(_DWORD *)a2 = 2 - (v6 != nullptr);
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    if ( v7 != nullptr )
      _InterlockedIncrement(v7 + 2);
    *(_QWORD *)(a2 + 8) = v6;
    *(_QWORD *)(a2 + 16) = v7;
    if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    *(_DWORD *)a2 = 3;
    *(_QWORD *)(a2 + 8) = 0;
    *(_QWORD *)(a2 + 16) = 0;
  }
  return a2;
}

// ==================== 0x140035f20: ComputeService::Management::Details::ConditionVariableWaker::Wake(void) ====================
void __fastcall ComputeService::Management::Details::ConditionVariableWaker::Wake(PCONDITION_VARIABLE *this)
{
  WakeAllConditionVariable(*(this + 5));
}

