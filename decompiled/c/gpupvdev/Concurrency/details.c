// Binary: gpupvdev.dll
// Group:  Concurrency/details.c
// Functions: 3

// ==================== 0x180042818: Concurrency::details::`anonymous namespace'::_Get_STL_host_status ====================
__int64 Concurrency::details::`anonymous namespace'::_Get_STL_host_status()
{
  unsigned int v0; // ebx
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  phModule = nullptr;
  if ( !GetModuleHandleExW(2u, nullptr, &phModule) || phModule == nullptr )
    return 2;
  LOBYTE(v0) = phModule != (HMODULE)0x180000000LL;
  return v0;
}

// ==================== 0x180042870: Concurrency::details::`anonymous namespace'::_Task_scheduler_callback ====================
void __fastcall Concurrency::details::`anonymous namespace'::_Task_scheduler_callback(
        PTP_CALLBACK_INSTANCE Instance,
        LPCWSTR *Context,
        PTP_WORK Work)
{
  int v5; // eax
  int v6; // edx
  __int64 v7; // rbx
  HMODULE phModule; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned int)Concurrency::details::`anonymous namespace'::_Get_STL_host_status() != 1 )
  {
    if ( (unsigned int)mtx_do_lock((__int64)&unk_180074DC8) != 0 )
      goto LABEL_19;
    v5 = dword_180074DE4;
    if ( dword_180074DE4 == 0x7FFFFFFF )
      goto LABEL_18;
    ++qword_180075A90;
    --dword_180074DE4;
    if ( v5 == 1 )
    {
      dword_180074DE0 = -1;
      ReleaseSRWLockExclusive(&stru_180074DD8);
    }
  }
  if ( (unsigned int)Concurrency::details::`anonymous namespace'::_Get_STL_host_status() != 0 )
  {
    phModule = nullptr;
    if ( GetModuleHandleExW(6u, Context[1], &phModule) && phModule != nullptr )
      FreeLibraryWhenCallbackReturns(Instance, phModule);
  }
  ((void (__fastcall *)(LPCWSTR))Context[1])(Context[2]);
  if ( (unsigned int)Concurrency::details::`anonymous namespace'::_Get_STL_host_status() != 1 )
  {
    if ( (unsigned int)mtx_do_lock((__int64)&unk_180074DC8) == 0 )
    {
      v6 = dword_180074DE4;
      if ( dword_180074DE4 != 0x7FFFFFFF )
      {
        v7 = --qword_180075A90;
        --dword_180074DE4;
        if ( v6 == 1 )
        {
          dword_180074DE0 = -1;
          ReleaseSRWLockExclusive(&stru_180074DD8);
        }
        if ( v7 == 0 )
          WakeAllConditionVariable(&ConditionVariable);
        return;
      }
LABEL_18:
      dword_180074DE4 = 2147483646;
      std::_Throw_Cpp_error(6);
    }
LABEL_19:
    std::_Throw_Cpp_error(5);
  }
}

// ==================== 0x1800429e0: Concurrency::details::_PPLTaskContextCallbackBridge ====================
__int64 __fastcall Concurrency::details::_PPLTaskContextCallbackBridge(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL);
  if ( v1 == 0 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return 0;
}

