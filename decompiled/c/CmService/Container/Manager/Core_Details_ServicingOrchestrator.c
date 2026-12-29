// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ServicingOrchestrator.c
// Functions: 14

// ==================== 0x1800683cc: Container::Manager::Core::Details::ServicingOrchestrator::~ServicingOrchestrator(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ServicingOrchestrator::~ServicingOrchestrator(
        Container::Manager::Core::Details::ServicingOrchestrator *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  PTP_WORK *v5; // rsi
  HANDLE *v6; // r14
  struct _TP_WORK *v7; // rbp
  DWORD LastError; // ebx
  unsigned int v9; // r8d
  const char *v10; // r9
  struct _TP_WORK *v11; // rbp
  DWORD v12; // ebx
  _DWORD *v13; // rcx
  unsigned int v14; // r8d
  const char *v15; // r9
  struct _TP_WORK *v16; // rcx
  utl::_RefCountBase *v17; // rcx
  utl::_RefCountBase *v18; // rcx
  utl::_RefCountBase *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 16) != 0 )
  {
    if ( *((Container::Manager::Core::Details::ServicingOrchestrator **)this + 32) != (Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 240) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x803,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        a4);
    v5 = (PTP_WORK *)((char *)this + 304);
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 38), true);
    v7 = *v5;
    if ( *v5 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v7);
      SetLastError(LastError);
    }
    *v5 = nullptr;
    v6 = (HANDLE *)((char *)this + 296);
    if ( !SetEvent(*((HANDLE *)this + 37)) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v9, v10);
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 36), true);
    v11 = *((struct _TP_WORK **)this + 36);
    if ( v11 != nullptr )
    {
      v12 = GetLastError();
      CloseThreadpoolWork(v11);
      SetLastError(v12);
    }
    *((_QWORD *)this + 36) = 0;
    v13 = *((_DWORD **)this + 34);
    if ( v13 != nullptr && (v13[1] == 0 || *v13 == -2147023436) )
      Csl::CompletionEvent<void>::CompleteInternal(*((RTL_SRWLOCK **)this + 34), -2147023673);
  }
  else
  {
    v5 = (PTP_WORK *)((char *)this + 304);
    v6 = (HANDLE *)((char *)this + 296);
  }
  if ( *v5 != nullptr )
    CloseThreadpoolWork(*v5);
  if ( *v6 != nullptr && !CloseHandle(*v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v14, v15);
  v16 = *((struct _TP_WORK **)this + 36);
  if ( v16 != nullptr )
    CloseThreadpoolWork(v16);
  v17 = *((utl::_RefCountBase **)this + 35);
  if ( v17 != nullptr )
    utl::_RefCountBase::_DecStrong(v17);
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>::~_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>((Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 240));
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 208));
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 176));
  v18 = *((utl::_RefCountBase **)this + 19);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  v19 = *((utl::_RefCountBase **)this + 17);
  if ( v19 != nullptr )
    utl::_RefCountBase::_DecStrong(v19);
  Container::Manager::Core::Details::ServicingStore::~ServicingStore(this);
}

// ==================== 0x1800693bc: Container::Manager::Core::Details::ServicingOrchestrator::CleanupWorkThread(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::CleanupWorkThread(
        Container::Manager::Core::Details::ServicingOrchestrator *this)
{
  unsigned int i; // ebx
  int IsUpdateInProgress; // eax
  const unsigned __int16 *v4; // rdx
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  int Packages; // eax
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v10; // r8
  bool v11; // r9
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int PackageInfo; // eax
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  const unsigned __int16 *v22; // rdx
  unsigned __int64 v23; // r8
  utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, 0> *v24; // rcx
  Container::Manager::Core::Details::ResourceBroker *v25; // rcx
  int LayerSequenceNumberMap; // eax
  __int64 v27; // rdx
  Container::Manager::Core::Details::ResourceBroker *v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  utl *v31; // rcx
  const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v32; // r8
  const char *v33; // r9
  unsigned int v34; // edi
  utl *v35; // rcx
  unsigned __int64 v36; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v37; // rbx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v38; // rcx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v39; // r14
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v40; // rsi
  Container::Manager::Core::ResourceHandle **j; // rbx
  Container::Manager::Core::Details::Layer *v42; // rax
  Container::Manager::Core::Details::Layer *v43; // r15
  __int64 v44; // r10
  _QWORD *v45; // rdi
  _QWORD *v46; // r10
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  __int64 v51; // rdi
  const _GUID *Id; // r12
  __int64 v53; // rdx
  __int64 v54; // r8
  const char *v55; // r9
  const _GUID *v56; // rax
  Container::Manager::Core::Details::ResourceBroker *v57; // rcx
  int v58; // eax
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v59; // r15
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v60; // r12
  Container::Manager::Core::ResourceHandle **k; // rdi
  _GUID *v62; // rax
  __int64 v63; // r8
  utl *v64; // rcx
  unsigned __int64 v65; // r9
  Container::Manager::Core::ResourceHandle *v66; // rdi
  int v67; // eax
  const _GUID *v68; // rax
  Container::Manager::Core::ResourceHandle *v69; // rdi
  _GUID v70; // xmm0
  int v71; // eax
  utl *v72; // rcx
  unsigned __int64 v73; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v74; // rcx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v75; // rbx
  int v76; // [rsp+28h] [rbp-E0h]
  int v77; // [rsp+28h] [rbp-E0h]
  int v78; // [rsp+28h] [rbp-E0h]
  int v79; // [rsp+28h] [rbp-E0h]
  bool v80; // [rsp+38h] [rbp-D0h]
  __int64 v81; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v82; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v83; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v84; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v85; // [rsp+68h] [rbp-A0h] BYREF
  char v86; // [rsp+6Ch] [rbp-9Ch]
  _QWORD v87[2]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v88; // [rsp+80h] [rbp-88h]
  __int64 v89; // [rsp+88h] [rbp-80h]
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v90[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-68h]
  _QWORD v92[4]; // [rsp+A8h] [rbp-60h] BYREF
  void *v93[2]; // [rsp+C8h] [rbp-40h] BYREF
  _WORD v94[8]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v95[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v96[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v97[2]; // [rsp+108h] [rbp+0h] BYREF
  _GUID v98; // [rsp+118h] [rbp+10h] BYREF
  _GUID v99; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  LOBYTE(v81) = 0;
  for ( i = 0; i < 3; ++i )
  {
    IsUpdateInProgress = Container::Manager::Core::Details::ServicingOrchestrator::IsUpdateInProgress(this, i, &v81);
    v5 = IsUpdateInProgress;
    if ( IsUpdateInProgress < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xABF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)IsUpdateInProgress,
        v76);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)v5,
        v79);
      return v5;
    }
    if ( (_BYTE)v81 != 0 )
      return 0;
  }
  v85 = 0;
  v86 = 0;
  v7 = Csl::DismHelper::Initialize((Csl::DismHelper *)&v85, v4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v7,
      v76);
    goto LABEL_91;
  }
  LODWORD(v83) = 0;
  v84 = 0;
  Packages = DismGetPackages(v85, &v84, &v83);
  v8 = Packages;
  if ( Packages < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
      (const char *)(unsigned int)Packages,
      v76);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)v8,
      v77);
    goto LABEL_11;
  }
  v89 = 0;
  v87[0] = v87;
  v12 = 0;
  v87[1] = v87;
  v88 = v87;
  if ( (_DWORD)v83 != 0 )
  {
    v96[1] = 21;
    v96[0] = L"Package_for_RollupFix";
    do
    {
      v13 = -1;
      v14 = (__int64 *)(v84 + 32LL * v12);
      v15 = *v14;
      v95[0] = *v14;
      do
        ++v13;
      while ( *(_WORD *)(v15 + 2 * v13) != 0 );
      LOBYTE(v10) = 1;
      v95[1] = v13;
      if ( Csl::StringStartsWith(
             (Csl *)v95,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v96,
             v10,
             v11) )
      {
        v16 = *v14;
        v82 = 0;
        PackageInfo = DismGetPackageInfo(v85, v16, 1, &v82);
        v8 = PackageInfo;
        if ( PackageInfo < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x156,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
            (const char *)(unsigned int)PackageInfo,
            v76);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8D6,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
            (const char *)v8,
            v78);
          goto LABEL_46;
        }
        v18 = v82;
        v19 = 0;
        if ( *(_DWORD *)(v82 + 156) != 0 )
        {
          v97[1] = 7;
          v97[0] = L"version";
          while ( 1 )
          {
            v20 = *(_QWORD *)(*(_QWORD *)(v18 + 148) + 24LL * v19);
            v21 = -1;
            *(_QWORD *)&v98.Data1 = v20;
            do
              ++v21;
            while ( *(_WORD *)(v20 + 2 * v21) != 0 );
            *(_QWORD *)v98.Data4 = v21;
            if ( Csl::StringEqualIgnoreCase(
                   (Csl *)&v98,
                   (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v97,
                   v10) )
            {
              break;
            }
            v18 = v82;
            if ( ++v19 >= *(_DWORD *)(v82 + 156) )
              goto LABEL_36;
          }
          v22 = *(const unsigned __int16 **)(*(_QWORD *)(v82 + 148) + 24LL * v19 + 8);
          v93[0] = v94;
          v93[1] = v94;
          v94[0] = 0;
          if ( v22 != nullptr )
          {
            v23 = -1;
            do
              ++v23;
            while ( v22[v23] != 0 );
          }
          else
          {
            v23 = 0;
          }
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v93,
                  v22,
                  v23) )
          {
            v27 = 2275;
            goto LABEL_43;
          }
          utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,0>::_NewNodeConstruct<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>(
            v24,
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v93);
          utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,0>::_EmplaceImpl((utl::_TreeNodeHeader<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)v87);
          if ( v99.Data1 == 0u && v99.Data2 == 0u && v99.Data3 == 0u )
          {
            v27 = 2280;
LABEL_43:
            v8 = 0x8007000E;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v27,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
              (const char *)0x8007000ELL,
              v76);
            if ( v93[0] != v94 )
              operator delete(v93[0], (const std::nothrow_t *)&std::nothrow);
LABEL_46:
            if ( v82 != 0 )
              DismDelete();
LABEL_48:
            utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v87);
LABEL_11:
            if ( v84 != 0 )
              DismDelete();
            goto LABEL_91;
          }
          if ( v93[0] != v94 )
            operator delete(v93[0], (const std::nothrow_t *)&std::nothrow);
          v18 = v82;
        }
LABEL_36:
        if ( v18 != 0 )
          DismDelete();
      }
      ++v12;
    }
    while ( v12 < (unsigned int)v83 );
  }
  v25 = *((Container::Manager::Core::Details::ResourceBroker **)this + 16);
  v92[0] = v92;
  v92[3] = 0;
  v92[1] = v92;
  v92[2] = v92;
  LayerSequenceNumberMap = Container::Manager::Core::Details::ServicingOrchestrator::GetLayerSequenceNumberMap(
                             v25,
                             (struct utl::map<_GUID, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>>> *)v92);
  v8 = LayerSequenceNumberMap;
  if ( LayerSequenceNumberMap < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8FA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)LayerSequenceNumberMap,
      v76);
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>>, 0> *)v92);
    goto LABEL_48;
  }
  v28 = *((Container::Manager::Core::Details::ResourceBroker **)this + 16);
  v91 = -1;
  *(__m128i *)v90 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v29 = Container::Manager::Core::Details::ResourceBroker::EnumerateResourceHandles(
          v28,
          (ResourceType)2,
          L"ServicingOrchestrator_Start_Layer",
          (utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)v90);
  v34 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x901,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v29,
      v76);
    v37 = v90[0];
    if ( v90[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v35,
        v90[0],
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v90[1] - v90[0]) >> 3),
        v36);
      v38 = v37;
      goto LABEL_87;
    }
    goto LABEL_88;
  }
  v39 = v90[0];
  v40 = v90[1];
  for ( j = (Container::Manager::Core::ResourceHandle **)v90[0]; ; ++j )
  {
    if ( j == (Container::Manager::Core::ResourceHandle **)v40 )
    {
      if ( v39 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
          v31,
          v39,
          (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v40 - v39) >> 3),
          (unsigned __int64)v33);
        operator delete(v39, (const std::nothrow_t *)&std::nothrow);
      }
      utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>>, 0> *)v92);
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v87);
      if ( v84 != 0 )
        DismDelete();
      Csl::DismHelper::~DismHelper((Csl::DismHelper *)&v85);
      return 0;
    }
    v42 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
            *j,
            v30,
            (__int64)v32,
            v33);
    v43 = v42;
    if ( (*((_BYTE *)v42 + 280) & 0x10) == 0 || *((_BYTE *)v42 + 360) != 0 )
      continue;
    if ( v88 != v87 )
    {
      v44 = v87[0];
      v45 = v87;
      do
      {
        if ( utl::operator<<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>(
               (utl *)(v44 + 24),
               (Container::Manager::Core::Details::Layer *)((char *)v43 + 80),
               v32) )
        {
          v47 = 2;
        }
        else
        {
          v45 = v46;
          v47 = 1;
        }
        v44 = v46[v47];
      }
      while ( (_UNKNOWN *)v44 != &utl::_TreeSentinel );
      if ( v45 != v87
        && !utl::operator<<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>(
              (Container::Manager::Core::Details::Layer *)((char *)v43 + 80),
              (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(v45 + 3),
              v32) )
      {
        continue;
      }
    }
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
      v92,
      v95,
      (char *)v43 + 140);
    v51 = v95[0];
    if ( (_QWORD *)v95[0] != v92 )
    {
      Id = Container::Manager::Core::ResourceHandle::GetId(*j, v48, v49, v50);
      v56 = Container::Manager::Core::ResourceHandle::GetId(
              *(Container::Manager::Core::ResourceHandle **)(v51 + 40),
              v53,
              v54,
              v55);
      if ( *(_QWORD *)&v56->Data1 == *(_QWORD *)&Id->Data1 )
      {
        v31 = *(utl **)v56->Data4;
        if ( v31 == *(utl **)Id->Data4 )
          continue;
      }
    }
    if ( *((_DWORD *)v43 + 13) != 5 && *((_DWORD *)v43 + 13) != 0 )
      break;
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
      (char *)this + 176,
      v96,
      v43);
    if ( (Container::Manager::Core::Details::ServicingOrchestrator *)v96[0] == (Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 176) )
    {
      v68 = Container::Manager::Core::ResourceHandle::GetId(*j, v30, (__int64)v32, v33);
      v69 = *j;
      v70 = *v68;
      *j = nullptr;
      v98 = v70;
      if ( v69 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v69);
        operator delete(v69, (const std::nothrow_t *)0x1A8);
      }
      v71 = Container::Manager::Core::Details::ResourceBroker::DeleteResourceTree(
              *((Container::Manager::Core::Details::ResourceBroker **)this + 16),
              &v98,
              2u);
      v34 = v71;
      if ( v71 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
          (const char *)(unsigned int)v71,
          v76);
        goto LABEL_85;
      }
    }
LABEL_79:
    ;
  }
  v57 = *((Container::Manager::Core::Details::ResourceBroker **)this + 16);
  v91 = -1;
  *(__m128i *)v90 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v58 = Container::Manager::Core::Details::ResourceBroker::EnumerateIncomingNeighborHandles(
          v57,
          (const _GUID *)v43,
          (ResourceType)2,
          ResourceTypeTheme,
          L"ServicingOrchestrator_Start_Storage",
          (utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)v90,
          v80);
  v34 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v58,
      v76);
    v75 = v90[0];
    if ( v90[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v72,
        v90[0],
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v90[1] - v90[0]) >> 3),
        v73);
      v74 = v75;
      goto LABEL_94;
    }
  }
  else
  {
    v59 = v90[0];
    v60 = v90[1];
    for ( k = (Container::Manager::Core::ResourceHandle **)v90[0];
          k != (Container::Manager::Core::ResourceHandle **)v60;
          ++k )
    {
      if ( (*((_BYTE *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::ContainerStorage>(
                         *k,
                         v30,
                         (__int64)v32,
                         v33)
            + 272)
          & 0x20) != 0 )
        goto LABEL_77;
    }
    v62 = (_GUID *)Container::Manager::Core::ResourceHandle::GetId(*j, v30, (__int64)v32, v33);
    v63 = v60 - v59;
    v60 = v59;
    v99 = *v62;
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v64,
      v59,
      (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)(v63 >> 3),
      v65);
    v66 = *j;
    *j = nullptr;
    if ( v66 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v66);
      operator delete(v66, (const std::nothrow_t *)0x1A8);
    }
    v67 = Container::Manager::Core::Details::ResourceBroker::DeleteResourceTree(
            *((Container::Manager::Core::Details::ResourceBroker **)this + 16),
            &v99,
            2u);
    v34 = v67;
    if ( v67 >= 0 )
    {
LABEL_77:
      if ( v59 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
          v31,
          v59,
          (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v60 - v59) >> 3),
          (unsigned __int64)v33);
        operator delete(v59, (const std::nothrow_t *)&std::nothrow);
      }
      goto LABEL_79;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x969,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v67,
      v76);
    if ( v59 == (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
      goto LABEL_85;
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v72,
      v59,
      nullptr,
      v73);
    v74 = v59;
LABEL_94:
    operator delete(v74, (const std::nothrow_t *)&std::nothrow);
  }
LABEL_85:
  if ( v39 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
  {
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v72,
      v39,
      (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v40 - v39) >> 3),
      v73);
    v38 = v39;
LABEL_87:
    operator delete(v38, (const std::nothrow_t *)&std::nothrow);
  }
LABEL_88:
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>>, 0> *)v92);
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v87);
  if ( v84 != 0 )
    DismDelete();
  v8 = v34;
LABEL_91:
  Csl::DismHelper::~DismHelper((Csl::DismHelper *)&v85);
  return v8;
}

// ==================== 0x180069c40: Container::Manager::Core::Details::ServicingOrchestrator::CleanupWorkThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::ServicingOrchestrator::CleanupWorkThread(
        PTP_CALLBACK_INSTANCE Instance,
        Container::Manager::Core::Details::ServicingOrchestrator *Context,
        PTP_WORK Work)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x88E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      v5);
  v4 = Container::Manager::Core::Details::ServicingOrchestrator::CleanupWorkThread(Context);
  if ( v4 < 0 )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x897,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v4,
      v5);
}

// ==================== 0x18006cce8: Container::Manager::Core::Details::ServicingOrchestrator::GetNextLayerSequenceNumber(Container::Manager::Core::Details::ResourceBroker &,Container::Manager::Core::Details::Layer &,ulong &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::GetNextLayerSequenceNumber(
        Container::Manager::Core::Details::ResourceBroker *a1,
        Container::Manager::Core::Details::Layer *a2,
        unsigned int *a3)
{
  int v5; // edi
  int LayerSequenceNumberMapInternal; // eax
  unsigned int v7; // ebx
  _QWORD v9[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v9[3] = 0;
  v9[0] = v9;
  v5 = 1;
  v9[1] = v9;
  v9[2] = v9;
  LayerSequenceNumberMapInternal = Container::Manager::Core::Details::ServicingOrchestrator::GetLayerSequenceNumberMapInternal(
                                     a1,
                                     true,
                                     (struct utl::map<_GUID, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>>> *)v9);
  v7 = LayerSequenceNumberMapInternal;
  if ( LayerSequenceNumberMapInternal >= 0 )
  {
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
      v9,
      &v11,
      (char *)a2 + 140);
    if ( (_QWORD *)v11 == v9 )
    {
      if ( *((_DWORD *)a2 + 13) != 5 && *((_DWORD *)a2 + 13) != 0 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x1066,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
               (const char *)0x490,
               v9[0]);
        goto LABEL_9;
      }
    }
    else
    {
      v5 = *(_DWORD *)(v11 + 48) + 1;
    }
    *a3 = v5;
    v7 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x105B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
    (const char *)(unsigned int)LayerSequenceNumberMapInternal,
    v9[0]);
LABEL_9:
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct utl::pair<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, unsigned long>>>, 0> *)v9);
  return v7;
}

// ==================== 0x18006db14: Container::Manager::Core::Details::ServicingOrchestrator::IsServicingInProgress(bool &) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::IsServicingInProgress(
        Container::Manager::Core::Details::ServicingOrchestrator *this,
        bool *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  int DwordValue; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Container::Manager::Core::Details::ServicingOrchestrator *v10; // [rsp+30h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF

  v10 = this;
  hKey = nullptr;
  v3 = Csl::OpenRegistryKey(
         (Csl *)0xFFFFFFFF80000002LL,
         (const WCHAR *)&stru_1801D5100,
         (const unsigned __int16 *)0x20019,
         &hKey);
  v4 = v3;
  if ( v3 == -2147024894 )
    goto LABEL_13;
  if ( v3 < 0 )
  {
    v5 = 2860;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v4,
      v8);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)v4;
  }
  LODWORD(v10) = 0;
  DwordValue = Csl::RegistryKey::GetDwordValue(&hKey, L"ServicingInProgress", (unsigned int *)&v10);
  v4 = DwordValue;
  if ( DwordValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)(unsigned int)DwordValue,
      v8);
    if ( v4 != -2147024894 && v4 < 0 )
    {
      v5 = 2873;
      goto LABEL_4;
    }
    goto LABEL_13;
  }
  if ( (_DWORD)v10 != 2 )
  {
LABEL_13:
    *a2 = false;
    goto LABEL_14;
  }
  *a2 = true;
LABEL_14:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18006dc14: Container::Manager::Core::Details::ServicingOrchestrator::IsSetupInProgress(bool &) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::IsSetupInProgress(
        Container::Manager::Core::Details::ServicingOrchestrator *this,
        bool *a2)
{
  int v3; // eax
  int BoolValue; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Container::Manager::Core::Details::ServicingOrchestrator *v9; // [rsp+30h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF

  v9 = this;
  hKey = nullptr;
  v3 = Csl::OpenRegistryKey(
         (Csl *)0xFFFFFFFF80000002LL,
         (const WCHAR *)&stru_1801D5268,
         (const unsigned __int16 *)0x20019,
         &hKey);
  BoolValue = v3;
  if ( v3 == -2147024894 )
    goto LABEL_12;
  if ( v3 < 0 )
  {
    v5 = 2913;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)BoolValue,
      v7);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)BoolValue;
  }
  LOBYTE(v9) = 0;
  BoolValue = Csl::RegistryKey::GetBoolValue((Csl::RegistryKey *)&hKey, L"SystemSetupInProgress", (bool *)&v9);
  if ( BoolValue < 0 )
  {
    if ( BoolValue != -2147024894 )
    {
      v5 = 2926;
      goto LABEL_4;
    }
    goto LABEL_12;
  }
  if ( (_BYTE)v9 == 0 )
  {
LABEL_12:
    *a2 = false;
    goto LABEL_13;
  }
  *a2 = true;
LABEL_13:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18006dcf4: Container::Manager::Core::Details::ServicingOrchestrator::IsUpdateInProgress(Container::Manager::Core::Details::ServicingOrchestrator::UpdateType,bool &) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::IsUpdateInProgress(
        Container::Manager::Core::Details::ServicingOrchestrator *a1,
        int a2,
        bool *a3)
{
  int IsServicingInProgress; // ebx
  __int64 v6; // rdx
  bool v7; // cl
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = false;
  if ( a2 == 0 )
  {
    IsServicingInProgress = Container::Manager::Core::Details::ServicingOrchestrator::IsServicingInProgress(a1, &v11);
    if ( IsServicingInProgress < 0 )
    {
      v6 = 2797;
      goto LABEL_10;
    }
LABEL_11:
    v7 = v11;
    goto LABEL_12;
  }
  if ( a2 == 1 )
  {
    IsServicingInProgress = Container::Manager::Core::Details::ServicingOrchestrator::IsSetupInProgress(a1, &v11);
    if ( IsServicingInProgress < 0 )
    {
      v6 = 2803;
      goto LABEL_10;
    }
    goto LABEL_11;
  }
  if ( a2 != 2 )
  {
    IsServicingInProgress = -2147467259;
    v6 = 2816;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)IsServicingInProgress,
      v9);
    return (unsigned int)IsServicingInProgress;
  }
  v7 = (*(_DWORD *)(*((_QWORD *)a1 + 18) + 96LL) & 0x2000) != 0;
LABEL_12:
  *a3 = v7;
  return 0;
}

// ==================== 0x18006e798: Container::Manager::Core::Details::ServicingOrchestrator::RegisterLayerForServicing(Container::Manager::Core::ResourceHandle const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::RegisterLayerForServicing(
        RTL_SRWLOCK *this,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3,
        Csl::RegistryKey *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  const _GUID *Id; // rdi
  char *v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdi
  utl::_TreeNodeHeader<Csl::Path> *v19; // [rsp+20h] [rbp-50h]
  void *v20[2]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v21; // [rsp+40h] [rbp-30h]
  __m128i v22; // [rsp+48h] [rbp-28h] BYREF
  char v23; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v21 = 0;
  *(__m128i *)v20 = 0;
  v6 = Csl::DurableRegistryTransaction::Initialize((HKEY *)v20, (Csl::RegistryHive)a2, a3, a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    AcquireSRWLockExclusive(this + 20);
    *((_DWORD *)this + 42) = GetCurrentThreadId();
    Id = Container::Manager::Core::ResourceHandle::GetId(a2, v8, v9, v10);
    v12 = (char *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
    if ( v12 != nullptr )
      *(__m128i *)(v12 + 24) = *(__m128i *)Id;
    utl::_Tree<_GUID,utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>>,0>::_EmplaceImpl((utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)(this + 22));
    if ( v19 != nullptr )
    {
      v15 = Container::Manager::Core::Details::ServicingStore::SetLayersRegisteredForServicing(
              (Container::Manager::Core::Details::ServicingStore *)this,
              (const struct utl::set<_GUID, struct utl::less<_GUID>, class utl::allocator<_GUID>> *)(this + 22),
              v20[1]);
      v13 = v15;
      if ( v15 >= 0 )
      {
        v17 = *((_QWORD *)this + 16);
        v22 = 0;
        Csl::DurableRegistryTransaction::operator=(
          (Csl::DurableRegistryTransaction *)&v22,
          (struct Csl::DurableRegistryTransaction *)v20);
        v23 = 1;
        v15 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnCloseResourceTree(
                v17,
                a2,
                0,
                (Csl::DurableRegistryTransaction *)&v22);
        v13 = v15;
        if ( v15 >= 0 )
        {
          *((_DWORD *)this + 42) = 0;
          ReleaseSRWLockExclusive(this + 20);
          v7 = 0;
          goto LABEL_14;
        }
        v16 = 3028;
      }
      else
      {
        v16 = 3010;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v15,
        (int)v19);
      utl::_TreeNodeHeader<Csl::Path>::_Traverse(v19, true);
      utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
        (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)(this + 22),
        v19);
      --*((_QWORD *)this + 25);
      operator delete(v19, (const std::nothrow_t *)&std::nothrow);
      v14 = 3035;
    }
    else
    {
      v13 = 0x8007000E;
      v14 = 3001;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)v13,
      (int)v19);
    *((_DWORD *)this + 42) = 0;
    ReleaseSRWLockExclusive(this + 20);
    v7 = v13;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v6,
      (int)v19);
  }
LABEL_14:
  Csl::DurableRegistryTransaction::~DurableRegistryTransaction((Csl::DurableRegistryTransaction *)v20);
  return v7;
}

// ==================== 0x18006f310: Container::Manager::Core::Details::ServicingOrchestrator::UnregisterLayerForServicing(Container::Manager::Core::ResourceHandle const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::UnregisterLayerForServicing(
        Container::Manager::Core::Details::ServicingOrchestrator *this,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3,
        Csl::RegistryKey *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  RTL_SRWLOCK *v8; // rbx
  Container::Manager::Core::Details::ResourceBroker *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  const _GUID *Id; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // edi
  _GUID *v19; // rcx
  _GUID *v20; // rsi
  utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *v21; // r15
  _GUID *v22; // rdi
  char v23; // r13
  _GUID *i; // rdi
  int v25; // eax
  const _GUID *v26; // rax
  utl::_TreeNodeHeader<Csl::Path> *v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  const _GUID *v31; // rax
  int v32; // eax
  __int64 v33; // rdi
  int v34; // r8d
  int v35; // eax
  int v37; // [rsp+20h] [rbp-69h]
  int v38; // [rsp+20h] [rbp-69h]
  _QWORD v39[4]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v40[4]; // [rsp+50h] [rbp-39h] BYREF
  _GUID *Uuid1[2]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v42; // [rsp+80h] [rbp-9h]
  char v43; // [rsp+88h] [rbp-1h]
  void *v44[2]; // [rsp+90h] [rbp+7h] BYREF
  __int16 v45; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  char v48; // [rsp+100h] [rbp+77h] BYREF
  Container::Manager::Core::Details::ServicingOrchestrator *v49; // [rsp+108h] [rbp+7Fh] BYREF

  *(__m128i *)v44 = 0;
  v45 = 0;
  v6 = Csl::DurableRegistryTransaction::Initialize((HKEY *)v44, (Csl::RegistryHive)a2, a3, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBFF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v6,
      v37);
    goto LABEL_43;
  }
  v8 = (RTL_SRWLOCK *)((char *)this + 160);
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v42 = -1;
  *((_DWORD *)this + 42) = GetCurrentThreadId();
  v9 = *((Container::Manager::Core::Details::ResourceBroker **)this + 16);
  *(__m128i *)Uuid1 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  Id = Container::Manager::Core::ResourceHandle::GetId(a2, v10, v11, v12);
  v14 = Container::Manager::Core::Details::ResourceBroker::EnumerateIncomingNeighbors(
          v9,
          Id,
          (ResourceType)2,
          ResourceTypeTheme,
          (utl::vector<_GUID, class utl::allocator<_GUID>> *)Uuid1,
          true);
  v18 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v14,
      v38);
    v19 = Uuid1[0];
    if ( Uuid1[0] == (_GUID *)-1LL )
    {
LABEL_6:
      *((_DWORD *)this + 42) = 0;
LABEL_7:
      ReleaseSRWLockExclusive(v8);
      v7 = v18;
      goto LABEL_43;
    }
LABEL_5:
    operator delete(v19, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_6;
  }
  v20 = Uuid1[0];
  v21 = (Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 208);
  v22 = Uuid1[0];
  v23 = 0;
  while ( v22 != Uuid1[1] )
  {
    v21 = (Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 208);
    if ( *(Container::Manager::Core::Details::ServicingOrchestrator **)utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
                                                                         (char *)this + 208,
                                                                         &v48,
                                                                         v22) != (Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 208) )
    {
      v23 = 1;
      break;
    }
    ++v22;
  }
  v39[3] = 0;
  v39[0] = v39;
  v39[1] = v39;
  v39[2] = v39;
  if ( v23 != 0 )
  {
    if ( (unsigned __int8)utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::insert<utl::_TreeConstIt<_GUID>,void>(
                            (utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)v39,
                            *((utl::_TreeNodeHeader<Csl::Path> **)this + 28)) == 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)0x8007000ELL,
        v38);
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v39);
      if ( v20 != (_GUID *)-1LL )
        goto LABEL_26;
      goto LABEL_27;
    }
    for ( i = v20; i != Uuid1[1]; ++i )
      utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::erase(
        (utl::_Tree<_GUID, _GUID, struct utl::less<_GUID>, class utl::allocator<_GUID>, 0> *)v39,
        i);
    v25 = Container::Manager::Core::Details::ServicingStore::SetStoragesRegisteredForServicing(
            this,
            (const struct utl::set<_GUID, struct utl::less<_GUID>, class utl::allocator<_GUID>> *)v39,
            v44[1]);
    v18 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC2A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v25,
        v38);
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v39);
      if ( v20 == (_GUID *)-1LL )
        goto LABEL_6;
      v19 = v20;
      goto LABEL_5;
    }
  }
  v40[0] = v40;
  v40[3] = 0;
  v48 = 0;
  v40[1] = v40;
  v40[2] = v40;
  v26 = Container::Manager::Core::ResourceHandle::GetId(a2, v15, v16, v17);
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
    (char *)this + 176,
    &v49,
    v26);
  if ( v49 != (Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 176) )
  {
    v27 = *((utl::_TreeNodeHeader<Csl::Path> **)this + 24);
    v48 = 1;
    if ( (unsigned __int8)utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::insert<utl::_TreeConstIt<_GUID>,void>(
                            (utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)v40,
                            v27) == 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC39,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)0x8007000ELL,
        v38);
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v40);
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v39);
      if ( v20 != (_GUID *)-1LL )
LABEL_26:
        operator delete(v20, (const std::nothrow_t *)&std::nothrow);
LABEL_27:
      *((_DWORD *)this + 42) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 20);
      v7 = 0x8007000E;
      goto LABEL_43;
    }
    v31 = Container::Manager::Core::ResourceHandle::GetId(a2, v28, v29, v30);
    utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::erase(
      (utl::_Tree<_GUID, _GUID, struct utl::less<_GUID>, class utl::allocator<_GUID>, 0> *)v40,
      v31);
    v32 = Container::Manager::Core::Details::ServicingStore::SetLayersRegisteredForServicing(
            this,
            (const struct utl::set<_GUID, struct utl::less<_GUID>, class utl::allocator<_GUID>> *)v40,
            v44[1]);
    v18 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v32,
        v38);
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v40);
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v39);
      if ( v20 != (_GUID *)-1LL )
        operator delete(v20, (const std::nothrow_t *)&std::nothrow);
      *((_DWORD *)this + 42) = 0;
      goto LABEL_7;
    }
  }
  v33 = *((_QWORD *)this + 16);
  *(__m128i *)Uuid1 = 0;
  Csl::DurableRegistryTransaction::operator=(
    (Csl::DurableRegistryTransaction *)Uuid1,
    (struct Csl::DurableRegistryTransaction *)v44);
  LOBYTE(v34) = 1;
  v43 = 1;
  v35 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnCloseResourceTree(
          v33,
          a2,
          v34,
          (Csl::DurableRegistryTransaction *)Uuid1);
  v18 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC49,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v35,
      v38);
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v40);
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v39);
    if ( v20 != (_GUID *)-1LL )
      operator delete(v20, (const std::nothrow_t *)&std::nothrow);
    *((_DWORD *)this + 42) = 0;
    goto LABEL_7;
  }
  if ( v48 != 0 )
    utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::operator=(
      (Container::Manager::Core::Details::ServicingOrchestrator *)((char *)this + 176),
      (struct utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *)v40);
  if ( v23 != 0 )
    utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::operator=(
      v21,
      (struct utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *)v39);
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v40);
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v39);
  if ( v20 != (_GUID *)-1LL )
    operator delete(v20, (const std::nothrow_t *)&std::nothrow);
  *((_DWORD *)this + 42) = 0;
  ReleaseSRWLockExclusive(v8);
  v7 = 0;
LABEL_43:
  Csl::DurableRegistryTransaction::~DurableRegistryTransaction((Csl::DurableRegistryTransaction *)v44);
  return v7;
}

// ==================== 0x18006f78c: Container::Manager::Core::Details::ServicingOrchestrator::UnregisterStorageForServicing(Container::Manager::Core::ResourceHandle const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::UnregisterStorageForServicing(
        RTL_SRWLOCK *this,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3,
        Csl::RegistryKey *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  char *v8; // rbx
  DWORD CurrentThreadId; // eax
  utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *v10; // r15
  utl::_TreeNodeHeader<Csl::Path> *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // edi
  __int64 v16; // rdx
  const _GUID *Id; // rax
  int v18; // eax
  int v19; // esi
  Container::Manager::Core::Details::ResourceBroker *v20; // rdi
  void *v22[2]; // [rsp+20h] [rbp-60h] BYREF
  __int16 v23; // [rsp+30h] [rbp-50h]
  _QWORD v24[4]; // [rsp+38h] [rbp-48h] BYREF
  __m128i v25; // [rsp+58h] [rbp-28h] BYREF
  char v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v23 = 0;
  *(__m128i *)v22 = 0;
  v6 = Csl::DurableRegistryTransaction::Initialize((HKEY *)v22, (Csl::RegistryHive)a2, a3, a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (char *)(this + 20);
    AcquireSRWLockExclusive(this + 20);
    CurrentThreadId = GetCurrentThreadId();
    v24[3] = 0;
    v10 = (utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *)(this + 26);
    *((_DWORD *)this + 42) = CurrentThreadId;
    v11 = *((utl::_TreeNodeHeader<Csl::Path> **)this + 28);
    v24[0] = v24;
    v24[1] = v24;
    v24[2] = v24;
    if ( (unsigned __int8)utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::insert<utl::_TreeConstIt<_GUID>,void>(
                            (utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)v24,
                            v11) != 0 )
    {
      Id = Container::Manager::Core::ResourceHandle::GetId(a2, v12, v13, v14);
      utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::erase(
        (utl::_Tree<_GUID, _GUID, struct utl::less<_GUID>, class utl::allocator<_GUID>, 0> *)v24,
        Id);
      v18 = Container::Manager::Core::Details::ServicingStore::SetStoragesRegisteredForServicing(
              (Container::Manager::Core::Details::ServicingStore *)this,
              (const struct utl::set<_GUID, struct utl::less<_GUID>, class utl::allocator<_GUID>> *)v24,
              v22[1]);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD02,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
          (const char *)(unsigned int)v18,
          (int)v22[0]);
        utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v24);
        *((_DWORD *)this + 42) = 0;
        ReleaseSRWLockExclusive(this + 20);
        v7 = v19;
        goto LABEL_11;
      }
      v20 = *((Container::Manager::Core::Details::ResourceBroker **)this + 16);
      v25 = 0;
      Csl::DurableRegistryTransaction::operator=(
        (Csl::DurableRegistryTransaction *)&v25,
        (struct Csl::DurableRegistryTransaction *)v22);
      v26 = 1;
      v15 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnClose(v20);
      if ( v15 >= 0 )
      {
        utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::operator=(
          v10,
          (struct utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *)v24);
        utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v24);
        *((_DWORD *)v8 + 2) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v8);
        v7 = 0;
        goto LABEL_11;
      }
      v16 = 3338;
    }
    else
    {
      v15 = -2147024882;
      v16 = 3323;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v15,
      (int)v22[0]);
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v24);
    *((_DWORD *)v8 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v8);
    v7 = v15;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v6,
      (int)v22[0]);
  }
LABEL_11:
  Csl::DurableRegistryTransaction::~DurableRegistryTransaction((Csl::DurableRegistryTransaction *)v22);
  return v7;
}

// ==================== 0x18006fb9c: Container::Manager::Core::Details::ServicingOrchestrator::WaitForUpdateToComplete(Container::Manager::Core::Details::ServicingOrchestrator::UpdateType) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::WaitForUpdateToComplete(
        Container::Manager::Core::Details::ServicingOrchestrator *a1,
        int a2)
{
  unsigned int v4; // ebx
  const struct HKEY__ *v6; // rdx
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  enum Csl::RegistryKeyNotifyOption v10; // r9d
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE v13; // rbx
  void *v14; // rax
  int IsUpdateInProgress; // eax
  unsigned int v16; // edi
  DWORD v17; // eax
  const char *v18; // r9
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r8d
  const char *v22; // r9
  unsigned int v23; // r8d
  const char *v24; // r9
  unsigned int v25; // r8d
  const char *v26; // r9
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // [rsp+20h] [rbp-20h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  bool v36; // [rsp+78h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp+48h] BYREF

  hKey = nullptr;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      v6 = &stru_1801D5268;
    }
    else
    {
      if ( a2 != 2 )
      {
        v4 = 0x80004005;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA49,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
          (const char *)0x80004005LL,
          v33);
        return v4;
      }
      v6 = *(const struct HKEY__ **)(*((_QWORD *)a1 + 18) + 64LL);
    }
  }
  else
  {
    v6 = &stru_1801D5100;
  }
  v7 = Csl::OpenRegistryKey((Csl *)0xFFFFFFFF80000002LL, (const WCHAR *)v6, (const unsigned __int16 *)0x20019, &hKey);
  v4 = v7;
  if ( v7 == -2147024894 )
    goto LABEL_42;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA53,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v7,
      v33);
LABEL_12:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v4;
  }
  hObject = nullptr;
  v9 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
         &hObject,
         0,
         v8,
         nullptr);
  v4 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA56,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v9,
      v33);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
    goto LABEL_12;
  }
  v13 = hObject;
  v14 = *((void **)a1 + 37);
  Handles[0] = hObject;
  Handles[1] = v14;
  while ( 1 )
  {
    v20 = Csl::RegistryKey::NotifyChangeKeyValueAsync(&hKey, (enum Csl::RegistryKeyNotifyChange)4, v13, v10);
    v16 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA61,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v20,
        v33);
      if ( v13 != nullptr && !CloseHandle(v13) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v21, v22);
LABEL_47:
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      return v16;
    }
    v36 = false;
    IsUpdateInProgress = Container::Manager::Core::Details::ServicingOrchestrator::IsUpdateInProgress(a1, a2, &v36);
    v16 = IsUpdateInProgress;
    if ( IsUpdateInProgress < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA65,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)IsUpdateInProgress,
        v33);
      if ( v13 != nullptr && !CloseHandle(v13) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v31, v32);
      goto LABEL_47;
    }
    if ( !v36 )
      break;
    v17 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
    if ( v17 == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA77,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        v18);
    if ( v17 != 0 )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xA93,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
              (const char *)0x4C7,
              v33);
      if ( v13 != nullptr && !CloseHandle(v13) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v27, v28);
      goto LABEL_47;
    }
    if ( a2 == 2 )
      Sleep(0x1388u);
    v19 = Container::Manager::Core::Details::ServicingOrchestrator::IsUpdateInProgress(a1, a2, &v36);
    v16 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA87,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v19,
        v33);
      if ( v13 != nullptr && !CloseHandle(v13) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
      goto LABEL_47;
    }
    if ( !v36 )
    {
      if ( v13 != nullptr && !CloseHandle(v13) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
      goto LABEL_42;
    }
  }
  if ( v13 != nullptr && !CloseHandle(v13) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
LABEL_42:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18006ff50: Container::Manager::Core::Details::ServicingOrchestrator::WaitForUpdatesToCompleteWork(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ServicingOrchestrator::WaitForUpdatesToCompleteWork(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WORK Work)
{
  Container::Manager::Core::Details::ServicingOrchestrator *v4; // rcx
  bool v5; // r8
  bool v6; // al
  int v7; // ebx
  int IsServicingInProgress; // eax
  Container::Manager::Core::Details::ServicingOrchestrator *v9; // rcx
  int v10; // edi
  __int64 v11; // rdx
  int v12; // eax
  utl::_RefCountBase *v13; // rcx
  bool v14[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v15[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x9B5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      *(int *)v14);
  v14[0] = false;
  if ( (*(_DWORD *)(*((_QWORD *)Context + 18) + 96LL) & 0x2000) != 0 )
  {
    v6 = true;
    v7 = 2;
    goto LABEL_12;
  }
  v7 = 0;
  IsServicingInProgress = Container::Manager::Core::Details::ServicingOrchestrator::IsServicingInProgress(v4, v14);
  v10 = IsServicingInProgress;
  if ( IsServicingInProgress < 0 )
  {
    v11 = 2545;
    goto LABEL_7;
  }
  if ( !v14[0] )
  {
    v7 = 1;
    IsServicingInProgress = Container::Manager::Core::Details::ServicingOrchestrator::IsSetupInProgress(v9, v14);
    v10 = IsServicingInProgress;
    if ( IsServicingInProgress >= 0 )
    {
      v6 = v14[0];
LABEL_12:
      if ( !v6 )
        goto LABEL_16;
      goto LABEL_13;
    }
    v11 = 2551;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)IsServicingInProgress,
      *(int *)v14);
    goto LABEL_17;
  }
LABEL_13:
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
    "WaitForUpdateToComplete",
    v5);
  v15[0] = &CmTraceProvider::WaitForUpdateToComplete::`vftable';
  CmTraceProvider::WaitForUpdateToComplete::StartActivity((CmTraceProvider::WaitForUpdateToComplete *)v15, v7);
  v12 = Container::Manager::Core::Details::ServicingOrchestrator::WaitForUpdateToComplete(
          (Container::Manager::Core::Details::ServicingOrchestrator *)Context,
          v7);
  v10 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA01,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v12,
      *(int *)v14);
    v15[0] = &CmTraceProvider::WaitForUpdateToComplete::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
    goto LABEL_17;
  }
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15,
    0);
  v15[0] = &CmTraceProvider::WaitForUpdateToComplete::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v15);
LABEL_16:
  v10 = 0;
LABEL_17:
  AcquireSRWLockExclusive((PSRWLOCK)Context + 20);
  *((_DWORD *)Context + 42) = GetCurrentThreadId();
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x9C4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v10,
      *(int *)v14);
    Csl::CompletionEvent<void>::CompleteInternal(*((RTL_SRWLOCK **)Context + 34), v10);
    *((_QWORD *)Context + 34) = 0;
    v13 = *((utl::_RefCountBase **)Context + 35);
    *((_QWORD *)Context + 35) = 0;
    if ( v13 != nullptr )
      utl::_RefCountBase::_DecStrong(v13);
  }
  else
  {
    Csl::CompletionEvent<void>::CompleteInternal(*((RTL_SRWLOCK **)Context + 34), 0);
  }
  *((_DWORD *)Context + 42) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)Context + 20);
}

// ==================== 0x180070184: Container::Manager::Core::Details::ServicingOrchestrator::WatchForUpdatesToComplete(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ServicingOrchestrator::WatchForUpdatesToComplete(
        Container::Manager::Core::Details::ServicingOrchestrator *this,
        Csl::Details::AsyncOperationImpl<void> **a2)
{
  char *v4; // rbx
  __int64 v5; // r15
  volatile signed __int32 *v6; // rsi
  volatile signed __int32 *v7; // rdi
  __int64 *v8; // rax
  unsigned int v9; // esi
  int v10; // eax
  Csl::Details::AsyncOperationImpl<void> *v11; // r14
  volatile signed __int32 *v12; // rax
  utl::_RefCountBase *v13; // rcx
  Csl::Details::AsyncOperationImpl<void> *v14; // rsi
  _QWORD v16[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+30h] [rbp-30h] BYREF
  utl::_RefCountBase *v18; // [rsp+38h] [rbp-28h]
  Csl::Details::AsyncOperationImpl<void> *v19[2]; // [rsp+40h] [rbp-20h] BYREF
  utl::_RefCountBase *v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (char *)this + 160;
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  *((_DWORD *)v4 + 2) = GetCurrentThreadId();
  v5 = *((_QWORD *)this + 34);
  v6 = *((volatile signed __int32 **)this + 35);
  v7 = v6;
  if ( v6 != nullptr )
    _InterlockedIncrement(v6 + 2);
  if ( v5 != 0 )
    goto LABEL_12;
  v8 = (__int64 *)utl::make_shared<Csl::CompletionEvent<void>,>(v17);
  v5 = *v8;
  v7 = (volatile signed __int32 *)v8[1];
  *v8 = 0;
  v8[1] = 0;
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v6);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  if ( v5 != 0 )
  {
LABEL_12:
    *(__m128i *)v19 = 0;
    v20 = nullptr;
    v16[0] = v5;
    v16[1] = v7;
    if ( v7 != nullptr )
      _InterlockedIncrement(v7 + 2);
    v10 = Csl::AsyncOperation<void>::Initialize(v19, v16);
    v9 = v10;
    if ( v10 >= 0 )
    {
      if ( *((_QWORD *)this + 34) == 0 )
      {
        v12 = v7;
        v7 = nullptr;
        *((_QWORD *)this + 34) = v5;
        v13 = *((utl::_RefCountBase **)this + 35);
        *((_QWORD *)this + 35) = v12;
        if ( v13 != nullptr )
          utl::_RefCountBase::_DecStrong(v13);
        SubmitThreadpoolWork(*((PTP_WORK *)this + 36));
      }
      Csl::AsyncOperation<void>::operator=(a2, v19);
      Csl::AsyncOperation<void>::Cleanup(v19);
      if ( v20 != nullptr )
        utl::_RefCountBase::_DecStrong(v20);
      v14 = v19[0];
      if ( v19[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v19[0]);
        operator delete(v14, (const std::nothrow_t *)0x30);
      }
      if ( v7 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v7);
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v10,
        v16[0]);
      Csl::AsyncOperation<void>::Cleanup(v19);
      if ( v20 != nullptr )
        utl::_RefCountBase::_DecStrong(v20);
      v11 = v19[0];
      if ( v19[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v19[0]);
        operator delete(v11, (const std::nothrow_t *)0x30);
      }
      if ( v7 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v7);
    }
  }
  else
  {
    v9 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x994,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)0x8007000ELL,
      v16[0]);
    if ( v7 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v7);
  }
  *((_DWORD *)v4 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v4);
  return v9;
}

// ==================== 0x180071894: Container::Manager::Core::Details::ServicingOrchestrator::ServicingOrchestrator(void) ====================
struct Container::Manager::Core::Details::ServicingOrchestrator *__fastcall Container::Manager::Core::Details::ServicingOrchestrator::ServicingOrchestrator(
        Container::Manager::Core::Details::ServicingOrchestrator *this)
{
  *(_QWORD *)this = (char *)this + 16;
  *((_QWORD *)this + 1) = (char *)this + 16;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 4) = (char *)this + 48;
  *((_QWORD *)this + 5) = (char *)this + 48;
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *((_QWORD *)this + 24) = (char *)this + 176;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 28) = (char *)this + 208;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 32) = (char *)this + 240;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  return this;
}

