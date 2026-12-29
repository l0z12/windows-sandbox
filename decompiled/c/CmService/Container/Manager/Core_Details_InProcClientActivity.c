// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_InProcClientActivity.c
// Functions: 3

// ==================== 0x1800651e4: Container::Manager::Core::Details::InProcClientActivity::~InProcClientActivity(void) ====================
void __fastcall Container::Manager::Core::Details::InProcClientActivity::~InProcClientActivity(
        Container::Manager::Core::Details::InProcClientActivity *this)
{
  __int64 v1; // rdi
  RTL_SRWLOCK *v3; // rsi
  Container::Manager::Core::Details::ContainerObject **v4; // rdi
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v5; // rdi
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v6; // rdi
  Container::Manager::Core::Details::ContainerObject **v7; // rdi

  v1 = *((_QWORD *)this + 2);
  if ( v1 != 0 )
  {
    v3 = (RTL_SRWLOCK *)(*(_QWORD *)(v1 + 8) + 16LL);
    AcquireSRWLockExclusive(v3);
    *(_BYTE *)(*(_QWORD *)(v1 + 8) + 112LL) = 1;
    if ( v3 != nullptr )
      ReleaseSRWLockExclusive(v3);
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 8) + 108LL) != GetCurrentThreadId() )
      WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)v1, true);
  }
  v4 = *((Container::Manager::Core::Details::ContainerObject ***)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v4 != nullptr )
  {
    Container::Manager::Core::Activity::~Activity(v4);
    operator delete(v4, (const std::nothrow_t *)0x1C0);
  }
  v5 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v5 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v5);
    operator delete(v5, (const std::nothrow_t *)0x18);
  }
  v6 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v6 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v6);
    operator delete(v6, (const std::nothrow_t *)0x18);
  }
  v7 = *((Container::Manager::Core::Details::ContainerObject ***)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v7 != nullptr )
  {
    Container::Manager::Core::Activity::~Activity(v7);
    operator delete(v7, (const std::nothrow_t *)0x1C0);
  }
  if ( *(_QWORD *)this != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 20LL));
}

// ==================== 0x180065628: Container::Manager::Core::Details::InProcClientActivity::DisableAndWaitForNotificationCallback(void) ====================
void __fastcall Container::Manager::Core::Details::InProcClientActivity::DisableAndWaitForNotificationCallback(
        Container::Manager::Core::Details::InProcClientActivity *this)
{
  __int64 v1; // rbx
  RTL_SRWLOCK *v2; // rdi

  v1 = *((_QWORD *)this + 2);
  if ( v1 != 0 )
  {
    v2 = (RTL_SRWLOCK *)(*(_QWORD *)(v1 + 8) + 16LL);
    AcquireSRWLockExclusive(v2);
    *(_BYTE *)(*(_QWORD *)(v1 + 8) + 112LL) = 1;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 8) + 108LL) != GetCurrentThreadId() )
      WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)v1, true);
  }
}

// ==================== 0x180066758: Container::Manager::Core::Details::InProcClientActivity::StartAsync(void (*)(_CMS_ACTIVITY_NOTIFICATION *,void *),void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::InProcClientActivity::StartAsync(
        Container::Manager::Core::Details::InProcClientActivity *this,
        struct _TP_WORK *a2,
        void *a3)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *v5; // rax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *v6; // rdi
  struct _TP_WORK *ThreadpoolWork; // rbx
  const char *v8; // r9
  unsigned int LastError; // esi
  utl::_RefCountBase *v10; // r14
  char *v11; // rax
  _QWORD *v12; // rsi
  utl::_RefCountBase *v13; // rcx
  __int64 v14; // rax
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v15; // rbx
  int started; // edi
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v17; // rbx
  _QWORD v19[4]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PTP_WORK pwk; // [rsp+78h] [rbp+10h] BYREF

  pwk = a2;
  v5 = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7BB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
      (const char *)0x8007000ELL,
      v19[0]);
    return LastError;
  }
  *(_QWORD *)v5 = 0;
  *((_QWORD *)v5 + 1) = 0;
  *((_QWORD *)v5 + 2) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::NotificationDeliveryThread,
                     v5,
                     nullptr);
  pwk = ThreadpoolWork;
  if ( ThreadpoolWork != nullptr )
  {
    v10 = nullptr;
    v11 = (char *)operator new(0x88u, (const std::nothrow_t *)&std::nothrow);
    if ( v11 == nullptr )
      goto LABEL_18;
    *((_DWORD *)v11 + 2) = 1;
    *((_DWORD *)v11 + 3) = 1;
    *(_QWORD *)v11 = &utl::_RefCountVtable<utl::_RefCountStored<Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::NotificationDeliveryThreadState,utl::allocator<int>,0>,0>::`vftable';
    v12 = v11 + 16;
    *((_QWORD *)v11 + 2) = 0;
    *((_QWORD *)v11 + 3) = 0;
    *((_QWORD *)v11 + 4) = 0;
    *((_QWORD *)v11 + 5) = 0;
    *((_QWORD *)v11 + 6) = 0;
    *((_QWORD *)v11 + 7) = 0;
    *((_QWORD *)v11 + 10) = 0;
    *((_QWORD *)v11 + 11) = 0;
    *((_QWORD *)v11 + 12) = 0;
    *((_QWORD *)v11 + 13) = 0;
    *((_QWORD *)v11 + 14) = 0;
    v11[120] = 0;
    *((_DWORD *)v11 + 31) = -1;
    *((_WORD *)v11 + 64) = 0;
    v10 = (utl::_RefCountBase *)v11;
    if ( v11 == (char *)-16LL )
    {
LABEL_18:
      LastError = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)0x8007000ELL,
        v19[0]);
      if ( v10 != nullptr )
        utl::_RefCountBase::_DecStrong(v10);
      CloseThreadpoolWork(ThreadpoolWork);
      goto LABEL_21;
    }
    *v12 = Container::Manager::Core::Details::ShutdownManager::ActivityNotificationCallback;
    *((_QWORD *)v11 + 3) = a3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
      v6,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&pwk);
    *((_QWORD *)v6 + 1) = v12;
    v13 = *((utl::_RefCountBase **)v6 + 2);
    *((_QWORD *)v6 + 2) = v10;
    if ( v13 != nullptr )
      utl::_RefCountBase::_DecStrong(v13);
    if ( pwk != nullptr )
      CloseThreadpoolWork(pwk);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x88,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
                  v8);
    if ( (LastError & 0x80000000) != 0 )
    {
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7BC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)LastError,
        v19[0]);
      Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v6);
      operator delete(v6, (const std::nothrow_t *)0x18);
      return LastError;
    }
  }
  v14 = *((_QWORD *)v6 + 1);
  *(_QWORD *)(v14 + 88) = Container::Manager::Common::CoalesceActivityNotificationQueue;
  *(_QWORD *)(v14 + 96) = 0;
  v15 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 2);
  *((_QWORD *)this + 2) = v6;
  if ( v15 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v15);
    operator delete(v15, (const std::nothrow_t *)0x18);
  }
  v19[1] = v6;
  LODWORD(v19[0]) = 1;
  started = Container::Manager::Core::Activity::StartAsync(*((Container::Manager::Core::Activity **)this + 1), v19);
  if ( started >= 0 )
    return 0;
  v17 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v17 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v17);
    operator delete(v17, (const std::nothrow_t *)0x18);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7D8,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
    (const char *)(unsigned int)started,
    v19[0]);
  return (unsigned int)started;
}

