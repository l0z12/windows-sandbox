// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation_VMRunningReference.c
// Functions: 13

// ==================== 0x14000cb94: Windows::Internal::Security::Isolation::Implementation::VMRunningReference::~VMRunningReference(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::~VMRunningReference(
        Windows::Internal::Security::Isolation::Implementation::VMRunningReference *this)
{
  Windows::Internal::Security::Isolation::Implementation::VMRunningReference *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &Windows::Internal::Security::Isolation::Implementation::VMRunningReference::`vftable';
  *((_QWORD *)this + 1) = &Windows::Internal::Security::Isolation::Implementation::VMRunningReference::`vftable'{for `IWeakReferenceSource'};
  v2 = (Windows::Internal::Security::Isolation::Implementation::VMRunningReference *)((char *)this + 16);
  *(_QWORD *)v2 = &Windows::Internal::Security::Isolation::Implementation::VMRunningReference::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::IClosable>'};
  Windows::Internal::Security::Isolation::Implementation::VMRunningReference::Close(v2);
  v3 = *((_QWORD *)this + 6);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 6) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>(this);
}

// ==================== 0x14000e3d0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMRunningReference::AddRef`adjustor{16}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMStorage,Windows::Foundation::IClosable>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMStorage, struct Windows::Foundation::IClosable> *)(a1 - 16));
}

// ==================== 0x14000ee10: Windows::Internal::Security::Isolation::Implementation::VMRunningReference::Close(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::Close(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // r14
  RTL_SRWLOCK *v3; // r15
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v6; // rdx
  RTL_SRWLOCK *v7; // rbp
  RTL_SRWLOCK *Ptr; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v3 = *((RTL_SRWLOCK **)this + 4);
  if ( v3 != nullptr )
  {
    v4 = v3 + 20;
    AcquireSRWLockExclusive(v3 + 20);
    v12 = v3 + 20;
    v5 = v3 + 32;
    v6 = this - 2;
    if ( v3[34].Ptr != &v3[32] )
    {
      v7 = v3 + 32;
      Ptr = (RTL_SRWLOCK *)v5->Ptr;
      do
      {
        if ( Ptr[3].Ptr < v6 )
        {
          v9 = 2;
        }
        else
        {
          v7 = Ptr;
          v9 = 1;
        }
        Ptr = (RTL_SRWLOCK *)Ptr[v9].Ptr;
      }
      while ( Ptr != (RTL_SRWLOCK *)&utl::_TreeSentinel );
      if ( v7 != v5 && v6 >= v7[3].Ptr )
      {
        utl::_TreeNodeHeader<utl::pair<Windows::Internal::Security::Isolation::IVMRunningReference * const,utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>>>::_HeadUnlinkNode(
          (utl::_TreeNodeHeader<struct utl::pair<struct Windows::Internal::Security::Isolation::IVMRunningReference * const, class utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper>>> *)&v3[32],
          (struct utl::_TreeNode<struct utl::pair<struct Windows::Internal::Security::Isolation::IVMRunningReference * const, class utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper>>> *)v7);
        --v3[35].Ptr;
        utl::shared_ptr<Container::Manager::Helpers::ActivityHelper>::~shared_ptr<Container::Manager::Helpers::ActivityHelper>((utl::shared_ptr<class Container::Manager::Helpers::ActivityHelper> *)&v7[4]);
        operator delete(v7, (const std::nothrow_t *)&std::nothrow);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
    {
      Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CheckDeleteContainer(
        (Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM *)v3,
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)&v12);
      v4 = v12;
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    v10 = *((_QWORD *)this + 4);
    if ( v10 != 0 )
    {
      *((_QWORD *)this + 4) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x1400153e0: Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetIids(ulong *,_GUID * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetIids(
        Windows::Internal::Security::Isolation::Implementation::VMRunningReference *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMRunningReference,Windows::Foundation::IClosable>::GetIids(
           this,
           a2,
           a3);
}

// ==================== 0x1400153f0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetIids`adjustor{16}' (ulong *,_GUID * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetIids(
           (Windows::Internal::Security::Isolation::Implementation::VMRunningReference *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x140016960: Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetRuntimeClassName(HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetRuntimeClassName(
        Windows::Internal::Security::Isolation::Implementation::VMRunningReference *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Internal.Security.Isolation.VMRunningReference", 0x36u, a2);
}

// ==================== 0x140016990: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetRuntimeClassName`adjustor{16}' (HSTRING__ * *) ====================
HRESULT __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetRuntimeClassName(
           (Windows::Internal::Security::Isolation::Implementation::VMRunningReference *)(a1 - 16),
           a2);
}

// ==================== 0x140016ca0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetTrustLevel`adjustor{16}' (TrustLevel *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface::GetTrustLevel(
           (Windows::Internal::Security::Isolation::Implementation::VMNetworkInterface *)(a1 - 16),
           a2);
}

// ==================== 0x1400197c0: Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface(
        Windows::Internal::Security::Isolation::Implementation::VMRunningReference *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMRunningReference,Windows::Foundation::IClosable>::QueryInterface(
           this,
           a2,
           a3);
}

// ==================== 0x1400197d0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMRunningReference *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x1400197e0: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Security::Isolation::Implementation::VMRunningReference::QueryInterface(
           (Windows::Internal::Security::Isolation::Implementation::VMRunningReference *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x14001b640: [thunk]:Windows::Internal::Security::Isolation::Implementation::VMRunningReference::Release`adjustor{8}' (void) ====================
unsigned int __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::Release(__int64 a1)
{
  return Windows::Internal::Security::Isolation::Implementation::VMStorage::Release((Windows::Internal::Security::Isolation::Implementation::VMStorage *)(a1 - 8));
}

// ==================== 0x140023660: Windows::Internal::Security::Isolation::Implementation::VMRunningReference::get_VM(Windows::Internal::Security::Isolation::IManagedWindowsVM * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMRunningReference::get_VM(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Security::Isolation::IManagedWindowsVM **a2)
{
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // r8d
  __int64 v7; // rcx
  unsigned int v8; // edi
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v5 = this + 5;
    AcquireSRWLockShared(this + 5);
    v7 = *((_QWORD *)this + 6);
    if ( v7 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      *a2 = *((struct Windows::Internal::Security::Isolation::IManagedWindowsVM **)this + 6);
      if ( v5 != nullptr )
        ReleaseSRWLockShared(v5);
      return 0;
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(retaddr, (void *)0x2B2, v6, (const char *)0x139F, v9);
      if ( v5 != nullptr )
        ReleaseSRWLockShared(v5);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x80070057LL,
      v9);
    return 2147942487LL;
  }
}

