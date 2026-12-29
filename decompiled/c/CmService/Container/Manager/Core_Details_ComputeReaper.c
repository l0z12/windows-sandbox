// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ComputeReaper.c
// Functions: 18

// ==================== 0x1800d5d08: Container::Manager::Core::Details::ComputeReaper::ComputeReaper(void) ====================
struct Container::Manager::Core::Details::ComputeReaper *__fastcall Container::Manager::Core::Details::ComputeReaper::ComputeReaper(
        Container::Manager::Core::Details::ComputeReaper *this)
{
  *(_QWORD *)this = 0;
  *((_WORD *)this + 4) = 0;
  *((_BYTE *)this + 10) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 3) = (char *)this + 16;
  *((_QWORD *)this + 2) = (char *)this + 16;
  *((_QWORD *)this + 5) = (char *)this + 32;
  *((_QWORD *)this + 4) = (char *)this + 32;
  *((_QWORD *)this + 7) = (char *)this + 48;
  *((_QWORD *)this + 6) = (char *)this + 48;
  *((_QWORD *)this + 9) = (char *)this + 64;
  *((_QWORD *)this + 8) = (char *)this + 64;
  *((_QWORD *)this + 11) = (char *)this + 80;
  *((_QWORD *)this + 10) = (char *)this + 80;
  *((_QWORD *)this + 13) = (char *)this + 96;
  *((_QWORD *)this + 12) = (char *)this + 96;
  *((_QWORD *)this + 15) = (char *)this + 112;
  *((_QWORD *)this + 14) = (char *)this + 112;
  return this;
}

// ==================== 0x1800d5da0: Container::Manager::Core::Details::ComputeReaper::~ComputeReaper(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeReaper::~ComputeReaper(RTL_SRWLOCK *this)
{
  __int64 v2; // rdi
  utl::_RefCountBase *v3; // rcx
  struct _TP_TIMER *v4; // rcx
  struct _TP_WORK *v5; // rcx

  if ( *((_QWORD *)this + 16) != 0 )
    Container::Manager::Core::Details::ComputeReaper::Stop(this);
  v2 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0;
  if ( v2 != 0 )
  {
    wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>::~unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>((wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>>> *)(v2 + 24));
    operator delete((void *)v2, (const std::nothrow_t *)0x20);
  }
  v3 = *((utl::_RefCountBase **)this + 19);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v4 = *((struct _TP_TIMER **)this + 17);
  if ( v4 != nullptr )
    CloseThreadpoolTimer(v4);
  v5 = *((struct _TP_WORK **)this + 16);
  if ( v5 != nullptr )
    CloseThreadpoolWork(v5);
}

// ==================== 0x1800d5e3c: Container::Manager::Core::Details::ComputeReaper::ArmFailedReapingTimer(void) ====================
void __fastcall Container::Manager::Core::Details::ComputeReaper::ArmFailedReapingTimer(
        Container::Manager::Core::Details::ComputeReaper *this)
{
  int v2; // eax
  __int64 v3; // rax
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 8) == 0 && !IsThreadpoolTimerSet(*((PTP_TIMER *)this + 17)) )
  {
    v2 = *((_DWORD *)this + 3);
    if ( v2 != 0 )
    {
      v3 = (unsigned int)(2 * v2);
      *((_DWORD *)this + 3) = v3;
      if ( (unsigned int)v3 > 0xEA60 )
      {
        *((_DWORD *)this + 3) = 60000;
        v3 = 60000;
      }
    }
    else
    {
      v3 = 2000;
      *((_DWORD *)this + 3) = 2000;
    }
    pftDueTime = (struct _FILETIME)(-10000 * v3);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 17), &pftDueTime, 0, 0x3E8u);
  }
}

// ==================== 0x1800d5ecc: Container::Manager::Core::Details::ComputeReaper::DestroyAllComputeSystemsInList(_LIST_ENTRY *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeReaper::DestroyAllComputeSystemsInList(
        _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v3; // rcx
  struct _LIST_ENTRY **p_Blink; // rdi

  while ( 1 )
  {
    Flink = a1->Flink;
    if ( a1->Flink == a1 )
      break;
    if ( Flink->Blink != a1 || (v3 = Flink->Flink, Flink->Flink->Blink != Flink) )
      __fastfail(3u);
    p_Blink = &Flink[-1].Blink;
    a1->Flink = v3;
    v3->Blink = a1;
    if ( Flink != (struct _LIST_ENTRY *)8 )
    {
      Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext((Container::Manager::Core::Details::ComputeSystemReaperContext *)&Flink[-1].Blink);
      operator delete(p_Blink, (const std::nothrow_t *)0xF0);
    }
  }
}

// ==================== 0x1800d5f30: Container::Manager::Core::Details::ComputeReaper::ExecuteReaping(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::ComputeReaper::ExecuteReaping(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  bool v4; // di
  bool v5; // di
  bool v6; // di
  bool v7; // di
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x54F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\reaper.cpp",
      (const char *)0x8007000ELL,
      v8);
  AcquireSRWLockExclusive(Context);
  do
  {
    BYTE2(Context[1].Ptr) = 0;
    ReleaseSRWLockExclusive(Context);
    v4 = Container::Manager::Core::Details::ComputeReaper::ReapCrashInitiatedSystemList(Context);
    v5 = Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningSystemList(Context) || v4;
    v6 = Container::Manager::Core::Details::ComputeReaper::ReapCleanupArtifactsSystemList(Context) || v5;
    v7 = Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningProcessList(Context) || v6;
    AcquireSRWLockExclusive(Context);
  }
  while ( BYTE2(Context[1].Ptr) != 0 );
  if ( v7 )
    Container::Manager::Core::Details::ComputeReaper::ArmFailedReapingTimer((Container::Manager::Core::Details::ComputeReaper *)Context);
  BYTE1(Context[1].Ptr) = 0;
  ReleaseSRWLockExclusive(Context);
}

// ==================== 0x1800d6000: Container::Manager::Core::Details::ComputeReaper::FailedReapingTimer(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall Container::Manager::Core::Details::ComputeReaper::FailedReapingTimer(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  AcquireSRWLockExclusive(Context);
  Container::Manager::Core::Details::ComputeReaper::QueueReaping(
    (Container::Manager::Core::Details::ComputeReaper *)Context,
    false);
  if ( Context != nullptr )
    ReleaseSRWLockExclusive(Context);
}

// ==================== 0x1800d6050: Container::Manager::Core::Details::ComputeReaper::OnComputeSystemProcessTerminated(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeReaper::OnComputeSystemProcessTerminated(
        int a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *Ptr; // rdi
  _QWORD *v5; // rcx
  void **v6; // rax
  RTL_SRWLOCK **v7; // rcx

  Ptr = (RTL_SRWLOCK *)a2[2].Ptr;
  AcquireSRWLockExclusive(Ptr);
  v5 = a2->Ptr;
  if ( *((RTL_SRWLOCK **)a2->Ptr + 1) != a2 )
    goto LABEL_11;
  v6 = (void **)a2[1].Ptr;
  if ( *v6 != a2 )
    goto LABEL_11;
  *v6 = v5;
  v5[1] = v6;
  if ( (int)(a1 + 0x80000000) >= 0 && a1 != -2143878882 )
  {
    v7 = (RTL_SRWLOCK **)Ptr[13].Ptr;
    if ( *v7 == &Ptr[12] )
    {
      a2[1].Ptr = v7;
      a2->Ptr = &Ptr[12];
      *v7 = a2;
      Ptr[13].Ptr = a2;
      Container::Manager::Core::Details::ComputeReaper::ArmFailedReapingTimer((Container::Manager::Core::Details::ComputeReaper *)Ptr);
      goto LABEL_8;
    }
LABEL_11:
    __fastfail(3u);
  }
  Container::Manager::Core::Details::ComputeSystemProcessReaperContext::~ComputeSystemProcessReaperContext((Csl::Details::AsyncOperationImpl<void> **)a2);
  operator delete(a2, (const std::nothrow_t *)0x40);
LABEL_8:
  if ( Ptr != nullptr )
    ReleaseSRWLockExclusive(Ptr);
}

// ==================== 0x1800d6120: Container::Manager::Core::Details::ComputeReaper::OnComputeSystemTerminated(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeReaper::OnComputeSystemTerminated(
        int a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *Ptr; // rdi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rcx
  RTL_SRWLOCK **v7; // rax
  RTL_SRWLOCK **v8; // rcx
  RTL_SRWLOCK **v9; // rcx

  Ptr = (RTL_SRWLOCK *)a2[3].Ptr;
  AcquireSRWLockExclusive(Ptr);
  v5 = a2 + 1;
  v6 = (RTL_SRWLOCK *)v5->Ptr;
  if ( *((RTL_SRWLOCK **)v5->Ptr + 1) != v5 )
    goto LABEL_12;
  v7 = (RTL_SRWLOCK **)v5[1].Ptr;
  if ( *v7 != v5 )
    goto LABEL_12;
  *v7 = v6;
  v6[1].Ptr = v7;
  if ( (int)(a1 + 0x80000000) >= 0 && a1 != -2143878882 )
  {
    v8 = (RTL_SRWLOCK **)Ptr[7].Ptr;
    if ( *v8 == &Ptr[6] )
    {
      v5[1].Ptr = v8;
      v5->Ptr = &Ptr[6];
      *v8 = v5;
      Ptr[7].Ptr = v5;
      Container::Manager::Core::Details::ComputeReaper::ArmFailedReapingTimer((Container::Manager::Core::Details::ComputeReaper *)Ptr);
      goto LABEL_9;
    }
LABEL_12:
    __fastfail(3u);
  }
  v9 = (RTL_SRWLOCK **)Ptr[11].Ptr;
  if ( *v9 != &Ptr[10] )
    goto LABEL_12;
  v5[1].Ptr = v9;
  v5->Ptr = &Ptr[10];
  *v9 = v5;
  Ptr[11].Ptr = v5;
  Container::Manager::Core::Details::ComputeReaper::QueueReaping(
    (Container::Manager::Core::Details::ComputeReaper *)Ptr,
    true);
LABEL_9:
  if ( Ptr != nullptr )
    ReleaseSRWLockExclusive(Ptr);
}

// ==================== 0x1800d61fc: Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionCompleted(long,Container::Manager::Core::Details::ComputeSystemReaperContext &) ====================
void __fastcall Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionCompleted(
        RTL_SRWLOCK *this,
        int a2,
        Container::Manager::Core::Details::ComputeSystemReaperContext *a3)
{
  RTL_SRWLOCK *v6; // rcx
  DWORD LastError; // ebx
  struct _TP_TIMER *v8; // rcx
  __m128i *Id; // rax
  Container::Manager::Hcs::ComputeSystem *v10; // rcx
  __m128i *v11; // rax
  int v12; // eax
  Container::Manager::Hcs::ComputeSystem *v13; // rcx
  __m128i *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // r8
  _GUID v19; // [rsp+20h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+30h] BYREF
  int v21; // [rsp+68h] [rbp+38h] BYREF
  RTL_SRWLOCK *v22; // [rsp+70h] [rbp+40h] BYREF

  v21 = a2;
  AcquireSRWLockExclusive(this);
  if ( *((_BYTE *)a3 + 64) != 0 )
  {
    if ( this == nullptr )
      return;
    v6 = this;
    goto LABEL_4;
  }
  *((_BYTE *)a3 + 64) = 1;
  if ( this != nullptr )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(this);
    SetLastError(LastError);
  }
  v8 = *((struct _TP_TIMER **)a3 + 6);
  v22 = nullptr;
  SetThreadpoolTimer(v8, nullptr, 0, 0);
  WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)a3 + 6), true);
  Id = (__m128i *)Container::Manager::Hcs::ComputeSystem::GetId(
                    *((Container::Manager::Hcs::ComputeSystem **)a3 + 4),
                    &v19);
  CmTraceProvider::ComputeSystemCrashDumpCollectionCompleted<_GUID,long &>(Id, &v21);
  if ( a2 >= 0 )
  {
    v10 = *((Container::Manager::Hcs::ComputeSystem **)a3 + 4);
    if ( (*(_DWORD *)(*((_QWORD *)this + 18) + 96LL) & 0x200) != 0 )
    {
      v11 = (__m128i *)Container::Manager::Hcs::ComputeSystem::GetId(v10, &v19);
      CmTraceProvider::ComputeSystemCrashDumpUploadDisabled<_GUID>(v11);
    }
    else
    {
      LOBYTE(SRWLock) = 0;
      v12 = Container::Manager::Hcs::ComputeSystem::SubmitCrashReport(v10, (bool *)&SRWLock);
      v13 = *((Container::Manager::Hcs::ComputeSystem **)a3 + 4);
      v21 = v12;
      v14 = (__m128i *)Container::Manager::Hcs::ComputeSystem::GetId(v13, &v19);
      CmTraceProvider::ComputeSystemCrashDumpUpload<_GUID,long &,bool &>(v14, &v21, (bool *)&SRWLock);
    }
  }
  AcquireSRWLockExclusive(this);
  SRWLock = this;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v22,
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v15 = (_QWORD *)((char *)a3 + 8);
  v16 = *((_QWORD *)a3 + 1);
  if ( *(Container::Manager::Core::Details::ComputeSystemReaperContext **)(v16 + 8) != (Container::Manager::Core::Details::ComputeSystemReaperContext *)((char *)a3 + 8)
    || (_QWORD *)*(v17 = *((_QWORD **)a3 + 2)) != v15
    || (*v17 = v16, *(_QWORD *)(v16 + 8) = v17, (RTL_SRWLOCK *)*(v18 = *((_QWORD **)this + 11)) != this + 10) )
  {
    __fastfail(3u);
  }
  *v15 = this + 10;
  *((_QWORD *)a3 + 2) = v18;
  *v18 = v15;
  *((_QWORD *)this + 11) = v15;
  Container::Manager::Core::Details::ComputeReaper::QueueReaping(
    (Container::Manager::Core::Details::ComputeReaper *)this,
    true);
  v6 = v22;
  if ( v22 != nullptr )
LABEL_4:
    ReleaseSRWLockExclusive(v6);
}

// ==================== 0x1800d63c0: Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionCompleted(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionCompleted(
        int a1,
        RTL_SRWLOCK **a2)
{
  Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionCompleted(
    a2[3],
    a1,
    (Container::Manager::Core::Details::ComputeSystemReaperContext *)a2);
}

// ==================== 0x1800d63f0: Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionTimeout(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionTimeout(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rdi
  const char *v5; // r9
  RTL_SRWLOCK *v6; // rcx
  DWORD LastError; // ebx
  Csl::Details::AsyncOperationImpl<void> **v8; // rbx
  utl::_RefCountBase *v9; // rcx
  Csl::Details::AsyncOperationImpl<void> *v10; // r14
  __m128i *Id; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *Ptr; // rcx
  _GUID v16; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK v19; // [rsp+68h] [rbp+20h] BYREF

  v4 = *((RTL_SRWLOCK **)Context + 3);
  AcquireSRWLockExclusive(v4);
  try
  {
    if ( Context[64] != 0 )
    {
      if ( v4 == nullptr )
        return;
      v6 = v4;
      goto LABEL_19;
    }
    Context[64] = 1;
    if ( v4 != nullptr )
    {
      LastError = GetLastError();
      ReleaseSRWLockExclusive(v4);
      SetLastError(LastError);
    }
    v19 = nullptr;
    v8 = *((Csl::Details::AsyncOperationImpl<void> ***)Context + 7);
    *((_QWORD *)Context + 7) = 0;
    if ( v8 != nullptr )
    {
      Csl::AsyncOperation<void>::Cleanup(v8);
      v9 = v8[2];
      if ( v9 != nullptr )
        utl::_RefCountBase::_DecStrong(v9);
      v10 = *v8;
      *v8 = nullptr;
      if ( v10 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v10);
        operator delete(v10, (const std::nothrow_t *)0x30);
      }
      operator delete(v8, (const std::nothrow_t *)0x18);
    }
    Id = (__m128i *)Container::Manager::Hcs::ComputeSystem::GetId(
                      *((Container::Manager::Hcs::ComputeSystem **)Context + 4),
                      &v16);
    CmTraceProvider::ComputeSystemCrashDumpCollectionTimeout<_GUID &>(Id);
    AcquireSRWLockExclusive(v4);
    SRWLock = v4;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v19,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLock);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v12 = Context + 8;
    v13 = *v12;
    v14 = (_QWORD *)v12[1];
    if ( *(_QWORD **)(*v12 + 8LL) != v12
      || (_QWORD *)*v14 != v12
      || (*v14 = v13, *(_QWORD *)(v13 + 8) = v14, (RTL_SRWLOCK *)*(Ptr = v4[7].Ptr) != &v4[6]) )
    {
      __fastfail(3u);
    }
    *v12 = v4 + 6;
    v12[1] = Ptr;
    *Ptr = v12;
    v4[7].Ptr = v12;
    Container::Manager::Core::Details::ComputeReaper::QueueReaping(
      (Container::Manager::Core::Details::ComputeReaper *)v4,
      true);
    v6 = v19;
    if ( v19 != nullptr )
LABEL_19:
      ReleaseSRWLockExclusive(v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x334,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\reaper.cpp",
      v5);
  }
}

// ==================== 0x1800d6580: Container::Manager::Core::Details::ComputeReaper::QueueReaping(bool) ====================
void __fastcall Container::Manager::Core::Details::ComputeReaper::QueueReaping(
        Container::Manager::Core::Details::ComputeReaper *this,
        char a2)
{
  if ( *((_BYTE *)this + 8) == 0 )
  {
    if ( *((_BYTE *)this + 9) != 0 )
    {
      *((_BYTE *)this + 10) = 1;
    }
    else
    {
      SubmitThreadpoolWork(*((PTP_WORK *)this + 16));
      *((_BYTE *)this + 9) = 1;
    }
    SetThreadpoolTimer(*((PTP_TIMER *)this + 17), nullptr, 0, 0);
    if ( a2 != 0 )
      *((_DWORD *)this + 3) = 0;
  }
}

// ==================== 0x1800d65f0: Container::Manager::Core::Details::ComputeReaper::ReapCleanupArtifactsSystemList(void) ====================
char __fastcall Container::Manager::Core::Details::ComputeReaper::ReapCleanupArtifactsSystemList(PSRWLOCK SRWLock)
{
  PSRWLOCK v2; // r15
  RTL_SRWLOCK *Ptr; // rdx
  PSRWLOCK *v4; // rax
  PSRWLOCK v5; // rax
  PSRWLOCK **v6; // rcx
  char v7; // di
  PSRWLOCK *v8; // r12
  PSRWLOCK v9; // rax
  PSRWLOCK *v10; // rsi
  Container::Manager::Hns::NetworkNamespace *v11; // rbx
  Csl::VirtualDisk *v12; // rbx
  utl::_RefCountBase **v13; // rbx
  PSRWLOCK v14; // rbx
  __int64 v15; // rdx
  int v16; // eax
  utl::_RefCountBase ***v17; // rdi
  utl::_RefCountBase **v18; // r13
  PVOID v19; // rcx
  utl::_RefCountBase *v20; // rdi
  Container::Manager::Core::Details::DebugConfigurationHandle *v21; // rbx
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  Container::Manager::Hcs *Id; // rax
  const Csl::Path *v24; // r8
  int v25; // eax
  RTL_SRWLOCK *v26; // rax
  const Csl::Path *v27; // rdx
  int v28; // ecx
  void **v29; // rax
  PSRWLOCK *v30; // rax
  _DWORD *v31; // rcx
  PSRWLOCK **v32; // rdx
  PSRWLOCK **j; // rax
  PSRWLOCK *v34; // rax
  char *v35; // rbx
  PSRWLOCK **v36; // rdx
  PSRWLOCK *v37; // rax
  PSRWLOCK v38; // rbx
  RTL_SRWLOCK *v39; // r8
  PSRWLOCK *v40; // rdx
  int v42; // [rsp+20h] [rbp-30h]
  PSRWLOCK v43; // [rsp+28h] [rbp-28h] BYREF
  PSRWLOCK **v44; // [rsp+30h] [rbp-20h]
  _GUID v45; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v44 = (PSRWLOCK **)&v43;
  v43 = (PSRWLOCK)&v43;
  AcquireSRWLockExclusive(SRWLock);
  v2 = SRWLock + 10;
  Ptr = (RTL_SRWLOCK *)SRWLock[10].Ptr;
  if ( Ptr != &SRWLock[10] )
  {
    v4 = (PSRWLOCK *)SRWLock[11].Ptr;
    if ( Ptr[1].Ptr != v2 )
      goto LABEL_72;
    if ( *v4 != v2 )
      goto LABEL_72;
    *v4 = Ptr;
    Ptr[1].Ptr = v4;
    v5 = v43;
    v6 = v44;
    SRWLock[11].Ptr = &SRWLock[10];
    v2->Ptr = v2;
    if ( v5[1].Ptr != &v43
      || *v6 != &v43
      || *((RTL_SRWLOCK **)Ptr->Ptr + 1) != Ptr
      || *(RTL_SRWLOCK **)Ptr[1].Ptr != Ptr )
    {
      goto LABEL_72;
    }
    *v6 = (PSRWLOCK *)Ptr;
    v44 = (PSRWLOCK **)Ptr[1].Ptr;
    *(_QWORD *)Ptr[1].Ptr = &v43;
    Ptr[1].Ptr = v6;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v7 = 0;
  LOBYTE(v42) = 0;
  while ( 1 )
  {
    v8 = (PSRWLOCK *)v43;
    if ( v43 == (PSRWLOCK)&v43 )
      return v7;
    v9 = (PSRWLOCK)v43->Ptr;
    if ( v43[1].Ptr != &v43 || v9[1].Ptr != v43 )
      goto LABEL_72;
    v43 = (PSRWLOCK)v43->Ptr;
    v10 = v8 - 1;
    v9[1].Ptr = &v43;
    v11 = (Container::Manager::Hns::NetworkNamespace *)v8[13];
    v8[13] = nullptr;
    if ( v11 != nullptr )
    {
      Container::Manager::Hns::NetworkNamespace::~NetworkNamespace(v11);
      operator delete(v11, (const std::nothrow_t *)0x18);
    }
    v12 = (Csl::VirtualDisk *)v10[15];
    v10[15] = nullptr;
    if ( v12 != nullptr )
    {
      Csl::VirtualDisk::~VirtualDisk(v12);
      operator delete(v12, (const std::nothrow_t *)0x30);
    }
    v13 = (utl::_RefCountBase **)v10[12];
    v10[12] = nullptr;
    if ( v13 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v13);
      operator delete(v13, (const std::nothrow_t *)0x1A8);
    }
    v14 = v10[13];
    v10[13] = nullptr;
    if ( v14 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v14);
      v15 = 424;
LABEL_23:
      operator delete(v14, (const std::nothrow_t *)v15);
    }
    while ( 1 )
    {
      v16 = *((_DWORD *)v10 + 52);
      if ( v16 == 0 )
        break;
      if ( v16 == 1 )
      {
        v14 = v10[24];
        v10[24] = nullptr;
        v10[25] = nullptr;
        v17 = (utl::_RefCountBase ***)v14[3].Ptr;
        v14[3].Ptr = nullptr;
        if ( v17 != nullptr )
        {
          wistd::unique_ptr<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>,wistd::default_delete<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>::reset(
            (wistd::unique_ptr<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>, struct wistd::default_delete<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>> *)(v17 + 3),
            nullptr);
          v18 = *v17;
          *v17 = nullptr;
          if ( v18 != nullptr )
          {
            Container::Manager::Core::ResourceHandle::~ResourceHandle(v18);
            operator delete(v18, (const std::nothrow_t *)0x1A8);
          }
          operator delete(v17, (const std::nothrow_t *)0x20);
        }
      }
      else
      {
        v19 = v10[25][2].Ptr;
        v14 = *((PSRWLOCK *)v19 + 3);
        *((_QWORD *)v19 + 3) = 0;
        v10[25] = (PSRWLOCK)v10[25][2].Ptr;
      }
      v14[2].Ptr = nullptr;
      --*((_DWORD *)v10 + 52);
      if ( v14 != nullptr )
      {
        wistd::unique_ptr<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>,wistd::default_delete<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>::~unique_ptr<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>,wistd::default_delete<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>((wistd::unique_ptr<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>, struct wistd::default_delete<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>> *)&v14[3]);
        v20 = (utl::_RefCountBase *)v14->Ptr;
        v14->Ptr = nullptr;
        if ( v20 != nullptr )
        {
          Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v20);
          operator delete(v20, (const std::nothrow_t *)0x1A8);
        }
        v15 = 32;
        goto LABEL_23;
      }
    }
    v21 = (Container::Manager::Core::Details::DebugConfigurationHandle *)v10[16];
    v10[16] = nullptr;
    if ( v21 != nullptr )
    {
      Container::Manager::Core::Details::DebugConfigurationHandle::~DebugConfigurationHandle(v21);
      operator delete(v21, (const std::nothrow_t *)0x18);
    }
    for ( i = (struct utl::_TreeNode<Csl::Path> *)v10[22];
          i != (struct utl::_TreeNode<Csl::Path> *)(v10 + 20);
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      Id = (Container::Manager::Hcs *)Container::Manager::Hcs::ComputeSystem::GetId(
                                        (Container::Manager::Hcs::ComputeSystem *)v10[4],
                                        &v45);
      v25 = Container::Manager::Hcs::RevokeVmWpAccessToFile(Id, (const _GUID *)((char *)i + 24), v24);
      if ( v25 <= -2147024895 || (unsigned int)(v25 + 2147024892) <= 0x7FF8FFFB )
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x41C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\reaper.cpp",
          (const char *)(unsigned int)v25,
          v42);
    }
    utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)(v10 + 20));
    while ( 1 )
    {
      v26 = v10[18];
      if ( v10[17] == v26 )
        break;
      if ( RtlDoesFileExists_U((PCWSTR)v26[-4].Ptr) != 0 )
      {
        v28 = Csl::DeletePath((LPCWSTR *)&v10[18][-4], v27);
        if ( (int)(v28 + 0x80000000) >= 0 && v28 != -2147024894 )
        {
          v7 = 1;
          LOBYTE(v42) = 1;
          AcquireSRWLockExclusive(SRWLock);
          v30 = (PSRWLOCK *)SRWLock[11].Ptr;
          if ( *v30 == v2 )
          {
            *v8 = v2;
            v8[1] = (PSRWLOCK)v30;
            *v30 = (PSRWLOCK)v8;
            SRWLock[11].Ptr = v8;
            if ( SRWLock != nullptr )
              ReleaseSRWLockExclusive(SRWLock);
            goto LABEL_54;
          }
LABEL_72:
          __fastfail(3u);
        }
      }
      v10[18] -= 4;
      v29 = (void **)v10[18];
      if ( *v29 != v29 + 2 )
        operator delete(*v29, (const std::nothrow_t *)&std::nothrow);
    }
    v7 = v42;
LABEL_54:
    v31 = v10[27];
    *v31 = 1;
    WakeByAddressAll(v31);
    AcquireSRWLockExclusive(SRWLock);
    v32 = (PSRWLOCK **)SRWLock[20].Ptr;
    for ( j = v32; j != nullptr; j = (PSRWLOCK **)j[3] )
    {
      if ( *j == v10 )
      {
        if ( v32 == j )
        {
          v34 = v32[3];
          v32[3] = nullptr;
          v35 = (char *)SRWLock[20].Ptr;
          SRWLock[20].Ptr = v34;
          if ( v35 != nullptr )
          {
            wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::Resource *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::Resource *>>>::reset(
              (wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>>> *)(v35 + 24),
              nullptr);
            operator delete(v35, (const std::nothrow_t *)0x20);
          }
          if ( LODWORD(SRWLock[22].Ptr) == 1 )
            SRWLock[21].Ptr = nullptr;
          else
            *((_QWORD *)SRWLock[20].Ptr + 2) = 0;
        }
        else
        {
          v36 = (PSRWLOCK **)SRWLock[21].Ptr;
          if ( v36 == j )
          {
            v37 = v36[2];
            SRWLock[21].Ptr = v37;
            v38 = v37[3];
            v37[3] = nullptr;
          }
          else
          {
            v39 = (RTL_SRWLOCK *)j[2];
            j[3][2] = v39;
            v40 = j[3];
            j[3] = nullptr;
            v38 = (PSRWLOCK)v39[3].Ptr;
            v39[3].Ptr = v40;
          }
          if ( v38 != nullptr )
          {
            wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::Resource *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::Resource *>>>::reset(
              (wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>>> *)&v38[3],
              nullptr);
            operator delete(v38, (const std::nothrow_t *)0x20);
          }
        }
        --LODWORD(SRWLock[22].Ptr);
        break;
      }
    }
    ReleaseSRWLockExclusive(SRWLock);
    if ( v10[17] == v10[18] )
    {
      Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext((Container::Manager::Core::Details::ComputeSystemReaperContext *)(v8 - 1));
      operator delete(v8 - 1, (const std::nothrow_t *)0xF0);
    }
  }
}

// ==================== 0x1800d6ea8: Container::Manager::Core::Details::ComputeReaper::ReapCrashInitiatedSystemList(void) ====================
char __fastcall Container::Manager::Core::Details::ComputeReaper::ReapCrashInitiatedSystemList(PSRWLOCK SRWLock)
{
  PSRWLOCK v2; // rdi
  RTL_SRWLOCK *Ptr; // rdx
  _QWORD *v4; // rax
  RTL_SRWLOCK **v5; // rax
  RTL_SRWLOCK **v6; // rcx
  char v7; // r12
  RTL_SRWLOCK *v8; // rsi
  RTL_SRWLOCK v9; // rax
  struct _TP_TIMER *ThreadpoolTimer; // rbx
  Csl::AsyncOperation<void> *v11; // rax
  PSRWLOCK *v12; // rcx
  struct _TP_TIMER *v13; // rcx
  __int64 v14; // rax
  PSRWLOCK *v15; // rax
  RTL_SRWLOCK v17; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK **v18; // [rsp+28h] [rbp-8h]
  struct _FILETIME pftDueTime; // [rsp+70h] [rbp+40h] BYREF
  PTP_TIMER pti; // [rsp+78h] [rbp+48h] BYREF
  Csl::AsyncOperation<void> *v21; // [rsp+80h] [rbp+50h] BYREF

  v18 = (RTL_SRWLOCK **)&v17;
  v17.Ptr = &v17;
  AcquireSRWLockExclusive(SRWLock);
  v2 = SRWLock + 2;
  Ptr = (RTL_SRWLOCK *)SRWLock[2].Ptr;
  if ( Ptr != &SRWLock[2] )
  {
    if ( Ptr[1].Ptr != v2
      || (PSRWLOCK)*(v4 = SRWLock[3].Ptr) != v2
      || (*v4 = Ptr,
          Ptr[1].Ptr = v4,
          v5 = (RTL_SRWLOCK **)v17.Ptr,
          v6 = v18,
          SRWLock[3].Ptr = &SRWLock[2],
          v2->Ptr = v2,
          v5[1] != &v17)
      || *v6 != &v17
      || *((RTL_SRWLOCK **)Ptr->Ptr + 1) != Ptr
      || *(RTL_SRWLOCK **)Ptr[1].Ptr != Ptr )
    {
LABEL_29:
      __fastfail(3u);
    }
    *v6 = Ptr;
    v18 = (RTL_SRWLOCK **)Ptr[1].Ptr;
    *(_QWORD *)Ptr[1].Ptr = &v17;
    Ptr[1].Ptr = v6;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v7 = 0;
  while ( 1 )
  {
    v8 = (RTL_SRWLOCK *)v17.Ptr;
    if ( v17.Ptr == &v17 )
      return v7;
    if ( *((RTL_SRWLOCK **)v17.Ptr + 1) != &v17 )
      goto LABEL_29;
    v9.Ptr = *(PVOID *)v17.Ptr;
    if ( *(PVOID *)(*(_QWORD *)v17.Ptr + 8LL) != v17.Ptr )
      goto LABEL_29;
    v17.Ptr = *(PVOID *)v17.Ptr;
    *((_QWORD *)v9.Ptr + 1) = &v17;
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionTimeout,
                        &v8[-1],
                        nullptr);
    pti = ThreadpoolTimer;
    v11 = (Csl::AsyncOperation<void> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
    if ( v11 != nullptr )
    {
      *((_QWORD *)v11 + 2) = 0;
      *(_QWORD *)v11 = 0;
      *((_QWORD *)v11 + 1) = 0;
      *((_QWORD *)v11 + 2) = 0;
    }
    v21 = v11;
    if ( ThreadpoolTimer != nullptr
      && v11 != nullptr
      && Container::Manager::Hcs::ComputeSystem::WatchForCrashDumpCollectionCompletion(
           (Container::Manager::Hcs::ComputeSystem *)v8[3].Ptr,
           v11) >= 0 )
    {
      AcquireSRWLockExclusive(SRWLock);
      v12 = (PSRWLOCK *)SRWLock[5].Ptr;
      if ( *v12 != &SRWLock[4] )
        goto LABEL_29;
      v8[1].Ptr = v12;
      v8->Ptr = &SRWLock[4];
      *v12 = v8;
      SRWLock[5].Ptr = v8;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)&v8[5],
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)&pti);
      wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::operator=(
        (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v8[6],
        (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v21);
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v13 = (struct _TP_TIMER *)v8[5].Ptr;
      v14 = -10000LL * LODWORD(v8[4].Ptr);
      pftDueTime.dwLowDateTime = -10000 * LODWORD(v8[4].Ptr);
      pftDueTime.dwHighDateTime = HIDWORD(v14);
      SetThreadpoolTimer(v13, &pftDueTime, 0, 0x3E8u);
      Csl::AsyncOperation<void>::SetCompletionCallback(
        (RTL_SRWLOCK **)v8[6].Ptr,
        (void (*)(int, void *))Container::Manager::Core::Details::ComputeReaper::OnCrashDumpCollectionCompleted,
        &v8[-1]);
      ThreadpoolTimer = pti;
    }
    else
    {
      v7 = 1;
      AcquireSRWLockExclusive(SRWLock);
      v15 = (PSRWLOCK *)SRWLock[3].Ptr;
      if ( *v15 != v2 )
        goto LABEL_29;
      v8->Ptr = v2;
      v8[1].Ptr = v15;
      *v15 = v8;
      SRWLock[3].Ptr = v8;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
    }
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v21);
    if ( ThreadpoolTimer != nullptr )
      CloseThreadpoolTimer(ThreadpoolTimer);
  }
}

// ==================== 0x1800d7154: Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningProcessList(void) ====================
char __fastcall Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningProcessList(PSRWLOCK SRWLock)
{
  PSRWLOCK v2; // rsi
  RTL_SRWLOCK *Ptr; // rdx
  _QWORD *v4; // rax
  void ***v5; // rax
  void ***v6; // rcx
  char v7; // r15
  Container::Manager::Hcs::ComputeSystemProcess **v8; // rdi
  __int64 v9; // rax
  int v10; // ebx
  PSRWLOCK *v11; // rdx
  PSRWLOCK *v12; // rax
  void *v14; // [rsp+20h] [rbp-10h] BYREF
  void **v15; // [rsp+28h] [rbp-8h]

  v15 = &v14;
  v14 = &v14;
  AcquireSRWLockExclusive(SRWLock);
  v2 = SRWLock + 12;
  Ptr = (RTL_SRWLOCK *)SRWLock[12].Ptr;
  if ( Ptr != &SRWLock[12] )
  {
    if ( Ptr[1].Ptr != v2
      || (PSRWLOCK)*(v4 = SRWLock[13].Ptr) != v2
      || (*v4 = Ptr,
          Ptr[1].Ptr = v4,
          v5 = (void ***)v14,
          v6 = (void ***)v15,
          SRWLock[13].Ptr = &SRWLock[12],
          v2->Ptr = v2,
          v5[1] != &v14)
      || *v6 != &v14
      || *((RTL_SRWLOCK **)Ptr->Ptr + 1) != Ptr
      || *(RTL_SRWLOCK **)Ptr[1].Ptr != Ptr )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v6 = &Ptr->Ptr;
    v15 = (void **)Ptr[1].Ptr;
    *(_QWORD *)Ptr[1].Ptr = &v14;
    Ptr[1].Ptr = v6;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v7 = 0;
  while ( 1 )
  {
    v8 = (Container::Manager::Hcs::ComputeSystemProcess **)v14;
    if ( v14 == &v14 )
      return v7;
    if ( *((void ***)v14 + 1) != &v14 )
      goto LABEL_22;
    v9 = *(_QWORD *)v14;
    if ( *(void **)(*(_QWORD *)v14 + 8LL) != v14 )
      goto LABEL_22;
    v14 = *(void **)v14;
    *(_QWORD *)(v9 + 8) = &v14;
    v10 = Container::Manager::Hcs::ComputeSystemProcess::TerminateAsync(v8[3], (Csl::AsyncOperation<void> *)(v8 + 5));
    AcquireSRWLockExclusive(SRWLock);
    if ( v10 < 0 )
    {
      v12 = (PSRWLOCK *)SRWLock[13].Ptr;
      if ( *v12 != v2 )
        goto LABEL_22;
      *v8 = (Container::Manager::Hcs::ComputeSystemProcess *)v2;
      v7 = 1;
      v8[1] = (Container::Manager::Hcs::ComputeSystemProcess *)v12;
      *v12 = (PSRWLOCK)v8;
      SRWLock[13].Ptr = v8;
    }
    else
    {
      v11 = (PSRWLOCK *)SRWLock[15].Ptr;
      if ( *v11 != &SRWLock[14] )
        goto LABEL_22;
      v8[1] = (Container::Manager::Hcs::ComputeSystemProcess *)v11;
      *v8 = (Container::Manager::Hcs::ComputeSystemProcess *)&SRWLock[14];
      *v11 = (PSRWLOCK)v8;
      SRWLock[15].Ptr = v8;
      Csl::AsyncOperation<void>::SetCompletionCallback(
        (RTL_SRWLOCK **)v8 + 5,
        (void (*)(int, void *))Container::Manager::Core::Details::ComputeReaper::OnComputeSystemProcessTerminated,
        v8);
    }
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
  }
}

// ==================== 0x1800d7324: Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningSystemList(void) ====================
char __fastcall Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningSystemList(PSRWLOCK SRWLock)
{
  PSRWLOCK v2; // rsi
  RTL_SRWLOCK *Ptr; // rdx
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 ***v6; // rcx
  char v7; // r15
  RTL_SRWLOCK *v8; // rdi
  __int64 *v9; // rax
  int v10; // ebx
  PSRWLOCK *v11; // rdx
  PSRWLOCK *v12; // rax
  __int64 *v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 ***v15; // [rsp+28h] [rbp-8h]

  v15 = (__int64 ***)&v14;
  v14 = (__int64 *)&v14;
  AcquireSRWLockExclusive(SRWLock);
  v2 = SRWLock + 6;
  Ptr = (RTL_SRWLOCK *)SRWLock[6].Ptr;
  if ( Ptr != &SRWLock[6] )
  {
    if ( Ptr[1].Ptr != v2
      || (PSRWLOCK)*(v4 = SRWLock[7].Ptr) != v2
      || (*v4 = Ptr,
          Ptr[1].Ptr = v4,
          v5 = v14,
          v6 = v15,
          SRWLock[7].Ptr = &SRWLock[6],
          v2->Ptr = v2,
          (__int64 **)v5[1] != &v14)
      || *v6 != &v14
      || *((RTL_SRWLOCK **)Ptr->Ptr + 1) != Ptr
      || *(RTL_SRWLOCK **)Ptr[1].Ptr != Ptr )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v6 = (__int64 **)Ptr;
    v15 = (__int64 ***)Ptr[1].Ptr;
    *(_QWORD *)Ptr[1].Ptr = &v14;
    Ptr[1].Ptr = v6;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v7 = 0;
  while ( 1 )
  {
    v8 = (RTL_SRWLOCK *)v14;
    if ( v14 == (__int64 *)&v14 )
      return v7;
    if ( (__int64 **)v14[1] != &v14 )
      goto LABEL_22;
    v9 = (__int64 *)*v14;
    if ( *(__int64 **)(*v14 + 8) != v14 )
      goto LABEL_22;
    v14 = (__int64 *)*v14;
    v9[1] = (__int64)&v14;
    v10 = Container::Manager::Hcs::ComputeSystem::TerminateAsync(
            (Container::Manager::Hcs::ComputeSystem *)v8[3].Ptr,
            (Csl::AsyncOperation<void> *)&v8[8]);
    AcquireSRWLockExclusive(SRWLock);
    if ( v10 < 0 )
    {
      v12 = (PSRWLOCK *)SRWLock[7].Ptr;
      if ( *v12 != v2 )
        goto LABEL_22;
      v8->Ptr = v2;
      v7 = 1;
      v8[1].Ptr = v12;
      *v12 = v8;
      SRWLock[7].Ptr = v8;
    }
    else
    {
      v11 = (PSRWLOCK *)SRWLock[9].Ptr;
      if ( *v11 != &SRWLock[8] )
        goto LABEL_22;
      v8[1].Ptr = v11;
      v8->Ptr = &SRWLock[8];
      *v11 = v8;
      SRWLock[9].Ptr = v8;
      Csl::AsyncOperation<void>::SetCompletionCallback(
        (RTL_SRWLOCK **)&v8[8],
        (void (*)(int, void *))Container::Manager::Core::Details::ComputeReaper::OnComputeSystemTerminated,
        &v8[-1]);
    }
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
  }
}

// ==================== 0x1800d74f4: Container::Manager::Core::Details::ComputeReaper::Stop(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeReaper::Stop(PSRWLOCK SRWLock)
{
  struct _TP_TIMER *Ptr; // rdi
  DWORD LastError; // ebx
  struct _TP_WORK *v4; // rdi
  DWORD v5; // ebx
  RTL_SRWLOCK *v6; // rbx
  PSRWLOCK v7; // rcx
  _QWORD *v8; // rax
  _QWORD **v9; // rdx
  _QWORD *v10; // r8
  PSRWLOCK v11; // r14
  _QWORD *v12; // r15
  char v13; // r12
  DWORD v14; // edi
  Csl::Details::AsyncOperationImpl<void> **v15; // rbx
  utl::_RefCountBase *v16; // rcx
  Csl::Details::AsyncOperationImpl<void> *v17; // rdi
  RTL_SRWLOCK *v18; // rax
  _QWORD **v19; // rcx
  PSRWLOCK *v20; // rdx
  RTL_SRWLOCK *v21; // rbx
  PSRWLOCK v22; // r15
  _QWORD *v23; // r14
  DWORD v24; // edi
  PSRWLOCK v25; // r14
  _QWORD *v26; // r15
  DWORD v27; // edi
  PSRWLOCK v28; // rdi
  Csl::Details::AsyncOperationImpl<void> **v29; // rbx
  Csl::Details::AsyncOperationImpl<void> *v30; // rax
  RTL_SRWLOCK *v31; // [rsp+50h] [rbp+30h] BYREF
  PSRWLOCK SRWLocka; // [rsp+58h] [rbp+38h] BYREF

  if ( SRWLock[16].Ptr != nullptr )
  {
    AcquireSRWLockExclusive(SRWLock);
    LOBYTE(SRWLock[1].Ptr) = 1;
    ReleaseSRWLockExclusive(SRWLock);
    SetThreadpoolTimer((PTP_TIMER)SRWLock[17].Ptr, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks((PTP_TIMER)SRWLock[17].Ptr, true);
    Ptr = (struct _TP_TIMER *)SRWLock[17].Ptr;
    if ( Ptr != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolTimer(Ptr);
      SetLastError(LastError);
    }
    SRWLock[17].Ptr = nullptr;
    WaitForThreadpoolWorkCallbacks((PTP_WORK)SRWLock[16].Ptr, false);
    v4 = (struct _TP_WORK *)SRWLock[16].Ptr;
    if ( v4 != nullptr )
    {
      v5 = GetLastError();
      CloseThreadpoolWork(v4);
      SetLastError(v5);
    }
    SRWLock[16].Ptr = nullptr;
    AcquireSRWLockExclusive(SRWLock);
    v6 = SRWLock;
    v7 = SRWLock + 2;
    while ( 1 )
    {
      v8 = v7->Ptr;
      if ( v7->Ptr == v7 )
        break;
      v9 = (_QWORD **)*v8;
      if ( (PSRWLOCK)v8[1] != v7
        || v9[1] != v8
        || (v7->Ptr = v9, v9[1] = &v7->Ptr, (PSRWLOCK)*(v10 = SRWLock[7].Ptr) != &SRWLock[6]) )
      {
LABEL_53:
        __fastfail(3u);
      }
      *v8 = SRWLock + 6;
      v8[1] = v10;
      *v10 = v8;
      SRWLock[7].Ptr = v8;
    }
    v11 = SRWLock + 4;
    while ( 1 )
    {
      v12 = v11->Ptr;
      if ( v11->Ptr == v11 )
        break;
      v13 = *((_BYTE *)v12 + 56);
      *((_BYTE *)v12 + 56) = 1;
      if ( v6 != nullptr )
      {
        v14 = GetLastError();
        ReleaseSRWLockExclusive(v6);
        SetLastError(v14);
      }
      v31 = nullptr;
      SetThreadpoolTimer((PTP_TIMER)v12[5], nullptr, 0, 0);
      WaitForThreadpoolTimerCallbacks((PTP_TIMER)v12[5], true);
      v15 = (Csl::Details::AsyncOperationImpl<void> **)v12[6];
      v12[6] = 0;
      if ( v15 != nullptr )
      {
        Csl::AsyncOperation<void>::Cleanup(v15);
        v16 = v15[2];
        if ( v16 != nullptr )
          utl::_RefCountBase::_DecStrong(v16);
        v17 = *v15;
        *v15 = nullptr;
        if ( v17 != nullptr )
        {
          Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17);
          operator delete(v17, (const std::nothrow_t *)0x30);
        }
        operator delete(v15, (const std::nothrow_t *)0x18);
      }
      AcquireSRWLockExclusive(SRWLock);
      SRWLocka = SRWLock;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v31,
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLocka);
      if ( SRWLocka != nullptr )
        ReleaseSRWLockExclusive(SRWLocka);
      if ( v13 == 0 )
      {
        v18 = (RTL_SRWLOCK *)v11->Ptr;
        v19 = *(_QWORD ***)v11->Ptr;
        if ( *((PSRWLOCK *)v11->Ptr + 1) != v11 )
          goto LABEL_53;
        if ( v19[1] != (_QWORD *)v18 )
          goto LABEL_53;
        v11->Ptr = v19;
        v19[1] = &v11->Ptr;
        v20 = (PSRWLOCK *)SRWLock[7].Ptr;
        if ( *v20 != &SRWLock[6] )
          goto LABEL_53;
        v18->Ptr = &SRWLock[6];
        v18[1].Ptr = v20;
        *v20 = v18;
        SRWLock[7].Ptr = v18;
      }
      v6 = v31;
    }
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningProcessList(SRWLock);
    Container::Manager::Core::Details::ComputeReaper::ReapPotentiallyRunningSystemList(SRWLock);
    AcquireSRWLockExclusive(SRWLock);
    v21 = SRWLock;
    v22 = SRWLock + 14;
    while ( 1 )
    {
      v23 = v22->Ptr;
      if ( v22->Ptr == v22 )
        break;
      if ( v21 != nullptr )
      {
        v24 = GetLastError();
        ReleaseSRWLockExclusive(v21);
        SetLastError(v24);
      }
      v31 = nullptr;
      wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v23[6] + 4LL));
      AcquireSRWLockExclusive(SRWLock);
      SRWLocka = SRWLock;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v31,
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLocka);
      if ( SRWLocka != nullptr )
        ReleaseSRWLockExclusive(SRWLocka);
      v21 = v31;
    }
    v25 = SRWLock + 8;
    while ( 1 )
    {
      v26 = v25->Ptr;
      if ( v25->Ptr == v25 )
        break;
      if ( v21 != nullptr )
      {
        v27 = GetLastError();
        ReleaseSRWLockExclusive(v21);
        SetLastError(v27);
      }
      v31 = nullptr;
      wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v26[9] + 4LL));
      AcquireSRWLockExclusive(SRWLock);
      SRWLocka = SRWLock;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v31,
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&SRWLocka);
      if ( SRWLocka != nullptr )
        ReleaseSRWLockExclusive(SRWLocka);
      v21 = v31;
    }
    if ( v21 != nullptr )
      ReleaseSRWLockExclusive(v21);
    Container::Manager::Core::Details::ComputeReaper::ReapCleanupArtifactsSystemList(SRWLock);
    v28 = SRWLock + 12;
    while ( 1 )
    {
      v29 = (Csl::Details::AsyncOperationImpl<void> **)v28->Ptr;
      if ( v28->Ptr == v28 )
        break;
      v30 = *v29;
      if ( v29[1] != (Csl::Details::AsyncOperationImpl<void> *)v28
        || *((Csl::Details::AsyncOperationImpl<void> ***)v30 + 1) != v29 )
      {
        goto LABEL_53;
      }
      v28->Ptr = v30;
      *((_QWORD *)v30 + 1) = v28;
      Container::Manager::Core::Details::ComputeSystemProcessReaperContext::~ComputeSystemProcessReaperContext(v29);
      operator delete(v29, (const std::nothrow_t *)0x40);
    }
    Container::Manager::Core::Details::ComputeReaper::DestroyAllComputeSystemsInList((_LIST_ENTRY *)&SRWLock[6]);
    Container::Manager::Core::Details::ComputeReaper::DestroyAllComputeSystemsInList((_LIST_ENTRY *)&SRWLock[10]);
  }
}

// ==================== 0x1800d7998: Container::Manager::Core::Details::ComputeReaper::WaitForStorageCleanupIfNeeded(_GUID const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall Container::Manager::Core::Details::ComputeReaper::WaitForStorageCleanupIfNeeded(
        PSRWLOCK SRWLock,
        const _GUID *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *i; // rdi
  Container::Manager::Core::ResourceHandle *v8; // rcx
  const _GUID *Id; // rax
  wil::slim_event_t<1> *v10; // rbp
  volatile signed __int32 *v11; // rsi
  DWORD LastError; // edi

  AcquireSRWLockShared(SRWLock);
  for ( i = SRWLock[20].Ptr; i != nullptr; i = (_QWORD *)i[3] )
  {
    v8 = *(Container::Manager::Core::ResourceHandle **)(*i + 96LL);
    if ( v8 != nullptr )
    {
      Id = Container::Manager::Core::ResourceHandle::GetId(v8, v4, v5, v6);
      if ( *(_QWORD *)&Id->Data1 == *(_QWORD *)&a2->Data1 && *(_QWORD *)Id->Data4 == *(_QWORD *)a2->Data4 )
      {
        v10 = *(wil::slim_event_t<1> **)(*i + 216LL);
        v11 = *(volatile signed __int32 **)(*i + 224LL);
        if ( v11 != nullptr )
          _InterlockedIncrement(v11 + 2);
        if ( SRWLock != nullptr )
        {
          LastError = GetLastError();
          ReleaseSRWLockShared(SRWLock);
          SetLastError(LastError);
        }
        wil::slim_event_t<1>::wait(v10);
        if ( v11 != nullptr )
          utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v11);
        return;
      }
    }
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
}

