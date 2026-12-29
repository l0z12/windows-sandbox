// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ZygoteOperation.c
// Functions: 8

// ==================== 0x1800e9724: Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(
        Container::Manager::Core::Details::ZygoteOperation *this)
{
  Container::Manager::Core::Details::ComputeSystemOperation *v2; // rbx
  unsigned int *v3; // rbx
  bool v4; // al
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  Container::Manager::Core::Details::ComputeSystemReaperContext *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  utl::_RefCountBase **v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax
  utl::_RefCountBase **v14; // rbx
  Container::Manager::Core::Details::ComputeReaper *v15; // rcx
  utl::_RefCountBase **v16; // rbx
  utl::_RefCountBase **v17; // rbx
  utl::_RefCountBase **v18; // rbx
  utl::_RefCountBase *v19; // rcx
  utl::_RefCountBase *v20; // rcx
  utl::_RefCountBase *v21; // rcx
  utl::_RefCountBase *v22; // rcx
  Container::Manager::Core::Details::ComputeSystemReaperContext *v23; // rbx
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v24; // rbx
  Container::Manager::Core::Details::ComputeSystemOperation *v25; // rbx
  utl::_RefCountBase *v26; // rcx
  Csl::Details::AsyncOperationImpl<void> *v27; // rbx
  int v28; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 14) != 0 )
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
          (void *)0x36,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
          (const char *)v5,
          v28);
    }
    v6 = *((_QWORD *)this + 24);
    if ( *(_DWORD *)(v6 + 72) == 2 )
    {
      v7 = *((_QWORD *)this + 15);
      *((_QWORD *)this + 15) = 0;
      v8 = *(Container::Manager::Core::Details::ComputeSystemReaperContext **)(v6 + 152);
      *(_QWORD *)(v6 + 152) = v7;
      if ( v8 != nullptr )
      {
        Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(v8);
        operator delete(v8, (const std::nothrow_t *)0xF0);
      }
    }
    else
    {
      v9 = *((_QWORD *)this + 15);
      v10 = *((_QWORD *)this + 25);
      *((_QWORD *)this + 25) = 0;
      v11 = *(utl::_RefCountBase ***)(v9 + 104);
      *(_QWORD *)(v9 + 104) = v10;
      if ( v11 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v11);
        operator delete(v11, (const std::nothrow_t *)0x1A8);
      }
      v12 = *((_QWORD *)this + 15);
      v13 = *((_QWORD *)this + 26);
      *((_QWORD *)this + 26) = 0;
      v14 = *(utl::_RefCountBase ***)(v12 + 96);
      *(_QWORD *)(v12 + 96) = v13;
      if ( v14 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
        operator delete(v14, (const std::nothrow_t *)0x1A8);
      }
      v15 = *((Container::Manager::Core::Details::ComputeReaper **)this + 16);
      *((_QWORD *)this + 14) = 0;
      *((_QWORD *)this + 15) = 0;
      Container::Manager::Core::Details::ComputeReaper::ReapComputeSystem(v15);
    }
  }
  *((_QWORD *)this + 28) = &CmTraceProvider::ZygoteOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224));
  v16 = *((utl::_RefCountBase ***)this + 27);
  *((_QWORD *)this + 27) = 0;
  if ( v16 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v16);
    operator delete(v16, (const std::nothrow_t *)0x1A8);
  }
  v17 = *((utl::_RefCountBase ***)this + 26);
  *((_QWORD *)this + 26) = 0;
  if ( v17 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v17);
    operator delete(v17, (const std::nothrow_t *)0x1A8);
  }
  v18 = *((utl::_RefCountBase ***)this + 25);
  *((_QWORD *)this + 25) = 0;
  if ( v18 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v18);
    operator delete(v18, (const std::nothrow_t *)0x1A8);
  }
  v19 = *((utl::_RefCountBase **)this + 23);
  if ( v19 != nullptr )
    utl::_RefCountBase::_DecStrong(v19);
  v20 = *((utl::_RefCountBase **)this + 21);
  if ( v20 != nullptr )
    utl::_RefCountBase::_DecStrong(v20);
  v21 = *((utl::_RefCountBase **)this + 19);
  if ( v21 != nullptr )
    utl::_RefCountBase::_DecStrong(v21);
  v22 = *((utl::_RefCountBase **)this + 17);
  if ( v22 != nullptr )
    utl::_RefCountBase::_DecStrong(v22);
  v23 = *((Container::Manager::Core::Details::ComputeSystemReaperContext **)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v23 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(v23);
    operator delete(v23, (const std::nothrow_t *)0xF0);
  }
  v24 = *((wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> **)this
        + 14);
  *((_QWORD *)this + 14) = 0;
  if ( v24 != nullptr )
  {
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v24);
    operator delete(v24, (const std::nothrow_t *)8);
  }
  utl::_OptionalData1<Container::Manager::Common::HotPatches,0>::~_OptionalData1<Container::Manager::Common::HotPatches,0>((Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 48));
  v25 = *((Container::Manager::Core::Details::ComputeSystemOperation **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v25 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(v25);
    operator delete(v25, (const std::nothrow_t *)0xF0);
  }
  Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  v26 = *((utl::_RefCountBase **)this + 3);
  if ( v26 != nullptr )
    utl::_RefCountBase::_DecStrong(v26);
  v27 = *((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v27 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v27);
    operator delete(v27, (const std::nothrow_t *)0x30);
  }
}

// ==================== 0x1800e9a20: Container::Manager::Core::Details::ZygoteOperation::Cancel(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ZygoteOperation::Cancel(
        Container::Manager::Core::Details::ZygoteOperation *this)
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
      v5 = *((_DWORD **)this + 62);
      if ( *v5 == 1 )
      {
        wil::ActivityThreadWatcher::ActivityThreadWatcher(
          (wil::ActivityThreadWatcher *)&v8,
          (Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224),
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
      CmTraceProvider::ZygoteOperation::CancelZygote((Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224));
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
      (void *)0x179,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)(unsigned int)v2,
      v8);
    return v3;
  }
}

// ==================== 0x1800eacd0: Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemOperationComplete(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemOperationComplete(
        int a1,
        RTL_SRWLOCK **a2)
{
  int v2; // ebx

  v2 = 0;
  if ( a1 < 0 )
    v2 = a1;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(a2 + 28),
    v2);
  Csl::CompletionEvent<void>::CompleteInternal(a2[22], v2);
}

// ==================== 0x1800ead10: Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemPaused(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemPaused(
        Container::Manager::Core::Details::ZygoteOperation *this)
{
  CmTraceProvider::ZygoteOperation *v2; // rbx
  _DWORD *v3; // r8
  RTL_SRWLOCK *v4; // rsi
  char v5; // di
  int v6; // eax
  int v7; // edi
  Csl::Details::AsyncOperationImpl<void> *v8; // rbx
  void *v9; // rbx
  HANDLE ProcessHeap; // rax
  Csl::Details::AsyncOperationImpl<void> *v12; // rdi
  Csl::Details::AsyncOperationImpl<void> *v13; // rbx
  Csl::Details::AsyncOperationImpl<void> *v14; // rbx
  void *v15; // rbx
  HANDLE v16; // rax
  int v17; // [rsp+20h] [rbp-69h]
  Csl::Details::AsyncOperationImpl<void> *v18[2]; // [rsp+40h] [rbp-49h] BYREF
  utl::_RefCountBase *v19; // [rsp+50h] [rbp-39h]
  __int128 v20; // [rsp+60h] [rbp-29h] BYREF
  LPVOID lpMem[2]; // [rsp+70h] [rbp-19h]
  __m128i v22; // [rsp+80h] [rbp-9h] BYREF
  __int64 v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+98h] [rbp+Fh]
  __int64 v25; // [rsp+A0h] [rbp+17h]
  char v26; // [rsp+A8h] [rbp+1Fh]
  _GUID v27; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = (Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224);
  v3 = *((_DWORD **)this + 62);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v20,
      (Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224),
      (const wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    v20 = 0;
    *(_OWORD *)lpMem = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
  }
  CmTraceProvider::ZygoteOperation::SaveComputeSystemAsZygote(v2);
  *(__m128i *)v18 = 0;
  v19 = nullptr;
  v4 = *((RTL_SRWLOCK **)this + 24);
  v5 = *((_BYTE *)this + 104);
  Container::Manager::Hcs::ComputeSystem::GetId(*((Container::Manager::Hcs::ComputeSystem **)this + 14), &v27);
  v6 = Container::Manager::Core::Details::Zygote::SaveAsync(v4, v5, (__int64)this + 128, (__int64)v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)(unsigned int)v6,
      v17);
    Csl::AsyncOperation<void>::Cleanup(v18);
    if ( v19 != nullptr )
      utl::_RefCountBase::_DecStrong(v19);
    v8 = v18[0];
    if ( v18[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
      operator delete(v8, (const std::nothrow_t *)0x30);
    }
    if ( v24 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
LABEL_11:
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v9 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    return (unsigned int)v7;
  }
  v12 = v18[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v18[1] + 4)) )
  {
    v7 = -2147023436;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)(unsigned int)v7,
      v17);
    Csl::AsyncOperation<void>::Cleanup(v18);
    if ( v19 != nullptr )
      utl::_RefCountBase::_DecStrong(v19);
    v13 = v18[0];
    if ( v18[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
      operator delete(v13, (const std::nothrow_t *)0x30);
    }
    if ( v24 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
    goto LABEL_11;
  }
  v7 = *(_DWORD *)v12;
  if ( v7 < 0 )
    goto LABEL_17;
  Csl::AsyncOperation<void>::Cleanup(v18);
  if ( v19 != nullptr )
    utl::_RefCountBase::_DecStrong(v19);
  v14 = v18[0];
  if ( v18[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
    operator delete(v14, (const std::nothrow_t *)0x30);
  }
  if ( v24 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
  if ( LOBYTE(lpMem[1]) != 0 )
  {
    v15 = lpMem[0];
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v15);
  }
  return 0;
}

// ==================== 0x1800eafa0: Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemPaused(void *) ====================
static __int64 __fastcall Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemPaused(
        Container::Manager::Core::Details::ZygoteOperation *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemPaused(a1);
  v2 = v1;
  if ( v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
    (const char *)(unsigned int)v1,
    v4);
  return v2;
}

// ==================== 0x1800eafe0: Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemStarted(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemStarted(
        Container::Manager::Core::Details::ZygoteOperation *this)
{
  _DWORD *v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // esi
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  int updated; // eax
  unsigned int v11; // edi
  void *v12; // rbx
  HANDLE v13; // rax
  int v14; // eax
  void *v15; // rbx
  HANDLE v16; // rax
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-79h] BYREF
  __int64 v18; // [rsp+28h] [rbp-71h] BYREF
  __int64 v19; // [rsp+30h] [rbp-69h]
  __int64 v20; // [rsp+38h] [rbp-61h]
  __int64 v21; // [rsp+40h] [rbp-59h]
  __int64 v22; // [rsp+48h] [rbp-51h]
  __int64 v23; // [rsp+50h] [rbp-49h]
  char v24; // [rsp+58h] [rbp-41h]
  __int128 v25; // [rsp+60h] [rbp-39h] BYREF
  LPVOID lpMem[2]; // [rsp+70h] [rbp-29h]
  __m128i v27; // [rsp+80h] [rbp-19h] BYREF
  __int64 v28; // [rsp+90h] [rbp-9h]
  int v29; // [rsp+98h] [rbp-1h]
  __int64 v30; // [rsp+A0h] [rbp+7h]
  char v31; // [rsp+A8h] [rbp+Fh]
  __m128i v32; // [rsp+B0h] [rbp+17h] BYREF
  void *v33; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v2 = *((_DWORD **)this + 62);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v25,
      (Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224),
      (const wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    v25 = 0;
    *(_OWORD *)lpMem = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
  }
  if ( *((_BYTE *)this + 96) != 0 && *((_QWORD *)this + 6) != *((_QWORD *)this + 7) )
  {
    v3 = 0;
    if ( Container::Manager::Core::Details::PolicyManager::IsManualHotPatchMode(*((RTL_SRWLOCK **)this + 18)) == 0 )
      v3 = *((_QWORD *)this + 5);
    v4 = *(_QWORD *)(*((_QWORD *)this + 4) + 136LL) + 168LL;
    v32 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    v33 = nullptr;
    v5 = Container::Manager::Agent::Client::CmAgentConnection::Initialize(
           (Container::Manager::Agent::Client::CmAgentConnection *)&v32,
           (const _GUID *)v4,
           *(_DWORD *)(v4 + 152));
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
        (const char *)(unsigned int)v5,
        (int)Binding);
      if ( v33 != nullptr )
      {
        Binding = v33;
        RpcBindingFree(&Binding);
      }
      if ( v29 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v27);
      if ( LOBYTE(lpMem[1]) != 0 )
      {
        v7 = lpMem[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
      }
      return v6;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HotPatchingImprovements>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_HotPatchingImprovements> *)&`wil::Feature<__WilFeatureTraits_Feature_HotPatchingImprovements>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v18) = 0;
      v24 = 0;
      if ( *((_BYTE *)this + 96) != 0 )
      {
        v18 = *((_QWORD *)this + 6);
        v19 = *((_QWORD *)this + 7);
        v20 = *((_QWORD *)this + 8);
        *((_QWORD *)this + 6) = -1;
        *((_QWORD *)this + 7) = -1;
        *((_QWORD *)this + 8) = -1;
        v21 = *((_QWORD *)this + 9);
        v22 = *((_QWORD *)this + 10);
        v23 = *((_QWORD *)this + 11);
        *((_QWORD *)this + 9) = -1;
        *((_QWORD *)this + 10) = -1;
        *((_QWORD *)this + 11) = -1;
        v24 = 1;
      }
      updated = Container::Manager::Agent::Client::CmAgentConnection::UpdateHotPatches2(&v32, &v18, v3);
      v11 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
          (const char *)(unsigned int)updated,
          (int)Binding);
        if ( v33 != nullptr )
        {
          Binding = v33;
          RpcBindingFree(&Binding);
        }
        if ( v29 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v27);
LABEL_24:
        if ( LOBYTE(lpMem[1]) != 0 )
        {
          v12 = lpMem[0];
          v13 = GetProcessHeap();
          HeapFree(v13, 0, v12);
        }
        return v11;
      }
    }
    else
    {
      if ( *((_BYTE *)this + 96) == 0 )
        __int2c();
      v18 = *((_QWORD *)this + 6);
      v19 = *((_QWORD *)this + 7);
      v20 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 6) = -1;
      *((_QWORD *)this + 7) = -1;
      *((_QWORD *)this + 8) = -1;
      v21 = *((_QWORD *)this + 9);
      v22 = *((_QWORD *)this + 10);
      v23 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 9) = -1;
      *((_QWORD *)this + 10) = -1;
      *((_QWORD *)this + 11) = -1;
      v14 = Container::Manager::Agent::Client::CmAgentConnection::UpdateHotPatches((Csl *)&v32);
      v11 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
          (const char *)(unsigned int)v14,
          (int)Binding);
        if ( v33 != nullptr )
        {
          Binding = v33;
          RpcBindingFree(&Binding);
        }
        if ( v29 != 0 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v27);
        goto LABEL_24;
      }
    }
    if ( v33 != nullptr )
    {
      Binding = v33;
      RpcBindingFree(&Binding);
    }
  }
  if ( v29 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v27);
  if ( LOBYTE(lpMem[1]) != 0 )
  {
    v15 = lpMem[0];
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v15);
  }
  return 0;
}

// ==================== 0x1800eb370: Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemStarted(void *) ====================
static __int64 __fastcall Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemStarted(
        Container::Manager::Core::Details::ZygoteOperation *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemStarted(a1);
  v2 = v1;
  if ( v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E8,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
    (const char *)(unsigned int)v1,
    v4);
  return v2;
}

// ==================== 0x1800ebb1c: Container::Manager::Core::Details::ZygoteOperation::Start(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ZygoteOperation::Start(
        Container::Manager::Core::Details::ZygoteOperation *this,
        Csl::Details::AsyncOperationImpl<void> **a2,
        bool a3)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  Csl::Details::AsyncOperationImpl<void> *v10; // rsi
  int v11; // eax
  int v12; // esi
  Csl::Details::AsyncOperationImpl<void> *v13; // rdi
  Csl::Details::AsyncOperationImpl<void> *v14; // rdi
  Csl::Details::AsyncOperationImpl<void> *v15; // rdi
  Csl::Details::AsyncOperationImpl<void> *v16; // rdi
  Csl::Details::AsyncOperationImpl<void> *v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  utl::_RefCountBase *v19; // [rsp+30h] [rbp-D0h]
  Csl::Details::AsyncOperationImpl<void> *v20[2]; // [rsp+38h] [rbp-C8h] BYREF
  utl::_RefCountBase *v21; // [rsp+48h] [rbp-B8h]
  _QWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v23[42]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v24[42]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v25[42]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v5 = *((_QWORD *)this + 24);
  v6 = *(_QWORD *)(*((_QWORD *)this + 4) + 136LL);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "ZygoteOperation",
    a3);
  v23[0] = &CmTraceProvider::ZygoteOperation::`vftable';
  CmTraceProvider::ZygoteOperation::StartActivity(
    (CmTraceProvider::ZygoteOperation *)v23,
    (const _GUID *)(v6 + 168),
    (const _GUID *)(v5 + 8));
  *(__m128i *)v18 = 0;
  v19 = nullptr;
  v7 = *((_QWORD *)this + 23);
  v22[0] = *((_QWORD *)this + 22);
  v22[1] = v7;
  if ( v7 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v8 = Csl::AsyncOperation<void>::Initialize(v18, v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(__m128i *)v20 = 0;
    v21 = nullptr;
    v11 = Container::Manager::Core::Details::ComputeSystemOperation::Start(
            *((Container::Manager::Core::Details::ComputeSystemOperation **)this + 4),
            (Csl::AsyncOperation<void> *)v20);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_BYTE *)this = 1;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23,
        false);
      v24[0] = &CmTraceProvider::ZygoteOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25,
        (Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224),
        *((_DWORD *)this + 134) != 0);
      v25[0] = &CmTraceProvider::ZygoteOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
        (Container::Manager::Core::Details::ZygoteOperation *)((char *)this + 224),
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      v25[0] = &CmTraceProvider::ZygoteOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v25);
      v24[0] = &CmTraceProvider::ZygoteOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
      Csl::AsyncOperation<void>::SetCompletionCallback(
        (RTL_SRWLOCK **)v20,
        (void (*)(int, void *))Container::Manager::Core::Details::ZygoteOperation::OnComputeSystemOperationComplete,
        this);
      Csl::AsyncOperation<void>::operator=((Csl::Details::AsyncOperationImpl<void> **)this + 1, v20);
      Csl::AsyncOperation<void>::operator=(a2, v18);
      Csl::AsyncOperation<void>::Cleanup(v20);
      if ( v21 != nullptr )
        utl::_RefCountBase::_DecStrong(v21);
      v15 = v20[0];
      if ( v20[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v20[0]);
        operator delete(v15, (const std::nothrow_t *)0x30);
      }
      Csl::AsyncOperation<void>::Cleanup(v18);
      if ( v19 != nullptr )
        utl::_RefCountBase::_DecStrong(v19);
      v16 = v18[0];
      if ( v18[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
        operator delete(v16, (const std::nothrow_t *)0x30);
      }
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
        (const char *)(unsigned int)v11,
        (int)v18[0]);
      Csl::AsyncOperation<void>::Cleanup(v20);
      if ( v21 != nullptr )
        utl::_RefCountBase::_DecStrong(v21);
      v13 = v20[0];
      if ( v20[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v20[0]);
        operator delete(v13, (const std::nothrow_t *)0x30);
      }
      Csl::AsyncOperation<void>::Cleanup(v18);
      if ( v19 != nullptr )
        utl::_RefCountBase::_DecStrong(v19);
      v14 = v18[0];
      if ( v18[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
        operator delete(v14, (const std::nothrow_t *)0x30);
      }
      v9 = v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)(unsigned int)v8,
      (int)v18[0]);
    Csl::AsyncOperation<void>::Cleanup(v18);
    if ( v19 != nullptr )
      utl::_RefCountBase::_DecStrong(v19);
    v10 = v18[0];
    if ( v18[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
      operator delete(v10, (const std::nothrow_t *)0x30);
    }
  }
  v23[0] = &CmTraceProvider::ZygoteOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v23);
  return v9;
}

