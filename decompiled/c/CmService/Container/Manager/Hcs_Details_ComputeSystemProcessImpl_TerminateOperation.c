// Binary: CmService.dll
// Group:  Container/Manager/Hcs_Details_ComputeSystemProcessImpl_TerminateOperation.c
// Functions: 1

// ==================== 0x180176880: Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext::~TerminateOperationContext(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext::~TerminateOperationContext(
        Container::Manager::Hcs::Details::ComputeSystemProcessImpl::TerminateOperationContext *this)
{
  utl::_RefCountBase *v2; // rcx

  v2 = *((utl::_RefCountBase **)this + 2);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  if ( *(_QWORD *)this != 0 )
    HcsCloseOperation(*(HCS_OPERATION *)this);
}

