// Binary: vmuidevices.dll
// Group:  Concurrency/details/stl_condition_variable_win7.c
// Functions: 2

// ==================== 0x18004c674: Concurrency::details::stl_condition_variable_win7::notify_all(void) ====================
void __fastcall Concurrency::details::stl_condition_variable_win7::notify_all(RTL_CONDITION_VARIABLE *this)
{
  WakeAllConditionVariable(this + 1);
}

// ==================== 0x18004c68c: Concurrency::details::stl_condition_variable_win7::wait_for(_Stl_critical_section *,uint) ====================
bool __fastcall Concurrency::details::stl_condition_variable_win7::wait_for(
        RTL_CONDITION_VARIABLE *this,
        RTL_SRWLOCK *a2)
{
  return SleepConditionVariableSRW(this + 1, a2 + 1, 0xFFFFFFFF, 0);
}

