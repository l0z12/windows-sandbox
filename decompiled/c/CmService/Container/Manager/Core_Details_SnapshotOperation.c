// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SnapshotOperation.c
// Functions: 7

// ==================== 0x1800dfc88: Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(
        Container::Manager::Core::Details::SnapshotOperation *this)
{
  Container::Manager::Core::Details::ComputeSystemOperation *v2; // rbx
  unsigned int *v3; // rbx
  bool v4; // al
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  utl::_RefCountBase **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  utl::_RefCountBase **v11; // rbx
  Container::Manager::Core::Details::ComputeReaper *v12; // rcx
  utl::_RefCountBase **v13; // rbx
  utl::_RefCountBase **v14; // rbx
  utl::_RefCountBase **v15; // rbx
  utl::_RefCountBase *v16; // rcx
  utl::_RefCountBase *v17; // rcx
  utl::_RefCountBase *v18; // rcx
  Container::Manager::Core::Details::ComputeSystemReaperContext *v19; // rbx
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v20; // rbx
  Container::Manager::Core::Details::ComputeSystemOperation *v21; // rbx
  utl::_RefCountBase *v22; // rcx
  Csl::Details::AsyncOperationImpl<void> *v23; // rbx
  int v24; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 7) != 0 )
  {
    v2 = *((Container::Manager::Core::Details::ComputeSystemOperation **)this + 4);
    *((_QWORD *)this + 4) = 0;
    if ( v2 != nullptr )
    {
      Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(v2);
      operator delete(v2, (const std::nothrow_t *)0xF0);
    }
    if ( *(_BYTE *)this != 0 )
    {
      v3 = *((unsigned int **)this + 2);
      v4 = wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v3 + 1));
      v5 = 2147943860LL;
      if ( v4 )
        v5 = *v3;
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
          (const char *)v5,
          v24);
    }
    v6 = *((_QWORD *)this + 8);
    v7 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0;
    v8 = *(utl::_RefCountBase ***)(v6 + 104);
    *(_QWORD *)(v6 + 104) = v7;
    if ( v8 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v8);
      operator delete(v8, (const std::nothrow_t *)0x1A8);
    }
    v9 = *((_QWORD *)this + 8);
    v10 = *((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = 0;
    v11 = *(utl::_RefCountBase ***)(v9 + 96);
    *(_QWORD *)(v9 + 96) = v10;
    if ( v11 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v11);
      operator delete(v11, (const std::nothrow_t *)0x1A8);
    }
    v12 = *((Container::Manager::Core::Details::ComputeReaper **)this + 9);
    *((_QWORD *)this + 7) = 0;
    *((_QWORD *)this + 8) = 0;
    Container::Manager::Core::Details::ComputeReaper::ReapComputeSystem(v12);
  }
  *((_QWORD *)this + 18) = &CmTraceProvider::SnapshotOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Core::Details::SnapshotOperation *)((char *)this + 144));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Container::Manager::Core::Details::SnapshotOperation *)((char *)this + 144));
  v13 = *((utl::_RefCountBase ***)this + 17);
  *((_QWORD *)this + 17) = 0;
  if ( v13 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v13);
    operator delete(v13, (const std::nothrow_t *)0x1A8);
  }
  v14 = *((utl::_RefCountBase ***)this + 16);
  *((_QWORD *)this + 16) = 0;
  if ( v14 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
    operator delete(v14, (const std::nothrow_t *)0x1A8);
  }
  v15 = *((utl::_RefCountBase ***)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v15 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v15);
    operator delete(v15, (const std::nothrow_t *)0x1A8);
  }
  v16 = *((utl::_RefCountBase **)this + 14);
  if ( v16 != nullptr )
    utl::_RefCountBase::_DecStrong(v16);
  v17 = *((utl::_RefCountBase **)this + 12);
  if ( v17 != nullptr )
    utl::_RefCountBase::_DecStrong(v17);
  v18 = *((utl::_RefCountBase **)this + 10);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  v19 = *((Container::Manager::Core::Details::ComputeSystemReaperContext **)this + 8);
  *((_QWORD *)this + 8) = 0;
  if ( v19 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(v19);
    operator delete(v19, (const std::nothrow_t *)0xF0);
  }
  v20 = *((wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> **)this
        + 7);
  *((_QWORD *)this + 7) = 0;
  if ( v20 != nullptr )
  {
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v20);
    operator delete(v20, (const std::nothrow_t *)8);
  }
  v21 = *((Container::Manager::Core::Details::ComputeSystemOperation **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v21 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(v21);
    operator delete(v21, (const std::nothrow_t *)0xF0);
  }
  Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  v22 = *((utl::_RefCountBase **)this + 3);
  if ( v22 != nullptr )
    utl::_RefCountBase::_DecStrong(v22);
  v23 = *((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v23 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v23);
    operator delete(v23, (const std::nothrow_t *)0x30);
  }
}

// ==================== 0x1800dffb8: Container::Manager::Core::Details::SnapshotOperation::Cancel(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::SnapshotOperation::Cancel(
        Container::Manager::Core::Details::SnapshotOperation *this)
{
  int v2; // eax
  unsigned int v3; // edi
  _DWORD *v5; // r8
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  __int128 v8; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-40h]
  __m128i v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  int v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]
  char v14; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = Container::Manager::Core::Details::ComputeSystemOperation::Cancel(*((Container::Manager::Core::Details::ComputeSystemOperation **)this
                                                                         + 4));
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( _InterlockedExchange((volatile __int32 *)this + 1, 1) == 0 )
    {
      v5 = *((_DWORD **)this + 52);
      if ( *v5 == 1 )
      {
        wil::ActivityThreadWatcher::ActivityThreadWatcher(
          (wil::ActivityThreadWatcher *)&v8,
          (Container::Manager::Core::Details::SnapshotOperation *)((char *)this + 144),
          (const wil::details::StoredCallContextInfo *)(v5 + 10));
      }
      else
      {
        v8 = 0;
        *(_OWORD *)lpMem = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
      }
      CmTraceProvider::SnapshotOperation::CancelSnapshot((Container::Manager::Core::Details::SnapshotOperation *)((char *)this + 144));
      if ( v12 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v10);
      if ( LOBYTE(lpMem[1]) != 0 )
      {
        v6 = lpMem[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v6);
      }
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v2,
      v8);
    return v3;
  }
}

// ==================== 0x1800e2300: Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemOperationComplete(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemOperationComplete(
        int a1,
        RTL_SRWLOCK **a2)
{
  int v2; // ebx

  v2 = 0;
  if ( a1 < 0 )
    v2 = a1;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(a2 + 18),
    v2);
  Csl::CompletionEvent<void>::CompleteInternal(a2[13], v2);
}

// ==================== 0x1800e2340: Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemPaused(void *) ====================
static __int64 __fastcall Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemPaused(
        Container::Manager::Core::ResourceHandle **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Container::Manager::Core::Details::Snapshot *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CmTraceProvider::SnapshotOperation::SaveSnapshot((CmTraceProvider::SnapshotOperation *)(a1 + 18));
  v5 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Snapshot>(a1[17], v2, v3, v4);
  v6 = Container::Manager::Core::Details::Snapshot::Save(v5, a1[7], *((_BYTE *)a1 + 48));
  v7 = v6;
  if ( v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
    (const char *)(unsigned int)v6,
    v9);
  return v7;
}

// ==================== 0x1800e23ac: Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemStarted(void) ====================
__int64 __fastcall Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemStarted(
        Container::Manager::Core::Details::SnapshotOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  int v6; // eax
  int v7; // ebx
  __int64 v9; // rdx
  int v10; // eax
  bool v11; // r8
  RPC_BINDING_HANDLE *p_Binding; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // esi
  unsigned int v17; // r14d
  int v18; // eax
  __int64 v19; // rdx
  bool v20; // r8
  __int64 v21; // rbx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  bool v25[8]; // [rsp+28h] [rbp-E0h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock_8[2]; // [rsp+40h] [rbp-C8h]
  __int128 v29; // [rsp+50h] [rbp-B8h]
  _QWORD v30[3]; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v31; // [rsp+78h] [rbp-90h]
  _QWORD v32[34]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+198h] [rbp+90h]
  _QWORD v34[34]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v35; // [rsp+2E8h] [rbp+1E0h]
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v5 = *(_QWORD *)(*((_QWORD *)this + 4) + 136LL);
  if ( *(_BYTE *)(v5 + 1208) == 0 )
    __int2c();
  if ( (unsigned int)(*(_DWORD *)(v5 + 456) - 2) <= 1 && *(_DWORD *)(v5 + 224) != *(_DWORD *)(v5 + 1200) )
  {
    v6 = Container::Manager::Hcs::ComputeSystem::ResizeMemory(
           *((Container::Manager::Hcs::ComputeSystem **)this + 7),
           *(unsigned int *)(v5 + 224),
           *(_DWORD *)(*((_QWORD *)this + 11) + 164LL));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v6,
        *(int *)v25);
      return (unsigned int)v7;
    }
  }
  if ( (*((_BYTE *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Snapshot>(
                     *((Container::Manager::Core::ResourceHandle **)this + 17),
                     v5,
                     a3,
                     a4)
        + 108)
      & 1) != 0 )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 4) + 136LL) + 168LL;
    *(GUID *)&v30[1] = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    v31 = nullptr;
    v10 = Container::Manager::Agent::Client::CmAgentConnection::Initialize(
            (Container::Manager::Agent::Client::CmAgentConnection *)&v30[1],
            (const _GUID *)v9,
            *(_DWORD *)(v9 + 152));
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v10,
        *(int *)v25);
LABEL_11:
      if ( v31 == nullptr )
        return (unsigned int)v7;
      Binding = v31;
      p_Binding = &Binding;
LABEL_13:
      RpcBindingFree(p_Binding);
      return (unsigned int)v7;
    }
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
      "SnapshotOperation_PrepareForSnapshot",
      v11);
    v32[0] = &CmTraceProvider::SnapshotOperation_PrepareForSnapshot::`vftable';
    v13 = *((_QWORD *)this + 52);
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v32, &Binding);
    v14 = v33;
    *(__m128i *)(v33 + 24) = *(__m128i *)(v13 + 8);
    *(_BYTE *)(v14 + 4) = 1;
    if ( Binding != nullptr )
      ReleaseSRWLockExclusive((PSRWLOCK)Binding);
    CmTraceProvider::SnapshotOperation_PrepareForSnapshot::StartActivity((CmTraceProvider::SnapshotOperation_PrepareForSnapshot *)v32);
    v15 = 0;
    if ( Container::Manager::Core::Details::PolicyManager::IsManualHotPatchMode(*((RTL_SRWLOCK **)this + 11)) == 0 )
      v15 = *((_QWORD *)this + 5);
    v16 = *(_DWORD *)(*((_QWORD *)this + 11) + 156LL);
    v17 = *(_DWORD *)(*((_QWORD *)this + 11) + 160LL);
    if ( *(_QWORD *)(*((_QWORD *)this + 4) + 232LL) != 0 )
    {
      v16 = 0xFFFFFFFF;
      v17 = 0xFFFFFFFF;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
    {
      v7 = Container::Manager::Agent::Client::CmAgentConnection::PrepareForSnapshot(&v30[1], v15, v16);
      if ( v7 < 0 )
      {
        *(_OWORD *)SRWLock_8 = 0;
        v29 = 0;
        v30[0] = 0;
        Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(*((RTL_SRWLOCK **)this + 11));
        v18 = Container::Manager::Core::Details::CopyLogsFromComputeSystem(
                *((Container::Manager::Hcs::ComputeSystem **)this + 7),
                (Container::Manager::Agent::Client::CmAgentConnection *)&v30[1]);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x22C,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
            (const char *)(unsigned int)v18,
            *(int *)v25);
        v19 = 559;
        goto LABEL_25;
      }
    }
    else
    {
      v7 = Container::Manager::Agent::Client::CmAgentConnection::PrepareForSnapshot(&v30[1], v15, v16);
      if ( v7 < 0 )
      {
        v19 = 564;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
          (const char *)(unsigned int)v7,
          *(int *)v25);
        v32[0] = &CmTraceProvider::SnapshotOperation_PrepareForSnapshot::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        goto LABEL_11;
      }
    }
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
      0);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v34,
      "SnapshotOperation_Optimize",
      v20);
    v34[0] = &CmTraceProvider::SnapshotOperation_Optimize::`vftable';
    v21 = *((_QWORD *)this + 52);
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v34, &SRWLock);
    v22 = v35;
    *(__m128i *)(v35 + 24) = *(__m128i *)(v21 + 8);
    *(_BYTE *)(v22 + 4) = 1;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    CmTraceProvider::SnapshotOperation_Optimize::StartActivity((CmTraceProvider::SnapshotOperation_Optimize *)v34);
    v25[0] = false;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
    {
      v7 = Container::Manager::Agent::Client::CmAgentConnection::OptimizeSnapshot(
             (Container::Manager::Agent::Client::CmAgentConnection *)&v30[1],
             v17,
             v25);
      if ( v7 < 0 )
      {
        *(_OWORD *)SRWLock_8 = 0;
        v29 = 0;
        v30[0] = 0;
        Container::Manager::Core::Details::PolicyManager::IsSystemLoggerConfigured(*((RTL_SRWLOCK **)this + 11));
        v23 = Container::Manager::Core::Details::CopyLogsFromComputeSystem(
                *((Container::Manager::Hcs::ComputeSystem **)this + 7),
                (Container::Manager::Agent::Client::CmAgentConnection *)&v30[1]);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x24D,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
            (const char *)(unsigned int)v23,
            *(int *)v25);
        v24 = 592;
        goto LABEL_35;
      }
    }
    else
    {
      v7 = Container::Manager::Agent::Client::CmAgentConnection::OptimizeSnapshot(
             (Container::Manager::Agent::Client::CmAgentConnection *)&v30[1],
             v17,
             v25);
      if ( v7 < 0 )
      {
        v24 = 597;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
          (const char *)(unsigned int)v7,
          *(int *)v25);
        v34[0] = &CmTraceProvider::SnapshotOperation_Optimize::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v34);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v34);
        v32[0] = &CmTraceProvider::SnapshotOperation_PrepareForSnapshot::`vftable';
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
        if ( v31 == nullptr )
          return (unsigned int)v7;
        SRWLock = v31;
        p_Binding = (RPC_BINDING_HANDLE *)&SRWLock;
        goto LABEL_13;
      }
    }
    CmTraceProvider::SnapshotOperation_Optimize::Stop((CmTraceProvider::SnapshotOperation_Optimize *)v34, v25[0]);
    v34[0] = &CmTraceProvider::SnapshotOperation_Optimize::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v34);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v34);
    v32[0] = &CmTraceProvider::SnapshotOperation_PrepareForSnapshot::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
    if ( v31 != nullptr )
    {
      SRWLock = v31;
      RpcBindingFree((RPC_BINDING_HANDLE *)&SRWLock);
    }
  }
  return 0;
}

// ==================== 0x1800e2870: Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemStarted(void *) ====================
static __int64 __fastcall Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemStarted(
        Container::Manager::Core::Details::SnapshotOperation *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemStarted(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x267,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1800e3828: Container::Manager::Core::Details::SnapshotOperation::Start(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::SnapshotOperation::Start(
        Container::Manager::Core::ResourceHandle **this,
        Csl::Details::AsyncOperationImpl<void> **a2,
        __int64 a3,
        const char *a4)
{
  const _GUID *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const _GUID *Id; // rdi
  __int64 v11; // rbx
  bool v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // edi
  Csl::Details::AsyncOperationImpl<void> *v16; // rsi
  int v17; // eax
  int v18; // esi
  Csl::Details::AsyncOperationImpl<void> *v19; // rdi
  Csl::Details::AsyncOperationImpl<void> *v20; // rdi
  Csl::Details::AsyncOperationImpl<void> *v21; // rdi
  Csl::Details::AsyncOperationImpl<void> *v22; // rdi
  Csl::Details::AsyncOperationImpl<void> *v24[2]; // [rsp+20h] [rbp-E0h] BYREF
  utl::_RefCountBase *v25; // [rsp+30h] [rbp-D0h]
  Csl::Details::AsyncOperationImpl<void> *v26[2]; // [rsp+38h] [rbp-C8h] BYREF
  utl::_RefCountBase *v27; // [rsp+48h] [rbp-B8h]
  _QWORD v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v29[42]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v30[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v31[42]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v6 = (const _GUID *)((char *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Snapshot>(
                                 *(this + 17),
                                 (__int64)a2,
                                 a3,
                                 a4)
                     + 8);
  Id = Container::Manager::Core::ResourceHandle::GetId(*(this + 15), v7, v8, v9);
  v11 = *((_QWORD *)*(this + 4) + 17);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
    "SnapshotOperation",
    v12);
  v29[0] = &CmTraceProvider::SnapshotOperation::`vftable';
  CmTraceProvider::SnapshotOperation::StartActivity(
    (CmTraceProvider::SnapshotOperation *)v29,
    (const _GUID *)(v11 + 168),
    Id,
    v6);
  *(__m128i *)v24 = 0;
  v25 = nullptr;
  v13 = (__int64)*(this + 14);
  v28[0] = *(this + 13);
  v28[1] = v13;
  if ( v13 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  v14 = Csl::AsyncOperation<void>::Initialize(v24, v28);
  v15 = v14;
  if ( v14 >= 0 )
  {
    *(__m128i *)v26 = 0;
    v27 = nullptr;
    v17 = Container::Manager::Core::Details::ComputeSystemOperation::Start(
            *(this + 4),
            (Csl::AsyncOperation<void> *)v26);
    v18 = v17;
    if ( v17 >= 0 )
    {
      *(_BYTE *)this = 1;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
        false);
      v30[0] = &CmTraceProvider::SnapshotOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 18),
        *((_DWORD *)this + 114) != 0);
      v31[0] = &CmTraceProvider::SnapshotOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 18),
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      v31[0] = &CmTraceProvider::SnapshotOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      v30[0] = &CmTraceProvider::SnapshotOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      Csl::AsyncOperation<void>::SetCompletionCallback(
        (RTL_SRWLOCK **)v26,
        (void (*)(int, void *))Container::Manager::Core::Details::SnapshotOperation::OnComputeSystemOperationComplete,
        this);
      Csl::AsyncOperation<void>::operator=(this + 1, v26);
      Csl::AsyncOperation<void>::operator=(a2, v24);
      Csl::AsyncOperation<void>::Cleanup(v26);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong(v27);
      v21 = v26[0];
      if ( v26[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
        operator delete(v21, (const std::nothrow_t *)0x30);
      }
      Csl::AsyncOperation<void>::Cleanup(v24);
      if ( v25 != nullptr )
        utl::_RefCountBase::_DecStrong(v25);
      v22 = v24[0];
      if ( v24[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v24[0]);
        operator delete(v22, (const std::nothrow_t *)0x30);
      }
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v17,
        (int)v24[0]);
      Csl::AsyncOperation<void>::Cleanup(v26);
      if ( v27 != nullptr )
        utl::_RefCountBase::_DecStrong(v27);
      v19 = v26[0];
      if ( v26[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
        operator delete(v19, (const std::nothrow_t *)0x30);
      }
      Csl::AsyncOperation<void>::Cleanup(v24);
      if ( v25 != nullptr )
        utl::_RefCountBase::_DecStrong(v25);
      v20 = v24[0];
      if ( v24[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v24[0]);
        operator delete(v20, (const std::nothrow_t *)0x30);
      }
      v15 = v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v14,
      (int)v24[0]);
    Csl::AsyncOperation<void>::Cleanup(v24);
    if ( v25 != nullptr )
      utl::_RefCountBase::_DecStrong(v25);
    v16 = v24[0];
    if ( v24[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v24[0]);
      operator delete(v16, (const std::nothrow_t *)0x30);
    }
  }
  v29[0] = &CmTraceProvider::SnapshotOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  return v15;
}

