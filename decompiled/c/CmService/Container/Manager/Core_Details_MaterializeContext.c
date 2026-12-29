// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_MaterializeContext.c
// Functions: 2

// ==================== 0x18004ea78: Container::Manager::Core::Details::MaterializeContext::~MaterializeContext(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::MaterializeContext::~MaterializeContext(
        Container::Manager::Core::Details::MaterializeContext *this)
{
  Container::Manager::Core::Details::ZygoteOperation *v2; // rdi
  Container::Manager::Core::Details::SnapshotOperation *v3; // rdi
  Container::Manager::Core::Details::FirstBootOperation *v4; // rdi
  Container::Manager::Core::Details::SysprepOperation *v5; // rdi
  utl::_RefCountBase *v6; // rcx
  utl::_RefCountBase *v7; // rcx
  utl::_RefCountBase *v8; // rcx
  utl::_RefCountBase *v9; // rcx

  v2 = *((Container::Manager::Core::Details::ZygoteOperation **)this + 12);
  *((_QWORD *)this + 12) = 0;
  if ( v2 != nullptr )
  {
    Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(v2);
    operator delete(v2, (const std::nothrow_t *)0x230);
  }
  v3 = *((Container::Manager::Core::Details::SnapshotOperation **)this + 11);
  *((_QWORD *)this + 11) = 0;
  if ( v3 != nullptr )
  {
    Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(v3);
    operator delete(v3, (const std::nothrow_t *)0x1E0);
  }
  v4 = *((Container::Manager::Core::Details::FirstBootOperation **)this + 10);
  *((_QWORD *)this + 10) = 0;
  if ( v4 != nullptr )
  {
    Container::Manager::Core::Details::FirstBootOperation::~FirstBootOperation(v4);
    operator delete(v4, (const std::nothrow_t *)0x1C8);
  }
  v5 = *((Container::Manager::Core::Details::SysprepOperation **)this + 9);
  *((_QWORD *)this + 9) = 0;
  if ( v5 != nullptr )
  {
    Container::Manager::Core::Details::SysprepOperation::~SysprepOperation(v5);
    operator delete(v5, (const std::nothrow_t *)0x1C8);
  }
  v6 = *((utl::_RefCountBase **)this + 8);
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  v7 = *((utl::_RefCountBase **)this + 6);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
  v8 = *((utl::_RefCountBase **)this + 4);
  if ( v8 != nullptr )
    utl::_RefCountBase::_DecStrong(v8);
  v9 = *((utl::_RefCountBase **)this + 2);
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
}

// ==================== 0x18004fdf8: Container::Manager::Core::Details::MaterializeContext::operator=(Container::Manager::Core::Details::MaterializeContext &&) ====================
// Hidden C++ exception states: #wind=1
Container::Manager::Core::Details::MaterializeContext *__fastcall Container::Manager::Core::Details::MaterializeContext::operator=(
        Container::Manager::Core::Details::MaterializeContext *this,
        Container::Manager::Core::Details::MaterializeContext *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  utl::_RefCountBase *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  utl::_RefCountBase *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  utl::_RefCountBase *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  utl::_RefCountBase *v15; // rcx
  __int64 v16; // rax
  Container::Manager::Core::Details::SysprepOperation *v17; // rsi
  __int64 v18; // rax
  Container::Manager::Core::Details::FirstBootOperation *v19; // rsi
  __int64 v20; // rax
  Container::Manager::Core::Details::SnapshotOperation *v21; // rsi
  __int64 v22; // rax
  Container::Manager::Core::Details::ZygoteOperation *v23; // rbx

  *(_QWORD *)this = *(_QWORD *)a2;
  v4 = *((_QWORD *)a2 + 1);
  v5 = *((_QWORD *)a2 + 2);
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)this + 1) = v4;
  v6 = *((utl::_RefCountBase **)this + 2);
  *((_QWORD *)this + 2) = v5;
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  v7 = *((_QWORD *)a2 + 3);
  v8 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)this + 3) = v7;
  v9 = *((utl::_RefCountBase **)this + 4);
  *((_QWORD *)this + 4) = v8;
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
  v10 = *((_QWORD *)a2 + 5);
  v11 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)this + 5) = v10;
  v12 = *((utl::_RefCountBase **)this + 6);
  *((_QWORD *)this + 6) = v11;
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  v13 = *((_QWORD *)a2 + 7);
  v14 = *((_QWORD *)a2 + 8);
  *((_QWORD *)a2 + 7) = 0;
  *((_QWORD *)a2 + 8) = 0;
  *((_QWORD *)this + 7) = v13;
  v15 = *((utl::_RefCountBase **)this + 8);
  *((_QWORD *)this + 8) = v14;
  if ( v15 != nullptr )
    utl::_RefCountBase::_DecStrong(v15);
  v16 = *((_QWORD *)a2 + 9);
  *((_QWORD *)a2 + 9) = 0;
  v17 = *((Container::Manager::Core::Details::SysprepOperation **)this + 9);
  *((_QWORD *)this + 9) = v16;
  if ( v17 != nullptr )
  {
    Container::Manager::Core::Details::SysprepOperation::~SysprepOperation(v17);
    operator delete(v17, (const std::nothrow_t *)0x1C8);
  }
  v18 = *((_QWORD *)a2 + 10);
  *((_QWORD *)a2 + 10) = 0;
  v19 = *((Container::Manager::Core::Details::FirstBootOperation **)this + 10);
  *((_QWORD *)this + 10) = v18;
  if ( v19 != nullptr )
  {
    Container::Manager::Core::Details::FirstBootOperation::~FirstBootOperation(v19);
    operator delete(v19, (const std::nothrow_t *)0x1C8);
  }
  v20 = *((_QWORD *)a2 + 11);
  *((_QWORD *)a2 + 11) = 0;
  v21 = *((Container::Manager::Core::Details::SnapshotOperation **)this + 11);
  *((_QWORD *)this + 11) = v20;
  if ( v21 != nullptr )
  {
    Container::Manager::Core::Details::SnapshotOperation::~SnapshotOperation(v21);
    operator delete(v21, (const std::nothrow_t *)0x1E0);
  }
  v22 = *((_QWORD *)a2 + 12);
  *((_QWORD *)a2 + 12) = 0;
  v23 = *((Container::Manager::Core::Details::ZygoteOperation **)this + 12);
  *((_QWORD *)this + 12) = v22;
  if ( v23 != nullptr )
  {
    Container::Manager::Core::Details::ZygoteOperation::~ZygoteOperation(v23);
    operator delete(v23, (const std::nothrow_t *)0x230);
  }
  return this;
}

