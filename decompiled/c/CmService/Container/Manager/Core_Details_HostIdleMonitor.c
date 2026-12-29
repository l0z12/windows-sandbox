// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_HostIdleMonitor.c
// Functions: 6

// ==================== 0x1800d3b14: Container::Manager::Core::Details::HostIdleMonitor::~HostIdleMonitor(void) ====================
void __fastcall Container::Manager::Core::Details::HostIdleMonitor::~HostIdleMonitor(
        Container::Manager::Core::Details::HostIdleMonitor *this)
{
  struct _TP_WORK *v2; // rcx
  struct _TP_WORK *v3; // rsi
  DWORD LastError; // ebx
  __int64 v5; // rcx

  v2 = *((struct _TP_WORK **)this + 6);
  if ( v2 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(v2, true);
    v3 = *((struct _TP_WORK **)this + 6);
    if ( v3 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v3);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 6) = 0;
  }
  if ( *((_QWORD *)this + 3) != 0 )
    CrmActivityFree();
  v5 = *((_QWORD *)this + 2);
  if ( v5 != 0 )
    CrmUnregister(v5);
}

// ==================== 0x1800d3bbc: Container::Manager::Core::Details::HostIdleMonitor::CheckStartHostIdleSubscription(Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
__int64 __fastcall Container::Manager::Core::Details::HostIdleMonitor::CheckStartHostIdleSubscription(
        RTL_CONDITION_VARIABLE *this,
        PSRWLOCK *a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v10; // rsi
  __int64 v11; // rbp
  DWORD LastError; // ebx
  __int64 v13; // rcx
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  for ( ; *((_BYTE *)this + 56) != 0; LODWORD((*a2)[1].Ptr) = GetCurrentThreadId() )
  {
    LODWORD((*a2)[1].Ptr) = 0;
    SleepConditionVariableSRW(this + 8, *a2, 0xFFFFFFFF, 0);
  }
  v4 = (__int64 *)(this + 3);
  if ( *((_QWORD *)this + 3) != 0 || *((_BYTE *)this + 73) != 0 || *((RTL_CONDITION_VARIABLE **)this + 4) == this + 4 )
    return 0;
  v5 = *((_QWORD *)this + 2);
  v14[0] = 0;
  v6 = CrmActivityAllocate(v14, v5, 1202, L"CrmClientActivity_ContainerManagerHostIdle");
  if ( v6 >= 0 )
  {
    v6 = CrmActivityRequest(v14[0]);
    if ( v6 < 0 )
    {
      v7 = 370;
      goto LABEL_8;
    }
    if ( v4 == v14 )
    {
      v13 = v14[0];
    }
    else
    {
      v10 = *v4;
      v11 = v14[0];
      if ( *v4 != 0 )
      {
        LastError = GetLastError();
        CrmActivityFree(v10);
        SetLastError(LastError);
      }
      v13 = 0;
      *v4 = v11;
      v14[0] = 0;
    }
    if ( v13 != 0 )
      CrmActivityFree(v13);
    return 0;
  }
  v7 = 368;
LABEL_8:
  v8 = wil::details::in1diag3::Return_NtStatus(
         retaddr,
         (void *)v7,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\hostidlemonitor.cpp",
         (const char *)(unsigned int)v6,
         0);
  if ( v14[0] != 0 )
    CrmActivityFree(v14[0]);
  return v8;
}

// ==================== 0x1800d3d54: Container::Manager::Core::Details::HostIdleMonitor::CheckStopHostIdleSubscription(Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
void __fastcall Container::Manager::Core::Details::HostIdleMonitor::CheckStopHostIdleSubscription(
        PSRWLOCK SRWLock,
        PSRWLOCK *a2)
{
  PSRWLOCK v4; // rcx
  PVOID Ptr; // rbp
  DWORD LastError; // edi
  PSRWLOCK v7; // rcx
  char v8; // [rsp+20h] [rbp-18h] BYREF

  for ( ; LOBYTE(SRWLock[7].Ptr) != 0; LODWORD((*a2)[1].Ptr) = GetCurrentThreadId() )
  {
    LODWORD((*a2)[1].Ptr) = 0;
    SleepConditionVariableSRW((PCONDITION_VARIABLE)&SRWLock[8], *a2, 0xFFFFFFFF, 0);
  }
  if ( SRWLock[3].Ptr != nullptr && (BYTE1(SRWLock[9].Ptr) != 0 || SRWLock[4].Ptr == &SRWLock[4]) )
  {
    LOBYTE(SRWLock[7].Ptr) = 1;
    v4 = *a2;
    if ( *a2 != nullptr )
    {
      LODWORD(v4[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v4);
      *a2 = nullptr;
    }
    Ptr = SRWLock[3].Ptr;
    if ( Ptr != nullptr )
    {
      LastError = GetLastError();
      CrmActivityFree(Ptr);
      SetLastError(LastError);
    }
    SRWLock[3].Ptr = nullptr;
    Container::Manager::Core::Details::OnHostIdle(nullptr);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( a2 == (PSRWLOCK *)&v8 )
    {
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
    }
    else
    {
      v7 = *a2;
      if ( *a2 != nullptr )
      {
        LODWORD(v7[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v7);
      }
      *a2 = SRWLock;
    }
    LOBYTE(SRWLock[7].Ptr) = 0;
    WakeAllConditionVariable((PCONDITION_VARIABLE)&SRWLock[8]);
  }
}

// ==================== 0x1800d3f58: Container::Manager::Core::Details::HostIdleMonitor::EnterExitManualHostIdleMode(bool) ====================
__int64 __fastcall Container::Manager::Core::Details::HostIdleMonitor::EnterExitManualHostIdleMode(
        PSRWLOCK SRWLock,
        char a2)
{
  PSRWLOCK v3; // rbx
  DWORD CurrentThreadId; // eax
  int v6; // eax
  unsigned int v7; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLocka; // [rsp+30h] [rbp+8h] BYREF
  __int16 v11; // [rsp+38h] [rbp+10h]

  v3 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  CurrentThreadId = GetCurrentThreadId();
  SRWLocka = v3;
  LODWORD(v3[1].Ptr) = CurrentThreadId;
  if ( a2 != 0 )
  {
    v11 = 256;
    LOWORD(v3[9].Ptr) = 256;
    Container::Manager::Core::Details::HostIdleMonitor::CheckStopHostIdleSubscription(v3, &SRWLocka);
    v3 = SRWLocka;
  }
  else
  {
    if ( BYTE1(v3[9].Ptr) != 0 )
      BYTE1(v3[9].Ptr) = 0;
    v6 = Container::Manager::Core::Details::HostIdleMonitor::CheckStartHostIdleSubscription(
           (RTL_CONDITION_VARIABLE *)v3,
           &SRWLocka);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x117,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\hostidlemonitor.cpp",
        (const char *)(unsigned int)v6,
        v8);
      LODWORD(v3[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v3);
      return v7;
    }
  }
  if ( v3 != nullptr )
  {
    LODWORD(v3[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v3);
  }
  return 0;
}

// ==================== 0x1800d4030: Container::Manager::Core::Details::HostIdleMonitor::HostIdleCrmActivityCallback(void *,void *,_CRM_NOTIFICATION_TYPE,void *,void *) ====================
static void __fastcall Container::Manager::Core::Details::HostIdleMonitor::HostIdleCrmActivityCallback(
        Container::Manager::Core::Details *a1,
        void *a2,
        enum _CRM_NOTIFICATION_TYPE a3,
        void *a4)
{
  bool v4; // zf

  v4 = a3 == 0;
  if ( a3 != 0 )
  {
    if ( a3 != 1 )
      return;
    v4 = false;
  }
  LOBYTE(a1) = v4;
  Container::Manager::Core::Details::OnHostIdle(a1);
}

// ==================== 0x1800d4060: Container::Manager::Core::Details::HostIdleMonitor::HostIdleUnsubscriptionThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::HostIdleMonitor::HostIdleUnsubscriptionThread(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  DWORD CurrentThreadId; // eax
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  AcquireSRWLockExclusive(Context);
  CurrentThreadId = GetCurrentThreadId();
  SRWLock = Context;
  LODWORD(Context[1].Ptr) = CurrentThreadId;
  Container::Manager::Core::Details::HostIdleMonitor::CheckStopHostIdleSubscription(Context, &SRWLock);
  v5 = SRWLock;
  if ( SRWLock != nullptr )
  {
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v5);
  }
}

