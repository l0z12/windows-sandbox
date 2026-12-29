// Binary: CmAgent.dll
// Group:  Container/Manager/Agent_Service_CmAgentService.c
// Functions: 4

// ==================== 0x180007280: Container::Manager::Agent::Service::CmAgentService::Initialize(void) ====================
__int64 __fastcall Container::Manager::Agent::Service::CmAgentService::Initialize(
        Container::Manager::Agent::Service::CmAgentService *this)
{
  Container::Manager::Agent::Service::CmAgentService *v1; // rcx
  SERVICE_STATUS_HANDLE v2; // rsi
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v3; // r8
  const char *v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rcx
  bool v9; // zf
  unsigned int v10; // eax
  HANDLE v11; // rbx
  wil::details *v12; // rcx
  HANDLE Event; // rdi
  __int64 (__fastcall *v14)(HANDLE *, const WCHAR *, HANDLE, __int64 (__fastcall *)()); // rax
  unsigned int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // r8d
  const char *v18; // r9
  int LastErrorFailHr; // eax
  HANDLE v20; // rsi
  HANDLE v21; // rdi
  DWORD LastError; // ebx
  unsigned int v23; // [rsp+20h] [rbp-40h]
  _GUID Endpoint; // [rsp+40h] [rbp-20h] BYREF
  _WORD v25[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HANDLE WaitHandle; // [rsp+80h] [rbp+20h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp+28h] BYREF

  WaitHandle = this;
  AcquireSRWLockExclusive(&SRWLock);
  Container::Manager::Agent::Service::CmAgentService::Reset(v1);
  ReleaseSRWLockExclusive(&SRWLock);
  v2 = RegisterServiceCtrlHandlerExW(L"cmagent", `anonymous namespace'::ServiceHandlerCallback, nullptr);
  if ( v2 == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
             v4);
  *(_QWORD *)&Endpoint.Data1 = v25;
  *(_QWORD *)Endpoint.Data4 = v25;
  v25[0] = 0;
  v6 = Csl::GuidToString((Csl *)&unk_180040820, &Endpoint, v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
      (const char *)(unsigned int)v6,
      v23);
LABEL_5:
    v8 = *(void **)&Endpoint.Data1;
    v9 = *(_QWORD *)&Endpoint.Data1 == (_QWORD)v25;
LABEL_6:
    if ( !v9 )
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&Endpoint,
          L":parent",
          7u) )
  {
    v7 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
      (const char *)0x8007000ELL,
      v23);
    v8 = *(void **)&Endpoint.Data1;
    v9 = *(_QWORD *)&Endpoint.Data1 == (_QWORD)v25;
    goto LABEL_6;
  }
  v10 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncacn_hvsocket", 0xAu, *(RPC_WSTR *)&Endpoint.Data1, nullptr);
  if ( v10 != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x66,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
           (const char *)v10,
           v23);
    goto LABEL_5;
  }
  v11 = nullptr;
  hObject = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( Event != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      Event);
    v11 = hObject;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v12);
    v16 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        v23);
LABEL_23:
      if ( *(_WORD **)&Endpoint.Data1 != v25 )
        operator delete(*(void **)&Endpoint.Data1, (const std::nothrow_t *)&std::nothrow);
      return v16;
    }
  }
  v14 = *(__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, __int64 (__fastcall *)()))(qword_18004C198 + 192);
  WaitHandle = nullptr;
  v15 = v14(&WaitHandle, L"cmagent", v11, `anonymous namespace'::ServiceStopCallback);
  if ( v15 != 0 )
  {
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x78,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
            (const char *)v15,
            0);
    if ( (char *)WaitHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      UnregisterWait(WaitHandle);
    if ( v11 != nullptr && !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    goto LABEL_23;
  }
  hServiceStatus = v2;
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &::hObject,
    v11);
  v20 = WaitHandle;
  v21 = ::WaitHandle;
  if ( (char *)::WaitHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    UnregisterWait(v21);
    SetLastError(LastError);
  }
  ::WaitHandle = v20;
  WaitHandle = nullptr;
  if ( *(_WORD **)&Endpoint.Data1 != v25 )
    operator delete(*(void **)&Endpoint.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180008044: Container::Manager::Agent::Service::CmAgentService::Reset(void) ====================
void __fastcall Container::Manager::Agent::Service::CmAgentService::Reset(
        Container::Manager::Agent::Service::CmAgentService *this)
{
  HANDLE v1; // rdi
  DWORD LastError; // ebx

  hServiceStatus = nullptr;
  ServiceStatus.dwServiceSpecificExitCode = 0u;
  ServiceStatus.dwCheckPoint = 0u;
  *(_OWORD *)&ServiceStatus.dwServiceType = 0;
  ServiceStatus.dwWaitHint = 0;
  byte_18004C1B8 = 0;
  byte_18004C1D0 = 0;
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hObject,
    0);
  v1 = WaitHandle;
  if ( (char *)WaitHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    UnregisterWait(v1);
    SetLastError(LastError);
  }
  WaitHandle = nullptr;
}

// ==================== 0x180008ab8: Container::Manager::Agent::Service::CmAgentService::Start(void) ====================
__int64 __fastcall Container::Manager::Agent::Service::CmAgentService::Start(RPC_BINDING_VECTOR *this)
{
  Container::Manager::Agent::Core *v1; // rcx
  const char *v2; // r9
  __int64 v3; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  Container::Manager::Agent::Core::Details::FirstBootExperienceManager *v7; // rbx
  int started; // eax
  int v9; // eax
  unsigned int v10; // eax
  RPC_BINDING_VECTOR **v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // ebx
  RPC_BINDING_VECTOR *v14; // rsi
  DWORD LastError; // ebx
  unsigned int v16; // [rsp+20h] [rbp-79h]
  RPC_BINDING_VECTOR *v17; // [rsp+40h] [rbp-59h] BYREF
  int v18; // [rsp+50h] [rbp-49h] BYREF
  unsigned int (*v19)(void *, struct _SN_ONCREATESESSION_PARAMS *); // [rsp+58h] [rbp-41h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  RPC_BINDING_VECTOR *BindingVector; // [rsp+100h] [rbp+67h] BYREF
  RPC_BINDING_VECTOR *v22; // [rsp+108h] [rbp+6Fh] BYREF
  RPC_BINDING_VECTOR *v23; // [rsp+110h] [rbp+77h] BYREF
  RPC_BINDING_VECTOR *v24; // [rsp+118h] [rbp+7Fh] BYREF

  BindingVector = this;
  ServiceStatus.dwControlsAccepted = 0;
  ServiceStatus.dwCheckPoint = 0;
  ServiceStatus.dwServiceType = 32;
  ServiceStatus.dwCurrentState = 2;
  ServiceStatus.dwWaitHint = 5000;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
  {
    v3 = 153;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
             v2);
  }
  v5 = Container::Manager::Agent::Core::Initialize(v1);
  if ( v5 < 0 )
  {
    v6 = 157;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
      (const char *)(unsigned int)v5,
      v16);
    return (unsigned int)v5;
  }
  v7 = qword_18004D018;
  byte_18004C1B8 = 1;
  if ( qword_18004D018 != nullptr )
  {
    memset_0(&v18, 0, 0x80u);
    v18 = 1;
    v19 = Container::Manager::Agent::Core::Details::FirstBootExperienceManager::OnCreateSession;
    v16 = (_DWORD)v7 + 8;
    started = SysNotifyStartServer("CmAgent", 128, &v18, v7);
    if ( started < 0 )
    {
      v9 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x9A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
             (const char *)(unsigned int)started,
             v16);
      v5 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F1,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v9,
          v16);
        v6 = 160;
        goto LABEL_6;
      }
    }
  }
  BindingVector = nullptr;
  v10 = RpcServerInqBindings(&BindingVector);
  if ( v10 != 0 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xBB,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
           (const char *)v10,
           v16);
    if ( BindingVector == nullptr )
      goto LABEL_21;
    v22 = BindingVector;
    v11 = &v22;
    goto LABEL_20;
  }
  v12 = RpcServerRegisterIf3(IfSpec, 0, 0, 17);
  if ( v12 != 0 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xC5,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
           (const char *)v12,
           0x4D2u);
    if ( BindingVector == nullptr )
      goto LABEL_21;
    v23 = BindingVector;
    v11 = &v23;
    goto LABEL_20;
  }
  v13 = RpcEpRegisterW(IfSpec, BindingVector, nullptr, nullptr);
  if ( v13 == 0 )
  {
    v14 = BindingVector;
    if ( qword_18004C1C8 != 0 )
    {
      v17 = (RPC_BINDING_VECTOR *)qword_18004C1C8;
      LastError = GetLastError();
      RpcBindingVectorFree(&v17);
      SetLastError(LastError);
    }
    qword_18004C1C8 = (__int64)v14;
    goto LABEL_26;
  }
  RpcServerUnregisterIfEx(IfSpec, nullptr, 0);
  v5 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0xD3,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\rpc\\common\\rpcutilities.cpp",
         (const char *)v13,
         0x4D2u);
  if ( BindingVector != nullptr )
  {
    v24 = BindingVector;
    v11 = &v24;
LABEL_20:
    RpcBindingVectorFree(v11);
  }
LABEL_21:
  if ( v5 < 0 )
  {
    v6 = 165;
    goto LABEL_6;
  }
LABEL_26:
  byte_18004C1D0 = 1;
  ServiceStatus.dwControlsAccepted = 1;
  ServiceStatus.dwCurrentState = 4;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
  {
    v3 = 173;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\service\\service.cpp",
             v2);
  }
  return 0;
}

// ==================== 0x180009148: Container::Manager::Agent::Service::CmAgentService::Stop(long) ====================
void __fastcall Container::Manager::Agent::Service::CmAgentService::Stop(
        Container::Manager::Agent::Service::CmAgentService *this,
        DWORD a2)
{
  Container::Manager::Agent::Core::Details::FirstBootExperienceManager *v3; // rbx
  unsigned int v4; // r8d
  const char *v5; // r9
  Container::Manager::Agent::Service::CmAgentService *v6; // rcx
  unsigned int v7; // r8d
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AcquireSRWLockExclusive(&SRWLock);
  if ( byte_18004C1D0 != 0 )
    Container::Manager::Rpc::Server::Shutdown((Container::Manager::Rpc::Server *)&IfSpec);
  if ( byte_18004C1B8 != 0 )
  {
    v3 = qword_18004D018;
    qword_18004D018 = nullptr;
    if ( v3 != nullptr )
    {
      Container::Manager::Agent::Core::Details::FirstBootExperienceManager::~FirstBootExperienceManager(v3);
      operator delete(v3, (const std::nothrow_t *)0x178);
    }
    if ( (char *)hThread - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( !SetEvent(qword_18004CFA8) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v4, v5);
      WaitForSingleObject(hThread, 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hThread,
        nullptr);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hTimer,
        nullptr);
    }
  }
  ServiceStatus.dwCurrentState = 1;
  ServiceStatus.dwWin32ExitCode = a2;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0xCF, v7, v8);
  Container::Manager::Agent::Service::CmAgentService::Reset(v6);
  ReleaseSRWLockExclusive(&SRWLock);
}

