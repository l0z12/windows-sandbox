// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ResourceOperationMap.c
// Functions: 4

// ==================== 0x18004f6e4: Container::Manager::Core::Details::ResourceOperationMap::~ResourceOperationMap(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ResourceOperationMap::~ResourceOperationMap(RTL_SRWLOCK *this)
{
  utl::_Tree<Container::Manager::Core::Details::ResourceOperationType, struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>, struct utl::less<Container::Manager::Core::Details::ResourceOperationType>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>>, 0> *v2; // rsi
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // r15
  volatile signed __int32 *v7; // rbp
  int v8; // eax
  __int64 v9; // r14
  utl::_RefCountBase **v10; // r15
  utl::_RefCountBase *v11; // rcx
  utl::_RefCountBase *v12; // rcx
  utl::_RefCountBase *v13; // rcx
  utl::_RefCountBase *v14; // rcx
  utl::_RefCountBase **v15; // rbx
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    AcquireSRWLockExclusive(this + 2);
    GetCurrentThreadId();
    *((_BYTE *)this + 64) = 1;
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive(this + 2);
    v2 = (utl::_Tree<Container::Manager::Core::Details::ResourceOperationType, struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>, struct utl::less<Container::Manager::Core::Details::ResourceOperationType>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>>, 0> *)(this + 4);
    for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 6);
          i != v2;
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      v4 = *((_QWORD *)i + 4);
      v5 = *(_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(v5 + 96);
      v7 = *(volatile signed __int32 **)(v5 + 104);
      if ( v7 != nullptr )
        _InterlockedIncrement(v7 + 2);
      v8 = Container::Manager::Core::Details::ResourceOperation::Cancel(*(Container::Manager::Core::Details::ResourceOperation **)(v4 + 8));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x285F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v8,
          v16);
      wil::slim_event_t<1>::wait((wil::slim_event_t<1> *)(v6 + 4));
      v9 = *(_QWORD *)(v4 + 8);
      if ( *(_BYTE *)(v9 + 24) != 0 )
      {
        v10 = *(utl::_RefCountBase ***)(v9 + 16);
        *(_QWORD *)(v9 + 16) = 0;
        if ( v10 != nullptr )
        {
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v10);
          operator delete(v10, (const std::nothrow_t *)0x1A8);
        }
        *(_BYTE *)(v9 + 24) = 0;
      }
      if ( v7 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v7);
    }
    utl::_Tree<enum Container::Manager::Core::Details::ResourceOperationType,utl::pair<enum Container::Manager::Core::Details::ResourceOperationType const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>,utl::less<enum Container::Manager::Core::Details::ResourceOperationType>,utl::allocator<utl::pair<enum Container::Manager::Core::Details::ResourceOperationType const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>>,0>::clear((utl::_Tree<Container::Manager::Core::Details::ResourceOperationType, struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>, struct utl::less<Container::Manager::Core::Details::ResourceOperationType>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>>, 0> *)(this + 4));
  }
  else
  {
    v2 = (utl::_Tree<Container::Manager::Core::Details::ResourceOperationType, struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>, struct utl::less<Container::Manager::Core::Details::ResourceOperationType>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType const, class wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext, struct wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>>, 0> *)(this + 4);
  }
  v11 = *((utl::_RefCountBase **)this + 17);
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  v12 = *((utl::_RefCountBase **)this + 15);
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  v13 = *((utl::_RefCountBase **)this + 13);
  if ( v13 != nullptr )
    utl::_RefCountBase::_DecStrong(v13);
  v14 = *((utl::_RefCountBase **)this + 11);
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
  utl::_Tree<enum Container::Manager::Core::Details::ResourceOperationType,utl::pair<enum Container::Manager::Core::Details::ResourceOperationType const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>,utl::less<enum Container::Manager::Core::Details::ResourceOperationType>,utl::allocator<utl::pair<enum Container::Manager::Core::Details::ResourceOperationType const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperationContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperationContext>>>>,0>::clear(v2);
  v15 = *((utl::_RefCountBase ***)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v15 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v15);
    operator delete(v15, (const std::nothrow_t *)0x1A8);
  }
}

// ==================== 0x18005befc: Container::Manager::Core::Details::ResourceOperationMap::IsResourceOperationInProgressLocked(Container::Manager::Core::Details::ResourceOperationType) ====================
bool __fastcall Container::Manager::Core::Details::ResourceOperationMap::IsResourceOperationInProgressLocked(
        Container::Manager::Core::Details::ResourceOperationMap *this,
        enum Container::Manager::Core::Details::ResourceOperationType a2)
{
  _QWORD *v2; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  bool v7; // zf

  v2 = (_QWORD *)((char *)this + 32);
  v4 = v2;
  if ( (_QWORD *)v2[2] == v2 )
  {
LABEL_10:
    v7 = v4 == v2;
    return !v7;
  }
  v5 = *v2;
  do
  {
    if ( *(_DWORD *)(v5 + 24) < a2 )
    {
      v6 = 16;
    }
    else
    {
      v4 = (_QWORD *)v5;
      v6 = 8;
    }
    v5 = *(_QWORD *)(v5 + v6);
  }
  while ( (_UNKNOWN *)v5 != &utl::_TreeSentinel );
  v7 = v4 == v2;
  if ( v4 != v2 )
  {
    if ( a2 < *((_DWORD *)v4 + 6) )
      v4 = v2;
    goto LABEL_10;
  }
  return !v7;
}

// ==================== 0x18005e950: Container::Manager::Core::Details::ResourceOperationMap::OnResourceOperationCompleted(long,void *) ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Container::Manager::Core::Details::ResourceOperationMap::OnResourceOperationCompleted(
        int a1,
        __int64 *a2)
{
  __int64 v4; // r13
  __int64 v5; // rax
  RTL_SRWLOCK *v6; // r15
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a2;
  v5 = a2[1];
  v6 = *(RTL_SRWLOCK **)(v5 + 96);
  v7 = *(volatile signed __int32 **)(v5 + 104);
  if ( v7 != nullptr )
    _InterlockedIncrement(v7 + 2);
  v8 = v4 + 16;
  AcquireSRWLockExclusive((PSRWLOCK)(v4 + 16));
  *(_DWORD *)(v4 + 24) = GetCurrentThreadId();
  if ( *(_BYTE *)(v4 + 64) == 0 )
  {
    if ( a1 < 0 )
    {
      v9 = a2[1];
      if ( *(_BYTE *)(v9 + 160) != 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)(v9 + 48));
        *(_DWORD *)(v9 + 56) = GetCurrentThreadId();
        *(_DWORD *)(a2[1] + 64) = 5;
        *(_DWORD *)(v9 + 56) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)(v9 + 48));
        goto LABEL_10;
      }
    }
    v10 = v4 + 16;
    v8 = 0;
    Container::Manager::Core::Details::ResourceOperationMap::RemoveResourceOperationLocked(v4, a2[1], &v10);
  }
  if ( a1 >= 0 )
    a1 = 0;
LABEL_10:
  Csl::CompletionEvent<void>::CompleteInternal(v6, a1);
  if ( v8 != 0 )
  {
    *(_DWORD *)(v8 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v8);
  }
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v7);
}

// ==================== 0x18005fdd0: Container::Manager::Core::Details::ResourceOperationMap::RemoveResourceOperationLocked(Container::Manager::Core::Details::ResourceOperation *,Csl::SrwLock::ReleaseOnScopeExit<0>) ====================
void __fastcall Container::Manager::Core::Details::ResourceOperationMap::RemoveResourceOperationLocked(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  char v3; // bp
  utl::_RefCountBase **v6; // rdi
  utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // r8d
  __int64 v11; // rcx
  Container::Manager::Core::Details::ResourceOperationContext *v12; // r12
  utl::_RefCountBase **v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx
  utl::_RefCountBase **v16; // [rsp+20h] [rbp-28h]

  v3 = 0;
  LOBYTE(v16) = 0;
  if ( *(_BYTE *)(a2 + 24) != 0 )
  {
    v6 = *(utl::_RefCountBase ***)(a2 + 16);
    v3 = 1;
    *(_QWORD *)(a2 + 16) = 0;
  }
  else
  {
    v6 = v16;
  }
  v7 = (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 48) != a1 + 32 )
  {
    v8 = *(_QWORD *)v7;
    v9 = a1 + 32;
    v10 = *(_DWORD *)(a2 + 8);
    do
    {
      if ( *(_DWORD *)(v8 + 24) < v10 )
      {
        v11 = 16;
      }
      else
      {
        v9 = v8;
        v11 = 8;
      }
      v8 = *(_QWORD *)(v8 + v11);
    }
    while ( (_UNKNOWN *)v8 != &utl::_TreeSentinel );
    if ( (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v9 != v7
      && v10 >= *(_DWORD *)(v9 + 24) )
    {
      utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
        v7,
        (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v9);
      --*((_QWORD *)v7 + 3);
      v12 = *(Container::Manager::Core::Details::ResourceOperationContext **)(v9 + 32);
      *(_QWORD *)(v9 + 32) = 0;
      if ( v12 != nullptr )
      {
        Container::Manager::Core::Details::ResourceOperationContext::~ResourceOperationContext(v12);
        operator delete(v12, (const std::nothrow_t *)0x20);
      }
      operator delete((void *)v9, (const std::nothrow_t *)&std::nothrow);
    }
  }
  v13 = nullptr;
  if ( *((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v7
       + 2) == v7 )
  {
    Container::Manager::Core::ResourceHandle::ReleaseExclusiveAccess(*(Container::Manager::Core::ResourceHandle **)(a1 + 8));
    v13 = *(utl::_RefCountBase ***)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0;
  }
  v14 = *a3;
  if ( *a3 != 0 )
  {
    *(_DWORD *)(v14 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v14);
    *a3 = 0;
  }
  if ( v3 != 0 && v6 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v6);
    operator delete(v6, (const std::nothrow_t *)0x1A8);
  }
  if ( v13 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v13);
    operator delete(v13, (const std::nothrow_t *)0x1A8);
  }
  v15 = *a3;
  if ( *a3 != 0 )
  {
    *(_DWORD *)(v15 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v15);
    *a3 = 0;
  }
}

