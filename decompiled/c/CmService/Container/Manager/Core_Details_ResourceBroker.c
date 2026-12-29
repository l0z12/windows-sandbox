// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ResourceBroker.c
// Functions: 23

// ==================== 0x18004ed20: Container::Manager::Core::Details::ResourceBroker::~ResourceBroker(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ResourceBroker::~ResourceBroker(
        Container::Manager::Core::Details::ResourceBroker *this)
{
  struct _TP_WORK *v2; // rdi
  DWORD LastError; // ebx
  const char *v4; // r9
  utl::_RefCountBase *v5; // rcx
  utl::_RefCountBase *v6; // rcx
  utl::_RefCountBase *v7; // rcx
  utl::_RefCountBase *v8; // rcx
  struct utl::_TreeNode<Csl::Path> *v9; // rbp
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdi
  utl::_RefCountBase *v13; // rcx
  struct utl::_TreeNode<Csl::Path> *j; // rax
  struct utl::_TreeNode<Csl::Path> *v15; // r11
  struct utl::_TreeNode<Csl::Path> *k; // rax
  struct utl::_TreeNode<Csl::Path> *v17; // r11
  struct utl::_TreeNode<Csl::Path> *m; // rax
  struct utl::_TreeNode<Csl::Path> *v19; // r11
  struct utl::_TreeNode<Csl::Path> *n; // rax
  utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *v21; // rbx
  struct utl::_TreeNode<Csl::Path> *ii; // rax
  utl::_RefCountBase *v23; // rcx
  utl::_RefCountBase *v24; // rcx
  utl::_RefCountBase *v25; // rcx
  utl::_RefCountBase *v26; // rcx
  Container::Manager::Core::Details::BaseImageManager *v27; // rbx
  _QWORD *v28; // rbx
  HKEY v29; // rcx
  _QWORD *v30; // rbx
  utl::_RefCountBase *v31; // rcx
  _QWORD *v32; // rbx
  HKEY v33; // rcx
  __int64 v34; // rbx
  struct _TP_WORK *v35; // rcx
  HKEY v36; // rcx
  Container::Manager::Core::Details::Resource *v37; // rax
  unsigned int v38; // eax
  int v39; // edx
  int v40; // eax
  const char *v41; // r9
  Container::Manager::Core::Details::Resource *v42; // rax
  unsigned int v43; // eax
  int v44; // edx
  int v45; // eax
  const char *v46; // r9
  Container::Manager::Core::Details::Resource *v47; // rax
  unsigned int v48; // eax
  int v49; // edx
  int v50; // eax
  const char *v51; // r9
  Container::Manager::Core::Details::Resource *v52; // rax
  unsigned int v53; // eax
  int v54; // edx
  int v55; // eax
  const char *v56; // r9
  Container::Manager::Core::Details::Resource *v57; // rax
  unsigned int v58; // eax
  int v59; // edx
  int v60; // eax
  const char *v61; // r9
  int v62; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 14) != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    GetCurrentThreadId();
    *((_BYTE *)this + 32) = 0;
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 5), true);
    v2 = *((struct _TP_WORK **)this + 5);
    if ( v2 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v2);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 5) = 0;
    Container::Manager::Core::Details::ResourceBroker::UnwindResourceGraph(this);
    *((_QWORD *)this + 33) = 0;
    v5 = *((utl::_RefCountBase **)this + 34);
    *((_QWORD *)this + 34) = 0;
    if ( v5 != nullptr )
      utl::_RefCountBase::_DecStrong(v5);
    *((_QWORD *)this + 35) = 0;
    v6 = *((utl::_RefCountBase **)this + 36);
    *((_QWORD *)this + 36) = 0;
    if ( v6 != nullptr )
      utl::_RefCountBase::_DecStrong(v6);
    *((_QWORD *)this + 37) = 0;
    v7 = *((utl::_RefCountBase **)this + 38);
    *((_QWORD *)this + 38) = 0;
    if ( v7 != nullptr )
      utl::_RefCountBase::_DecStrong(v7);
    *((_QWORD *)this + 39) = 0;
    v8 = *((utl::_RefCountBase **)this + 40);
    *((_QWORD *)this + 40) = 0;
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
    v9 = (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 192);
    for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 26);
          i != v9;
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      v11 = *((_QWORD *)i + 5);
      if ( *(_DWORD *)(v11 + 16) != 4 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x69,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v4);
      if ( *(_BYTE *)(v11 + 88) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v4);
      v12 = *(_QWORD *)(v11 + 80);
      AcquireSRWLockExclusive((PSRWLOCK)v12);
      *(_DWORD *)(v12 + 72) = 3;
      ReleaseSRWLockExclusive((PSRWLOCK)v12);
      Container::Manager::Core::Details::Zygote::Delete((Container::Manager::Core::Details::Zygote *)v12);
      *(_QWORD *)(v12 + 136) = 0;
      v13 = *(utl::_RefCountBase **)(v12 + 144);
      *(_QWORD *)(v12 + 144) = 0;
      if ( v13 != nullptr )
        utl::_RefCountBase::_DecStrong(v13);
    }
    for ( j = *((struct utl::_TreeNode<Csl::Path> **)this + 26);
          j != v9;
          j = utl::_TreeNodeHeader<Csl::Path>::_Traverse(j, true) )
    {
      if ( *(_QWORD *)(*((_QWORD *)j + 5) + 152LL) != 0 )
      {
        v42 = wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>::operator->((struct utl::_TreeNode<Csl::Path> *)((char *)j + 40));
        v43 = Container::Manager::Core::Details::Resource::LogResourceInformation(v42);
        v45 = wil::verify_hresult<long>((wil *)v43, v44);
        if ( v45 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA27,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v45,
            v62);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA2A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          v46);
      }
    }
    v15 = (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 80);
    for ( k = *((struct utl::_TreeNode<Csl::Path> **)this + 12);
          k != v15;
          k = utl::_TreeNodeHeader<Csl::Path>::_Traverse(k, true) )
    {
      if ( *(_QWORD *)(*((_QWORD *)k + 5) + 152LL) != 0 )
      {
        v47 = wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>::operator->((struct utl::_TreeNode<Csl::Path> *)((char *)k + 40));
        v48 = Container::Manager::Core::Details::Resource::LogResourceInformation(v47);
        v50 = wil::verify_hresult<long>((wil *)v48, v49);
        if ( v50 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA35,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v50,
            v62);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA38,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          v51);
      }
    }
    v17 = (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 120);
    for ( m = *((struct utl::_TreeNode<Csl::Path> **)this + 17);
          m != v17;
          m = utl::_TreeNodeHeader<Csl::Path>::_Traverse(m, true) )
    {
      if ( *(_QWORD *)(*((_QWORD *)m + 5) + 152LL) != 0 )
      {
        v52 = wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>::operator->((struct utl::_TreeNode<Csl::Path> *)((char *)m + 40));
        v53 = Container::Manager::Core::Details::Resource::LogResourceInformation(v52);
        v55 = wil::verify_hresult<long>((wil *)v53, v54);
        if ( v55 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA43,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v55,
            v62);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA46,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          v56);
      }
    }
    v19 = (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 160);
    for ( n = *((struct utl::_TreeNode<Csl::Path> **)this + 22);
          n != v19;
          n = utl::_TreeNodeHeader<Csl::Path>::_Traverse(n, true) )
    {
      if ( *(_QWORD *)(*((_QWORD *)n + 5) + 152LL) != 0 )
      {
        v57 = wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>::operator->((struct utl::_TreeNode<Csl::Path> *)((char *)n + 40));
        v58 = Container::Manager::Core::Details::Resource::LogResourceInformation(v57);
        v60 = wil::verify_hresult<long>((wil *)v58, v59);
        if ( v60 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA51,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v60,
            v62);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA54,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          v61);
      }
    }
    v21 = (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 232);
    for ( ii = *((struct utl::_TreeNode<Csl::Path> **)this + 31);
          ii != v21;
          ii = utl::_TreeNodeHeader<Csl::Path>::_Traverse(ii, true) )
    {
      if ( *(_QWORD *)(*((_QWORD *)ii + 5) + 152LL) != 0 )
      {
        v37 = wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>::operator->((struct utl::_TreeNode<Csl::Path> *)((char *)ii + 40));
        v38 = Container::Manager::Core::Details::Resource::LogResourceInformation(v37);
        v40 = wil::verify_hresult<long>((wil *)v38, v39);
        if ( v40 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA5F,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v40,
            v62);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA62,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          v41);
      }
    }
  }
  else
  {
    v21 = (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 232);
  }
  v23 = *((utl::_RefCountBase **)this + 40);
  if ( v23 != nullptr )
    utl::_RefCountBase::_DecStrong(v23);
  v24 = *((utl::_RefCountBase **)this + 38);
  if ( v24 != nullptr )
    utl::_RefCountBase::_DecStrong(v24);
  v25 = *((utl::_RefCountBase **)this + 36);
  if ( v25 != nullptr )
    utl::_RefCountBase::_DecStrong(v25);
  v26 = *((utl::_RefCountBase **)this + 34);
  if ( v26 != nullptr )
    utl::_RefCountBase::_DecStrong(v26);
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear(v21);
  v27 = *((Container::Manager::Core::Details::BaseImageManager **)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v27 != nullptr )
  {
    Container::Manager::Core::Details::BaseImageManager::~BaseImageManager(v27);
    operator delete(v27, (const std::nothrow_t *)0x10);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((Container::Manager::Core::Details::ResourceBroker *)((char *)this + 192));
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((Container::Manager::Core::Details::ResourceBroker *)((char *)this + 160));
  v28 = *((_QWORD **)this + 19);
  *((_QWORD *)this + 19) = 0;
  if ( v28 != nullptr )
  {
    v29 = (HKEY)v28[1];
    if ( v29 != nullptr )
      RegCloseKey(v29);
    operator delete(v28, (const std::nothrow_t *)0x10);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((Container::Manager::Core::Details::ResourceBroker *)((char *)this + 120));
  v30 = *((_QWORD **)this + 14);
  *((_QWORD *)this + 14) = 0;
  if ( v30 != nullptr )
  {
    v31 = (utl::_RefCountBase *)v30[1];
    if ( v31 != nullptr )
      utl::_RefCountBase::_DecStrong(v31);
    operator delete(v30, (const std::nothrow_t *)0x10);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((Container::Manager::Core::Details::ResourceBroker *)((char *)this + 80));
  v32 = *((_QWORD **)this + 9);
  *((_QWORD *)this + 9) = 0;
  if ( v32 != nullptr )
  {
    v33 = (HKEY)v32[1];
    if ( v33 != nullptr )
      RegCloseKey(v33);
    operator delete(v32, (const std::nothrow_t *)0x10);
  }
  v34 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v34 != 0 )
  {
    wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>::~unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>((wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>>> *)(v34 + 24));
    operator delete((void *)v34, (const std::nothrow_t *)0x20);
  }
  v35 = *((struct _TP_WORK **)this + 5);
  if ( v35 != nullptr )
    CloseThreadpoolWork(v35);
  v36 = *((HKEY *)this + 1);
  if ( v36 != nullptr )
    RegCloseKey(v36);
}

// ==================== 0x1800502c0: Container::Manager::Core::Details::ResourceBroker::AddLayerToGraph(Container::Manager::Core::Details::Resource *) ====================
int __fastcall Container::Manager::Core::Details::ResourceBroker::AddLayerToGraph(
        Container::Manager::Core::Details::ResourceBroker *this,
        Container::Manager::Core::Details::Resource *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  ResourceType v10; // r8d
  const char *v11; // r9
  Container::Manager::Core::Details::Resource *v12; // rbx
  int v13; // eax
  int v14; // eax
  const char *v15; // r9
  int v16; // edi
  __int128 v17; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Container::Manager::Core::Details::Resource *v19; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 4) != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *((_BYTE *)a2 + 56) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x55,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v6 = *((_QWORD *)a2 + 6);
  AcquireSRWLockShared((PSRWLOCK)(v6 + 264));
  if ( v6 != -264 )
    ReleaseSRWLockShared((PSRWLOCK)(v6 + 264));
  v7 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
         this,
         (const _GUID *)(v6 + 284),
         ResourceTypeTheme,
         &v19);
  if ( v7 < 0 )
  {
    v8 = 5280;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v7,
      v17);
    return v7;
  }
  v10 = *(_DWORD *)(v6 + 52);
  if ( v10 == ResourceTypeStatic )
    return 0;
  v19 = nullptr;
  v7 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
         this,
         (const _GUID *)(v6 + 56),
         v10,
         &v19);
  if ( v7 < 0 )
  {
    v8 = 5288;
    goto LABEL_7;
  }
  v12 = v19;
  if ( (*(_DWORD *)(v6 + 280) & 8) != 0 )
  {
    if ( *((_DWORD *)v19 + 4) != 2 )
      goto LABEL_15;
    if ( *((_BYTE *)v19 + 56) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x55,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        v11);
    if ( ((*(_DWORD *)(v6 + 280) & 0x10) != 0) != ((*(_DWORD *)(*((_QWORD *)v19 + 6) + 280LL) & 0x10) != 0) )
    {
LABEL_15:
      v13 = Container::Manager::Core::Details::Resource::LogResourceInformation(a2);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14BA,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v13,
          v17);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x14BC,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
               (const char *)0x13CD,
               v17);
    }
  }
  v14 = Container::Manager::Core::Details::Resource::AddOutgoingNeighbor(a2, v19);
  v16 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v14,
      v17);
    return v16;
  }
  if ( *(_DWORD *)(v6 + 52) == 2 )
  {
    if ( *((_DWORD *)v12 + 4) != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x54,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        v15);
    if ( *((_BYTE *)v12 + 56) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x55,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        v15);
    *(_QWORD *)&v17 = *((_QWORD *)v12 + 6);
    BYTE8(v17) = 1;
    *(_OWORD *)(v6 + 232) = v17;
  }
  return 0;
}

// ==================== 0x180051b6c: Container::Manager::Core::Details::ResourceBroker::AddResourceToGraph(Container::Manager::Core::Details::Resource *) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::AddResourceToGraph(
        Container::Manager::Core::Details::ResourceBroker *this,
        Container::Manager::Core::Details::Resource *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)a2 + 4) )
  {
    case 1:
      v4 = Container::Manager::Core::Details::ResourceBroker::AddStorageToGraph(this, a2);
      if ( v4 < 0 )
      {
        v5 = 5063;
        goto LABEL_15;
      }
      break;
    case 2:
      v4 = Container::Manager::Core::Details::ResourceBroker::AddLayerToGraph(
             this,
             a2,
             (unsigned int)(*((_DWORD *)a2 + 4) - 2),
             a4);
      if ( v4 < 0 )
      {
        v5 = 5069;
        goto LABEL_15;
      }
      break;
    case 3:
      v4 = Container::Manager::Core::Details::ResourceBroker::AddSnapshotToGraph(this, a2);
      if ( v4 < 0 )
      {
        v5 = 5075;
        goto LABEL_15;
      }
      break;
    case 4:
      v4 = Container::Manager::Core::Details::ResourceBroker::AddZygoteToGraph(this, a2);
      if ( v4 < 0 )
      {
        v5 = 5081;
        goto LABEL_15;
      }
      break;
    case 5:
      break;
    default:
      v4 = -2147467259;
      v5 = 5094;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v4,
        v7);
      return (unsigned int)v4;
  }
  return 0;
}

// ==================== 0x180051c10: Container::Manager::Core::Details::ResourceBroker::AddSnapshotToGraph(Container::Manager::Core::Details::Resource *) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::AddSnapshotToGraph(
        Container::Manager::Core::Details::ResourceBroker *this,
        Container::Manager::Core::Details::Resource *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  ResourceType v10; // r8d
  Container::Manager::Core::Details::Resource *v11; // rbp
  Container::Manager::Core::Details::Resource *v12; // rbx
  int v13; // eax
  const char *v14; // r9
  unsigned int v15; // edi
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::Details::Resource *v18; // [rsp+48h] [rbp+10h] BYREF
  Container::Manager::Core::Details::Resource *v19; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 4) != 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *((_BYTE *)a2 + 72) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v6 = *((_QWORD *)a2 + 8);
  v18 = nullptr;
  v7 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
         this,
         (const _GUID *)(v6 + 24),
         ResourceTypeTheme,
         &v18);
  if ( v7 < 0 )
  {
    v8 = 5365;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v7,
      v16);
    return (unsigned int)v7;
  }
  v10 = *(_DWORD *)(v6 + 60);
  v19 = nullptr;
  v7 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
         this,
         (const _GUID *)(v6 + 44),
         v10,
         &v19);
  if ( v7 < 0 )
  {
    v8 = 5371;
    goto LABEL_5;
  }
  v11 = v18;
  v7 = Container::Manager::Core::Details::Resource::AddOutgoingNeighbor((utl::_RefCountBase ****)a2, v18);
  if ( v7 < 0 )
  {
    v8 = 5381;
    goto LABEL_5;
  }
  v12 = v19;
  v13 = Container::Manager::Core::Details::Resource::AddOutgoingNeighbor((utl::_RefCountBase ****)a2, v19);
  v15 = v13;
  if ( v13 >= 0 )
  {
    if ( *(_DWORD *)(v6 + 60) == 2 )
    {
      if ( *((_DWORD *)v12 + 4) != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x54,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v14);
      if ( *((_BYTE *)v12 + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x55,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v14);
      *(_QWORD *)(v6 + 136) = *((_QWORD *)v12 + 6);
    }
    else
    {
      if ( *(_DWORD *)(v6 + 60) != 3 )
      {
        v7 = -2147467259;
        v8 = 5406;
        goto LABEL_5;
      }
      if ( *((_DWORD *)v12 + 4) != 3 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x62,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v14);
      if ( *((_BYTE *)v12 + 72) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x63,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v14);
      *(_QWORD *)(v6 + 144) = *((_QWORD *)v12 + 8);
    }
    if ( *((_DWORD *)v11 + 4) != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        v14);
    if ( *((_BYTE *)v11 + 40) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        v14);
    *(_QWORD *)(v6 + 152) = *((_QWORD *)v11 + 4);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v13,
      v16);
    return v15;
  }
}

// ==================== 0x180051e38: Container::Manager::Core::Details::ResourceBroker::AddStorageToGraph(Container::Manager::Core::Details::Resource *) ====================
int __fastcall Container::Manager::Core::Details::ResourceBroker::AddStorageToGraph(
        Container::Manager::Core::Details::ResourceBroker *this,
        Container::Manager::Core::Details::Resource *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rsi
  int v7; // ebx
  const char *v8; // r9
  __int64 v9; // rdx
  Container::Manager::Core::Details::Resource *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ebp
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  const char *v20; // r9
  int v21; // edi
  unsigned int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::Details::Resource *v24; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 4) != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *((_BYTE *)a2 + 40) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v6 = *((_QWORD *)a2 + 4);
  v24 = nullptr;
  v7 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
         this,
         (const _GUID *)(v6 + 20),
         *(ResourceType *)(v6 + 16),
         &v24);
  if ( v7 < 0 )
  {
    v9 = 5141;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v7,
      v22);
    return v7;
  }
  v11 = v24;
  if ( (*(_BYTE *)(v6 + 272) & 0x10) != 0 )
  {
    if ( *((_DWORD *)v24 + 4) == 2 )
    {
      if ( *((_BYTE *)v24 + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x55,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v8);
      v12 = *((_QWORD *)v24 + 6);
    }
    else
    {
      if ( *((_DWORD *)v24 + 4) != 1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1428,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          v8);
      if ( *((_BYTE *)v24 + 40) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v8);
      v13 = *((_QWORD *)v24 + 4);
      if ( *(_DWORD *)(v13 + 16) != 2 )
        goto LABEL_19;
      v24 = nullptr;
      v14 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
              this,
              (const _GUID *)(v13 + 20),
              (ResourceType)2,
              &v24);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1437,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v14,
          v22);
        return v15;
      }
      if ( *((_DWORD *)v24 + 4) != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x54,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v8);
      if ( *((_BYTE *)v24 + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x55,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v8);
      v12 = *((_QWORD *)v24 + 6);
    }
    if ( v12 == 0 )
    {
LABEL_19:
      v16 = Container::Manager::Core::Details::Resource::LogResourceInformation(a2);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1447,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v16,
          v22);
      v17 = 5193;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v17,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
               (const char *)0x13CD,
               v22);
    }
  }
  if ( *((_DWORD *)v11 + 4) == 1 )
  {
    if ( *((_BYTE *)v11 + 40) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        v8);
    if ( (*(_BYTE *)(*((_QWORD *)v11 + 4) + 272LL) & 1) != 0 && (*(_BYTE *)(v6 + 272) & 1) == 0 )
    {
      v18 = Container::Manager::Core::Details::Resource::LogResourceInformation(a2);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1456,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v18,
          v22);
      v17 = 5208;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v17,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
               (const char *)0x13CD,
               v22);
    }
  }
  v19 = Container::Manager::Core::Details::Resource::AddOutgoingNeighbor((utl::_RefCountBase ****)a2, v11);
  v21 = v19;
  if ( v19 >= 0 )
  {
    if ( *(_DWORD *)(v6 + 16) == 1 )
    {
      if ( *((_DWORD *)v11 + 4) != 1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v20);
      if ( *((_BYTE *)v11 + 40) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v20);
      *(_QWORD *)(v6 + 336) = *((_QWORD *)v11 + 4);
    }
    else
    {
      if ( *(_DWORD *)(v6 + 16) != 2 )
      {
        v7 = -2147467259;
        v9 = 5233;
        goto LABEL_5;
      }
      if ( *((_DWORD *)v11 + 4) != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x54,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v20);
      if ( *((_BYTE *)v11 + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x55,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v20);
      *(_QWORD *)(v6 + 344) = *((_QWORD *)v11 + 6);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x145D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v19,
      v22);
    return v21;
  }
}

// ==================== 0x1800521a0: Container::Manager::Core::Details::ResourceBroker::AddZygoteToGraph(Container::Manager::Core::Details::Resource *) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::AddZygoteToGraph(
        Container::Manager::Core::Details::ResourceBroker *this,
        Container::Manager::Core::Details::Resource *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  ResourceType v10; // r8d
  Container::Manager::Core::Details::Resource *v11; // rbx
  int v12; // eax
  const char *v13; // r9
  unsigned int v14; // esi
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::Details::Resource *v17; // [rsp+48h] [rbp+10h] BYREF
  Container::Manager::Core::Details::Resource *v18; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 4) != 4 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x69,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  if ( *((_BYTE *)a2 + 88) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      a4);
  v6 = *((_QWORD *)a2 + 10);
  v17 = nullptr;
  v7 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
         this,
         (const _GUID *)(v6 + 24),
         ResourceTypeTheme,
         &v17);
  if ( v7 < 0 )
  {
    v8 = 5456;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v7,
      v15);
    return (unsigned int)v7;
  }
  v10 = *(_DWORD *)(v6 + 60);
  v18 = nullptr;
  v7 = Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
         this,
         (const _GUID *)(v6 + 44),
         v10,
         &v18);
  if ( v7 < 0 )
  {
    v8 = 5462;
    goto LABEL_5;
  }
  v7 = Container::Manager::Core::Details::Resource::AddOutgoingNeighbor((utl::_RefCountBase ****)a2, v17);
  if ( v7 < 0 )
  {
    v8 = 5473;
    goto LABEL_5;
  }
  v11 = v18;
  v12 = Container::Manager::Core::Details::Resource::AddOutgoingNeighbor((utl::_RefCountBase ****)a2, v18);
  v14 = v12;
  if ( v12 >= 0 )
  {
    switch ( *(_DWORD *)(v6 + 60) )
    {
      case 2:
        if ( *((_DWORD *)v11 + 4) != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x54,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v13);
        if ( *((_BYTE *)v11 + 56) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x55,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v13);
        *(_QWORD *)(v6 + 184) = *((_QWORD *)v11 + 6);
        break;
      case 3:
        if ( *((_DWORD *)v11 + 4) != 3 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x62,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v13);
        if ( *((_BYTE *)v11 + 72) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x63,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v13);
        *(_QWORD *)(v6 + 192) = *((_QWORD *)v11 + 8);
        break;
      case 4:
        if ( *((_DWORD *)v11 + 4) != 4 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x69,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v13);
        if ( *((_BYTE *)v11 + 88) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x6A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v13);
        *(_QWORD *)(v6 + 200) = *((_QWORD *)v11 + 10);
        break;
      default:
        v7 = -2147467259;
        v8 = 5504;
        goto LABEL_5;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1566,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v12,
      v15);
    return v14;
  }
}

// ==================== 0x1800529f0: Container::Manager::Core::Details::ResourceBroker::CleanupWorkThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::ResourceBroker::CleanupWorkThread(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  __int64 v4; // rax
  int v5; // esi
  __int64 v6; // rax
  void *v7; // rsi
  void *v8[2]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v11; // [rsp+68h] [rbp+10h] BYREF
  char v12; // [rsp+78h] [rbp+20h] BYREF

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1E6F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      (int)v8[0]);
  AcquireSRWLockExclusive(Context + 2);
  LODWORD(Context[3].Ptr) = GetCurrentThreadId();
  do
  {
    v9 = 0;
    *(__m128i *)v8 = 0;
    while ( LODWORD(Context[8].Ptr) != 0 )
    {
      v4 = Csl::List<Container::Manager::Core::Details::Resource *>::PopFront(&Context[6], &v11);
      Csl::List<Container::Manager::Core::Details::Resource *>::EmplaceBack(v8, v4);
    }
    if ( Context != (RTL_SRWLOCK *)-16LL )
    {
      LODWORD(Context[3].Ptr) = 0;
      ReleaseSRWLockExclusive(Context + 2);
    }
    v5 = Container::Manager::Core::Details::ResourceBroker::ProcessCleanupList(
           (Container::Manager::Core::Details::ResourceBroker *)Context,
           (const struct Csl::List<Container::Manager::Core::Details::Resource *> *)v8);
    AcquireSRWLockExclusive(Context + 2);
    LODWORD(Context[3].Ptr) = GetCurrentThreadId();
    if ( LODWORD(Context[8].Ptr) == 0 )
      BYTE1(Context[4].Ptr) = 0;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x1EAB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v5,
        (int)v8[0]);
      while ( v9 != 0 )
      {
        v6 = Csl::List<Container::Manager::Core::Details::Resource *>::PopFront(v8, &v12);
        Csl::List<Container::Manager::Core::Details::Resource *>::EmplaceBack(&Context[6], v6);
      }
    }
    v7 = v8[0];
    if ( v8[0] != nullptr )
    {
      wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>::~unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::ComputeSystemReaperContext *>>>((wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::ComputeSystemReaperContext *>>> *)((char *)v8[0] + 24));
      operator delete(v7, (const std::nothrow_t *)0x20);
    }
  }
  while ( BYTE1(Context[4].Ptr) != 0 && LOBYTE(Context[4].Ptr) != 0 );
  LODWORD(Context[3].Ptr) = 0;
  ReleaseSRWLockExclusive(Context + 2);
}

// ==================== 0x180052c4c: Container::Manager::Core::Details::ResourceBroker::CommitResourceForDeletionLocked(Container::Manager::Core::Details::Resource *,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::CommitResourceForDeletionLocked(
        Container::Manager::Core::Details::ResourceBroker *this,
        Container::Manager::Core::Details::Resource *a2,
        void *a3)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rsi
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rbx
  __int64 v12; // rsi
  int v13; // eax
  const unsigned __int16 *v14; // r8
  Csl *v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+20h] [rbp-30h]
  _GUID v20; // [rsp+30h] [rbp-20h] BYREF
  _WORD v21[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF

  hKey = (HKEY)this;
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    if ( *((_BYTE *)a2 + 40) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        (const char *)a2);
    v7 = Container::Manager::Core::Details::ContainerStorage::CommitForDeletion(
           *((Container::Manager::Core::Details::ContainerStorage **)a2 + 4),
           a3);
    if ( v7 >= 0 )
      return 0;
    v8 = 6650;
  }
  else
  {
    if ( *((_DWORD *)a2 + 4) != 2 )
    {
      switch ( *((_DWORD *)a2 + 4) )
      {
        case 3:
          if ( *((_BYTE *)a2 + 72) == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x63,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
              (const char *)a2);
          v12 = *((_QWORD *)a2 + 8);
          *(_QWORD *)&v20.Data1 = v21;
          v21[0] = 0;
          *(_QWORD *)v20.Data4 = v21;
          v13 = Csl::GuidToString(
                  (Csl *)(v12 + 8),
                  &v20,
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)a3);
          v7 = v13;
          if ( v13 >= 0 )
          {
            v15 = *(Csl **)(v12 + 128);
            hKey = nullptr;
            v16 = Csl::OpenRegistryKeyTransacted(v15, *(const WCHAR **)&v20.Data1, v14, a3, &hKey);
            v7 = v16;
            if ( v16 >= 0 )
            {
              AcquireSRWLockExclusive((PSRWLOCK)v12);
              v17 = Csl::RegistryKey::SetDwordValue(&hKey, L"State", 3);
              v7 = v17;
              if ( v17 >= 0 )
              {
                *(_DWORD *)(v12 + 104) = 3;
                ReleaseSRWLockExclusive((PSRWLOCK)v12);
                if ( hKey != nullptr )
                  RegCloseKey(hKey);
                if ( *(_WORD **)&v20.Data1 != v21 )
                  operator delete(*(void **)&v20.Data1, (const std::nothrow_t *)&std::nothrow);
                return 0;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x57D,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
                (const char *)(unsigned int)v17,
                v19);
              ReleaseSRWLockExclusive((PSRWLOCK)v12);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x576,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
                (const char *)(unsigned int)v16,
                v19);
            }
            if ( hKey != nullptr )
              RegCloseKey(hKey);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x56F,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
              (const char *)(unsigned int)v13,
              v18);
          }
          if ( *(_WORD **)&v20.Data1 != v21 )
            operator delete(*(void **)&v20.Data1, (const std::nothrow_t *)&std::nothrow);
          v8 = 6670;
          goto LABEL_39;
        case 4:
          if ( *((_BYTE *)a2 + 88) == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x6A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
              (const char *)a2);
          v10 = *((_QWORD *)a2 + 10);
          AcquireSRWLockExclusive((PSRWLOCK)v10);
          v9 = (RTL_SRWLOCK *)v10;
          *(_DWORD *)(v10 + 72) = 3;
          break;
        case 5:
          if ( *((_BYTE *)a2 + 104) == 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x71,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
              (const char *)a2);
          v4 = *((RTL_SRWLOCK **)a2 + 12);
          v5 = v4 + 16;
          AcquireSRWLockExclusive(v4 + 16);
          v6 = Container::Manager::Core::Details::BaseImage::SetStateLocked(
                 (Container::Manager::Core::Details::BaseImage *)v4,
                 (enum Container::Manager::Core::Details::BaseImageState)3,
                 a3);
          v7 = v6;
          if ( v6 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2AD,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
              (const char *)(unsigned int)v6,
              v18);
            if ( v5 != nullptr )
              ReleaseSRWLockExclusive(v5);
            v8 = 6690;
            goto LABEL_39;
          }
          if ( v5 == nullptr )
            return 0;
          v9 = v5;
          break;
        default:
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1A2A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)a2);
      }
      ReleaseSRWLockExclusive(v9);
      return 0;
    }
    if ( *((_BYTE *)a2 + 56) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x55,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        (const char *)a2);
    v7 = Container::Manager::Core::Details::Layer::CommitForDeletion(*((_GUID **)a2 + 6), a3);
    if ( v7 >= 0 )
      return 0;
    v8 = 6660;
  }
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
    (const char *)(unsigned int)v7,
    v18);
  return (unsigned int)v7;
}

// ==================== 0x180056ec8: Container::Manager::Core::Details::ResourceBroker::DeleteAndRemoveResourcesLocked(Container::Manager::Core::Details::ResourceDeletionContext,Csl::SrwLock::ReleaseOnScopeExit<0> &,bool) ====================
void __fastcall Container::Manager::Core::Details::ResourceBroker::DeleteAndRemoveResourcesLocked(
        RTL_SRWLOCK *this,
        Container::Manager::Core::Details::ResourceDeletionContext *a2,
        char *a3,
        bool a4)
{
  Container::Manager::Core::Details::Resource **v4; // rbx
  char *v5; // r14
  Container::Manager::Core::Details::Resource **v6; // r12
  char *v7; // rbp
  __int64 v11; // rbp
  const char *v12; // r9
  __int64 v13; // rcx
  struct utl::allocator<class utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>> *v14; // r9
  utl *v15; // rcx
  Container::Manager::Core::Details::ResourceBroker *v16; // rcx
  const Container::Manager::Core::Details::Resource **v17; // rbx
  const Container::Manager::Core::Details::Resource **v18; // rbp
  RTL_SRWLOCK *v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rcx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>> *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // r9
  __int64 v28; // rcx
  char v29; // [rsp+20h] [rbp-58h] BYREF
  char v30; // [rsp+28h] [rbp-50h] BYREF
  Container::Manager::Core::Details::Resource **v31; // [rsp+30h] [rbp-48h]
  __int64 v32; // [rsp+38h] [rbp-40h]
  __int64 v33; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = *(Container::Manager::Core::Details::Resource ***)a2;
  v5 = (char *)a2 + 48;
  v6 = *((Container::Manager::Core::Details::Resource ***)a2 + 1);
  v7 = (char *)a2 + 48;
  while ( v4 != v6 )
  {
    *((_BYTE *)*v4 + 256) = 1;
    v11 = *((_QWORD *)*v4 + 31);
    *((_QWORD *)*v4 + 31) = 0;
    if ( v11 != 0 )
    {
      wistd::unique_ptr<Csl::ListEntry<Container::Manager::Core::Details::Resource *>,wistd::default_delete<Csl::ListEntry<Container::Manager::Core::Details::Resource *>>>::reset(
        (wistd::unique_ptr<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>, struct wistd::default_delete<class Csl::ListEntry<class Container::Manager::Core::Details::Resource *>>> *)(v11 + 24),
        nullptr);
      operator delete((void *)v11, (const std::nothrow_t *)0x20);
    }
    v7 = (char *)a2 + 48;
    if ( !utl::vector<utl::vector<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>,utl::allocator<utl::vector<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>>::emplace_back<,0>((Container::Manager::Core::Details::ResourceDeletionContext *)((char *)a2 + 48)) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1654,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        v12);
    Container::Manager::Core::Details::Resource::RemoveAllOutgoingNeighbors(
      *v4++,
      (struct utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)(*((_QWORD *)a2 + 7) - 24LL));
  }
  v13 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 != 0 )
  {
    *(_DWORD *)(v13 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v13);
    *(_QWORD *)a3 = 0;
  }
  else
  {
    v5 = v7;
  }
  v14 = *(struct utl::allocator<class utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>> **)v5;
  v15 = (utl *)(*((_QWORD *)v5 + 1) - *(_QWORD *)v5);
  *((_QWORD *)v5 + 1) = *(_QWORD *)v5;
  utl::_RangeDestroyApc<utl::allocator<utl::vector<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>>>(
    v15,
    v14,
    (struct utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)((__int64)v15 / 24),
    (unsigned __int64)v14);
  v17 = *(const Container::Manager::Core::Details::Resource ***)a2;
  v18 = *((const Container::Manager::Core::Details::Resource ***)a2 + 1);
  while ( v17 != v18 )
    Container::Manager::Core::Details::ResourceBroker::DeleteResource(v16, *v17++, a4);
  v19 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  if ( a3 == &v29 )
  {
    if ( this != (RTL_SRWLOCK *)-16LL )
    {
      *((_DWORD *)this + 6) = 0;
      ReleaseSRWLockExclusive(this + 2);
    }
  }
  else
  {
    v20 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 != 0 )
    {
      *(_DWORD *)(v20 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v20);
    }
    *(_QWORD *)a3 = v19;
    v19 = this + 2;
  }
  v31 = *(Container::Manager::Core::Details::Resource ***)a2;
  v32 = *((_QWORD *)a2 + 1);
  v33 = *((_QWORD *)a2 + 2);
  *(_QWORD *)a2 = -1;
  *((_QWORD *)a2 + 1) = -1;
  *((_QWORD *)a2 + 2) = -1;
  Container::Manager::Core::Details::ResourceBroker::RemoveResourcesLocked((Container::Manager::Core::Details::ResourceBroker *)this);
  v22 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 != 0 )
  {
    *(_DWORD *)(v22 + 8) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v22);
    *(_QWORD *)a3 = 0;
  }
  v23 = *((struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>> **)a2
        + 3);
  v24 = *((_QWORD *)a2 + 4) - (_QWORD)v23;
  *((_QWORD *)a2 + 4) = v23;
  utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>(
    (utl *)v22,
    v23,
    (struct wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>> *)(v24 >> 3),
    v21);
  AcquireSRWLockExclusive(v19);
  LODWORD(v19[1].Ptr) = GetCurrentThreadId();
  if ( a3 == &v30 )
  {
    if ( v19 != nullptr )
    {
      LODWORD(v19[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v19);
    }
  }
  else
  {
    v28 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 != 0 )
    {
      *(_DWORD *)(v28 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v28);
    }
    *(_QWORD *)a3 = v19;
  }
  Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(a2, v25, v26, v27);
}

// ==================== 0x180057154: Container::Manager::Core::Details::ResourceBroker::DeleteResource(Container::Manager::Core::Details::Resource const *,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ResourceBroker::DeleteResource(
        Container::Manager::Core::Details::ResourceBroker *this,
        const Container::Manager::Core::Details::Resource *a2,
        bool a3)
{
  unsigned int v5; // ebx
  const char *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  int v9[84]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v5 = *((_DWORD *)a2 + 4);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "DeleteResource",
    a3);
  *(_QWORD *)v9 = &CmTraceProvider::DeleteResource::`vftable';
  CmTraceProvider::DeleteResource::StartActivity((CmTraceProvider::DeleteResource *)v9, (const _GUID *)a2, v5);
  switch ( *((_DWORD *)a2 + 4) )
  {
    case 1:
      if ( *((_BYTE *)a2 + 40) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v6);
      v7 = Container::Manager::Core::Details::ContainerStorage::Delete(*((Container::Manager::Core::Details::ContainerStorage **)a2
                                                                       + 4));
      if ( v7 < 0 )
      {
        v8 = 5804;
        goto LABEL_20;
      }
      break;
    case 2:
      if ( *((_BYTE *)a2 + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x55,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v6);
      v7 = Container::Manager::Core::Details::Layer::Delete(*((_GUID **)a2 + 6), a3);
      if ( v7 < 0 )
      {
        v8 = 5814;
        goto LABEL_20;
      }
      break;
    case 3:
      if ( *((_BYTE *)a2 + 72) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x63,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v6);
      v7 = Container::Manager::Core::Details::Snapshot::Delete(*((Container::Manager::Core::Details::Snapshot **)a2 + 8));
      if ( v7 < 0 )
      {
        v8 = 5824;
        goto LABEL_20;
      }
      break;
    case 4:
      if ( *((_BYTE *)a2 + 88) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v6);
      Container::Manager::Core::Details::Zygote::Delete(*((Container::Manager::Core::Details::Zygote **)a2 + 10));
      break;
    case 5:
      if ( *((_BYTE *)a2 + 104) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x71,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v6);
      v7 = Container::Manager::Core::Details::BaseImage::Delete(
             *((Container::Manager::Core::Details::BaseImage **)a2 + 12),
             a3);
      if ( v7 < 0 )
      {
        v8 = 5844;
LABEL_20:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v7,
          v9[0]);
      }
      break;
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16DC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        v6);
  }
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
    0);
  *(_QWORD *)v9 = &CmTraceProvider::DeleteResource::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
}

// ==================== 0x180057364: Container::Manager::Core::Details::ResourceBroker::DeleteResourceTree(_GUID const &,Container::Manager::Core::Details::ResourceType,bool) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::DeleteResourceTree(
        Container::Manager::Core::Details::ResourceBroker *this,
        const _GUID *a2,
        unsigned __int32 a3)
{
  int ResourceTreeNodesLocked; // eax
  Container::Manager::Core::Details::ResourceBroker *v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  struct Container::Manager::Core::Details::Resource **v12; // rcx
  struct Container::Manager::Core::Details::Resource **v13; // rsi
  struct Container::Manager::Core::Details::Resource **i; // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // r9
  struct Container::Manager::Core::Details::Resource **j; // rdi
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  struct Container::Manager::Core::Details::Resource **k; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // r9
  struct Container::Manager::Core::Details::Resource **v28[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D0h]
  void *v30[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h]
  _QWORD v32[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h]
  _QWORD v34[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v35[42]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35,
    "DeleteResourceTree",
    a3);
  v35[0] = &CmTraceProvider::DeleteResourceTree::`vftable';
  CmTraceProvider::DeleteResourceTree::StartActivity((CmTraceProvider::DeleteResourceTree *)v35, a2, a3, true);
  *(__m128i *)v28 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v29 = -1;
  memset(v32, 255, sizeof(v32));
  v33 = -1;
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  *((_DWORD *)this + 6) = GetCurrentThreadId();
  ResourceTreeNodesLocked = Container::Manager::Core::Details::ResourceBroker::GetResourceTreeNodesLocked(
                              this,
                              a2,
                              (ResourceType)a3,
                              (struct utl::vector<Container::Manager::Core::Details::Resource *, class utl::allocator<Container::Manager::Core::Details::Resource *>> *)v28);
  v8 = ResourceTreeNodesLocked;
  if ( ResourceTreeNodesLocked >= 0 )
  {
    v13 = v28[0];
    for ( i = v28[0]; ; ++i )
    {
      if ( i == v28[1] )
      {
        *(__m128i *)v30 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
        v31 = -1;
        for ( j = v13; j != v28[1]; ++j )
        {
          if ( *((_BYTE *)*j + 257) == 0
            && !utl::vector<Container::Manager::Core::Details::Resource *,utl::allocator<Container::Manager::Core::Details::Resource *>>::emplace_back<Container::Manager::Core::Details::Resource * &,0>(
                  (utl::vector<class Container::Manager::Core::Details::Resource *, class utl::allocator<class Container::Manager::Core::Details::Resource *>> *)v30,
                  j) )
          {
            v8 = 0x8007000E;
            v20 = 2147942414LL;
            v21 = 5617;
            goto LABEL_20;
          }
        }
        memset(v34, 0, sizeof(v34));
        v22 = Container::Manager::Core::Details::ResourceBroker::CommitResourcesForDeletionLocked(v7, v30, v34);
        v8 = v22;
        if ( v22 < 0 )
        {
          v20 = (unsigned int)v22;
          v21 = 5627;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v21,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)v20,
            (int)v28[0]);
          if ( v30[0] != (void *)-1LL )
            operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
          goto LABEL_11;
        }
        for ( k = v13; k != v28[1]; ++k )
        {
          if ( *((_BYTE *)*k + 256) == 0 )
            Container::Manager::Core::Details::ResourceBroker::QueueResourceForDeletionLocked(this, *k);
        }
        if ( *((_DWORD *)this + 16) != 0 && *((_BYTE *)this + 33) == 0 && *((_BYTE *)this + 32) != 0 )
        {
          *((_BYTE *)this + 33) = 1;
          SubmitThreadpoolWork(*((PTP_WORK *)this + 5));
        }
        if ( v30[0] != (void *)-1LL )
          operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
        wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35,
          0);
        *((_DWORD *)this + 6) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(
          (Container::Manager::Core::Details::ResourceDeletionContext *)v32,
          v24,
          v25,
          v26);
        if ( v13 != (struct Container::Manager::Core::Details::Resource **)-1LL )
          operator delete(v13, (const std::nothrow_t *)&std::nothrow);
        v8 = 0;
        goto LABEL_38;
      }
      if ( Container::Manager::Core::Details::ResourceBroker::IsResourceOpenLocked(v7, *i) )
        break;
    }
    v15 = Container::Manager::Core::Details::Resource::LogResourceInformation(*i);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x15D7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v15,
        (int)v28[0]);
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x15D9,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
           (const char *)0x20,
           (unsigned int)v28[0]);
LABEL_11:
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(
      (Container::Manager::Core::Details::ResourceDeletionContext *)v32,
      v16,
      v17,
      v18);
    if ( v13 != (struct Container::Manager::Core::Details::Resource **)-1LL )
    {
      v12 = v13;
      goto LABEL_13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)ResourceTreeNodesLocked,
      (int)v28[0]);
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(
      (Container::Manager::Core::Details::ResourceDeletionContext *)v32,
      v9,
      v10,
      v11);
    v12 = v28[0];
    if ( v28[0] != (struct Container::Manager::Core::Details::Resource **)-1LL )
LABEL_13:
      operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  }
LABEL_38:
  v35[0] = &CmTraceProvider::DeleteResourceTree::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v35);
  return v8;
}

// ==================== 0x18005911c: Container::Manager::Core::Details::ResourceBroker::GetBackingResourceObjectState(Container::Manager::Core::Details::Resource const *) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::GetBackingResourceObjectState(
        Container::Manager::Core::Details::ResourceBroker *this,
        const Container::Manager::Core::Details::Resource *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)a2 + 4) )
  {
    case 1:
      if ( *((_BYTE *)a2 + 40) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          a4);
      return *(unsigned int *)(*((_QWORD *)a2 + 4) + 240LL);
    case 2:
      if ( *((_BYTE *)a2 + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x55,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          a4);
      return *(unsigned int *)(*((_QWORD *)a2 + 6) + 112LL);
    case 3:
      if ( *((_BYTE *)a2 + 72) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x63,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          a4);
      return *(unsigned int *)(*((_QWORD *)a2 + 8) + 104LL);
    case 4:
      if ( *((_BYTE *)a2 + 88) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          a4);
      return *(unsigned int *)(*((_QWORD *)a2 + 10) + 72LL);
    case 5:
      if ( *((_BYTE *)a2 + 104) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x71,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          a4);
      return *(unsigned int *)(*((_QWORD *)a2 + 12) + 136LL);
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1B26,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        a4);
  }
}

// ==================== 0x180059348: Container::Manager::Core::Details::ResourceBroker::GetResourceMap(Container::Manager::Core::Details::ResourceType) ====================
struct utl::map<_GUID, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>> *__fastcall Container::Manager::Core::Details::ResourceBroker::GetResourceMap(
        Container::Manager::Core::Details::ResourceBroker *this,
        ResourceType a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a2 )
  {
    case 1:
      return (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 80);
    case 2:
      return (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 120);
    case 3:
      return (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 160);
    case 4:
      return (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 192);
    case 5:
      return (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 232);
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1F2B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        a4);
  }
}

// ==================== 0x18005be78: Container::Manager::Core::Details::ResourceBroker::IsResourceOpenLocked(Container::Manager::Core::Details::Resource *) ====================
char __fastcall Container::Manager::Core::Details::ResourceBroker::IsResourceOpenLocked(
        Container::Manager::Core::Details::ResourceBroker *this,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rbx
  struct utl::_TreeNode<Csl::Path> *v4; // rdi
  struct utl::_TreeNode<Csl::Path> *i; // rax

  v2 = a2 + 14;
  AcquireSRWLockShared(a2 + 14);
  v4 = (struct utl::_TreeNode<Csl::Path> *)&a2[16];
  for ( i = *((struct utl::_TreeNode<Csl::Path> **)v4 + 2); i != v4; i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(
                                                                           i,
                                                                           true) )
  {
    if ( *(_BYTE *)(*((_QWORD *)i + 3) + 80LL) == 0 )
    {
      if ( v2 != nullptr )
        ReleaseSRWLockShared(v2);
      return 1;
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return 0;
}

// ==================== 0x18005e808: Container::Manager::Core::Details::ResourceBroker::OnResourceClosed(Container::Manager::Core::Details::Resource *) ====================
void __fastcall Container::Manager::Core::Details::ResourceBroker::OnResourceClosed(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  char *v2; // rdi
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  char v9; // r14
  struct _TP_WORK *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)(this + 2);
  AcquireSRWLockExclusive(this + 2);
  v5 = a2 + 14;
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  AcquireSRWLockShared(a2 + 14);
  if ( a2[19].Ptr != nullptr || a2[31].Ptr == nullptr )
    goto LABEL_16;
  if ( LODWORD(a2[2].Ptr) != 1 )
    goto LABEL_7;
  if ( LOBYTE(a2[5].Ptr) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
      v8);
  if ( (*((_BYTE *)a2[4].Ptr + 272) & 4) != 0 )
    v9 = 1;
  else
LABEL_7:
    v9 = 0;
  if ( !Container::Manager::Core::Details::Resource::IsDeleteOnClose(
          (Container::Manager::Core::Details::Resource *)a2,
          v6,
          v7,
          v8)
    && v9 == 0 )
  {
    goto LABEL_16;
  }
  Container::Manager::Core::Details::ResourceBroker::QueueResourceForDeletionLocked(
    (Container::Manager::Core::Details::ResourceBroker *)this,
    (struct Container::Manager::Core::Details::Resource *)a2);
  if ( a2 != (RTL_SRWLOCK *)-112LL )
  {
    ReleaseSRWLockShared(a2 + 14);
    v5 = nullptr;
  }
  if ( *((_DWORD *)this + 16) != 0 && *((_BYTE *)this + 33) == 0 && *((_BYTE *)this + 32) != 0 )
  {
    v10 = *((struct _TP_WORK **)this + 5);
    *((_BYTE *)this + 33) = 1;
    SubmitThreadpoolWork(v10);
LABEL_16:
    if ( v5 != nullptr )
      ReleaseSRWLockShared(v5);
  }
  *((_DWORD *)v2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v2);
}

// ==================== 0x18005ef24: Container::Manager::Core::Details::ResourceBroker::ProcessCleanupList(Csl::List<Container::Manager::Core::Details::Resource *> const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::ProcessCleanupList(
        RTL_SRWLOCK *this,
        const struct Csl::List<Container::Manager::Core::Details::Resource *> *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 i; // rbx
  const char *v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  DWORD CurrentThreadId; // eax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // r9
  RTL_SRWLOCK *v24; // rcx
  void *v25[2]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v26; // [rsp+30h] [rbp-89h]
  _QWORD v27[10]; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v28[9]; // [rsp+90h] [rbp-29h] BYREF
  _QWORD v29[4]; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  PSRWLOCK SRWLock; // [rsp+128h] [rbp+6Fh] BYREF

  v2 = *((unsigned int *)a2 + 4);
  v26 = -1;
  *(__m128i *)v25 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  if ( v2 != 0 )
  {
    v5 = 8;
    if ( v2 > 8 )
      v5 = (unsigned int)v2;
    if ( !utl::vector<Container::Manager::Core::ResourceHandle *,utl::allocator<Container::Manager::Core::ResourceHandle *>>::_SetCapacity(
            (utl::vector<class Container::Manager::Core::ResourceHandle *, class utl::allocator<class Container::Manager::Core::ResourceHandle *>> *)v25,
            v5) )
    {
      v6 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1ED2,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)0x8007000ELL,
        (int)v25[0]);
LABEL_6:
      if ( v25[0] != (void *)-1LL )
        operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
      return v6;
    }
  }
  for ( i = *(_QWORD *)a2; i != 0; i = *(_QWORD *)(i + 24) )
  {
    SRWLock = *(PSRWLOCK *)i;
    if ( !utl::vector<Container::Manager::Core::Details::Resource *,utl::allocator<Container::Manager::Core::Details::Resource *>>::emplace_back<Container::Manager::Core::Details::Resource * &,0>(
            (utl::vector<class Container::Manager::Core::Details::Resource *, class utl::allocator<class Container::Manager::Core::Details::Resource *>> *)v25,
            (struct Container::Manager::Core::Details::Resource **)&SRWLock) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1EDA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        v9);
  }
  memset(v27, 255, 72);
  v10 = Container::Manager::Core::Details::ResourceDeletionContext::Initialize(
          (Container::Manager::Core::Details::ResourceDeletionContext *)v27,
          (const struct utl::vector<Container::Manager::Core::Details::Resource *, class utl::allocator<Container::Manager::Core::Details::Resource *>> *)v25);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v10,
      (int)v25[0]);
    Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(
      (Container::Manager::Core::Details::ResourceDeletionContext *)v27,
      v11,
      v12,
      v13);
    goto LABEL_6;
  }
  AcquireSRWLockExclusive(this + 2);
  CurrentThreadId = GetCurrentThreadId();
  SRWLock = this + 2;
  *((_DWORD *)this + 6) = CurrentThreadId;
  memset(v29, 0, sizeof(v29));
  v16 = Container::Manager::Core::Details::ResourceBroker::CommitResourcesForDeletionLocked(v15, v25, v29);
  v17 = v16;
  if ( v16 >= 0 )
  {
    qmemcpy(v28, v27, sizeof(v28));
    memset(v27, 255, 72);
    Container::Manager::Core::Details::ResourceBroker::DeleteAndRemoveResourcesLocked(
      this,
      (Container::Manager::Core::Details::ResourceDeletionContext *)v28,
      (char *)&SRWLock,
      true);
    v24 = SRWLock;
    if ( SRWLock != nullptr )
    {
      LODWORD(SRWLock[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v24);
    }
    Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(
      (Container::Manager::Core::Details::ResourceDeletionContext *)v27,
      v21,
      v22,
      v23);
    if ( v25[0] != (void *)-1LL )
      operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EEB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v16,
      (int)v25[0]);
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive(this + 2);
    Container::Manager::Core::Details::ResourceDeletionContext::~ResourceDeletionContext(
      (Container::Manager::Core::Details::ResourceDeletionContext *)v27,
      v18,
      v19,
      v20);
    if ( v25[0] != (void *)-1LL )
      operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
    return v17;
  }
}

// ==================== 0x18005f1c4: Container::Manager::Core::Details::ResourceBroker::QueueResourceForDeletionLocked(Container::Manager::Core::Details::Resource *) ====================
void __fastcall Container::Manager::Core::Details::ResourceBroker::QueueResourceForDeletionLocked(
        Container::Manager::Core::Details::ResourceBroker *this,
        struct Container::Manager::Core::Details::Resource *a2)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 31);
  *((_QWORD *)a2 + 31) = 0;
  *((_BYTE *)a2 + 256) = 1;
  v3 = v2;
  Csl::List<Container::Manager::Core::Details::Resource *>::EmplaceBack((char *)this + 48, &v3);
}

// ==================== 0x18005f200: Container::Manager::Core::Details::ResourceBroker::RecreateLayerStorage(Container::Manager::Core::ResourceHandle const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::RecreateLayerStorage(
        RTL_SRWLOCK *this,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3,
        const char *a4)
{
  Container::Manager::Core::Details::Layer *v5; // r13
  Csl::RegistryHive v6; // edx
  __int64 v7; // r8
  Csl::RegistryKey *v8; // r9
  int v9; // eax
  _GUID *v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __m128i v13; // xmm0
  utl::_RefCountBase **v14; // rbx
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  Container::Manager::Core::Details::ContainerStorage *v20; // r15
  utl::_RefCountBase **v21; // rdi
  int v22; // eax
  unsigned int v23; // r14d
  PSRWLOCK v24; // rsi
  DWORD CurrentThreadId; // eax
  RTL_SRWLOCK *v26; // r14
  const _GUID *v27; // rax
  int v28; // eax
  unsigned int v29; // r12d
  bool v30; // zf
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  int v36; // r8d
  int v37; // eax
  Container::Manager::Core::Details::ContainerStorage *v38; // r15
  RTL_SRWLOCK *v39; // rcx
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+20h] [rbp-E0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  __m128i *v45; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C0h]
  Container::Manager::Core::ResourceHandle *v47; // [rsp+48h] [rbp-B8h] BYREF
  Csl::RegistryKeyAccess v48[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v49; // [rsp+60h] [rbp-A0h]
  int v50[2]; // [rsp+68h] [rbp-98h]
  int v51[4]; // [rsp+70h] [rbp-90h] BYREF
  char v52; // [rsp+88h] [rbp-78h]
  int v53; // [rsp+90h] [rbp-70h]
  int v54; // [rsp+94h] [rbp-6Ch]
  __m128i v55; // [rsp+98h] [rbp-68h]
  PSRWLOCK v56; // [rsp+A8h] [rbp-58h]
  __m128i v57; // [rsp+B0h] [rbp-50h]
  void *v58[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v59; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-20h]
  _GUID v61; // [rsp+F0h] [rbp-10h] BYREF
  _GUID v62; // [rsp+100h] [rbp+0h] BYREF
  int v63; // [rsp+110h] [rbp+10h]
  int v64; // [rsp+114h] [rbp+14h]
  int v65; // [rsp+138h] [rbp+38h]
  int v66; // [rsp+13Ch] [rbp+3Ch]
  __m128i v67; // [rsp+140h] [rbp+40h]
  PSRWLOCK v68; // [rsp+150h] [rbp+50h]
  __m128i v69; // [rsp+158h] [rbp+58h]
  _BYTE v70[40]; // [rsp+168h] [rbp+68h] BYREF
  char v71; // [rsp+190h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  *(_QWORD *)v50 = this;
  v5 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(a2, (__int64)a2, a3, a4);
  *(__m128i *)v48 = 0;
  v49 = 0;
  v9 = Csl::DurableRegistryTransaction::Initialize((HKEY *)v48, v6, v7, v8);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 3879;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v9,
      v41);
    goto LABEL_58;
  }
  v61 = 0;
  v9 = Csl::CreateGuid(&v61, v10);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 3883;
    goto LABEL_5;
  }
  v54 = 2;
  v55 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v60 = 0;
  v57 = 0;
  v57.m128i_i8[0] = 0;
  *(_OWORD *)v58 = 0;
  v57.m128i_i8[8] = 0;
  v59 = 0;
  LOBYTE(v58[0]) = 0;
  LODWORD(SRWLock) = 1;
  BYTE4(SRWLock) = 1;
  v56 = SRWLock;
  v13 = *(__m128i *)v5;
  v53 = 10;
  v55 = v13;
  Container::Manager::Core::Details::ResourceConfiguration::ResourceConfiguration((Container::Manager::Core::Details::ResourceConfiguration *)&v62);
  v65 = v53;
  v62 = v61;
  v66 = v54;
  v63 = 1;
  v67 = v55;
  v64 = 1;
  v69 = v57;
  v68 = v56;
  if ( v71 != 0 )
  {
    utl::optional<Csl::Path>::operator=((utl::optional<Csl::Path> *)v70, (utl::optional<Csl::Path> *)v58);
  }
  else
  {
    utl::optional<Csl::Path>::optional<Csl::Path>((utl::optional<Csl::Path> *)v70, (utl::optional<Csl::Path> *)v58);
    v71 = 1;
  }
  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&SRWLock);
  v14 = (utl::_RefCountBase **)SRWLock;
  if ( SRWLock == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v41);
    goto LABEL_21;
  }
  v45 = (__m128i *)L"ResourceBroker_RecreateLayerStorage_New";
  v46 = 39;
  v15 = Container::Manager::Core::ResourceHandle::Initialize(
          (Container::Manager::Core::ResourceHandle *)SRWLock,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v45);
  if ( v15 < 0 )
  {
    v16 = 3901;
    goto LABEL_13;
  }
  v15 = Container::Manager::Core::Details::ResourceBroker::CreateResource(
          (Container::Manager::Core::Details::ResourceBroker *)this,
          &v62,
          (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&SRWLock);
  if ( v15 < 0 )
  {
    v16 = 3903;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v15,
      v41);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
    operator delete(v14, (const std::nothrow_t *)0x1A8);
    Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration((Container::Manager::Core::Details::ResourceConfiguration *)&v62);
    if ( (_BYTE)v60 != 0 && v58[0] != &v59 )
      operator delete(v58[0], (const std::nothrow_t *)&std::nothrow);
    v11 = v15;
    goto LABEL_58;
  }
  v20 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(
          (Container::Manager::Core::ResourceHandle *)v14,
          v17,
          v18,
          v19);
  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v47);
  v21 = (utl::_RefCountBase **)v47;
  if ( v47 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF46,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)0x8007000ELL,
      v41);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
    operator delete(v14, (const std::nothrow_t *)0x1A8);
LABEL_21:
    Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration((Container::Manager::Core::Details::ResourceConfiguration *)&v62);
    if ( (_BYTE)v60 != 0 && v58[0] != &v59 )
      operator delete(v58[0], (const std::nothrow_t *)&std::nothrow);
    v11 = 0x8007000E;
    goto LABEL_58;
  }
  v46 = 39;
  v45 = (__m128i *)L"ResourceBroker_RecreateLayerStorage_Old";
  v22 = Container::Manager::Core::ResourceHandle::Initialize(
          v47,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v45);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF47,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v22,
      v41);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v21);
    operator delete(v21, (const std::nothrow_t *)0x1A8);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
    operator delete(v14, (const std::nothrow_t *)0x1A8);
    Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration((Container::Manager::Core::Details::ResourceConfiguration *)&v62);
    if ( (_BYTE)v60 != 0 && v58[0] != &v59 )
      operator delete(v58[0], (const std::nothrow_t *)&std::nothrow);
    v11 = v23;
    goto LABEL_58;
  }
  v24 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  CurrentThreadId = GetCurrentThreadId();
  v26 = (RTL_SRWLOCK *)((char *)v5 + 264);
  SRWLock = this + 2;
  *((_DWORD *)this + 6) = CurrentThreadId;
  AcquireSRWLockShared((PSRWLOCK)v5 + 33);
  v27 = (const _GUID *)((char *)v5 + 284);
  v45 = (__m128i *)((char *)v5 + 284);
  if ( v5 != (Container::Manager::Core::Details::Layer *)-264LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)v5 + 33);
    v27 = (const _GUID *)((char *)v5 + 284);
  }
  v28 = Container::Manager::Core::Details::ResourceBroker::OpenResourceLocked(
          (Container::Manager::Core::Details::ResourceBroker *)this,
          v27,
          ResourceTypeTheme,
          (struct wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v47);
  v29 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF50,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v28,
      v41);
    LODWORD(v24[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v24);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v21);
    operator delete(v21, (const std::nothrow_t *)0x1A8);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
    operator delete(v14, (const std::nothrow_t *)0x1A8);
    Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration((Container::Manager::Core::Details::ResourceConfiguration *)&v62);
    v30 = (_BYTE)v60 == 0;
LABEL_34:
    if ( !v30 && v58[0] != &v59 )
      operator delete(v58[0], (const std::nothrow_t *)&std::nothrow);
    v11 = v29;
    goto LABEL_58;
  }
  if ( (*((_BYTE *)v5 + 280) & 4) == 0 )
  {
    v31 = Container::Manager::Core::Details::ContainerStorage::SetDeleteOnClose(v20, false, *(void **)&v48[2]);
    v29 = v31;
    if ( v31 < 0 )
    {
      v32 = 3929;
LABEL_43:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v32,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)(unsigned int)v31,
        v41);
      goto LABEL_46;
    }
  }
  v31 = Container::Manager::Core::Details::Layer::SetStorageId((_GUID *)v5, &v61, v48[2]);
  v29 = v31;
  if ( v31 < 0 )
  {
    v32 = 3936;
    goto LABEL_43;
  }
  *(__m128i *)v51 = 0;
  Csl::DurableRegistryTransaction::operator=(
    (Csl::DurableRegistryTransaction *)v51,
    (struct Csl::DurableRegistryTransaction *)v48);
  LOBYTE(v36) = 1;
  v52 = 1;
  v37 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnCloseResourceTreeLocked(
          v50[0],
          (Container::Manager::Core::ResourceHandle *)v21,
          v36,
          (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock,
          (struct Csl::DurableRegistryTransaction *)v51);
  v29 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF6A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v37,
      v43);
    v24 = SRWLock;
LABEL_46:
    if ( (*((_BYTE *)v20 + 272) & 2) == 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v20 + 29);
      *((_DWORD *)v20 + 68) |= 2u;
      if ( v20 != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
        ReleaseSRWLockExclusive((PSRWLOCK)v20 + 29);
    }
    v38 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(
            (Container::Manager::Core::ResourceHandle *)v21,
            v33,
            v34,
            v35);
    AcquireSRWLockExclusive(v26);
    *((_DWORD *)v5 + 68) = GetCurrentThreadId();
    *v45 = *(__m128i *)v38;
    *((_DWORD *)v5 + 68) = 0;
    ReleaseSRWLockExclusive(v26);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF77,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v29,
      v42);
    if ( v24 != nullptr )
    {
      LODWORD(v24[1].Ptr) = 0;
      ReleaseSRWLockExclusive(v24);
    }
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v21);
    operator delete(v21, (const std::nothrow_t *)0x1A8);
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
    operator delete(v14, (const std::nothrow_t *)0x1A8);
    Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration((Container::Manager::Core::Details::ResourceConfiguration *)&v62);
    v30 = (_BYTE)v60 == 0;
    goto LABEL_34;
  }
  v39 = SRWLock;
  if ( SRWLock != nullptr )
  {
    LODWORD(SRWLock[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v39);
  }
  Container::Manager::Core::ResourceHandle::~ResourceHandle(v21);
  operator delete(v21, (const std::nothrow_t *)0x1A8);
  Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
  operator delete(v14, (const std::nothrow_t *)0x1A8);
  Container::Manager::Core::Details::ResourceConfiguration::~ResourceConfiguration((Container::Manager::Core::Details::ResourceConfiguration *)&v62);
  if ( (_BYTE)v60 != 0 && v58[0] != &v59 )
    operator delete(v58[0], (const std::nothrow_t *)&std::nothrow);
  v11 = 0;
LABEL_58:
  Csl::DurableRegistryTransaction::~DurableRegistryTransaction((Csl::DurableRegistryTransaction *)v48);
  return v11;
}

// ==================== 0x180060414: Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(_GUID const &,Container::Manager::Core::Details::ResourceType,Container::Manager::Core::Details::Resource * *) ====================
int __fastcall Container::Manager::Core::Details::ResourceBroker::RetrieveResourceLocked(
        Container::Manager::Core::Details::ResourceBroker *this,
        const _GUID *a2,
        __int64 a3,
        Container::Manager::Core::Details::Resource **a4)
{
  struct utl::map<_GUID, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>> *ResourceMap; // rbx
  struct utl::map<_GUID, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>> *v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ResourceMap = Container::Manager::Core::Details::ResourceBroker::GetResourceMap(
                  this,
                  (ResourceType)a3,
                  a3,
                  (const char *)a4);
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
    ResourceMap,
    &v8,
    a2);
  if ( v8 == ResourceMap )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1F5B,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
             (const char *)0x490,
             (unsigned int)v8);
  *a4 = *((Container::Manager::Core::Details::Resource **)v8 + 5);
  return 0;
}

// ==================== 0x180060638: Container::Manager::Core::Details::ResourceBroker::SetDeleteOnCloseLocked(Container::Manager::Core::Details::Resource const &,bool,bool,Csl::SrwLock::ReleaseOnScopeExit<0> &,void *) ====================
unsigned int __fastcall Container::Manager::Core::Details::ResourceBroker::SetDeleteOnCloseLocked(
        Container::Manager::Core::Details::ResourceBroker *this,
        const Container::Manager::Core::Details::Resource *a2,
        __int64 a3,
        const char *a4,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a5,
        void *a6)
{
  char v7; // bl
  bool v8; // si
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Container::Manager::Core::Details::Resource **i; // rbx
  __int64 v14; // rdx
  __int64 v16; // rbx
  __int64 v17; // rbp
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r14
  __int64 v21; // rbx
  int v22; // edx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // esi
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = (char)a4;
  v8 = a3;
  if ( Container::Manager::Core::Details::Resource::IsDeleteOnClose(a2, (__int64)a2, a3, a4) != (_BYTE)a3 )
  {
    if ( v7 == 0 )
    {
      if ( v8 )
      {
        for ( i = *((Container::Manager::Core::Details::Resource ***)a2 + 29);
              i != (Container::Manager::Core::Details::Resource **)((char *)a2 + 216);
              i = (Container::Manager::Core::Details::Resource **)utl::_TreeNodeHeader<Csl::Path>::_Traverse(
                                                                    (utl::_TreeNodeHeader<Csl::Path> *)i,
                                                                    true) )
        {
          if ( !Container::Manager::Core::Details::Resource::IsDeleteOnClose(i[3], v10, v11, v12) )
          {
            v14 = 5975;
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)v14,
                     (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
                     (const char *)0x1724,
                     v33);
          }
        }
      }
      else
      {
        v16 = *((_QWORD *)a2 + 24);
        v17 = *((_QWORD *)a2 + 25);
        while ( v16 != v17 )
        {
          if ( Container::Manager::Core::Details::Resource::IsDeleteOnClose(
                 *(Container::Manager::Core::Details::Resource **)(*(_QWORD *)v16 + 40LL),
                 v10,
                 v11,
                 v12) )
          {
            v14 = 5987;
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)v14,
                     (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
                     (const char *)0x1724,
                     v33);
          }
          v16 += 8;
        }
      }
    }
    if ( *((_DWORD *)a2 + 4) == 1 )
    {
      if ( *((_BYTE *)a2 + 40) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v12);
      v18 = Container::Manager::Core::Details::ContainerStorage::SetDeleteOnClose(
              *((Container::Manager::Core::Details::ContainerStorage **)a2 + 4),
              v8,
              a6);
      if ( v18 < 0 )
      {
        v19 = 6000;
        goto LABEL_57;
      }
    }
    else if ( *((_DWORD *)a2 + 4) == 2 )
    {
      if ( *((_BYTE *)a2 + 56) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x55,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v12);
      v18 = Container::Manager::Core::Details::Layer::SetDeleteOnClose(
              *((Container::Manager::Core::Details::Layer **)a2 + 6),
              v8,
              a6);
      if ( v18 < 0 )
      {
        v19 = 6008;
        goto LABEL_57;
      }
    }
    else if ( *((_DWORD *)a2 + 4) == 3 )
    {
      if ( *((_BYTE *)a2 + 72) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x63,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
          v12);
      v18 = Container::Manager::Core::Details::Snapshot::SetDeleteOnClose(*((PSRWLOCK *)a2 + 8), v8, a6);
      if ( v18 < 0 )
      {
        v19 = 6016;
        goto LABEL_57;
      }
    }
    else
    {
      if ( *((_DWORD *)a2 + 4) == 4 )
      {
        if ( *((_BYTE *)a2 + 88) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x6A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v12);
        v21 = *((_QWORD *)a2 + 10);
        AcquireSRWLockExclusive((PSRWLOCK)v21);
        if ( v8 )
          *(_DWORD *)(v21 + 68) |= 1u;
        else
          *(_DWORD *)(v21 + 68) &= ~1u;
      }
      else
      {
        if ( *((_DWORD *)a2 + 4) != 5 )
        {
          v18 = -2147467259;
          v19 = 6041;
LABEL_57:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
            (const char *)(unsigned int)v18,
            v33);
          return v18;
        }
        if ( *((_BYTE *)a2 + 104) == 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x71,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
            v12);
        v20 = *((_QWORD *)a2 + 12);
        v21 = v20 + 128;
        AcquireSRWLockExclusive((PSRWLOCK)(v20 + 128));
        v22 = *(_DWORD *)(v20 + 140);
        if ( v8 )
        {
          v23 = Container::Manager::Core::Details::BaseImage::SetFlagsLocked(
                  (Container::Manager::Core::Details::BaseImage *)v20,
                  (Container::Manager::Core::Details::BaseImageFlags)(v22 | 1),
                  a6);
          v27 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x30E,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
              (const char *)(unsigned int)v23,
              v33);
            if ( v20 != -128 )
              ReleaseSRWLockExclusive((PSRWLOCK)(v20 + 128));
            v28 = 645;
LABEL_31:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v28,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
              (const char *)v27,
              v33);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1792,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
              (const char *)v27,
              v33);
            return v27;
          }
        }
        else
        {
          v29 = Container::Manager::Core::Details::BaseImage::SetFlagsLocked(
                  (Container::Manager::Core::Details::BaseImage *)v20,
                  (Container::Manager::Core::Details::BaseImageFlags)(v22 & 0xFFFFFFFE),
                  a6);
          v27 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x321,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
              (const char *)(unsigned int)v29,
              v33);
            if ( v20 != -128 )
              ReleaseSRWLockExclusive((PSRWLOCK)(v20 + 128));
            v28 = 650;
            goto LABEL_31;
          }
        }
      }
      if ( v21 != 0 )
        ReleaseSRWLockExclusive((PSRWLOCK)v21);
    }
    if ( *((_DWORD *)a2 + 4) != 4 && a6 == nullptr )
    {
      v30 = *(_QWORD *)a5;
      if ( *(_QWORD *)a5 != 0 )
      {
        *(_DWORD *)(v30 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v30);
        *(_QWORD *)a5 = 0;
      }
      v31 = Csl::RegistryKey::Flush((HKEY *)this + 1, v24, v25, v26, v33);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17B1,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
          (const char *)(unsigned int)v31,
          v33);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      *((_DWORD *)this + 6) = GetCurrentThreadId();
      if ( a5 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v33 )
      {
        if ( this != (Container::Manager::Core::Details::ResourceBroker *)-16LL )
        {
          *((_DWORD *)this + 6) = 0;
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        }
      }
      else
      {
        v32 = *(_QWORD *)a5;
        if ( *(_QWORD *)a5 != 0 )
        {
          *(_DWORD *)(v32 + 8) = 0;
          ReleaseSRWLockExclusive((PSRWLOCK)v32);
        }
        *(_QWORD *)a5 = (char *)this + 16;
      }
    }
  }
  return 0;
}

// ==================== 0x180061698: Container::Manager::Core::Details::ResourceBroker::Start(bool) ====================
__int64 __fastcall Container::Manager::Core::Details::ResourceBroker::Start(
        Container::Manager::Core::Details::ResourceBroker *this)
{
  Container::Manager::Core::Details::BaseImageManager *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  utl *v5; // rcx
  unsigned __int64 v6; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>>> *v7; // rbx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>>> *v8; // rcx
  int v9; // eax
  Container::Manager::Core::Details::StorageManager *v10; // rcx
  int v11; // eax
  utl *v12; // rcx
  unsigned __int64 v13; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>> *v14; // rbx
  int v15; // eax
  const struct utl::shared_ptr<Container::Manager::Core::Details::LayerStore> *v16; // rcx
  int v17; // eax
  utl *v18; // rcx
  unsigned __int64 v19; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v20; // rbx
  int v21; // eax
  Container::Manager::Core::Details::SnapshotManager *v22; // rcx
  int v23; // eax
  utl *v24; // rcx
  unsigned __int64 v25; // r9
  struct utl::allocator<class wistd::unique_ptr<class Container::Manager::Core::Details::Snapshot, struct wistd::default_delete<class Container::Manager::Core::Details::Snapshot>>> *v26; // rbx
  int v27; // eax
  int started; // eax
  int v29; // eax
  bool v31; // zf
  struct _TP_WORK *v32; // rcx
  _DWORD v33[6]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v34[4]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v35[4]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v36[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v37[4]; // [rsp+A0h] [rbp-68h] BYREF
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>>> *v38[3]; // [rsp+C0h] [rbp-48h] BYREF
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>> *v39[3]; // [rsp+D8h] [rbp-30h] BYREF
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v40[3]; // [rsp+F0h] [rbp-18h] BYREF
  struct utl::allocator<class wistd::unique_ptr<class Container::Manager::Core::Details::Snapshot, struct wistd::default_delete<class Container::Manager::Core::Details::Snapshot>>> *v41[3]; // [rsp+108h] [rbp+0h] BYREF
  void *v42[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v43; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v2 = *((Container::Manager::Core::Details::BaseImageManager **)this + 28);
  *(__m128i *)v42 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v43 = -1;
  memset(v38, 255, sizeof(v38));
  v3 = Container::Manager::Core::Details::BaseImageManager::EnumerateBaseImages(
         v2,
         (struct utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>>>> *)v38);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB54,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v3,
      v33[0]);
    v7 = v38[0];
    if ( v38[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::BaseImage,wistd::default_delete<Container::Manager::Core::Details::BaseImage>>>>(
        v5,
        v38[0],
        (struct wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>> *)((v38[1] - v38[0]) >> 3),
        v6);
      v8 = v7;
LABEL_30:
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    }
    return v4;
  }
  v37[3] = 0;
  v37[0] = v37;
  qmemcpy(v33, v38, sizeof(v33));
  v37[1] = v37;
  v37[2] = v37;
  v9 = Container::Manager::Core::Details::ResourceBroker::InitializeResourceMap<Container::Manager::Core::Details::BaseImage>(
         this,
         v33,
         v37);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB58,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v9,
      v33[0]);
LABEL_23:
    utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v37);
    return v4;
  }
  v10 = *((Container::Manager::Core::Details::StorageManager **)this + 9);
  memset(v39, 255, sizeof(v39));
  v11 = Container::Manager::Core::Details::StorageManager::EnumerateStorages(
          v10,
          (utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>>> *)v39);
  v4 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB5C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v11,
      v33[0]);
    v14 = v39[0];
    if ( v39[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage,wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>>>(
        v12,
        v39[0],
        (struct wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>> *)((v39[1] - v39[0]) >> 3),
        v13);
      operator delete(v14, (const std::nothrow_t *)&std::nothrow);
    }
    goto LABEL_23;
  }
  v34[3] = 0;
  v34[0] = v34;
  qmemcpy(v33, v39, sizeof(v33));
  v34[1] = v34;
  v34[2] = v34;
  v15 = Container::Manager::Core::Details::ResourceBroker::InitializeResourceMap<Container::Manager::Core::Details::ContainerStorage>(
          this,
          v33,
          v34);
  v4 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB60,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v15,
      v33[0]);
LABEL_22:
    utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v34);
    goto LABEL_23;
  }
  v16 = *((const struct utl::shared_ptr<Container::Manager::Core::Details::LayerStore> **)this + 14);
  memset(v40, 255, sizeof(v40));
  v17 = Container::Manager::Core::Details::LayerManager::Enumerate(
          v16,
          (utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>>> *)v40);
  v4 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v17,
      v33[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB64,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v4,
      v33[0]);
    v20 = v40[0];
    if ( v40[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
        v18,
        v40[0],
        (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v40[1] - v40[0]) >> 3),
        v19);
      operator delete(v20, (const std::nothrow_t *)&std::nothrow);
    }
    goto LABEL_22;
  }
  v35[3] = 0;
  v35[0] = v35;
  qmemcpy(v33, v40, sizeof(v33));
  v35[1] = v35;
  v35[2] = v35;
  v21 = Container::Manager::Core::Details::ResourceBroker::InitializeResourceMap<Container::Manager::Core::Details::Layer>(
          this,
          v33,
          v35);
  v4 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB68,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v21,
      v33[0]);
LABEL_21:
    utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v35);
    goto LABEL_22;
  }
  v22 = *((Container::Manager::Core::Details::SnapshotManager **)this + 19);
  memset(v41, 255, sizeof(v41));
  v23 = Container::Manager::Core::Details::SnapshotManager::EnumerateSnapshots(
          v22,
          (struct utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::Snapshot, struct wistd::default_delete<Container::Manager::Core::Details::Snapshot>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Snapshot, struct wistd::default_delete<Container::Manager::Core::Details::Snapshot>>>> *)v41);
  v4 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v23,
      v33[0]);
    v26 = v41[0];
    if ( v41[0] != (struct utl::allocator<class wistd::unique_ptr<class Container::Manager::Core::Details::Snapshot, struct wistd::default_delete<class Container::Manager::Core::Details::Snapshot>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Snapshot,wistd::default_delete<Container::Manager::Core::Details::Snapshot>>>>(
        v24,
        v41[0],
        (struct wistd::unique_ptr<class Container::Manager::Core::Details::Snapshot, struct wistd::default_delete<class Container::Manager::Core::Details::Snapshot>> *)((v41[1] - v41[0]) >> 3),
        v25);
      operator delete(v26, (const std::nothrow_t *)&std::nothrow);
    }
    goto LABEL_21;
  }
  v36[3] = 0;
  v36[0] = v36;
  qmemcpy(v33, v41, sizeof(v33));
  v36[1] = v36;
  v36[2] = v36;
  v27 = Container::Manager::Core::Details::ResourceBroker::InitializeResourceMap<Container::Manager::Core::Details::Snapshot>(
          this,
          v33,
          v36);
  v4 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB70,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v27,
      v33[0]);
    utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v36);
    goto LABEL_21;
  }
  utl::map<_GUID,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>>::operator=(
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 232),
    (struct utl::map<_GUID, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>> *)v37);
  utl::map<_GUID,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>>::operator=(
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 80),
    (struct utl::map<_GUID, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>> *)v34);
  utl::map<_GUID,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>>::operator=(
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 120),
    (struct utl::map<_GUID, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>> *)v35);
  utl::map<_GUID,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>>::operator=(
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 160),
    (struct utl::map<_GUID, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>> *)v36);
  started = Container::Manager::Core::Details::ResourceBroker::StartInternal(
              this,
              (struct utl::vector<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType, Container::Manager::Core::Details::Resource *>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType, Container::Manager::Core::Details::Resource *>>> *)v42);
  v4 = started;
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB78,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)started,
      v33[0]);
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v36);
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v35);
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v34);
  utl::_Tree<_GUID,utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,wistd::unique_ptr<Container::Manager::Core::Details::Resource,wistd::default_delete<Container::Manager::Core::Details::Resource>>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class wistd::unique_ptr<Container::Manager::Core::Details::Resource, struct wistd::default_delete<Container::Manager::Core::Details::Resource>>>>, 0> *)v37);
  if ( (v4 & 0x80000000) != 0 )
  {
LABEL_29:
    Container::Manager::Core::Details::ResourceBroker::UnwindResourceGraph(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)v4,
      v33[0]);
    v8 = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::BaseImage, struct wistd::default_delete<Container::Manager::Core::Details::BaseImage>>> *)v42[0];
    if ( v42[0] != (void *)-1LL )
      goto LABEL_30;
    return v4;
  }
  v29 = Container::Manager::Core::Details::ResourceBroker::CreateAndStartPendingResourceOperations(
          this,
          (const struct utl::vector<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType, Container::Manager::Core::Details::Resource *>, class utl::allocator<struct utl::pair<Container::Manager::Core::Details::ResourceOperationType, Container::Manager::Core::Details::Resource *>>> *)v42);
  v4 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB82,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v29,
      v33[0]);
    goto LABEL_29;
  }
  v31 = *((_DWORD *)this + 16) == 0;
  *(_BYTE *)this = 1;
  *((_BYTE *)this + 32) = 1;
  if ( !v31 && *((_BYTE *)this + 33) == 0 )
  {
    v32 = *((struct _TP_WORK **)this + 5);
    *((_BYTE *)this + 33) = 1;
    SubmitThreadpoolWork(v32);
  }
  if ( v42[0] != (void *)-1LL )
    operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800640f8: Container::Manager::Core::Details::ResourceBroker::UnwindResourceGraph(void) ====================
void __fastcall Container::Manager::Core::Details::ResourceBroker::UnwindResourceGraph(
        Container::Manager::Core::Details::ResourceBroker *this)
{
  Container::Manager::Core::Details::ResourceBroker *v2; // rcx
  Container::Manager::Core::Details::ResourceBroker *v3; // rcx
  Container::Manager::Core::Details::ResourceBroker *v4; // rcx
  Container::Manager::Core::Details::ResourceBroker *v5; // rcx
  Container::Manager::Core::Details::ResourceBroker *v6; // rcx
  Container::Manager::Core::Details::ResourceBroker *v7; // rcx
  Container::Manager::Core::Details::ResourceBroker *v8; // rcx
  Container::Manager::Core::Details::ResourceBroker *v9; // rcx
  Container::Manager::Core::Details::ResourceBroker *v10; // rcx

  Container::Manager::Core::Details::ResourceBroker::DestroyResourceOperationMaps(
    this,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 80));
  Container::Manager::Core::Details::ResourceBroker::DestroyResourceOperationMaps(
    v2,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 120));
  Container::Manager::Core::Details::ResourceBroker::DestroyResourceOperationMaps(
    v3,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 160));
  Container::Manager::Core::Details::ResourceBroker::DestroyResourceOperationMaps(
    v4,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 192));
  Container::Manager::Core::Details::ResourceBroker::DestroyResourceOperationMaps(
    v5,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 232));
  Container::Manager::Core::Details::ResourceBroker::RemoveResourceMapFromGraph(
    v6,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 80));
  Container::Manager::Core::Details::ResourceBroker::RemoveResourceMapFromGraph(
    v7,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 120));
  Container::Manager::Core::Details::ResourceBroker::RemoveResourceMapFromGraph(
    v8,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 160));
  Container::Manager::Core::Details::ResourceBroker::RemoveResourceMapFromGraph(
    v9,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 192));
  Container::Manager::Core::Details::ResourceBroker::RemoveResourceMapFromGraph(
    v10,
    (Container::Manager::Core::Details::ResourceBroker *)((char *)this + 232));
}

// ==================== 0x1800717b0: Container::Manager::Core::Details::ResourceBroker::ResourceBroker(void) ====================
Container::Manager::Core::Details::ResourceBroker *__fastcall Container::Manager::Core::Details::ResourceBroker::ResourceBroker(
        Container::Manager::Core::Details::ResourceBroker *this)
{
  *((_QWORD *)this + 1) = 0;
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 10) = (char *)this + 80;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 11) = (char *)this + 80;
  *((_QWORD *)this + 12) = (char *)this + 80;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 15) = (char *)this + 120;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 16) = (char *)this + 120;
  *((_QWORD *)this + 17) = (char *)this + 120;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 20) = (char *)this + 160;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 21) = (char *)this + 160;
  *((_QWORD *)this + 22) = (char *)this + 160;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 26) = (char *)this + 192;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 31) = (char *)this + 232;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  return this;
}

