// Binary: CmService.dll
// Group:  Container/Manager/Core_Process.c
// Functions: 3

// ==================== 0x1800492d0: Container::Manager::Core::Process::~Process(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Process::~Process(Container::Manager::Core::Process *this)
{
  wistd::unique_ptr<class Csl::AsyncOperation<unsigned long>, struct wistd::default_delete<class Csl::AsyncOperation<unsigned long>>> *v2; // rsi
  Csl::AsyncOperation<unsigned long> *v3; // rdi
  utl::_RefCountBase *v4; // rcx
  Csl::Details::AsyncOperationImpl<unsigned long> *v5; // rbp
  Container::Manager::Core::Details::ComputeReaper *v6; // rcx
  Container::Manager::Hcs::ComputeSystemProcess *v7; // rdi
  utl::_RefCountBase *v8; // rcx
  Csl::Details::AsyncOperationImpl<void> **v9; // rdi

  v2 = (Container::Manager::Core::Process *)((char *)this + 32);
  if ( *((_QWORD *)this + 3) != 0 )
  {
    v3 = *(Csl::AsyncOperation<unsigned long> **)v2;
    *(_QWORD *)v2 = 0;
    if ( v3 != nullptr )
    {
      Csl::AsyncOperation<unsigned long>::Cleanup(v3);
      v4 = *((utl::_RefCountBase **)v3 + 2);
      if ( v4 != nullptr )
        utl::_RefCountBase::_DecStrong(v4);
      v5 = *(Csl::Details::AsyncOperationImpl<unsigned long> **)v3;
      *(_QWORD *)v3 = 0;
      if ( v5 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>(v5);
        operator delete(v5, (const std::nothrow_t *)0x38);
      }
      operator delete(v3, (const std::nothrow_t *)0x18);
    }
    v6 = *((Container::Manager::Core::Details::ComputeReaper **)this + 1);
    *((_QWORD *)this + 3) = 0;
    *(_QWORD *)this = 0;
    Container::Manager::Core::Details::ComputeReaper::ReapComputeSystemProcess(v6);
  }
  wistd::unique_ptr<Csl::AsyncOperation<unsigned long>,wistd::default_delete<Csl::AsyncOperation<unsigned long>>>::~unique_ptr<Csl::AsyncOperation<unsigned long>,wistd::default_delete<Csl::AsyncOperation<unsigned long>>>(v2);
  v7 = *((Container::Manager::Hcs::ComputeSystemProcess **)this + 3);
  *((_QWORD *)this + 3) = 0;
  if ( v7 != nullptr )
  {
    Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess(v7);
    operator delete(v7, (const std::nothrow_t *)8);
  }
  v8 = *((utl::_RefCountBase **)this + 2);
  if ( v8 != nullptr )
    utl::_RefCountBase::_DecStrong(v8);
  v9 = *(Csl::Details::AsyncOperationImpl<void> ***)this;
  *(_QWORD *)this = 0;
  if ( v9 != nullptr )
  {
    Container::Manager::Core::Details::ComputeSystemProcessReaperContext::~ComputeSystemProcessReaperContext(v9);
    operator delete(v9, (const std::nothrow_t *)0x40);
  }
}

// ==================== 0x180049ee0: Container::Manager::Core::Process::OnProcessExited(long,ulong const &,void *) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Container::Manager::Core::Process::OnProcessExited(int a1, unsigned int *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rbx
  RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rdi
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rax
  void *v11; // [rsp+20h] [rbp-188h]
  _QWORD v12[42]; // [rsp+30h] [rbp-178h] BYREF

  v5 = *a2;
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12,
    "ProcessExited",
    (bool)a3);
  v12[0] = &CmTraceProvider::ProcessExited::`vftable';
  CmTraceProvider::ProcessExited::StartActivity((CmTraceProvider::ProcessExited *)v12, a1, v5);
  v11 = (void *)__PAIR64__(v5, a1);
  if ( *((_DWORD *)a3 + 10) == 1 )
  {
    v8 = a3[6];
    Csl::BlockingBoundedQueue<_CMS_PROCESS_NOTIFICATION,1>::Enqueue(
      (PCONDITION_VARIABLE)(*(_QWORD *)(v8 + 8) + 24LL),
      v11);
    v9 = (RTL_SRWLOCK *)(*(_QWORD *)(v8 + 8) + 16LL);
    AcquireSRWLockExclusive(v9);
    v10 = *(_QWORD *)(v8 + 8);
    if ( *(_BYTE *)(v10 + 104) == 0 && *(_BYTE *)(v10 + 96) == 0 )
    {
      *(_BYTE *)(v10 + 96) = 1;
      SubmitThreadpoolWork(*(PTP_WORK *)v8);
    }
    if ( v9 != nullptr )
    {
      v7 = v9;
      goto LABEL_12;
    }
  }
  else if ( *((_DWORD *)a3 + 10) == 2 )
  {
    v6 = a3[7];
    Csl::BlockingBoundedQueue<_CMS_PROCESS_NOTIFICATION,1>::Enqueue((PCONDITION_VARIABLE)v6, v11);
    AcquireSRWLockExclusive((PSRWLOCK)(v6 + 72));
    if ( *(_BYTE *)(v6 + 96) == 0 )
    {
      *(_BYTE *)(v6 + 96) = 1;
      SubmitThreadpoolWork(*(PTP_WORK *)(v6 + 88));
    }
    if ( v6 != -72 )
    {
      v7 = (RTL_SRWLOCK *)(v6 + 72);
LABEL_12:
      ReleaseSRWLockExclusive(v7);
    }
  }
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12,
    0);
  v12[0] = &CmTraceProvider::ProcessExited::`vftable';
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
}

// ==================== 0x18004a04c: Container::Manager::Core::Process::Open(Container::Manager::Hcs::ComputeSystem &,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Process::Open(
        Container::Manager::Core::Process *this,
        Container::Manager::Hcs::ComputeSystem *a2,
        unsigned int a3)
{
  Container::Manager::Hcs::ComputeSystemProcess *v6; // rax
  Container::Manager::Hcs::ComputeSystemProcess *v7; // rbx
  int v8; // eax
  unsigned int v9; // esi
  Csl::AsyncOperation<unsigned long> *v11; // rax
  Csl::AsyncOperation<unsigned long> *v12; // r14
  int v13; // eax
  __int64 v14; // rdx
  Container::Manager::Hcs::ComputeSystemProcess *v15; // rsi
  Csl::Details::AsyncOperationImpl<unsigned long> **v16; // rbx
  utl::_RefCountBase *v17; // rcx
  Csl::Details::AsyncOperationImpl<unsigned long> *v18; // rsi
  __int64 v19; // rbx
  int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Csl::AsyncOperation<unsigned long> *v22; // [rsp+68h] [rbp+20h] BYREF

  v6 = (Container::Manager::Hcs::ComputeSystemProcess *)operator new(8u, (const std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 != nullptr )
  {
    *(_QWORD *)v6 = 0;
    v8 = Container::Manager::Hcs::ComputeSystemProcess::Initialize(v6);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\process.cpp",
        (const char *)(unsigned int)v8,
        v20);
LABEL_4:
      Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess(v7);
      operator delete(v7, (const std::nothrow_t *)8);
      return v9;
    }
    v11 = (Csl::AsyncOperation<unsigned long> *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 == nullptr )
    {
      v22 = nullptr;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\process.cpp",
        (const char *)0x8007000ELL,
        v20);
      v9 = 0x8007000E;
      goto LABEL_25;
    }
    *((_QWORD *)v11 + 2) = 0;
    *(_QWORD *)v11 = 0;
    *((_QWORD *)v11 + 1) = 0;
    *((_QWORD *)v11 + 2) = 0;
    v22 = v11;
    v13 = Container::Manager::Hcs::ComputeSystemProcess::WatchForExit(v7, v11);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 215;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\process.cpp",
        (const char *)(unsigned int)v13,
        v20);
LABEL_25:
      wistd::unique_ptr<Csl::AsyncOperation<unsigned long>,wistd::default_delete<Csl::AsyncOperation<unsigned long>>>::~unique_ptr<Csl::AsyncOperation<unsigned long>,wistd::default_delete<Csl::AsyncOperation<unsigned long>>>((wistd::unique_ptr<class Csl::AsyncOperation<unsigned long>, struct wistd::default_delete<class Csl::AsyncOperation<unsigned long>>> *)&v22);
      goto LABEL_4;
    }
    v13 = Container::Manager::Hcs::ComputeSystem::OpenProcess(a2, a3, v7);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 218;
      goto LABEL_8;
    }
    v15 = *((Container::Manager::Hcs::ComputeSystemProcess **)this + 3);
    *((_QWORD *)this + 3) = v7;
    if ( v15 != nullptr )
    {
      Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess(v15);
      operator delete(v15, (const std::nothrow_t *)8);
    }
    v22 = nullptr;
    v16 = *((Csl::Details::AsyncOperationImpl<unsigned long> ***)this + 4);
    *((_QWORD *)this + 4) = v12;
    if ( v16 != nullptr )
    {
      Csl::AsyncOperation<unsigned long>::Cleanup(v16);
      v17 = v16[2];
      if ( v17 != nullptr )
        utl::_RefCountBase::_DecStrong(v17);
      v18 = *v16;
      *v16 = nullptr;
      if ( v18 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>(v18);
        operator delete(v18, (const std::nothrow_t *)0x38);
      }
      operator delete(v16, (const std::nothrow_t *)0x18);
    }
    v19 = **((_QWORD **)this + 4);
    AcquireSRWLockExclusive((PSRWLOCK)(v19 + 16));
    *(_QWORD *)(v19 + 24) = Container::Manager::Core::Process::OnProcessExited;
    *(_QWORD *)(v19 + 32) = this;
    if ( *(_DWORD *)v19 == 2 )
      SubmitThreadpoolWork(*(PTP_WORK *)(v19 + 40));
    if ( v19 != -16 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v19 + 16));
    wistd::unique_ptr<Csl::AsyncOperation<unsigned long>,wistd::default_delete<Csl::AsyncOperation<unsigned long>>>::~unique_ptr<Csl::AsyncOperation<unsigned long>,wistd::default_delete<Csl::AsyncOperation<unsigned long>>>((wistd::unique_ptr<class Csl::AsyncOperation<unsigned long>, struct wistd::default_delete<class Csl::AsyncOperation<unsigned long>>> *)&v22);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\process.cpp",
      (const char *)0x8007000ELL,
      v20);
    return 2147942414LL;
  }
}

