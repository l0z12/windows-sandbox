// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_InProcClientContainerHandle.c
// Functions: 2

// ==================== 0x18004a6e0: Container::Manager::Core::Details::InProcClientContainerHandle::~InProcClientContainerHandle(void) ====================
void __fastcall Container::Manager::Core::Details::InProcClientContainerHandle::~InProcClientContainerHandle(
        Container::Manager::Core::Details::InProcClientContainerHandle *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v6; // rsi
  Container::Manager::Core::ContainerHandle *v7; // rdi
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v8; // rdi
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v9; // rdi
  Container::Manager::Core::ContainerHandle *v10; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 4);
  if ( v4 != 0 )
  {
    v6 = (RTL_SRWLOCK *)(*(_QWORD *)(v4 + 8) + 16LL);
    AcquireSRWLockExclusive(v6);
    *(_BYTE *)(*(_QWORD *)(v4 + 8) + 112LL) = 1;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 8) + 108LL) != GetCurrentThreadId() )
      WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)v4, true);
  }
  v7 = *((Container::Manager::Core::ContainerHandle **)this + 3);
  *((_QWORD *)this + 3) = 0;
  if ( v7 != nullptr )
  {
    Container::Manager::Core::ContainerHandle::~ContainerHandle(v7);
    operator delete(v7, (const std::nothrow_t *)0x58);
  }
  v8 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v8 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v8);
    operator delete(v8, (const std::nothrow_t *)0x18);
  }
  v9 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v9 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v9);
    operator delete(v9, (const std::nothrow_t *)0x18);
  }
  v10 = *((Container::Manager::Core::ContainerHandle **)this + 3);
  *((_QWORD *)this + 3) = 0;
  if ( v10 != nullptr )
  {
    Container::Manager::Core::ContainerHandle::~ContainerHandle(v10);
    operator delete(v10, (const std::nothrow_t *)0x58);
  }
  if ( *((_DWORD *)this + 5) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x35,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\inc\\CmClientServerCommon.h",
      a4);
}

// ==================== 0x18004ad54: Container::Manager::Core::Details::InProcClientContainerHandle::EnableNotifications(void (*)(_CMS_CONTAINER_NOTIFICATION *,void *),void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::InProcClientContainerHandle::EnableNotifications(
        Container::Manager::Core::Details::InProcClientContainerHandle *this,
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
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v14; // rbx
  int v15; // edi
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v16; // rbx
  _QWORD v18[4]; // [rsp+20h] [rbp-48h] BYREF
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
      (void *)0x22D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\handle.cpp",
      (const char *)0x8007000ELL,
      v18[0]);
    return LastError;
  }
  *(_QWORD *)v5 = 0;
  *((_QWORD *)v5 + 1) = 0;
  *((_QWORD *)v5 + 2) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::NotificationDeliveryThread,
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
        v18[0]);
      if ( v10 != nullptr )
        utl::_RefCountBase::_DecStrong(v10);
      CloseThreadpoolWork(ThreadpoolWork);
      goto LABEL_21;
    }
    *v12 = Container::Manager::Core::Details::ShutdownManager::ContainerNotificationCallback;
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
        (void *)0x22E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\handle.cpp",
        (const char *)LastError,
        v18[0]);
      Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v6);
      operator delete(v6, (const std::nothrow_t *)0x18);
      return LastError;
    }
  }
  v14 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 4);
  *((_QWORD *)this + 4) = v6;
  if ( v14 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v14);
    operator delete(v14, (const std::nothrow_t *)0x18);
  }
  v18[1] = v6;
  LODWORD(v18[0]) = 1;
  v15 = Container::Manager::Core::ContainerHandle::EnableNotifications(
          *((Container::Manager::Core::ContainerHandle **)this + 3),
          v18);
  if ( v15 >= 0 )
    return 0;
  v16 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v16 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v16);
    operator delete(v16, (const std::nothrow_t *)0x18);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x244,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\handle.cpp",
    (const char *)(unsigned int)v15,
    v18[0]);
  return (unsigned int)v15;
}

