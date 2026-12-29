// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMShareFolderOptions.c
// Functions: 8

// ==================== 0x140005810: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::AddRef`adjustor{8}' (void) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::AddRef(__int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::AddRef((Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult *)(a1 - 8));
}

// ==================== 0x140006290: Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMShareFolderOptions>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x1400065c0: Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMShareFolderOptions", 0x38u, a2);
}

// ==================== 0x140006a80: Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::InternalGetRuntimeClassName(void) ====================
static const unsigned __int16 *__fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::InternalGetRuntimeClassName()
{
  return L"Windows.Internal.Security.Isolation.VMShareFolderOptions";
}

// ==================== 0x140007550: Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMShareFolderOptions>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140007560: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x1400225c0: Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::get_AllowWrite(uchar *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::get_AllowWrite(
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
    *a2 = *((_BYTE *)this + 40);
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023b80: Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::put_AllowWrite(uchar) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::put_AllowWrite(
        RTL_SRWLOCK *this,
        char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  *((_BYTE *)this + 40) = a2;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

