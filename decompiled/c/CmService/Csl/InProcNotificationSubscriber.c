// Binary: CmService.dll
// Group:  Csl/InProcNotificationSubscriber.c
// Functions: 2

// ==================== 0x18003e5b0: Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(
        Csl::InProcNotificationSubscriber<struct _CMS_CONTAINER_NOTIFICATION, 2> *this)
{
  __int64 v2; // rdi
  utl::_RefCountBase *v3; // rcx

  if ( *((_QWORD *)this + 1) != 0 )
  {
    v2 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v2 + 108) == GetCurrentThreadId() )
      *(_BYTE *)(v2 + 113) = 1;
    else
      WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)this, true);
  }
  v3 = *((utl::_RefCountBase **)this + 2);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  if ( *(_QWORD *)this != 0 )
    CloseThreadpoolWork(*(PTP_WORK *)this);
}

// ==================== 0x18004b200: Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::NotificationDeliveryThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::NotificationDeliveryThread(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WORK Work)
{
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r14
  __int64 v5; // rsi
  RTL_SRWLOCK *v6; // rbx
  DWORD LastError; // edi
  const char *v8; // r9
  PVOID v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+68h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp+20h] BYREF

  v3 = Context[1];
  v4 = (volatile signed __int32 *)Context[2];
  v5 = v3;
  v10 = v3;
  v11 = v4;
  if ( v4 != nullptr )
  {
    _InterlockedIncrement(v4 + 2);
    v4 = v11;
    v5 = v10;
  }
  *(_DWORD *)(v3 + 108) = GetCurrentThreadId();
  v6 = (RTL_SRWLOCK *)(v3 + 16);
  AcquireSRWLockExclusive(v6);
  while ( *(_QWORD *)(v5 + 80) != 0 && *(_BYTE *)(v5 + 112) == 0 )
  {
    if ( v6 != nullptr )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v6);
      SetLastError(LastError);
    }
    v13 = nullptr;
    Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2>::Dequeue((PCONDITION_VARIABLE)(v5 + 24), &v9);
    try
    {
      (*(void (__fastcall **)(PVOID *, _QWORD))v5)(&v9, *(_QWORD *)(v5 + 8));
    }
    catch ( ... )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x148,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        v8);
    }
    if ( *(_BYTE *)(v5 + 113) != 0 )
      goto LABEL_15;
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 16));
    SRWLock = (PSRWLOCK)(v5 + 16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v13,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = v13;
  }
  *(_DWORD *)(v5 + 108) = -1;
  *(_BYTE *)(v5 + 104) = 0;
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
LABEL_15:
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
}

