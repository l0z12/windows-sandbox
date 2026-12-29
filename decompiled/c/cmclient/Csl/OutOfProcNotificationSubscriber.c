// Binary: cmclient.dll
// Group:  Csl/OutOfProcNotificationSubscriber.c
// Functions: 6

// ==================== 0x180004040: Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(void) ====================
void __fastcall Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>(
        Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *this)
{
  __int64 v1; // rsi
  DWORD LastError; // ebx
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v4; // rbx
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v5; // rbx
  __int64 v6; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( v1 != 0 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfStateChangeNotification(v1);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 1) = 0;
  v4 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v4 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v4);
    operator delete(v4, (const std::nothrow_t *)0x18);
  }
  v5 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v5 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v5);
    operator delete(v5, (const std::nothrow_t *)0x18);
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 != 0 )
    RtlUnsubscribeWnfStateChangeNotification(v6);
}

// ==================== 0x180004100: Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(void) ====================
void __fastcall Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(
        Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *this)
{
  __int64 v1; // rsi
  DWORD LastError; // ebx
  Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v4; // rbx
  Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v5; // rbx
  __int64 v6; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( v1 != 0 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfStateChangeNotification(v1);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 1) = 0;
  v4 = *((Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v4 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v4);
    operator delete(v4, (const std::nothrow_t *)0x18);
  }
  v5 = *((Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v5 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v5);
    operator delete(v5, (const std::nothrow_t *)0x18);
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 != 0 )
    RtlUnsubscribeWnfStateChangeNotification(v6);
}

// ==================== 0x180005b24: Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::Initialize(_WNF_STATE_NAME const &,void (*)(_CMS_ACTIVITY_NOTIFICATION *,void *),void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Csl::OutOfProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::Initialize(
        Csl::OutOfProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *this,
        const _WNF_STATE_NAME *a2,
        void (*a3)(struct _CMS_ACTIVITY_NOTIFICATION *, void *),
        void *a4)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *v8; // rax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *v9; // rdi
  struct _TP_WORK *ThreadpoolWork; // rbx
  const char *v11; // r9
  unsigned int LastError; // esi
  utl::_RefCountBase *v13; // rbp
  char *v14; // rax
  _QWORD *v15; // rsi
  utl::_RefCountBase *v16; // rcx
  Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *v17; // rbx
  PTP_WORK pwk[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
      (const char *)0x8007000ELL,
      (int)pwk[0]);
    return LastError;
  }
  *((_QWORD *)v8 + 2) = 0;
  *(_QWORD *)v8 = 0;
  *((_QWORD *)v8 + 1) = 0;
  *((_QWORD *)v8 + 2) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::NotificationDeliveryThread,
                     v8,
                     nullptr);
  pwk[0] = ThreadpoolWork;
  if ( ThreadpoolWork != nullptr )
  {
    v13 = nullptr;
    v14 = (char *)operator new(0x88u, (const std::nothrow_t *)&std::nothrow);
    if ( v14 == nullptr )
      goto LABEL_14;
    *((_DWORD *)v14 + 2) = 1;
    *((_DWORD *)v14 + 3) = 1;
    *(_QWORD *)v14 = &utl::_RefCountVtable<utl::_RefCountStored<Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::NotificationDeliveryThreadState,utl::allocator<int>,0>,0>::`vftable';
    v15 = v14 + 16;
    *((_QWORD *)v14 + 2) = 0;
    *((_QWORD *)v14 + 3) = 0;
    *((_QWORD *)v14 + 4) = 0;
    *((_QWORD *)v14 + 5) = 0;
    *((_QWORD *)v14 + 6) = 0;
    *((_QWORD *)v14 + 7) = 0;
    *((_QWORD *)v14 + 10) = 0;
    *((_QWORD *)v14 + 11) = 0;
    *((_QWORD *)v14 + 12) = 0;
    *((_QWORD *)v14 + 13) = 0;
    *((_QWORD *)v14 + 14) = 0;
    v14[120] = 0;
    *((_DWORD *)v14 + 31) = -1;
    *((_WORD *)v14 + 64) = 0;
    v13 = (utl::_RefCountBase *)v14;
    if ( v14 == (char *)-16LL )
    {
LABEL_14:
      LastError = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)0x8007000ELL,
        (int)pwk[0]);
      if ( v13 != nullptr )
        utl::_RefCountBase::_DecStrong(v13);
      CloseThreadpoolWork(ThreadpoolWork);
      goto LABEL_17;
    }
    *v15 = a3;
    *((_QWORD *)v14 + 3) = a4;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
      v9,
      (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)pwk);
    *((_QWORD *)v9 + 1) = v15;
    v16 = *((utl::_RefCountBase **)v9 + 2);
    *((_QWORD *)v9 + 2) = v13;
    if ( v16 != nullptr )
      utl::_RefCountBase::_DecStrong(v16);
    if ( pwk[0] != nullptr )
      CloseThreadpoolWork(pwk[0]);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x88,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
                  v11);
    if ( (LastError & 0x80000000) != 0 )
    {
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)LastError,
        (int)pwk[0]);
      Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v9);
      operator delete(v9, (const std::nothrow_t *)0x18);
      return LastError;
    }
  }
  *(_WNF_STATE_NAME *)this = *a2;
  v17 = *((Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> **)this + 2);
  *((_QWORD *)this + 2) = v9;
  if ( v17 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(v17);
    operator delete(v17, (const std::nothrow_t *)0x18);
  }
  return 0;
}

// ==================== 0x180005d5c: Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::Initialize(_WNF_STATE_NAME const &,void (*)(_CMS_PROCESS_NOTIFICATION *,void *),void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::Initialize(
        Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *this,
        const _WNF_STATE_NAME *a2,
        struct _TP_WORK *a3,
        void *a4)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *v7; // rax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *v8; // rdi
  struct _TP_WORK *ThreadpoolWork; // rbx
  const char *v10; // r9
  unsigned int LastError; // esi
  utl::_RefCountBase *v12; // rbp
  char *v13; // rax
  _QWORD *v14; // rsi
  utl::_RefCountBase *v15; // rcx
  Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v16; // rbx
  int v18; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PTP_WORK pwk; // [rsp+60h] [rbp+18h] BYREF

  pwk = a3;
  v7 = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
      (const char *)0x8007000ELL,
      v18);
    return LastError;
  }
  *(_QWORD *)v7 = 0;
  *((_QWORD *)v7 + 1) = 0;
  *((_QWORD *)v7 + 2) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::NotificationDeliveryThread,
                     v7,
                     nullptr);
  pwk = ThreadpoolWork;
  if ( ThreadpoolWork != nullptr )
  {
    v12 = nullptr;
    v13 = (char *)operator new(0x80u, (const std::nothrow_t *)&std::nothrow);
    if ( v13 == nullptr )
      goto LABEL_14;
    *((_DWORD *)v13 + 2) = 1;
    *((_DWORD *)v13 + 3) = 1;
    *(_QWORD *)v13 = &utl::_RefCountVtable<utl::_RefCountStored<Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::NotificationDeliveryThreadState,utl::allocator<int>,0>,0>::`vftable';
    v14 = v13 + 16;
    *((_QWORD *)v13 + 2) = 0;
    *((_QWORD *)v13 + 3) = 0;
    *((_QWORD *)v13 + 4) = 0;
    *((_QWORD *)v13 + 5) = 0;
    *((_QWORD *)v13 + 6) = 0;
    *((_QWORD *)v13 + 7) = 0;
    *((_QWORD *)v13 + 9) = 0;
    *((_QWORD *)v13 + 10) = 0;
    *((_QWORD *)v13 + 11) = 0;
    *((_QWORD *)v13 + 12) = 0;
    *((_QWORD *)v13 + 13) = 0;
    v13[112] = 0;
    *((_DWORD *)v13 + 29) = -1;
    *((_WORD *)v13 + 60) = 0;
    v12 = (utl::_RefCountBase *)v13;
    if ( v13 == (char *)-16LL )
    {
LABEL_14:
      LastError = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)0x8007000ELL,
        v18);
      if ( v12 != nullptr )
        utl::_RefCountBase::_DecStrong(v12);
      CloseThreadpoolWork(ThreadpoolWork);
      goto LABEL_17;
    }
    *v14 = Container::Manager::Client::Process::OnNotificationReceived;
    *((_QWORD *)v13 + 3) = a4;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
      v8,
      (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&pwk);
    *((_QWORD *)v8 + 1) = v14;
    v15 = *((utl::_RefCountBase **)v8 + 2);
    *((_QWORD *)v8 + 2) = v12;
    if ( v15 != nullptr )
      utl::_RefCountBase::_DecStrong(v15);
    if ( pwk != nullptr )
      CloseThreadpoolWork(pwk);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x88,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
                  v10);
    if ( (LastError & 0x80000000) != 0 )
    {
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)LastError,
        v18);
      Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v8);
      operator delete(v8, (const std::nothrow_t *)0x18);
      return LastError;
    }
  }
  *(_WNF_STATE_NAME *)this = *a2;
  v16 = *((Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> **)this + 2);
  *((_QWORD *)this + 2) = v8;
  if ( v16 != nullptr )
  {
    Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v16);
    operator delete(v16, (const std::nothrow_t *)0x18);
  }
  return 0;
}

// ==================== 0x180006940: Csl::OutOfProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::OnWnfStateChange(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall Csl::OutOfProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::OnWnfStateChange(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        void *a4,
        struct _CMS_ACTIVITY_NOTIFICATION *a5,
        unsigned int a6)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a5 != nullptr )
  {
    if ( a6 != 8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x245,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)a4);
    Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::OnNotification(
      *((Csl::InProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> **)a4 + 2),
      a5);
  }
  return 0;
}

// ==================== 0x180006990: Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::OnWnfStateChange(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::OnWnfStateChange(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        void *a4,
        struct _CMS_PROCESS_NOTIFICATION *a5,
        unsigned int a6)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a5 != nullptr )
  {
    if ( a6 != 8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x245,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)a4);
    Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::OnNotification(
      *((Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> **)a4 + 2),
      a5);
  }
  return 0;
}

