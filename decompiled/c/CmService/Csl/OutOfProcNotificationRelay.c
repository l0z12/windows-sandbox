// Binary: CmService.dll
// Group:  Csl/OutOfProcNotificationRelay.c
// Functions: 6

// ==================== 0x1800084b4: Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>(void) ====================
void __fastcall Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>(
        Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *this)
{
  struct _TP_WORK *v2; // rcx
  char *v3; // rbx
  struct _TP_WORK *v4; // rsi
  DWORD LastError; // ebx
  struct _TP_WORK *v6; // rcx

  v2 = *((struct _TP_WORK **)this + 12);
  if ( v2 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(v2, true);
    v4 = *((struct _TP_WORK **)this + 12);
    if ( v4 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v4);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 12) = 0;
    v3 = (char *)this + 88;
    NtDeleteWnfStateName((char *)this + 88);
    *((_QWORD *)this + 11) = 0;
  }
  else
  {
    v3 = (char *)this + 88;
  }
  v6 = *((struct _TP_WORK **)this + 12);
  if ( v6 != nullptr )
    CloseThreadpoolWork(v6);
  NtDeleteWnfStateName(v3);
}

// ==================== 0x180008570: Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>(void) ====================
void __fastcall Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>(
        Csl::OutOfProcNotificationRelay<struct _CMS_PROCESS_NOTIFICATION, 1> *this)
{
  struct _TP_WORK *v2; // rcx
  char *v3; // rbx
  struct _TP_WORK *v4; // rsi
  DWORD LastError; // ebx
  struct _TP_WORK *v6; // rcx

  v2 = *((struct _TP_WORK **)this + 11);
  if ( v2 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(v2, true);
    v4 = *((struct _TP_WORK **)this + 11);
    if ( v4 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v4);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 11) = 0;
    v3 = (char *)this + 80;
    NtDeleteWnfStateName((char *)this + 80);
    *((_QWORD *)this + 10) = 0;
  }
  else
  {
    v3 = (char *)this + 80;
  }
  v6 = *((struct _TP_WORK **)this + 11);
  if ( v6 != nullptr )
    CloseThreadpoolWork(v6);
  NtDeleteWnfStateName(v3);
}

// ==================== 0x18000bc20: Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::Initialize(void *,void *) ====================
__int64 __fastcall Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::Initialize(
        char *pv,
        PSID pSid,
        void *a3)
{
  const char *v6; // r9
  struct _TP_WORK *v7; // rbx
  int WnfStateName; // eax
  unsigned int v10; // edi
  __int64 *v11; // rsi
  __int64 v12; // rdi
  DWORD LastError; // ebx
  PTP_WORK pwk; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pwk = CreateThreadpoolWork(
          Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::WnfPublisherThread,
          pv,
          nullptr);
  v7 = pwk;
  if ( pwk == nullptr )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2B0,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
             v6);
  v15 = 0;
  WnfStateName = Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::CreateWnfStateName(
                   pSid,
                   a3,
                   (struct wil::unique_struct<_WNF_STATE_NAME, long (*)(_WNF_STATE_NAME const *), &long NtDeleteWnfStateName(_WNF_STATE_NAME const *), std::nullptr_t, 0> *)&v15);
  v10 = WnfStateName;
  if ( WnfStateName >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)(pv + 96),
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)&pwk);
    v11 = (__int64 *)(pv + 88);
    if ( v11 != &v15 )
    {
      v12 = v15;
      v15 = 0;
      LastError = GetLastError();
      NtDeleteWnfStateName(v11);
      SetLastError(LastError);
      *v11 = v12;
    }
    NtDeleteWnfStateName(&v15);
    if ( pwk != nullptr )
      CloseThreadpoolWork(pwk);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
      (const char *)(unsigned int)WnfStateName,
      (int)pwk);
    NtDeleteWnfStateName(&v15);
    CloseThreadpoolWork(v7);
    return v10;
  }
}

// ==================== 0x180017250: Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::WnfPublisherThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::WnfPublisherThread(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  RTL_SRWLOCK *v3; // rbp
  RTL_SRWLOCK *v5; // rbx
  DWORD LastError; // edi
  PVOID Ptr; // rcx
  int v8; // eax
  PVOID v9[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = Context + 10;
  AcquireSRWLockExclusive(Context + 10);
  v5 = v3;
  while ( Context[7].Ptr != nullptr )
  {
    if ( v5 != nullptr )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v5);
      SetLastError(LastError);
    }
    v12 = nullptr;
    do
    {
      Ptr = Context[11].Ptr;
      LODWORD(SRWLock) = 0;
    }
    while ( (unsigned int)RtlWaitForWnfMetaNotification(Ptr, 8, 1000) == 258 );
    Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Dequeue((PCONDITION_VARIABLE)Context, v9);
    v8 = RtlPublishWnfStateData(Context[11].Ptr, 0, v9, 8) | 0x10000000;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)(unsigned int)v8,
        0);
    AcquireSRWLockExclusive(v3);
    SRWLock = v3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v12,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v5 = v12;
  }
  LOBYTE(Context[13].Ptr) = 0;
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
}

// ==================== 0x1800173a8: Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::WnfPublisherThread(void) ====================
void __fastcall Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::WnfPublisherThread(
        PCONDITION_VARIABLE ConditionVariable)
{
  RTL_SRWLOCK *v1; // r14
  RTL_SRWLOCK *v3; // rbx
  DWORD LastError; // edi
  PVOID Ptr; // rcx
  char *v6; // rcx
  const char *v7; // r9
  char v8; // al
  PVOID v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+30h] BYREF
  RTL_SRWLOCK *v13; // [rsp+68h] [rbp+38h] BYREF
  PVOID v14; // [rsp+70h] [rbp+40h] BYREF

  v1 = (RTL_SRWLOCK *)&ConditionVariable[9];
  AcquireSRWLockExclusive((PSRWLOCK)&ConditionVariable[9]);
  v3 = v1;
  while ( ConditionVariable[6].Ptr != nullptr )
  {
    if ( v3 != nullptr )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v3);
      SetLastError(LastError);
    }
    v13 = nullptr;
    do
    {
      Ptr = ConditionVariable[10].Ptr;
      LODWORD(SRWLock) = 0;
    }
    while ( (unsigned int)RtlWaitForWnfMetaNotification(Ptr, 8, 1000) == 258 );
    v14 = nullptr;
    AcquireSRWLockExclusive((PSRWLOCK)&ConditionVariable[2]);
    while ( 1 )
    {
      v6 = (char *)ConditionVariable[6].Ptr;
      if ( v6 != nullptr )
        break;
      if ( SleepConditionVariableSRW(ConditionVariable, (PSRWLOCK)&ConditionVariable[2], 0, 0) )
      {
        v8 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v7);
        v8 = 1;
      }
      if ( v8 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xB0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          v7);
    }
    v9 = ConditionVariable[(__int64)ConditionVariable[4].Ptr + 3].Ptr;
    ConditionVariable[4].Ptr = nullptr;
    v14 = v9;
    ConditionVariable[6].Ptr = v6 - 1;
    if ( ConditionVariable != (PCONDITION_VARIABLE)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)&ConditionVariable[2]);
    WakeConditionVariable(ConditionVariable + 1);
    v10 = RtlPublishWnfStateData(ConditionVariable[10].Ptr, 0, &v14, 8) | 0x10000000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        (const char *)(unsigned int)v10,
        0);
    AcquireSRWLockExclusive(v1);
    SRWLock = v1;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v13,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v3 = v13;
  }
  LOBYTE(ConditionVariable[12].Ptr) = 0;
  if ( v3 != nullptr )
    ReleaseSRWLockExclusive(v3);
}

// ==================== 0x1800175c0: Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::WnfPublisherThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::WnfPublisherThread(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_CONDITION_VARIABLE *Context,
        PTP_WORK Work)
{
  Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::WnfPublisherThread(Context);
}

