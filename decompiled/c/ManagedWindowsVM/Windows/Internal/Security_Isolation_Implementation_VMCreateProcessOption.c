// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMCreateProcessOption.c
// Functions: 15

// ==================== 0x140006270: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessOptions>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140006560: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMCreateProcessOptions", 0x3Au, a2);
}

// ==================== 0x140006a60: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::InternalGetRuntimeClassName(void) ====================
static const unsigned __int16 *__fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::InternalGetRuntimeClassName()
{
  return L"Windows.Internal.Security.Isolation.VMCreateProcessOptions";
}

// ==================== 0x140007510: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessOptions>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140007520: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x140007cb0: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::Release(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessOptions>::Release(this);
}

// ==================== 0x140007cc0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::Release`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::Release(
        __int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::Release((Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *)(a1 - 8));
}

// ==================== 0x140023020: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_RunAs(Windows::Internal::Security::Isolation::VMCreateProcessRunAs *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_RunAs(
        RTL_SRWLOCK *this,
        Windows::Internal::Security::Isolation::VMCreateProcessRunAs *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 4;
    AcquireSRWLockShared(this + 4);
    *a2 = *((Windows::Internal::Security::Isolation::VMCreateProcessRunAs *)this + 12);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x359,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023500: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_UseExistingLoginSession(uchar *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_UseExistingLoginSession(
        RTL_SRWLOCK *this,
        unsigned __int8 *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 4;
    AcquireSRWLockShared(this + 4);
    *a2 = *((_BYTE *)this + 64);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x392,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023590: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_UserName(HSTRING__ * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_UserName(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this,
        HSTRING *a2)
{
  RTL_SRWLOCK *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v5 = (RTL_SRWLOCK *)((char *)this + 32);
    AcquireSRWLockShared((PSRWLOCK)this + 4);
    v6 = WindowsDuplicateString(*((HSTRING *)this + 7), a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( v5 != nullptr )
        ReleaseSRWLockShared(v5);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x377,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v6,
        v8);
      if ( v5 != nullptr )
        ReleaseSRWLockShared(v5);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v8);
    return 2147942487LL;
  }
}

// ==================== 0x140023a10: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_WorkingDirectory(HSTRING__ * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::get_WorkingDirectory(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this,
        HSTRING *a2)
{
  RTL_SRWLOCK *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 32);
    AcquireSRWLockShared((PSRWLOCK)this + 4);
    *a2 = nullptr;
    v6 = WindowsDuplicateString(*((HSTRING *)this + 5), a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( v5 != nullptr )
        ReleaseSRWLockShared(v5);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x341,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v6,
        v8);
      if ( v5 != nullptr )
        ReleaseSRWLockShared(v5);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v8);
    return 2147942487LL;
  }
}

// ==================== 0x140024060: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_RunAs(Windows::Internal::Security::Isolation::VMCreateProcessRunAs) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_RunAs(
        RTL_SRWLOCK *this,
        enum Windows::Internal::Security::Isolation::VMCreateProcessRunAs a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  *((_DWORD *)this + 12) = a2;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x1400240c0: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_UseExistingLoginSession(uchar) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_UseExistingLoginSession(
        RTL_SRWLOCK *this,
        char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  *((_BYTE *)this + 64) = a2;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x140024120: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_UserName(HSTRING__ *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_UserName(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this,
        HSTRING a2)
{
  HSTRING v4; // rbp
  DWORD LastError; // ebx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( WindowsIsStringEmpty(a2) || WindowsGetStringLen(a2) >= 0x104 )
  {
    v7 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x384,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v9);
    return v7;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v4 = *((HSTRING *)this + 7);
  if ( v4 != nullptr )
  {
    LastError = GetLastError();
    WindowsDeleteString(v4);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 7) = 0;
  v6 = WindowsDuplicateString(a2, (HSTRING *)this + 7);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x388,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v6,
      v9);
    if ( this != (Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    return v7;
  }
  if ( this != (Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *)-32LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0;
}

// ==================== 0x140024340: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_WorkingDirectory(HSTRING__ *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::put_WorkingDirectory(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions *this,
        HSTRING a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // rdi
  HSTRING v7; // rbp
  DWORD LastError; // ebx
  HRESULT v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
  {
    v4 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v10);
    return v4;
  }
  v6 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v7 = *((HSTRING *)this + 5);
  if ( v7 != nullptr )
  {
    LastError = GetLastError();
    WindowsDeleteString(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 5) = 0;
  v9 = WindowsDuplicateString(a2, (HSTRING *)this + 5);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v9,
      v10);
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    return v4;
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return 0;
}

