// Binary: computestorage.dll
// Group:  Concurrency/details/PPLTaskHandle.c
// Functions: 2

// ==================== 0x180024724: Concurrency::details::_PPLTaskHandle<uchar,Concurrency::task<uchar>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<uchar,Concurrency::task<uchar>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(void) ====================
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(
        Concurrency::details::_PPLTaskHandle<unsigned char, struct Concurrency::task<unsigned char>::_InitialTaskHandle<void, class <lambda_92025865ef304844afd880c1a9e1f846>, struct Concurrency::details::_TypeSelectorNoAsync>, Concurrency::details::_TaskProcHandle> *this)
{
  volatile signed __int32 *v2; // rbx

  *(_QWORD *)this = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`vftable';
  v2 = *((volatile signed __int32 **)this + 2);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  *(_QWORD *)this = &Concurrency::details::_TaskProcHandle::`vftable';
}

// ==================== 0x1800289a0: Concurrency::details::_PPLTaskHandle<uchar,Concurrency::task<uchar>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(
        Concurrency::details::_PPLTaskHandle<unsigned char, struct Concurrency::task<unsigned char>::_InitialTaskHandle<void, class <lambda_92025865ef304844afd880c1a9e1f846>, struct Concurrency::details::_TypeSelectorNoAsync>, Concurrency::details::_TaskProcHandle> *this)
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

  v2 = *((_QWORD *)this + 1);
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
    v4 = *((_QWORD *)this + 1);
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
      Concurrency::task<unsigned char>::_InitialTaskHandle<void,<lambda_92025865ef304844afd880c1a9e1f846>,Concurrency::details::_TypeSelectorNoAsync>::_Init((__int64)this);
    }
    catch ( Concurrency::task_canceled )
    {
      v6 = *((_QWORD *)this + 1);
      v7 = v6 + 16;
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 8LL))(v6, v7, 0, 0, v6 + 16);
      return;
    }
    catch ( Concurrency::details::_Interruption_exception )
    {
      v11 = *((_QWORD *)this + 1);
      v12 = v11 + 16;
      LOBYTE(v12) = 1;
      guard_dispatch_icall$thunk$10345483385596137414(v11, v12, 0, 0, v11 + 16);
      return;
    }
    catch ( ... )
    {
      v8 = *((Concurrency::details::_Task_impl_base **)this + 1);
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

