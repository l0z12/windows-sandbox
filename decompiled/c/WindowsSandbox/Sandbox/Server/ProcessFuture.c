// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/ProcessFuture.c
// Functions: 4

// ==================== 0x14000c2e8: Sandbox::Server::ProcessFuture::~ProcessFuture(void) ====================
void __fastcall Sandbox::Server::ProcessFuture::~ProcessFuture(void **this)
{
  void *v2; // rdx
  Sandbox::Server *v3; // rsi
  DWORD LastError; // ebx
  void *v5; // rdx
  void **v6; // rcx
  struct _TP_WAIT *v7; // rbx
  void *v8; // rcx
  unsigned int v9; // r8d
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(this + 2),
    nullptr);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    this + 1,
    nullptr);
  v3 = (Sandbox::Server *)*this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    Sandbox::Server::CloseProcess(v3, v5);
    SetLastError(LastError);
  }
  *this = nullptr;
  v6 = (void **)*(this + 10);
  if ( v6 != nullptr )
  {
    LOBYTE(v2) = v6 != this + 3;
    (*((void (__fastcall **)(void **, void *))*v6 + 4))(v6, v2);
    *(this + 10) = nullptr;
  }
  v7 = (struct _TP_WAIT *)*(this + 2);
  if ( v7 != nullptr )
  {
    SetThreadpoolWait((PTP_WAIT)*(this + 2), nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(v7, true);
    CloseThreadpoolWait(v7);
  }
  v8 = *(this + 1);
  if ( v8 != nullptr && !CloseHandle(v8) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v9, v10);
  if ( *this != nullptr )
    Sandbox::Server::CloseProcess((Sandbox::Server *)*this, v2);
}

// ==================== 0x140024c3c: Sandbox::Server::ProcessFuture::OnProcessExit(bool) ====================
__int64 __fastcall Sandbox::Server::ProcessFuture::OnProcessExit(Sandbox::Server::ProcessFuture *this, char a2)
{
  int v4; // eax
  int ProcessExitCode; // eax
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+40h] [rbp+18h] BYREF
  int v13; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    v4 = 0;
    v12 = 0;
    if ( a2 == 0 )
    {
      ProcessExitCode = CmsGetProcessExitCode(*(_QWORD *)this, &v12);
      if ( ProcessExitCode < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC3,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
          (const char *)(unsigned int)ProcessExitCode,
          v9);
      v4 = v12;
    }
    LOBYTE(v11) = a2;
    v13 = v4;
    v6 = *((_QWORD *)this + 10);
    if ( v6 == 0 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v6 + 16LL))(v6, &v13, &v11);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCA,
                           (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x140024ce0: Sandbox::Server::ProcessFuture::OnProcessExit(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,ulong) ====================
void __fastcall Sandbox::Server::ProcessFuture::OnProcessExit(
        PTP_CALLBACK_INSTANCE Instance,
        Sandbox::Server::ProcessFuture *Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  int v4; // eax
  const char *v5; // r9
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Sandbox::Server::ProcessFuture::OnProcessExit(Context, WaitResult != 0);
  if ( v4 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEB,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
        (const char *)(unsigned int)v4,
        v6);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xEC,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
        v5);
    }
  }
}

// ==================== 0x1400252ec: Sandbox::Server::ProcessFuture::WaitForExit(ulong const *,ulong *) ====================
__int64 __fastcall Sandbox::Server::ProcessFuture::WaitForExit(HANDLE *this, const unsigned int *a2, unsigned int *a3)
{
  DWORD v5; // eax
  const char *v6; // r9
  int ProcessExitCode; // eax
  const char *v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned int *v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = a2;
  v5 = WaitForSingleObjectEx(*(this + 1), 0x493E0u, false);
  if ( v5 == 258 )
    return 2147943860LL;
  if ( v5 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAE4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v6);
  LODWORD(v13) = 0;
  ProcessExitCode = CmsGetProcessExitCode(*this, &v13);
  if ( ProcessExitCode < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA2,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
        (const char *)(unsigned int)ProcessExitCode,
        v11);
    }
    catch ( ... )
    {
      *(_DWORD *)(v10 + 56) = wil::details::in1diag3::Return_CaughtException(
                                retaddr,
                                (void *)0xA8,
                                (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\processhelpers.cpp",
                                v9);
      return (unsigned int)v13;
    }
  }
  if ( a3 != nullptr )
    *a3 = (unsigned int)v13;
  return 0;
}

