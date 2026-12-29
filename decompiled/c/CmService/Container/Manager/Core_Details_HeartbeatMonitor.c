// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_HeartbeatMonitor.c
// Functions: 8

// ==================== 0x1800747f0: Container::Manager::Core::Details::HeartbeatMonitor::~HeartbeatMonitor(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::HeartbeatMonitor::~HeartbeatMonitor(PSRWLOCK SRWLock)
{
  struct _TP_TIMER *Ptr; // rsi
  DWORD LastError; // ebx
  struct _TP_WORK *v4; // rsi
  DWORD v5; // ebx
  utl::_RefCountBase *v6; // rcx
  struct _TP_WORK *v7; // rcx
  struct _TP_TIMER *v8; // rcx

  if ( SRWLock[6].Ptr != nullptr )
  {
    AcquireSRWLockExclusive(SRWLock);
    GetCurrentThreadId();
    LODWORD(SRWLock[2].Ptr) |= 4u;
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(SRWLock);
    WaitForThreadpoolTimerCallbacks((PTP_TIMER)SRWLock[6].Ptr, true);
    Ptr = (struct _TP_TIMER *)SRWLock[6].Ptr;
    if ( Ptr != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolTimer(Ptr);
      SetLastError(LastError);
    }
    SRWLock[6].Ptr = nullptr;
    WaitForThreadpoolWorkCallbacks((PTP_WORK)SRWLock[9].Ptr, true);
    v4 = (struct _TP_WORK *)SRWLock[9].Ptr;
    if ( v4 != nullptr )
    {
      v5 = GetLastError();
      CloseThreadpoolWork(v4);
      SetLastError(v5);
    }
    SRWLock[9].Ptr = nullptr;
  }
  v6 = (utl::_RefCountBase *)SRWLock[11].Ptr;
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  v7 = (struct _TP_WORK *)SRWLock[9].Ptr;
  if ( v7 != nullptr )
    CloseThreadpoolWork(v7);
  v8 = (struct _TP_TIMER *)SRWLock[6].Ptr;
  if ( v8 != nullptr )
    CloseThreadpoolTimer(v8);
}

// ==================== 0x180074a10: Container::Manager::Core::Details::HeartbeatMonitor::CheckStartStopHeartbeats(Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
void __fastcall Container::Manager::Core::Details::HeartbeatMonitor::CheckStartStopHeartbeats(
        Container::Manager::Core::Details::HeartbeatMonitor *this,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 4) & 1;
  if ( (*((_BYTE *)this + 16) & 8) != 0 )
  {
    if ( v3 != 0
      || *((Container::Manager::Core::Details::HeartbeatMonitor **)this + 4) == (Container::Manager::Core::Details::HeartbeatMonitor *)((char *)this + 32) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 6), nullptr, 0, 0);
      *((_DWORD *)this + 4) &= ~8u;
    }
  }
  else if ( v3 == 0
         && *((Container::Manager::Core::Details::HeartbeatMonitor **)this + 4) != (Container::Manager::Core::Details::HeartbeatMonitor *)((char *)this + 32) )
  {
    Container::Manager::Core::Details::HeartbeatMonitor::SetHeartbeatTpTimer(this);
    *((_DWORD *)this + 4) |= 8u;
  }
}

// ==================== 0x180074a74: Container::Manager::Core::Details::HeartbeatMonitor::CollectHangDump(Container::Manager::Core::Details::ContainerHeartbeatContext const &) ====================
__int64 __fastcall Container::Manager::Core::Details::HeartbeatMonitor::CollectHangDump(
        Container::Manager::Core::Details::HeartbeatMonitor *this,
        Container::Manager::Core::Details::ContainerObject **a2)
{
  int CrashDumpFolder; // ebx
  _SECURITY_ATTRIBUTES *v4; // r8
  __int64 v5; // rdx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v7; // r8
  Csl *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  HANDLE FileW; // rax
  const char *v12; // r9
  void *v13; // rbx
  int v14; // eax
  unsigned int v15; // edi
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-19h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-19h]
  _QWORD v18[2]; // [rsp+48h] [rbp+7h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+58h] [rbp+17h] BYREF
  _WORD v20[8]; // [rsp+68h] [rbp+27h] BYREF
  _GUID v21; // [rsp+78h] [rbp+37h] BYREF
  _WORD v22[8]; // [rsp+88h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  lpFileName[0] = v20;
  v20[0] = 0;
  lpFileName[1] = v20;
  CrashDumpFolder = Container::Manager::Core::Details::GetCrashDumpFolder(
                      (Container::Manager::Core::Details *)lpFileName,
                      (Csl::Path *)a2);
  if ( CrashDumpFolder < 0 )
  {
    v5 = 874;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
      (const char *)(unsigned int)CrashDumpFolder,
      dwCreationDisposition);
LABEL_4:
    if ( lpFileName[0] != v20 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)CrashDumpFolder;
  }
  CrashDumpFolder = Csl::CreateDirectoryRecursive(lpFileName, nullptr, v4);
  if ( CrashDumpFolder < 0 )
  {
    v5 = 877;
    goto LABEL_3;
  }
  v8 = a2[4];
  *(_QWORD *)&v21.Data1 = v22;
  v22[0] = 0;
  *(_QWORD *)v21.Data4 = v22;
  v9 = Csl::GuidToString(v8, &v21, v7);
  CrashDumpFolder = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
      (const char *)(unsigned int)v9,
      dwCreationDisposition);
    goto LABEL_11;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v21,
          L"-hang",
          5u) )
  {
    v10 = 882;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    if ( *(_WORD **)&v21.Data1 != v22 )
      operator delete(*(void **)&v21.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( lpFileName[0] != v20 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v21,
          L".vmrs",
          5u) )
  {
    v10 = 883;
    goto LABEL_19;
  }
  v18[0] = *(_QWORD *)&v21.Data1;
  v18[1] = (__int64)(*(_QWORD *)v21.Data4 - *(_QWORD *)&v21.Data1) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v18) )
  {
    v10 = 886;
    goto LABEL_19;
  }
  FileW = CreateFileW(lpFileName[0], 0xC0000000, 3u, nullptr, 1u, 0x80u, nullptr);
  v13 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    CrashDumpFolder = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x381,
                        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
                        v12);
LABEL_11:
    if ( *(_WORD **)&v21.Data1 != v22 )
      operator delete(*(void **)&v21.Data1, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_4;
  }
  v14 = Container::Manager::Core::Details::ContainerObject::CollectMemoryState(a2[4], FileW);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( v13 != nullptr )
      CloseHandle(v13);
    if ( *(_WORD **)&v21.Data1 != v22 )
      operator delete(*(void **)&v21.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( lpFileName[0] != v20 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x384,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
      (const char *)(unsigned int)v14,
      dwCreationDispositiona);
    if ( v13 != nullptr )
      CloseHandle(v13);
    if ( *(_WORD **)&v21.Data1 != v22 )
      operator delete(*(void **)&v21.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( lpFileName[0] != v20 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return v15;
  }
}

// ==================== 0x180074e18: Container::Manager::Core::Details::HeartbeatMonitor::DumpCollectionThread(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::HeartbeatMonitor::DumpCollectionThread(PSRWLOCK SRWLock)
{
  struct wistd::unique_ptr<Container::Manager::Core::Details::InProcClientContainerHandle, struct wistd::default_delete<Container::Manager::Core::Details::InProcClientContainerHandle>> *v2; // r9
  PSRWLOCK v3; // rsi
  _QWORD *Ptr; // rax
  _QWORD *v5; // r14
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  Container::Manager::Core::Details::InProcClientContainerHandle *v11; // rdi
  bool v12; // r8
  Container::Manager::Core::Details::HeartbeatMonitor *v13; // rcx
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Container::Manager::Core::Details::InProcClientContainerHandle *v18; // rdi
  Container::Manager::Core::Details::InProcClientContainerHandle *v19; // [rsp+28h] [rbp-E0h] BYREF
  _GUID v20; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v21[42]; // [rsp+48h] [rbp-C0h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  v3 = SRWLock + 7;
  while ( 1 )
  {
    Ptr = v3->Ptr;
    if ( v3->Ptr == v3 )
      break;
    v5 = Ptr - 2;
    v6 = *Ptr;
    v7 = (_QWORD *)Ptr[1];
    if ( *(_QWORD **)(*Ptr + 8LL) != Ptr || (_QWORD *)*v7 != Ptr )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    *(_OWORD *)Ptr = 0;
    v20 = *(_GUID *)v5[4];
    if ( SRWLock != nullptr )
    {
      LODWORD(SRWLock[1].Ptr) = 0;
      ReleaseSRWLockExclusive(SRWLock);
    }
    v19 = nullptr;
    v8 = Container::Manager::Core::Details::OpenInProcClientContainerHandle(
           (Container::Manager::Core::Details *)&v20,
           (const _GUID *)1,
           (_CMS_CLIENT_ID)&v19,
           v2);
    AcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( v8 >= 0 )
    {
      *((_DWORD *)v5 + 16) = 2;
      LODWORD(SRWLock[1].Ptr) = 0;
      ReleaseSRWLockExclusive(SRWLock);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21,
        "HeartbeatMonitor_CollectHangDump",
        v12);
      v21[0] = &CmTraceProvider::HeartbeatMonitor_CollectHangDump::`vftable';
      CmTraceProvider::HeartbeatMonitor_CollectHangDump::StartActivity(
        (CmTraceProvider::HeartbeatMonitor_CollectHangDump *)v21,
        &v20);
      v14 = Container::Manager::Core::Details::HeartbeatMonitor::CollectHangDump(
              v13,
              (Container::Manager::Core::Details::ContainerObject **)v5);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21,
        v14);
      AcquireSRWLockExclusive(SRWLock);
      LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
      *((_DWORD *)v5 + 16) = ((v14 >> 31) & 1) + 3;
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(SRWLock);
      }
      v18 = v19;
      if ( v19 != nullptr )
      {
        Container::Manager::Core::Details::InProcClientContainerHandle::~InProcClientContainerHandle(v19, v15, v16, v17);
        operator delete(v18, (const std::nothrow_t *)0x28);
      }
      AcquireSRWLockExclusive(SRWLock);
      LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
      v21[0] = &CmTraceProvider::HeartbeatMonitor_CollectHangDump::`vftable';
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21);
      wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21);
    }
    else
    {
      v11 = v19;
      if ( v19 != nullptr )
      {
        Container::Manager::Core::Details::InProcClientContainerHandle::~InProcClientContainerHandle(
          v19,
          v9,
          v10,
          (const char *)v2);
        operator delete(v11, (const std::nothrow_t *)0x28);
      }
    }
  }
  LODWORD(SRWLock[2].Ptr) &= ~0x10u;
  if ( SRWLock != nullptr )
  {
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(SRWLock);
  }
}

// ==================== 0x180075090: Container::Manager::Core::Details::HeartbeatMonitor::DumpCollectionThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::HeartbeatMonitor::DumpCollectionThread(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3F2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
      (const char *)0x8007000ELL,
      v4);
  Container::Manager::Core::Details::HeartbeatMonitor::DumpCollectionThread(Context);
}

// ==================== 0x1800750e0: Container::Manager::Core::Details::HeartbeatMonitor::HeartbeatTimerCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall Container::Manager::Core::Details::HeartbeatMonitor::HeartbeatTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rax
  char *Ptr; // rbx
  char *v6; // rbp
  void *v7; // rcx
  NTSTATUS v8; // eax
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // eax
  __m128i *v14; // rcx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v17; // [rsp+38h] [rbp+10h] BYREF
  LONG NumberOfWaitingThreads; // [rsp+48h] [rbp+20h] BYREF

  AcquireSRWLockExclusive(Context);
  LODWORD(Context[1].Ptr) = GetCurrentThreadId();
  if ( ((__int64)Context[2].Ptr & 8) != 0 && ((__int64)Context[2].Ptr & 4) == 0 )
  {
    v4 = Context + 4;
    Ptr = nullptr;
    if ( v4->Ptr != v4 )
      Ptr = (char *)v4->Ptr;
    v6 = nullptr;
    if ( v4->Ptr != v4 )
      v6 = (char *)&Context[4];
    while ( 1 )
    {
      if ( Ptr == nullptr )
      {
LABEL_21:
        Container::Manager::Core::Details::HeartbeatMonitor::SetHeartbeatTpTimer((Container::Manager::Core::Details::HeartbeatMonitor *)Context);
        goto LABEL_22;
      }
      v7 = *((void **)Ptr + 6);
      NumberOfWaitingThreads = 0;
      v8 = NtResetEvent(v7, &NumberOfWaitingThreads);
      if ( v8 >= 0 )
        break;
      wil::details::in1diag3::Log_NtStatus(
        retaddr,
        (void *)0x2FE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\heartbeatmonitor.cpp",
        (const char *)(unsigned int)v8,
        v15);
LABEL_20:
      Ptr = *(char **)Ptr;
      if ( Ptr == v6 )
        goto LABEL_21;
    }
    v9 = *((_DWORD *)Ptr + 14);
    if ( (v9 & 8) != 0 || NumberOfWaitingThreads == 0 )
    {
      v10 = ++*((_DWORD *)Ptr + 15);
    }
    else
    {
      *((_DWORD *)Ptr + 15) = 0;
      v10 = 0;
    }
    if ( (v9 & 1) != 0 )
    {
      if ( v10 < HIDWORD(Context[3].Ptr) )
        goto LABEL_16;
    }
    else if ( v10 < LODWORD(Context[3].Ptr) )
    {
LABEL_16:
      v11 = 0;
      v12 = 0;
LABEL_17:
      v13 = v12 | v9 & 0xFFFFFFFD;
      *((_DWORD *)Ptr + 14) = v13;
      if ( v11 != 0 && (v13 & 4) == 0 )
      {
        v14 = *((__m128i **)Ptr + 4);
        v17 = v13 & 1;
        CmTraceProvider::HeartbeatMonitor_ContainerUnresponsive<_GUID const &,bool>(v14, &v17);
        *((_DWORD *)Ptr + 14) |= 4u;
      }
      goto LABEL_20;
    }
    v11 = 1;
    v12 = 2;
    goto LABEL_17;
  }
LABEL_22:
  LODWORD(Context[1].Ptr) = 0;
  ReleaseSRWLockExclusive(Context);
}

// ==================== 0x180075218: Container::Manager::Core::Details::HeartbeatMonitor::SetCsActive(bool) ====================
void __fastcall Container::Manager::Core::Details::HeartbeatMonitor::SetCsActive(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  int v2; // ebx
  Csl::SrwLock::ReleaseOnScopeExit<0> *v4; // rdx

  v2 = a2;
  AcquireSRWLockExclusive(this);
  *((_DWORD *)this + 2) = GetCurrentThreadId();
  *((_DWORD *)this + 4) = v2 | *(_DWORD *)(this + 2) & 0xFFFFFFFE;
  Container::Manager::Core::Details::HeartbeatMonitor::CheckStartStopHeartbeats(
    (Container::Manager::Core::Details::HeartbeatMonitor *)this,
    v4);
  *((_DWORD *)this + 2) = 0;
  ReleaseSRWLockExclusive(this);
}

// ==================== 0x180075280: Container::Manager::Core::Details::HeartbeatMonitor::SetHeartbeatTpTimer(void) ====================
void __fastcall Container::Manager::Core::Details::HeartbeatMonitor::SetHeartbeatTpTimer(
        Container::Manager::Core::Details::HeartbeatMonitor *this)
{
  __int64 v1; // r8
  struct _TP_TIMER *v2; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((unsigned int *)this + 5);
  v2 = *((struct _TP_TIMER **)this + 6);
  pftDueTime = (struct _FILETIME)(-10000 * v1);
  SetThreadpoolTimer(v2, &pftDueTime, 0, (unsigned int)v1 > 0x1388 ? 0x3E8 : 0);
}

