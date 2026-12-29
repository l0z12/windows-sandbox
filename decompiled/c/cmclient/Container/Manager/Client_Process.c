// Binary: cmclient.dll
// Group:  Container/Manager/Client_Process.c
// Functions: 2

// ==================== 0x1800068f0: Container::Manager::Client::Process::OnNotificationReceived(_CMS_PROCESS_NOTIFICATION *,void *) ====================
static void __fastcall Container::Manager::Client::Process::OnNotificationReceived(
        struct _CMS_PROCESS_NOTIFICATION *a1,
        _DWORD *a2)
{
  int v2; // eax
  void *v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  a2[6] = *(_DWORD *)a1;
  v2 = *((_DWORD *)a1 + 1);
  v3 = *((void **)a2 + 2);
  a2[7] = v2;
  if ( v3 != nullptr && !SetEvent(v3) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x299,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
      v4);
}

// ==================== 0x180006af4: Container::Manager::Client::Process::RegisterForNotifications(_WNF_STATE_NAME const &) ====================
__int64 __fastcall Container::Manager::Client::Process::RegisterForNotifications(
        Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> **this,
        const _WNF_STATE_NAME *a2)
{
  Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v4; // rax
  struct _TP_WORK *v5; // r8
  Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // r15
  DWORD LastError; // edi
  int v13; // eax
  Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *v14; // rbx
  int v16; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (Csl::OutOfProcNotificationSubscriber<struct _CMS_PROCESS_NOTIFICATION, 1> *)operator new(
                                                                                      0x18u,
                                                                                      (const std::nothrow_t *)&std::nothrow);
  v6 = v4;
  if ( v4 == nullptr )
  {
    v8 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
      (const char *)0x8007000ELL,
      v16);
    return v8;
  }
  *((_QWORD *)v4 + 1) = 0;
  *((_QWORD *)v4 + 2) = 0;
  *(_QWORD *)v4 = 0;
  v7 = Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::Initialize(v4, a2, v5, this);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 594;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\client\\dll\\CmClientHandles.h",
      (const char *)(unsigned int)v7,
      v16);
    Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v6);
    operator delete(v6, (const std::nothrow_t *)0x18);
    return v8;
  }
  v10 = *(_QWORD *)v6;
  v11 = *((_QWORD *)v6 + 1);
  if ( v11 != 0 )
  {
    LastError = GetLastError();
    RtlUnsubscribeWnfStateChangeNotification(v11);
    SetLastError(LastError);
  }
  *((_QWORD *)v6 + 1) = 0;
  v13 = RtlSubscribeWnfStateChangeNotification(
          (char *)v6 + 8,
          v10,
          0,
          Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::OnWnfStateChange);
  if ( v13 < 0 )
  {
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x202,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslNotification.h",
           (const char *)(unsigned int)v13,
           (int)v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 596;
      goto LABEL_9;
    }
  }
  v14 = *(this + 4);
  *(this + 4) = v6;
  if ( v14 != nullptr )
  {
    Csl::OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationSubscriber<_CMS_PROCESS_NOTIFICATION,1>(v14);
    operator delete(v14, (const std::nothrow_t *)0x18);
  }
  return 0;
}

