// Binary: computestorage.dll
// Group:  Concurrency/details/Task_scheduler_main_block.c
// Functions: 1

// ==================== 0x1800461a4: Concurrency::details::`anonymous namespace'::_Task_scheduler_main_block::~_Task_scheduler_main_block ====================
void Concurrency::details::`anonymous namespace'::_Task_scheduler_main_block::~_Task_scheduler_main_block()
{
  if ( (unsigned int)mtx_do_lock(&unk_1800691E8) != 0 )
    std::_Throw_Cpp_error(5);
  if ( dword_180069204 == 0x7FFFFFFF )
  {
    dword_180069204 = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  while ( qword_18006A418 != 0 )
    Cnd_wait((_Cnd_t)&unk_180069F78, (_Mtx_t)&unk_1800691E8);
  if ( --dword_180069204 == 0 )
  {
    dword_180069200 = -1;
    ReleaseSRWLockExclusive(&stru_1800691F8);
  }
}

