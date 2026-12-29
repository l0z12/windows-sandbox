// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_ManagedWindowsVMFacto.c
// Functions: 3

// ==================== 0x1400109e0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory::CreateInstance2(Windows::Internal::Security::Isolation::IVMOptions *,Windows::Internal::Security::Isolation::IVMStorage *,Windows::Internal::Security::Isolation::IManagedWindowsVM * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory::CreateInstance2(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory *this,
        struct Windows::Internal::Security::Isolation::IVMOptions *a2,
        struct Windows::Internal::Security::Isolation::IVMStorage *a3,
        struct Windows::Internal::Security::Isolation::IManagedWindowsVM **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v10; // rax
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v11; // rdi
  void *v12; // rcx
  void *v13; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    v7 = -2147467263;
    v8 = 1090;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v7,
      (int)v13);
    return (unsigned int)v7;
  }
  if ( a2 == nullptr )
  {
    v7 = -2147024809;
    v8 = 1093;
    goto LABEL_3;
  }
  if ( a4 == nullptr )
  {
    v7 = -2147024809;
    v8 = 1094;
    goto LABEL_3;
  }
  *a4 = nullptr;
  v13 = nullptr;
  v10 = (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)operator new(
                                                                                      0x140u,
                                                                                      (const std::nothrow_t *)&std::nothrow);
  if ( v10 == nullptr )
  {
    v7 = -2147024882;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v7,
      (int)v13);
    v12 = v13;
    if ( v13 != nullptr )
    {
      v13 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return (unsigned int)v7;
  }
  v11 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ManagedWindowsVM(v10);
  v7 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::RuntimeClassInitialize(v11, a2, a3);
  if ( v7 < 0 )
  {
    if ( v11 != nullptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::Release(v11);
    goto LABEL_17;
  }
  v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::QueryInterface(
         v11,
         &GUID_0cf7f81b_bd7d_54ee_b96b_dbc70b159098,
         &v13);
  if ( v11 != nullptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::Release(v11);
  if ( v7 < 0 )
    goto LABEL_17;
  *a4 = (struct Windows::Internal::Security::Isolation::IManagedWindowsVM *)v13;
  return 0;
}

// ==================== 0x140010ca0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory::CreateInstance(Windows::Internal::Security::Isolation::IVMOptions *,Windows::Internal::Security::Isolation::IManagedWindowsVM * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory::CreateInstance(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory *this,
        struct Windows::Internal::Security::Isolation::IVMOptions *a2,
        struct Windows::Internal::Security::Isolation::IManagedWindowsVM **a3)
{
  int Instance2; // ebx
  __int64 v7; // rdx
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v9; // rax
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v10; // rdi
  void *v11; // rcx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    if ( a2 == nullptr )
    {
      Instance2 = -2147024809;
      v7 = 1069;
      goto LABEL_4;
    }
    if ( a3 == nullptr )
    {
      Instance2 = -2147024809;
      v7 = 1070;
      goto LABEL_4;
    }
    *a3 = nullptr;
    v14 = nullptr;
    v9 = (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)operator new(
                                                                                       0x140u,
                                                                                       (const std::nothrow_t *)&std::nothrow);
    if ( v9 != nullptr )
    {
      v10 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ManagedWindowsVM(v9);
      Instance2 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::RuntimeClassInitialize(
                    v10,
                    a2,
                    nullptr);
      if ( Instance2 >= 0 )
      {
        Instance2 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::QueryInterface(
                      v10,
                      &GUID_0cf7f81b_bd7d_54ee_b96b_dbc70b159098,
                      &v14);
        if ( v10 != nullptr )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::Release(v10);
        if ( Instance2 >= 0 )
        {
          *a3 = (struct Windows::Internal::Security::Isolation::IManagedWindowsVM *)v14;
          return 0;
        }
      }
      else if ( v10 != nullptr )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::Release(v10);
      }
    }
    else
    {
      Instance2 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x433,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)Instance2,
      v12);
    v11 = v14;
    if ( v14 != nullptr )
    {
      v14 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (unsigned int)Instance2;
  }
  Instance2 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory::CreateInstance2(
                this,
                a2,
                nullptr,
                a3);
  if ( Instance2 < 0 )
  {
    v7 = 1064;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)Instance2,
      v12);
    return (unsigned int)Instance2;
  }
  return 0;
}

// ==================== 0x140017cc0: Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory::Open(_GUID,Windows::Internal::Security::Isolation::IManagedWindowsVM * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory::Open(
        Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVMFactory *this,
        _GUID *a2,
        struct Windows::Internal::Security::Isolation::IManagedWindowsVM **a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v8; // rax
  Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *v9; // rdi
  void *v10; // rcx
  void *v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    v5 = -2147467263;
    v6 = 1112;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v5,
      (int)v11);
    return (unsigned int)v5;
  }
  if ( a3 == nullptr )
  {
    v5 = -2147024809;
    v6 = 1114;
    goto LABEL_3;
  }
  *a3 = nullptr;
  v11 = nullptr;
  v8 = (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)operator new(
                                                                                     0x140u,
                                                                                     (const std::nothrow_t *)&std::nothrow);
  if ( v8 == nullptr )
  {
    v5 = -2147024882;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v5,
      (int)v11);
    v10 = v11;
    if ( v11 != nullptr )
    {
      v11 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (unsigned int)v5;
  }
  v9 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ManagedWindowsVM(v8);
  v5 = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::RuntimeClassInitialize(v9, a2);
  if ( v5 < 0 )
  {
    if ( v9 != nullptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::Release(v9);
    goto LABEL_15;
  }
  v5 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::QueryInterface(
         v9,
         &GUID_0cf7f81b_bd7d_54ee_b96b_dbc70b159098,
         &v11);
  if ( v9 != nullptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IManagedWindowsVM>::Release(v9);
  if ( v5 < 0 )
    goto LABEL_15;
  *a3 = (struct Windows::Internal::Security::Isolation::IManagedWindowsVM *)v11;
  return 0;
}

