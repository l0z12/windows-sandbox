// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMNetworkInterface.c
// Functions: 7

// ==================== 0x140006710: Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::GetTrustLevel(TrustLevel *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::GetTrustLevel(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface *this,
        TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0;
}

// ==================== 0x1400153c0: Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMNetworkInterface>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140016900: Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMNetworkInterface", 0x36u, a2);
}

// ==================== 0x140019780: Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMNetworkInterface>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019790: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x140022a60: Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::get_IPAddresses(Windows::Foundation::Collections::IVectorView<HSTRING__ *> * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::get_IPAddresses(
        Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface *this,
        struct Windows::Foundation::Collections::IVectorView<HSTRING__ *> **a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
  {
    v2 = -2147024809;
    v3 = 1011;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v2,
      v5);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 64LL))(*((_QWORD *)this + 6));
  if ( v2 < 0 )
  {
    v3 = 1013;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x140022b70: Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::get_Id(_GUID *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::get_Id(
        _GUID *this,
        _GUID *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = *(this + 2);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

