// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMShareFolderResult.c
// Functions: 6

// ==================== 0x140015400: Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMShareFolderResult>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x1400169a0: Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMShareFolderResult", 0x37u, a2);
}

// ==================== 0x1400197f0: Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMShareFolderResult>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019800: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x1400228d0: Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::get_ExtendedError(long *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::get_ExtendedError(
        Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult *this,
        int *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = *((_DWORD *)this + 9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

// ==================== 0x1400231c0: Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::get_Status(Windows::Internal::Security::Isolation::VMShareFolderStatus *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderResult::get_Status(
        Windows::Internal::Security::Isolation::VMShareFolderStatus *this,
        Windows::Internal::Security::Isolation::VMShareFolderStatus *a2)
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
      (void *)0x304,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

