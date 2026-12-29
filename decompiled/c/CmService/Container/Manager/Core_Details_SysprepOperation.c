// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SysprepOperation.c
// Functions: 6

// ==================== 0x1800f2c10: Container::Manager::Core::Details::SysprepOperation::~SysprepOperation(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::SysprepOperation::~SysprepOperation(
        Container::Manager::Core::Details::SysprepOperation *this)
{
  Container::Manager::Core::Details::ComputeSystemOperation *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rax
  utl::_RefCountBase **v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  utl::_RefCountBase **v8; // rbx
  Container::Manager::Core::Details::ComputeReaper *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  utl::_RefCountBase **v11; // rbx
  utl::_RefCountBase **v12; // rbx
  utl::_RefCountBase *v13; // rcx
  utl::_RefCountBase *v14; // rcx
  Container::Manager::Core::Details::ComputeSystemReaperContext *v15; // rbx
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v16; // rbx
  Container::Manager::Core::Details::ComputeSystemOperation *v17; // rbx
  utl::_RefCountBase *v18; // rcx
  Csl::Details::AsyncOperationImpl<void> *v19; // rbx

  if ( *((_QWORD *)this + 5) != 0 )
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
      v3 = *((_QWORD *)this + 6);
      v4 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = 0;
      v5 = *(utl::_RefCountBase ***)(v3 + 104);
      *(_QWORD *)(v3 + 104) = v4;
      if ( v5 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
        operator delete(v5, (const std::nothrow_t *)0x1A8);
      }
      v6 = *((_QWORD *)this + 6);
      v7 = *((_QWORD *)this + 12);
      *((_QWORD *)this + 12) = 0;
      v8 = *(utl::_RefCountBase ***)(v6 + 96);
      *(_QWORD *)(v6 + 96) = v7;
      if ( v8 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v8);
        operator delete(v8, (const std::nothrow_t *)0x1A8);
      }
    }
    v9 = *((Container::Manager::Core::Details::ComputeReaper **)this + 7);
    *((_QWORD *)this + 5) = 0;
    *((_QWORD *)this + 6) = 0;
    Container::Manager::Core::Details::ComputeReaper::ReapComputeSystem(v9);
  }
  *((_QWORD *)this + 15) = &CmTraceProvider::SysprepOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Core::Details::SysprepOperation *)((char *)this + 120));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Container::Manager::Core::Details::SysprepOperation *)((char *)this + 120));
  v10 = *((utl::_RefCountBase **)this + 14);
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  v11 = *((utl::_RefCountBase ***)this + 12);
  *((_QWORD *)this + 12) = 0;
  if ( v11 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v11);
    operator delete(v11, (const std::nothrow_t *)0x1A8);
  }
  v12 = *((utl::_RefCountBase ***)this + 11);
  *((_QWORD *)this + 11) = 0;
  if ( v12 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v12);
    operator delete(v12, (const std::nothrow_t *)0x1A8);
  }
  v13 = *((utl::_RefCountBase **)this + 10);
  if ( v13 != nullptr )
    utl::_RefCountBase::_DecStrong(v13);
  v14 = *((utl::_RefCountBase **)this + 8);
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
  v15 = *((Container::Manager::Core::Details::ComputeSystemReaperContext **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v15 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(v15);
    operator delete(v15, (const std::nothrow_t *)0xF0);
  }
  v16 = *((wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> **)this
        + 5);
  *((_QWORD *)this + 5) = 0;
  if ( v16 != nullptr )
  {
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v16);
    operator delete(v16, (const std::nothrow_t *)8);
  }
  v17 = *((Container::Manager::Core::Details::ComputeSystemOperation **)this + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v17 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemOperation::~ComputeSystemOperation(v17);
    operator delete(v17, (const std::nothrow_t *)0xF0);
  }
  Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  v18 = *((utl::_RefCountBase **)this + 3);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  v19 = *((Csl::Details::AsyncOperationImpl<void> **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v19 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v19);
    operator delete(v19, (const std::nothrow_t *)0x30);
  }
}

// ==================== 0x1800f2e2c: Container::Manager::Core::Details::SysprepOperation::Cancel(void) ====================
__int64 __fastcall Container::Manager::Core::Details::SysprepOperation::Cancel(
        Container::Manager::Core::Details::SysprepOperation *this)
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
      v5 = *((_DWORD **)this + 49);
      if ( *v5 == 1 )
      {
        wil::ActivityThreadWatcher::ActivityThreadWatcher(
          (wil::ActivityThreadWatcher *)&v8,
          (Container::Manager::Core::Details::SysprepOperation *)((char *)this + 120),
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
      CmTraceProvider::SysprepOperation::CancelSysprepOperation((Container::Manager::Core::Details::SysprepOperation *)((char *)this + 120));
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
      (void *)0x14D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
      (const char *)(unsigned int)v2,
      v8);
    return v3;
  }
}

// ==================== 0x1800f3b00: Container::Manager::Core::Details::SysprepOperation::OnComputeSystemOperationComplete(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::SysprepOperation::OnComputeSystemOperationComplete(
        int a1,
        RTL_SRWLOCK **a2)
{
  int v2; // ebx

  v2 = 0;
  if ( a1 < 0 )
    v2 = a1;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(a2 + 15),
    v2);
  Csl::CompletionEvent<void>::CompleteInternal(a2[13], v2);
}

// ==================== 0x1800f3b3c: Container::Manager::Core::Details::SysprepOperation::OnComputeSystemStarted(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::SysprepOperation::OnComputeSystemStarted(
        Container::Manager::Core::ResourceHandle **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v5; // esi
  _DWORD *v6; // r8
  unsigned int v7; // edx
  int v8; // eax
  unsigned int v9; // edi
  void *v10; // rbx
  HANDLE v11; // rax
  void *v13; // rbx
  HANDLE v14; // rax
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  __int128 v17; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-40h]
  __m128i v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  char v23; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v25; // [rsp+90h] [rbp+20h] BYREF

  v5 = *((_DWORD *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
                     *(this + 11),
                     a2,
                     a3,
                     a4)
       + 56);
  v6 = *(this + 49);
  if ( *v6 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v17,
      (struct wil::details::IFailureCallback *)(this + 15),
      (const wil::details::StoredCallContextInfo *)(v6 + 10));
  }
  else
  {
    v17 = 0;
    *(_OWORD *)lpMem = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
  }
  v25 = v5;
  CmTraceProvider::SysprepOperation::ComputeSystemStarted<unsigned long>(
    (CmTraceProvider::SysprepOperation *)(this + 15),
    &v25);
  v7 = *((_DWORD *)*(this + 9) + 42);
  if ( *((_QWORD *)*(this + 4) + 29) != 0 )
    v7 = 0xFFFFFFFF;
  v8 = Container::Manager::Hcs::ComputeSystem::WaitForExit(*(this + 5), v7);
  v9 = v8;
  if ( v8 == -2143878906 )
  {
    if ( Container::Manager::Hcs::ComputeSystem::WasGracefullyShutdownForReboot(*(this + 5)) )
    {
      if ( v21 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v19);
      if ( LOBYTE(lpMem[1]) != 0 )
      {
        v15 = lpMem[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v15);
      }
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
        (const char *)0x80370106LL,
        v17);
      if ( v21 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v19);
      if ( LOBYTE(lpMem[1]) != 0 )
      {
        v13 = lpMem[0];
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v13);
      }
      return 2151088390LL;
    }
  }
  else
  {
    if ( v8 >= 0 )
    {
      v9 = 0x8000FFFF;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
        (const char *)0x8000FFFFLL,
        v17);
      if ( v21 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
        (const char *)(unsigned int)v8,
        v17);
      if ( v21 != 0 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v19);
    }
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v10 = lpMem[0];
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v10);
    }
    return v9;
  }
}

// ==================== 0x1800f3d30: Container::Manager::Core::Details::SysprepOperation::OnComputeSystemStarted(void *) ====================
static __int64 __fastcall Container::Manager::Core::Details::SysprepOperation::OnComputeSystemStarted(
        Container::Manager::Core::ResourceHandle **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Core::Details::SysprepOperation::OnComputeSystemStarted(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DB,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x1800f3d70: Container::Manager::Core::Details::SysprepOperation::Start(Csl::AsyncOperation<void> &) ====================
__int64 __fastcall Container::Manager::Core::Details::SysprepOperation::Start(
        Container::Manager::Core::ResourceHandle **this,
        Csl::Details::AsyncOperationImpl<void> **a2,
        __int64 a3,
        const char *a4)
{
  const _GUID *Id; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const _GUID *v10; // rdi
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

  Id = Container::Manager::Core::ResourceHandle::GetId(*(this + 12), (__int64)a2, a3, a4);
  v10 = Container::Manager::Core::ResourceHandle::GetId(*(this + 11), v7, v8, v9);
  v11 = *((_QWORD *)*(this + 4) + 17);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
    "SysprepOperation",
    v12);
  v29[0] = &CmTraceProvider::SysprepOperation::`vftable';
  CmTraceProvider::SysprepOperation::StartActivity(
    (CmTraceProvider::SysprepOperation *)v29,
    (const _GUID *)(v11 + 168),
    v10,
    Id);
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
    v17 = Container::Manager::Core::Details::ComputeSystemOperation::Start(*(this + 4), v26);
    v18 = v17;
    if ( v17 >= 0 )
    {
      *(_BYTE *)this = 1;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29,
        false);
      v30[0] = &CmTraceProvider::SysprepOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 15),
        *((_DWORD *)this + 108) != 0);
      v31[0] = &CmTraceProvider::SysprepOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 15),
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      v31[0] = &CmTraceProvider::SysprepOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v31);
      v30[0] = &CmTraceProvider::SysprepOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
      Csl::AsyncOperation<void>::SetCompletionCallback(
        (RTL_SRWLOCK **)v26,
        (void (*)(int, void *))Container::Manager::Core::Details::SysprepOperation::OnComputeSystemOperationComplete,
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
        (void *)0x123,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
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
      (void *)0x11F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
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
  v29[0] = &CmTraceProvider::SysprepOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v29);
  return v15;
}

