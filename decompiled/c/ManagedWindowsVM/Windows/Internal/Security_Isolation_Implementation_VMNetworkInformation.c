// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMNetworkInformation.c
// Functions: 7

// ==================== 0x140007d00: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::Release`adjustor{8}' (void) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::Release(__int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult> *)(a1 - 8));
}

// ==================== 0x1400153b0: Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMNetworkInformation>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x1400168d0: Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMNetworkInformation", 0x38u, a2);
}

// ==================== 0x140019760: Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMNetworkInformation>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019770: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x140022cd0: Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::get_Interfaces(Windows::Foundation::Collections::IVectorView<Windows::Internal::Security::Isolation::VMNetworkInterface *> * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::get_Interfaces(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation *this,
        struct Windows::Foundation::Collections::IVectorView<class Windows::Internal::Security::Isolation::VMNetworkInterface *> **a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
  {
    v2 = -2147024809;
    v3 = 1049;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v2,
      v5);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 64LL))(*((_QWORD *)this + 5));
  if ( v2 < 0 )
  {
    v3 = 1051;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x140022ee0: Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::get_Mode(Windows::Internal::Security::Isolation::VMNetworkingMode *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInformation::get_Mode(
        Windows::Internal::Security::Isolation::VMNetworkingMode *this,
        Windows::Internal::Security::Isolation::VMNetworkingMode *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = *(this + 8);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

