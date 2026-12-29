// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ComputeSystemReaperContext.c
// Functions: 4

// ==================== 0x18004e6d0: Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ComputeSystemReaperContext::~ComputeSystemReaperContext(
        Container::Manager::Core::Details::ComputeSystemReaperContext *this)
{
  __int64 v2; // rdi
  utl::_RefCountBase *v3; // rcx
  Container::Manager::Core::ResourceHandle **v4; // rdi
  Container::Manager::Core::ResourceHandle *v5; // rsi
  Container::Manager::Core::Details::DebugConfigurationHandle *v6; // rdi
  Csl::VirtualDisk *v7; // rdi
  Container::Manager::Hns::NetworkNamespace *v8; // rdi
  Container::Manager::Core::ResourceHandle *v9; // rdi
  Container::Manager::Core::ResourceHandle *v10; // rdi
  Csl::Details::AsyncOperationImpl<void> **v11; // rdi
  utl::_RefCountBase *v12; // rcx
  Csl::Details::AsyncOperationImpl<void> *v13; // rsi
  struct _TP_TIMER *v14; // rcx
  wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> *v15; // rdi

  v2 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = 0;
  if ( v2 != 0 )
  {
    wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>::~unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>((wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>>> *)(v2 + 24));
    operator delete((void *)v2, (const std::nothrow_t *)0x20);
  }
  v3 = *((utl::_RefCountBase **)this + 28);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v4 = *((Container::Manager::Core::ResourceHandle ***)this + 24);
  *((_QWORD *)this + 24) = 0;
  if ( v4 != nullptr )
  {
    wistd::unique_ptr<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>,wistd::default_delete<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>::~unique_ptr<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>,wistd::default_delete<Csl::ListEntry<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>((wistd::unique_ptr<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>, struct wistd::default_delete<class Csl::ListEntry<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>> *)(v4 + 3));
    v5 = *v4;
    *v4 = nullptr;
    if ( v5 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
      operator delete(v5, (const std::nothrow_t *)0x1A8);
    }
    operator delete(v4, (const std::nothrow_t *)0x20);
  }
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((Container::Manager::Core::Details::ComputeSystemReaperContext *)((char *)this + 160));
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Core::Details::ComputeSystemReaperContext *)((char *)this + 136));
  v6 = *((Container::Manager::Core::Details::DebugConfigurationHandle **)this + 16);
  *((_QWORD *)this + 16) = 0;
  if ( v6 != nullptr )
  {
    Container::Manager::Core::Details::DebugConfigurationHandle::~DebugConfigurationHandle(v6);
    operator delete(v6, (const std::nothrow_t *)0x18);
  }
  v7 = *((Csl::VirtualDisk **)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v7 != nullptr )
  {
    Csl::VirtualDisk::~VirtualDisk(v7);
    operator delete(v7, (const std::nothrow_t *)0x30);
  }
  v8 = *((Container::Manager::Hns::NetworkNamespace **)this + 14);
  *((_QWORD *)this + 14) = 0;
  if ( v8 != nullptr )
  {
    Container::Manager::Hns::NetworkNamespace::~NetworkNamespace(v8);
    operator delete(v8, (const std::nothrow_t *)0x18);
  }
  v9 = *((Container::Manager::Core::ResourceHandle **)this + 13);
  *((_QWORD *)this + 13) = 0;
  if ( v9 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v9);
    operator delete(v9, (const std::nothrow_t *)0x1A8);
  }
  v10 = *((Container::Manager::Core::ResourceHandle **)this + 12);
  *((_QWORD *)this + 12) = 0;
  if ( v10 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v10);
    operator delete(v10, (const std::nothrow_t *)0x1A8);
  }
  v11 = (Csl::Details::AsyncOperationImpl<void> **)((char *)this + 72);
  Csl::AsyncOperation<void>::Cleanup((Csl::Details::AsyncOperationImpl<void> **)this + 9);
  v12 = *((utl::_RefCountBase **)this + 11);
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  v13 = *v11;
  *v11 = nullptr;
  if ( v13 != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v13);
    operator delete(v13, (const std::nothrow_t *)0x30);
  }
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((Container::Manager::Core::Details::ComputeSystemReaperContext *)((char *)this + 56));
  v14 = *((struct _TP_TIMER **)this + 6);
  if ( v14 != nullptr )
    CloseThreadpoolTimer(v14);
  v15 = *((wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl, struct wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>> **)this
        + 4);
  *((_QWORD *)this + 4) = 0;
  if ( v15 != nullptr )
  {
    wistd::unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>::~unique_ptr<Container::Manager::Hcs::Details::ComputeSystemImpl,wistd::default_delete<Container::Manager::Hcs::Details::ComputeSystemImpl>>(v15);
    operator delete(v15, (const std::nothrow_t *)8);
  }
}

// ==================== 0x1800a45a8: Container::Manager::Core::Details::ComputeSystemReaperContext::DeletePathUponTermination(Csl::Path const &) ====================
bool __fastcall Container::Manager::Core::Details::ComputeSystemReaperContext::DeletePathUponTermination(
        PSRWLOCK SRWLock,
        const Csl::Path *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  bool v6; // di
  void *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v8[12]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v7[0] = v8;
  v7[1] = v8;
  v8[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v7,
         v4,
         v2 >> 1) )
  {
    AcquireSRWLockExclusive(SRWLock);
    v6 = utl::vector<Csl::Path,utl::allocator<Csl::Path>>::emplace_back<Csl::Path,0>(
           (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)&SRWLock[17],
           (Csl::Path *)v7);
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v7[0] != v8 )
      operator delete(v7[0], (const std::nothrow_t *)&std::nothrow);
    return v6;
  }
  else
  {
    if ( v7[0] != v8 )
      operator delete(v7[0], (const std::nothrow_t *)&std::nothrow);
    return false;
  }
}

// ==================== 0x1800a62cc: Container::Manager::Core::Details::ComputeSystemReaperContext::Initialize(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ComputeSystemReaperContext::Initialize(
        Container::Manager::Core::Details::ComputeSystemReaperContext *this)
{
  utl::_RefCountBase *v2; // rbx
  char *v3; // rax
  char *v4; // r14
  _BYTE *v5; // rax
  _BYTE *v6; // rsi
  utl::_RefCountBase *v7; // rcx
  __int64 v8; // rbx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = nullptr;
  v3 = (char *)operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  if ( v3 == nullptr
    || (*((_DWORD *)v3 + 2) = 1,
        *((_DWORD *)v3 + 3) = 1,
        *(_QWORD *)v3 = &utl::_RefCountVtable<utl::_RefCountStored<Csl::InProcNotificationSubscriber<_CMS_CONTAINER_NOTIFICATION,2>::NotificationDeliveryThreadState,utl::allocator<int>,0>,0>::`vftable',
        v4 = v3 + 16,
        *((_DWORD *)v3 + 4) = 0,
        v2 = (utl::_RefCountBase *)v3,
        v3 == (char *)-16LL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\Reaper.h",
      (const char *)0x8007000ELL,
      v10);
    if ( v2 == nullptr )
      return 2147942414LL;
LABEL_11:
    utl::_RefCountBase::_DecStrong(v2);
    return 2147942414LL;
  }
  v5 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\Reaper.h",
      (const char *)0x8007000ELL,
      v10);
    goto LABEL_11;
  }
  v5[8] = 0;
  *((_QWORD *)v5 + 2) = 0;
  *((_QWORD *)v5 + 3) = 0;
  *((_QWORD *)this + 27) = v4;
  v7 = *((utl::_RefCountBase **)this + 28);
  *((_QWORD *)this + 28) = v2;
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
  v8 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v6;
  if ( v8 != 0 )
  {
    wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::Resource *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::Resource *>>>::reset(
      (wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>>> *)(v8 + 24),
      nullptr);
    operator delete((void *)v8, (const std::nothrow_t *)0x20);
  }
  return 0;
}

// ==================== 0x1800b2790: Container::Manager::Core::Details::ComputeSystemReaperContext::RemoveFileFromRevokeVmwpAccessList(Csl::Path const &) ====================
void __fastcall Container::Manager::Core::Details::ComputeSystemReaperContext::RemoveFileFromRevokeVmwpAccessList(
        PSRWLOCK SRWLock,
        LPCWCH *a2)
{
  PSRWLOCK v4; // rbx
  char *Ptr; // r14
  PSRWLOCK v6; // rdi
  __int64 v7; // rax
  RTL_SRWLOCK *v8; // rcx

  AcquireSRWLockExclusive(SRWLock);
  v4 = SRWLock + 20;
  if ( SRWLock[22].Ptr != &SRWLock[20] )
  {
    Ptr = (char *)v4->Ptr;
    v6 = SRWLock + 20;
    do
    {
      if ( CompareStringOrdinal(
             *((LPCWCH *)Ptr + 3),
             (__int64)(*((_QWORD *)Ptr + 4) - *((_QWORD *)Ptr + 3)) >> 1,
             *a2,
             a2[1] - *a2,
             true) == 1 )
      {
        v7 = 16;
      }
      else
      {
        v6 = (PSRWLOCK)Ptr;
        v7 = 8;
      }
      Ptr = *(char **)&Ptr[v7];
    }
    while ( Ptr != (char *)&utl::_TreeSentinel );
    if ( v6 != v4
      && CompareStringOrdinal(*a2, a2[1] - *a2, (LPCWCH)v6[3].Ptr, ((char *)v6[4].Ptr - (char *)v6[3].Ptr) >> 1, true) != 1 )
    {
      utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
        (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&SRWLock[20],
        (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v6);
      --SRWLock[23].Ptr;
      v8 = (RTL_SRWLOCK *)v6[3].Ptr;
      if ( v8 != &v6[5] )
        operator delete(v8, (const std::nothrow_t *)&std::nothrow);
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    }
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}

