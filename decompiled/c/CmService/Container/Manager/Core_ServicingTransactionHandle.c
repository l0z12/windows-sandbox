// Binary: CmService.dll
// Group:  Container/Manager/Core_ServicingTransactionHandle.c
// Functions: 1

// ==================== 0x180068690: Container::Manager::Core::ServicingTransactionHandle::~ServicingTransactionHandle(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::ServicingTransactionHandle::~ServicingTransactionHandle(
        Container::Manager::Core::Details::ServicingOrchestrator **this)
{
  utl::_RefCountBase *v2; // rcx
  utl::_RefCountBase *v3; // rcx

  if ( *(this + 3) != nullptr )
    Container::Manager::Core::Details::ServicingOrchestrator::CloseServicingTransaction(
      *(this + 5),
      (struct utl::shared_ptr<class Container::Manager::Core::Details::ServicingTransaction> *)(this + 3));
  v2 = *(this + 7);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  v3 = *(this + 4);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
}

