// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/Details_CriticalSectionWaker.c
// Functions: 1

// ==================== 0x140034f20: ComputeService::Management::Details::CriticalSectionWaker::Sleep(_RTL_CONDITION_VARIABLE &,ulong) ====================
bool __fastcall ComputeService::Management::Details::CriticalSectionWaker::Sleep(
        PCRITICAL_SECTION *this,
        _RTL_CONDITION_VARIABLE *a2,
        DWORD a3)
{
  return SleepConditionVariableCS(a2, *(this + 6), a3);
}

