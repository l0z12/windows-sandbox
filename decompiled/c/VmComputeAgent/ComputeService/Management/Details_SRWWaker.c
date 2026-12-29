// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/Details_SRWWaker.c
// Functions: 1

// ==================== 0x140034f50: ComputeService::Management::Details::SRWWaker::Sleep(_RTL_CONDITION_VARIABLE &,ulong) ====================
bool __fastcall ComputeService::Management::Details::SRWWaker::Sleep(
        ComputeService::Management::Details::SRWWaker *this,
        _RTL_CONDITION_VARIABLE *a2,
        DWORD a3)
{
  return SleepConditionVariableSRW(a2, *((PSRWLOCK *)this + 6), a3, *((_DWORD *)this + 14));
}

