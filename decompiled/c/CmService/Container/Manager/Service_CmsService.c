// Binary: CmService.dll
// Group:  Container/Manager/Service_CmsService.c
// Functions: 6

// ==================== 0x18002584c: Container::Manager::Service::CmsService::~CmsService(void) ====================
void __fastcall Container::Manager::Service::CmsService::~CmsService(Container::Manager::Service::CmsService *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  char *v5; // rcx
  void *v6; // rcx
  unsigned int v7; // r8d
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Container::Manager::Rpc::Server::~Server((Container::Manager::Service::CmsService *)((char *)this + 128));
  Container::Manager::Rpc::Server::~Server((Container::Manager::Service::CmsService *)((char *)this + 104));
  v2 = *((void **)this + 12);
  if ( v2 != nullptr )
    LocalFree(v2);
  v3 = *((void **)this + 11);
  if ( v3 != nullptr )
    LocalFree(v3);
  v4 = *((void **)this + 9);
  if ( v4 != nullptr )
    LocalFree(v4);
  v5 = *((char **)this + 8);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    UnregisterWait(v5);
  v6 = *((void **)this + 7);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v7, v8);
}

// ==================== 0x1800259d4: Container::Manager::Service::CmsService::Initialize(void) ====================
__int64 __fastcall Container::Manager::Service::CmsService::Initialize(Container::Manager::Service::CmsService *this)
{
  Container::Manager::Service::CmsService *v1; // rcx
  SERVICE_STATUS_HANDLE v2; // rsi
  const char *v3; // r9
  HLOCAL v5; // rax
  void *v6; // rdi
  unsigned int LastError; // ebx
  NTSTATUS v8; // eax
  const char *v9; // r9
  const char *v10; // r9
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // r8d
  const char *v16; // r9
  __int64 (__fastcall *v17)(HANDLE *, const WCHAR *, HANDLE, __int64 (__fastcall *)()); // rax
  HANDLE v18; // rbx
  unsigned int v19; // eax
  int v20; // esi
  unsigned int v21; // r8d
  const char *v22; // r9
  HANDLE v23; // rsi
  HANDLE v24; // rdi
  DWORD v25; // ebx
  unsigned int v26; // [rsp+20h] [rbp-40h]
  HANDLE hObject; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL v28; // [rsp+48h] [rbp-18h] BYREF
  struct _UNICODE_STRING ServiceName; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  Container::Manager::Service::CmsService *ServiceSidLength; // [rsp+90h] [rbp+30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+98h] [rbp+38h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+A0h] [rbp+40h] BYREF
  HANDLE WaitHandle; // [rsp+A8h] [rbp+48h] BYREF

  ServiceSidLength = this;
  AcquireSRWLockExclusive(&stru_180222190);
  Container::Manager::Service::CmsService::Reset(v1);
  ReleaseSRWLockExclusive(&stru_180222190);
  v2 = RegisterServiceCtrlHandlerExW(L"cmservice", `anonymous namespace'::ServiceHandlerCallback, nullptr);
  if ( v2 == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7C,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
             v3);
  LODWORD(ServiceSidLength) = RtlLengthRequiredSid(6u);
  v5 = LocalAlloc(0x40u, (unsigned int)ServiceSidLength);
  v6 = v5;
  v28 = v5;
  if ( v5 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
      (const char *)0x8007000ELL,
      v26);
    return LastError;
  }
  *(_QWORD *)&ServiceName.Length = 1310738;
  ServiceName.Buffer = (PWSTR)L"cmservice";
  v8 = RtlCreateServiceSid(&ServiceName, v5, (PULONG)&ServiceSidLength);
  if ( v8 < 0 )
  {
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0x86,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
                  (const char *)(unsigned int)v8,
                  v26);
LABEL_33:
    LocalFree(v6);
    return LastError;
  }
  SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:BAG:BAD:(A;;GA;;;SY)(A;;GA;;;WD)",
          1u,
          &SecurityDescriptor,
          nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x8E,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
                  v9);
LABEL_10:
    if ( SecurityDescriptor != nullptr )
      LocalFree(SecurityDescriptor);
    goto LABEL_33;
  }
  hMem = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(L"O:BAG:BAD:(A;;GA;;;SY)(A;;GA;;;BA)", 1u, &hMem, nullptr) )
  {
    v11 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x96,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
            v10);
LABEL_14:
    LastError = v11;
LABEL_15:
    if ( hMem != nullptr )
      LocalFree(hMem);
    goto LABEL_10;
  }
  v12 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, nullptr);
  if ( v12 != 0 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x9B,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
            (const char *)v12,
            v26);
    goto LABEL_14;
  }
  hObject = nullptr;
  v14 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &hObject,
          1,
          v13,
          0);
  LastError = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
      (const char *)(unsigned int)v14,
      v26);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    goto LABEL_15;
  }
  v17 = *(__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, __int64 (__fastcall *)()))(qword_1802221B8 + 192);
  WaitHandle = nullptr;
  v18 = hObject;
  v19 = v17(&WaitHandle, L"cmservice", hObject, `anonymous namespace'::ServiceStopCallback);
  if ( v19 != 0 )
  {
    v20 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xAD,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
            (const char *)v19,
            0);
    if ( (char *)WaitHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      UnregisterWait(WaitHandle);
    if ( v18 != nullptr && !CloseHandle(v18) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v21, v22);
    if ( hMem != nullptr )
      LocalFree(hMem);
    if ( SecurityDescriptor != nullptr )
      LocalFree(SecurityDescriptor);
    LastError = v20;
    goto LABEL_33;
  }
  hServiceStatus = v2;
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hEvent,
    v18);
  v23 = WaitHandle;
  v24 = ::WaitHandle;
  if ( (char *)::WaitHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v25 = GetLastError();
    UnregisterWait(v24);
    SetLastError(v25);
  }
  ::WaitHandle = v23;
  WaitHandle = nullptr;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&pSid,
    (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&qword_1802221E8,
    (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&SecurityDescriptor);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&qword_1802221F0,
    (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
  if ( (char *)WaitHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    UnregisterWait(WaitHandle);
  if ( hMem != nullptr )
    LocalFree(hMem);
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
  if ( v28 != nullptr )
    LocalFree(v28);
  return 0;
}

// ==================== 0x180025e20: Container::Manager::Service::CmsService::Reset(void) ====================
void __fastcall Container::Manager::Service::CmsService::Reset(Container::Manager::Service::CmsService *this)
{
  HANDLE v1; // rdi
  DWORD LastError; // ebx
  HLOCAL v3; // rdi
  DWORD v4; // ebx
  HLOCAL v5; // rdi
  DWORD v6; // ebx
  HLOCAL v7; // rdi
  DWORD v8; // ebx

  hServiceStatus = nullptr;
  ServiceStatus.dwServiceSpecificExitCode = 0u;
  ServiceStatus.dwCheckPoint = 0u;
  *(_OWORD *)&ServiceStatus.dwServiceType = 0;
  ServiceStatus.dwWaitHint = 0;
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hEvent,
    nullptr);
  v1 = WaitHandle;
  if ( (char *)WaitHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    UnregisterWait(v1);
    SetLastError(LastError);
  }
  WaitHandle = nullptr;
  v3 = pSid;
  if ( pSid != nullptr )
  {
    v4 = GetLastError();
    LocalFree(v3);
    SetLastError(v4);
  }
  pSid = nullptr;
  v5 = qword_1802221E8;
  byte_1802221E4 = 0;
  if ( qword_1802221E8 != nullptr )
  {
    v6 = GetLastError();
    LocalFree(v5);
    SetLastError(v6);
  }
  qword_1802221E8 = nullptr;
  v7 = qword_1802221F0;
  if ( qword_1802221F0 != nullptr )
  {
    v8 = GetLastError();
    LocalFree(v7);
    SetLastError(v8);
  }
  qword_1802221F0 = nullptr;
  byte_180222208 = 0;
  byte_180222220 = 0;
}

// ==================== 0x1800261b4: Container::Manager::Service::CmsService::Start(void) ====================
__int64 __fastcall Container::Manager::Service::CmsService::Start(Container::Manager::Service::CmsService *this)
{
  Container::Manager::Core *v1; // rcx
  int updated; // ebx
  __int64 v3; // rdx
  int v5; // ebx
  SC_HANDLE v6; // rax
  const char *v7; // r9
  SC_HANDLE v8; // rsi
  SC_HANDLE v9; // rax
  const char *v10; // r9
  SC_HANDLE v11; // r14
  const char *v12; // r9
  Csl::Path *v13; // rdx
  int CrashDumpFolder; // eax
  _SECURITY_ATTRIBUTES *v15; // r8
  __int64 v16; // rdx
  const Csl::Path *v17; // rdx
  Csl *i; // rbx
  int v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  const char *v22; // r9
  enum Csl::EnumerateDirectoryOption v23[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h]
  void *v25[2]; // [rsp+38h] [rbp-28h] BYREF
  _WORD v26[12]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  Container::Manager::Service::CmsService *Info; // [rsp+80h] [rbp+20h] BYREF

  Info = this;
  ServiceStatus.dwServiceType = 32;
  updated = Container::Manager::Service::CmsService::UpdateServiceStatus(this, 2u, 0x1388u, 0);
  if ( updated < 0 )
  {
    v3 = 203;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
      (const char *)(unsigned int)updated,
      v23[0]);
    return (unsigned int)updated;
  }
  updated = Container::Manager::Core::Initialize(v1);
  if ( updated < 0 )
  {
    v3 = 207;
    goto LABEL_3;
  }
  byte_1802221E4 = 1;
  dword_1802221E0 = *(_DWORD *)(Container::Manager::Core::g_policyManager + 116LL);
  v5 = dword_1802221E0 + 30000;
  v6 = OpenSCManagerW(nullptr, nullptr, 1u);
  v8 = v6;
  if ( v6 != nullptr )
  {
    v9 = OpenServiceW(v6, L"cmservice", 2u);
    v11 = v9;
    if ( v9 != nullptr )
    {
      LODWORD(Info) = v5;
      if ( ChangeServiceConfig2W(v9, 7u, &Info) )
      {
        CloseServiceHandle(v11);
        CloseServiceHandle(v8);
        goto LABEL_11;
      }
      updated = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x67,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
                  v12);
      CloseServiceHandle(v11);
    }
    else
    {
      updated = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5F,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
                  v10);
    }
    CloseServiceHandle(v8);
  }
  else
  {
    updated = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x58,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
                v7);
  }
  if ( updated < 0 )
  {
    v3 = 212;
    goto LABEL_3;
  }
LABEL_11:
  v26[0] = 0;
  v25[0] = v26;
  v25[1] = v26;
  CrashDumpFolder = Container::Manager::Core::Details::GetCrashDumpFolder((Container::Manager::Core::Details *)v25, v13);
  updated = CrashDumpFolder;
  if ( CrashDumpFolder < 0 )
  {
    v16 = 634;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)CrashDumpFolder,
      v23[0]);
    goto LABEL_33;
  }
  CrashDumpFolder = Csl::CreateDirectoryRecursive((Csl *)v25, nullptr, v15);
  updated = CrashDumpFolder;
  if ( CrashDumpFolder < 0 )
  {
    v16 = 635;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(Container::Manager::Core::g_policyManager + 96LL) & 8) == 0 )
  {
    v24 = -1;
    *(__int64 *)&v23[2] = (__int64)*(&_xmm_ffffffffffffffffffffffffffffffff + 1);
    updated = Csl::EnumerateDirectory(
                (Csl *)v25,
                (const Csl::Path *)1,
                (enum Csl::EnumerateDirectoryOption)v23,
                (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)L"*",
                (const unsigned __int16 *)_xmm_ffffffffffffffffffffffffffffffff);
    if ( (int)(updated + 0x80000000) >= 0 && updated != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)updated,
        v23[0]);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v23);
LABEL_33:
      if ( v25[0] != v26 )
        operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
      v3 = 214;
      goto LABEL_3;
    }
    for ( i = *(Csl **)v23; i != *(Csl **)&v23[2]; i = (Csl *)((char *)i + 32) )
    {
      v19 = Csl::DeletePath(i, v17);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x290,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v19,
          v23[0]);
    }
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v23);
  }
  CrashDumpFolder = Container::Manager::Core::Details::Globals::Start(Container::Manager::Core::g_globals);
  updated = CrashDumpFolder;
  if ( CrashDumpFolder < 0 )
  {
    v16 = 661;
    goto LABEL_32;
  }
  if ( v25[0] != v26 )
    operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
  updated = Container::Manager::Rpc::Server::Start(
              (Container::Manager::Rpc::Server *)&off_1802221F8,
              qword_1802221E8,
              v20);
  if ( updated < 0 )
  {
    v3 = 219;
    goto LABEL_3;
  }
  byte_180222208 = 1;
  updated = Container::Manager::Rpc::Server::Start(
              (Container::Manager::Rpc::Server *)&off_180222210,
              qword_1802221F0,
              v21);
  if ( updated < 0 )
  {
    v3 = 225;
    goto LABEL_3;
  }
  byte_180222220 = 1;
  ServiceStatus.dwControlsAccepted = 257;
  ServiceStatus.dwCheckPoint = 0;
  ServiceStatus.dwCurrentState = 4;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
  {
    updated = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x12A,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
                v22);
    if ( updated < 0 )
    {
      v3 = 229;
      goto LABEL_3;
    }
  }
  return 0;
}

// ==================== 0x180026b98: Container::Manager::Service::CmsService::Stop(long,_GUID const &) ====================
void __fastcall Container::Manager::Service::CmsService::Stop(
        Container::Manager::Service::CmsService *this,
        DWORD a2,
        const _GUID *a3)
{
  ULONGLONG TickCount64; // rax
  int v6; // ebx
  ULONGLONG v7; // rsi
  bool v8; // r8
  const char *v9; // r9
  int LastError; // eax
  __int64 v11; // rax
  __int128 v12; // xmm0
  RTL_SRWLOCK *v13; // rcx
  DWORD v14; // ebx
  bool v15; // r8
  const char *v16; // r9
  int v17; // eax
  __int64 v18; // rax
  __int128 v19; // xmm0
  RTL_SRWLOCK *v20; // rcx
  DWORD v21; // ebx
  bool v22; // r8
  const char *v23; // r9
  int v24; // eax
  __int64 v25; // rax
  __int128 v26; // xmm0
  RTL_SRWLOCK *v27; // rcx
  enum _CMS_GLOBAL_DEBUG_FLAGS v28; // edx
  int v29; // eax
  Container::Manager::Core::Details::Globals *v30; // rcx
  Container::Manager::Core::Details::Globals *v31; // rdi
  const char *v32; // r9
  int v33; // eax
  ULONGLONG v34; // rbx
  int v35; // eax
  unsigned __int64 v36; // rbx
  __int64 v37; // rcx
  unsigned __int64 i; // rbx
  Container::Manager::Service::CmsService *v39; // rcx
  const char *v40; // r9
  int v41; // eax
  PSRWLOCK SRWLock[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v43[34]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+148h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  TickCount64 = GetTickCount64();
  v6 = dword_1802221E0 + 30000;
  ServiceStatus.dwControlsAccepted = 0;
  v7 = TickCount64;
  ServiceStatus.dwWaitHint = dword_1802221E0 + 30000;
  if ( ServiceStatus.dwCurrentState == 3 )
    ++ServiceStatus.dwCheckPoint;
  else
    ServiceStatus.dwCheckPoint = 0;
  ServiceStatus.dwCurrentState = 3;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12A,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
                  v9);
    if ( LastError < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
        (const char *)(unsigned int)LastError,
        (int)SRWLock[0]);
  }
  if ( byte_180222220 != 0 )
  {
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
      "ServiceStop_DiagRpcServerShutdown",
      v8);
    v43[0] = &CmTraceProvider::ServiceStop_DiagRpcServerShutdown::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v43, SRWLock);
    v11 = v44;
    v12 = (__int128)*a3;
    v13 = SRWLock[0];
    *(_BYTE *)(v44 + 4) = 1;
    *(__int128 *)(v11 + 24) = v12;
    if ( v13 != nullptr )
      ReleaseSRWLockExclusive(v13);
    CmTraceProvider::ServiceStop_DiagRpcServerShutdown::StartActivity((CmTraceProvider::ServiceStop_DiagRpcServerShutdown *)v43);
    Container::Manager::Rpc::Server::Shutdown((Container::Manager::Rpc::Server *)&off_180222210);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
      0);
    v43[0] = &CmTraceProvider::ServiceStop_DiagRpcServerShutdown::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43);
  }
  v14 = v6 - 500;
  ServiceStatus.dwControlsAccepted = 0;
  ServiceStatus.dwWaitHint = v14;
  if ( ServiceStatus.dwCurrentState == 3 )
    ++ServiceStatus.dwCheckPoint;
  else
    ServiceStatus.dwCheckPoint = 0;
  ServiceStatus.dwCurrentState = 3;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
  {
    v17 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x12A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
            v16);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
        (const char *)(unsigned int)v17,
        (int)SRWLock[0]);
  }
  if ( byte_180222208 != 0 )
  {
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
      "ServiceStop_RpcServerShutdown",
      v15);
    v43[0] = &CmTraceProvider::ServiceStop_RpcServerShutdown::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v43, SRWLock);
    v18 = v44;
    v19 = (__int128)*a3;
    v20 = SRWLock[0];
    *(_BYTE *)(v44 + 4) = 1;
    *(__int128 *)(v18 + 24) = v19;
    if ( v20 != nullptr )
      ReleaseSRWLockExclusive(v20);
    CmTraceProvider::ServiceStop_RpcServerShutdown::StartActivity((CmTraceProvider::ServiceStop_RpcServerShutdown *)v43);
    Container::Manager::Rpc::Server::Shutdown((Container::Manager::Rpc::Server *)&off_1802221F8);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
      0);
    v43[0] = &CmTraceProvider::ServiceStop_RpcServerShutdown::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43);
  }
  v21 = v14 - 500;
  ServiceStatus.dwControlsAccepted = 0;
  ServiceStatus.dwWaitHint = v21;
  if ( ServiceStatus.dwCurrentState == 3 )
    ++ServiceStatus.dwCheckPoint;
  else
    ServiceStatus.dwCheckPoint = 0;
  ServiceStatus.dwCurrentState = 3;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
  {
    v24 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x12A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
            v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
        (const char *)(unsigned int)v24,
        (int)SRWLock[0]);
  }
  if ( byte_1802221E4 != 0 )
  {
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
      "ServiceStop_CmCoreShutdown",
      v22);
    v43[0] = &CmTraceProvider::ServiceStop_CmCoreShutdown::`vftable';
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v43, SRWLock);
    v25 = v44;
    v26 = (__int128)*a3;
    v27 = SRWLock[0];
    *(_BYTE *)(v44 + 4) = 1;
    *(__int128 *)(v25 + 24) = v26;
    if ( v27 != nullptr )
      ReleaseSRWLockExclusive(v27);
    CmTraceProvider::ServiceStop_CmCoreShutdown::StartActivity((CmTraceProvider::ServiceStop_CmCoreShutdown *)v43);
    v29 = Container::Manager::Core::SetGlobalDebugFlags(nullptr, v28);
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v29,
        (int)SRWLock[0]);
    v31 = Container::Manager::Core::g_globals;
    Container::Manager::Core::g_globals = nullptr;
    if ( v31 != nullptr )
    {
      Container::Manager::Core::Details::Globals::Destroy(v30);
      operator delete(v31, (const std::nothrow_t *)1);
    }
    Container::Manager::Core::g_hostState = 0;
    Container::Manager::Core::g_manualHostStateFlags = 0;
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43,
      0);
    v43[0] = &CmTraceProvider::ServiceStop_CmCoreShutdown::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v43);
  }
  ServiceStatus.dwControlsAccepted = 0;
  ServiceStatus.dwWaitHint = v21 - dword_1802221E0;
  if ( ServiceStatus.dwCurrentState == 3 )
    ++ServiceStatus.dwCheckPoint;
  else
    ServiceStatus.dwCheckPoint = 0;
  ServiceStatus.dwCurrentState = 3;
  if ( !SetServiceStatus(hServiceStatus, &ServiceStatus) )
  {
    v33 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x12A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
            v32);
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
        (const char *)(unsigned int)v33,
        (int)SRWLock[0]);
  }
  v34 = GetTickCount64();
  v35 = dword_1802221E0;
  v36 = v34 - v7;
  if ( v36 >= (unsigned int)(dword_1802221E0 + 30000) )
  {
    v37 = 0;
  }
  else
  {
    if ( v36 > 0xFFFFFFFF )
    {
      LODWORD(v36) = -1;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x174,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
        (const char *)0x80070216LL,
        (int)SRWLock[0]);
      v35 = dword_1802221E0;
    }
    v37 = (unsigned int)(v35 - v36 + 30000);
    if ( (unsigned int)v37 >= 0x7530 )
      v37 = 30000;
  }
  WcWaitForPendingFileCompressionOperations(v37);
  AcquireSRWLockExclusive(&stru_180222190);
  for ( i = 0; i < 0x258; ++i )
  {
    ServiceStatus.dwWin32ExitCode = a2;
    ServiceStatus.dwCurrentState = 1u;
    ServiceStatus.dwControlsAccepted = 0u;
    ServiceStatus.dwCheckPoint = 0;
    if ( SetServiceStatus(hServiceStatus, &ServiceStatus) )
      break;
    v41 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x12A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
            v40);
    if ( v41 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
      (const char *)(unsigned int)v41,
      (int)SRWLock[0]);
    Sleep(0x64u);
  }
  Container::Manager::Service::CmsService::Reset(v39);
  ReleaseSRWLockExclusive(&stru_180222190);
}

// ==================== 0x180027eb0: Container::Manager::Service::CmsService::UpdateServiceStatus(ulong,ulong,ulong) ====================
__int64 __fastcall Container::Manager::Service::CmsService::UpdateServiceStatus(
        Container::Manager::Service::CmsService *this,
        DWORD a2,
        DWORD a3,
        DWORD a4)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a2 )
  {
    case 1u:
      ServiceStatus.dwControlsAccepted = 0;
      ServiceStatus.dwWin32ExitCode = a4;
      break;
    case 2u:
    case 3u:
      ServiceStatus.dwControlsAccepted = 0;
      ServiceStatus.dwWaitHint = a3;
      if ( ServiceStatus.dwCurrentState == a2 )
      {
        ++ServiceStatus.dwCheckPoint;
        goto LABEL_10;
      }
      break;
    case 4u:
      ServiceStatus.dwControlsAccepted = 257;
      break;
    default:
      goto LABEL_10;
  }
  ServiceStatus.dwCheckPoint = 0;
LABEL_10:
  ServiceStatus.dwCurrentState = a2;
  if ( SetServiceStatus(hServiceStatus, &ServiceStatus) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x12A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\service.cpp",
             v4);
}

