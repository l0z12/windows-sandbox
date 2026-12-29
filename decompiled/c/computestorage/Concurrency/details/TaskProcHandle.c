// Binary: computestorage.dll
// Group:  Concurrency/details/TaskProcHandle.c
// Functions: 1

// ==================== 0x180027e70: Concurrency::details::_TaskProcHandle::_RunChoreBridge(void *) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Concurrency::details::_TaskProcHandle::_RunChoreBridge(void *a1)
{
  (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
  if ( a1 != nullptr )
    (**(void (__fastcall ***)(void *, __int64))a1)(a1, 1);
}

