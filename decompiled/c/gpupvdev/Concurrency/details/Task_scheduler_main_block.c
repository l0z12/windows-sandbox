// Binary: gpupvdev.dll
// Group:  Concurrency/details/Task_scheduler_main_block.c
// Functions: 1

// ==================== 0x180042788: Concurrency::details::`anonymous namespace'::_Task_scheduler_main_block::~_Task_scheduler_main_block ====================
void Concurrency::details::`anonymous namespace'::_Task_scheduler_main_block::~_Task_scheduler_main_block()
{
  if ( (unsigned int)mtx_do_lock((__int64)&unk_180074DC8) != 0 )
    std::_Throw_Cpp_error(5);
  if ( dword_180074DE4 == 0x7FFFFFFF )
  {
    dword_180074DE4 = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  while ( qword_180075A90 != 0 )
    Cnd_wait((_Cnd_t)&unk_180075B08, (_Mtx_t)&unk_180074DC8);
  if ( --dword_180074DE4 == 0 )
  {
    dword_180074DE0 = -1;
    ReleaseSRWLockExclusive(&stru_180074DD8);
  }
}

