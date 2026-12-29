// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ShutdownManager.c
// Functions: 7

// ==================== 0x1800c039c: Container::Manager::Core::Details::ShutdownManager::~ShutdownManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ShutdownManager::~ShutdownManager(
        Container::Manager::Core::Details::ShutdownManager *this)
{
  RTL_SRWLOCK *v2; // rbx
  const char *v3; // r9
  utl::_RefCountBase *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  while ( *((Container::Manager::Core::Details::ShutdownManager **)this + 6) != (Container::Manager::Core::Details::ShutdownManager *)((char *)this + 32) )
  {
    if ( !SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 3, v2, 0xFFFFFFFF, 1u) && GetLastError() != 1460 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xD83,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v3);
  }
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation,wistd::default_delete<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation,wistd::default_delete<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation>>>>,0>::~_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation,wistd::default_delete<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation,wistd::default_delete<Container::Manager::Core::Details::ShutdownManager::ShutdownOperation>>>>,0>((Container::Manager::Core::Details::ShutdownManager *)((char *)this + 32));
  v4 = *((utl::_RefCountBase **)this + 1);
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong(v4);
}

// ==================== 0x1800c0460: Container::Manager::Core::Details::ShutdownManager::ActivityNotificationCallback(_CMS_ACTIVITY_NOTIFICATION *,void *) ====================
// Hidden C++ exception states: #wind=2
static void __fastcall Container::Manager::Core::Details::ShutdownManager::ActivityNotificationCallback(
        struct _CMS_ACTIVITY_NOTIFICATION *a1,
        char *a2)
{
  Container::Manager::Core::Details::ShutdownManager *v4; // rsi
  const char *v5; // r9
  _DWORD *v6; // r8
  int v7; // r9d
  DWORD v8; // eax
  int v9; // eax
  enum Container::Manager::Core::Details::ShutdownManager::ShutdownOperationResult v10; // r8d
  void *v11; // rbx
  HANDLE ProcessHeap; // rax
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-48h]
  __m128i v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h]
  int v17; // [rsp+58h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-18h]
  char v19; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct _FILETIME pftDueTime; // [rsp+80h] [rbp+8h] BYREF

  try
  {
    v4 = *(Container::Manager::Core::Details::ShutdownManager **)a2;
    if ( *(_DWORD *)a1 != 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
      if ( *(_DWORD *)a1 != 0 )
        return;
    }
    v6 = *((_DWORD **)a2 + 39);
    if ( *v6 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)&v13,
        (struct wil::details::IFailureCallback *)(a2 + 40),
        (const wil::details::StoredCallContextInfo *)(v6 + 10));
    }
    else
    {
      v13 = 0;
      *(_OWORD *)lpMem = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
    }
    v7 = *((_DWORD *)a1 + 1);
    if ( v7 < 0 )
    {
      v10 = 5;
    }
    else
    {
      v8 = -10000 * *(_DWORD *)(*(_QWORD *)v4 + 116LL);
      pftDueTime.dwHighDateTime = (-10000LL * (unsigned __int64)*(unsigned int *)(*(_QWORD *)v4 + 116LL)) >> 32;
      pftDueTime.dwLowDateTime = v8;
      SetThreadpoolTimer(*((PTP_TIMER *)a2 + 3), &pftDueTime, 0, 0);
      v9 = Container::Manager::Core::Activity::InitiateShutdownContainer(*(Container::Manager::Core::Activity **)(*((_QWORD *)a2 + 2) + 8LL));
      if ( v9 >= 0 )
      {
LABEL_12:
        if ( v17 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v15);
        if ( LOBYTE(lpMem[1]) != 0 )
        {
          v11 = lpMem[0];
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v11);
        }
        return;
      }
      v7 = v9;
      v10 = 6;
    }
    Container::Manager::Core::Details::ShutdownManager::CompleteOperation(
      v4,
      (Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)a2,
      v10,
      v7);
    goto LABEL_12;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x19B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
      v5);
  }
}

// ==================== 0x1800c05b4: Container::Manager::Core::Details::ShutdownManager::CollectTimeoutDumpIfNeeded(Container::Manager::Core::Details::ShutdownManager::ShutdownOperation const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ShutdownManager::CollectTimeoutDumpIfNeeded(
        Container::Manager::Core::Details::ShutdownManager *this,
        const Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *a2)
{
  int CrashDumpFolder; // ebx
  _SECURITY_ATTRIBUTES *v4; // r8
  __int64 v5; // rdx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v7; // r8
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  HANDLE FileW; // rax
  __int64 v12; // r8
  char *v13; // r9
  void *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-19h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-19h]
  _QWORD v19[2]; // [rsp+48h] [rbp+7h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+58h] [rbp+17h] BYREF
  _WORD v21[8]; // [rsp+68h] [rbp+27h] BYREF
  _GUID v22; // [rsp+78h] [rbp+37h] BYREF
  _WORD v23[8]; // [rsp+88h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( (*(_DWORD *)(*(_QWORD *)this + 96LL) & 0x8000) == 0 )
    return 0;
  lpFileName[0] = v21;
  v21[0] = 0;
  lpFileName[1] = v21;
  CrashDumpFolder = Container::Manager::Core::Details::GetCrashDumpFolder(
                      (Container::Manager::Core::Details *)lpFileName,
                      a2);
  if ( CrashDumpFolder < 0 )
  {
    v5 = 567;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
      (const char *)(unsigned int)CrashDumpFolder,
      dwCreationDisposition);
LABEL_5:
    if ( lpFileName[0] != v21 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)CrashDumpFolder;
  }
  CrashDumpFolder = Csl::CreateDirectoryRecursive(lpFileName, nullptr, v4);
  if ( CrashDumpFolder < 0 )
  {
    v5 = 570;
    goto LABEL_4;
  }
  v8 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 24LL);
  *(_QWORD *)&v22.Data1 = v23;
  *(_QWORD *)v22.Data4 = v23;
  v23[0] = 0;
  v9 = Csl::GuidToString(*(Csl **)(v8 + 8), &v22, v7);
  CrashDumpFolder = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
      (const char *)(unsigned int)v9,
      dwCreationDisposition);
    goto LABEL_12;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v22,
          L"-shutdown",
          9u) )
  {
    v10 = 577;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    if ( *(_WORD **)&v22.Data1 != v23 )
      operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( lpFileName[0] != v21 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v22,
          L".vmrs",
          5u) )
  {
    v10 = 578;
    goto LABEL_20;
  }
  v19[0] = *(_QWORD *)&v22.Data1;
  v19[1] = (__int64)(*(_QWORD *)v22.Data4 - *(_QWORD *)&v22.Data1) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v19) )
  {
    v10 = 581;
    goto LABEL_20;
  }
  FileW = CreateFileW(lpFileName[0], 0xC0000000, 3u, nullptr, 1u, 0x80u, nullptr);
  v14 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    CrashDumpFolder = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x250,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
                        v13);
LABEL_12:
    if ( *(_WORD **)&v22.Data1 != v23 )
      operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_5;
  }
  v15 = Container::Manager::Core::Details::ContainerObject::CollectMemoryState(
          *(Container::Manager::Core::Details::ContainerObject **)(v8 + 8),
          FileW,
          v12,
          (Csl::Path *)v13);
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( v14 != nullptr )
      CloseHandle(v14);
    if ( *(_WORD **)&v22.Data1 != v23 )
      operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( lpFileName[0] != v21 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x253,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
    (const char *)(unsigned int)v15,
    dwCreationDispositiona);
  if ( v14 != nullptr )
    CloseHandle(v14);
  if ( *(_WORD **)&v22.Data1 != v23 )
    operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
  if ( lpFileName[0] != v21 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  return v16;
}

// ==================== 0x1800c08b4: Container::Manager::Core::Details::ShutdownManager::CompleteOperation(Container::Manager::Core::Details::ShutdownManager::ShutdownOperation &,Container::Manager::Core::Details::ShutdownManager::ShutdownOperationResult,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ShutdownManager::CompleteOperation(
        Container::Manager::Core::Details::ShutdownManager *this,
        Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *a2,
        unsigned int a3,
        int a4)
{
  utl::_TreeNodeHeader<Csl::Path> *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *v13; // rbp
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD v19[7]; // [rsp+20h] [rbp-38h] BYREF
  utl::_TreeNodeHeader<Csl::Path> *v20; // [rsp+60h] [rbp+8h] BYREF

  wil::slim_event_t<1>::wait((Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)((char *)a2 + 32));
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
    (char *)this + 32,
    &v20,
    *((_QWORD *)a2 + 1));
  v8 = v20;
  if ( v20 == (Container::Manager::Core::Details::ShutdownManager *)((char *)this + 32) )
  {
    if ( this != (Container::Manager::Core::Details::ShutdownManager *)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  }
  else
  {
    v9 = *((_QWORD *)v20 + 5);
    *((_QWORD *)v20 + 5) = 0;
    utl::_TreeNodeHeader<Csl::Path>::_Traverse(v8, true);
    utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
      (Container::Manager::Core::Details::ShutdownManager *)((char *)this + 32),
      v8);
    --*((_QWORD *)this + 7);
    v13 = *((Container::Manager::Core::Details::ShutdownManager::ShutdownOperation **)v8 + 5);
    *((_QWORD *)v8 + 5) = 0;
    if ( v13 != nullptr )
    {
      Container::Manager::Core::Details::ShutdownManager::ShutdownOperation::~ShutdownOperation(v13, v10, v11, v12);
      operator delete(v13, (const std::nothrow_t *)0x178);
    }
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    if ( this != (Container::Manager::Core::Details::ShutdownManager *)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( (unsigned int)Container::Manager::Core::Details::ContainerObject::GetCurrentExternalState(*(RTL_SRWLOCK **)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL) + 8LL)) != 8 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL);
      v15 = *(volatile signed __int32 **)(v14 + 16);
      v19[0] = *(_QWORD *)(v14 + 8);
      v19[1] = v15;
      if ( v15 != nullptr )
        _InterlockedIncrement(v15 + 2);
      Container::Manager::Core::Details::ShutdownManager::TerminateContainer((struct utl::shared_ptr<Container::Manager::Core::Details::ContainerObject> *)v19);
      wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v9 + 36));
      if ( v15 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v15);
    }
    if ( a3 != 7 )
    {
      Container::Manager::Core::Details::InProcClientActivity::DisableAndWaitForNotificationCallback(*(Container::Manager::Core::Details::InProcClientActivity **)(v9 + 16));
      SetThreadpoolTimer(*(PTP_TIMER *)(v9 + 24), nullptr, 0, 0);
      WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(v9 + 24), true);
    }
    CmTraceProvider::ContainerShutdownOperation::Stop((CmTraceProvider::ContainerShutdownOperation *)(v9 + 40), a3, a4);
    Container::Manager::Core::Details::ShutdownManager::ShutdownOperation::~ShutdownOperation(
      (Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)v9,
      v16,
      v17,
      v18);
    operator delete((void *)v9, (const std::nothrow_t *)0x178);
    WakeConditionVariable((PCONDITION_VARIABLE)this + 3);
  }
}

// ==================== 0x1800c0a80: Container::Manager::Core::Details::ShutdownManager::ContainerNotificationCallback(_CMS_CONTAINER_NOTIFICATION *,void *) ====================
static void __fastcall Container::Manager::Core::Details::ShutdownManager::ContainerNotificationCallback(
        struct _CMS_CONTAINER_NOTIFICATION *a1,
        _DWORD *a2)
{
  Container::Manager::Core::Details::ShutdownManager *v4; // r14
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // r9d

  v4 = *(Container::Manager::Core::Details::ShutdownManager **)a2;
  v5 = 0;
  if ( *(_DWORD *)a1 == 0 )
  {
    a2[9] = 1;
    WakeByAddressAll(a2 + 9);
    v6 = *((_DWORD *)a1 + 1);
    if ( v6 == 4 )
    {
      v7 = 0;
    }
    else
    {
      v5 = 4;
      v7 = -(v6 != 7) - 2143878905;
    }
    Container::Manager::Core::Details::ShutdownManager::CompleteOperation(
      v4,
      (Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)a2,
      v5,
      v7);
  }
}

// ==================== 0x1800c11f0: Container::Manager::Core::Details::ShutdownManager::ShutdownOperationTimeoutCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall Container::Manager::Core::Details::ShutdownManager::ShutdownOperationTimeoutCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Container::Manager::Core::Details::ShutdownManager **Context,
        PTP_TIMER Timer)
{
  Container::Manager::Core::Details::ShutdownManager *v4; // rdi
  int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *Context;
  v5 = Container::Manager::Core::Details::ShutdownManager::CollectTimeoutDumpIfNeeded(
         *Context,
         (const Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)Context);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x213,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
      (const char *)(unsigned int)v5,
      v6);
  Container::Manager::Core::Details::ShutdownManager::CompleteOperation(
    v4,
    (Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *)Context,
    7u,
    -2147023436);
}

// ==================== 0x1800c138c: Container::Manager::Core::Details::ShutdownManager::StartOperationActivity(Container::Manager::Core::Details::ShutdownManager::ShutdownOperation *,_CMS_ACTIVITY_ID) ====================
static __int64 __fastcall Container::Manager::Core::Details::ShutdownManager::StartOperationActivity(
        Container::Manager::Core::Details::InProcClientContainerHandle **a1,
        struct _TP_WORK *a2)
{
  _CMS_ACTIVITY_ID v3; // ebp
  int v4; // edi
  __int64 v5; // rdx
  Container::Manager::Core::Details::InProcClientContainerHandle *v6; // rsi
  int Activity; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  Container::Manager::Core::Details::InProcClientContainerHandle **v10; // rax
  Container::Manager::Core::Details::InProcClientContainerHandle *v11; // rdi
  struct _TP_WORK *v12; // rdx
  Container::Manager::Core::Details::ContainerObject **v13; // rsi
  Container::Manager::Core::Details::InProcClientActivity *v14; // rsi
  int started; // eax
  unsigned int v16; // ebx
  Container::Manager::Core::Activity *v18; // rbx
  int v19; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Container::Manager::Core::Activity *v21; // [rsp+30h] [rbp+8h] BYREF

  v3 = (int)a2;
  v4 = Container::Manager::Core::Details::InProcClientContainerHandle::EnableNotifications(a1[1], a2, a1);
  if ( v4 < 0 )
  {
    v5 = 294;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
      (const char *)(unsigned int)v4,
      v19);
    return (unsigned int)v4;
  }
  v6 = a1[1];
  v21 = nullptr;
  Activity = Container::Manager::Core::ContainerHandle::CreateActivity(
               *((Container::Manager::Core::ContainerHandle **)v6 + 3),
               v3,
               (struct wistd::unique_ptr<Container::Manager::Core::Activity, struct wistd::default_delete<Container::Manager::Core::Activity>> *)&v21);
  v4 = Activity;
  if ( Activity < 0 )
  {
    v8 = (unsigned int)Activity;
    v9 = 654;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\handle.cpp",
      (const char *)v8,
      v19);
    v18 = v21;
    if ( v21 != nullptr )
    {
      Container::Manager::Core::Activity::~Activity((Container::Manager::Core::Details::ContainerObject **)v21);
      operator delete(v18, (const std::nothrow_t *)0x1C0);
    }
    v5 = 298;
    goto LABEL_17;
  }
  v10 = (Container::Manager::Core::Details::InProcClientContainerHandle **)operator new(
                                                                             0x18u,
                                                                             (const std::nothrow_t *)&std::nothrow);
  v11 = (Container::Manager::Core::Details::InProcClientContainerHandle *)v10;
  if ( v10 == nullptr )
  {
    v4 = -2147024882;
    v9 = 660;
    v8 = 2147942414LL;
    goto LABEL_14;
  }
  v10[1] = nullptr;
  v10[2] = nullptr;
  v12 = v21;
  *v10 = v6;
  _InterlockedIncrement((volatile signed __int32 *)v6 + 5);
  v13 = (Container::Manager::Core::Details::ContainerObject **)v10[1];
  v10[1] = v12;
  if ( v13 != nullptr )
  {
    Container::Manager::Core::Activity::~Activity(v13);
    operator delete(v13, (const std::nothrow_t *)0x1C0);
  }
  v14 = a1[2];
  a1[2] = v11;
  if ( v14 != nullptr )
  {
    Container::Manager::Core::Details::InProcClientActivity::~InProcClientActivity(v14);
    operator delete(v14, (const std::nothrow_t *)0x18);
  }
  started = Container::Manager::Core::Details::InProcClientActivity::StartAsync(a1[2], v12, a1);
  v16 = started;
  if ( started >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12E,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\shutdown.cpp",
    (const char *)(unsigned int)started,
    v19);
  return v16;
}

