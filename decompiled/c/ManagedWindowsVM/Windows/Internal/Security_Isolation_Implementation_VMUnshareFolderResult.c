// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMUnshareFolderResult.c
// Functions: 8

// ==================== 0x1400057b0: Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::AddRef(void) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::AddRef(
        Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult *this)
{
  signed __int64 v1; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  bool v5; // zf
  signed __int64 v6; // rax
  signed __int32 v7; // r9d

  v1 = *((_QWORD *)this + 3);
  v3 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return v3;
    v4 = v1 + 1;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v1 + 1, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
      return v4;
  }
  while ( 1 )
  {
    v7 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v7 == 0x7FFFFFFF )
      break;
    if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v7 + 1, v7) )
      return (unsigned int)(v7 + 1);
  }
  return v3;
}

// ==================== 0x140007cf0: Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::Release(void) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMUnshareFolderResult>::Release(this);
}

// ==================== 0x140015430: Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMUnshareFolderResult>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140016a10: Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMUnshareFolderResult", 0x39u, a2);
}

// ==================== 0x140019840: Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMUnshareFolderResult>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019850: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x140022910: Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::get_ExtendedError(long *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::get_ExtendedError(
        Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult *this,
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
      (void *)0x330,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

// ==================== 0x140023200: Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::get_Status(Windows::Internal::Security::Isolation::VMUnshareFolderStatus *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMUnshareFolderResult::get_Status(
        Windows::Internal::Security::Isolation::VMUnshareFolderStatus *this,
        Windows::Internal::Security::Isolation::VMUnshareFolderStatus *a2)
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
      (void *)0x325,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

