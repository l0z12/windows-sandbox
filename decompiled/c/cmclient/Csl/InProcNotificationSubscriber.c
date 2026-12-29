// Binary: cmclient.dll
// Group:  Csl/InProcNotificationSubscriber.c
// Functions: 6

// ==================== 0x180003f48: Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::~InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>(void) ====================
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

// ==================== 0x180003fc4: Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(void) ====================
void __fastcall Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(
        Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *this)
{
  __int64 v2; // rdi
  utl::_RefCountBase *v3; // rcx

  if ( *((_QWORD *)this + 1) != 0 )
  {
    v2 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v2 + 100) == GetCurrentThreadId() )
      *(_BYTE *)(v2 + 105) = 1;
    else
      WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)this, true);
  }
  v3 = *((utl::_RefCountBase **)this + 2);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  if ( *(_QWORD *)this != 0 )
    CloseThreadpoolWork(*(PTP_WORK *)this);
}

// ==================== 0x180006140: Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::NotificationDeliveryThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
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
  char v9; // al
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+20h] BYREF

  v3 = Context[1];
  v4 = (volatile signed __int32 *)Context[2];
  v5 = v3;
  if ( v4 != nullptr )
  {
    _InterlockedIncrement(v4 + 2);
    v5 = v3;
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
    v12 = nullptr;
    SRWLock = nullptr;
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 40));
    while ( *(_QWORD *)(v5 + 80) == 0 )
    {
      if ( SleepConditionVariableSRW((PCONDITION_VARIABLE)(v5 + 24), (PSRWLOCK)(v5 + 40), 0, 0) )
      {
        v9 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v8);
        v9 = 1;
      }
      if ( v9 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xB0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          v8);
    }
    SRWLock = *(PSRWLOCK *)(v5 + 8LL * *(_QWORD *)(v5 + 64) + 48);
    *(_QWORD *)(v5 + 64) = ((unsigned __int8)*(_QWORD *)(v5 + 64) - 1) & 1;
    --*(_QWORD *)(v5 + 80);
    if ( v5 != -40 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 40));
    WakeConditionVariable((PCONDITION_VARIABLE)(v5 + 32));
    try
    {
      (*(void (__fastcall **)(PSRWLOCK *, _QWORD))v5)(&SRWLock, *(_QWORD *)(v5 + 8));
    }
    catch ( ... )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x148,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        v10);
    }
    if ( *(_BYTE *)(v5 + 113) != 0 )
      goto LABEL_25;
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 16));
    SRWLock = (PSRWLOCK)(v5 + 16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v12,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = v12;
  }
  *(_DWORD *)(v5 + 108) = -1;
  *(_BYTE *)(v5 + 104) = 0;
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
LABEL_25:
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
}

// ==================== 0x180006360: Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::NotificationDeliveryThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::NotificationDeliveryThread(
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
  char v9; // al
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+20h] BYREF

  v3 = Context[1];
  v4 = (volatile signed __int32 *)Context[2];
  v5 = v3;
  if ( v4 != nullptr )
  {
    _InterlockedIncrement(v4 + 2);
    v5 = v3;
  }
  *(_DWORD *)(v3 + 100) = GetCurrentThreadId();
  v6 = (RTL_SRWLOCK *)(v3 + 16);
  AcquireSRWLockExclusive(v6);
  while ( *(_QWORD *)(v5 + 72) != 0 && *(_BYTE *)(v5 + 104) == 0 )
  {
    if ( v6 != nullptr )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v6);
      SetLastError(LastError);
    }
    v12 = nullptr;
    SRWLock = nullptr;
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 40));
    while ( *(_QWORD *)(v5 + 72) == 0 )
    {
      if ( SleepConditionVariableSRW((PCONDITION_VARIABLE)(v5 + 24), (PSRWLOCK)(v5 + 40), 0, 0) )
      {
        v9 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v8);
        v9 = 1;
      }
      if ( v9 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xB0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          v8);
    }
    SRWLock = *(PSRWLOCK *)(v5 + 8LL * *(_QWORD *)(v5 + 56) + 48);
    *(_QWORD *)(v5 + 56) = 0;
    --*(_QWORD *)(v5 + 72);
    if ( v5 != -40 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 40));
    WakeConditionVariable((PCONDITION_VARIABLE)(v5 + 32));
    try
    {
      (*(void (__fastcall **)(PSRWLOCK *, _QWORD))v5)(&SRWLock, *(_QWORD *)(v5 + 8));
    }
    catch ( ... )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x148,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
        v10);
    }
    if ( *(_BYTE *)(v5 + 105) != 0 )
      goto LABEL_25;
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 16));
    SRWLock = (PSRWLOCK)(v5 + 16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v12,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = v12;
  }
  *(_DWORD *)(v5 + 100) = -1;
  *(_BYTE *)(v5 + 96) = 0;
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
LABEL_25:
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
}

// ==================== 0x1800065d0: Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::OnNotification(_CMS_ACTIVITY_NOTIFICATION const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Csl::InProcNotificationSubscriber<_CMS_ACTIVITY_NOTIFICATION,2>::OnNotification(
        Csl::InProcNotificationSubscriber<struct _CMS_ACTIVITY_NOTIFICATION, 2> *this,
        const struct _CMS_ACTIVITY_NOTIFICATION *a2)
{
  __int64 v3; // rbx
  unsigned __int8 (__fastcall *v4)(__int64 *, __int64, _QWORD); // rax
  const char *v5; // r9
  char v6; // al
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 1);
  v10 = *(_QWORD *)a2;
  AcquireSRWLockExclusive((PSRWLOCK)(v3 + 40));
  v4 = *(unsigned __int8 (__fastcall **)(__int64 *, __int64, _QWORD))(v3 + 88);
  if ( v4 == nullptr || v4(&v10, v3 + 24, *(_QWORD *)(v3 + 96)) != 0 )
  {
    while ( *(_QWORD *)(v3 + 80) == 2 )
    {
      if ( SleepConditionVariableSRW((PCONDITION_VARIABLE)(v3 + 32), (PSRWLOCK)(v3 + 40), 0x3A98u, 0) )
      {
        v6 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v5);
        v6 = 1;
      }
      if ( v6 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x86,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          v5);
    }
    *(_QWORD *)(v3 + 8LL * *(_QWORD *)(v3 + 72) + 48) = v10;
    *(_QWORD *)(v3 + 72) = ((unsigned __int8)*(_QWORD *)(v3 + 72) - 1) & 1;
    ++*(_QWORD *)(v3 + 80);
    if ( v3 != -40 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 40));
    WakeConditionVariable((PCONDITION_VARIABLE)(v3 + 24));
  }
  else if ( v3 != -40 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 40));
  }
  v7 = (RTL_SRWLOCK *)(*((_QWORD *)this + 1) + 16LL);
  AcquireSRWLockExclusive(v7);
  v8 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v8 + 112) == 0 && *(_BYTE *)(v8 + 104) == 0 )
  {
    *(_BYTE *)(v8 + 104) = 1;
    SubmitThreadpoolWork(*(PTP_WORK *)this);
  }
  if ( v7 != nullptr )
    ReleaseSRWLockExclusive(v7);
}

// ==================== 0x180006764: Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::OnNotification(_CMS_PROCESS_NOTIFICATION const &) ====================
void __fastcall Csl::InProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::OnNotification(
        Csl::InProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *this,
        const struct _CMS_PROCESS_NOTIFICATION *a2)
{
  __int64 v3; // rbx
  unsigned __int8 (__fastcall *v4)(__int64 *, __int64, _QWORD); // rax
  const char *v5; // r9
  char v6; // al
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 1);
  v10 = *(_QWORD *)a2;
  AcquireSRWLockExclusive((PSRWLOCK)(v3 + 40));
  v4 = *(unsigned __int8 (__fastcall **)(__int64 *, __int64, _QWORD))(v3 + 80);
  if ( v4 == nullptr || v4(&v10, v3 + 24, *(_QWORD *)(v3 + 88)) != 0 )
  {
    while ( *(_QWORD *)(v3 + 72) == 1 )
    {
      if ( SleepConditionVariableSRW((PCONDITION_VARIABLE)(v3 + 32), (PSRWLOCK)(v3 + 40), 0x3A98u, 0) )
      {
        v6 = 0;
      }
      else
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD7C,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v5);
        v6 = 1;
      }
      if ( v6 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x86,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          v5);
    }
    *(_QWORD *)(v3 + 8LL * *(_QWORD *)(v3 + 64) + 48) = v10;
    *(_QWORD *)(v3 + 64) = 0;
    ++*(_QWORD *)(v3 + 72);
    if ( v3 != -40 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 40));
    WakeConditionVariable((PCONDITION_VARIABLE)(v3 + 24));
  }
  else if ( v3 != -40 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 40));
  }
  v7 = (RTL_SRWLOCK *)(*((_QWORD *)this + 1) + 16LL);
  AcquireSRWLockExclusive(v7);
  v8 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v8 + 104) == 0 && *(_BYTE *)(v8 + 96) == 0 )
  {
    *(_BYTE *)(v8 + 96) = 1;
    SubmitThreadpoolWork(*(PTP_WORK *)this);
  }
  if ( v7 != nullptr )
    ReleaseSRWLockExclusive(v7);
}

