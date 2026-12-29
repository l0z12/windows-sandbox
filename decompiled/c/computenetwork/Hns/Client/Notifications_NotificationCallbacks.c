// Binary: computenetwork.dll
// Group:  Hns/Client/Notifications_NotificationCallbacks.c
// Functions: 10

// ==================== 0x18000a868: Hns::Client::Notifications::NotificationCallbacks::NotificationCallbacks(long (*)(void *,void * *,void * *),long (*)(void *),long (*)(void *,ulong *,long *,ushort * *)) ====================
Hns::Client::Notifications::NotificationCallbacks *__fastcall Hns::Client::Notifications::NotificationCallbacks::NotificationCallbacks(
        Hns::Client::Notifications::NotificationCallbacks *this,
        int (*a2)(void *, void **, void **),
        int (*a3)(void *),
        int (*a4)(void *, unsigned int *, int *, unsigned __int16 **))
{
  _QWORD *v4; // rbx
  _QWORD *v6; // rax

  v4 = (_QWORD *)((char *)this + 24);
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = a4;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  v6 = operator new(0x30u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *v4 = v6;
  *((_QWORD *)this + 5) = 0;
  return this;
}

// ==================== 0x18000aa30: Hns::Client::Notifications::NotificationCallbacks::CleanupCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Hns::Client::Notifications::NotificationCallbacks::CleanupCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Hns::Client::Notifications::NotificationCallbacks::NotificationContext *Context,
        PTP_WORK Work)
{
  Hns::Client::Notifications::NotificationCallbacks::CleanupNotificationContext(Context);
  if ( Context != nullptr )
  {
    Hns::Client::Notifications::NotificationCallbacks::NotificationContext::~NotificationContext(Context);
    operator delete(Context, 0x60u);
  }
}

// ==================== 0x18000aa68: Hns::Client::Notifications::NotificationCallbacks::CleanupNotificationContext(Hns::Client::Notifications::NotificationCallbacks::NotificationContext *) ====================
static void __fastcall Hns::Client::Notifications::NotificationCallbacks::CleanupNotificationContext(PTP_WAIT *a1)
{
  PTP_WAIT *v1; // rbx

  v1 = a1 + 4;
  WaitForThreadpoolWaitCallbacks(a1[4], true);
  SetThreadpoolWait(*v1, nullptr, nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)v1,
    nullptr);
  WaitForThreadpoolWaitCallbacks(a1[6], true);
  SetThreadpoolWait(a1[6], nullptr, nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(a1 + 6),
    nullptr);
}

// ==================== 0x18000aaf4: Hns::Client::Notifications::NotificationCallbacks::CompleteCallback(Hns::Client::Notifications::NotificationCallbacks::NotificationContext *) ====================
bool __fastcall Hns::Client::Notifications::NotificationCallbacks::CompleteCallback(
        Hns::Client::Notifications::NotificationCallbacks *this,
        Hns::Client::Notifications::NotificationCallbacks::NotificationContext *a2)
{
  RTL_SRWLOCK *v2; // rdi
  bool v4; // si

  v2 = (RTL_SRWLOCK *)((char *)a2 + 64);
  AcquireSRWLockExclusive((PSRWLOCK)a2 + 8);
  *((_DWORD *)a2 + 14) = 0;
  v4 = *((_BYTE *)a2 + 60) == 0;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  WakeAllConditionVariable((PCONDITION_VARIABLE)a2 + 9);
  return v4;
}

// ==================== 0x18000ac28: Hns::Client::Notifications::NotificationCallbacks::OnNotificationPending(Hns::Client::Notifications::NotificationCallbacks::NotificationContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Hns::Client::Notifications::NotificationCallbacks::OnNotificationPending(
        Hns::Client::Notifications::NotificationCallbacks *this,
        Hns::Client::Notifications::NotificationCallbacks::NotificationContext *a2)
{
  Hns::Client::Notifications::NotificationCallbacks::NotificationContext *v2; // rbx
  char v4; // di
  char v5; // si
  int v6; // eax
  Hns::Client::Notifications::NotificationCallbacks *v7; // rcx
  void *v8; // rdi
  DWORD LastError; // ebx
  unsigned int v10; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-44h] BYREF
  void *v12; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v13; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v14[6]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v17; // [rsp+90h] [rbp+18h]
  void **v18; // [rsp+98h] [rbp+20h] BYREF

  v14[1] = -2;
  v2 = a2;
  if ( Hns::Client::Notifications::NotificationCallbacks::StartCallback(this, a2) )
  {
    try
    {
      v11 = 0;
      v10 = 0;
      v4 = 1;
      v17 = 1;
      v5 = 1;
      v12 = nullptr;
      v18 = &v12;
      v13 = &v10;
      v14[0] = &v11;
      v6 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void *,unsigned short const *,unsigned short * *,unsigned short * *),void * &,unsigned short const * &,unsigned short * * &,unsigned short * *>(
             *((_QWORD *)this + 2),
             (int)v2,
             (int)v14,
             (__int64)&v13,
             (__int64)&v18);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x134,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
          (const char *)(unsigned int)v6,
          (int)"Failed to query notification for handle %p",
          *(const char **)v2);
        v4 = 0;
        v17 = 0;
      }
    }
    catch ( ... )
    {
      v11 = 0x1000000;
      v10 = 0;
      v8 = v12;
      if ( v12 != nullptr )
      {
        LastError = GetLastError();
        MIDL_user_free(v8);
        SetLastError(LastError);
      }
      v12 = nullptr;
      LOBYTE(v18) = 0;
      v2 = a2;
      v4 = v17;
      v5 = 0;
    }
    if ( v4 != 0 )
      (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, void *))v2 + 1))(v11, *((_QWORD *)v2 + 2), v10, v12);
    if ( Hns::Client::Notifications::NotificationCallbacks::CompleteCallback(v7, v2) && v5 != 0 )
      SetThreadpoolWait(*((PTP_WAIT *)v2 + 4), *((HANDLE *)v2 + 3), nullptr);
    if ( v12 != nullptr )
      MIDL_user_free(v12);
  }
}

// ==================== 0x18000ae24: Hns::Client::Notifications::NotificationCallbacks::RegisterCallback(void *,void *,void (*)(ulong,void *,long,ushort const *)) ====================
// Hidden C++ exception states: #wind=6
char *__fastcall Hns::Client::Notifications::NotificationCallbacks::RegisterCallback(
        RTL_SRWLOCK *this,
        char *a2,
        void *a3,
        void (*a4)(unsigned int, void *, int, const unsigned __int16 *))
{
  char *v7; // r14
  void **v8; // r12
  HANDLE *v9; // r13
  Hns::Client::Notifications::NotificationCallbacks::NotificationContext *v10; // rbx
  _TP_WAIT *ThreadpoolWait; // rax
  unsigned int v12; // r8d
  const char *v13; // r9
  _TP_WAIT *v14; // rax
  unsigned int v15; // r8d
  const char *v16; // r9
  PTP_WORK ThreadpoolWork; // rsi
  unsigned int v18; // r8d
  const char *v19; // r9
  struct _TP_WORK *v20; // r15
  DWORD LastError; // edi
  HANDLE v22; // rsi
  DWORD v23; // edi
  void *v24; // rsi
  DWORD v25; // edi
  unsigned int (__fastcall *Ptr)(_QWORD, _QWORD, _QWORD); // rdi
  RTL_SRWLOCK *v27; // rsi
  __int64 v28; // rcx
  unsigned int v29; // r12d
  volatile signed __int32 *v30; // rdi
  char v31; // di
  __int64 *v32; // r15
  __int64 *v33; // rax
  __int64 *v34; // rcx
  __int64 **v35; // rax
  int v37; // [rsp+20h] [rbp-59h]
  char *v38[2]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v39; // [rsp+40h] [rbp-39h]
  char *v40; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v41[2]; // [rsp+60h] [rbp-19h] BYREF
  __int16 v42; // [rsp+70h] [rbp-9h]
  __int64 v43; // [rsp+78h] [rbp-1h]
  _BYTE v44[8]; // [rsp+80h] [rbp+7h] BYREF
  volatile signed __int32 *v45; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char *v48; // [rsp+E8h] [rbp+6Fh] BYREF
  Hns::Client::Notifications::NotificationCallbacks::NotificationContext *v49; // [rsp+F0h] [rbp+77h]
  char *v50; // [rsp+F8h] [rbp+7Fh] BYREF

  v48 = a2;
  v43 = -2;
  v7 = (char *)operator new(0x60u);
  *(_WORD *)(v7 + 61) = 0;
  v7[63] = 0;
  v8 = (void **)(v7 + 24);
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = 0;
  v9 = (HANDLE *)(v7 + 40);
  *((_QWORD *)v7 + 5) = 0;
  *((_QWORD *)v7 + 6) = 0;
  *((_DWORD *)v7 + 14) = 0;
  v7[60] = 0;
  *((_QWORD *)v7 + 8) = 0;
  *((_QWORD *)v7 + 9) = 0;
  *((_QWORD *)v7 + 10) = 0;
  v10 = (Hns::Client::Notifications::NotificationCallbacks::NotificationContext *)v7;
  v49 = (Hns::Client::Notifications::NotificationCallbacks::NotificationContext *)v7;
  *(_QWORD *)v7 = v48;
  *((_QWORD *)v7 + 1) = a4;
  *((_QWORD *)v7 + 2) = a3;
  *((_QWORD *)v7 + 11) = this;
  ThreadpoolWait = CreateThreadpoolWait(Hns::Client::Notifications::NotificationCallbacks::WaitCallback, v7, nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(v7 + 32),
    ThreadpoolWait);
  if ( *((_QWORD *)v7 + 4) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x49, v12, v13);
  v14 = CreateThreadpoolWait(Hns::Client::Notifications::NotificationCallbacks::WaitCallback, v7, nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(v7 + 48),
    v14);
  if ( *((_QWORD *)v7 + 6) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x4D, v15, v16);
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Hns::Client::Notifications::NotificationCallbacks::CleanupCallback,
                     v7,
                     nullptr);
  v20 = *((struct _TP_WORK **)v7 + 10);
  if ( v20 != nullptr )
  {
    LastError = GetLastError();
    CloseThreadpoolWork(v20);
    SetLastError(LastError);
  }
  *((_QWORD *)v7 + 10) = ThreadpoolWork;
  if ( ThreadpoolWork == nullptr )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x52, v18, v19);
  v38[0] = v48;
  v22 = *v9;
  if ( (char *)*v9 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v23 = GetLastError();
    CloseHandle(v22);
    SetLastError(v23);
  }
  *v9 = nullptr;
  v50 = v7 + 40;
  v24 = *v8;
  if ( (char *)*v8 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v25 = GetLastError();
    CloseHandle(v24);
    SetLastError(v25);
  }
  *v8 = nullptr;
  v40 = v7 + 24;
  Ptr = (unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))this->Ptr;
  v27 = (RTL_SRWLOCK *)(*(_QWORD *)Hns::Client::RpcHelper::GetRpcClient(v44) + 8LL);
  AcquireSRWLockShared(v27);
  v29 = Rpc::RpcClient::InvokeRpcFunctionInternal<long (*)(void *,unsigned short const *,unsigned short * *),void * &,unsigned short const * &,unsigned short * *>(
          v28,
          Ptr,
          &v48,
          &v40,
          &v50);
  if ( v27 != nullptr )
    ReleaseSRWLockShared(v27);
  v30 = v45;
  if ( v45 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v45 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v30)(v30);
      if ( _InterlockedExchangeAdd(v30 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL))(v30);
    }
    v10 = v49;
  }
  wil::details::in1diag3::Throw_IfFailedMsg(
    retaddr,
    (void *)0x5B,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
    (const char *)v29,
    (int)"Failed to register notifications for handle %p",
    v38[0]);
  v41[0] = this;
  v41[1] = &v48;
  v31 = 1;
  v42 = 257;
  AcquireSRWLockExclusive(this + 5);
  v32 = *((__int64 **)this + 3);
  v33 = (__int64 *)v32[1];
  v39 = (unsigned __int64)v33;
  v34 = v32;
  while ( *((_BYTE *)v33 + 25) == 0 )
  {
    *(_QWORD *)&v39 = v33;
    if ( v33[4] >= (unsigned __int64)v48 )
    {
      DWORD2(v39) = 1;
      v34 = v33;
      v33 = (__int64 *)*v33;
    }
    else
    {
      DWORD2(v39) = 0;
      v33 = (__int64 *)v33[2];
    }
  }
  if ( *((_BYTE *)v34 + 25) != 0 || (unsigned __int64)v48 < v34[4] )
  {
    if ( *((_QWORD *)this + 4) == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v35 = (__int64 **)operator new(0x30u);
    v35[4] = (__int64 *)v48;
    v10 = nullptr;
    v49 = nullptr;
    v35[5] = (__int64 *)v7;
    *v35 = v32;
    v35[1] = v32;
    v35[2] = v32;
    *((_WORD *)v35 + 12) = 0;
    *(__int128 *)v38 = v39;
    std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,std::unique_ptr<Hns::Client::Notifications::NotificationCallbacks::NotificationContext>>>>::_Insert_node(
      this + 3,
      v38);
  }
  else
  {
    v31 = 0;
  }
  if ( v31 == 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
      (const char *)0x800700B7LL,
      v37);
  if ( this != (RTL_SRWLOCK *)-40LL )
    ReleaseSRWLockExclusive(this + 5);
  SetThreadpoolWait(*((PTP_WAIT *)v7 + 4), *((HANDLE *)v7 + 3), nullptr);
  SetThreadpoolWait(*((PTP_WAIT *)v7 + 6), *v9, nullptr);
  HIBYTE(v42) = 0;
  wil::details::ScopeExitFnGuard<<lambda_ce4f58e6acb0bd507de9c422b318be30> >::operator()(v41);
  if ( v10 != nullptr )
  {
    Hns::Client::Notifications::NotificationCallbacks::NotificationContext::~NotificationContext(v10);
    operator delete(v10, 0x60u);
  }
  return v7;
}

// ==================== 0x18000b290: Hns::Client::Notifications::NotificationCallbacks::RemoveNotificationContext(void *) ====================
// Hidden C++ exception states: #wind=1
char __fastcall Hns::Client::Notifications::NotificationCallbacks::RemoveNotificationContext(
        Hns::Client::Notifications::NotificationCallbacks *this,
        unsigned __int64 a2)
{
  char v4; // r15
  __int64 v5; // rbx
  RTL_SRWLOCK *v6; // r12
  __int64 *v7; // rdx
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 *j; // r8
  __int64 *v11; // rdx
  __int64 *i; // rcx
  __int64 v13; // rax
  void *v14; // r14
  void *v15; // rsi
  int v16; // r14d
  int v17; // eax
  wil *v18; // rcx
  unsigned int v20; // eax
  const char *v21; // [rsp+28h] [rbp-50h]
  int v22; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v24; // [rsp+90h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v24 = 0;
  v6 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v7 = *((__int64 **)this + 3);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  while ( *((_BYTE *)v8 + 25) == 0 )
  {
    if ( v8[4] >= a2 )
    {
      v9 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  if ( *((_BYTE *)v9 + 25) == 0 && a2 >= v9[4] && v9 != v7 )
  {
    v5 = v9[5];
    v9[5] = 0;
    v24 = v5;
    j = (__int64 *)v9[2];
    v11 = v9;
    if ( *((_BYTE *)j + 25) != 0 )
    {
      for ( i = (__int64 *)v9[1]; *((_BYTE *)i + 25) == 0 && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v9 = i;
    }
    else
    {
      for ( j = (__int64 *)*j; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        ;
    }
    v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,std::unique_ptr<Hns::Client::Notifications::NotificationCallbacks::NotificationContext>>>>::_Extract(
            (char *)this + 24,
            v11,
            j);
    v14 = (void *)v13;
    v15 = *(void **)(v13 + 40);
    if ( v15 != nullptr )
    {
      Hns::Client::Notifications::NotificationCallbacks::NotificationContext::~NotificationContext(*(Hns::Client::Notifications::NotificationCallbacks::NotificationContext **)(v13 + 40));
      operator delete(v15, 0x60u);
    }
    operator delete(v14, 0x30u);
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  if ( v5 != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 64));
    v16 = *(_DWORD *)(v5 + 56);
    v4 = 1;
    *(_BYTE *)(v5 + 60) = 1;
    if ( v5 != -64 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 64));
    WakeAllConditionVariable((PCONDITION_VARIABLE)(v5 + 72));
    try
    {
      v17 = Hns::Client::RpcHelper::InvokeRpcFunction<long (*)(void * *),void * *>(*((_QWORD *)this + 1), v5);
      v18 = retaddr;
      if ( v17 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xB5,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
          (const char *)(unsigned int)v17,
          v22);
    }
    catch ( ... )
    {
      v20 = wil::ResultFromCaughtException(v18);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0xB9,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
        (const char *)v20,
        (int)"Unregister notification failed",
        v21);
      v4 = 1;
      v5 = v24;
    }
    if ( v16 == GetCurrentThreadId() )
    {
      SubmitThreadpoolWork(*(PTP_WORK *)(v5 + 80));
      v5 = 0;
    }
    else
    {
      Hns::Client::Notifications::NotificationCallbacks::CleanupNotificationContext((PTP_WAIT *)v5);
    }
  }
  if ( v5 != 0 )
  {
    Hns::Client::Notifications::NotificationCallbacks::NotificationContext::~NotificationContext((Hns::Client::Notifications::NotificationCallbacks::NotificationContext *)v5);
    operator delete((void *)v5, 0x60u);
  }
  return v4;
}

// ==================== 0x18000b4a8: Hns::Client::Notifications::NotificationCallbacks::StartCallback(Hns::Client::Notifications::NotificationCallbacks::NotificationContext *) ====================
char __fastcall Hns::Client::Notifications::NotificationCallbacks::StartCallback(
        Hns::Client::Notifications::NotificationCallbacks *this,
        Hns::Client::Notifications::NotificationCallbacks::NotificationContext *a2)
{
  RTL_SRWLOCK *v2; // rdi
  char v4; // si

  v2 = (RTL_SRWLOCK *)((char *)a2 + 64);
  AcquireSRWLockExclusive((PSRWLOCK)a2 + 8);
  v4 = 0;
  while ( *((_DWORD *)a2 + 14) != 0 )
  {
    if ( *((_BYTE *)a2 + 60) != 0 )
      goto LABEL_7;
    SleepConditionVariableSRW((PCONDITION_VARIABLE)a2 + 9, v2, 0xFFFFFFFF, 0);
  }
  if ( *((_BYTE *)a2 + 60) == 0 )
  {
    *((_DWORD *)a2 + 14) = GetCurrentThreadId();
    v4 = 1;
  }
LABEL_7:
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return v4;
}

// ==================== 0x18000b588: Hns::Client::Notifications::NotificationCallbacks::UnregisterCallback(void *,void * *) ====================
void __fastcall Hns::Client::Notifications::NotificationCallbacks::UnregisterCallback(
        Hns::Client::Notifications::NotificationCallbacks *this,
        void **a2,
        void **a3)
{
  void *v3; // rdx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
      (const char *)0x80070006LL,
      v4);
  if ( a3 == nullptr )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
      (const char *)0x80004003LL,
      v4);
  v3 = *a2;
  *a3 = v3;
  if ( Hns::Client::Notifications::NotificationCallbacks::RemoveNotificationContext(this, (unsigned __int64)v3) == 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x87,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\computenetwork\\src\\notificationcallbacks.cpp",
      (const char *)0x80070006LL,
      v4);
}

// ==================== 0x18000b610: Hns::Client::Notifications::NotificationCallbacks::WaitCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,ulong) ====================
void __fastcall Hns::Client::Notifications::NotificationCallbacks::WaitCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Hns::Client::Notifications::NotificationCallbacks **Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  Hns::Client::Notifications::NotificationCallbacks *v5; // rcx

  if ( Context != nullptr )
  {
    if ( Wait == Context[4] )
    {
      Hns::Client::Notifications::NotificationCallbacks::OnNotificationPending(
        Context[11],
        (Hns::Client::Notifications::NotificationCallbacks::NotificationContext *)Context);
    }
    else if ( Hns::Client::Notifications::NotificationCallbacks::StartCallback(
                Instance,
                (Hns::Client::Notifications::NotificationCallbacks::NotificationContext *)Context) != 0 )
    {
      ((void (__fastcall *)(__int64, Hns::Client::Notifications::NotificationCallbacks *, _QWORD, _QWORD))Context[1])(
        0x1000000,
        Context[2],
        0,
        0);
      Hns::Client::Notifications::NotificationCallbacks::CompleteCallback(
        v5,
        (Hns::Client::Notifications::NotificationCallbacks::NotificationContext *)Context);
    }
  }
}

