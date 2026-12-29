// Binary: CmService.dll
// Group:  Csl/AsyncOperation.c
// Functions: 6

// ==================== 0x18003e4b8: Csl::AsyncOperation<void>::~AsyncOperation<void>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Csl::AsyncOperation<void>::~AsyncOperation<void>(utl::_RefCountBase **this)
{
  utl::_RefCountBase *v2; // rcx
  Csl::Details::AsyncOperationImpl<void> *v3; // rdi

  Csl::AsyncOperation<void>::Cleanup((Csl::AsyncOperation<void> *)this);
  v2 = *(this + 2);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  v3 = *this;
  *this = nullptr;
  if ( v3 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v3);
    operator delete(v3, (const std::nothrow_t *)0x30);
  }
}

// ==================== 0x18003fe48: Csl::AsyncOperation<void>::Cleanup(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Csl::AsyncOperation<void>::Cleanup(Csl::Details::AsyncOperationImpl<void> **this)
{
  Csl::Details::AsyncOperationImpl<void> *v2; // r14
  RTL_SRWLOCK **v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // r15
  utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v6; // rbx
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v7; // rbp
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v8; // rax
  __int64 v9; // rcx
  Csl::Details::AsyncOperationImpl<void> *v10; // rbx
  Csl::Details::AsyncOperationImpl<void> *v11; // rbx
  utl::_RefCountBase *v12; // rcx

  v2 = *this;
  v3 = (RTL_SRWLOCK **)(this + 1);
  if ( *this != nullptr )
  {
    v4 = *v3;
    v5 = *v3 + 1;
    AcquireSRWLockExclusive(v5);
    v6 = (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&v4[2];
    if ( *((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v6
         + 2) != v6 )
    {
      v7 = v6;
      v8 = *(struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v6;
      do
      {
        if ( *((_QWORD *)v8 + 3) < (unsigned __int64)v2 )
        {
          v9 = 16;
        }
        else
        {
          v7 = v8;
          v9 = 8;
        }
        v8 = *(struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)((char *)v8 + v9);
      }
      while ( v8 != (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&utl::_TreeSentinel );
      if ( v7 != v6 && (unsigned __int64)v2 >= *((_QWORD *)v7 + 3) )
      {
        utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
          v6,
          v7);
        --*((_QWORD *)v6 + 3);
        operator delete(v7, (const std::nothrow_t *)&std::nothrow);
      }
    }
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    v10 = *this;
    if ( *((_DWORD *)v10 + 10) == GetCurrentThreadId() )
    {
      *((_BYTE *)*this + 44) = 1;
      *this = nullptr;
    }
    else
    {
      v11 = *this;
      *this = nullptr;
      if ( v11 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v11);
        operator delete(v11, (const std::nothrow_t *)0x30);
      }
    }
  }
  *v3 = nullptr;
  v12 = (utl::_RefCountBase *)v3[1];
  v3[1] = nullptr;
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
}

// ==================== 0x18004907c: Csl::AsyncOperation<ulong>::~AsyncOperation<ulong>(void) ====================
void __fastcall Csl::AsyncOperation<unsigned long>::~AsyncOperation<unsigned long>(utl::_RefCountBase **this)
{
  utl::_RefCountBase *v2; // rcx
  Csl::Details::AsyncOperationImpl<unsigned long> *v3; // rdi

  Csl::AsyncOperation<unsigned long>::Cleanup((Csl::AsyncOperation<unsigned long> *)this);
  v2 = *(this + 2);
  if ( v2 != nullptr )
    utl::_RefCountBase::_DecStrong(v2);
  v3 = *this;
  *this = nullptr;
  if ( v3 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>(v3);
    operator delete(v3, (const std::nothrow_t *)0x38);
  }
}

// ==================== 0x18004941c: Csl::AsyncOperation<ulong>::Cleanup(void) ====================
void __fastcall Csl::AsyncOperation<unsigned long>::Cleanup(Csl::Details::AsyncOperationImpl<unsigned long> **this)
{
  Csl::Details::AsyncOperationImpl<unsigned long> *v2; // r14
  RTL_SRWLOCK **v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // r15
  utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v6; // rbx
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v7; // rbp
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v8; // rax
  __int64 v9; // rcx
  Csl::Details::AsyncOperationImpl<unsigned long> *v10; // rbx
  Csl::Details::AsyncOperationImpl<unsigned long> *v11; // rbx
  utl::_RefCountBase *v12; // rcx

  v2 = *this;
  v3 = (RTL_SRWLOCK **)(this + 1);
  if ( *this != nullptr )
  {
    v4 = *v3;
    v5 = *v3 + 2;
    AcquireSRWLockExclusive(v5);
    v6 = (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&v4[4];
    if ( *((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v6
         + 2) != v6 )
    {
      v7 = v6;
      v8 = *(struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v6;
      do
      {
        if ( *((_QWORD *)v8 + 3) < (unsigned __int64)v2 )
        {
          v9 = 16;
        }
        else
        {
          v7 = v8;
          v9 = 8;
        }
        v8 = *(struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)((char *)v8 + v9);
      }
      while ( v8 != (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&utl::_TreeSentinel );
      if ( v7 != v6 && (unsigned __int64)v2 >= *((_QWORD *)v7 + 3) )
      {
        utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
          v6,
          v7);
        --*((_QWORD *)v6 + 3);
        operator delete(v7, (const std::nothrow_t *)&std::nothrow);
      }
    }
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    v10 = *this;
    if ( *((_DWORD *)v10 + 12) == GetCurrentThreadId() )
    {
      *((_BYTE *)*this + 52) = 1;
      *this = nullptr;
    }
    else
    {
      v11 = *this;
      *this = nullptr;
      if ( v11 != nullptr )
      {
        Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>(v11);
        operator delete(v11, (const std::nothrow_t *)0x38);
      }
    }
  }
  *v3 = nullptr;
  v12 = (utl::_RefCountBase *)v3[1];
  v3[1] = nullptr;
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
}

// ==================== 0x18004f9e8: Csl::AsyncOperation<void>::operator=(Csl::AsyncOperation<void> &&) ====================
// Hidden C++ exception states: #wind=1
Csl::Details::AsyncOperationImpl<void> **__fastcall Csl::AsyncOperation<void>::operator=(
        Csl::Details::AsyncOperationImpl<void> **this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  Csl::Details::AsyncOperationImpl<void> *v4; // rax
  Csl::Details::AsyncOperationImpl<void> *v5; // rsi
  Csl::Details::AsyncOperationImpl<void> *v6; // rax
  Csl::Details::AsyncOperationImpl<void> *v7; // rdx
  utl::_RefCountBase *v8; // rcx

  if ( this != a2 )
  {
    Csl::AsyncOperation<void>::Cleanup(this);
    v4 = *a2;
    *a2 = nullptr;
    v5 = *this;
    *this = v4;
    if ( v5 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v5);
      operator delete(v5, (const std::nothrow_t *)0x30);
    }
    v6 = a2[1];
    v7 = a2[2];
    a2[1] = nullptr;
    a2[2] = nullptr;
    *(this + 1) = v6;
    v8 = *(this + 2);
    *(this + 2) = v7;
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
  }
  return this;
}

// ==================== 0x18006048c: Csl::AsyncOperation<void>::SetCompletionCallback(void (*)(long,void *),void *) ====================
void __fastcall Csl::AsyncOperation<void>::SetCompletionCallback(RTL_SRWLOCK **this, void (*a2)(int, void *), void *a3)
{
  RTL_SRWLOCK *v3; // rbp
  RTL_SRWLOCK *v6; // rsi
  bool v7; // zf

  v3 = *this;
  v6 = *this + 1;
  AcquireSRWLockExclusive(v6);
  v7 = LODWORD(v3->Ptr) == 2;
  v3[2].Ptr = a2;
  v3[3].Ptr = a3;
  if ( v7 )
    SubmitThreadpoolWork((PTP_WORK)v3[4].Ptr);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
}

