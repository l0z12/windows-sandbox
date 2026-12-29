// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_Zygote.c
// Functions: 5

// ==================== 0x1800e9590: Container::Manager::Core::Details::Zygote::~Zygote(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::Zygote::~Zygote(Container::Manager::Core::Details::Zygote *this)
{
  struct _TP_WORK *v2; // rcx
  wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *v3; // rsi
  struct _TP_WORK *v4; // rsi
  DWORD LastError; // ebx
  Csl::Details::AsyncOperationImpl<void> **v6; // rbx
  utl::_RefCountBase *v7; // rcx
  Csl::Details::AsyncOperationImpl<void> *v8; // rbp
  utl::_RefCountBase *v9; // rcx
  Container::Manager::Core::Details::ComputeSystemReaperContext *v10; // rbx
  utl::_RefCountBase *v11; // rcx
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v12; // rbx
  utl::_RefCountBase *v13; // rcx
  struct _TP_WORK *v14; // rcx

  v2 = *((struct _TP_WORK **)this + 13);
  if ( v2 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(v2, true);
    v4 = *((struct _TP_WORK **)this + 13);
    if ( v4 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v4);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 13) = 0;
    v3 = (Container::Manager::Core::Details::Zygote *)((char *)this + 160);
    v6 = *((Csl::Details::AsyncOperationImpl<void> ***)this + 20);
    *((_QWORD *)this + 20) = 0;
    if ( v6 != nullptr )
    {
      Csl::AsyncOperation<void>::Cleanup(v6);
      v7 = v6[2];
      if ( v7 != nullptr )
        utl::_RefCountBase::_DecStrong(v7);
      v8 = *v6;
      *v6 = nullptr;
      if ( v8 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v8);
        operator delete(v8, (const std::nothrow_t *)0x30);
      }
      operator delete(v6, (const std::nothrow_t *)0x18);
    }
  }
  else
  {
    v3 = (Container::Manager::Core::Details::Zygote *)((char *)this + 160);
  }
  v9 = *((utl::_RefCountBase **)this + 22);
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>(v3);
  v10 = *((Container::Manager::Core::Details::ComputeSystemReaperContext **)this + 19);
  *((_QWORD *)this + 19) = 0;
  if ( v10 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(v10);
    operator delete(v10, (const std::nothrow_t *)0xF0);
  }
  v11 = *((utl::_RefCountBase **)this + 18);
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  v12 = *((wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> **)this
        + 16);
  *((_QWORD *)this + 16) = 0;
  if ( v12 != nullptr )
  {
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v12);
    operator delete(v12, (const std::nothrow_t *)8);
  }
  v13 = *((utl::_RefCountBase **)this + 15);
  if ( v13 != nullptr )
    utl::_RefCountBase::_DecStrong(v13);
  v14 = *((struct _TP_WORK **)this + 13);
  if ( v14 != nullptr )
    CloseThreadpoolWork(v14);
}

// ==================== 0x1800e9e9c: Container::Manager::Core::Details::Zygote::Delete(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::Zygote::Delete(PTP_WORK *this)
{
  const char *v2; // r9
  Container::Manager::Core::Details::ComputeReaper *v3; // rcx
  Csl::Details::AsyncOperationImpl<void> **v4; // rbx
  utl::_RefCountBase *v5; // rcx
  Csl::Details::AsyncOperationImpl<void> *v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  WaitForThreadpoolWorkCallbacks(*(this + 13), true);
  if ( *(this + 16) != nullptr )
  {
    if ( *(this + 19) == nullptr )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
        v2);
    v3 = *(this + 17);
    *(this + 16) = nullptr;
    *(this + 19) = nullptr;
    Container::Manager::Core::Details::ComputeReaper::ReapComputeSystem(v3);
    v4 = (Csl::Details::AsyncOperationImpl<void> **)*(this + 20);
    *(this + 20) = nullptr;
    if ( v4 != nullptr )
    {
      Csl::AsyncOperation<void>::Cleanup(v4);
      v5 = v4[2];
      if ( v5 != nullptr )
        utl::_RefCountBase::_DecStrong(v5);
      v6 = *v4;
      *v4 = nullptr;
      if ( v6 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v6);
        operator delete(v6, (const std::nothrow_t *)0x30);
      }
      operator delete(v4, (const std::nothrow_t *)0x18);
    }
  }
}

// ==================== 0x1800eac80: Container::Manager::Core::Details::Zygote::OnComputeSystemExited(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::Zygote::OnComputeSystemExited(int a1, char *a2)
{
  ResourceType v2; // eax
  ResourceType v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_DWORD *)a2 + 15);
  v6 = a1;
  v5 = v2;
  CmTraceProvider::ZygoteExit<long &,enum Container::Manager::Core::Details::ResourceType,_GUID const &>(
    &v6,
    &v5,
    (__m128i *)(a2 + 44));
  Csl::CompletionEvent<void>::CompleteInternal(*((RTL_SRWLOCK **)a2 + 21), a1);
}

// ==================== 0x1800eb3b0: Container::Manager::Core::Details::Zygote::Save(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Core::Details::Zygote::Save(
        Container::Manager::Core::Details::Zygote *this,
        __int64 a2,
        bool a3)
{
  unsigned int v4; // esi
  Container::Manager::Hcs::ComputeSystem *v5; // rax
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v6; // rbx
  int v7; // eax
  int v8; // esi
  __int64 v9; // rdx
  Csl::AsyncOperation<void> *v10; // rax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  Csl::Details::AsyncOperationImpl<void> *v15; // rdi
  Csl::Details::AsyncOperationImpl<void> *v16; // rsi
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v17; // rsi
  Csl::Details::AsyncOperationImpl<void> *v18; // rbx
  unsigned int v20; // [rsp+20h] [rbp-E0h]
  Csl::AsyncOperation<void> *v21; // [rsp+30h] [rbp-D0h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v22[2]; // [rsp+38h] [rbp-C8h] BYREF
  utl::_RefCountBase *v23; // [rsp+48h] [rbp-B8h]
  _QWORD v24[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  if ( *((_BYTE *)this + 96) != 0 )
    v4 = *((_DWORD *)this + 23);
  else
    v4 = 0;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "SaveZygote",
    a3);
  v24[0] = &CmTraceProvider::SaveZygote::`vftable';
  CmTraceProvider::SaveZygote::StartActivity(
    (CmTraceProvider::SaveZygote *)v24,
    (const _GUID *)((char *)this + 8),
    (const _GUID *)((char *)this + 76),
    *((_DWORD *)this + 16),
    v4);
  v5 = (Container::Manager::Hcs::ComputeSystem *)operator new(8u, (const std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 == nullptr )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x363,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)0x8007000ELL,
      v20);
    goto LABEL_40;
  }
  *(_QWORD *)v5 = 0;
  v7 = Container::Manager::Hcs::ComputeSystem::Initialize(v5);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 869;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)(unsigned int)v7,
      v20);
LABEL_8:
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v6);
    operator delete(v6, (const std::nothrow_t *)8);
LABEL_40:
    v24[0] = &CmTraceProvider::SaveZygote::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
    return (unsigned int)v8;
  }
  v7 = Container::Manager::Hcs::ComputeSystem::Open(v6, (const _GUID *)((char *)this + 76));
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 871;
    goto LABEL_7;
  }
  v10 = (Csl::AsyncOperation<void> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  if ( v10 == nullptr )
  {
    v21 = nullptr;
    v8 = -2147024882;
    v12 = 2147942414LL;
    v13 = 875;
    goto LABEL_37;
  }
  *((_QWORD *)v10 + 2) = 0;
  *(_QWORD *)v10 = 0;
  *((_QWORD *)v10 + 1) = 0;
  *((_QWORD *)v10 + 2) = 0;
  v21 = v10;
  v11 = Container::Manager::Hcs::ComputeSystem::WatchForExit(v6, v10);
  v8 = v11;
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
    v13 = 878;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)v12,
      v20);
LABEL_38:
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v21);
    goto LABEL_8;
  }
  *(__m128i *)v22 = 0;
  v23 = nullptr;
  v14 = Container::Manager::Hcs::ComputeSystem::SaveAsTemplateAsync(v6, (Csl::AsyncOperation<void> *)v22);
  v8 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x372,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)(unsigned int)v14,
      v20);
    Csl::AsyncOperation<void>::Cleanup(v22);
    if ( v23 != nullptr )
      utl::_RefCountBase::_DecStrong(v23);
LABEL_17:
    v15 = v22[0];
    if ( v22[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v22[0]);
      operator delete(v15, (const std::nothrow_t *)0x30);
    }
    goto LABEL_38;
  }
  v16 = v22[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v22[1] + 4)) )
  {
    v8 = -2147023436;
    goto LABEL_22;
  }
  v8 = *(_DWORD *)v16;
  if ( v8 < 0 )
  {
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x374,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)(unsigned int)v8,
      v20);
    Csl::AsyncOperation<void>::Cleanup(v22);
    if ( v23 != nullptr )
      utl::_RefCountBase::_DecStrong(v23);
    goto LABEL_17;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this);
  if ( *((_DWORD *)this + 18) == 3 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x386,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
           (const char *)0x12F,
           v20);
    ReleaseSRWLockExclusive((PSRWLOCK)this);
    Csl::AsyncOperation<void>::Cleanup(v22);
    if ( v23 != nullptr )
      utl::_RefCountBase::_DecStrong(v23);
    goto LABEL_17;
  }
  v17 = *((wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> **)this
        + 16);
  *((_QWORD *)this + 16) = v6;
  if ( v17 != nullptr )
  {
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v17);
    operator delete(v17, (const std::nothrow_t *)8);
  }
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::operator=(
    (Container::Manager::Core::Details::Zygote *)((char *)this + 160),
    (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v21);
  *((_DWORD *)this + 18) = 2;
  Csl::AsyncOperation<void>::SetCompletionCallback(
    *((RTL_SRWLOCK ***)this + 20),
    (void (*)(int, void *))Container::Manager::Core::Details::Zygote::OnComputeSystemExited,
    this);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24,
    0);
  ReleaseSRWLockExclusive((PSRWLOCK)this);
  Csl::AsyncOperation<void>::Cleanup(v22);
  if ( v23 != nullptr )
    utl::_RefCountBase::_DecStrong(v23);
  v18 = v22[0];
  if ( v22[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v22[0]);
    operator delete(v18, (const std::nothrow_t *)0x30);
  }
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)&v21);
  v24[0] = &CmTraceProvider::SaveZygote::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v24);
  return 0;
}

// ==================== 0x1800eba30: Container::Manager::Core::Details::Zygote::SaveWork(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::Zygote::SaveWork(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_WORK Work)
{
  __int64 v4; // rdx
  bool v5; // r8
  int v6; // edi
  RTL_SRWLOCK *v7; // rcx
  utl::_RefCountBase *v8; // rcx
  utl::_RefCountBase *v9; // rcx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x325,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      (const char *)0x8007000ELL,
      v10);
  v6 = Container::Manager::Core::Details::Zygote::Save((Container::Manager::Core::Details::Zygote *)Context, v4, v5);
  AcquireSRWLockExclusive((PSRWLOCK)Context);
  v7 = *((RTL_SRWLOCK **)Context + 14);
  if ( v6 < 0 )
  {
    Csl::CompletionEvent<void>::CompleteInternal(v7, v6);
    *(GUID *)(Context + 76) = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    *((_QWORD *)Context + 17) = 0;
    v8 = *((utl::_RefCountBase **)Context + 18);
    *((_QWORD *)Context + 18) = 0;
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
    *((_DWORD *)Context + 16) = 0;
    if ( Context[96] != 0 )
      Context[96] = 0;
    *((_QWORD *)Context + 14) = 0;
    v9 = *((utl::_RefCountBase **)Context + 15);
    *((_QWORD *)Context + 15) = 0;
    if ( v9 != nullptr )
      utl::_RefCountBase::_DecStrong(v9);
  }
  else
  {
    Csl::CompletionEvent<void>::CompleteInternal(v7, 0);
  }
  if ( Context != nullptr )
    ReleaseSRWLockExclusive((PSRWLOCK)Context);
}

