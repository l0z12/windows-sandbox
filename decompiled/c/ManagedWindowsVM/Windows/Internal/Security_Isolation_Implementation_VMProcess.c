// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMProcess.c
// Functions: 11

// ==================== 0x14000cb24: Windows::Internal::Security::Isolation::Implementation::VMProcess::~VMProcess(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::~VMProcess(
        Windows::Internal::Security::Isolation::Implementation::VMProcess *this,
        void *a2)
{
  __int64 v3; // rcx
  void *v4; // rcx
  unsigned int v5; // r8d
  const char *v6; // r9
  Container::Manager::Helpers *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 8);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 8) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((void **)this + 7);
  if ( v4 != nullptr && !CloseHandle(v4) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v5, v6);
  v7 = *((Container::Manager::Helpers **)this + 6);
  if ( v7 != nullptr )
    Container::Manager::Helpers::CloseCmsProcess(v7, a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>(this);
}

// ==================== 0x1400153d0: Windows::Internal::Security::Isolation::Implementation::VMProcess::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMProcess *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMProcess>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140016930: Windows::Internal::Security::Isolation::Implementation::VMProcess::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMProcess *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMProcess", 0x2Du, a2);
}

// ==================== 0x1400197a0: Windows::Internal::Security::Isolation::Implementation::VMProcess::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMProcess *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMProcess>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x1400197b0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMProcess::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMProcess::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMProcess *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x14001b610: Windows::Internal::Security::Isolation::Implementation::VMProcess::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::Release(
        Windows::Internal::Security::Isolation::Implementation::VMProcess *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMProcess>::Release(this);
}

// ==================== 0x14001b620: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMProcess::Release`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::Release(__int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMProcess::Release((Windows::Internal::Security::Isolation::Implementation::VMProcess *)(a1 - 8));
}

// ==================== 0x14001e390: Windows::Internal::Security::Isolation::Implementation::VMProcess::StartTermination(Windows::Internal::Security::Isolation::IVMRunningReference *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::StartTermination(
        Windows::Internal::Security::Isolation::Implementation::VMProcess *this,
        struct Windows::Internal::Security::Isolation::IVMRunningReference *a2,
        unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v17; // [rsp+48h] [rbp+18h] BYREF

  if ( a2 == nullptr )
  {
    v5 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v15[0]);
    return v5;
  }
  v7 = 0;
  v17 = 0;
  v8 = *((_QWORD *)this + 8);
  if ( v8 != 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           *((_QWORD *)this + 8),
           &GUID_0cf7f81b_bd7d_54ee_b96b_dbc70b159098,
           &v17);
    v7 = v17;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 < 0 )
  {
    v5 = wil::details::in1diag3::Return_Win32(retaddr, (void *)0x158, a3, (const char *)0x139F, v15[0]);
    v10 = v17;
    if ( v17 != 0 )
    {
      v17 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v5;
  }
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::TryGetActivity(v7, v15, a2);
  if ( *(_QWORD *)v15 == 0 )
  {
    v5 = 0x8007139F;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x8007139FLL,
      0);
    utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v15);
    v11 = v17;
    if ( v17 != 0 )
    {
      v17 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v5;
  }
  v12 = CmsTerminateProcess(*(_QWORD *)(*(_QWORD *)v15 + 8LL), *((_QWORD *)this + 6));
  v5 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v12,
      v15[0]);
    utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v15);
    v13 = v17;
    if ( v17 != 0 )
    {
      v17 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v5;
  }
  utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)v15);
  v14 = v17;
  if ( v17 != 0 )
  {
    v17 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return 0;
}

// ==================== 0x1400202d0: Windows::Internal::Security::Isolation::Implementation::VMProcess::TryGetExitCode(uint *,uchar *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::TryGetExitCode(
        RTL_SRWLOCK *this,
        unsigned int *a2,
        unsigned __int8 *a3)
{
  __int64 v6; // rdx
  void *v8; // rbx
  DWORD v9; // eax
  unsigned int v10; // r8d
  const char *v11; // r9
  unsigned int v12; // ecx
  int ProcessExitCode; // eax
  unsigned int v14; // ebp
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v17; // [rsp+48h] [rbp+10h] BYREF
  __int64 v18; // [rsp+58h] [rbp+20h]

  if ( a2 == nullptr )
  {
    v6 = 224;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v15);
    return 2147942487LL;
  }
  if ( a3 == nullptr )
  {
    v6 = 225;
    goto LABEL_3;
  }
  v8 = *((void **)this + 7);
  v9 = WaitForSingleObjectEx(v8, 0, false);
  if ( v9 == 258 )
  {
    *a3 = 0;
    return 0;
  }
  if ( v9 != 0 || WaitForSingleObjectEx(v8, 0, false) != 0 )
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xADC, v10, v11);
  AcquireSRWLockExclusive(this + 4);
  v17 = 0;
  if ( *((_BYTE *)this + 44) != 0 )
  {
    v12 = *((_DWORD *)this + 10);
    v17 = v12;
    goto LABEL_16;
  }
  ProcessExitCode = CmsGetProcessExitCode(*((_QWORD *)this + 6), &v17);
  v14 = ProcessExitCode;
  if ( ProcessExitCode >= 0 )
  {
    v12 = v17;
    LODWORD(v18) = v17;
    BYTE4(v18) = 1;
    *((_QWORD *)this + 5) = v18;
LABEL_16:
    *a2 = v12;
    *a3 = 1;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)ProcessExitCode,
    v15);
  if ( this != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(this + 4);
  return v14;
}

// ==================== 0x140020d30: Windows::Internal::Security::Isolation::Implementation::VMProcess::WaitForExit(void) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::WaitForExit(HANDLE *this)
{
  DWORD v1; // eax
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = WaitForSingleObjectEx(*(this + 7), 0xFFFFFFFF, false);
  if ( v1 != 258 && v1 != 0 )
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v2, v3);
  return 0;
}

// ==================== 0x140020d80: Windows::Internal::Security::Isolation::Implementation::VMProcess::WaitForExitAsync(Windows::Foundation::IAsyncAction * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::WaitForExitAsync(
        Windows::Internal::Security::Isolation::Implementation::VMProcess *this,
        struct Windows::Foundation::IAsyncAction **a2)
{
  _QWORD *v5; // rdi
  struct Windows::Foundation::IAsyncAction **v6; // r8
  int v7; // eax
  unsigned int v8; // edi
  int v9; // [rsp+20h] [rbp-28h]
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 != nullptr )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::VMProcess *))(*(_QWORD *)this + 8LL))(this);
    v10[0] = 3;
    v10[1] = 128;
    v10[2] = 0;
    v5 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
    if ( v5 != nullptr )
    {
      *v5 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Internal::Security::Isolation::IVMRunningReference>>::`vftable';
      v5[1] = this;
      if ( this != nullptr )
        (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::VMProcess *))(*(_QWORD *)this + 8LL))(this);
      *v5 = &off_1400296C8;
      *((_DWORD *)v5 + 4) = 0;
      `eh vector constructor iterator'(
        v5 + 3,
        8u,
        1u,
        (void (*)(void *))Microsoft::WRL::AgileRef::AgileRef,
        (void (*)(void *))Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>::~ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Isolation::VMRunningReference *>>);
      *((_DWORD *)v5 + 4) = 0;
    }
    else
    {
      v5 = nullptr;
    }
    v7 = Windows::Internal::MakeAsyncActionHelper<Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::DisableCausality>(
           (Windows::Internal *)v10,
           (Windows::Internal::ComTaskPoolHandler *)a2,
           v6,
           (void (__fastcall ***)(_QWORD, __int64))v5);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( this != nullptr )
        (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::VMProcess *))(*(_QWORD *)this + 16LL))(this);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v7,
        v9);
      if ( this != nullptr )
        (*(void (__fastcall **)(Windows::Internal::Security::Isolation::Implementation::VMProcess *))(*(_QWORD *)this + 16LL))(this);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v9);
    return 2147942487LL;
  }
}

