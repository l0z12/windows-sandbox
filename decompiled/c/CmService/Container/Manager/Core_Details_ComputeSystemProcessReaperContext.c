// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ComputeSystemProcessReaperContext.c
// Functions: 1

// ==================== 0x180049244: Container::Manager::Core::Details::ComputeSystemProcessReaperContext::~ComputeSystemProcessReaperContext(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeSystemProcessReaperContext::~ComputeSystemProcessReaperContext(
        Csl::Details::AsyncOperationImpl<void> **this)
{
  char *v2; // rbx
  utl::_RefCountBase *v3; // rcx
  Csl::Details::AsyncOperationImpl<void> *v4; // rdi
  Container::Manager::Hcs::ComputeSystemProcess *v5; // rbx

  v2 = (char *)(this + 5);
  Csl::AsyncOperation<void>::Cleanup(this + 5);
  v3 = *((utl::_RefCountBase **)v2 + 2);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v4 = *(Csl::Details::AsyncOperationImpl<void> **)v2;
  *(_QWORD *)v2 = 0;
  if ( v4 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v4);
    operator delete(v4, (const std::nothrow_t *)0x30);
  }
  v5 = *(this + 3);
  *(this + 3) = nullptr;
  if ( v5 != nullptr )
  {
    Container::Manager::Hcs::ComputeSystemProcess::~ComputeSystemProcess(v5);
    operator delete(v5, (const std::nothrow_t *)8);
  }
}

