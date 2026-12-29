// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_HyperVSocketServiceCo.c
// Functions: 9

// ==================== 0x140006a40: Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::InternalGetRuntimeClassName(void) ====================
static const unsigned __int16 *__fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::InternalGetRuntimeClassName()
{
  return L"Windows.Internal.Security.Isolation.HyperVSocketServiceConfiguration";
}

// ==================== 0x140010b40: Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfigurationFactory::CreateInstance(_GUID,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfigurationFactory::CreateInstance(
        Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfigurationFactory *this,
        _GUID *a2,
        struct Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration **a3)
{
  __int64 v5; // rdx
  __m128i *v7; // rax
  __m128i *v8; // rbx
  int v9; // edi
  void *v10; // rcx
  void *v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_OWORD *)a2 == 0 )
  {
    v5 = 364;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      (int)v11);
    return 2147942487LL;
  }
  if ( a3 == nullptr )
  {
    v5 = 365;
    goto LABEL_3;
  }
  *a3 = nullptr;
  v11 = nullptr;
  v7 = (__m128i *)operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 != nullptr )
  {
    v7[1].m128i_i64[1] = 1;
    v7->m128i_i64[0] = (__int64)&Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::`vftable'{for `Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration'};
    v7->m128i_i64[1] = (__int64)&Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v8->m128i_i64[0] = (__int64)&Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::`vftable'{for `Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration'};
    v8->m128i_i64[1] = (__int64)&Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v8[2] = *(__m128i *)a2;
    v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration> *)v8,
           &GUID_6a8f7ff8_fa48_5c30_8f67_596a7954450c,
           &v11);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration> *)v8);
    if ( v9 >= 0 )
    {
      *a3 = (struct Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration *)v11;
      return 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x173,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)(unsigned int)v9,
    (int)v11);
  v10 = v11;
  if ( v11 != nullptr )
  {
    v11 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}

// ==================== 0x140015380: Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::GetIids(
        Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140016840: Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.HyperVSocketServiceConfiguration", 0x44u, a2);
}

// ==================== 0x140019700: Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019710: [thunk]:Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x14001b5b0: Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::Release(
        Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IHyperVSocketServiceConfiguration>::Release(this);
}

// ==================== 0x14001b5c0: [thunk]:Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::Release`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::Release(
        __int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::Release((Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration *)(a1 - 8));
}

// ==================== 0x1400230b0: Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::get_ServiceId(_GUID *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::HyperVSocketServiceConfiguration::get_ServiceId(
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
      (void *)0x188,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v3);
    return 2147942487LL;
  }
}

