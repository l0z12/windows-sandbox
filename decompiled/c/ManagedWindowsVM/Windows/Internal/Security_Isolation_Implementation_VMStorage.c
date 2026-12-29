// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMStorage.c
// Functions: 13

// ==================== 0x14000cbf4: Windows::Internal::Security::Isolation::Implementation::VMStorage::~VMStorage(void) ====================
void __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::~VMStorage(
        Windows::Internal::Security::Isolation::Implementation::VMStorage *this)
{
  Windows::Internal::Security::Isolation::Implementation::VMStorage *v2; // rcx
  Container::Manager::Helpers::ContainerStorageHelper *v3; // rdi

  *(_QWORD *)this = &Windows::Internal::Security::Isolation::Implementation::VMStorage::`vftable';
  *((_QWORD *)this + 1) = &Windows::Internal::Security::Isolation::Implementation::VMStorage::`vftable'{for `IWeakReferenceSource'};
  v2 = (Windows::Internal::Security::Isolation::Implementation::VMStorage *)((char *)this + 16);
  *(_QWORD *)v2 = &Windows::Internal::Security::Isolation::Implementation::VMStorage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::IClosable>'};
  Windows::Internal::Security::Isolation::Implementation::VMStorage::Close(v2);
  v3 = *((Container::Manager::Helpers::ContainerStorageHelper **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v3 != nullptr )
  {
    Container::Manager::Helpers::ContainerStorageHelper::~ContainerStorageHelper(v3);
    operator delete(v3, (const std::nothrow_t *)8);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>(this);
}

// ==================== 0x14000e3c0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMStorage::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMStorage, struct Windows::Foundation::IClosable> *)(a1 - 8));
}

// ==================== 0x14000ef60: Windows::Internal::Security::Isolation::Implementation::VMStorage::Close(void) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::Close(RTL_SRWLOCK *this)
{
  Container::Manager::Helpers::ContainerStorageHelper *v3; // rsi
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    AcquireSRWLockExclusive(this + 3);
    v3 = *((Container::Manager::Helpers::ContainerStorageHelper **)this + 4);
    if ( v3 != nullptr )
    {
      *((_QWORD *)this + 4) = 0;
      Container::Manager::Helpers::ContainerStorageHelper::~ContainerStorageHelper(v3);
      operator delete(v3, (const std::nothrow_t *)8);
    }
    if ( this != (RTL_SRWLOCK *)-24LL )
      ReleaseSRWLockExclusive(this + 3);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80004001LL,
      v4);
    return 2147500033LL;
  }
}

// ==================== 0x140015410: Windows::Internal::Security::Isolation::Implementation::VMStorage::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMStorage *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x140015420: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMStorage::GetIids`adjustor{16}' (ulong *,_GUID * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMStorage::GetIids(
           (Windows::Internal::Security::Isolation::Implementation::VMStorage *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x1400169d0: Windows::Internal::Security::Isolation::Implementation::VMStorage::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMStorage *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMStorage", 0x2Du, a2);
}

// ==================== 0x140016a00: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMStorage::GetRuntimeClassName`adjustor{16}' (HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::Internal::Security::Isolation::Implementation::VMStorage::GetRuntimeClassName(
           (Windows::Internal::Security::Isolation::Implementation::VMStorage *)(a1 - 16),
           a2);
}

// ==================== 0x140019810: Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMStorage *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x140019820: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMStorage *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x140019830: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMStorage::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMStorage *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x14001b630: Windows::Internal::Security::Isolation::Implementation::VMStorage::Release(void) ====================
// attributes: thunk
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::Release(
        Windows::Internal::Security::Isolation::Implementation::VMStorage *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::Release(this);
}

// ==================== 0x14001b650: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMStorage::Release`adjustor{16}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::Release(__int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMStorage::Release((Windows::Internal::Security::Isolation::Implementation::VMStorage *)(a1 - 16));
}

// ==================== 0x140022bc0: Windows::Internal::Security::Isolation::Implementation::VMStorage::get_Id(_GUID *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMStorage::get_Id(
        RTL_SRWLOCK *this,
        _GUID *a2)
{
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // r8d
  _QWORD *v7; // rcx
  unsigned int v8; // edi
  _GUID v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    v5 = this + 5;
    AcquireSRWLockShared(this + 5);
    v7 = *((_QWORD **)this + 6);
    if ( v7 != nullptr )
    {
      v9 = 0;
      CmsGetStorageId(*v7, &v9);
      *a2 = v9;
      if ( this != (RTL_SRWLOCK *)-40LL )
        ReleaseSRWLockShared(this + 5);
      return 0;
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(retaddr, (void *)0xD82, v6, (const char *)0x139F, v9.Data1);
      if ( v5 != nullptr )
        ReleaseSRWLockShared(v5);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80004001LL,
      v9.Data1);
    return 2147500033LL;
  }
}

