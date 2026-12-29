// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMVirtualGpuOptions.c
// Functions: 8

// ==================== 0x140015440: Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMVirtualGpuOptions>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140016a40: Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMVirtualGpuOptions", 0x37u, a2);
}

// ==================== 0x140019860: Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMVirtualGpuOptions>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019870: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x140022e50: Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::get_MirroringKind(Windows::Internal::Security::Isolation::VMVirtualGpuMirroringKind *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::get_MirroringKind(
        RTL_SRWLOCK *this,
        Windows::Internal::Security::Isolation::VMVirtualGpuMirroringKind *a2)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    v5 = this + 4;
    AcquireSRWLockShared(this + 4);
    *a2 = *((Windows::Internal::Security::Isolation::VMVirtualGpuMirroringKind *)this + 10);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023730: Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::get_VendorExtensionsEnabled(uchar *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::get_VendorExtensionsEnabled(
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
    *a2 = *((_BYTE *)this + 44);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023fa0: Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::put_MirroringKind(Windows::Internal::Security::Isolation::VMVirtualGpuMirroringKind) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::put_MirroringKind(
        RTL_SRWLOCK *this,
        enum Windows::Internal::Security::Isolation::VMVirtualGpuMirroringKind a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  *((_DWORD *)this + 10) = a2;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x140024260: Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::put_VendorExtensionsEnabled(uchar) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMVirtualGpuOptions::put_VendorExtensionsEnabled(
        RTL_SRWLOCK *this,
        char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  *((_BYTE *)this + 44) = a2;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

