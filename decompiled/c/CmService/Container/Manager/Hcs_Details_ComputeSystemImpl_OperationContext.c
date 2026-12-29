// Binary: CmService.dll
// Group:  Container/Manager/Hcs_Details_ComputeSystemImpl_OperationContext.c
// Functions: 1

// ==================== 0x1801768bc: Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext::operator=(Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext &&) ====================
// Hidden C++ exception states: #wind=1
struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *__fastcall Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext::operator=(
        Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *this,
        struct Container::Manager::Hcs::Details::ComputeSystemImpl::OperationContext *a2)
{
  __int64 v4; // r14
  HCS_OPERATION v5; // rbp
  DWORD LastError; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  utl::_RefCountBase *v9; // rcx

  if ( this != a2 )
  {
    v4 = *(_QWORD *)a2;
    v5 = *(HCS_OPERATION *)this;
    if ( *(_QWORD *)this != 0 )
    {
      LastError = GetLastError();
      HcsCloseOperation(v5);
      SetLastError(LastError);
    }
    *(_QWORD *)this = v4;
    *(_QWORD *)a2 = 0;
  }
  v7 = *((_QWORD *)a2 + 1);
  v8 = *((_QWORD *)a2 + 2);
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)this + 1) = v7;
  v9 = *((utl::_RefCountBase **)this + 2);
  *((_QWORD *)this + 2) = v8;
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
  return this;
}

