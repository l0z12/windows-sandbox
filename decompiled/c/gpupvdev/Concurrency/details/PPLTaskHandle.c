// Binary: gpupvdev.dll
// Group:  Concurrency/details/PPLTaskHandle.c
// Functions: 2

// ==================== 0x180013fc0: Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle> ====================
void **__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(
        _QWORD *a1)
{
  volatile signed __int32 *v2; // rbx

  *a1 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  v2 = (volatile signed __int32 *)a1[2];
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  *a1 = &Concurrency::details::_TaskProcHandle::`vftable';
  return &Concurrency::details::_TaskProcHandle::`vftable';
}

// ==================== 0x18002ab20: Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke ====================
// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(
        __int64 a1)
{
  __int64 v2; // rsi
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  Concurrency::details::_Task_impl_base *v8; // rbx
  const std::exception_ptr *v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( (unsigned int)mtx_do_lock(v2 + 32) != 0 )
    std::_Throw_Cpp_error(5);
  if ( *(_DWORD *)(v2 + 60) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 60) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  if ( *(_DWORD *)(v2 + 8) == 2 )
  {
    v3 = (*(_DWORD *)(v2 + 60))-- == 1;
    if ( v3 )
    {
      *(_DWORD *)(v2 + 56) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 48));
    }
    v4 = *(_QWORD *)(a1 + 8);
    v5 = v4 + 16;
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v4 + 8LL))(v4, v5, 0, 0, v4 + 16);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 1;
    v3 = (*(_DWORD *)(v2 + 60))-- == 1;
    if ( v3 )
    {
      *(_DWORD *)(v2 + 56) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 48));
    }
    try
    {
      Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_4e74f1e14f4b121e9385f2ad0bfe5279>,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    }
    catch ( Concurrency::task_canceled )
    {
      v6 = *(_QWORD *)(a1 + 8);
      v7 = v6 + 16;
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 8LL))(v6, v7, 0, 0, v6 + 16);
      return;
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v11 = *(_QWORD *)(a1 + 8);
      v12 = v11 + 16;
      LOBYTE(v12) = 1;
      guard_dispatch_icall$thunk$10345483385596137414(v11, v12, 0, 0, v11 + 16);
      return;
    }
    catch ( ... )
    {
      v8 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
      v9 = (const std::exception_ptr *)std::current_exception((std::shared_ptr<_EXCEPTION_RECORD const> *)v13);
      Concurrency::details::_Task_impl_base::_CancelWithException(v8, v9);
      v10 = (volatile signed __int32 *)v13[1];
      if ( v13[1] != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v13[1] + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
}

