// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ResourceOperation_DependencyContext.c
// Functions: 1

// ==================== 0x18004e958: Container::Manager::Core::Details::ResourceOperation::DependencyContext::~DependencyContext(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ResourceOperation::DependencyContext::~DependencyContext(
        Container::Manager::Core::Details::ResourceOperation::DependencyContext *this)
{
  wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *v2; // r14
  Csl::Details::AsyncOperationImpl<void> **v3; // rbx
  utl::_RefCountBase *v4; // rcx
  Csl::Details::AsyncOperationImpl<void> *v5; // rsi
  utl::_RefCountBase *v6; // rcx
  utl::_RefCountBase *v7; // rcx

  v2 = (Container::Manager::Core::Details::ResourceOperation::DependencyContext *)((char *)this + 24);
  v3 = *((Csl::Details::AsyncOperationImpl<void> ***)this + 3);
  if ( v3 != nullptr )
  {
    *(_QWORD *)v2 = 0;
    Csl::AsyncOperation<void>::Cleanup(v3);
    v4 = v3[2];
    if ( v4 != nullptr )
      utl::_RefCountBase::_DecStrong(v4);
    v5 = *v3;
    *v3 = nullptr;
    if ( v5 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v5);
      operator delete(v5, (const std::nothrow_t *)0x30);
    }
    operator delete(v3, (const std::nothrow_t *)0x18);
    *((_QWORD *)this + 1) = 0;
    v6 = *((utl::_RefCountBase **)this + 2);
    *((_QWORD *)this + 2) = 0;
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
  }
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>(v2);
  v7 = *((utl::_RefCountBase **)this + 2);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
}

