// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMCreateProcessResult.c
// Functions: 9

// ==================== 0x1400153a0: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessResult>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x1400168a0: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMCreateProcessResult", 0x39u, a2);
}

// ==================== 0x140019740: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessResult>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019750: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x14001b5f0: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::Release(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessResult>::Release(this);
}

// ==================== 0x14001b600: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::Release`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::Release(
        __int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::Release((Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *)(a1 - 8));
}

// ==================== 0x1400228c0: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::get_ExtendedError(long *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::get_ExtendedError(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *this,
        int *a2)
{
  *a2 = *((_DWORD *)this + 9);
  return 0;
}

// ==================== 0x140022fb0: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::get_Process(Windows::Internal::Security::Isolation::IVMProcess * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::get_Process(
        Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult *this,
        struct Windows::Internal::Security::Isolation::IVMProcess **a2)
{
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v5 = *((_QWORD *)this + 5);
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *a2 = *((struct Windows::Internal::Security::Isolation::IVMProcess **)this + 5);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
}

// ==================== 0x140023180: Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::get_Status(Windows::Internal::Security::Isolation::VMCreateProcessStatus *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMCreateProcessResult::get_Status(
        Windows::Internal::Security::Isolation::VMCreateProcessStatus *this,
        Windows::Internal::Security::Isolation::VMCreateProcessStatus *a2)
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
      (void *)0x3B7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

