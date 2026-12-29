// Binary: computestorage.dll
// Group:  Concurrency/details/Task_impl_base.c
// Functions: 5

// ==================== 0x180024e60: Concurrency::details::_Task_impl_base::~_Task_impl_base(void) ====================
void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = *((volatile signed __int32 **)this + 9);
  if ( v2 != (volatile signed __int32 *)2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((Concurrency::details::_Task_impl_base *)((char *)this + 232));
  v3 = *((volatile signed __int32 **)this + 25);
  if ( v3 != nullptr && _InterlockedDecrement(v3 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedDecrement(v3 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v4 = *((volatile signed __int32 **)this + 3);
  if ( v4 != nullptr && _InterlockedDecrement(v4 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedDecrement(v4 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
}

// ==================== 0x180027884: Concurrency::details::_Task_impl_base::_HasUserException(void) ====================
bool __fastcall Concurrency::details::_Task_impl_base::_HasUserException(Concurrency::details::_Task_impl_base *this)
{
  return *((_QWORD *)this + 2) != 0;
}

// ==================== 0x180027eb0: Concurrency::details::_Task_impl_base::_RunTaskContinuations(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // r8
  char *v5; // rdx
  Concurrency::details::_TaskInliningMode v6; // r8d
  _QWORD *v7; // rdx
  volatile signed __int32 *v8; // rbx
  _QWORD v9[7]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD *v10; // [rsp+68h] [rbp+1Fh]
  Concurrency::details::_Task_impl_base *v11[2]; // [rsp+70h] [rbp+27h] BYREF

  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0;
  if ( v2 != 0 )
  {
    do
    {
      v3 = *(_QWORD *)(v2 + 8);
      *(_OWORD *)v11 = 0;
      (*(void (__fastcall **)(__int64, Concurrency::details::_Task_impl_base **))(*(_QWORD *)v2 + 16LL))(v2, v11);
      if ( *((_DWORD *)this + 2) != 4 || *(_BYTE *)(v2 + 32) != 0 )
      {
        v6 = *(_DWORD *)(v2 + 36);
        if ( *(_QWORD *)(v2 + 16) != 0 )
        {
          if ( v6 != -1 )
          {
            *(_DWORD *)(v2 + 36) = 16;
            v6 = 16;
          }
          v9[0] = &std::_Func_impl_no_alloc<<lambda_2fa3e3d11fb97352afa77a4a13bfb543>,void,>::`vftable';
          v9[1] = v2;
          v10 = v9;
          Concurrency::details::_ScheduleFuncWithAutoInline(
            (Concurrency::details *)v9,
            (const struct std::function<void (void)> *)(unsigned int)v6,
            v6);
          if ( v10 != nullptr )
          {
            v7 = v9;
            LOBYTE(v7) = v10 != v9;
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v7);
          }
        }
        else
        {
          Concurrency::details::_Task_impl_base::_ScheduleTask(v11[0], (Concurrency::details::_TaskProcHandle *)v2, v6);
        }
      }
      else
      {
        v5 = (char *)this + 16;
        if ( *((_QWORD *)this + 2) != 0 )
        {
          LOBYTE(v4) = 1;
        }
        else
        {
          v5 = (char *)v11[0] + 16;
          v4 = 0;
        }
        LOBYTE(v5) = 1;
        (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, char *, __int64))(*(_QWORD *)v11[0] + 8LL))(
          v11[0],
          v5,
          v4);
        (**(void (__fastcall ***)(__int64, __int64))v2)(v2, 1);
      }
      v8 = (volatile signed __int32 *)v11[1];
      if ( v11[1] != nullptr && _InterlockedDecrement((volatile signed __int32 *)v11[1] + 2) == 0 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedDecrement(v8 + 3) == 0 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      v2 = v3;
    }
    while ( v3 != 0 );
  }
}

// ==================== 0x180028184: Concurrency::details::_Task_impl_base::_ScheduleTask(Concurrency::details::_TaskProcHandle *,Concurrency::details::_TaskInliningMode) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(
        Concurrency::details::_Task_impl_base *this,
        void **a2,
        enum Concurrency::details::_TaskInliningMode a3)
{
  void (__fastcall ***v4)(_QWORD, void (__fastcall *)(void *), void **); // rcx
  Concurrency::details::_Task_impl_base *v5; // rbx
  const std::exception_ptr *v6; // rax
  volatile signed __int32 *v7; // rbx
  void **v8; // [rsp+20h] [rbp-28h] BYREF
  Concurrency::details::_Task_impl_base *v9; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-18h]

  try
  {
    v9 = this;
    if ( a3 == -1 )
    {
      v8 = a2;
      (*((void (__fastcall **)(void **))*a2 + 1))(a2);
      if ( a2 != nullptr )
        (*(void (__fastcall **)(void **, __int64))*a2)(a2, 1);
    }
    else
    {
      v4 = *((void (__fastcall ****)(_QWORD, void (__fastcall *)(void *), void **))this + 26);
      if ( v4 != nullptr )
      {
        (**v4)(v4, Concurrency::details::_TaskProcHandle::_RunChoreBridge, a2);
      }
      else
      {
        v8 = &Concurrency::details::_DefaultPPLTaskScheduler::`vftable';
        Concurrency::details::_DefaultPPLTaskScheduler::schedule(
          (Concurrency::details::_DefaultPPLTaskScheduler *)&v8,
          (void (*)(void *))Concurrency::details::_TaskProcHandle::_RunChoreBridge,
          a2);
      }
    }
  }
  catch ( Concurrency::task_canceled )
  {
    return;
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    return;
  }
  catch ( ... )
  {
    v5 = v9;
    if ( *((_QWORD *)v9 + 2) == 0 )
    {
      v6 = (const std::exception_ptr *)std::current_exception((std::shared_ptr<_EXCEPTION_RECORD const> *)&v9);
      Concurrency::details::_Task_impl_base::_CancelWithException(v5, v6);
      v7 = v10;
      if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
  }
}

// ==================== 0x18002869c: Concurrency::details::_Task_impl_base::_Wait(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(Concurrency::details::_Task_impl_base *this)
{
  Concurrency::details::_Task_impl_base *v1; // rbx
  char *v2; // rcx
  Concurrency::details::_ExceptionHolder *v4; // rax
  const std::exception_ptr *v5; // rax
  Concurrency::details::_ExceptionHolder *v6; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  _Cnd_t v9; // [rsp+48h] [rbp+10h]

  v1 = this;
  if ( *((_BYTE *)this + 12) != 0 )
  {
    v2 = (char *)this + 88;
LABEL_5:
    Concurrency::details::_TaskCollectionBaseImpl::_Wait(v2);
    goto LABEL_6;
  }
  try
  {
    v9 = (Concurrency::details::_Task_impl_base *)((char *)this + 88);
    Concurrency::details::_TaskCollectionBaseImpl::_Wait((char *)this + 88);
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    v1 = this;
  }
  catch ( Concurrency::task_canceled )
  {
    v1 = this;
  }
  catch ( ... )
  {
    if ( !Concurrency::details::_Task_impl_base::_HasUserException(this) )
    {
      v5 = (const std::exception_ptr *)std::current_exception((std::shared_ptr<_EXCEPTION_RECORD const> *)v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(this, v5);
      std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>((std::shared_ptr<struct Concurrency::details::_ExceptionHolder> *)v7);
    }
    v6 = std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>((Concurrency::details::_Task_impl_base *)((char *)this + 16));
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v6);
  }
  if ( *((_BYTE *)v1 + 13) != 0 )
  {
    v2 = (char *)v9;
    goto LABEL_5;
  }
LABEL_6:
  if ( *((_QWORD *)v1 + 2) != 0 )
  {
    v4 = std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>((Concurrency::details::_Task_impl_base *)((char *)v1 + 16));
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v4);
  }
  return (unsigned int)(*((_DWORD *)v1 + 2) == 4) + 1;
}

