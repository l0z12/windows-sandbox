// Binary: computestorage.dll
// Group:  Concurrency/details/DefaultPPLTaskScheduler_PPLTaskChore.c
// Functions: 1

// ==================== 0x180026a00: Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::_Callback(void *) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::_Callback(PTP_WORK *a1)
{
  ((void (__fastcall *)(PTP_WORK))a1[3])(a1[4]);
  if ( *a1 != nullptr )
  {
    CloseThreadpoolWork(*a1);
    *a1 = nullptr;
  }
  operator delete(a1, 0x28u);
}

