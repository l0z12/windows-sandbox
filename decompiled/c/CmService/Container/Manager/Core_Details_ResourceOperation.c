// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ResourceOperation.c
// Functions: 25

// ==================== 0x18004e3c0: Container::Manager::Core::Details::ResourceOperation::ResourceOperation(void) ====================
struct Container::Manager::Core::Details::ResourceOperation *__fastcall Container::Manager::Core::Details::ResourceOperation::ResourceOperation(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  bool v2; // r8

  *((_DWORD *)this + 2) = 0;
  *((_WORD *)this + 6) = 0;
  *((_BYTE *)this + 14) = 0;
  *(_QWORD *)this = 0;
  *((_OWORD *)this + 1) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_WORD *)this + 34) = 0;
  *((_DWORD *)this + 18) = -2147467259;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = (char *)this + 128;
  *((_QWORD *)this + 17) = (char *)this + 128;
  *((_QWORD *)this + 18) = (char *)this + 128;
  *((_WORD *)this + 80) = 0;
  *((_QWORD *)this + 19) = 0;
  memset_0((char *)this + 169, 0, 0x6Fu);
  *((_BYTE *)this + 168) = 0;
  *((_BYTE *)this + 272) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_BYTE *)this + 292) = 0;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 296),
    "ResourceOperation",
    v2);
  *((_QWORD *)this + 37) = &CmTraceProvider::ResourceOperation::`vftable';
  return this;
}

// ==================== 0x18004f410: Container::Manager::Core::Details::ResourceOperation::~ResourceOperation(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ResourceOperation::~ResourceOperation(RTL_SRWLOCK *this)
{
  char *v2; // rbx
  int v3; // eax
  Csl::Details::AsyncOperationImpl<void> **v4; // rbx
  utl::_RefCountBase *v5; // rcx
  Csl::Details::AsyncOperationImpl<void> *v6; // rsi
  struct _TP_WORK *v7; // rcx
  struct _TP_WORK *v8; // rsi
  DWORD LastError; // ebx
  utl::_RefCountBase *v10; // rcx
  utl::_RefCountBase *v11; // rcx
  void *v12; // rcx
  unsigned int v13; // r8d
  const char *v14; // r9
  struct _TP_WORK *v15; // rcx
  utl::_RefCountBase **v16; // rbx
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v19; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 16) != 0 )
  {
    v2 = (char *)(this + 6);
    AcquireSRWLockExclusive(this + 6);
    *((_DWORD *)v2 + 2) = GetCurrentThreadId();
    *((_BYTE *)this + 161) = 1;
    v19 = v2;
    v3 = Container::Manager::Core::Details::ResourceOperation::CancelLocked(this, &v19);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2037,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v3,
        v17);
    v4 = *((Csl::Details::AsyncOperationImpl<void> ***)this + 35);
    *((_QWORD *)this + 35) = 0;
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
    utl::_Tree<Container::Manager::Core::Details::ResourceOperation *,utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>,utl::less<Container::Manager::Core::Details::ResourceOperation *>,utl::allocator<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>,0>::clear((utl::_Tree<Container::Manager::Core::Details::ResourceOperation *, struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>, struct utl::less<Container::Manager::Core::Details::ResourceOperation *>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>, 0> *)(this + 16));
    v7 = *((struct _TP_WORK **)this + 10);
    if ( v7 != nullptr )
    {
      WaitForThreadpoolWorkCallbacks(v7, true);
      v8 = *((struct _TP_WORK **)this + 10);
      if ( v8 != nullptr )
      {
        LastError = GetLastError();
        CloseThreadpoolWork(v8);
        SetLastError(LastError);
      }
      *((_QWORD *)this + 10) = 0;
    }
  }
  *((_QWORD *)this + 37) = &CmTraceProvider::ResourceOperation::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 37));
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(this + 37));
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)(this + 35));
  if ( *((_BYTE *)this + 272) != 0 )
    Container::Manager::Core::Details::MaterializeContext::~MaterializeContext((Container::Manager::Core::Details::MaterializeContext *)(this + 21));
  utl::_Tree<Container::Manager::Core::Details::ResourceOperation *,utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>,utl::less<Container::Manager::Core::Details::ResourceOperation *>,utl::allocator<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>,0>::clear((utl::_Tree<Container::Manager::Core::Details::ResourceOperation *, struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>, struct utl::less<Container::Manager::Core::Details::ResourceOperation *>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>, 0> *)(this + 16));
  v10 = *((utl::_RefCountBase **)this + 15);
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  v11 = *((utl::_RefCountBase **)this + 13);
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  v12 = *((void **)this + 11);
  if ( v12 != nullptr && !CloseHandle(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v13, v14);
  v15 = *((struct _TP_WORK **)this + 10);
  if ( v15 != nullptr )
    CloseThreadpoolWork(v15);
  if ( *((_BYTE *)this + 24) != 0 )
  {
    v16 = *((utl::_RefCountBase ***)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v16 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v16);
      operator delete(v16, (const std::nothrow_t *)0x1A8);
    }
  }
}

// ==================== 0x180052600: Container::Manager::Core::Details::ResourceOperation::Cancel(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::Cancel(RTL_SRWLOCK *this)
{
  char *v1; // rbx
  DWORD CurrentThreadId; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)(this + 6);
  AcquireSRWLockExclusive(this + 6);
  CurrentThreadId = GetCurrentThreadId();
  v9 = v1;
  *((_DWORD *)v1 + 2) = CurrentThreadId;
  v4 = Container::Manager::Core::Details::ResourceOperation::CancelLocked(this, &v9);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21D5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}

// ==================== 0x180052678: Container::Manager::Core::Details::ResourceOperation::CancelLocked(Csl::SrwLock::ReleaseOnScopeExit<0>) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::CancelLocked(
        __int64 *a1,
        int *a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  CmTraceProvider::ResourceOperation *v7; // rbx
  _DWORD *v8; // r8
  void *v9; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  Container::Manager::Core::Details::ZygoteOperation *v17; // rcx
  Container::Manager::Core::Details::SnapshotOperation *v18; // rcx
  Container::Manager::Core::Details::SysprepOperation *v19; // rcx
  Container::Manager::Core::Details::FirstBootOperation *v20; // rcx
  unsigned int v21; // r8d
  const char *v22; // r9
  int v23[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+40h] [rbp-40h]
  __m128i v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h]
  int v28; // [rsp+68h] [rbp-18h]
  __int64 v29; // [rsp+70h] [rbp-10h]
  char v30; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( *((_BYTE *)a1 + 69) != 0 || (v6 = *((_DWORD *)a1 + 16)) == 4 )
  {
    v11 = *(_QWORD *)a2;
    goto LABEL_46;
  }
  *((_BYTE *)a1 + 69) = 1;
  if ( (unsigned int)(v6 - 2) <= 1 )
  {
    v7 = (CmTraceProvider::ResourceOperation *)(a1 + 37);
    v8 = (_DWORD *)a1[71];
    if ( *v8 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)&v24,
        (struct wil::details::IFailureCallback *)(a1 + 37),
        (const wil::details::StoredCallContextInfo *)(v8 + 10));
    }
    else
    {
      v24 = 0;
      *(_OWORD *)lpMem = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v30 = 0;
    }
    CmTraceProvider::ResourceOperation::CancelResourceOperation(v7);
    if ( v28 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v26);
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v9 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
  }
  if ( *((_BYTE *)a1 + 68) == 0 )
  {
    *(_QWORD *)v23 = 0;
    if ( v23 != a2 )
    {
      *(_QWORD *)v23 = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0;
    }
    Container::Manager::Core::Details::ResourceOperation::CompleteOperationLocked(a1, 2147943623LL, v23);
    goto LABEL_15;
  }
  if ( *((_DWORD *)a1 + 2) != 5 )
  {
    if ( !SetEvent((HANDLE)a1[11]) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v21, v22);
    goto LABEL_15;
  }
  if ( *((_BYTE *)a1 + 272) == 0 )
    __int2c();
  v12 = *a1;
  switch ( *(_DWORD *)(*a1 + 16) )
  {
    case 1:
      v19 = (Container::Manager::Core::Details::SysprepOperation *)a1[30];
      if ( v19 != nullptr )
      {
        v13 = Container::Manager::Core::Details::SysprepOperation::Cancel(v19);
        if ( v13 < 0 )
        {
          v14 = 8741;
          break;
        }
      }
      else
      {
        v20 = (Container::Manager::Core::Details::FirstBootOperation *)a1[31];
        if ( v20 != nullptr )
        {
          v13 = Container::Manager::Core::Details::FirstBootOperation::Cancel(v20);
          if ( v13 < 0 )
          {
            v14 = 8745;
            break;
          }
        }
      }
      goto LABEL_15;
    case 2:
      goto LABEL_15;
    case 3:
      v18 = (Container::Manager::Core::Details::SnapshotOperation *)a1[32];
      if ( v18 != nullptr )
      {
        v13 = Container::Manager::Core::Details::SnapshotOperation::Cancel(v18);
        if ( v13 < 0 )
        {
          v14 = 8762;
          break;
        }
      }
      goto LABEL_15;
    case 4:
      v17 = (Container::Manager::Core::Details::ZygoteOperation *)a1[33];
      if ( v17 != nullptr )
      {
        v13 = Container::Manager::Core::Details::ZygoteOperation::Cancel(v17);
        if ( v13 < 0 )
        {
          v14 = 8773;
          break;
        }
      }
LABEL_15:
      v11 = *(_QWORD *)a2;
LABEL_46:
      if ( v11 != 0 )
      {
        *(_DWORD *)(v11 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v11);
        *(_QWORD *)a2 = 0;
      }
      return 0;
    case 5:
      if ( *(_BYTE *)(v12 + 104) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x71,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          a4);
      v13 = Container::Manager::Core::Details::BaseImage::CancelDeployment(*(Container::Manager::Core::Details::BaseImage **)(v12 + 96));
      if ( v13 >= 0 )
        goto LABEL_15;
      v14 = 8730;
      break;
    default:
      v13 = -2147467259;
      v14 = 8782;
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)(unsigned int)v13,
    v23[0]);
  v15 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 != 0 )
  {
    *(_DWORD *)(v15 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v15);
    *(_QWORD *)a2 = 0;
  }
  return (unsigned int)v13;
}

// ==================== 0x1800536fc: Container::Manager::Core::Details::ResourceOperation::Compact(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::Compact(
        Container::Manager::Core::Details::ResourceOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v12; // [rsp+20h] [rbp-30h] BYREF
  _WORD *v13; // [rsp+28h] [rbp-28h]
  _WORD *v14; // [rsp+30h] [rbp-20h]
  _WORD v15[8]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = *(_QWORD *)this;
  if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
  {
    v5 = -2147467259;
    v6 = 9619;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v5,
      v12);
    return (unsigned int)v5;
  }
  if ( *(_BYTE *)(v4 + 40) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v7 = *(_QWORD *)(v4 + 32);
  v8 = *((void **)this + 11);
  if ( *(_DWORD *)(v7 + 144) != 1 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xE51,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
           (const char *)0x32,
           v12);
    goto LABEL_17;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl);
  LOWORD(v12) = 0;
  v13 = v15;
  v14 = v15;
  v15[0] = 0;
  v16 = 0;
  if ( *(_BYTE *)(v7 + 184) == 0 )
    __int2c();
  v9 = Csl::VirtualDisk::Open((Csl::VirtualDisk *)&v12, (const Csl::Path *)(v7 + 152), (_OPEN_VIRTUAL_DISK_FLAG)640);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 3685;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v9,
      v12);
LABEL_11:
    Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v12);
    goto LABEL_17;
  }
  v9 = Csl::VirtualDisk::Compact((Csl::VirtualDisk *)&v12, v8);
  v5 = v9;
  if ( v9 == -2147023901 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xE6E,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
           (const char *)0x4C7,
           v12);
    goto LABEL_11;
  }
  if ( v9 < 0 )
  {
    v10 = 3697;
    goto LABEL_10;
  }
  Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v12);
  v5 = 0;
LABEL_17:
  if ( v5 < 0 )
  {
    v6 = 9611;
    goto LABEL_19;
  }
  return 0;
}

// ==================== 0x180053980: Container::Manager::Core::Details::ResourceOperation::CompleteOperation(long) ====================
void __fastcall Container::Manager::Core::Details::ResourceOperation::CompleteOperation(
        RTL_SRWLOCK *this,
        unsigned int a2)
{
  char *v2; // rbx
  DWORD CurrentThreadId; // eax
  char *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)(this + 6);
  AcquireSRWLockExclusive(this + 6);
  CurrentThreadId = GetCurrentThreadId();
  v6 = v2;
  *((_DWORD *)v2 + 2) = CurrentThreadId;
  Container::Manager::Core::Details::ResourceOperation::CompleteOperationLocked(this, a2, &v6);
}

// ==================== 0x1800539e4: Container::Manager::Core::Details::ResourceOperation::CompleteOperationLocked(long,Csl::SrwLock::ReleaseOnScopeExit<0>) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ResourceOperation::CompleteOperationLocked(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *v6; // rbx
  _DWORD *v7; // r8
  void *v8; // rbx
  HANDLE ProcessHeap; // rax
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-40h]
  __m128i v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  int v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  char v19; // [rsp+68h] [rbp-8h]

  if ( (unsigned int)(*(_DWORD *)(a1 + 64) - 2) <= 1 )
  {
    v6 = (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(a1 + 296);
    v7 = *(_DWORD **)(a1 + 568);
    if ( *v7 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)&v13,
        (struct wil::details::IFailureCallback *)(a1 + 296),
        (const wil::details::StoredCallContextInfo *)(v7 + 10));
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
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v6, a2);
    if ( v17 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v15);
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v8 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v8);
    }
  }
  *(_DWORD *)(a1 + 64) = 4;
  *(_DWORD *)(a1 + 72) = a2;
  if ( *(_BYTE *)(a1 + 272) != 0 )
  {
    Container::Manager::Core::Details::MaterializeContext::~MaterializeContext((Container::Manager::Core::Details::MaterializeContext *)(a1 + 168));
    *(_BYTE *)(a1 + 272) = 0;
  }
  v10 = 0;
  if ( a2 < 0 )
    v10 = a2;
  Csl::CompletionEvent<void>::CompleteInternal(*(RTL_SRWLOCK **)(a1 + 112), v10);
  v11 = *a3;
  if ( *a3 != 0 )
  {
    *(_DWORD *)(v11 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v11);
    *a3 = 0;
  }
  utl::_Tree<Container::Manager::Core::Details::ResourceOperation *,utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>,utl::less<Container::Manager::Core::Details::ResourceOperation *>,utl::allocator<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>,0>::clear((utl::_Tree<Container::Manager::Core::Details::ResourceOperation *, struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>, struct utl::less<Container::Manager::Core::Details::ResourceOperation *>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>, 0> *)(a1 + 128));
  v12 = *a3;
  if ( *a3 != 0 )
  {
    *(_DWORD *)(v12 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v12);
    *a3 = 0;
  }
}

// ==================== 0x180053b40: Container::Manager::Core::Details::ResourceOperation::CopyTrace(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::CopyTrace(
        Container::Manager::Core::Details::ResourceOperation *this,
        const Csl::Path *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // [rsp+20h] [rbp-8h]
  int v17; // [rsp+20h] [rbp-8h]
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = 2147947423LL;
  if ( *((_BYTE *)this + 272) == 0 )
    return result;
  v7 = *((_QWORD *)this + 30);
  if ( v7 != 0 )
  {
    if ( *(_QWORD *)(v7 + 40) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x18D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
        a4);
    v8 = Container::Manager::Core::Details::ComputeSystemOperation::CopyTrace(
           *(Container::Manager::Core::Details::ComputeSystemOperation **)(v7 + 32),
           a2);
    v9 = v8;
    if ( v8 == -2147019873 )
    {
      result = 2147947423LL;
    }
    else
    {
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x191,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
          (const char *)(unsigned int)v8,
          v16);
        v10 = 10294;
        goto LABEL_8;
      }
      result = 0;
    }
    if ( (int)result >= 0 )
      return result;
  }
  v11 = *((_QWORD *)this + 31);
  if ( v11 != 0 )
  {
    if ( *(_QWORD *)(v11 + 40) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1D6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
        a4);
    v12 = Container::Manager::Core::Details::ComputeSystemOperation::CopyTrace(
            *(Container::Manager::Core::Details::ComputeSystemOperation **)(v11 + 32),
            a2);
    v9 = v12;
    if ( v12 == -2147019873 )
    {
      result = 2147947423LL;
      goto LABEL_18;
    }
    if ( v12 >= 0 )
    {
      result = 0;
LABEL_18:
      if ( (int)result >= 0 )
        return result;
      goto LABEL_19;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
      (const char *)(unsigned int)v12,
      v16);
    v10 = 10300;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v9,
      v17);
    return v9;
  }
LABEL_19:
  v13 = *((_QWORD *)this + 32);
  if ( v13 != 0 )
  {
    if ( *(_QWORD *)(v13 + 56) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1C4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        a4);
    v14 = Container::Manager::Core::Details::ComputeSystemOperation::CopyTrace(
            *(Container::Manager::Core::Details::ComputeSystemOperation **)(v13 + 32),
            a2);
    v15 = v14;
    if ( v14 == -2147019873 )
    {
      return 2147947423LL;
    }
    else if ( v14 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v14,
        v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2842,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)v15,
        v18);
      return v15;
    }
  }
  return result;
}

// ==================== 0x180057ebc: Container::Manager::Core::Details::ResourceOperation::Execute(void) ====================
// Hidden C++ exception states: #wind=1
int __fastcall Container::Manager::Core::Details::ResourceOperation::Execute(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  CmTraceProvider::ResourceOperation *v2; // rbx
  _DWORD *v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  HANDLE v16; // rbx
  wil::details *v17; // rcx
  HANDLE Semaphore; // rdi
  unsigned int v19; // r8d
  const char *v20; // r9
  int LastErrorFailHr; // eax
  int v22; // edi
  unsigned int v23; // [rsp+20h] [rbp-60h]
  int v24; // [rsp+20h] [rbp-60h]
  __int128 v25; // [rsp+30h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+40h] [rbp-40h]
  __m128i v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  char v31; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  HANDLE hObject; // [rsp+90h] [rbp+10h] BYREF

  v2 = (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 296);
  v3 = *((_DWORD **)this + 71);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v25,
      (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 296),
      (const wil::details::StoredCallContextInfo *)(v3 + 10));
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
  LODWORD(hObject) = *((_DWORD *)this + 72);
  CmTraceProvider::ResourceOperation::ExecuteResourceOperation<unsigned long>(v2, (unsigned int *)&hObject);
  if ( v29 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v27);
  if ( LOBYTE(lpMem[1]) != 0 )
  {
    v7 = lpMem[0];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  if ( *((_BYTE *)this + 69) != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2487,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
             (const char *)0x4C7,
             v23);
  if ( *((_DWORD *)this + 2) != 1 && *((_DWORD *)this + 2) != 2 && *((_DWORD *)this + 2) != 3 )
  {
    switch ( *((_DWORD *)this + 2) )
    {
      case 4:
        v10 = Container::Manager::Core::Details::ResourceOperation::Merge(this);
        if ( v10 < 0 )
        {
          v11 = 9370;
          goto LABEL_30;
        }
        break;
      case 5:
        v10 = Container::Manager::Core::Details::ResourceOperation::Materialize(this);
        if ( v10 < 0 )
        {
          v11 = 9376;
          goto LABEL_30;
        }
        break;
      case 6:
        v12 = *(_QWORD *)this;
        if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
        {
          v10 = -2147467259;
          v13 = 2147500037LL;
          v14 = 9572;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)v13,
            v23);
          v11 = 9382;
          goto LABEL_30;
        }
        if ( *(_BYTE *)(v12 + 40) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x5C,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            (const char *)v12);
        v15 = Container::Manager::Core::Details::ContainerStorage::Resize(
                *(Container::Manager::Core::Details::ContainerStorage **)(v12 + 32),
                *((_QWORD *)this + 4),
                *((void **)this + 11));
        v10 = v15;
        if ( v15 < 0 )
        {
          v13 = (unsigned int)v15;
          v14 = 9564;
          goto LABEL_25;
        }
        break;
      case 7:
        v10 = Container::Manager::Core::Details::ResourceOperation::Compact(this, v4, v5, v6);
        if ( v10 < 0 )
        {
          v11 = 9388;
          goto LABEL_30;
        }
        return 0;
      default:
        v10 = -2147467259;
        v11 = 9395;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v10,
          v23);
        return v10;
    }
    return 0;
  }
  v16 = nullptr;
  hObject = nullptr;
  Semaphore = CreateSemaphoreExW(nullptr, 0, 1, nullptr, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      Semaphore);
    v16 = hObject;
LABEL_33:
    if ( v16 != nullptr && !CloseHandle(v16) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v19, v20);
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v17);
  v22 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_33;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2493,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)(unsigned int)LastErrorFailHr,
    v24);
  return v22;
}

// ==================== 0x18005c15c: Container::Manager::Core::Details::ResourceOperation::Materialize(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::Materialize(
        Container::Manager::Core::Details::ResourceOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // r9
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Container::Manager::Core::Details::Resource::IsMaterialized(
          *(Container::Manager::Core::Details::Resource **)this,
          a2,
          a3,
          a4) )
  {
    v6 = *(_QWORD *)this;
    switch ( *(_DWORD *)(*(_QWORD *)this + 16LL) )
    {
      case 1:
        v7 = Container::Manager::Core::Details::ResourceOperation::MaterializeStorage(this);
        if ( v7 < 0 )
        {
          v8 = 9499;
          goto LABEL_10;
        }
        break;
      case 2:
        if ( *(_BYTE *)(v6 + 56) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x55,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v5);
        if ( *((_BYTE *)this + 272) == 0 )
          __int2c();
        v10 = Container::Manager::Core::Details::Layer::Materialize(
                *(Container::Manager::Core::Details::Layer **)(v6 + 48),
                (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 176),
                (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 224));
        v7 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2703,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v10,
            v11);
          v8 = 9505;
          goto LABEL_10;
        }
        break;
      case 3:
        v7 = Container::Manager::Core::Details::ResourceOperation::MaterializeSnapshot(this);
        if ( v7 < 0 )
        {
          v8 = 9511;
          goto LABEL_10;
        }
        break;
      case 4:
        v7 = Container::Manager::Core::Details::ResourceOperation::MaterializeZygote(this);
        if ( v7 < 0 )
        {
          v8 = 9517;
          goto LABEL_10;
        }
        break;
      case 5:
        v7 = Container::Manager::Core::Details::ResourceOperation::MaterializeBaseImage(this);
        if ( v7 < 0 )
        {
          v8 = 9493;
          goto LABEL_10;
        }
        break;
      default:
        v7 = -2147467259;
        v8 = 9524;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v7,
          v11);
        return (unsigned int)v7;
    }
  }
  return 0;
}

// ==================== 0x18005c294: Container::Manager::Core::Details::ResourceOperation::MaterializeBaseImage(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::MaterializeBaseImage(
        RTL_SRWLOCK *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  PVOID Ptr; // rax
  Container::Manager::Core::Details::BaseImage *v6; // rsi
  RTL_SRWLOCK *v7; // rbx
  unsigned int v8; // edi
  Csl::Details::AsyncOperationImpl<void> *v9; // rbx
  int v11; // eax
  int v12; // eax
  Csl::Details::AsyncOperationImpl<void> *v13; // rbx
  int v14; // ebx
  Csl::Details::AsyncOperationImpl<void> *v15; // rdi
  Csl::Details::AsyncOperationImpl<void> *v16; // rbx
  Csl::Details::AsyncOperationImpl<void> *v17[2]; // [rsp+20h] [rbp-20h] BYREF
  utl::_RefCountBase *v18; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  Ptr = this->Ptr;
  if ( *((_DWORD *)this->Ptr + 4) != 5 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *((_BYTE *)Ptr + 104) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x71,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v6 = *((Container::Manager::Core::Details::BaseImage **)Ptr + 12);
  *(__m128i *)v17 = 0;
  v18 = nullptr;
  v7 = this + 6;
  AcquireSRWLockShared(this + 6);
  if ( *((_BYTE *)this + 69) != 0 )
  {
    v8 = 0x800704C7;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25BA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x800704C7LL,
      (int)v17[0]);
    if ( v7 != nullptr )
      ReleaseSRWLockShared(v7);
    Csl::AsyncOperation<void>::Cleanup(v17);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
LABEL_8:
    v9 = v17[0];
    if ( v17[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17[0]);
      operator delete(v9, (const std::nothrow_t *)0x30);
    }
    return v8;
  }
  v11 = Container::Manager::Core::Details::BaseImage::SetPriority(
          v6,
          (Container::Manager::BaseImageOperationPriority)(*((_DWORD *)this + 72) == 1));
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25BE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v11,
      (int)v17[0]);
    if ( v7 != nullptr )
      ReleaseSRWLockShared(v7);
    Csl::AsyncOperation<void>::Cleanup(v17);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
    goto LABEL_8;
  }
  v12 = Container::Manager::Core::Details::BaseImage::MaterializeAsync(v6, (Csl::AsyncOperation<void> *)v17);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25C1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v12,
      (int)v17[0]);
    if ( v7 != nullptr )
      ReleaseSRWLockShared(v7);
    Csl::AsyncOperation<void>::Cleanup(v17);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
    goto LABEL_8;
  }
  if ( v7 != nullptr )
    ReleaseSRWLockShared(v7);
  v13 = v17[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v17[1] + 4)) )
  {
    v14 = -2147023436;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25C4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v14,
      (int)v17[0]);
    Csl::AsyncOperation<void>::Cleanup(v17);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
    v15 = v17[0];
    if ( v17[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17[0]);
      operator delete(v15, (const std::nothrow_t *)0x30);
    }
    return (unsigned int)v14;
  }
  v14 = *(_DWORD *)v13;
  if ( v14 < 0 )
    goto LABEL_28;
  Csl::AsyncOperation<void>::Cleanup(v17);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  v16 = v17[0];
  if ( v17[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17[0]);
    operator delete(v16, (const std::nothrow_t *)0x30);
  }
  return 0;
}

// ==================== 0x18005c734: Container::Manager::Core::Details::ResourceOperation::MaterializeSnapshot(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::MaterializeSnapshot(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  const unsigned __int16 **v2; // rdi
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  char *v8; // rax
  bool v9; // r8
  Csl::Details::AsyncOperationImpl<void> *v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  const char *v13; // r9
  Csl::Details::AsyncOperationImpl<void> *v14; // rbx
  int v15; // ecx
  enum Container::Manager::Core::Details::ComputeSystemOperationPriority v16; // edx
  int v17; // eax
  unsigned int v18; // r15d
  Csl::Details::AsyncOperationImpl<void> *v19; // rbx
  Container::Manager::Core::Details::SnapshotOperation *v20; // r15
  Csl::Details::AsyncOperationImpl<void> *v21; // rbx
  Csl::Details::AsyncOperationImpl<void> *v22; // rbx
  int v24; // [rsp+20h] [rbp-40h]
  int v25; // [rsp+20h] [rbp-40h]
  Csl::Details::AsyncOperationImpl<void> *v26[2]; // [rsp+40h] [rbp-20h] BYREF
  utl::_RefCountBase *v27; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  Container::Manager::Core::ResourceHandle *v29; // [rsp+98h] [rbp+38h] BYREF

  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v29);
  v2 = (const unsigned __int16 **)v29;
  if ( v29 == nullptr )
  {
    v3 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x271F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v24);
    return v3;
  }
  v26[0] = (Csl::Details::AsyncOperationImpl<void> *)L"ResourceOperation_MaterializeSnapshot";
  v26[1] = (Csl::Details::AsyncOperationImpl<void> *)37;
  v4 = Container::Manager::Core::ResourceHandle::Initialize(
         v29,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v26);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
    v6 = 10017;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v5,
      v24);
    goto LABEL_51;
  }
  v7 = Container::Manager::Core::ResourceHandle::AddResource(v2, *(_GUID **)this);
  v3 = v7;
  if ( v7 < 0 )
  {
    v5 = (unsigned int)v7;
    v6 = 10020;
    goto LABEL_50;
  }
  v8 = (char *)operator new(0x1E0u, (const std::nothrow_t *)&std::nothrow);
  v10 = (Csl::Details::AsyncOperationImpl<void> *)v8;
  if ( v8 == nullptr )
  {
    v3 = 0x8007000E;
    v5 = 2147942414LL;
    v6 = 10024;
    goto LABEL_50;
  }
  *v8 = 0;
  *((_DWORD *)v8 + 1) = 0;
  *((_QWORD *)v8 + 1) = 0;
  *((_QWORD *)v8 + 2) = 0;
  *((_QWORD *)v8 + 3) = 0;
  *((_QWORD *)v8 + 4) = 0;
  *((_QWORD *)v8 + 5) = 0;
  v8[44] = 0;
  v8[48] = 0;
  *((_QWORD *)v8 + 7) = 0;
  *((_QWORD *)v8 + 8) = 0;
  *((_QWORD *)v8 + 9) = 0;
  *((_QWORD *)v8 + 10) = 0;
  *((_QWORD *)v8 + 11) = 0;
  *((_QWORD *)v8 + 12) = 0;
  *((_QWORD *)v8 + 13) = 0;
  *((_QWORD *)v8 + 14) = 0;
  *((_QWORD *)v8 + 15) = 0;
  *((_QWORD *)v8 + 16) = 0;
  *((_QWORD *)v8 + 17) = 0;
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)(v8 + 144),
    "SnapshotOperation",
    v9);
  *((_QWORD *)v10 + 18) = &CmTraceProvider::SnapshotOperation::`vftable';
  if ( *((_BYTE *)this + 272) == 0 )
    __int2c();
  v11 = Container::Manager::Core::Details::SnapshotOperation::Initialize(
          v10,
          (const Container::Manager::Core::ResourceHandle *)v2,
          (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 192),
          (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 176),
          (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 224),
          *((Container::Manager::Core::Details::ResourceBroker **)this + 21),
          *((const Container::Manager::Core::Details::ConfigurationBuilder **)this + 26));
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2731,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v11,
      v25);
    Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(v10);
    v12 = 480;
LABEL_12:
    operator delete(v10, (const std::nothrow_t *)v12);
LABEL_51:
    Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v2);
    operator delete(v2, (const std::nothrow_t *)0x1A8);
    return v3;
  }
  *(__m128i *)v26 = 0;
  v27 = nullptr;
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  if ( *((_BYTE *)this + 69) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x273C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x800704C7LL,
      v25);
    if ( this != (Container::Manager::Core::Details::ResourceOperation *)-48LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 6);
    Csl::AsyncOperation<void>::Cleanup(v26);
    if ( v27 != nullptr )
      utl::_RefCountBase::_DecStrong(v27);
    v14 = v26[0];
    if ( v26[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
      operator delete(v14, (const std::nothrow_t *)0x30);
    }
    Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(v10);
    operator delete(v10, (const std::nothrow_t *)0x1E0);
    v3 = 0x800704C7;
    goto LABEL_51;
  }
  v15 = *((_DWORD *)this + 72);
  if ( v15 == 0 || (v16 = 1, v15 != 1) )
    v16 = 0;
  if ( *((_QWORD *)v10 + 7) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1A9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      v13);
  Container::Manager::Core::Details::ComputeSystemOperation::SetPriority(
    *((Container::Manager::Core::Details::ComputeSystemOperation **)v10 + 4),
    v16);
  v17 = Container::Manager::Core::Details::SnapshotOperation::Start(v10, (Csl::AsyncOperation<void> *)v26);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2743,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v17,
      v25);
    if ( this != (Container::Manager::Core::Details::ResourceOperation *)-48LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 6);
    Csl::AsyncOperation<void>::Cleanup(v26);
    if ( v27 != nullptr )
      utl::_RefCountBase::_DecStrong(v27);
    v19 = v26[0];
    if ( v26[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
      operator delete(v19, (const std::nothrow_t *)0x30);
    }
    Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(v10);
    operator delete(v10, (const std::nothrow_t *)0x1E0);
    v3 = v18;
    goto LABEL_51;
  }
  v20 = *((Container::Manager::Core::Details::SnapshotOperation **)this + 32);
  *((_QWORD *)this + 32) = v10;
  if ( v20 != nullptr )
  {
    Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(v20);
    operator delete(v20, (const std::nothrow_t *)0x1E0);
  }
  if ( this != (Container::Manager::Core::Details::ResourceOperation *)-48LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 6);
  v21 = v26[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v26[1] + 4)) )
  {
    v3 = 0x800705B4;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2749,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v3,
      v25);
    Csl::AsyncOperation<void>::Cleanup(v26);
    if ( v27 != nullptr )
      utl::_RefCountBase::_DecStrong(v27);
    v10 = v26[0];
    if ( v26[0] == nullptr )
      goto LABEL_51;
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
    v12 = 48;
    goto LABEL_12;
  }
  v3 = *(_DWORD *)v21;
  if ( (v3 & 0x80000000) != 0 )
    goto LABEL_40;
  Csl::AsyncOperation<void>::Cleanup(v26);
  if ( v27 != nullptr )
    utl::_RefCountBase::_DecStrong(v27);
  v22 = v26[0];
  if ( v26[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v26[0]);
    operator delete(v22, (const std::nothrow_t *)0x30);
  }
  Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v2);
  operator delete(v2, (const std::nothrow_t *)0x1A8);
  return 0;
}

// ==================== 0x18005cbc4: Container::Manager::Core::Details::ResourceOperation::MaterializeStorage(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::MaterializeStorage(
        Container::Manager::Core::Details::ResourceOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rax
  Container::Manager::Core::Details::ContainerStorage *v6; // r15
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  int BootOperationsIfNeeded; // r14d
  const Container::Manager::Core::Details::Layer *LeafLayerRecurse; // rax
  Container::Manager::Core::ResourceHandle *v13; // rbx
  __int64 v14; // rdx
  utl::_RefCountBase **v15; // rbx
  __int64 v16; // rdx
  Container::Manager::Core::ResourceHandle *v17; // rax
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rdx
  utl::_RefCountBase **v22; // rbx
  int v24; // eax
  Csl::Details::AsyncOperationImpl<void> *v25; // rbx
  int v26; // ebx
  Csl::Details::AsyncOperationImpl<void> *v27; // rsi
  utl::_RefCountBase **v28; // rsi
  utl::_RefCountBase **v29; // rbx
  bool v30; // zf
  Container::Manager::Core::ResourceHandle *v31[2]; // [rsp+20h] [rbp-30h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v32[2]; // [rsp+30h] [rbp-20h] BYREF
  utl::_RefCountBase *v33; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  Container::Manager::Core::ResourceHandle *v35; // [rsp+80h] [rbp+30h] BYREF

  v5 = *(_QWORD *)this;
  if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *(_BYTE *)(v5 + 40) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v6 = *(Container::Manager::Core::Details::ContainerStorage **)(v5 + 32);
  *(_OWORD *)v31 = 0;
  v7 = 0;
  while ( 1 )
  {
    BootOperationsIfNeeded = Container::Manager::Core::Details::ResourceOperation::ExecuteFirstBootOperationsIfNeeded(
                               this,
                               v6,
                               (struct utl::optional<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)v31);
    if ( BootOperationsIfNeeded < 0 )
    {
      v16 = 9700;
      goto LABEL_59;
    }
    LeafLayerRecurse = Container::Manager::Core::Details::Resource::GetLeafLayerRecurse(
                         *(const Container::Manager::Core::Details::Resource **)this,
                         v8,
                         v9,
                         v10);
    if ( *((_BYTE *)LeafLayerRecurse + 776) == 0 || (*((_BYTE *)LeafLayerRecurse + 228) & 8) == 0 )
      break;
    LOBYTE(v35) = 0;
    BootOperationsIfNeeded = Container::Manager::Core::Details::SpecializationLayer::IsEdgeVersionCurrent(
                               (const Container::Manager::Core::Details::Layer *)((char *)LeafLayerRecurse + 384),
                               (bool *)&v35);
    if ( BootOperationsIfNeeded < 0 )
    {
      v16 = 9713;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)BootOperationsIfNeeded,
        (int)v31[0]);
      if ( LOBYTE(v31[1]) != 0 )
      {
        v15 = (utl::_RefCountBase **)v31[0];
        v30 = v31[0] == nullptr;
        v31[0] = nullptr;
        if ( !v30 )
          goto LABEL_61;
      }
      return (unsigned int)BootOperationsIfNeeded;
    }
    if ( (_BYTE)v35 == 0 && ++v7 < 2 )
      continue;
    break;
  }
  if ( LOBYTE(v31[1]) == 0 )
  {
    *(__m128i *)v32 = 0;
    v33 = nullptr;
    v24 = Container::Manager::Core::Details::ContainerStorage::MaterializeAsync(v6, (Csl::AsyncOperation<void> *)v32);
    v19 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x261A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v24,
        (int)v31[0]);
      Csl::AsyncOperation<void>::Cleanup(v32);
      if ( v33 != nullptr )
        utl::_RefCountBase::_DecStrong(v33);
      v13 = v32[0];
      if ( v32[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v32[0]);
        v20 = 48;
LABEL_26:
        operator delete(v13, (const std::nothrow_t *)v20);
      }
      goto LABEL_29;
    }
    v25 = v32[1];
    if ( wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v32[1] + 4)) )
    {
      v26 = *(_DWORD *)v25;
      if ( v26 >= 0 )
      {
        Csl::AsyncOperation<void>::Cleanup(v32);
        if ( v33 != nullptr )
          utl::_RefCountBase::_DecStrong(v33);
        v13 = v32[0];
        if ( v32[0] != nullptr )
        {
          Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v32[0]);
          v21 = 48;
          goto LABEL_53;
        }
LABEL_54:
        if ( LOBYTE(v31[1]) != 0 )
        {
          v29 = (utl::_RefCountBase **)v31[0];
          v31[0] = nullptr;
          if ( v29 != nullptr )
          {
            Container::Manager::Core::ResourceHandle::~ResourceHandle(v29);
            operator delete(v29, (const std::nothrow_t *)0x1A8);
          }
        }
        return 0;
      }
    }
    else
    {
      v26 = -2147023436;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x261C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v26,
      (int)v31[0]);
    Csl::AsyncOperation<void>::Cleanup(v32);
    if ( v33 != nullptr )
      utl::_RefCountBase::_DecStrong(v33);
    v27 = v32[0];
    if ( v32[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v32[0]);
      operator delete(v27, (const std::nothrow_t *)0x30);
    }
    if ( LOBYTE(v31[1]) != 0 )
    {
      v28 = (utl::_RefCountBase **)v31[0];
      v31[0] = nullptr;
      if ( v28 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v28);
        operator delete(v28, (const std::nothrow_t *)0x1A8);
      }
    }
    return (unsigned int)v26;
  }
  if ( *((_BYTE *)this + 272) == 0 )
    __int2c();
  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v35);
  v13 = v35;
  if ( v35 != nullptr )
  {
    v32[0] = (Csl::Details::AsyncOperationImpl<void> *)L"ResourceOperation_MaterializeStorage";
    v32[1] = (Csl::Details::AsyncOperationImpl<void> *)36;
    BootOperationsIfNeeded = Container::Manager::Core::ResourceHandle::Initialize(
                               v35,
                               (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v32);
    if ( BootOperationsIfNeeded < 0 )
    {
      v14 = 9741;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)BootOperationsIfNeeded,
        (int)v31[0]);
      Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v13);
      operator delete(v13, (const std::nothrow_t *)0x1A8);
      if ( LOBYTE(v31[1]) != 0 )
      {
        v15 = (utl::_RefCountBase **)v31[0];
        v31[0] = nullptr;
        if ( v15 != nullptr )
        {
LABEL_61:
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v15);
          operator delete(v15, (const std::nothrow_t *)0x1A8);
        }
      }
      return (unsigned int)BootOperationsIfNeeded;
    }
    BootOperationsIfNeeded = Container::Manager::Core::ResourceHandle::AddResource(
                               (const unsigned __int16 **)v13,
                               *(_GUID **)this);
    if ( BootOperationsIfNeeded < 0 )
    {
      v14 = 9743;
      goto LABEL_16;
    }
    if ( LOBYTE(v31[1]) == 0 )
      __int2c();
    v17 = v31[0];
    v31[0] = nullptr;
    v35 = v17;
    v18 = Container::Manager::Core::Details::ResourceBroker::MoveResource(*((_QWORD *)this + 21), &v35, v13);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2614,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v18,
        (int)v31[0]);
      Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v13);
      v20 = 424;
      goto LABEL_26;
    }
    Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v13);
    v21 = 424;
LABEL_53:
    operator delete(v13, (const std::nothrow_t *)v21);
    goto LABEL_54;
  }
  v19 = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x260B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)0x8007000ELL,
    (int)v31[0]);
LABEL_29:
  if ( LOBYTE(v31[1]) != 0 )
  {
    v22 = (utl::_RefCountBase **)v31[0];
    v31[0] = nullptr;
    if ( v22 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v22);
      operator delete(v22, (const std::nothrow_t *)0x1A8);
    }
  }
  return v19;
}

// ==================== 0x18005cfe4: Container::Manager::Core::Details::ResourceOperation::MaterializeZygote(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::MaterializeZygote(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  utl::_RefCountBase **v2; // rdi
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r9
  Container::Manager::Core::ResourceHandle *v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  Container::Manager::Core::ResourceHandle *v11; // rcx
  const char *v12; // r9
  Csl::Details::AsyncOperationImpl<void> *v13; // rbx
  int v14; // eax
  unsigned int v15; // r15d
  Csl::Details::AsyncOperationImpl<void> *v16; // rbx
  Container::Manager::Core::Details::ZygoteOperation *v17; // r15
  Csl::Details::AsyncOperationImpl<void> *v18; // rbx
  Csl::Details::AsyncOperationImpl<void> *v19; // rsi
  Csl::Details::AsyncOperationImpl<void> *v20; // rbx
  int v21; // [rsp+20h] [rbp-40h]
  int v22; // [rsp+20h] [rbp-40h]
  Csl::Details::AsyncOperationImpl<void> *v23[2]; // [rsp+40h] [rbp-20h] BYREF
  utl::_RefCountBase *v24; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  Container::Manager::Core::ResourceHandle *v26; // [rsp+88h] [rbp+28h] BYREF

  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v26);
  v2 = (utl::_RefCountBase **)v26;
  if ( v26 == nullptr )
  {
    v3 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2765,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v21);
    return v3;
  }
  v23[0] = (Csl::Details::AsyncOperationImpl<void> *)L"ResourceOperation_MaterializeZygote";
  v23[1] = (Csl::Details::AsyncOperationImpl<void> *)35;
  v5 = Container::Manager::Core::ResourceHandle::Initialize(
         v26,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v23);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 10087;
LABEL_8:
    v7 = (unsigned int)v5;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v7,
      v21);
LABEL_45:
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v2);
    operator delete(v2, (const std::nothrow_t *)0x1A8);
    return v3;
  }
  v5 = Container::Manager::Core::ResourceHandle::AddResource((const unsigned __int16 **)v2, *(_GUID **)this);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 10090;
    goto LABEL_8;
  }
  wil::make_unique_nothrow<Container::Manager::Core::Details::ZygoteOperation,>(&v26);
  v8 = v26;
  if ( v26 == nullptr )
  {
    v3 = 0x8007000E;
    v7 = 2147942414LL;
    v6 = 10094;
    goto LABEL_9;
  }
  if ( *((_BYTE *)this + 272) == 0 )
    __int2c();
  v9 = Container::Manager::Core::Details::ZygoteOperation::Initialize(
         v26,
         (const Container::Manager::Core::ResourceHandle *)v2,
         (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 192),
         (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 176),
         (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 224),
         *((Container::Manager::Core::Details::ResourceBroker **)this + 21),
         *((const Container::Manager::Core::Details::ConfigurationBuilder **)this + 26));
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2777,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v9,
      v22);
    Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(v8);
    v10 = 560;
    v11 = v8;
LABEL_44:
    operator delete(v11, (const std::nothrow_t *)v10);
    goto LABEL_45;
  }
  *(__m128i *)v23 = 0;
  v24 = nullptr;
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  if ( *((_BYTE *)this + 69) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2782,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x800704C7LL,
      v22);
    if ( this != (Container::Manager::Core::Details::ResourceOperation *)-48LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 6);
    Csl::AsyncOperation<void>::Cleanup(v23);
    if ( v24 != nullptr )
      utl::_RefCountBase::_DecStrong(v24);
    v13 = v23[0];
    if ( v23[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v23[0]);
      operator delete(v13, (const std::nothrow_t *)0x30);
    }
    Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(v8);
    operator delete(v8, (const std::nothrow_t *)0x230);
    v3 = 0x800704C7;
    goto LABEL_45;
  }
  if ( *((_QWORD *)v8 + 14) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x19E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
      v12);
  Container::Manager::Core::Details::ComputeSystemOperation::SetPriority(
    *((Container::Manager::Core::Details::ComputeSystemOperation **)v8 + 4),
    (enum Container::Manager::Core::Details::ComputeSystemOperationPriority)(*((_DWORD *)this + 72) == 1));
  v14 = Container::Manager::Core::Details::ZygoteOperation::Start(v8, (Csl::AsyncOperation<void> *)v23);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2789,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v14,
      v22);
    if ( this != (Container::Manager::Core::Details::ResourceOperation *)-48LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 6);
    Csl::AsyncOperation<void>::Cleanup(v23);
    if ( v24 != nullptr )
      utl::_RefCountBase::_DecStrong(v24);
    v16 = v23[0];
    if ( v23[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v23[0]);
      operator delete(v16, (const std::nothrow_t *)0x30);
    }
    Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(v8);
    operator delete(v8, (const std::nothrow_t *)0x230);
    v3 = v15;
    goto LABEL_45;
  }
  v17 = *((Container::Manager::Core::Details::ZygoteOperation **)this + 33);
  *((_QWORD *)this + 33) = v8;
  if ( v17 != nullptr )
  {
    Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(v17);
    operator delete(v17, (const std::nothrow_t *)0x230);
  }
  if ( this != (Container::Manager::Core::Details::ResourceOperation *)-48LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 6);
  v18 = v23[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v23[1] + 4)) )
  {
    v3 = 0x800705B4;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x278F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v3,
      v22);
    Csl::AsyncOperation<void>::Cleanup(v23);
    if ( v24 != nullptr )
      utl::_RefCountBase::_DecStrong(v24);
    v19 = v23[0];
    if ( v23[0] == nullptr )
      goto LABEL_45;
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v23[0]);
    v10 = 48;
    v11 = v19;
    goto LABEL_44;
  }
  v3 = *(_DWORD *)v18;
  if ( (v3 & 0x80000000) != 0 )
    goto LABEL_40;
  Csl::AsyncOperation<void>::Cleanup(v23);
  if ( v24 != nullptr )
    utl::_RefCountBase::_DecStrong(v24);
  v20 = v23[0];
  if ( v23[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v23[0]);
    operator delete(v20, (const std::nothrow_t *)0x30);
  }
  Container::Manager::Core::ResourceHandle::~ResourceHandle(v2);
  operator delete(v2, (const std::nothrow_t *)0x1A8);
  return 0;
}

// ==================== 0x18005d3ec: Container::Manager::Core::Details::ResourceOperation::Merge(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::Merge(
        Container::Manager::Core::Details::ResourceOperation *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  Container::Manager::Core::Details::ContainerStorage *v8; // rsi
  void *v9; // rdi
  bool v10; // dl
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v16; // [rsp+20h] [rbp-30h] BYREF
  _WORD *v17; // [rsp+28h] [rbp-28h]
  _WORD *v18; // [rsp+30h] [rbp-20h]
  _WORD v19[8]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_BYTE *)this + 160) = 1;
  v5 = *(_QWORD *)this;
  if ( *(_DWORD *)(v5 + 16) != 1 )
  {
    v6 = -2147467259;
    v7 = 9449;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v6,
      v16);
    return (unsigned int)v6;
  }
  if ( *(_BYTE *)(v5 + 40) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v8 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(
         *((Container::Manager::Core::ResourceHandle **)this + 2),
         a2,
         a3,
         a4);
  v9 = *((void **)this + 11);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl);
  if ( (*((_BYTE *)v8 + 272) & 0x40) == 0 )
  {
    v11 = Container::Manager::Core::Details::ContainerStorage::SetMergeInProgress(v8, v10, nullptr);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF9B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v11,
        v16);
      goto LABEL_23;
    }
  }
  LOWORD(v16) = 0;
  v17 = v19;
  v18 = v19;
  v19[0] = 0;
  v20 = 0;
  if ( *((_BYTE *)v8 + 184) == 0 )
    __int2c();
  v12 = Csl::VirtualDisk::Open(
          (Csl::VirtualDisk *)&v16,
          (Container::Manager::Core::Details::ContainerStorage *)((char *)v8 + 152),
          (_OPEN_VIRTUAL_DISK_FLAG)640);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 4003;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v12,
      v16);
LABEL_12:
    Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v16);
    goto LABEL_23;
  }
  v12 = Csl::VirtualDisk::Merge((Csl::VirtualDisk *)&v16, v9);
  v6 = v12;
  if ( v12 == -2147023901 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xFAB,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
           (const char *)0x4C7,
           v16);
    goto LABEL_12;
  }
  if ( v12 < 0 )
  {
    v13 = 4014;
    goto LABEL_11;
  }
  AcquireSRWLockExclusive((PSRWLOCK)v8 + 29);
  v14 = Container::Manager::Core::Details::ContainerStorage::SetFlagsLocked(
          v8,
          (Container::Manager::Core::Details::ContainerStorageFlags)(*((_DWORD *)v8 + 68) & 0xFFFFFFBD | 2));
  v6 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFBD,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v14,
      v16);
    if ( v8 != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
      ReleaseSRWLockExclusive((PSRWLOCK)v8 + 29);
    goto LABEL_12;
  }
  if ( v8 != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
    ReleaseSRWLockExclusive((PSRWLOCK)v8 + 29);
  Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v16);
  v6 = 0;
LABEL_23:
  if ( v6 < 0 )
  {
    v7 = 9441;
    goto LABEL_25;
  }
  return 0;
}

// ==================== 0x18005e5f4: Container::Manager::Core::Details::ResourceOperation::OnDependencyCompleted(long,Container::Manager::Core::Details::ResourceOperation *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ResourceOperation::OnDependencyCompleted(
        Container::Manager::Core::Details::ResourceOperation *this,
        int a2,
        Container::Manager::Core::Details::ResourceOperation *a3)
{
  utl::_RefCountBase *v6; // r15
  char *v7; // rbx
  const char *v8; // r9
  utl::_TreeNodeHeader<Csl::Path> *v9; // r14
  utl::_TreeNodeHeader<Csl::Path> *v10; // rsi
  utl::_TreeNodeHeader<Csl::Path> *v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rax
  Container::Manager::Core::Details::ResourceOperation::DependencyContext *v15; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v17; // [rsp+50h] [rbp+8h] BYREF

  v6 = nullptr;
  v7 = (char *)this + 48;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  *((_DWORD *)v7 + 2) = GetCurrentThreadId();
  if ( *((_BYTE *)this + 161) != 0 || *((_DWORD *)this + 16) == 4 )
  {
    *((_DWORD *)v7 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v7);
    return;
  }
  v9 = (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128);
  v10 = (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128);
  if ( *((Container::Manager::Core::Details::ResourceOperation **)this + 18) != (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128) )
  {
    v11 = *(utl::_TreeNodeHeader<Csl::Path> **)v9;
    do
    {
      if ( *((_QWORD *)v11 + 3) < (unsigned __int64)a3 )
      {
        v12 = 16;
      }
      else
      {
        v10 = v11;
        v12 = 8;
      }
      v11 = *(utl::_TreeNodeHeader<Csl::Path> **)((char *)v11 + v12);
    }
    while ( v11 != (utl::_TreeNodeHeader<Csl::Path> *)&utl::_TreeSentinel );
    if ( v10 != v9 )
    {
      if ( (unsigned __int64)a3 >= *((_QWORD *)v10 + 3) )
      {
        v13 = 0;
        goto LABEL_14;
      }
      v10 = (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128);
    }
  }
  v13 = 1;
LABEL_14:
  if ( v13 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2428,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      v8);
  if ( a2 >= 0 || a2 == -2147023673 && *((_BYTE *)a3 + 14) != 0 )
  {
    v14 = *((_QWORD *)v10 + 4);
    v6 = *(utl::_RefCountBase **)(v14 + 16);
    *(_QWORD *)(v14 + 8) = 0;
    *(_QWORD *)(v14 + 16) = 0;
    utl::_TreeNodeHeader<Csl::Path>::_Traverse(v10, true);
    utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
      (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128),
      v10);
    --*((_QWORD *)this + 19);
    v15 = *((Container::Manager::Core::Details::ResourceOperation::DependencyContext **)v10 + 4);
    *((_QWORD *)v10 + 4) = 0;
    if ( v15 != nullptr )
    {
      Container::Manager::Core::Details::ResourceOperation::DependencyContext::~DependencyContext(v15);
      operator delete(v15, (const std::nothrow_t *)0x20);
    }
    operator delete(v10, (const std::nothrow_t *)&std::nothrow);
    if ( *((Container::Manager::Core::Details::ResourceOperation **)this + 18) == (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128)
      && *((_DWORD *)this + 16) == 2 )
    {
      *((_BYTE *)this + 68) = 1;
      *((_DWORD *)this + 16) = 3;
      SubmitThreadpoolWork(*((PTP_WORK *)this + 10));
    }
    *((_DWORD *)v7 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v7);
  }
  else
  {
    wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::operator=(
      (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 280),
      (wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)(*((_QWORD *)v10 + 4) + 24LL));
    v17 = v7;
    Container::Manager::Core::Details::ResourceOperation::CompleteOperationLocked((__int64)this, a2, (__int64 *)&v17);
  }
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
}

// ==================== 0x18005e7f0: Container::Manager::Core::Details::ResourceOperation::OnDependencyCompleted(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::ResourceOperation::OnDependencyCompleted(
        int a1,
        Container::Manager::Core::Details::ResourceOperation **a2)
{
  Container::Manager::Core::Details::ResourceOperation::OnDependencyCompleted(*a2, a1, a2[1]);
}

// ==================== 0x1800603c0: Container::Manager::Core::Details::ResourceOperation::ResourceOperationThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::ResourceOperation::ResourceOperationThread(
        PTP_CALLBACK_INSTANCE Instance,
        Container::Manager::Core::Details::ResourceOperation *Context,
        PTP_WORK Work)
{
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x245C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v5);
  v4 = Container::Manager::Core::Details::ResourceOperation::Execute(Context);
  Container::Manager::Core::Details::ResourceOperation::CompleteOperation((RTL_SRWLOCK *)Context, v4);
}

// ==================== 0x18006130c: Container::Manager::Core::Details::ResourceOperation::SetPriority(Container::Manager::Core::Details::ResourceOperationPriority) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::SetPriority(
        Container::Manager::Core::Details::ResourceOperation *this,
        enum Container::Manager::Core::Details::ResourceOperationPriority a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Container::Manager::Core::Details::ResourceOperation::SetPriorityInternal(this, a2, false);
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2264,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}

// ==================== 0x18006134c: Container::Manager::Core::Details::ResourceOperation::SetPriorityInternal(Container::Manager::Core::Details::ResourceOperationPriority,bool) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::SetPriorityInternal(
        RTL_SRWLOCK *this,
        signed int a2,
        char a3)
{
  char *v6; // rbx
  const char *v7; // r9
  _BYTE *v8; // rax
  RTL_SRWLOCK v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  Container::Manager::Core::Details::BaseImage *v13; // r8
  Container::Manager::BaseImageOperationPriority v14; // edx
  int v15; // eax
  __int64 v17; // r8
  enum Container::Manager::Core::Details::ComputeSystemOperationPriority v18; // edx
  _DWORD *v19; // r8
  void *v20; // rdi
  HANDLE ProcessHeap; // rax
  __int128 v22; // [rsp+20h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+30h] [rbp-40h]
  __m128i v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h]
  int v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  char v28; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v30; // [rsp+B0h] [rbp+40h] BYREF

  v6 = (char *)(this + 6);
  AcquireSRWLockExclusive(this + 6);
  *((_DWORD *)v6 + 2) = GetCurrentThreadId();
  v8 = (char *)this + 292;
  if ( a3 != 0 )
    *v8 = 1;
  if ( *((_DWORD *)this + 16) == 4 || a2 == *((_DWORD *)this + 72) || a2 < *((_DWORD *)this + 72) && *v8 != 0 )
    goto LABEL_56;
  if ( *((_DWORD *)this + 16) == 3 )
  {
    if ( *((_BYTE *)this + 272) == 0 )
      __int2c();
    v9.Ptr = this->Ptr;
    switch ( *((_DWORD *)this->Ptr + 4) )
    {
      case 1:
        v17 = *((_QWORD *)this + 30);
        if ( v17 != 0 )
        {
          if ( a2 == 0 || (v18 = 1, a2 != 1) )
            v18 = 0;
          if ( *(_QWORD *)(v17 + 40) == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x172,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sysprepoperation.cpp",
              v7);
          goto LABEL_46;
        }
        v17 = *((_QWORD *)this + 31);
        if ( v17 != 0 )
        {
          if ( a2 == 0 || (v18 = 1, a2 != 1) )
            v18 = 0;
          if ( *(_QWORD *)(v17 + 40) == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x1BB,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\firstbootoperation.cpp",
              v7);
          goto LABEL_46;
        }
        break;
      case 2:
        break;
      case 3:
        v17 = *((_QWORD *)this + 32);
        if ( v17 != 0 )
        {
          if ( a2 == 0 || (v18 = 1, a2 != 1) )
            v18 = 0;
          if ( *(_QWORD *)(v17 + 56) == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x1A9,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
              v7);
          goto LABEL_46;
        }
        break;
      case 4:
        v17 = *((_QWORD *)this + 33);
        if ( v17 != 0 )
        {
          if ( a2 == 0 || (v18 = 1, a2 != 1) )
            v18 = 0;
          if ( *(_QWORD *)(v17 + 112) == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x19E,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\zygote.cpp",
              v7);
LABEL_46:
          Container::Manager::Core::Details::ComputeSystemOperation::SetPriority(
            *(Container::Manager::Core::Details::ComputeSystemOperation **)(v17 + 32),
            v18);
        }
        break;
      case 5:
        if ( *((_BYTE *)v9.Ptr + 104) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x71,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v7);
        v13 = *((Container::Manager::Core::Details::BaseImage **)v9.Ptr + 12);
        if ( a2 == 0 || (v14 = 1, a2 != 1) )
          v14 = 0;
        v15 = Container::Manager::Core::Details::BaseImage::SetPriority(v13, v14);
        v10 = v15;
        if ( v15 < 0 )
        {
          v11 = (unsigned int)v15;
          v12 = 8879;
          goto LABEL_22;
        }
        break;
      default:
        v10 = 0x80004005;
        v11 = 2147500037LL;
        v12 = 8937;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)v11,
          v22);
        *((_DWORD *)v6 + 2) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v6);
        return v10;
    }
    v19 = *((_DWORD **)this + 71);
    if ( *v19 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)&v22,
        (struct wil::details::IFailureCallback *)(this + 37),
        (const wil::details::StoredCallContextInfo *)(v19 + 10));
    }
    else
    {
      v22 = 0;
      *(_OWORD *)lpMem = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0;
    }
    v30 = a2;
    CmTraceProvider::ResourceOperation::SetPriorityResourceOperation<unsigned long>(
      (CmTraceProvider::ResourceOperation *)(this + 37),
      &v30);
    if ( v26 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v24);
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v20 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v20);
    }
  }
  *((_DWORD *)this + 72) = a2;
  if ( *((_DWORD *)this + 16) == 2 )
  {
    Container::Manager::Core::Details::ResourceOperation::TryBoostDependenciesPriorityLocked((Container::Manager::Core::Details::ResourceOperation *)this);
    Container::Manager::Core::Details::ResourceOperation::TryPreemptDependencies((Container::Manager::Core::Details::ResourceOperation *)this);
  }
LABEL_56:
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  return 0;
}

// ==================== 0x1800622a0: Container::Manager::Core::Details::ResourceOperation::StartIfNeeded(void) ====================
// Hidden C++ exception states: #wind=1
int __fastcall Container::Manager::Core::Details::ResourceOperation::StartIfNeeded(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  char *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  int v7; // ecx
  unsigned int v8; // r8d
  const char *v9; // r9
  const _GUID *v10; // r13
  bool v11; // di
  unsigned int v12; // esi
  int Data1; // r14d
  Container::Manager::Core::Details::ResourceOperation **i; // rdi
  int started; // eax
  int v16; // esi
  unsigned int v17; // [rsp+28h] [rbp-E0h]
  unsigned int v18; // [rsp+28h] [rbp-E0h]
  _QWORD v19[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v20[42]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v21[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+320h] [rbp+218h]

  if ( *((_BYTE *)this + 12) != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x214A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
             (const char *)0x139F,
             v17);
  v3 = (char *)this + 48;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  *((_DWORD *)v3 + 2) = GetCurrentThreadId();
  v7 = *((_DWORD *)this + 16);
  if ( (unsigned int)(v7 - 2) <= 2 )
  {
    *((_DWORD *)v3 + 2) = 0;
  }
  else
  {
    if ( v7 == 5 )
    {
      *((_WORD *)this + 34) = 0;
      *((_DWORD *)this + 18) = -2147467259;
      if ( !ResetEvent(*((HANDLE *)this + 11)) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D8, v8, v9);
      Csl::CompletionEvent<void>::ResetEvent(*((Csl::CompletionEvent<void> **)this + 12));
      Csl::CompletionEvent<void>::ResetEvent(*((Csl::CompletionEvent<void> **)this + 14));
      *((_DWORD *)this + 16) = 1;
    }
    *(GUID *)&v19[1] = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    v10 = *(const _GUID **)this;
    if ( *(_DWORD *)(*(_QWORD *)this + 16LL) != 5 )
    {
      *(__m128i *)&v19[1] = *(__m128i *)((char *)Container::Manager::Core::Details::Resource::GetLeafLayerRecurse(
                                                   *(const Container::Manager::Core::Details::Resource **)this,
                                                   v4,
                                                   v5,
                                                   v6)
                                       + 140);
      v10 = *(const _GUID **)this;
    }
    v11 = *((_QWORD *)this + 18) != (_QWORD)this + 128;
    v12 = *((_DWORD *)this + 2);
    Data1 = v10[1].Data1;
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21,
      "ResourceOperation",
      v5);
    v21[0] = &CmTraceProvider::ResourceOperation::`vftable';
    CmTraceProvider::ResourceOperation::StartActivity(
      (CmTraceProvider::ResourceOperation *)v21,
      v10,
      Data1,
      (const _GUID *)&v19[1],
      v12,
      v11);
    if ( *((Container::Manager::Core::Details::ResourceOperation **)this + 18) == (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128) )
    {
      *((_DWORD *)this + 16) = 2;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21,
        false);
      v20[0] = &CmTraceProvider::ResourceOperation::`vftable';
      CmTraceProvider::ResourceOperation::operator=(
        (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 296),
        (CmTraceProvider::ResourceOperation *)v20);
      v20[0] = &CmTraceProvider::ResourceOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
      *((_BYTE *)this + 68) = 1;
      *((_DWORD *)this + 16) = 3;
      SubmitThreadpoolWork(*((PTP_WORK *)this + 10));
    }
    else
    {
      Container::Manager::Core::Details::ResourceOperation::TryBoostDependenciesPriorityLocked(this);
      Container::Manager::Core::Details::ResourceOperation::TryPreemptDependencies(this);
      for ( i = *((Container::Manager::Core::Details::ResourceOperation ***)this + 18);
            i != (Container::Manager::Core::Details::ResourceOperation **)((char *)this + 128);
            i = (Container::Manager::Core::Details::ResourceOperation **)utl::_TreeNodeHeader<Csl::Path>::_Traverse(
                                                                           (utl::_TreeNodeHeader<Csl::Path> *)i,
                                                                           true) )
      {
        started = Container::Manager::Core::Details::ResourceOperation::StartIfNeeded(i[3]);
        v16 = started;
        if ( started < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x219E,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)started,
            v18);
          v21[0] = &CmTraceProvider::ResourceOperation::`vftable';
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21);
          wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21);
          *((_DWORD *)v3 + 2) = 0;
          ReleaseSRWLockExclusive((PSRWLOCK)v3);
          return v16;
        }
      }
      *((_DWORD *)this + 16) = 2;
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20,
        (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21,
        false);
      v20[0] = &CmTraceProvider::ResourceOperation::`vftable';
      CmTraceProvider::ResourceOperation::operator=(
        (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 296),
        (CmTraceProvider::ResourceOperation *)v20);
      v20[0] = &CmTraceProvider::ResourceOperation::`vftable';
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
      wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v20);
    }
    v21[0] = &CmTraceProvider::ResourceOperation::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v21);
    *((_DWORD *)v3 + 2) = 0;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)v3);
  return 0;
}

// ==================== 0x180064000: Container::Manager::Core::Details::ResourceOperation::TryBoostDependenciesPriorityLocked(void) ====================
void __fastcall Container::Manager::Core::Details::ResourceOperation::TryBoostDependenciesPriorityLocked(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  struct utl::_TreeNode<Csl::Path> *v1; // rdi
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v4; // rcx
  signed int v5; // edx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128);
  for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 18);
        i != v1;
        i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
  {
    v4 = *((_QWORD *)i + 3);
    v5 = *((_DWORD *)this + 72);
    if ( v5 >= *(_DWORD *)(v4 + 288) && *(_DWORD *)(v4 + 8) == 5 )
    {
      v6 = Container::Manager::Core::Details::ResourceOperation::SetPriorityInternal((RTL_SRWLOCK *)v4, v5, 1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x235D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v6,
          v7);
    }
  }
}

// ==================== 0x180064088: Container::Manager::Core::Details::ResourceOperation::TryPreemptDependencies(void) ====================
void __fastcall Container::Manager::Core::Details::ResourceOperation::TryPreemptDependencies(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  struct utl::_TreeNode<Csl::Path> *v1; // rdi
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 72) == 1 )
  {
    v1 = (Container::Manager::Core::Details::ResourceOperation *)((char *)this + 128);
    for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 18);
          i != v1;
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      v3 = *((_QWORD *)i + 3);
      if ( *(_BYTE *)(v3 + 14) != 0 )
      {
        v4 = Container::Manager::Core::Details::ResourceOperation::Cancel((RTL_SRWLOCK *)v3);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x232C,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v4,
            v5);
      }
    }
  }
}

// ==================== 0x1800641a0: Container::Manager::Core::Details::ResourceOperation::WaitForCompletion(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::WaitForCompletion(
        Container::Manager::Core::Details::ResourceOperation *this)
{
  int *v1; // rbx
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((int **)this + 12);
  if ( !wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v1 + 1)) )
  {
    v2 = -2147023436;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23BF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v2,
      v4);
    return (unsigned int)v2;
  }
  v2 = *v1;
  if ( v2 < 0 )
    goto LABEL_4;
  return 0;
}

// ==================== 0x1800641f0: Container::Manager::Core::Details::ResourceOperation::WatchForCompletion(Csl::AsyncOperation<void> &) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceOperation::WatchForCompletion(
        Container::Manager::Core::Details::ResourceOperation *this,
        Csl::AsyncOperation<void> *a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v6 = *((_QWORD *)this + 12);
  v2 = *((_QWORD *)this + 13);
  v7 = v2;
  if ( v2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v3 = Csl::AsyncOperation<void>::Initialize(a2, v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23DF,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)(unsigned int)v3,
    v6[0]);
  return v4;
}

