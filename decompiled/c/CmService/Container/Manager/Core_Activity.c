// Binary: CmService.dll
// Group:  Container/Manager/Core_Activity.c
// Functions: 14

// ==================== 0x1800650d0: Container::Manager::Core::Activity::~Activity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Activity::~Activity(
        Container::Manager::Core::Details::ContainerObject **this)
{
  _QWORD **v2; // rsi
  Container::Manager::Core::Details::SleepStudyBlocker *v3; // rcx
  int v4; // eax
  _QWORD *v5; // rbx
  Container::Manager::Core::Details::HostIdleMonitorHandle *v6; // rbx
  utl::_RefCountBase *v7; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((int *)this + 14) >= 2 )
    Container::Manager::Core::Details::ContainerObject::RemoveActivity(
      *(this + 5),
      (Container::Manager::Core::Activity *)this);
  if ( *((_DWORD *)this + 14) == 3 )
  {
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 13),
      -2147023901);
    v2 = (_QWORD **)(this + 9);
  }
  else
  {
    v3 = *(this + 9);
    v2 = (_QWORD **)(this + 9);
    if ( v3 != nullptr && *(_BYTE *)v3 != 0 )
    {
      v4 = Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerInactive(v3);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v4,
          v8);
    }
  }
  *(this + 13) = (Container::Manager::Core::Details::ContainerObject *)&CmTraceProvider::StartActivityAsync::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 13));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 13));
  v5 = *v2;
  *v2 = nullptr;
  if ( v5 != nullptr )
  {
    if ( v5[1] != 0 )
      SleepstudyHelperDestroyBlocker();
    operator delete(v5, (const std::nothrow_t *)0x10);
  }
  v6 = *(this + 8);
  *(this + 8) = nullptr;
  if ( v6 != nullptr )
  {
    if ( *((_QWORD *)v6 + 2) != 0 )
      Container::Manager::Core::Details::HostIdleMonitorHandle::Close(v6);
    operator delete(v6, (const std::nothrow_t *)0x28);
  }
  v7 = *(this + 6);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
}

// ==================== 0x180065438: Container::Manager::Core::Activity::CopyContainerTrace(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Activity::CopyContainerTrace(
        Container::Manager::Core::Activity *this,
        const Csl::Path *a2)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v5; // esi
  __int64 v7; // r8
  const unsigned __int16 *v8; // rdx
  Container::Manager::Hcs::ComputeSystem **v9; // rbx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  Container::Manager::Core::Details::PolicyManager *v13; // rcx
  int v14; // eax
  void *v15; // [rsp+20h] [rbp-50h] BYREF
  __m128i *v16; // [rsp+28h] [rbp-48h]
  __m128i v17; // [rsp+30h] [rbp-40h] BYREF
  __m128i *v18; // [rsp+40h] [rbp-30h]
  __m128i *v19; // [rsp+48h] [rbp-28h]
  __m128i v20; // [rsp+50h] [rbp-20h] BYREF
  char v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v3 = (RTL_SRWLOCK *)(*((_QWORD *)this + 5) + 456LL);
  AcquireSRWLockShared(v3);
  if ( *((_DWORD *)this + 14) != 4 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x759,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
           (const char *)0x139F,
           (unsigned int)v15);
    if ( v3 != nullptr )
      ReleaseSRWLockShared(v3);
    return v5;
  }
  if ( v3 != nullptr )
    ReleaseSRWLockShared(v3);
  v7 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v8 = *(const unsigned __int16 **)a2;
  v9 = *((Container::Manager::Hcs::ComputeSystem ***)this + 5);
  v15 = &v17;
  v16 = &v17;
  v17.m128i_i16[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v15,
          v8,
          v7 >> 1) )
  {
    v10 = 0x8007000E;
    v11 = 13612;
    v12 = 2147942414LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
      (const char *)v12,
      (int)v15);
    if ( v15 != &v17 )
      operator delete(v15, (const std::nothrow_t *)&std::nothrow);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
      (const char *)v10,
      (int)v15);
    return v10;
  }
  if ( v15 == &v17 )
  {
    v18 = &v20;
    v20 = v17;
    v19 = (__m128i *)((char *)&v20 + 2 * (((char *)v16 - (char *)&v15 - 16) >> 1));
  }
  else
  {
    v18 = (__m128i *)v15;
    v19 = v16;
    v20.m128i_i64[0] = v17.m128i_i64[0];
  }
  v13 = v9[163];
  v15 = &v17;
  v16 = &v17;
  v17.m128i_i16[0] = 0;
  v21 = 1;
  Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(v13);
  v14 = Container::Manager::Core::Details::CopyLogsFromComputeSystem(v9[157], v9[159]);
  v10 = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v11 = 13617;
    goto LABEL_14;
  }
  if ( v15 != &v17 )
    operator delete(v15, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180065758: Container::Manager::Core::Activity::GetContainerType(void) ====================
__int64 __fastcall Container::Manager::Core::Activity::GetContainerType(
        Container::Manager::Core::Activity *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ecx
  int v5; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)(*((_QWORD *)this + 5) + 88LL);
  if ( v4 == 0 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( v5 != 0 )
  {
    if ( v5 == 1 )
      return 2;
LABEL_6:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\Container.h",
      a4);
  }
  return 1;
}

// ==================== 0x1800657a0: Container::Manager::Core::Activity::InitiateShutdownContainer(void) ====================
__int64 __fastcall Container::Manager::Core::Activity::InitiateShutdownContainer(
        Container::Manager::Core::Activity *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edx
  void **v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // [rsp+20h] [rbp-8h]
  int v13; // [rsp+20h] [rbp-8h]
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*((_QWORD *)this + 5) + 456LL);
  AcquireSRWLockShared(v2);
  if ( *((_DWORD *)this + 14) == 4 )
  {
    if ( v2 != nullptr )
      ReleaseSRWLockShared(v2);
    v5 = *((_QWORD *)this + 5);
    Container::Manager::Hcs::ComputeSystem::SetShutdownExpected(
      *(Container::Manager::Hcs::ComputeSystem **)(v5 + 1256),
      true);
    v6 = *(_QWORD *)(v5 + 1272);
    v7 = *(_QWORD *)(v6 + 16);
    LODWORD(v6) = *(_DWORD *)(v6 + 24);
    v16 = v7;
    v10 = Container::Manager::Rpc::InvokeAsyncStubFunctionWithTimeout<void (*)(_RPC_ASYNC_STATE *,void *),void *>(
            v6,
            v8,
            (void (*)(_RPC_ASYNC_STATE *, void *))&v16,
            v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmagentclient.cpp",
        (const char *)(unsigned int)v10,
        v12);
      if ( v11 != -2147023781 )
      {
        Container::Manager::Hcs::ComputeSystem::SetShutdownExpected(
          *(Container::Manager::Hcs::ComputeSystem **)(v5 + 1256),
          false);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1914,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
          (const char *)v11,
          v13);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)v11,
          v14);
        return v11;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x190B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
        (const char *)0x8007045BLL,
        v13);
    }
    return 0;
  }
  v3 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x277,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
         (const char *)0x139F,
         v12);
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return v3;
}

// ==================== 0x1800658e4: Container::Manager::Core::Activity::IsSufficientQosState(Container::Manager::Core::Details::ComputeSystemQosState const &) ====================
bool __fastcall Container::Manager::Core::Activity::IsSufficientQosState(
        Container::Manager::Core::Activity *this,
        const struct Container::Manager::Core::Details::ComputeSystemQosState *a2)
{
  int v2; // eax
  bool v3; // zf
  bool v4; // cf
  int v6; // eax

  if ( (*(_BYTE *)a2 & 1) != 0 && (*((_BYTE *)this + 16) & 1) == 0 )
    return false;
  if ( (*(_BYTE *)a2 & 8) != 0 )
  {
    v2 = *((_DWORD *)this + 4);
    if ( (v2 & 8) == 0 )
    {
      if ( (v2 & 4) != 0 || (v2 & 2) != 0 || (v2 & 0x10) != 0 )
        goto LABEL_28;
      v3 = (v2 & 1) == 0;
LABEL_27:
      if ( v3 )
        return false;
      goto LABEL_28;
    }
    goto LABEL_9;
  }
  if ( (*(_BYTE *)a2 & 4) == 0 )
  {
    if ( (*(_BYTE *)a2 & 2) != 0 )
    {
      if ( (*((_BYTE *)this + 16) & 2) != 0 )
      {
LABEL_9:
        v4 = *((_BYTE *)a2 + 4) < *((_BYTE *)this + 20);
        goto LABEL_10;
      }
    }
    else if ( (*(_BYTE *)a2 & 0x10) == 0 )
    {
      goto LABEL_28;
    }
    if ( (*((_BYTE *)this + 16) & 0x10) != 0 )
      goto LABEL_28;
    v3 = (*((_BYTE *)this + 16) & 1) == 0;
    goto LABEL_27;
  }
  v6 = *((_DWORD *)this + 4);
  if ( (v6 & 4) != 0 )
  {
    if ( *((_BYTE *)a2 + 4) < *((_BYTE *)this + 20) )
      return false;
LABEL_19:
    if ( (v6 & 2) == 0 )
      goto LABEL_28;
    goto LABEL_20;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( (v6 & 0x10) == 0 && (v6 & 1) == 0 )
      return false;
    goto LABEL_19;
  }
LABEL_20:
  v4 = *((_BYTE *)a2 + 4) < *((_BYTE *)this + 20);
LABEL_10:
  if ( v4 )
    return false;
LABEL_28:
  if ( (*(_BYTE *)a2 & 0x20) != 0 && ((*((_BYTE *)this + 16) & 0x20) == 0 || *((_BYTE *)a2 + 5) < *((_BYTE *)this + 21))
    || (*(_BYTE *)a2 & 0x40) != 0 && ((*((_BYTE *)this + 16) & 0x40) == 0 || *((_BYTE *)a2 + 8) < *((_BYTE *)this + 24))
    || *(char *)a2 < 0 && (*((char *)this + 16) >= 0 || *((_BYTE *)a2 + 12) < *((_BYTE *)this + 28)) )
  {
    return false;
  }
  if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    if ( (*((_DWORD *)this + 4) & 0x100) != 0 )
      return *((_BYTE *)a2 + 13) <= *((_BYTE *)this + 29);
    return false;
  }
  return true;
}

// ==================== 0x1800659e8: Container::Manager::Core::Activity::MapNamedPipe(Csl::Path const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Activity::MapNamedPipe(
        Container::Manager::Core::Activity *this,
        const Csl::Path *a2,
        const Csl::Path *a3)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v7; // edi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)(*((_QWORD *)this + 5) + 456LL);
  AcquireSRWLockShared(v4);
  if ( *((_DWORD *)this + 14) == 4 )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    v9 = Container::Manager::Core::Details::ContainerObject::MapNamedPipe(
           *((Container::Manager::Core::Details::ContainerObject **)this + 5),
           a2,
           a3);
    v10 = v9;
    if ( v9 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)(unsigned int)v9,
        v11);
      return v10;
    }
  }
  else
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x19F,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
           (const char *)0x139F,
           v11);
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    return v7;
  }
}

// ==================== 0x180065b98: Container::Manager::Core::Activity::MapVirtualDisk(Csl::Path const &,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Activity::MapVirtualDisk(
        Container::Manager::Core::Activity *this,
        const Csl::Path *a2,
        const Csl::Path *a3)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v7; // edi
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)(*((_QWORD *)this + 5) + 456LL);
  AcquireSRWLockShared(v4);
  if ( *((_DWORD *)this + 14) == 4 )
  {
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    v9 = *((_QWORD *)this + 5);
    *(_OWORD *)v12 = 0;
    v10 = Container::Manager::Core::Details::ContainerObject::MapVirtualDiskInternal(v9, a2, a3, v12);
    v11 = v10;
    if ( v10 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
        (const char *)(unsigned int)v10,
        v12[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)v11,
        v12[0]);
      return v11;
    }
  }
  else
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1D0,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
           (const char *)0x139F,
           v12[0]);
    if ( v4 != nullptr )
      ReleaseSRWLockShared(v4);
    return v7;
  }
}

// ==================== 0x180065c98: Container::Manager::Core::Activity::OnActivityStarted(long,Container::Manager::Core::Details::ActivityStartedDetail) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Activity::OnActivityStarted(
        Container::Manager::Core::Activity *this,
        int a2,
        enum Container::Manager::Core::Details::ActivityStartedDetail a3)
{
  char v3; // si
  int v6; // eax
  Container::Manager::Core::Details::HostIdleMonitorHandle *v7; // rdi
  bool v8; // di
  __int64 v9; // rcx
  bool v10; // al
  CmTraceProvider::StartActivityAsync *v11; // rsi
  _DWORD *v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  void *v16; // rbx
  HANDLE ProcessHeap; // rax
  const struct wil::FailureInfo *v18; // rdx
  __int128 v19; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h]
  __m128i v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  int v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  char v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[160]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+30h] BYREF

  v3 = a3;
  LODWORD(SRWLock) = 0;
  HIDWORD(SRWLock) = a2;
  Csl::NotificationPublisher<_CMS_ACTIVITY_NOTIFICATION,2>::PublishNotificationAsync(
    (Container::Manager::Core::Activity *)((char *)this + 80),
    (const struct _CMS_ACTIVITY_NOTIFICATION *)&SRWLock);
  if ( a2 < 0 )
  {
    *((_DWORD *)this + 14) = 5;
    v7 = *((Container::Manager::Core::Details::HostIdleMonitorHandle **)this + 8);
    *((_QWORD *)this + 8) = 0;
    if ( v7 != nullptr )
    {
      if ( *((_QWORD *)v7 + 2) != 0 )
        Container::Manager::Core::Details::HostIdleMonitorHandle::Close(v7);
      operator delete(v7, (const std::nothrow_t *)0x28);
    }
    if ( (v3 & 1) != 0
      || a2 == -2143878905
      && (*(_DWORD *)((v9 = *((_QWORD *)this + 5)) + 868) != 8
        ? (v10 = Container::Manager::Hcs::ComputeSystem::WasTerminated(*(Container::Manager::Hcs::ComputeSystem **)(v9 + 1256)))
        : (v10 = *(_DWORD *)(v9 + 936) == 7),
          v10) )
    {
      v8 = true;
      goto LABEL_17;
    }
  }
  else
  {
    *((_DWORD *)this + 14) = 4;
    if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 92LL) & 8) != 0 )
    {
      v6 = Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerActive(*((Container::Manager::Core::Details::SleepStudyBlocker **)this
                                                                                  + 9));
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x576,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v6,
          v19);
    }
  }
  v8 = false;
LABEL_17:
  v11 = (Container::Manager::Core::Activity *)((char *)this + 104);
  v12 = *((_DWORD **)this + 47);
  if ( *v12 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v19,
      (Container::Manager::Core::Activity *)((char *)this + 104),
      (const wil::details::StoredCallContextInfo *)(v12 + 10));
  }
  else
  {
    v19 = 0;
    *(_OWORD *)lpMem = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
  }
  v13 = *((_QWORD *)this + 5);
  wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v11, &SRWLock);
  v14 = *((_QWORD *)v11 + 34);
  v15 = *(_DWORD *)(v14 + 248);
  if ( v15 < 1 )
  {
    memset_0(v26, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v26, v18);
  }
  if ( *(int *)(v14 + 72) >= 0 )
    *(_DWORD *)(v14 + 72) = a2;
  *(_DWORD *)(v14 + 248) = v15 - 1;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  CmTraceProvider::StartActivityAsync::Stop(v11, v8, *(_BYTE *)(v13 + 832), *(_BYTE *)(v13 + 928));
  if ( v23 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v21);
  if ( LOBYTE(lpMem[1]) != 0 )
  {
    v16 = lpMem[0];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v16);
  }
}

// ==================== 0x180065eb4: Container::Manager::Core::Activity::OnContainerExited(long) ====================
void __fastcall Container::Manager::Core::Activity::OnContainerExited(
        Container::Manager::Core::Details::SleepStudyBlocker **this,
        int a2)
{
  Container::Manager::Core::Details::SleepStudyBlocker *v3; // rcx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((int *)this + 14) >= 3 )
  {
    if ( *((_DWORD *)this + 14) == 3 )
    {
      Container::Manager::Core::Activity::OnActivityStarted(
        (Container::Manager::Core::Activity *)this,
        a2,
        (enum Container::Manager::Core::Details::ActivityStartedDetail)0);
    }
    else
    {
      v3 = *(this + 9);
      if ( *(_BYTE *)v3 != 0 )
      {
        v4 = Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerInactive(v3);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x550,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
            (const char *)(unsigned int)v4,
            v5);
      }
    }
    *((_DWORD *)this + 14) = 5;
  }
}

// ==================== 0x180065f10: Container::Manager::Core::Activity::OnContainerStateChanged(Container::Manager::Core::Details::ContainerState const &) ====================
void __fastcall Container::Manager::Core::Activity::OnContainerStateChanged(
        Container::Manager::Core::Activity *this,
        const struct Container::Manager::Core::Details::ContainerState *a2)
{
  _DWORD *v4; // rax
  char *v5; // rdi
  Container::Manager::Core::Details::SleepStudyBlocker *v6; // rcx
  char v7; // al
  __m128i *v8; // rcx
  int v9; // eax
  int v10; // eax
  Container::Manager::Core::Details::HostIdleMonitorHandle *v11; // rcx
  __int64 v12; // rax
  Container::Manager::Core::Activity *v13; // rcx
  int v14; // [rsp+20h] [rbp-38h]
  _CMS_CLIENT_ID v15[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  enum _CMS_ACTIVITY_STOP_REQUESTED_REASON v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF
  int v19; // [rsp+74h] [rbp+1Ch]
  _CMS_ACTIVITY_ID v20; // [rsp+78h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 92LL) & 8) != 0 )
  {
    v5 = (char *)this + 56;
    v4 = (_DWORD *)((char *)this + 56);
    if ( *((_DWORD *)this + 14) == 4 )
    {
      v6 = *((Container::Manager::Core::Details::SleepStudyBlocker **)this + 9);
      v7 = *(_BYTE *)v6;
      if ( *((_BYTE *)a2 + 60) != 0 )
      {
        if ( v7 != 0 )
        {
          v17 = 0;
          if ( *((_BYTE *)this + 60) == 0 )
          {
            v19 = 0;
            v18 = 1;
            Csl::NotificationPublisher<_CMS_ACTIVITY_NOTIFICATION,2>::PublishNotificationAsync(
              (Container::Manager::Core::Activity *)((char *)this + 80),
              (const struct _CMS_ACTIVITY_NOTIFICATION *)&v18);
            v8 = *((__m128i **)this + 5);
            v18 = *((_DWORD *)this + 2);
            v20 = *((_DWORD *)this + 1);
            v15[0] = *(_CMS_CLIENT_ID *)this;
            CmTraceProvider::StopRequestSent<_GUID const &,enum _CMS_CLIENT_ID,enum _CMS_ACTIVITY_ID,unsigned long,enum _CMS_ACTIVITY_STOP_REQUESTED_REASON &>(
              v8,
              v15,
              &v20,
              &v18,
              &v17);
            *((_BYTE *)this + 60) = 1;
          }
          if ( *((_DWORD *)this + 8) == 0 )
          {
            v9 = Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerInactive(*((Container::Manager::Core::Details::SleepStudyBlocker **)this
                                                                                          + 9));
            if ( v9 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x40D,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
                (const char *)(unsigned int)v9,
                v14);
          }
        }
        v4 = v5;
      }
      else
      {
        if ( v7 == 0 )
        {
          v10 = Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerActive(v6);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x41A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)(unsigned int)v10,
              v14);
        }
        v4 = v5;
        if ( *((_BYTE *)this + 60) != 0 )
          *((_BYTE *)this + 60) = 0;
      }
    }
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 56);
  }
  if ( *v4 == 3 )
  {
    v11 = *((Container::Manager::Core::Details::HostIdleMonitorHandle **)this + 8);
    if ( v11 != nullptr && *((_QWORD *)v11 + 2) != 0 && *((_BYTE *)a2 + 61) != 0 )
    {
      Container::Manager::Core::Details::HostIdleMonitorHandle::Close(v11);
      CmTraceProvider::StartActivityAsync::DoneWaitingForHostIdle((Container::Manager::Core::Activity *)((char *)this + 104));
    }
    if ( *(_DWORD *)a2 == 4 && *((_BYTE *)a2 + 60) == 0 )
    {
      v12 = *((_QWORD *)this + 8);
      if ( (v12 == 0 || *(_QWORD *)(v12 + 16) == 0)
        && Container::Manager::Core::Activity::IsSufficientQosState(
             this,
             (const struct Container::Manager::Core::Details::ContainerState *)((char *)a2 + 8)) )
      {
        Container::Manager::Core::Activity::OnActivityStarted(
          v13,
          0,
          (enum Container::Manager::Core::Details::ActivityStartedDetail)0);
      }
    }
  }
}

// ==================== 0x180066388: Container::Manager::Core::Activity::StartAsync(Csl::NotificationPublisher<_CMS_ACTIVITY_NOTIFICATION,2>) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Activity::StartAsync(Container::Manager::Core::Activity *this, _QWORD *a2)
{
  int HostIdleMonitorHandleForActivity; // eax
  unsigned int v5; // edi
  Container::Manager::Core::Details::HostIdleMonitorHandle *v6; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  bool IsHostHotPatchingEnabled; // r13
  int *v11; // rcx
  int v12; // eax
  bool v13; // si
  __int64 v14; // r14
  enum _CMS_CONTAINER_STATE v15; // edi
  bool v16; // r8
  Container::Manager::Core::Details::HostIdleMonitorHandle *v17; // rdi
  _DWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // [rsp+20h] [rbp-E0h]
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  bool v24; // [rsp+50h] [rbp-B0h]
  Container::Manager::Core::Details::HostIdleMonitorHandle *v25; // [rsp+58h] [rbp-A8h] BYREF
  bool *v26; // [rsp+60h] [rbp-A0h]
  _QWORD v27[42]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v29[42]; // [rsp+310h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  v25 = nullptr;
  if ( (*((_BYTE *)this + 12) & 8) != 0 )
  {
    HostIdleMonitorHandleForActivity = Container::Manager::Core::Details::ContainerObject::CreateHostIdleMonitorHandleForActivity(
                                         *((Container::Manager::Core::Details::ContainerObject **)this + 5),
                                         this,
                                         (struct wistd::unique_ptr<Container::Manager::Core::Details::HostIdleMonitorHandle, struct wistd::default_delete<Container::Manager::Core::Details::HostIdleMonitorHandle>> *)&v25);
    v5 = HostIdleMonitorHandleForActivity;
    if ( HostIdleMonitorHandleForActivity < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)(unsigned int)HostIdleMonitorHandleForActivity,
        v22);
LABEL_4:
      v6 = v25;
      if ( v25 != nullptr )
      {
        if ( *((_QWORD *)v25 + 2) != 0 )
          Container::Manager::Core::Details::HostIdleMonitorHandle::Close(v25);
        operator delete(v6, (const std::nothrow_t *)0x28);
      }
      return v5;
    }
  }
  v8 = *((_QWORD *)this + 5) + 456LL;
  AcquireSRWLockExclusive((PSRWLOCK)v8);
  *(_DWORD *)(v8 + 8) = GetCurrentThreadId();
  v9 = *((_QWORD *)this + 5);
  v26 = (bool *)(v9 + 928);
  if ( *(_DWORD *)(v9 + 88) == 1 && (*(_BYTE *)(*(_QWORD *)(v9 + 1504) + 228LL) & 2) != 0 )
  {
    IsHostHotPatchingEnabled = Container::Manager::Core::Details::SystemConfigurationManager::IsHostHotPatchingEnabled(*(PSRWLOCK *)(v9 + 1416));
    v9 = *((_QWORD *)this + 5);
  }
  else
  {
    IsHostHotPatchingEnabled = false;
  }
  v24 = (*((_DWORD *)this + 4) & 0x1FF) != 0;
  v11 = *(int **)(*(_QWORD *)(v9 + 1608) + 8LL);
  v12 = -2147023436;
  if ( v11[1] != 0 )
    v12 = *v11;
  v13 = v12 == -2147023436;
  v14 = *((_QWORD *)this + 5);
  v15 = Container::Manager::Core::Details::LogicalStateToExternalState(
          (Container::Manager::Core::Details *)*(unsigned int *)(v14 + 868),
          (enum Container::Manager::Core::Details::ContainerLogicalState)-2147023436);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27,
    "StartActivityAsync",
    v16);
  v27[0] = &CmTraceProvider::StartActivityAsync::`vftable';
  CmTraceProvider::StartActivityAsync::StartActivity(
    (CmTraceProvider::StartActivityAsync *)v27,
    (const _GUID *)v14,
    *(_CMS_CLIENT_ID *)this,
    *((_CMS_ACTIVITY_ID *)this + 1),
    *((_DWORD *)this + 2),
    v15,
    v13,
    v24,
    IsHostHotPatchingEnabled,
    *v26);
  if ( *((int *)this + 14) >= 3 )
  {
    v5 = 0x8000000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
      (const char *)0x8000000DLL,
      v23);
    v27[0] = &CmTraceProvider::StartActivityAsync::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27);
    *(_DWORD *)(v8 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v8);
    goto LABEL_4;
  }
  v17 = *((Container::Manager::Core::Details::HostIdleMonitorHandle **)this + 8);
  *((_QWORD *)this + 8) = v25;
  if ( v17 != nullptr )
  {
    if ( *((_QWORD *)v17 + 2) != 0 )
      Container::Manager::Core::Details::HostIdleMonitorHandle::Close(v17);
    operator delete(v17, (const std::nothrow_t *)0x28);
  }
  v18 = (_DWORD *)((char *)this + 80);
  if ( (_QWORD *)((char *)this + 80) != a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      *((_QWORD *)this + 11) = a2[1];
      a2[1] = 0;
    }
    else if ( *(_DWORD *)a2 == 2 )
    {
      *((_QWORD *)this + 12) = a2[2];
      a2[2] = 0;
    }
    *v18 = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  if ( *v18 == 2 )
  {
    v19 = *((_QWORD *)this + 12);
    *(_QWORD *)(v19 + 64) = Container::Manager::Common::CoalesceActivityNotificationQueue;
    *(_QWORD *)(v19 + 72) = 0;
  }
  *((_DWORD *)this + 14) = 3;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v28,
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27,
    false);
  v28[0] = &CmTraceProvider::StartActivityAsync::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
    (Container::Manager::Core::Activity *)((char *)this + 104),
    *((_DWORD *)this + 104) != 0);
  v29[0] = &CmTraceProvider::StartActivityAsync::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (Container::Manager::Core::Activity *)((char *)this + 104),
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v28);
  v29[0] = &CmTraceProvider::StartActivityAsync::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  v28[0] = &CmTraceProvider::StartActivityAsync::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v28);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v28);
  if ( (*((_BYTE *)this + 12) & 2) != 0
    && (*(_DWORD *)((v20 = *((_QWORD *)this + 5)) + 868) != 4
     || *(_BYTE *)(v20 + 928) != 0
     || (v21 = *((_QWORD *)this + 8)) != 0 && *(_QWORD *)(v21 + 16) != 0) )
  {
    Container::Manager::Core::Activity::OnActivityStarted(
      this,
      -2147019873,
      (enum Container::Manager::Core::Details::ActivityStartedDetail)1);
  }
  else
  {
    Container::Manager::Core::Details::ContainerObject::OnActivityStartPending(
      *((Container::Manager::Core::Details::ContainerObject **)this + 5),
      this);
  }
  v27[0] = &CmTraceProvider::StartActivityAsync::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27);
  *(_DWORD *)(v8 + 8) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v8);
  return 0;
}

// ==================== 0x180067030: Container::Manager::Core::Activity::UnmapSharedFileInContainerFolder(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Activity::UnmapSharedFileInContainerFolder(
        Container::Manager::Core::Activity *this,
        const Csl::Path *a2)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v5; // edi
  __int64 v7; // rdi
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx
  RTL_SRWLOCK *v10; // rcx
  RTL_SRWLOCK *v11; // rcx
  unsigned int v12; // [rsp+20h] [rbp-8h]
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(*((_QWORD *)this + 5) + 456LL);
  AcquireSRWLockShared(v3);
  if ( *((_DWORD *)this + 14) == 4 )
  {
    if ( v3 != nullptr )
      ReleaseSRWLockShared(v3);
    v7 = *((_QWORD *)this + 5);
    AcquireSRWLockExclusive((PSRWLOCK)(v7 + 456));
    CurrentThreadId = GetCurrentThreadId();
    SRWLock = (PSRWLOCK)(v7 + 456);
    *(_DWORD *)(v7 + 464) = CurrentThreadId;
    Container::Manager::Core::Details::ContainerObject::AcquireAndWaitForContainerInfrastructureWakeReference(
      (Container::Manager::Core::Details::ContainerObject *)v7,
      (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock);
    v9 = Container::Manager::Core::Details::ContainerObject::UnmapSharedFileInContainerFolderInternal(
           (Container::Manager::Core::Details::ContainerObject *)v7,
           a2,
           (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock);
    Container::Manager::Core::Details::ContainerObject::ReleaseContainerInfrastructureWakeReference((Container::Manager::Core::Details::ContainerObject *)v7);
    if ( (v9 & 0x80000000) == 0 )
    {
      v11 = SRWLock;
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v11);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16D7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
        (const char *)v9,
        v12);
      v10 = SRWLock;
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v10);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x237,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)v9,
        v13);
      return v9;
    }
  }
  else
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x232,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
           (const char *)0x139F,
           v12);
    if ( v3 != nullptr )
      ReleaseSRWLockShared(v3);
    return v5;
  }
}

// ==================== 0x180067190: Container::Manager::Core::Activity::UnmapSharedFolder(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Activity::UnmapSharedFolder(
        Container::Manager::Core::Activity *this,
        const Csl::Path *a2)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v5; // edi
  __int64 v7; // rdi
  DWORD CurrentThreadId; // eax
  int v9; // eax
  int v10; // ebx
  RTL_SRWLOCK *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  unsigned int v13; // [rsp+20h] [rbp-8h]
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(*((_QWORD *)this + 5) + 456LL);
  AcquireSRWLockShared(v3);
  if ( *((_DWORD *)this + 14) == 4 )
  {
    if ( v3 != nullptr )
      ReleaseSRWLockShared(v3);
    v7 = *((_QWORD *)this + 5);
    AcquireSRWLockExclusive((PSRWLOCK)(v7 + 456));
    CurrentThreadId = GetCurrentThreadId();
    SRWLock = (PSRWLOCK)(v7 + 456);
    *(_DWORD *)(v7 + 464) = CurrentThreadId;
    if ( utl::_Tree<Csl::Path,utl::pair<Csl::Path const,wistd::unique_ptr<Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry,wistd::default_delete<Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry>>>,utl::less<Csl::Path>,utl::allocator<utl::pair<Csl::Path const,wistd::unique_ptr<Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry,wistd::default_delete<Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry>>>>,0>::_FindImpl<Csl::Path>(
           (utl::_Tree<Csl::Path, struct utl::pair<Csl::Path const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry, struct wistd::default_delete<struct Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry>>>, struct utl::less<Csl::Path>, class utl::allocator<struct utl::pair<Csl::Path const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry, struct wistd::default_delete<struct Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry>>>>, 0> *)(v7 + 736),
           a2) == (struct utl::_TreeNode<struct utl::pair<Csl::Path const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry, struct wistd::default_delete<struct Container::Manager::Core::Details::ContainerObject::MappedFolderConfigurationEntry>>>> *)(v7 + 736) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x15C4,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
             (const char *)0x490,
             v13);
      *(_DWORD *)(v7 + 464) = 0;
      v10 = v9;
      ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 456));
      if ( v10 < 0 )
      {
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
          (const char *)(unsigned int)v10,
          v14);
        return (unsigned int)v10;
      }
    }
    else
    {
      Container::Manager::Core::Details::ContainerObject::AcquireAndWaitForContainerInfrastructureWakeReference(
        (Container::Manager::Core::Details::ContainerObject *)v7,
        (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock);
      v10 = Container::Manager::Core::Details::ContainerObject::UnmapSharedFolderInternal(
              (Container::Manager::Core::Details::ContainerObject *)v7,
              a2,
              (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock);
      Container::Manager::Core::Details::ContainerObject::ReleaseContainerInfrastructureWakeReference((Container::Manager::Core::Details::ContainerObject *)v7);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x15D2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v10,
          v13);
        v11 = SRWLock;
        if ( SRWLock != nullptr )
        {
          LODWORD(SRWLock[1].Ptr) = 0;
          ReleaseSRWLockExclusive(v11);
        }
        goto LABEL_13;
      }
      v12 = SRWLock;
      if ( SRWLock != nullptr )
      {
        LODWORD(SRWLock[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v12);
      }
    }
    return 0;
  }
  v5 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x21A,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
         (const char *)0x139F,
         v13);
  if ( v3 != nullptr )
    ReleaseSRWLockShared(v3);
  return v5;
}

// ==================== 0x18006734c: Container::Manager::Core::Activity::UpdateGpuConfiguration(_CMS_GPU_CONFIGURATION const &) ====================
__int64 __fastcall Container::Manager::Core::Activity::UpdateGpuConfiguration(
        Container::Manager::Core::Activity *this,
        const struct _CMS_GPU_CONFIGURATION *a2)
{
  RTL_SRWLOCK *v3; // rdi
  unsigned int v5; // esi
  int updated; // edi
  __int64 v8; // rdx
  __int64 v9; // rsi
  PSRWLOCK v10; // rdi
  PSRWLOCK v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  unsigned int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+20h] BYREF
  int v16; // [rsp+50h] [rbp+30h] BYREF
  int v17; // [rsp+54h] [rbp+34h]

  v3 = (RTL_SRWLOCK *)(*((_QWORD *)this + 5) + 456LL);
  AcquireSRWLockShared(v3);
  if ( *((_DWORD *)this + 14) == 4 )
  {
    if ( v3 != nullptr )
      ReleaseSRWLockShared(v3);
    v16 = 0;
    v17 = 0;
    updated = Container::Manager::Core::Details::ConfigurationBuilder::ConvertGpuConfiguration(
                a2,
                (struct Container::Manager::Hcs::VirtualGpuConfiguration *)&v16);
    if ( updated < 0 )
    {
      v8 = 595;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
        (const char *)(unsigned int)updated,
        savedregs);
      return (unsigned int)updated;
    }
    v9 = *((_QWORD *)this + 5);
    if ( *(_DWORD *)(v9 + 88) == 1 )
    {
      v10 = (PSRWLOCK)(v9 + 456);
      AcquireSRWLockExclusive((PSRWLOCK)(v9 + 456));
      *(_DWORD *)(v9 + 464) = GetCurrentThreadId();
      SRWLock = (PSRWLOCK)(v9 + 456);
      while ( *(_BYTE *)(v9 + 776) != 0 )
      {
        LODWORD(v10[1].Ptr) = 0;
        SleepConditionVariableSRW((PCONDITION_VARIABLE)(v9 + 784), SRWLock, 0xFFFFFFFF, 0);
        LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
        v10 = SRWLock;
      }
      if ( *(_DWORD *)(v9 + 768) != v16 || *(_DWORD *)(v9 + 772) != v17 )
      {
        *(_BYTE *)(v9 + 776) = 1;
        Container::Manager::Core::Details::ContainerObject::AcquireAndWaitForContainerInfrastructureWakeReference(
          (Container::Manager::Core::Details::ContainerObject *)v9,
          (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock);
        updated = Container::Manager::Core::Details::ContainerObject::UpdateGpuConfigurationInternal(
                    (Container::Manager::Core::Details::ContainerObject *)v9,
                    (const struct Container::Manager::Hcs::VirtualGpuConfiguration *)&v16,
                    (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock);
        Container::Manager::Core::Details::ContainerObject::ReleaseContainerInfrastructureWakeReference((Container::Manager::Core::Details::ContainerObject *)v9);
        v11 = SRWLock;
        *(_BYTE *)(v9 + 776) = 0;
        if ( v11 != nullptr )
        {
          LODWORD(v11[1].Ptr) = 0;
          ReleaseSRWLockExclusive(v11);
          SRWLock = nullptr;
        }
        WakeConditionVariable((PCONDITION_VARIABLE)(v9 + 784));
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x178E,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
            (const char *)(unsigned int)updated,
            savedregs);
          v12 = SRWLock;
          if ( SRWLock != nullptr )
          {
            LODWORD(SRWLock[1].Ptr) = 0;
            ReleaseSRWLockExclusive(v12);
          }
          goto LABEL_23;
        }
        v10 = SRWLock;
      }
      if ( v10 != nullptr )
      {
        LODWORD(v10[1].Ptr) = 0;
        ReleaseSRWLockExclusive(v10);
      }
    }
    else
    {
      updated = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x176A,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
                  (const char *)0x32,
                  savedregs);
      if ( updated < 0 )
      {
LABEL_23:
        v8 = 598;
        goto LABEL_9;
      }
    }
    return 0;
  }
  v5 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x24A,
         (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
         (const char *)0x139F,
         savedregs);
  if ( v3 != nullptr )
    ReleaseSRWLockShared(v3);
  return v5;
}

