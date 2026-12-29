// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMOptions.c
// Functions: 20

// ==================== 0x140004f2c: Windows::Internal::Security::Isolation::Implementation::VMOptions::~VMOptions(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::~VMOptions(
        Windows::Internal::Security::Isolation::Implementation::VMOptions *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  HSTRING v4; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 10) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 9);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 9) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((HSTRING *)this + 7);
  if ( v4 != nullptr )
    WindowsDeleteString(v4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>(this);
}

// ==================== 0x140006280: Windows::Internal::Security::Isolation::Implementation::VMOptions::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMOptions *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMOptions>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140006590: Windows::Internal::Security::Isolation::Implementation::VMOptions::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMOptions *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMOptions", 0x2Du, a2);
}

// ==================== 0x140006a70: Windows::Internal::Security::Isolation::Implementation::VMOptions::InternalGetRuntimeClassName(void) ====================
static const unsigned __int16 *__fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::InternalGetRuntimeClassName()
{
  return L"Windows.Internal.Security.Isolation.VMOptions";
}

// ==================== 0x140007530: Windows::Internal::Security::Isolation::Implementation::VMOptions::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMOptions *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMOptions>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140007540: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMOptions::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMOptions::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMOptions *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x140007cd0: Windows::Internal::Security::Isolation::Implementation::VMOptions::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::Release(
        Windows::Internal::Security::Isolation::Implementation::VMOptions *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMOptions>::Release(this);
}

// ==================== 0x140007ce0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMOptions::Release`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::Release(__int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMOptions::Release((Windows::Internal::Security::Isolation::Implementation::VMOptions *)(a1 - 8));
}

// ==================== 0x140022740: Windows::Internal::Security::Isolation::Implementation::VMOptions::get_DisplayName(HSTRING__ * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::get_DisplayName(
        Windows::Internal::Security::Isolation::Implementation::VMOptions *this,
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
        (void *)0x25E,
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
      (void *)0x258,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v8);
    return 2147942487LL;
  }
}

// ==================== 0x140022950: Windows::Internal::Security::Isolation::Implementation::VMOptions::get_HyperVSocketServiceConfigurations(Windows::Foundation::Collections::IVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *> * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::get_HyperVSocketServiceConfigurations(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::Collections::IVector<class Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *> **a2)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<class Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *> **); // rcx
  int v7; // edi
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x279,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v9);
    return 2147942487LL;
  }
  *a2 = nullptr;
  v5 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<class Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *> **))this
       + 10);
  if ( v6 == nullptr )
  {
    v7 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *>,0>>(
           0,
           (_QWORD *)this + 10);
    if ( v7 < 0 )
    {
      v8 = 643;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)(unsigned int)v7,
        v9);
      if ( v5 != nullptr )
        ReleaseSRWLockExclusive(v5);
      return (unsigned int)v7;
    }
    v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<class Windows::Internal::Security::Isolation::HyperVSocketServiceConfiguration *> **))this
         + 10);
    if ( v6 == nullptr )
    {
      v7 = -2147024882;
      v8 = 644;
      goto LABEL_6;
    }
  }
  v7 = (**v6)(v6, &GUID_32dc9fa4_7c38_5b0a_9567_96f86b0ad0ca, a2);
  if ( v7 < 0 )
  {
    v8 = 647;
    goto LABEL_6;
  }
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
  return 0;
}

// ==================== 0x140022d30: Windows::Internal::Security::Isolation::Implementation::VMOptions::get_MaxMemoryMB(uint *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::get_MaxMemoryMB(
        RTL_SRWLOCK *this,
        unsigned int *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 4;
    AcquireSRWLockShared(this + 4);
    *a2 = *((_DWORD *)this + 11);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140022dc0: Windows::Internal::Security::Isolation::Implementation::VMOptions::get_MaxStorageSizeMB(uint *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::get_MaxStorageSizeMB(
        RTL_SRWLOCK *this,
        unsigned int *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 4;
    AcquireSRWLockShared(this + 4);
    *a2 = *((_DWORD *)this + 12);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140022f20: Windows::Internal::Security::Isolation::Implementation::VMOptions::get_NetworkingMode(Windows::Internal::Security::Isolation::VMNetworkingMode *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::get_NetworkingMode(
        RTL_SRWLOCK *this,
        Windows::Internal::Security::Isolation::VMNetworkingMode *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 4;
    AcquireSRWLockShared(this + 4);
    *a2 = *((Windows::Internal::Security::Isolation::VMNetworkingMode *)this + 16);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x226,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x1400237c0: Windows::Internal::Security::Isolation::Implementation::VMOptions::get_VirtualGpuOptions(Windows::Internal::Security::Isolation::IVMVirtualGpuOptions * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::get_VirtualGpuOptions(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions **a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  signed __int64 v9; // rcx
  bool v10; // zf
  signed __int64 v11; // rax
  signed __int32 v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
  {
    v4 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v15);
    return v4;
  }
  *a2 = nullptr;
  v6 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  if ( *((_QWORD *)this + 9) == 0 )
  {
    v7 = operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 == nullptr )
    {
      v4 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x249,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        (const char *)0x8007000ELL,
        v15);
      if ( v6 != nullptr )
        ReleaseSRWLockExclusive(v6);
      return v4;
    }
    v7[3] = 1;
    *v7 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMVirtualGpuOptions>::`vftable'{for `Windows::Internal::Security::Isolation::IVMVirtualGpuOptions'};
    v7[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMVirtualGpuOptions>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v8 = &Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::`vftable'{for `Windows::Internal::Security::Isolation::IVMVirtualGpuOptions'};
    v8[1] = &Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v8[4] = 0;
    *((_DWORD *)v8 + 10) = 0;
    *((_BYTE *)v8 + 44) = 0;
    v9 = v8[3];
    while ( v9 >= 0 )
    {
      if ( (_DWORD)v9 != 0x7FFFFFFF )
      {
        v11 = _InterlockedCompareExchange64(v8 + 3, v9 + 1, v9);
        v10 = v9 == v11;
        v9 = v11;
        if ( !v10 )
          continue;
      }
      goto LABEL_17;
    }
    do
      v12 = *(_DWORD *)(2 * v9 + 0x10);
    while ( v12 != 0x7FFFFFFF
         && v12 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v9 + 16), v12 + 1, v12) );
LABEL_17:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMProcess>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMProcess> *)v8);
    v13 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = v8;
    if ( v13 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = *((_QWORD *)this + 9);
  if ( v14 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  *a2 = *((struct Windows::Internal::Security::Isolation::IVMVirtualGpuOptions **)this + 9);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return 0;
}

// ==================== 0x140023980: Windows::Internal::Security::Isolation::Implementation::VMOptions::get_VirtualProcessorCount(uint *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::get_VirtualProcessorCount(
        RTL_SRWLOCK *this,
        unsigned int *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 4;
    AcquireSRWLockShared(this + 4);
    *a2 = *((_DWORD *)this + 10);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023ca0: Windows::Internal::Security::Isolation::Implementation::VMOptions::put_DisplayName(HSTRING__ *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::put_DisplayName(
        Windows::Internal::Security::Isolation::Implementation::VMOptions *this,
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
      (void *)0x26B,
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
      (void *)0x26F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v6,
      v9);
    if ( this != (Windows::Internal::Security::Isolation::Implementation::VMOptions *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    return v7;
  }
  if ( this != (Windows::Internal::Security::Isolation::Implementation::VMOptions *)-32LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return 0;
}

// ==================== 0x140023e80: Windows::Internal::Security::Isolation::Implementation::VMOptions::put_MaxMemoryMB(uint) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::put_MaxMemoryMB(
        RTL_SRWLOCK *this,
        unsigned int a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= 0x200 )
  {
    v5 = this + 4;
    AcquireSRWLockExclusive(this + 4);
    *((_DWORD *)this + 11) = a2;
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023f10: Windows::Internal::Security::Isolation::Implementation::VMOptions::put_MaxStorageSizeMB(uint) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::put_MaxStorageSizeMB(
        RTL_SRWLOCK *this,
        unsigned int a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= 0x14000 )
  {
    v5 = this + 4;
    AcquireSRWLockExclusive(this + 4);
    *((_DWORD *)this + 12) = a2;
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x218,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140024000: Windows::Internal::Security::Isolation::Implementation::VMOptions::put_NetworkingMode(Windows::Internal::Security::Isolation::VMNetworkingMode) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::put_NetworkingMode(
        RTL_SRWLOCK *this,
        enum Windows::Internal::Security::Isolation::VMNetworkingMode a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  *((_DWORD *)this + 16) = a2;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x1400242c0: Windows::Internal::Security::Isolation::Implementation::VMOptions::put_VirtualProcessorCount(uint) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMOptions::put_VirtualProcessorCount(
        RTL_SRWLOCK *this,
        int a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != 0 )
  {
    v5 = this + 4;
    AcquireSRWLockExclusive(this + 4);
    *((_DWORD *)this + 10) = a2;
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

