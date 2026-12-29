// Binary: computestorage.dll
// Group:  Concurrency/details/DefaultPPLTaskScheduler.c
// Functions: 1

// ==================== 0x180028bf0: Concurrency::details::_DefaultPPLTaskScheduler::schedule(void (*)(void *),void *) ====================
void __fastcall Concurrency::details::_DefaultPPLTaskScheduler::schedule(
        Concurrency::details::_DefaultPPLTaskScheduler *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  LPCWSTR *v5; // rsi
  PTP_WORK ThreadpoolWork; // rax
  unsigned int v7; // edx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  HMODULE phModule; // [rsp+68h] [rbp+20h] BYREF

  v5 = (LPCWSTR *)operator new(0x28u);
  phModule = (HMODULE)v5;
  *(_OWORD *)v5 = 0;
  *((_OWORD *)v5 + 1) = 0;
  v5[4] = nullptr;
  *v5 = nullptr;
  v5[1] = (LPCWSTR)Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::_Callback;
  v5[2] = (LPCWSTR)v5;
  v5[3] = a2;
  v5[4] = a3;
  ThreadpoolWork = CreateThreadpoolWork(
                     Concurrency::details::`anonymous namespace'::_Task_scheduler_callback,
                     v5,
                     nullptr);
  *v5 = (LPCWSTR)ThreadpoolWork;
  if ( ThreadpoolWork != nullptr )
  {
    if ( (unsigned int)Concurrency::details::`anonymous namespace'::_Get_STL_host_status() != 0 )
    {
      phModule = nullptr;
      GetModuleHandleExW(4u, v5[1], &phModule);
    }
    SubmitThreadpoolWork((PTP_WORK)*v5);
  }
  else if ( GetLastError() != 0 )
  {
    Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore::`scalar deleting destructor'(
      (Concurrency::details::_DefaultPPLTaskScheduler::_PPLTaskChore *)v5,
      v7);
    std::runtime_error::runtime_error((std::runtime_error *)pExceptionObject, "Fail to schedule the chore!");
    throw (std::runtime_error *)pExceptionObject;
  }
}

