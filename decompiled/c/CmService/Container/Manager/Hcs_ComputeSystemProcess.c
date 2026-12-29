// Binary: CmService.dll
// Group:  Container/Manager/Hcs_ComputeSystemProcess.c
// Functions: 10

// ==================== 0x180120a84: Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess(void) ====================
void __fastcall Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess(
        Container::Manager::Hcs::Details::ComputeSystemProcessImpl **this)
{
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl *v1; // rbx

  v1 = *this;
  *this = nullptr;
  if ( v1 != nullptr )
  {
    Container::Manager::Hcs::Details::ComputeSystemProcessImpl::~ComputeSystemProcessImpl(v1);
    operator delete(v1, (const std::nothrow_t *)0x58);
  }
}

// ==================== 0x180120dd4: Container::Manager::Hcs::ComputeSystemProcess::AcquireOwnershipOfStdErr(void) ====================
wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *__fastcall Container::Manager::Hcs::ComputeSystemProcess::AcquireOwnershipOfStdErr(
        __int64 *a1,
        wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *a2)
{
  __int64 v3; // rax
  char *v4; // rcx
  char v6; // [rsp+28h] [rbp-10h] BYREF

  *(_QWORD *)a2 = 0;
  v3 = *a1;
  v4 = *(char **)(*a1 + 32);
  *(_QWORD *)(v3 + 32) = 0;
  if ( a2 == (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v6 )
  {
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a2,
      v4);
  }
  return a2;
}

// ==================== 0x180120e2c: Container::Manager::Hcs::ComputeSystemProcess::AcquireOwnershipOfStdIn(void) ====================
wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *__fastcall Container::Manager::Hcs::ComputeSystemProcess::AcquireOwnershipOfStdIn(
        __int64 *a1,
        wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *a2)
{
  __int64 v3; // rax
  char *v4; // rcx
  char v6; // [rsp+28h] [rbp-10h] BYREF

  *(_QWORD *)a2 = 0;
  v3 = *a1;
  v4 = *(char **)(*a1 + 16);
  *(_QWORD *)(v3 + 16) = 0;
  if ( a2 == (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v6 )
  {
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a2,
      v4);
  }
  return a2;
}

// ==================== 0x180120e84: Container::Manager::Hcs::ComputeSystemProcess::AcquireOwnershipOfStdOut(void) ====================
wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *__fastcall Container::Manager::Hcs::ComputeSystemProcess::AcquireOwnershipOfStdOut(
        __int64 *a1,
        wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *a2)
{
  __int64 v3; // rax
  char *v4; // rcx
  char v6; // [rsp+28h] [rbp-10h] BYREF

  *(_QWORD *)a2 = 0;
  v3 = *a1;
  v4 = *(char **)(*a1 + 24);
  *(_QWORD *)(v3 + 24) = 0;
  if ( a2 == (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v6 )
  {
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a2,
      v4);
  }
  return a2;
}

// ==================== 0x180123dac: Container::Manager::Hcs::ComputeSystemProcess::CloseAllStdHandles(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystemProcess::CloseAllStdHandles(
        Container::Manager::Hcs::Details::ComputeSystemProcessImpl **this)
{
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl **v1; // rdi
  wil *v2; // rcx
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl *v3; // rcx
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl *v4; // rcx
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl *v5; // rcx
  int v7; // eax
  HANDLE hObject; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+28h] [rbp-50h] BYREF
  __int16 v10; // [rsp+2Ch] [rbp-4Ch]
  int v11; // [rsp+2Eh] [rbp-4Ah]
  int v12; // [rsp+34h] [rbp-44h]
  int v13; // [rsp+38h] [rbp-40h]
  Container::Manager::Hcs::ComputeSystemProcess *v14; // [rsp+40h] [rbp-38h]
  _BYTE v15[32]; // [rsp+48h] [rbp-30h] BYREF

  v1 = this;
  v14 = (Container::Manager::Hcs::ComputeSystemProcess *)this;
  v9 = 1;
  v11 = 0;
  v10 = 0;
  v13 = 1;
  v12 = 3;
  Marshal::ToJson<Schema::Process::ProcessModifyRequest &,>(v15, &v9);
  try
  {
    Container::Manager::Hcs::Details::ComputeSystemProcessImpl::Modify(
      *v1,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v2);
    if ( v7 != -2143878881 && v7 != -2147023728 )
      throw;
    v1 = (Container::Manager::Hcs::Details::ComputeSystemProcessImpl **)v14;
  }
  v3 = *v1;
  hObject = *((HANDLE *)*v1 + 2);
  *((_QWORD *)v3 + 2) = 0;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v4 = *v1;
  hObject = *((HANDLE *)*v1 + 3);
  *((_QWORD *)v4 + 3) = 0;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v5 = *v1;
  hObject = *((HANDLE *)*v1 + 4);
  *((_QWORD *)v5 + 4) = 0;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  return 0;
}

// ==================== 0x180124698: Container::Manager::Hcs::ComputeSystemProcess::GetProcessId(void) ====================
__int64 __fastcall Container::Manager::Hcs::ComputeSystemProcess::GetProcessId(
        Container::Manager::Hcs::ComputeSystemProcess *this)
{
  return *(unsigned int *)(*(_QWORD *)this + 8LL);
}

// ==================== 0x180124a70: Container::Manager::Hcs::ComputeSystemProcess::HasBeenCreatedOrOpened(void) ====================
bool __fastcall Container::Manager::Hcs::ComputeSystemProcess::HasBeenCreatedOrOpened(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v1 = *this;
  v2 = *this + 5;
  AcquireSRWLockShared(v2);
  v3 = LODWORD(v1[6].Ptr) != 0;
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return v3;
}

// ==================== 0x180124bf8: Container::Manager::Hcs::ComputeSystemProcess::Initialize(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::ComputeSystemProcess::Initialize(
        Container::Manager::Hcs::Details::ComputeSystemProcessImpl **this)
{
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl *v2; // rax
  const char *v3; // r9
  Container::Manager::Hcs::Details::ComputeSystemProcessImpl *v4; // rbx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Container::Manager::Hcs::Details::ComputeSystemProcessImpl *)operator new(
                                                                       0x58u,
                                                                       (const std::nothrow_t *)&std::nothrow);
  try
  {
    if ( v2 != nullptr )
      v2 = Container::Manager::Hcs::Details::ComputeSystemProcessImpl::ComputeSystemProcessImpl(v2);
    if ( v2 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x50A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
        v3);
    v4 = *this;
    *this = v2;
    if ( v4 != nullptr )
    {
      Container::Manager::Hcs::Details::ComputeSystemProcessImpl::~ComputeSystemProcessImpl(v4);
      operator delete(v4, (const std::nothrow_t *)0x58);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x511,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x180126c68: Container::Manager::Hcs::ComputeSystemProcess::TerminateAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::ComputeSystemProcess::TerminateAsync(
        void **this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  void *v3; // rcx
  Csl::Details::AsyncOperationImpl<void> **v4; // rax
  const char *v5; // r9
  Csl::Details::AsyncOperationImpl<void> *v6; // rbx
  __int64 result; // rax
  Csl::Details::AsyncOperationImpl<void> *v8; // [rsp+20h] [rbp-28h] BYREF
  utl::_RefCountBase *v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *this;
  try
  {
    v4 = (Csl::Details::AsyncOperationImpl<void> **)Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateAsync(v3);
    Csl::AsyncOperation<void>::operator=(a2, v4);
    Csl::AsyncOperation<void>::Cleanup(&v8);
    if ( v9 != nullptr )
      utl::_RefCountBase::_DecStrong(v9);
    v6 = v8;
    v8 = nullptr;
    if ( v6 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v6);
      operator delete(v6, (const std::nothrow_t *)0x30);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x535,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18012780c: Container::Manager::Hcs::ComputeSystemProcess::WatchForExit(Csl::AsyncOperation<ulong> &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hcs::ComputeSystemProcess::WatchForExit(
        Container::Manager::Hcs::ComputeSystemProcess *this,
        Csl::Details::AsyncOperationImpl<unsigned long> **a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  Csl::Details::AsyncOperationImpl<unsigned long> *v6; // rax
  Csl::Details::AsyncOperationImpl<unsigned long> *v7; // rdi
  Csl::Details::AsyncOperationImpl<unsigned long> *v8; // rax
  Csl::Details::AsyncOperationImpl<unsigned long> *v9; // rdx
  utl::_RefCountBase *v10; // rcx
  const char *v11; // r9
  Csl::Details::AsyncOperationImpl<unsigned long> *v12; // rbx
  __int64 result; // rax
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  Csl::Details::AsyncOperationImpl<unsigned long> *v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD *)this;
  memset(v16, 0, 24);
  v4 = *(_QWORD *)(v3 + 80);
  *(_QWORD *)v14 = *(_QWORD *)(v3 + 72);
  v15 = v4;
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = Csl::AsyncOperation<unsigned long>::Initialize(v16, v14);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystemprocess.cpp",
        (const char *)(unsigned int)v5,
        v14[0]);
    if ( a2 != v16 )
    {
      Csl::AsyncOperation<unsigned long>::Cleanup(a2);
      v6 = v16[0];
      v16[0] = nullptr;
      v7 = *a2;
      *a2 = v6;
      if ( v7 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>(v7);
        operator delete(v7, (const std::nothrow_t *)0x38);
      }
      v8 = v16[1];
      v9 = v16[2];
      *(__m128i *)&v16[1] = 0;
      a2[1] = v8;
      v10 = a2[2];
      a2[2] = v9;
      if ( v10 != nullptr )
        utl::_RefCountBase::_DecStrong(v10);
    }
    Csl::AsyncOperation<unsigned long>::Cleanup(v16);
    if ( v16[2] != nullptr )
      utl::_RefCountBase::_DecStrong(v16[2]);
    v12 = v16[0];
    if ( v16[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>(v16[0]);
      operator delete(v12, (const std::nothrow_t *)0x38);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x547,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\hcsabstractionlib.cpp",
                           v11);
  }
  return result;
}

