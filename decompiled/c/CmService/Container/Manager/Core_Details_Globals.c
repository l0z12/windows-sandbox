// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_Globals.c
// Functions: 19

// ==================== 0x180071f20: Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(
        Container::Manager::Core::Details::Globals *this)
{
  utl::_RefCountBase *v1; // rsi
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  char *v4; // rdi
  const Csl::Path *v5; // rdx
  int v6; // eax
  enum Csl::RegistryKeyNotifyOption v7; // r9d
  unsigned int v8; // ebx
  int refreshed; // eax
  __int64 v10; // rdx
  utl::_RefCountBase *v11; // rcx
  int v13; // [rsp+20h] [rbp-8h]
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::g_policyManager != 0 )
    return 0;
  v1 = nullptr;
  v2 = operator new(0x280u, (const std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 == nullptr
    || (v2[2] = 1,
        v2[3] = 1,
        *(_QWORD *)v2 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::PolicyManager,utl::allocator<int>,0>,0>::`vftable',
        v4 = (char *)(v2 + 4),
        Container::Manager::Core::Details::PolicyManager::PolicyManager((Container::Manager::Core::Details::PolicyManager *)(v2 + 4)),
        v1 = (utl::_RefCountBase *)v3,
        v3 == (_DWORD *)-16LL) )
  {
    v8 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      v13);
    if ( v1 != nullptr )
      utl::_RefCountBase::_DecStrong(v1);
    return v8;
  }
  v6 = Container::Manager::Core::Details::PolicyManager::Initialize(
         (Container::Manager::Core::Details::PolicyManager *)(v3 + 4),
         v5);
  v8 = v6;
  if ( v6 >= 0 )
  {
    refreshed = Csl::RegistryKey::NotifyChangeKeyValueAsync(
                  (HKEY *)v4,
                  (enum Csl::RegistryKeyNotifyChange)4,
                  *((void **)v4 + 3),
                  v7);
    v8 = refreshed;
    if ( refreshed < 0 )
    {
      v10 = 161;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
        (const char *)(unsigned int)refreshed,
        v13);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x210,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)v8,
        v14);
      utl::_RefCountBase::_DecStrong(v1);
      return v8;
    }
    refreshed = Container::Manager::Core::Details::PolicyManager::RefreshPolicies((Container::Manager::Core::Details::PolicyManager *)v4);
    v8 = refreshed;
    if ( refreshed < 0 )
    {
      v10 = 164;
      goto LABEL_10;
    }
    SetThreadpoolWait(*((PTP_WAIT *)v4 + 4), *((HANDLE *)v4 + 3), nullptr);
    Container::Manager::Core::g_policyManager = v4;
    v11 = qword_180223848;
    qword_180223848 = v1;
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong(v11);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20F,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)v6,
    v13);
  utl::_RefCountBase::_DecStrong(v1);
  return v8;
}

// ==================== 0x1800720a8: Container::Manager::Core::Details::Globals::CreateComputeReaper(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateComputeReaper(
        Container::Manager::Core::Details::Globals *this)
{
  int started; // eax
  unsigned int v2; // ebx
  utl::_RefCountBase *v4; // rsi
  char *v5; // rax
  _QWORD *v6; // rdi
  utl::_RefCountBase *v7; // rdx
  struct _TP_WORK *ThreadpoolWork; // rbx
  const char *v9; // r9
  int LastError; // ebp
  const char *v11; // r9
  __int64 v12; // rcx
  utl::_RefCountBase *v13; // rax
  utl::_RefCountBase *v14; // rcx
  utl::_RefCountBase *v15; // rcx
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PTP_TIMER pti; // [rsp+40h] [rbp+8h] BYREF
  PTP_WORK pwk; // [rsp+48h] [rbp+10h] BYREF

  pti = this;
  if ( Container::Manager::Core::g_computeReaper != 0 )
    return 0;
  started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
  v2 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)started,
      v16);
    return v2;
  }
  v4 = nullptr;
  v5 = (char *)operator new(0xC8u, (const std::nothrow_t *)&std::nothrow);
  if ( v5 == nullptr
    || (*((_DWORD *)v5 + 2) = 1,
        *((_DWORD *)v5 + 3) = 1,
        *(_QWORD *)v5 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::ComputeReaper,utl::allocator<int>,0>,0>::`vftable',
        v6 = v5 + 16,
        Container::Manager::Core::Details::ComputeReaper::ComputeReaper((Container::Manager::Core::Details::ComputeReaper *)(v5 + 16)),
        v4 = v7,
        v6 == nullptr) )
  {
    v2 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      v16);
    if ( v4 != nullptr )
      utl::_RefCountBase::_DecStrong(v4);
    return v2;
  }
  ThreadpoolWork = CreateThreadpoolWork(Container::Manager::Core::Details::ComputeReaper::ExecuteReaping, v6, nullptr);
  pwk = ThreadpoolWork;
  if ( ThreadpoolWork == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xFB,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\reaper.cpp",
                  v9);
    goto LABEL_11;
  }
  pti = CreateThreadpoolTimer(Container::Manager::Core::Details::ComputeReaper::FailedReapingTimer, v6, nullptr);
  if ( pti == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x100,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\reaper.cpp",
                  v11);
    CloseThreadpoolWork(ThreadpoolWork);
LABEL_11:
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)(unsigned int)LastError,
        v16);
      utl::_RefCountBase::_DecStrong(v4);
      return (unsigned int)LastError;
    }
    goto LABEL_21;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)(v6 + 16),
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&pwk);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(v6 + 17),
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)&pti);
  v12 = Container::Manager::Core::g_policyManager;
  v13 = qword_180223848;
  if ( qword_180223848 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)qword_180223848 + 2);
  v6[18] = v12;
  v14 = (utl::_RefCountBase *)v6[19];
  v6[19] = v13;
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
  if ( pti != nullptr )
    CloseThreadpoolTimer(pti);
  if ( pwk != nullptr )
    CloseThreadpoolWork(pwk);
LABEL_21:
  Container::Manager::Core::g_computeReaper = v6;
  v15 = qword_180223868;
  qword_180223868 = v4;
  if ( v15 != nullptr )
    utl::_RefCountBase::_DecStrong(v15);
  return 0;
}

// ==================== 0x1800722e8: Container::Manager::Core::Details::Globals::CreateConfigurationBuilder(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateConfigurationBuilder(
        Container::Manager::Core::Details::Globals *this)
{
  int started; // eax
  unsigned int v2; // ebx
  utl::_RefCountBase *v4; // rsi
  char *v5; // rax
  void **v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edi
  void *v9; // rcx
  utl::_RefCountBase *v10; // rax
  utl::_RefCountBase *v11; // rcx
  utl::_RefCountBase *v12; // rcx
  void *DirectoryHandle; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( Container::Manager::Core::g_configurationBuilder == 0 )
  {
    started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
    v2 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)(unsigned int)started,
        (int)DirectoryHandle);
      return v2;
    }
    v4 = nullptr;
    v5 = (char *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
    if ( v5 == nullptr )
      goto LABEL_24;
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 3) = 1;
    *(_QWORD *)v5 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::ConfigurationBuilder,utl::allocator<int>,0>,0>::`vftable';
    v6 = (void **)(v5 + 16);
    *((_QWORD *)v5 + 3) = 0;
    *((_QWORD *)v5 + 4) = 0;
    *((_QWORD *)v5 + 2) = 0;
    *((_QWORD *)v5 + 3) = 0;
    *((_QWORD *)v5 + 4) = 0;
    v4 = (utl::_RefCountBase *)v5;
    if ( v5 == (char *)-16LL )
    {
LABEL_24:
      v2 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)0x8007000ELL,
        (int)DirectoryHandle);
      if ( v4 != nullptr )
        utl::_RefCountBase::_DecStrong(v4);
      return v2;
    }
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"\\ContainerManager");
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 128;
    ObjectAttributes.ObjectName = &DestinationString;
    DirectoryHandle = nullptr;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&DirectoryHandle,
      nullptr);
    v7 = NtCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes);
    if ( v7 >= 0 )
    {
      if ( v6 != &DirectoryHandle )
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)v6,
          DirectoryHandle);
        DirectoryHandle = nullptr;
      }
      v9 = (void *)Container::Manager::Core::g_policyManager;
      v10 = qword_180223848;
      if ( qword_180223848 != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)qword_180223848 + 2);
      v6[1] = v9;
      v11 = (utl::_RefCountBase *)v6[2];
      v6[2] = v10;
      if ( v11 != nullptr )
        utl::_RefCountBase::_DecStrong(v11);
      if ( (char *)DirectoryHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(DirectoryHandle);
      v8 = 0;
    }
    else
    {
      v8 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x209,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
             (const char *)(unsigned int)v7,
             (int)DirectoryHandle);
      if ( (char *)DirectoryHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(DirectoryHandle);
    }
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)(unsigned int)v8,
        (int)DirectoryHandle);
      utl::_RefCountBase::_DecStrong(v4);
      return (unsigned int)v8;
    }
    Container::Manager::Core::g_configurationBuilder = v6;
    v12 = qword_1802238C8;
    qword_1802238C8 = v4;
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong(v12);
  }
  return 0;
}

// ==================== 0x180072534: Container::Manager::Core::Details::Globals::CreateContainerOrchestrator(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateContainerOrchestrator(
        Container::Manager::Core::Details::Globals *this)
{
  Container::Manager::Core::Details::Globals *v1; // rcx
  int started; // ebx
  __int64 v3; // rdx
  Container::Manager::Core::Details::Globals *v5; // rcx
  Container::Manager::Core::Details::Globals *v6; // rcx
  Container::Manager::Core::Details::Globals *v7; // rcx
  Container::Manager::Core::Details::Globals *v8; // rcx
  Container::Manager::Core::Details::Globals *v9; // rcx
  Container::Manager::Core::Details::Globals *v10; // rcx
  Container::Manager::Core::Details::Globals *v11; // rcx
  Container::Manager::Core::Details::Globals *v12; // rcx
  Container::Manager::Core::Details::Globals *v13; // rcx
  Container::Manager::Core::Details::Globals *v14; // rcx
  Container::Manager::Core::Details::Globals *v15; // rcx
  Container::Manager::Core::Details::Globals *v16; // rcx
  int v17; // eax
  Container::Manager::Core::Details::ContainerOrchestrator *v18; // rax
  Container::Manager::Core::Details::ContainerOrchestrator *v19; // rax
  Container::Manager::Core::Details::ContainerOrchestrator *v20; // rbx
  int v21; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( Container::Manager::Core::g_orchestrator == nullptr )
  {
    started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
    if ( started < 0 )
    {
      v3 = 799;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)(unsigned int)started,
        v21);
      return (unsigned int)started;
    }
    started = Container::Manager::Core::Details::Globals::CreateComputeReaper(v1);
    if ( started < 0 )
    {
      v3 = 800;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateMemoryManager(v5);
    if ( started < 0 )
    {
      v3 = 801;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateNetworkManager(v6);
    if ( started < 0 )
    {
      v3 = 802;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreatePdcClient(v7);
    if ( started < 0 )
    {
      v3 = 803;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateHeartbeatMonitor(v8);
    if ( started < 0 )
    {
      v3 = 804;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateHostIdleMonitor(v9);
    if ( started < 0 )
    {
      v3 = 805;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateConfigurationBuilder(v10);
    if ( started < 0 )
    {
      v3 = 806;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateSystemConfigurationManager(v11);
    if ( started < 0 )
    {
      v3 = 807;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateResourceBroker(v12);
    if ( started < 0 )
    {
      v3 = 808;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateDeploymentManager(v13);
    if ( started < 0 )
    {
      v3 = 809;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateServicingOrchestrator(v14);
    if ( started < 0 )
    {
      v3 = 810;
      goto LABEL_4;
    }
    started = Container::Manager::Core::Details::Globals::CreateSleepStudy(v15);
    if ( started < 0 )
    {
      v3 = 811;
      goto LABEL_4;
    }
    if ( Container::Manager::Core::g_destroyContainerWorkQueueThreadpools == 0 )
    {
      v17 = Container::Manager::Core::Details::ContainerObject::InitializeWorkQueueThreadpools();
      started = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x361,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
          (const char *)(unsigned int)v17,
          v21);
        v3 = 812;
        goto LABEL_4;
      }
    }
    started = Container::Manager::Core::Details::Globals::CreateShutdownManager(v16);
    if ( started < 0 )
    {
      v3 = 813;
      goto LABEL_4;
    }
    v18 = (Container::Manager::Core::Details::ContainerOrchestrator *)operator new(
                                                                        0xE0u,
                                                                        (const std::nothrow_t *)&std::nothrow);
    if ( v18 == nullptr
      || (v19 = Container::Manager::Core::Details::ContainerOrchestrator::ContainerOrchestrator(
                  v18,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::PolicyManager> *)&Container::Manager::Core::g_policyManager,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::ComputeReaper> *)&Container::Manager::Core::g_computeReaper,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::MemoryManager> *)&Container::Manager::Core::g_memoryManager,
                  (const struct utl::shared_ptr<class Container::Manager::Hns::NetworkManager> *)&Container::Manager::Core::g_networkManager,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::PdcClient> *)&Container::Manager::Core::g_pdcClient,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::HeartbeatMonitor> *)&Container::Manager::Core::g_heartbeatMonitor,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::HostIdleMonitor> *)&Container::Manager::Core::g_hostIdleMonitor,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::ConfigurationBuilder> *)&Container::Manager::Core::g_configurationBuilder,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::SystemConfigurationManager> *)&Container::Manager::Core::g_systemConfigurationManager,
                  (const struct utl::shared_ptr<Container::Manager::Core::Details::ResourceBroker> *)&Container::Manager::Core::g_resourceBroker,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::DeploymentManager> *)&Container::Manager::Core::g_deploymentManager,
                  (const struct utl::shared_ptr<class Container::Manager::Core::Details::ServicingOrchestrator> *)&Container::Manager::Core::g_servicingOrchestrator,
                  &Container::Manager::Core::g_defaultLayerId)) == nullptr )
    {
      started = -2147024882;
      v3 = 830;
      goto LABEL_4;
    }
    v20 = Container::Manager::Core::g_orchestrator;
    Container::Manager::Core::g_orchestrator = v19;
    if ( v20 != nullptr )
    {
      Container::Manager::Core::Details::ContainerOrchestrator::~ContainerOrchestrator(v20);
      operator delete(v20, (const std::nothrow_t *)0xE0);
    }
  }
  return 0;
}

// ==================== 0x1800727a8: Container::Manager::Core::Details::Globals::CreateDeploymentManager(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateDeploymentManager(
        Container::Manager::Core::Details::Globals *this)
{
  Container::Manager::Core::Details::Globals *v1; // rcx
  int started; // ebx
  __int64 v3; // rdx
  Container::Manager::Core::Details::Globals *v5; // rcx
  Container::Manager::Core::Details::Globals *v6; // rcx
  const struct utl::shared_ptr<Container::Manager::Core::Details::ResourceBroker> *v7; // rdx
  const utl::shared_ptr<Container::Manager::Core::Details::PolicyManager> *v8; // r8
  const struct utl::shared_ptr<Container::Manager::Core::Details::SystemConfigurationManager> *v9; // r9
  Container::Manager::Core::Details::DeploymentManager *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  utl::_RefCountBase *v13; // rcx
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+20h] [rbp-28h]
  const _GUID *v16; // [rsp+28h] [rbp-20h]
  Container::Manager::Core::Details::DeploymentManager *v17; // [rsp+30h] [rbp-18h] BYREF
  utl::_RefCountBase *v18; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( Container::Manager::Core::g_deploymentManager != 0 )
    return 0;
  started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
  if ( started < 0 )
  {
    v3 = 563;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)started,
      v14);
    return (unsigned int)started;
  }
  started = Container::Manager::Core::Details::Globals::CreateResourceBroker(v1);
  if ( started < 0 )
  {
    v3 = 564;
    goto LABEL_4;
  }
  started = Container::Manager::Core::Details::Globals::CreateSystemConfigurationManager(v5);
  if ( started < 0 )
  {
    v3 = 565;
    goto LABEL_4;
  }
  started = Container::Manager::Core::Details::Globals::CreateServicingOrchestrator(v6);
  if ( started < 0 )
  {
    v3 = 566;
    goto LABEL_4;
  }
  utl::make_shared<Container::Manager::Core::Details::DeploymentManager,>(&v17);
  v10 = v17;
  if ( v17 == nullptr )
  {
    started = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x239,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      v14);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
    return (unsigned int)started;
  }
  v11 = Container::Manager::Core::Details::DeploymentManager::Initialize(
          v17,
          v7,
          v8,
          v9,
          Container::Manager::Core::g_servicingOrchestrator,
          v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    Container::Manager::Core::g_deploymentManager = v10;
    v13 = qword_1802238A8;
    qword_1802238A8 = v18;
    if ( v13 != nullptr )
      utl::_RefCountBase::_DecStrong(v13);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23F,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)v11,
    v15);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  return v12;
}

// ==================== 0x1800728ec: Container::Manager::Core::Details::Globals::CreateHeartbeatMonitor(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateHeartbeatMonitor(
        Container::Manager::Core::Details::Globals *this)
{
  int started; // eax
  unsigned int v2; // ebx
  RTL_SRWLOCK *v4; // rdi
  struct _TP_TIMER *ThreadpoolTimer; // rbx
  const char *v6; // r9
  int LastError; // esi
  const char *v8; // r9
  RTL_SRWLOCK *v9; // rdx
  void *v10; // rcx
  utl::_RefCountBase *v11; // rax
  utl::_RefCountBase *Ptr; // rcx
  utl::_RefCountBase *v13; // rcx
  PVOID pv; // [rsp+20h] [rbp-10h] BYREF
  utl::_RefCountBase *v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  PTP_WORK pwk; // [rsp+50h] [rbp+20h] BYREF
  PTP_TIMER pti; // [rsp+58h] [rbp+28h] BYREF

  pwk = this;
  if ( Container::Manager::Core::g_heartbeatMonitor != nullptr )
    return 0;
  started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
  v2 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)started,
      (int)pv);
    return v2;
  }
  utl::make_shared<Container::Manager::Core::Details::HeartbeatMonitor,>(&pv);
  v4 = (RTL_SRWLOCK *)pv;
  if ( pv == nullptr )
  {
    v2 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x402,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v15 != nullptr )
      utl::_RefCountBase::_DecStrong(v15);
    return v2;
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      Container::Manager::Core::Details::HeartbeatMonitor::HeartbeatTimerCallback,
                      pv,
                      nullptr);
  pti = ThreadpoolTimer;
  if ( ThreadpoolTimer != nullptr )
  {
    pwk = CreateThreadpoolWork(Container::Manager::Core::Details::HeartbeatMonitor::DumpCollectionThread, v4, nullptr);
    if ( pwk != nullptr )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)&v4[6],
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)&pti);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&v4[9],
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&pwk);
      v9 = v4 + 10;
      v10 = (void *)Container::Manager::Core::g_policyManager;
      v11 = qword_180223848;
      if ( qword_180223848 != nullptr )
      {
        _InterlockedIncrement((volatile signed __int32 *)qword_180223848 + 2);
        v4 = (RTL_SRWLOCK *)pv;
      }
      v9->Ptr = v10;
      Ptr = (utl::_RefCountBase *)v9[1].Ptr;
      v9[1].Ptr = v11;
      if ( Ptr != nullptr )
        utl::_RefCountBase::_DecStrong(Ptr);
      if ( pwk != nullptr )
        CloseThreadpoolWork(pwk);
      if ( pti != nullptr )
        CloseThreadpoolTimer(pti);
      goto LABEL_25;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5F,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
                  v8);
    CloseThreadpoolTimer(ThreadpoolTimer);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x58,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
                  v6);
  }
  if ( LastError >= 0 )
  {
LABEL_25:
    Container::Manager::Core::g_heartbeatMonitor = v4;
    v13 = qword_180223878;
    qword_180223878 = v15;
    if ( v13 != nullptr )
      utl::_RefCountBase::_DecStrong(v13);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x404,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)LastError,
    (int)pv);
  if ( v15 != nullptr )
    utl::_RefCountBase::_DecStrong(v15);
  return (unsigned int)LastError;
}

// ==================== 0x180072ae8: Container::Manager::Core::Details::Globals::CreateHostIdleMonitor(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateHostIdleMonitor(
        Container::Manager::Core::Details::Globals *this)
{
  utl::_RefCountBase *v1; // rdi
  char *v2; // rax
  RTL_SRWLOCK *v3; // r14
  __int64 *v4; // rsi
  struct _TP_WORK *ThreadpoolWork; // rbx
  const char *v6; // r9
  int v7; // esi
  int v8; // eax
  __int64 v10; // r15
  __int64 v11; // rbp
  DWORD LastError; // ebx
  __int64 v13; // rcx
  utl::_RefCountBase *v14; // rcx
  int v15[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PTP_WORK pwk; // [rsp+50h] [rbp+8h] BYREF

  pwk = this;
  if ( Container::Manager::Core::g_hostIdleMonitor != nullptr )
    return 0;
  v1 = nullptr;
  v2 = (char *)operator new(0x60u, (const std::nothrow_t *)&std::nothrow);
  if ( v2 != nullptr )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::HostIdleMonitor,utl::allocator<int>,0>,0>::`vftable';
    v3 = (RTL_SRWLOCK *)(v2 + 16);
    *((_QWORD *)v2 + 2) = 0;
    *((_DWORD *)v2 + 6) = 0;
    v4 = (__int64 *)(v2 + 32);
    *((_QWORD *)v2 + 4) = 0;
    *((_QWORD *)v2 + 5) = 0;
    *((_QWORD *)v2 + 7) = v2 + 48;
    *((_QWORD *)v2 + 6) = v2 + 48;
    *((_QWORD *)v2 + 8) = 0;
    v2[72] = 0;
    *((_QWORD *)v2 + 10) = 0;
    *((_WORD *)v2 + 44) = 0;
    v1 = (utl::_RefCountBase *)v2;
    if ( v2 != (char *)-16LL )
    {
      ThreadpoolWork = CreateThreadpoolWork(
                         Container::Manager::Core::Details::HostIdleMonitor::HostIdleUnsubscriptionThread,
                         v2 + 16,
                         nullptr);
      pwk = ThreadpoolWork;
      if ( ThreadpoolWork != nullptr )
      {
        *(_QWORD *)v15 = 0;
        v8 = CrmRegister(v15, 306, L"CrmClient_ContainerManager");
        if ( v8 >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
            (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&v3[6],
            (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&pwk);
          if ( v4 == (__int64 *)v15 )
          {
            v13 = *(_QWORD *)v15;
          }
          else
          {
            v10 = *(_QWORD *)v15;
            v11 = *v4;
            if ( *v4 != 0 )
            {
              LastError = GetLastError();
              CrmUnregister(v11);
              SetLastError(LastError);
            }
            *v4 = v10;
            v13 = 0;
            *(_QWORD *)v15 = 0;
          }
          if ( v13 != 0 )
            CrmUnregister(v13);
          if ( pwk != nullptr )
            CloseThreadpoolWork(pwk);
LABEL_21:
          Container::Manager::Core::g_hostIdleMonitor = v3;
          v14 = qword_180223888;
          qword_180223888 = v1;
          if ( v14 != nullptr )
            utl::_RefCountBase::_DecStrong(v14);
          return 0;
        }
        v7 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x8C,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\hostidlemonitor.cpp",
               (const char *)(unsigned int)v8,
               v15[0]);
        if ( *(_QWORD *)v15 != 0 )
          CrmUnregister(*(_QWORD *)v15);
        CloseThreadpoolWork(ThreadpoolWork);
      }
      else
      {
        v7 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x86,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\hostidlemonitor.cpp",
               v6);
      }
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D4,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
          (const char *)(unsigned int)v7,
          v15[0]);
        utl::_RefCountBase::_DecStrong(v1);
        return (unsigned int)v7;
      }
      goto LABEL_21;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D2,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)0x8007000ELL,
    v15[0]);
  if ( v1 != nullptr )
    utl::_RefCountBase::_DecStrong(v1);
  return 2147942414LL;
}

// ==================== 0x180072d58: Container::Manager::Core::Details::Globals::CreateInternal(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateInternal(
        Container::Manager::Core::Details::Globals *this)
{
  Container::Manager::Core::Details::Globals *v6; // rcx
  int SleepStudy; // ebx
  __int64 v8; // rdx
  Container::Manager::Core::Details::Globals *v10; // rcx
  Container::Manager::Core::Details::Globals *v11; // rcx
  Container::Manager::Core::Details::Globals *v12; // rcx
  Container::Manager::Core::Details::Globals *v13; // rcx
  Container::Manager::Core::Details::Globals *v14; // rcx
  Container::Manager::Core::Details::Globals *v15; // rcx
  Container::Manager::Core::Details::Globals *v16; // rcx
  Container::Manager::Core::Details::Globals *v17; // rcx
  Container::Manager::Core::Details::Globals *v18; // rcx
  Container::Manager::Core::Details::Globals *v19; // rcx
  Container::Manager::Core::Details::Globals *v20; // rcx
  Container::Manager::Core::Details::Globals *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int8)HviIsHypervisorVendorMicrosoft(this) == 0 )
    goto LABEL_6;
  v22 = 0;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    LODWORD(v22) = _RAX;
    WORD2(v22) = _RBX;
  }
  if ( (v22 & 0x100000000000LL) == 0 )
  {
LABEL_6:
    if ( !IsProcessorFeaturePresent(0x15u) || !IsProcessorFeaturePresent(0x14u) )
      return 3224702976LL;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateSleepStudy(_RCX);
  if ( SleepStudy < 0 )
  {
    v8 = 267;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)SleepStudy,
      v22);
    return (unsigned int)SleepStudy;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateComputeReaper(v6);
  if ( SleepStudy < 0 )
  {
    v8 = 268;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateDeploymentManager(v10);
  if ( SleepStudy < 0 )
  {
    v8 = 269;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateNetworkManager(v11);
  if ( SleepStudy < 0 )
  {
    v8 = 270;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateMemoryManager(v12);
  if ( SleepStudy < 0 )
  {
    v8 = 271;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreatePdcClient(v13);
  if ( SleepStudy < 0 )
  {
    v8 = 272;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateHostIdleMonitor(v14);
  if ( SleepStudy < 0 )
  {
    v8 = 273;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateConfigurationBuilder(v15);
  if ( SleepStudy < 0 )
  {
    v8 = 274;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateShutdownManager(v16);
  if ( SleepStudy < 0 )
  {
    v8 = 275;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateContainerOrchestrator(v17);
  if ( SleepStudy < 0 )
  {
    v8 = 276;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateResourceBroker(v18);
  if ( SleepStudy < 0 )
  {
    v8 = 277;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateSystemConfigurationManager(v19);
  if ( SleepStudy < 0 )
  {
    v8 = 278;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateHeartbeatMonitor(v20);
  if ( SleepStudy < 0 )
  {
    v8 = 279;
    goto LABEL_9;
  }
  SleepStudy = Container::Manager::Core::Details::Globals::CreateServicingOrchestrator(v21);
  if ( SleepStudy < 0 )
  {
    v8 = 280;
    goto LABEL_9;
  }
  return 0;
}

// ==================== 0x180072f2c: Container::Manager::Core::Details::Globals::CreateMemoryManager(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateMemoryManager(
        Container::Manager::Core::Details::Globals *this)
{
  int started; // eax
  unsigned int v2; // ebx
  __int64 v4; // rbx
  NTSTATUS v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  utl::_RefCountBase *v10; // rax
  utl::_RefCountBase *v11; // rcx
  utl::_RefCountBase *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-68h] BYREF
  utl::_RefCountBase *v14; // [rsp+28h] [rbp-60h]
  _BYTE SystemInformation[8]; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+38h] [rbp-50h]
  __int64 v17; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( Container::Manager::Core::g_memoryManager != 0 )
    return 0;
  started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
  v2 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)started,
      v13);
    return v2;
  }
  utl::make_shared<Container::Manager::Core::Details::MemoryManager,>(&v13);
  v4 = v13;
  if ( v13 == 0 )
  {
    v2 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x288,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v14 != nullptr )
      utl::_RefCountBase::_DecStrong(v14);
    return v2;
  }
  memset_0(SystemInformation, 0, 0x40u);
  v5 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, nullptr);
  if ( v5 >= 0 )
  {
    v8 = (_QWORD *)(v4 + 16);
    v9 = Container::Manager::Core::g_policyManager;
    v10 = qword_180223848;
    if ( qword_180223848 != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)qword_180223848 + 2);
      v4 = v13;
    }
    *v8 = v9;
    v11 = (utl::_RefCountBase *)v8[1];
    v8[1] = v10;
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong(v11);
    *(_DWORD *)(v4 + 36) = v16;
    *(_QWORD *)(v4 + 40) = v17;
    goto LABEL_19;
  }
  v6 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)0xA7,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
         (const char *)(unsigned int)v5,
         v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
LABEL_19:
    Container::Manager::Core::g_memoryManager = v4;
    v12 = qword_1802238F8;
    qword_1802238F8 = v14;
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong(v12);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28A,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)v6,
    v13);
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
  return v7;
}

// ==================== 0x1800730e0: Container::Manager::Core::Details::Globals::CreateNetworkManager(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateNetworkManager(
        Container::Manager::Core::Details::Globals *this)
{
  utl::_RefCountBase *v1; // rbx
  _DWORD *v2; // rax
  utl::_RefCountBase *v3; // rcx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::g_networkManager != 0 )
    return 0;
  v1 = nullptr;
  v2 = operator new(0x80u, (const std::nothrow_t *)&std::nothrow);
  if ( v2 != nullptr )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Hns::NetworkManager,utl::allocator<int>,0>,0>::`vftable';
    *((_QWORD *)v2 + 2) = 0;
    v2[6] = 0;
    v2[7] = 0;
    *((_BYTE *)v2 + 32) = 0;
    *((_QWORD *)v2 + 5) = 0;
    *((_QWORD *)v2 + 6) = v2 + 12;
    *((_QWORD *)v2 + 7) = v2 + 12;
    *((_QWORD *)v2 + 8) = v2 + 12;
    *((_QWORD *)v2 + 9) = 0;
    *((_QWORD *)v2 + 10) = 0;
    *((_QWORD *)v2 + 11) = v2 + 22;
    *((_QWORD *)v2 + 12) = v2 + 22;
    *((_QWORD *)v2 + 13) = v2 + 22;
    *((_QWORD *)v2 + 14) = 0;
    v1 = (utl::_RefCountBase *)v2;
    if ( v2 != (_DWORD *)-16LL )
    {
      Container::Manager::Core::g_networkManager = (__int64)(v2 + 4);
      v3 = qword_180223908;
      qword_180223908 = (utl::_RefCountBase *)v2;
      if ( v3 != nullptr )
        utl::_RefCountBase::_DecStrong(v3);
      return 0;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x262,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)0x8007000ELL,
    v5);
  if ( v1 != nullptr )
    utl::_RefCountBase::_DecStrong(v1);
  return 2147942414LL;
}

// ==================== 0x1800731d4: Container::Manager::Core::Details::Globals::CreatePdcClient(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreatePdcClient(
        Container::Manager::Core::Details::Globals *this)
{
  utl::_RefCountBase *v1; // rsi
  char *v2; // rax
  _QWORD *v3; // rdi
  PTP_WORK ThreadpoolWork; // rbp
  const char *v5; // r9
  struct _TP_WORK *v6; // r14
  DWORD LastError; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  utl::_RefCountBase *v10; // rcx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::g_pdcClient != 0 )
    return 0;
  v1 = nullptr;
  v2 = (char *)operator new(0x48u, (const std::nothrow_t *)&std::nothrow);
  if ( v2 != nullptr )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::PdcClient,utl::allocator<int>,0>,0>::`vftable';
    v3 = v2 + 16;
    *((_QWORD *)v2 + 2) = 0;
    *((_QWORD *)v2 + 3) = 0;
    *((_QWORD *)v2 + 4) = 0;
    *((_DWORD *)v2 + 10) = 0;
    *((_DWORD *)v2 + 12) = 0;
    *((_DWORD *)v2 + 13) = 0;
    *((_QWORD *)v2 + 7) = 0;
    v2[64] = 0;
    *(_WORD *)(v2 + 65) = 0;
    v1 = (utl::_RefCountBase *)v2;
    if ( v2 != (char *)-16LL )
    {
      ThreadpoolWork = CreateThreadpoolWork(
                         Container::Manager::Core::Details::PdcClient::PdcWorkerCallback,
                         v3,
                         nullptr);
      v6 = (struct _TP_WORK *)v3[1];
      if ( v6 != nullptr )
      {
        LastError = GetLastError();
        WaitForThreadpoolWorkCallbacks(v6, true);
        CloseThreadpoolWork(v6);
        SetLastError(LastError);
      }
      v3[1] = ThreadpoolWork;
      if ( ThreadpoolWork != nullptr
        || (v8 = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x58,
                   (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\pdcclient.cpp",
                   v5),
            v9 = v8,
            v8 >= 0) )
      {
        Container::Manager::Core::g_pdcClient = v3;
        v10 = qword_1802238B8;
        qword_1802238B8 = v1;
        if ( v10 != nullptr )
          utl::_RefCountBase::_DecStrong(v10);
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)(unsigned int)v8,
        v12);
      utl::_RefCountBase::_DecStrong(v1);
      return v9;
    }
  }
  v9 = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AD,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)0x8007000ELL,
    v12);
  if ( v1 != nullptr )
    utl::_RefCountBase::_DecStrong(v1);
  return v9;
}

// ==================== 0x180073380: Container::Manager::Core::Details::Globals::CreateResourceBroker(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateResourceBroker(
        Container::Manager::Core::Details::Globals *this)
{
  Container::Manager::Core::Details::Globals *v1; // rcx
  int started; // ebx
  __int64 v3; // rdx
  Container::Manager::Core::Details::Globals *v5; // rcx
  Container::Manager::Core::Details::Globals *v6; // rcx
  utl::_RefCountBase *v7; // rbx
  _DWORD *v8; // rax
  char *v9; // rsi
  const Csl::Path *v10; // rdx
  void *v11; // rcx
  const utl::shared_ptr<Container::Manager::Core::Details::PolicyManager> *v12; // r8
  const struct utl::shared_ptr<Container::Manager::Core::Details::ComputeReaper> *v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  utl::_RefCountBase *v16; // rcx
  const struct utl::shared_ptr<Container::Manager::Core::Details::ConfigurationBuilder> *v17; // [rsp+20h] [rbp-18h]
  int v18; // [rsp+20h] [rbp-18h]
  const struct utl::shared_ptr<Container::Manager::Core::Details::SystemConfigurationManager> *v19; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( Container::Manager::Core::g_resourceBroker != 0 )
    return 0;
  started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
  if ( started < 0 )
  {
    v3 = 936;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)started,
      (int)v17);
    return (unsigned int)started;
  }
  started = Container::Manager::Core::Details::Globals::CreateComputeReaper(v1);
  if ( started < 0 )
  {
    v3 = 937;
    goto LABEL_4;
  }
  started = Container::Manager::Core::Details::Globals::CreateConfigurationBuilder(v5);
  if ( started < 0 )
  {
    v3 = 938;
    goto LABEL_4;
  }
  started = Container::Manager::Core::Details::Globals::CreateSystemConfigurationManager(v6);
  if ( started < 0 )
  {
    v3 = 939;
    goto LABEL_4;
  }
  v7 = nullptr;
  v8 = operator new(0x158u, (const std::nothrow_t *)&std::nothrow);
  if ( v8 == nullptr
    || (v8[2] = 1,
        v8[3] = 1,
        *(_QWORD *)v8 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::ResourceBroker,utl::allocator<int>,0>,0>::`vftable',
        v9 = (char *)(v8 + 4),
        Container::Manager::Core::Details::ResourceBroker::ResourceBroker((Container::Manager::Core::Details::ResourceBroker *)(v8 + 4)),
        v7 = v12,
        v9 == nullptr) )
  {
    v15 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      (int)v17);
    if ( v7 != nullptr )
      utl::_RefCountBase::_DecStrong(v7);
    return v15;
  }
  v14 = Container::Manager::Core::Details::ResourceBroker::Initialize(v11, v10, v12, v13, v17, v19);
  v15 = v14;
  if ( v14 >= 0 )
  {
    Container::Manager::Core::g_resourceBroker = v9;
    v16 = qword_1802238E8;
    qword_1802238E8 = v7;
    if ( v16 != nullptr )
      utl::_RefCountBase::_DecStrong(v16);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B4,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)v14,
    v18);
  utl::_RefCountBase::_DecStrong(v7);
  return v15;
}

// ==================== 0x1800734e0: Container::Manager::Core::Details::Globals::CreateServicingOrchestrator(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateServicingOrchestrator(
        Container::Manager::Core::Details::Globals *this)
{
  Container::Manager::Core::Details::Globals *v1; // rcx
  int started; // ebx
  __int64 v3; // rdx
  utl::_RefCountBase *v5; // rbx
  _DWORD *v6; // rax
  char *v7; // rsi
  const Csl::Path *v8; // rdx
  Container::Manager::Core::Details::ServicingOrchestrator *v9; // rcx
  const struct utl::shared_ptr<Container::Manager::Core::Details::ResourceBroker> *v10; // r8
  const utl::shared_ptr<Container::Manager::Core::Details::PolicyManager> *v11; // r9
  int v12; // eax
  unsigned int v13; // edi
  utl::_RefCountBase *v14; // rcx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::g_servicingOrchestrator != 0 )
    return 0;
  started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
  if ( started < 0 )
  {
    v3 = 1063;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)started,
      v15);
    return (unsigned int)started;
  }
  started = Container::Manager::Core::Details::Globals::CreateResourceBroker(v1);
  if ( started < 0 )
  {
    v3 = 1064;
    goto LABEL_4;
  }
  v5 = nullptr;
  v6 = operator new(0x148u, (const std::nothrow_t *)&std::nothrow);
  if ( v6 == nullptr
    || (v6[2] = 1,
        v6[3] = 1,
        *(_QWORD *)v6 = &utl::_RefCountVtable<utl::_RefCountStored<Container::Manager::Core::Details::ServicingOrchestrator,utl::allocator<int>,0>,0>::`vftable',
        v7 = (char *)(v6 + 4),
        Container::Manager::Core::Details::ServicingOrchestrator::ServicingOrchestrator((Container::Manager::Core::Details::ServicingOrchestrator *)(v6 + 4)),
        v5 = v10,
        v7 == nullptr) )
  {
    v13 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      v15);
    if ( v5 != nullptr )
      utl::_RefCountBase::_DecStrong(v5);
    return v13;
  }
  v12 = Container::Manager::Core::Details::ServicingOrchestrator::Initialize(v9, v8, v10, v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    Container::Manager::Core::g_servicingOrchestrator = v7;
    v14 = qword_1802238D8;
    qword_1802238D8 = v5;
    if ( v14 != nullptr )
      utl::_RefCountBase::_DecStrong(v14);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x42F,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)v12,
    v15);
  utl::_RefCountBase::_DecStrong(v5);
  return v13;
}

// ==================== 0x18007361c: Container::Manager::Core::Details::Globals::CreateShutdownManager(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateShutdownManager(
        Container::Manager::Core::Details::Globals *this)
{
  int started; // ebx
  __int64 v2; // rdx
  Container::Manager::Core::Details::ShutdownManager *v4; // r8
  utl::_RefCountBase *v5; // rax
  Container::Manager::Core::Details::ShutdownManager *v6; // rbx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::g_shutdownManager == nullptr )
  {
    started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
    if ( started < 0 )
    {
      v2 = 898;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)(unsigned int)started,
        v7);
      return (unsigned int)started;
    }
    v4 = (Container::Manager::Core::Details::ShutdownManager *)operator new(
                                                                 0x40u,
                                                                 (const std::nothrow_t *)&std::nothrow);
    if ( v4 == nullptr )
    {
      started = -2147024882;
      v2 = 901;
      goto LABEL_4;
    }
    v5 = qword_180223848;
    *(_QWORD *)v4 = Container::Manager::Core::g_policyManager;
    *((_QWORD *)v4 + 1) = v5;
    if ( v5 != nullptr )
      _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
    *((_QWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 3) = 0;
    *((_QWORD *)v4 + 4) = (char *)v4 + 32;
    *((_QWORD *)v4 + 5) = (char *)v4 + 32;
    *((_QWORD *)v4 + 6) = (char *)v4 + 32;
    *((_QWORD *)v4 + 7) = 0;
    v6 = Container::Manager::Core::g_shutdownManager;
    Container::Manager::Core::g_shutdownManager = v4;
    if ( v6 != nullptr )
    {
      Container::Manager::Core::Details::ShutdownManager::~ShutdownManager(v6);
      operator delete(v6, (const std::nothrow_t *)0x40);
    }
  }
  return 0;
}

// ==================== 0x1800736f4: Container::Manager::Core::Details::Globals::CreateSleepStudy(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateSleepStudy(
        Container::Manager::Core::Details::Globals *this)
{
  Container::Manager::Core::Details::SleepStudy *v1; // rax
  Container::Manager::Core::Details::SleepStudy *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  Container::Manager::Core::Details::SleepStudy *v6; // rdi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Container::Manager::Core::Details::g_sleepStudy != nullptr )
    return 0;
  v1 = (Container::Manager::Core::Details::SleepStudy *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v2 = v1;
  if ( v1 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      v7);
    return 2147942414LL;
  }
  *(_QWORD *)v1 = 0;
  *((_QWORD *)v1 + 1) = 0;
  *((_OWORD *)v1 + 1) = 0;
  v3 = Container::Manager::Core::Details::SleepStudy::Initialize(v1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = Container::Manager::Core::Details::g_sleepStudy;
    Container::Manager::Core::Details::g_sleepStudy = v2;
    if ( v6 != nullptr )
    {
      if ( *((_QWORD *)v6 + 1) != 0 )
        SleepstudyHelperDestroyBlocker();
      if ( *(_QWORD *)v6 != 0 )
        SleepstudyHelperDestroyLibrary();
      operator delete(v6, (const std::nothrow_t *)0x20);
    }
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C2,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)v3,
    v7);
  if ( *((_QWORD *)v2 + 1) != 0 )
    SleepstudyHelperDestroyBlocker();
  if ( *(_QWORD *)v2 != 0 )
    SleepstudyHelperDestroyLibrary();
  operator delete(v2, (const std::nothrow_t *)0x20);
  return v4;
}

// ==================== 0x180073824: Container::Manager::Core::Details::Globals::CreateSystemConfigurationManager(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::Globals::CreateSystemConfigurationManager(
        Container::Manager::Core::Details::Globals *this)
{
  int started; // eax
  unsigned int v2; // ebx
  const utl::shared_ptr<Container::Manager::Core::Details::PolicyManager> *v4; // rdx
  RTL_SRWLOCK *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  utl::_RefCountBase *v8; // rcx
  Container::Manager::Core::Details::SystemConfigurationManager *v9; // [rsp+20h] [rbp-18h] BYREF
  utl::_RefCountBase *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( Container::Manager::Core::g_systemConfigurationManager != nullptr )
    return 0;
  started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(this);
  v2 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)(unsigned int)started,
      (int)v9);
    return v2;
  }
  utl::make_shared<Container::Manager::Core::Details::SystemConfigurationManager,>(&v9);
  v5 = (RTL_SRWLOCK *)v9;
  if ( v9 == nullptr )
  {
    v2 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v10 != nullptr )
      utl::_RefCountBase::_DecStrong(v10);
    return v2;
  }
  v6 = Container::Manager::Core::Details::SystemConfigurationManager::Initialize(v9, v4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Container::Manager::Core::g_systemConfigurationManager = v5;
    v8 = qword_180223858;
    qword_180223858 = v10;
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3DC,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
    (const char *)(unsigned int)v6,
    (int)v9);
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  return v7;
}

// ==================== 0x180073924: Container::Manager::Core::Details::Globals::Destroy(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::Globals::Destroy(
        Container::Manager::Core::Details::Globals *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Container::Manager::Core::Details::ShutdownManager *v4; // rbx
  utl::_RefCountBase *v5; // rcx
  char v6; // al
  Container::Manager::Core::Details::ContainerOrchestrator *v7; // rbx
  Container::Manager::Core::Details::SleepStudy *v8; // rbx
  utl::_RefCountBase *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  utl::_RefCountBase *v11; // rcx
  utl::_RefCountBase *v12; // rcx
  utl::_RefCountBase *v13; // rcx
  utl::_RefCountBase *v14; // rcx
  utl::_RefCountBase *v15; // rcx
  utl::_RefCountBase *v16; // rcx
  utl::_RefCountBase *v17; // rcx
  utl::_RefCountBase *v18; // rcx
  utl::_RefCountBase *v19; // rcx
  DWORD v20; // edi
  DWORD LastError; // ebx
  DWORD v22; // edi
  DWORD v23; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Core::g_shutdownManager;
  Container::Manager::Core::g_shutdownManager = nullptr;
  if ( v4 != nullptr )
  {
    Container::Manager::Core::Details::ShutdownManager::~ShutdownManager(v4);
    operator delete(v4, (const std::nothrow_t *)0x40);
  }
  Container::Manager::Core::g_heartbeatMonitor = nullptr;
  v5 = qword_180223878;
  qword_180223878 = nullptr;
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
  if ( qword_180222258 != (utl::_TreeNodeHeader<Csl::Path> *)&Container::Manager::Core::g_containers )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x183,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      a4);
  if ( qword_180222278 != (utl::_TreeNodeHeader<Csl::Path> *)&Container::Manager::Core::g_kryptonContainersWithInProgressComputeSystemCreation )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x184,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      a4);
  if ( (_UNKNOWN *)qword_180222298 != &Container::Manager::Core::g_kryptonContainersByMemoryHostingProcessId )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x185,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      a4);
  if ( qword_1802222B8 != (utl::_TreeNodeHeader<Csl::Path> *)&Container::Manager::Core::g_containersInCleanup )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x186,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      a4);
  v6 = Container::Manager::Core::g_destroyContainerWorkQueueThreadpools;
  Container::Manager::Core::g_destroyContainerWorkQueueThreadpools = 0;
  if ( v6 != 0 )
    Container::Manager::Core::Details::ContainerObject::DestroyWorkQueueThreadpools();
  v7 = Container::Manager::Core::g_orchestrator;
  Container::Manager::Core::g_orchestrator = nullptr;
  if ( v7 != nullptr )
  {
    Container::Manager::Core::Details::ContainerOrchestrator::~ContainerOrchestrator(v7);
    operator delete(v7, (const std::nothrow_t *)0xE0);
  }
  v8 = Container::Manager::Core::Details::g_sleepStudy;
  Container::Manager::Core::Details::g_sleepStudy = nullptr;
  if ( v8 != nullptr )
  {
    if ( *((_QWORD *)v8 + 1) != 0 )
      SleepstudyHelperDestroyBlocker();
    if ( *(_QWORD *)v8 != 0 )
      SleepstudyHelperDestroyLibrary();
    operator delete(v8, (const std::nothrow_t *)0x20);
  }
  Container::Manager::Core::g_hostIdleMonitor = nullptr;
  v9 = qword_180223888;
  qword_180223888 = nullptr;
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
  Container::Manager::Core::g_pdcClient = 0;
  v10 = qword_1802238B8;
  qword_1802238B8 = nullptr;
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  Container::Manager::Core::g_memoryManager = 0;
  v11 = qword_1802238F8;
  qword_1802238F8 = nullptr;
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  Container::Manager::Core::g_networkManager = 0;
  v12 = qword_180223908;
  qword_180223908 = nullptr;
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  Container::Manager::Core::g_deploymentManager = 0;
  v13 = qword_1802238A8;
  qword_1802238A8 = nullptr;
  if ( v13 != nullptr )
    utl::_RefCountBase::_DecStrong(v13);
  Container::Manager::Core::g_configurationBuilder = 0;
  v14 = qword_1802238C8;
  qword_1802238C8 = nullptr;
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
  Container::Manager::Core::g_computeReaper = 0;
  v15 = qword_180223868;
  qword_180223868 = nullptr;
  if ( v15 != nullptr )
    utl::_RefCountBase::_DecStrong(v15);
  Container::Manager::Core::g_policyManager = 0;
  v16 = qword_180223848;
  qword_180223848 = nullptr;
  if ( v16 != nullptr )
    utl::_RefCountBase::_DecStrong(v16);
  Container::Manager::Core::g_systemConfigurationManager = nullptr;
  v17 = qword_180223858;
  qword_180223858 = nullptr;
  if ( v17 != nullptr )
    utl::_RefCountBase::_DecStrong(v17);
  Container::Manager::Core::g_servicingOrchestrator = 0;
  v18 = qword_1802238D8;
  qword_1802238D8 = nullptr;
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  Container::Manager::Core::g_resourceBroker = 0;
  v19 = qword_1802238E8;
  qword_1802238E8 = nullptr;
  if ( v19 != nullptr )
    utl::_RefCountBase::_DecStrong(v19);
  v20 = Container::Manager::Core::Details::g_cmCoreLockTrackerId;
  if ( Container::Manager::Core::Details::g_cmCoreLockTrackerId != -1 )
  {
    LastError = GetLastError();
    FlsFree(v20);
    SetLastError(LastError);
  }
  Container::Manager::Core::Details::g_cmCoreLockTrackerId = 0xFFFFFFFF;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    v22 = g_tlsFormatIndex;
    if ( g_tlsFormatIndex != -1 )
    {
      v23 = GetLastError();
      TlsFree(v22);
      SetLastError(v23);
    }
    g_tlsFormatIndex = 0xFFFFFFFF;
  }
}

// ==================== 0x180073e34: Container::Manager::Core::Details::Globals::Initialize(ushort const *) ====================
__int64 __fastcall Container::Manager::Core::Details::Globals::Initialize(
        Container::Manager::Core::Details::Globals *this,
        const unsigned __int16 *a2,
        __int64 a3,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a4)
{
  int PersistedRegistryLocation; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  void *v9; // rcx
  __int16 v10; // r8
  int v11; // [rsp+20h] [rbp-29h]
  int v12; // [rsp+20h] [rbp-29h]
  struct FEATURE_LOGGED_TRAITS *v13; // [rsp+28h] [rbp-21h]
  enum wil_ReportingKind v14; // [rsp+38h] [rbp-11h]
  unsigned __int64 v15[2]; // [rsp+40h] [rbp-9h] BYREF
  void *v16; // [rsp+50h] [rbp+7h] BYREF
  char *v17; // [rsp+58h] [rbp+Fh]
  _WORD v18[8]; // [rsp+60h] [rbp+17h] BYREF
  void *v19[2]; // [rsp+70h] [rbp+27h] BYREF
  _WORD v20[16]; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  const unsigned __int16 *v22; // [rsp+B8h] [rbp+6Fh] BYREF
  char v23; // [rsp+C0h] [rbp+77h] BYREF

  v22 = a2;
  v19[0] = v20;
  v19[1] = v20;
  v20[0] = 0;
  v16 = v18;
  v17 = (char *)v18;
  v18[0] = 0;
  PersistedRegistryLocation = Csl::GetPersistedRegistryLocation(
                                (Csl *)L"CmServiceRoot",
                                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Containers\\CmService",
                                (const unsigned __int16 *)&v16,
                                a4);
  v5 = PersistedRegistryLocation;
  if ( PersistedRegistryLocation < 0 )
  {
    v6 = (unsigned int)PersistedRegistryLocation;
    v7 = 1522;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)v6,
      v11);
    if ( v16 != v18 )
      operator delete(v16, (const std::nothrow_t *)&std::nothrow);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
      (const char *)v5,
      v12);
    if ( v19[0] != v20 )
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
  v15[0] = (unsigned __int64)v16;
  v15[1] = (v17 - (_BYTE *)v16) >> 1;
  if ( !Csl::Path::Assign(
          (Csl::Path *)v19,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v15) )
  {
    v5 = 0x8007000E;
    v6 = 2147942414LL;
    v7 = 1524;
    goto LABEL_5;
  }
  v9 = v16;
  if ( v16 != v18 )
    operator delete(v16, (const std::nothrow_t *)&std::nothrow);
  v10 = Feature_Professional_BaseImage__private_cppFeatureState[0];
  if ( (Feature_Professional_BaseImage__private_cppFeatureState[0] & 4) == 0 )
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Professional_BaseImage>::GetCachedFeatureEnabledState(
                       v9,
                       &v23);
  LODWORD(v22) = 0;
  WORD2(v22) = 3;
  LODWORD(v13) = 1;
  wil::details::ReportUsageToService(
    (wil::details *)&unk_1802239A0,
    (struct wil_details_FeatureReportingCache *)0x24F37A7,
    (v10 & 0x400) != 0,
    (v10 & 0x800) != 0,
    (int)&v22,
    v13,
    3,
    v14,
    v15[0]);
  Container::Manager::Core::g_defaultLayerId = (GUID)CMS_CLIENT_PROFESSIONAL_LAYER_ID;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&Container::Manager::Core::g_registryRoot,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
  if ( v19[0] != v20 )
    operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180074004: Container::Manager::Core::Details::Globals::Start(void) ====================
__int64 __fastcall Container::Manager::Core::Details::Globals::Start(Container::Manager::Core::Details::Globals *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  DWORD LastError; // ebx
  int v8; // eax
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall *v10)(Container::Manager::Core::Details::PdcClient *, unsigned int); // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 (__fastcall *v12)(Container::Manager::Core::Details::PdcClient *, unsigned int); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( Container::Manager::Core::g_resourceBroker != 0 )
  {
    v2 = Container::Manager::Core::Details::ResourceBroker::Start(Container::Manager::Core::g_resourceBroker);
    if ( v2 < 0 )
    {
      v3 = 316;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)(unsigned int)v2,
        v9[0]);
      return (unsigned int)v2;
    }
  }
  if ( Container::Manager::Core::g_servicingOrchestrator != 0 )
    SubmitThreadpoolWork(*(PTP_WORK *)(Container::Manager::Core::g_servicingOrchestrator + 304LL));
  if ( Container::Manager::Core::g_systemConfigurationManager != nullptr )
  {
    v2 = Container::Manager::Core::Details::SystemConfigurationManager::Start((Container::Manager::Core::Details::SystemConfigurationManager *)Container::Manager::Core::g_systemConfigurationManager);
    if ( v2 < 0 )
    {
      v3 = 329;
      goto LABEL_4;
    }
  }
  if ( Container::Manager::Core::g_deploymentManager != 0 )
  {
    v2 = Container::Manager::Core::Details::DeploymentManager::Start(Container::Manager::Core::g_deploymentManager);
    if ( v2 < 0 )
    {
      v3 = 336;
      goto LABEL_4;
    }
  }
  if ( Container::Manager::Core::g_memoryManager != 0 )
  {
    v2 = Container::Manager::Core::Details::MemoryManager::Start(Container::Manager::Core::g_memoryManager);
    if ( v2 < 0 )
    {
      v3 = 343;
      goto LABEL_4;
    }
  }
  v5 = (_QWORD *)Container::Manager::Core::g_pdcClient;
  if ( Container::Manager::Core::g_pdcClient != 0 )
  {
    v9[1] = 0;
    v11 = 0;
    v6 = *Container::Manager::Core::g_pdcClient;
    v10 = Container::Manager::Core::Details::PdcClient::PdcNotificationCallback;
    v12 = Container::Manager::Core::Details::PdcClient::PdcControlCallback;
    v9[0] = 1;
    if ( v6 != 0 )
    {
      LastError = GetLastError();
      PdcNotificationClientUnregister(v6);
      SetLastError(LastError);
    }
    *v5 = 0;
    v8 = PdcNotificationClientRegister(114, v9, v5, v5);
    if ( v8 < 0 )
    {
      v2 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x7D,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\pdcclient.cpp",
             (const char *)(unsigned int)v8,
             v9[0]);
      if ( v2 < 0 )
      {
        v3 = 349;
        goto LABEL_4;
      }
    }
  }
  *(_BYTE *)this = 1;
  return 0;
}

