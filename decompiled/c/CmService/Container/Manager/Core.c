// Binary: CmService.dll
// Group:  Container/Manager/Core.c
// Functions: 14

// ==================== 0x18003f50c: Container::Manager::Core::ActivateServicingTransaction(Container::Manager::Core::ServicingTransactionHandle &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Core::ActivateServicingTransaction(
        Container::Manager::Core *this,
        Container::Manager::Core::ServicingTransactionHandle *a2)
{
  int v3; // eax
  Container::Manager::Core::Details::LayerMetadata *v4; // r8
  unsigned int v5; // edi
  utl *v6; // rcx
  unsigned __int64 v7; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v8; // rbx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v10; // rdi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  utl *v13; // rcx
  unsigned __int64 v14; // r9
  bool v15; // zf
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v16; // rbx
  __int64 v17; // r15
  int v18; // eax
  unsigned int v19; // r14d
  utl::_RefCountBase *v20; // r14
  Container::Manager::Core::Details::LayerMetadata *v21; // rax
  Container::Manager::Core::Details::LayerMetadata *v22; // r12
  __m128i *v23; // rcx
  const char *v24; // r9
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  bool v27; // al
  char v28; // al
  utl *v29; // rcx
  unsigned __int64 v30; // r9
  __int64 v31; // r14
  __int64 v32; // r13
  __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // eax
  RTL_SRWLOCK *v36; // rcx
  RTL_SRWLOCK *v37; // rcx
  __int64 *i; // rbx
  __int64 v39; // rdi
  __int64 v40; // r14
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  utl::_RefCountBase *v44; // rcx
  utl *v45; // rcx
  unsigned __int64 v46; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v47; // rbx
  unsigned int v48[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v49; // [rsp+30h] [rbp-D0h]
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  utl::_RefCountBase *v51[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *v52[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v55[112]; // [rsp+70h] [rbp-90h] BYREF
  int v56; // [rsp+E0h] [rbp-20h] BYREF
  char v57; // [rsp+E4h] [rbp-1Ch]
  __int64 v58; // [rsp+E8h] [rbp-18h]
  __int16 v59; // [rsp+F0h] [rbp-10h]
  __int128 v60; // [rsp+F4h] [rbp-Ch]
  __int128 v61; // [rsp+108h] [rbp+8h]
  __int128 v62; // [rsp+118h] [rbp+18h]
  int v63; // [rsp+128h] [rbp+28h]
  __m128i v64; // [rsp+130h] [rbp+30h]
  __int64 v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(__m128i *)v52 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v53 = -1;
  v3 = Container::Manager::Core::ServicingTransactionHandle::EnumerateLayers(
         this,
         (utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>>> *)v52);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x888,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v3,
      v48[0]);
    v8 = v52[0];
    if ( v52[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
        v6,
        v52[0],
        (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v52[1] - v52[0]) >> 3),
        v7);
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    }
    return v5;
  }
  *(__m128i *)v48 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v49 = -1;
  v10 = v52[0];
  v11 = (v52[1] - v52[0]) >> 3;
  if ( v11 == 0
    || ((v12 = 8, v11 <= 8) || (v12 = (v52[1] - v52[0]) >> 3, v11 <= 0x7FFFFFFFFFFFFFFLL))
    && utl::vector<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>::_SetCapacity(
         (utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>> *)v48,
         v12) )
  {
    v16 = v10;
    v17 = *(_QWORD *)&v48[2];
    while ( v16 != v52[1] )
    {
      v56 = 0;
      v57 = 0;
      v58 = 0;
      v59 = 0;
      v60 = 0;
      v61 = 0;
      v62 = 0;
      LOBYTE(v61) = 0;
      BYTE8(v62) = 0;
      v63 = 0;
      v64 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
      v65 = -1;
      v66 = 0;
      v18 = Csl::MarshalToCopy<Container::Manager::Core::Details::LayerMetadata>(
              (Csl *)(*(_QWORD *)v16 + 120LL),
              (const Container::Manager::Core::Details::LayerMetadata *)&v56,
              v4);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x89A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v18,
          v48[0]);
        Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::LayerMetadata *)&v56);
LABEL_34:
        utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::_Uninit((utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)v48);
        if ( v10 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL )
        {
          utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
            v29,
            v10,
            (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)v11,
            v30);
          operator delete(v10, (const std::nothrow_t *)&std::nothrow);
        }
        return v19;
      }
      utl::make_shared<Container::Manager::Core::Details::DeploymentProfile,>(v51);
      v20 = v51[0];
      if ( v51[0] == nullptr )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x89F,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)0x8007000ELL,
          v48[0]);
        if ( v51[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v51[1]);
        Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::LayerMetadata *)&v56);
        utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::_Uninit((utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)v48);
        v15 = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)((char *)v10 + 1) == nullptr;
        goto LABEL_30;
      }
      v21 = Container::Manager::Core::Details::LayerMetadata::LayerMetadata(
              (Container::Manager::Core::Details::LayerMetadata *)v55,
              (struct Container::Manager::Core::Details::LayerMetadata *)&v56);
      v22 = v21;
      v23 = *(__m128i **)v16;
      *((_OWORD *)v20 + 1) = v60;
      *(__m128i *)((char *)v20 + 188) = *v23;
      if ( *((_BYTE *)v20 + 204) == 0 )
        *((_BYTE *)v20 + 204) = 1;
      Container::Manager::Core::Details::LayerMetadata::operator=((utl::_RefCountBase *)((char *)v20 + 40), v21);
      Container::Manager::Core::Details::LayerMetadata::~LayerMetadata(v22);
      if ( v17 != v49 )
        goto LABEL_22;
      v25 = (v49 - *(_QWORD *)v48) >> 4;
      v26 = 7 * (v25 >> 2) + 8;
      if ( v26 > 0x7FFFFFFFFFFFFFFLL )
        v26 = 0x7FFFFFFFFFFFFFFLL;
      if ( v25 < v26
        && (v27 = utl::vector<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>>::_SetCapacity(
                    (utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::ResourceOperation>>> *)v48,
                    v26),
            v17 = *(_QWORD *)&v48[2],
            v27) )
      {
LABEL_22:
        *(_QWORD *)v17 = v20;
        *(utl::_RefCountBase **)(v17 + 8) = v51[1];
        *(__m128i *)v51 = 0;
        v17 += 16;
        *(_QWORD *)&v48[2] = v17;
        v28 = 0;
      }
      else
      {
        v28 = 1;
      }
      if ( v28 != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x8A3,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          v24);
      if ( v51[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v51[1]);
      Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::LayerMetadata *)&v56);
      v16 = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)((char *)v16 + 8);
    }
    v31 = *((_QWORD *)this + 5);
    v32 = *((_QWORD *)this + 3);
    AcquireSRWLockExclusive((PSRWLOCK)(v32 + 24));
    *(_DWORD *)(v32 + 32) = GetCurrentThreadId();
    SRWLock = (PSRWLOCK)(v32 + 24);
    if ( *(_DWORD *)(v32 + 64) == 4 )
    {
      v33 = 303;
      v34 = 3536;
    }
    else
    {
      if ( *(_DWORD *)(v32 + 64) == 1 )
      {
        v35 = Container::Manager::Core::Details::ServicingTransaction::ActivateLocked(
                (Container::Manager::Core::Details::ServicingTransaction *)v32,
                *(Container::Manager::Core::Details::ResourceBroker **)(v31 + 128),
                (Csl::SrwLock::ReleaseOnScopeExit<0> *)&SRWLock);
        v19 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDD8,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
            (const char *)(unsigned int)v35,
            v48[0]);
          v36 = SRWLock;
          if ( SRWLock != nullptr )
          {
            LODWORD(SRWLock[1].Ptr) = 0;
            ReleaseSRWLockExclusive(v36);
          }
          goto LABEL_46;
        }
        v37 = SRWLock;
        if ( SRWLock != nullptr )
        {
          LODWORD(SRWLock[1].Ptr) = 0;
          ReleaseSRWLockExclusive(v37);
        }
LABEL_49:
        for ( i = *(__int64 **)v48; i != (__int64 *)v17; i += 2 )
        {
          v39 = Container::Manager::Core::g_deploymentManager;
          v40 = Container::Manager::Core::g_deploymentManager + 80LL;
          AcquireSRWLockExclusive((PSRWLOCK)(Container::Manager::Core::g_deploymentManager + 80LL));
          *(_DWORD *)(v40 + 8) = GetCurrentThreadId();
          v39 += 104;
          utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
            v39,
            &v54,
            *i + 16);
          v41 = v54;
          if ( v54 == v39 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x2A5,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
              (const char *)retaddr);
          v42 = *i;
          v43 = i[1];
          if ( v43 != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
            v17 = *(_QWORD *)&v48[2];
          }
          *(_QWORD *)(v41 + 40) = v42;
          v44 = *(utl::_RefCountBase **)(v41 + 48);
          *(_QWORD *)(v41 + 48) = v43;
          if ( v44 != nullptr )
            utl::_RefCountBase::_DecStrong(v44);
          *(_DWORD *)(v40 + 8) = 0;
          ReleaseSRWLockExclusive((PSRWLOCK)v40);
        }
        utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::_Uninit((utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)v48);
        v47 = v52[0];
        if ( v52[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL )
        {
          utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
            v45,
            v52[0],
            (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)v11,
            v46);
          operator delete(v47, (const std::nothrow_t *)&std::nothrow);
        }
        return 0;
      }
      v33 = 5023;
      v34 = 3540;
    }
    v19 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v34,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
            (const char *)v33,
            v48[0]);
    *(_DWORD *)(v32 + 32) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(v32 + 24));
    if ( (v19 & 0x80000000) != 0 )
    {
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)v19,
        v48[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8AA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)v19,
        v48[0]);
      goto LABEL_34;
    }
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x88B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
    (const char *)0x8007000ELL,
    v48[0]);
  utl::vector<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>,utl::allocator<utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>>::_Uninit((utl::vector<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>, class utl::allocator<class utl::shared_ptr<Container::Manager::Core::Details::BindingStore>>> *)v48);
  v15 = v10 == (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)-1LL;
LABEL_30:
  if ( !v15 )
  {
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
      v13,
      v10,
      (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)v11,
      v14);
    operator delete(v10, (const std::nothrow_t *)&std::nothrow);
  }
  return 2147942414LL;
}

// ==================== 0x18003ff78: Container::Manager::Core::CopyLayerTrace(_GUID,Csl::Path const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::CopyLayerTrace(_GUID *this, _GUID *a2, const Csl::Path *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int DeploymentProfile; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  Container::Manager::Core::Details::Layer *v13; // r14
  Container::Manager::Core::ResourceHandle *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  Container::Manager::Core::Details::ResourceBroker *v17; // r15
  int v18; // eax
  int ResourceOperation; // eax
  int v20; // r14d
  Container::Manager::Core::ResourceHandle *v21; // rdi
  int v22; // eax
  Container::Manager::Core::ResourceHandle *v23; // rdi
  Container::Manager::Core::ResourceHandle *v24; // r14
  Container::Manager::Core::ResourceHandle *v25; // rdi
  utl::_RefCountBase *v27[2]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v28; // [rsp+30h] [rbp-59h]
  Container::Manager::Core::ResourceHandle *v29; // [rsp+38h] [rbp-51h] BYREF
  int v30; // [rsp+40h] [rbp-49h]
  __int16 v31; // [rsp+44h] [rbp-45h]
  char v32; // [rsp+46h] [rbp-43h]
  Container::Manager::Core::ResourceHandle *v33[2]; // [rsp+48h] [rbp-41h]
  __m128i v34; // [rsp+58h] [rbp-31h]
  utl::_RefCountBase *v35[2]; // [rsp+68h] [rbp-21h] BYREF
  Container::Manager::Core::ResourceHandle *v36[2]; // [rsp+78h] [rbp-11h] BYREF
  int v37; // [rsp+88h] [rbp-1h] BYREF
  __int16 v38; // [rsp+8Ch] [rbp+3h]
  char v39; // [rsp+8Eh] [rbp+5h]
  char v40; // [rsp+90h] [rbp+7h]
  char v41; // [rsp+98h] [rbp+Fh]
  __m128i v42; // [rsp+A0h] [rbp+17h]
  _QWORD v43[2]; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v29);
  if ( v29 != nullptr )
  {
    v36[0] = (Container::Manager::Core::ResourceHandle *)L"Core_CopyLayerTrace";
    v36[1] = (Container::Manager::Core::ResourceHandle *)19;
    v6 = Container::Manager::Core::ResourceHandle::Initialize(
           v29,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v36);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v6,
        (int)v27[0]);
LABEL_77:
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v29);
      operator delete(v29, (const std::nothrow_t *)0x1A8);
      return v5;
    }
    *(_OWORD *)v27 = 0;
    v28 = 0;
    DeploymentProfile = Container::Manager::Core::Details::DeploymentManager::TryGetDeploymentProfile(
                          Container::Manager::Core::g_deploymentManager,
                          this,
                          (struct utl::optional<class utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile>> *)v27);
    v5 = DeploymentProfile;
    if ( DeploymentProfile < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9AC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)DeploymentProfile,
        (int)v27[0]);
      if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v27[1]);
      goto LABEL_77;
    }
    if ( (_BYTE)v28 != 0 )
    {
      v8 = Container::Manager::Core::ResourceHandle::Duplicate(
             *((Container::Manager::Core::ResourceHandle **)v27[0] + 20),
             (struct wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v29);
      v5 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B1,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v8,
          (int)v27[0]);
        if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v27[1]);
        goto LABEL_77;
      }
    }
    else
    {
      v12 = Container::Manager::Core::Details::ResourceBroker::OpenResource(
              Container::Manager::Core::g_resourceBroker,
              this,
              (ResourceType)2,
              (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v29);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B8,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v12,
          (int)v27[0]);
        if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
          utl::_RefCountBase::_DecStrong(v27[1]);
        goto LABEL_77;
      }
    }
    v13 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(v29, v9, v10, v11);
    wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(v36);
    v14 = v36[0];
    if ( v36[0] == nullptr )
    {
      v5 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9BF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)0x8007000ELL,
        (int)v27[0]);
      if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v27[1]);
      goto LABEL_77;
    }
    v43[0] = L"Core_CopyLayerTrace";
    v43[1] = 19;
    v15 = Container::Manager::Core::ResourceHandle::Initialize(
            v36[0],
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v43);
    v16 = v15;
    if ( v15 >= 0 )
    {
      v17 = (Container::Manager::Core::Details::ResourceBroker *)Container::Manager::Core::g_resourceBroker;
      AcquireSRWLockShared((PSRWLOCK)v13 + 33);
      if ( v13 != (Container::Manager::Core::Details::Layer *)-264LL )
        ReleaseSRWLockShared((PSRWLOCK)v13 + 33);
      v18 = Container::Manager::Core::Details::ResourceBroker::OpenResource(
              v17,
              (const _GUID *)((char *)v13 + 284),
              ResourceTypeTheme,
              (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)v36);
      v16 = v18;
      if ( v18 >= 0 )
      {
        v31 = 0;
        v32 = 0;
        *(_OWORD *)v33 = 0;
        LOBYTE(v33[0]) = 0;
        LOBYTE(v33[1]) = 0;
        v34 = 0;
        v34.m128i_i8[0] = 0;
        v34.m128i_i8[8] = 0;
        v30 = 5;
        *(__m128i *)v35 = 0;
        v37 = 5;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v41 = 0;
        v42 = v34;
        ResourceOperation = Container::Manager::Core::ResourceHandle::CreateOrGetResourceOperation(v14, &v37, v35);
        v20 = ResourceOperation;
        if ( ResourceOperation >= 0 )
        {
          v22 = Container::Manager::Core::Details::ResourceOperation::CopyTrace(v35[0], (const Csl::Path *)a2);
          v16 = v22;
          v20 = -2147019873;
          if ( v22 != -2147019873 )
          {
            if ( v22 >= 0 )
            {
              if ( v35[1] != nullptr )
                utl::_RefCountBase::_DecStrong(v35[1]);
              if ( LOBYTE(v33[1]) != 0 )
              {
                v25 = v33[0];
                v33[0] = nullptr;
                if ( v25 != nullptr )
                {
                  Container::Manager::Core::ResourceHandle::~ResourceHandle(v25);
                  operator delete(v25, (const std::nothrow_t *)0x1A8);
                }
              }
              Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
              operator delete(v14, (const std::nothrow_t *)0x1A8);
              if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
                utl::_RefCountBase::_DecStrong(v27[1]);
              v5 = 0;
              goto LABEL_77;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9D1,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
              (const char *)(unsigned int)v22,
              (int)v27[0]);
            if ( v35[1] != nullptr )
              utl::_RefCountBase::_DecStrong(v35[1]);
            if ( LOBYTE(v33[1]) != 0 )
            {
              v24 = v33[0];
              v33[0] = nullptr;
              if ( v24 != nullptr )
              {
                Container::Manager::Core::ResourceHandle::~ResourceHandle(v24);
                operator delete(v24, (const std::nothrow_t *)0x1A8);
              }
            }
            Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
            operator delete(v14, (const std::nothrow_t *)0x1A8);
            if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
              utl::_RefCountBase::_DecStrong(v27[1]);
            goto LABEL_30;
          }
          if ( v35[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v35[1]);
          if ( LOBYTE(v33[1]) != 0 )
          {
            v23 = v33[0];
            v33[0] = nullptr;
            if ( v23 != nullptr )
            {
              Container::Manager::Core::ResourceHandle::~ResourceHandle(v23);
              operator delete(v23, (const std::nothrow_t *)0x1A8);
            }
          }
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
          operator delete(v14, (const std::nothrow_t *)0x1A8);
          if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v27[1]);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9CD,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
            (const char *)(unsigned int)ResourceOperation,
            (int)v27[0]);
          if ( v35[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v35[1]);
          if ( LOBYTE(v33[1]) != 0 )
          {
            v21 = v33[0];
            v33[0] = nullptr;
            if ( v21 != nullptr )
            {
              Container::Manager::Core::ResourceHandle::~ResourceHandle(v21);
              operator delete(v21, (const std::nothrow_t *)0x1A8);
            }
          }
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
          operator delete(v14, (const std::nothrow_t *)0x1A8);
          if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
            utl::_RefCountBase::_DecStrong(v27[1]);
        }
        v5 = v20;
        goto LABEL_77;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v18,
        (int)v27[0]);
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
      operator delete(v14, (const std::nothrow_t *)0x1A8);
      if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v27[1]);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C1,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v15,
        (int)v27[0]);
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v14);
      operator delete(v14, (const std::nothrow_t *)0x1A8);
      if ( (_BYTE)v28 != 0 && v27[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v27[1]);
    }
LABEL_30:
    v5 = v16;
    goto LABEL_77;
  }
  v5 = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9A6,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
    (const char *)0x8007000ELL,
    (int)v27[0]);
  return v5;
}

// ==================== 0x180041208: Container::Manager::Core::DeleteLayer(Container::Manager::Core::ResourceHandle const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::DeleteLayer(
        Container::Manager::Core *this,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3,
        const char *a4)
{
  Container::Manager::Core::Details::Layer *v5; // rbx
  int DeploymentProfile; // eax
  int v7; // r8d
  unsigned int v8; // edi
  const _GUID *Id; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  utl::_RefCountBase *v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h]
  _GUID v16[2]; // [rsp+38h] [rbp-38h] BYREF
  _GUID v17; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v5 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
         this,
         (__int64)a2,
         a3,
         a4);
  v17 = *(_GUID *)((char *)v5 + 140);
  *(_OWORD *)v14 = 0;
  v15 = 0;
  DeploymentProfile = Container::Manager::Core::Details::DeploymentManager::TryGetDeploymentProfile(
                        Container::Manager::Core::g_deploymentManager,
                        &v17,
                        (struct utl::optional<class utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile>> *)v14);
  v8 = DeploymentProfile;
  if ( DeploymentProfile < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x822,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)DeploymentProfile,
      (int)v14[0]);
    if ( (_BYTE)v15 != 0 && v14[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v14[1]);
    return v8;
  }
  if ( (_BYTE)v15 != 0 )
  {
    Id = Container::Manager::Core::ResourceHandle::GetId(*((Container::Manager::Core::ResourceHandle **)v14[0] + 20));
    if ( (*(_QWORD *)&Id->Data1 != *(_QWORD *)v5 || *(_QWORD *)Id->Data4 != *((_QWORD *)v5 + 1)) && (_BYTE)v15 != 0 )
    {
      if ( v14[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v14[1]);
      LOBYTE(v15) = 0;
    }
  }
  if ( (*((_BYTE *)v5 + 280) & 0x10) != 0 )
  {
    v11 = Container::Manager::Core::Details::ServicingOrchestrator::UnregisterLayerForServicing(
            Container::Manager::Core::g_servicingOrchestrator,
            this);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x837,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v11,
        (int)v14[0]);
      if ( (_BYTE)v15 != 0 && v14[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v14[1]);
      return v12;
    }
  }
  else
  {
    memset(v16, 0, sizeof(v16));
    LOBYTE(v7) = 1;
    v13 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnCloseResourceTree(
            Container::Manager::Core::g_resourceBroker,
            this,
            v7,
            (Csl::DurableRegistryTransaction *)v16);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v13,
        (int)v14[0]);
      if ( (_BYTE)v15 != 0 && v14[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v14[1]);
      return v12;
    }
  }
  if ( (_BYTE)v15 != 0 )
  {
    Container::Manager::Core::Details::DeploymentManager::DeleteDeploymentProfile(
      Container::Manager::Core::g_deploymentManager,
      &v17);
    if ( (_BYTE)v15 != 0 && v14[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v14[1]);
  }
  return 0;
}

// ==================== 0x180041e64: Container::Manager::Core::`anonymous namespace'::GetLayerHandle ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::`anonymous namespace'::GetLayerHandle(
        _GUID *a1,
        char a2,
        Container::Manager::Core::ResourceHandle **a3,
        char a4)
{
  int v7; // eax
  unsigned int v8; // edi
  Csl::Details::AsyncOperationImpl<void> *v9; // rbx
  Csl::Details::AsyncOperationImpl<void> *v11; // rbx
  unsigned int v12; // ebx
  Csl::Details::AsyncOperationImpl<void> *v13; // rdi
  __int64 v14; // rdx
  Csl::Details::AsyncOperationImpl<void> *v15; // rbx
  int v16; // eax
  int DeploymentProfile; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  Container::Manager::Core::ResourceHandle *v21; // rbx
  Csl::Details::AsyncOperationImpl<void> *v22[2]; // [rsp+20h] [rbp-50h] BYREF
  utl::_RefCountBase *v23; // [rsp+30h] [rbp-40h]
  utl::_RefCountBase *v24[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h]
  Container::Manager::Core::ResourceHandle *v26; // [rsp+50h] [rbp-20h] BYREF
  _GUID v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( a4 == 0 )
  {
    *(__m128i *)v22 = 0;
    v23 = nullptr;
    v7 = Container::Manager::Core::Details::ServicingOrchestrator::WatchForUpdatesToComplete(
           Container::Manager::Core::g_servicingOrchestrator,
           (Csl::AsyncOperation<void> *)v22);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v7,
        (int)v22[0]);
      Csl::AsyncOperation<void>::Cleanup(v22);
      if ( v23 != nullptr )
        utl::_RefCountBase::_DecStrong(v23);
      v9 = v22[0];
      if ( v22[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v22[0]);
        operator delete(v9, (const std::nothrow_t *)0x30);
      }
      return v8;
    }
    v11 = v22[1];
    if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v22[1] + 4)) )
    {
      v12 = 0x800705B4;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)v12,
        (int)v22[0]);
      Csl::AsyncOperation<void>::Cleanup(v22);
      if ( v23 != nullptr )
        utl::_RefCountBase::_DecStrong(v23);
      v13 = v22[0];
      if ( v22[0] == nullptr )
        return v12;
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v22[0]);
      v14 = 48;
      goto LABEL_15;
    }
    v12 = *(_DWORD *)v11;
    if ( (v12 & 0x80000000) != 0 )
      goto LABEL_11;
    Csl::AsyncOperation<void>::Cleanup(v22);
    if ( v23 != nullptr )
      utl::_RefCountBase::_DecStrong(v23);
    v15 = v22[0];
    if ( v22[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v22[0]);
      operator delete(v15, (const std::nothrow_t *)0x30);
    }
  }
  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v26);
  v13 = v26;
  if ( v26 == nullptr )
  {
    v12 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      (int)v22[0]);
    return v12;
  }
  v22[0] = (Csl::Details::AsyncOperationImpl<void> *)L"Core_GetLayerHandle";
  v22[1] = (Csl::Details::AsyncOperationImpl<void> *)19;
  v16 = Container::Manager::Core::ResourceHandle::Initialize(
          v26,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v22);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v16,
      (int)v22[0]);
LABEL_49:
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v13);
    v14 = 424;
LABEL_15:
    operator delete(v13, (const std::nothrow_t *)v14);
    return v12;
  }
  if ( a1->Data1 == 0u && a1->Data2 == 0u && a1->Data3 == 0u && *(_QWORD *)a1->Data4 == 0 )
    a1 = (_GUID *)((char *)Container::Manager::Core::g_orchestrator + 208);
  v27 = *a1;
  *(_OWORD *)v24 = 0;
  v25 = 0;
  DeploymentProfile = Container::Manager::Core::Details::DeploymentManager::TryGetDeploymentProfile(
                        Container::Manager::Core::g_deploymentManager,
                        &v27,
                        (struct utl::optional<class utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile>> *)v24);
  v12 = DeploymentProfile;
  if ( DeploymentProfile < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)DeploymentProfile,
      (int)v22[0]);
    if ( (_BYTE)v25 != 0 && v24[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v24[1]);
    goto LABEL_49;
  }
  if ( (_BYTE)v25 != 0 )
  {
    v18 = Container::Manager::Core::ResourceHandle::Duplicate(
            *((Container::Manager::Core::ResourceHandle **)v24[0] + 20),
            (struct wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v26);
    v12 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x79,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v18,
        (int)v22[0]);
      if ( (_BYTE)v25 != 0 && v24[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v24[1]);
      goto LABEL_49;
    }
  }
  else
  {
    v19 = Container::Manager::Core::Details::ResourceBroker::OpenResource(
            Container::Manager::Core::g_resourceBroker,
            &v27,
            (ResourceType)2,
            (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v26);
    v12 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v19,
        (int)v22[0]);
      if ( (_BYTE)v25 != 0 && v24[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v24[1]);
      goto LABEL_49;
    }
  }
  if ( a2 != 0 )
  {
    v20 = Container::Manager::Core::ResourceHandle::MaterializeIfNeeded(v13);
    v12 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v20,
        (int)v22[0]);
      if ( (_BYTE)v25 != 0 && v24[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v24[1]);
      goto LABEL_49;
    }
  }
  v21 = *a3;
  *a3 = v13;
  if ( v21 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v21);
    operator delete(v21, (const std::nothrow_t *)0x1A8);
  }
  if ( (_BYTE)v25 != 0 && v24[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v24[1]);
  return 0;
}

// ==================== 0x1800422c0: Container::Manager::Core::Initialize(void) ====================
__int64 __fastcall Container::Manager::Core::Initialize(Container::Manager::Core *this)
{
  _BYTE *v1; // rax
  const unsigned __int16 *v2; // rdx
  Container::Manager::Core::Details::Globals *v3; // rcx
  void *v4; // rbx
  int started; // eax
  Container::Manager::Core::Details::Globals *v6; // rcx
  unsigned int Internal; // edi
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  Container::Manager::Core::Details::Globals *v10; // rcx
  Container::Manager::Core::Details::Globals *v12; // rcx
  Container::Manager::Core::Details::Globals *v13; // rcx
  Container::Manager::Core::Details::Globals *v14; // rdi
  DWORD TickCount; // eax
  int v16; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int16 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  v1 = operator new(1u, (const std::nothrow_t *)&std::nothrow);
  v4 = v1;
  if ( v1 != nullptr )
  {
    *v1 = 0;
    started = Container::Manager::Core::Details::Globals::Initialize(v3, v2);
    Internal = started;
    if ( started < 0 )
    {
      v8 = 572;
LABEL_6:
      v9 = (unsigned int)started;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)v9,
        v16);
      Container::Manager::Core::Details::Globals::Destroy(v10);
      operator delete(v4, (const std::nothrow_t *)1);
      return Internal;
    }
    started = Container::Manager::Core::Details::Globals::CreateAndStartPolicyManager(v6);
    Internal = started;
    if ( started < 0 )
    {
      v8 = 576;
      goto LABEL_6;
    }
    v12 = (Container::Manager::Core::Details::Globals *)*(unsigned int *)(Container::Manager::Core::g_policyManager
                                                                        + 100LL);
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      while ( 1 )
      {
        SystemInformation = 0;
        if ( NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, nullptr) >= 0
          && (_BYTE)SystemInformation != 0
          && HIBYTE(SystemInformation) == 0 )
        {
          break;
        }
        if ( IsDebuggerPresent() )
          break;
        Sleep(0x1F4u);
      }
      DebugBreak();
    }
    Internal = Container::Manager::Core::Details::Globals::CreateInternal(v12);
    if ( (Internal & 0x80000000) != 0 )
    {
      Container::Manager::Core::Details::Globals::Destroy(v13);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\globals.cpp",
        (const char *)Internal,
        v16);
      v9 = Internal;
      v8 = 597;
      goto LABEL_7;
    }
    v14 = Container::Manager::Core::g_globals;
    Container::Manager::Core::g_globals = (Container::Manager::Core::Details::Globals *)v4;
    if ( v14 != nullptr )
    {
      Container::Manager::Core::Details::Globals::Destroy(v13);
      operator delete(v14, (const std::nothrow_t *)1);
    }
    Container::Manager::Core::g_debugFlags = 0;
    Container::Manager::Core::g_manualHostStateFlags = 0;
    TickCount = GetTickCount();
    _o_srand(TickCount);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      v16);
    return 2147942414LL;
  }
}

// ==================== 0x180042e30: Container::Manager::Core::`anonymous namespace'::OnContainerObjectHardRefCountHitZero ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::`anonymous namespace'::OnContainerObjectHardRefCountHitZero(_GUID *Uuid1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // rbp
  volatile signed __int32 *v5; // rbx
  _UNKNOWN **v6; // rdi
  char *v7; // rsi
  __int64 v8; // rax
  utl::_TreeNodeHeader<struct utl::pair<_GUID const, class utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>> *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  utl::_TreeNodeHeader<struct utl::pair<unsigned long const, class utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>> *v11; // rcx
  void *v12; // rdi
  _DWORD *v13; // rax
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rcx
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v21[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RPC_STATUS Status; // [rsp+78h] [rbp+10h] BYREF
  RPC_STATUS v24; // [rsp+80h] [rbp+18h] BYREF
  __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  dword_180223898 = GetCurrentThreadId();
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>::find<void>(
    v2,
    &v25,
    Uuid1);
  v3 = v25;
  v4 = *(_DWORD **)(v25 + 40);
  v5 = *(volatile signed __int32 **)(v25 + 48);
  *(_QWORD *)(v25 + 40) = 0;
  *(_QWORD *)(v3 + 48) = 0;
  if ( qword_180222258 != (utl::_TreeNodeHeader<Csl::Path> *)&Container::Manager::Core::g_containers )
  {
    v6 = &Container::Manager::Core::g_containers;
    v7 = (char *)Container::Manager::Core::g_containers;
    do
    {
      Status = 0;
      if ( UuidCompare((UUID *)(v7 + 24), Uuid1, &Status) >= 0 )
      {
        v6 = (_UNKNOWN **)v7;
        v8 = 8;
      }
      else
      {
        v8 = 16;
      }
      v7 = *(char **)&v7[v8];
    }
    while ( v7 != (char *)&utl::_TreeSentinel );
    if ( v6 != &Container::Manager::Core::g_containers )
    {
      v24 = 0;
      if ( UuidCompare(Uuid1, (UUID *)(v6 + 3), &v24) >= 0 )
      {
        utl::_TreeNodeHeader<utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>>::_HeadUnlinkNode(
          v9,
          (struct utl::_TreeNode<struct utl::pair<_GUID const, class utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>> *)v6);
        --qword_180222260;
        v10 = (utl::_RefCountBase *)v6[6];
        if ( v10 != nullptr )
          utl::_RefCountBase::_DecStrong(v10);
        operator delete(v6, (const std::nothrow_t *)&std::nothrow);
      }
    }
  }
  if ( v4[22] == 1 )
  {
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>::erase(
      (utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>, 0> *)&Container::Manager::Core::g_kryptonContainersWithInProgressComputeSystemCreation,
      Uuid1);
    v11 = (utl::_TreeNodeHeader<struct utl::pair<unsigned long const, class utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>> *)(unsigned int)v4[214];
    if ( (_DWORD)v11 != 0
      && (_UNKNOWN *)qword_180222298 != &Container::Manager::Core::g_kryptonContainersByMemoryHostingProcessId )
    {
      v12 = &Container::Manager::Core::g_kryptonContainersByMemoryHostingProcessId;
      v13 = (_DWORD *)Container::Manager::Core::g_kryptonContainersByMemoryHostingProcessId;
      do
      {
        if ( v13[6] < (unsigned int)v11 )
        {
          v14 = 4;
        }
        else
        {
          v12 = v13;
          v14 = 2;
        }
        v13 = *(_DWORD **)&v13[v14];
      }
      while ( v13 != (_DWORD *)&utl::_TreeSentinel );
      if ( v12 != &Container::Manager::Core::g_kryptonContainersByMemoryHostingProcessId
        && (unsigned int)v11 >= *((_DWORD *)v12 + 6) )
      {
        utl::_TreeNodeHeader<utl::pair<unsigned long const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>::_HeadUnlinkNode(
          v11,
          (struct utl::_TreeNode<struct utl::pair<unsigned long const, class utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>> *)v12);
        --qword_1802222A0;
        v15 = *((volatile signed __int32 **)v12 + 5);
        if ( v15 != nullptr && (*((_DWORD *)v15 + 3) == 1 || _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        operator delete(v12, (const std::nothrow_t *)&std::nothrow);
      }
    }
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
    &Container::Manager::Core::g_containersInCleanup,
    &v20,
    Uuid1);
  v16 = v20;
  if ( v5 != nullptr )
    _InterlockedIncrement(v5 + 3);
  *(_QWORD *)(v16 + 40) = v4;
  v17 = *(volatile signed __int32 **)(v16 + 48);
  *(_QWORD *)(v16 + 48) = v5;
  if ( v17 != nullptr && (*((_DWORD *)v17 + 3) == 1 || _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  dword_180223898 = 0;
  ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  if ( v4[111] == 2 )
  {
    v21[0] = v4;
    v21[1] = v5;
    v5 = nullptr;
    v18 = Container::Manager::Core::`anonymous namespace'::ShutdownContainerObject((struct utl::shared_ptr<Container::Manager::Core::Details::ContainerObject> *)v21);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v18,
        v20);
  }
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v5);
  return 0;
}

// ==================== 0x1800430f0: Container::Manager::Core::OnContainerObjectNotification(Container::Manager::Core::Details::ContainerObjectNotificationType,Container::Manager::Core::Details::ContainerObject &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::OnContainerObjectNotification(
        Container::Manager::Core *this,
        __int64 a2,
        Container::Manager::Core::Details::ContainerObject *a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ebx
  __int64 v7; // rdx
  int v9; // esi
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _UNKNOWN **v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _UNKNOWN **v20; // [rsp+90h] [rbp+30h] BYREF
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF

  if ( (_DWORD)this == 0 )
  {
    AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
    dword_180223898 = GetCurrentThreadId();
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>::find<void>(
      v12,
      &v20,
      a2);
    if ( v20 != &Container::Manager::Core::g_containers )
    {
      utl::map<_GUID,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>>::try_emplace<utl::shared_ptr<Container::Manager::Core::Details::ContainerObject> &,0>(
        v13,
        &v18,
        a2,
        v20 + 5);
      if ( v18 == 0 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)0x8007000ELL,
          (int)v14);
        dword_180223898 = 0;
        ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
        v7 = 454;
        goto LABEL_33;
      }
    }
    goto LABEL_7;
  }
  v4 = (_DWORD)this - 1;
  if ( v4 == 0 )
  {
    v9 = *(_DWORD *)(a2 + 856);
    if ( v9 != 0 )
    {
      LODWORD(v20) = *(_DWORD *)(a2 + 856);
      BYTE4(v20) = 1;
    }
    else
    {
      v20 = nullptr;
    }
    v14 = v20;
    AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
    dword_180223898 = GetCurrentThreadId();
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
      &Container::Manager::Core::g_kryptonContainersWithInProgressComputeSystemCreation,
      &v21,
      a2);
    if ( (_UNKNOWN **)v21 != &Container::Manager::Core::g_kryptonContainersWithInProgressComputeSystemCreation )
    {
      v10 = *(volatile signed __int32 **)(v21 + 48);
      v15 = *(_QWORD *)(v21 + 40);
      v16 = v10;
      if ( v10 != nullptr )
      {
        _InterlockedIncrement(v10 + 3);
        v10 = v16;
      }
      utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>::erase((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&Container::Manager::Core::g_kryptonContainersWithInProgressComputeSystemCreation);
      if ( v9 != 0 )
      {
        utl::map<unsigned long,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>,utl::less<unsigned long>,utl::allocator<utl::pair<unsigned long const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>>::try_emplace<utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>,0>(
          v11,
          &v17,
          &v14,
          &v15);
        if ( v17 == 0 )
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x12B,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
            (const char *)0x8007000ELL,
            (int)v14);
          if ( v16 != nullptr && (*((_DWORD *)v16 + 3) == 1 || _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
          dword_180223898 = 0;
          ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
          v7 = 465;
          goto LABEL_33;
        }
        v10 = v16;
      }
      if ( v10 != nullptr && (*((_DWORD *)v10 + 3) == 1 || _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
    goto LABEL_7;
  }
  v5 = v4 - 1;
  if ( v5 == 0 )
  {
    v6 = Container::Manager::Core::`anonymous namespace'::OnContainerObjectHardRefCountHitZero((_GUID *)a2);
    if ( v6 < 0 )
    {
      v7 = 472;
      goto LABEL_33;
    }
    return 0;
  }
  if ( v5 == 1 )
  {
    AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
    dword_180223898 = GetCurrentThreadId();
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
      &Container::Manager::Core::g_containersInCleanup,
      &v20,
      a2);
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::weak_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>::erase((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&Container::Manager::Core::g_containersInCleanup);
LABEL_7:
    dword_180223898 = 0;
    ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
    return 0;
  }
  v6 = -2147467259;
  v7 = 493;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
    (const char *)(unsigned int)v6,
    (int)v14);
  return (unsigned int)v6;
}

// ==================== 0x1800448b4: Container::Manager::Core::PersistLayer(Container::Manager::Core::ResourceHandle const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::PersistLayer(
        Container::Manager::Core *this,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3,
        const char *a4)
{
  Container::Manager::Core::Details::Layer *v5; // rdi
  int NextLayerSequenceNumber; // ebx
  __int64 v7; // rdx
  bool v9; // r8
  int DeploymentProfile; // eax
  const char *v11; // r9
  int v12; // eax
  Csl::Details::AsyncOperationImpl<void> *v13; // rbx
  unsigned int v14; // [rsp+20h] [rbp-60h] BYREF
  utl::_RefCountBase *v15[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  Csl::Details::AsyncOperationImpl<void> *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  utl::_RefCountBase *v18[2]; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  _GUID v20; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v5 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
         this,
         (__int64)a2,
         a3,
         a4);
  v14 = 0;
  NextLayerSequenceNumber = Container::Manager::Core::Details::ServicingOrchestrator::GetNextLayerSequenceNumber(
                              Container::Manager::Core::g_resourceBroker,
                              v5,
                              &v14);
  if ( NextLayerSequenceNumber < 0 )
  {
    v7 = 1904;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)NextLayerSequenceNumber,
      v14);
    return (unsigned int)NextLayerSequenceNumber;
  }
  *(_OWORD *)v17 = 0;
  *(_OWORD *)v18 = 0;
  v19 = 0;
  NextLayerSequenceNumber = Container::Manager::Core::Details::Layer::Persist((_GUID *)v5);
  if ( NextLayerSequenceNumber < 0 )
  {
    v7 = 1907;
    goto LABEL_3;
  }
  v20 = 0;
  NextLayerSequenceNumber = Container::Manager::Core::Details::DeploymentManager::CreateDeploymentProfile(
                              Container::Manager::Core::g_deploymentManager,
                              v5,
                              v9,
                              &v20);
  if ( NextLayerSequenceNumber < 0 )
  {
    v7 = 1926;
    goto LABEL_3;
  }
  NextLayerSequenceNumber = Container::Manager::Core::Details::ServicingOrchestrator::RegisterLayerForServicing(
                              Container::Manager::Core::g_servicingOrchestrator,
                              this);
  if ( NextLayerSequenceNumber < 0 )
  {
    Container::Manager::Core::Details::DeploymentManager::DeleteDeploymentProfile(
      Container::Manager::Core::g_deploymentManager,
      &v20);
    v7 = 1937;
    goto LABEL_3;
  }
  *(_OWORD *)v15 = 0;
  v16 = 0;
  DeploymentProfile = Container::Manager::Core::Details::DeploymentManager::TryGetDeploymentProfile(
                        Container::Manager::Core::g_deploymentManager,
                        &v20,
                        (struct utl::optional<class utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile>> *)v15);
  if ( DeploymentProfile < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x7A5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)DeploymentProfile,
      v14);
  }
  else
  {
    if ( (_BYTE)v16 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x79C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        v11);
    *(__m128i *)v17 = 0;
    v18[0] = nullptr;
    v12 = Container::Manager::Core::Details::DeploymentManager::MaterializeDeploymentProfileAsync(
            retaddr,
            v15[0],
            true,
            (Csl::AsyncOperation<void> *)v17);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7A1,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v12,
        v14);
    Csl::AsyncOperation<void>::Cleanup(v17);
    if ( v18[0] != nullptr )
      utl::_RefCountBase::_DecStrong(v18[0]);
    v13 = v17[0];
    if ( v17[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17[0]);
      operator delete(v13, (const std::nothrow_t *)0x30);
    }
  }
  if ( (_BYTE)v16 != 0 && v15[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v15[1]);
  return 0;
}

// ==================== 0x180044c20: Container::Manager::Core::ResizeContainerStorage(Container::Manager::Core::ResourceHandle &,unsigned __int64) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::ResizeContainerStorage(
        Container::Manager::Core *this,
        Container::Manager::Core::ResourceHandle *a2)
{
  int ResourceOperation; // eax
  unsigned int v5; // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // [rsp+28h] [rbp-59h]
  __m128i v11; // [rsp+40h] [rbp-41h]
  __m128i v12; // [rsp+68h] [rbp-19h]
  int v13; // [rsp+78h] [rbp-9h] BYREF
  __int16 v14; // [rsp+7Ch] [rbp-5h]
  char v15; // [rsp+7Eh] [rbp-3h]
  char v16; // [rsp+80h] [rbp-1h]
  char v17; // [rsp+88h] [rbp+7h]
  __m128i v18; // [rsp+90h] [rbp+Fh]
  utl::_RefCountBase *v19[2]; // [rsp+A0h] [rbp+1Fh] BYREF
  utl::_RefCountBase *v20[2]; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( !Container::Manager::Core::ResourceHandle::IsMaterialized(this) )
  {
    v11 = 0;
    v11.m128i_i8[0] = 0;
    v11.m128i_i8[8] = 0;
    v10 = 5;
    *(__m128i *)v19 = 0;
    v13 = 5;
    v14 = 256;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = v11;
    ResourceOperation = Container::Manager::Core::ResourceHandle::CreateOrGetResourceOperation(this, &v13, v19);
    v5 = ResourceOperation;
    if ( ResourceOperation < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x928,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)ResourceOperation,
        5);
      if ( v19[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v19[1]);
      return v5;
    }
    v7 = Container::Manager::Core::Details::ResourceOperation::WaitForCompletion(v19[0]);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v7,
        5);
      if ( v19[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v19[1]);
      return v5;
    }
    if ( v19[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v19[1]);
  }
  v12.m128i_i64[1] = 1;
  v12.m128i_i64[0] = (__int64)a2;
  *(__m128i *)v20 = 0;
  v13 = 6;
  v14 = 256;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = v12;
  v8 = Container::Manager::Core::ResourceHandle::CreateOrGetResourceOperation(this, &v13, v20);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v8,
      v10);
    if ( v20[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v20[1]);
    return v5;
  }
  v9 = Container::Manager::Core::Details::ResourceOperation::WaitForCompletion(v20[0]);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v9,
      v10);
    if ( v20[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v20[1]);
    return v5;
  }
  if ( v20[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v20[1]);
  return 0;
}

// ==================== 0x1800452b4: Container::Manager::Core::SetGlobalDebugFlags(_CMS_GLOBAL_DEBUG_FLAGS) ====================
__int64 __fastcall Container::Manager::Core::SetGlobalDebugFlags(
        Container::Manager::Core *this,
        enum _CMS_GLOBAL_DEBUG_FLAGS a2)
{
  _CMS_GLOBAL_DEBUG_FLAGS v2; // edi
  _CMS_GLOBAL_DEBUG_FLAGS v3; // ebx
  enum _CMS_MANUAL_HOST_STATE_FLAGS v4; // edx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // edi
  PSRWLOCK v9; // rbx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+38h] [rbp+10h] BYREF

  v2 = (int)this;
  AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  GetCurrentThreadId();
  v3 = Container::Manager::Core::g_debugFlags;
  dword_180223898 = 0;
  Container::Manager::Core::g_debugFlags = v2;
  ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  v13 = v2;
  v14 = v3;
  CmTraceProvider::SetGlobalDebugFlags<unsigned long,unsigned long>(&v14, &v13);
  if ( (v2 & 1) != 0 )
  {
    if ( (v3 & 1) == 0 )
    {
      v5 = Container::Manager::Core::Details::HostIdleMonitor::EnterExitManualHostIdleMode(
             Container::Manager::Core::g_hostIdleMonitor,
             true);
      if ( v5 < 0 )
      {
        v6 = 744;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v5,
          v11);
      }
    }
  }
  else if ( (v3 & 1) != 0 )
  {
    v7 = Container::Manager::Core::SetManualHostStateFlags(nullptr, v4);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v7,
        v11);
    v5 = Container::Manager::Core::Details::HostIdleMonitor::EnterExitManualHostIdleMode(
           Container::Manager::Core::g_hostIdleMonitor,
           false);
    if ( v5 < 0 )
    {
      v6 = 754;
      goto LABEL_10;
    }
  }
  v8 = v2 & 2;
  if ( (v8 != 0) != ((v3 & 2) != 0) )
  {
    v9 = Container::Manager::Core::g_heartbeatMonitor;
    AcquireSRWLockExclusive(Container::Manager::Core::g_heartbeatMonitor);
    GetCurrentThreadId();
    LODWORD(v9[2].Ptr) = (__int64)v9[2].Ptr & 0xFFFFFFFD | (v8 != 0 ? 2 : 0);
    if ( v8 == 0 )
    {
      HIDWORD(v9[2].Ptr) = 15000;
      LODWORD(v9[3].Ptr) = 4;
      HIDWORD(v9[3].Ptr) = 20;
    }
    LODWORD(v9[1].Ptr) = 0;
    ReleaseSRWLockExclusive(v9);
  }
  return 0;
}

// ==================== 0x180045424: Container::Manager::Core::SetManualHostStateFlags(_CMS_MANUAL_HOST_STATE_FLAGS) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::SetManualHostStateFlags(
        Container::Manager::Core *this,
        enum _CMS_MANUAL_HOST_STATE_FLAGS a2)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  unsigned int v5; // ebx
  bool v6; // r8
  Container::Manager::Core::Details *v7; // rcx
  int v8; // eax
  int v9; // ebx
  unsigned int v10; // [rsp+20h] [rbp-178h]
  _QWORD v11[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = (unsigned int)this;
  AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  dword_180223898 = GetCurrentThreadId();
  if ( (Container::Manager::Core::g_debugFlags & 1) == 0 && v2 != 0 )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x33B,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
           (const char *)0x32,
           v10);
    dword_180223898 = 0;
    ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
    return v3;
  }
  v5 = Container::Manager::Core::g_manualHostStateFlags;
  Container::Manager::Core::g_manualHostStateFlags = v2;
  dword_180223898 = 0;
  ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "SetManualHostStateFlags",
    v6);
  v11[0] = &CmTraceProvider::SetManualHostStateFlags::`vftable';
  CmTraceProvider::SetManualHostStateFlags::StartActivity((CmTraceProvider::SetManualHostStateFlags *)v11, v5, v2);
  if ( (v2 & 1) != 0 )
  {
    if ( (v5 & 1) == 0 )
    {
      v8 = Container::Manager::Core::Details::PdcClient::EnterPhase(Container::Manager::Core::g_pdcClient, false);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_NtStatus(
          retaddr,
          (void *)0x34B,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
          (const char *)(unsigned int)v8,
          v10);
    }
  }
  else if ( (v5 & 1) != 0 )
  {
    Container::Manager::Core::Details::PdcClient::ExitPhase(Container::Manager::Core::g_pdcClient);
  }
  v9 = v5 & 2;
  if ( (v2 & 2) != 0 )
  {
    if ( v9 == 0 )
    {
      LOWORD(Container::Manager::Core::g_hostIdleMonitor[9].Ptr) = 257;
      LOBYTE(v7) = 1;
LABEL_15:
      Container::Manager::Core::Details::OnHostIdle(v7);
    }
  }
  else if ( v9 != 0 )
  {
    LOWORD(Container::Manager::Core::g_hostIdleMonitor[9].Ptr) = 256;
    v7 = nullptr;
    goto LABEL_15;
  }
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
    0);
  v11[0] = &CmTraceProvider::SetManualHostStateFlags::`vftable';
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
  return 0;
}

// ==================== 0x1800455fc: Container::Manager::Core::`anonymous namespace'::ShutdownContainerObject ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::`anonymous namespace'::ShutdownContainerObject(
        struct utl::shared_ptr<Container::Manager::Core::Details::ContainerObject> *a1)
{
  char *v2; // rax
  Container::Manager::Core::ContainerHandle *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  utl::_RefCountBase *v6; // rcx
  GUID *v8; // rdi
  utl::_RefCountBase *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::ContainerHandle *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = (char *)operator new(0x58u, (const std::nothrow_t *)&std::nothrow);
  v3 = (Container::Manager::Core::ContainerHandle *)v2;
  if ( v2 != nullptr )
  {
    *(_DWORD *)v2 = 0;
    *((_QWORD *)v2 + 1) = 0;
    *((_QWORD *)v2 + 2) = 0;
    v2[24] = 0;
    *((_DWORD *)v2 + 8) = 0;
    *((_QWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 14) = 0;
    *(_QWORD *)(v2 + 60) = 0;
    *((_DWORD *)v2 + 17) = 0;
    v2[68] = 0;
    *((_QWORD *)v2 + 9) = 0;
    *((_DWORD *)v2 + 20) = 0;
    v2[80] = 0;
    *(_DWORD *)v2 = 1;
    *((_DWORD *)v2 + 14) = 2;
    v4 = Container::Manager::Core::ContainerHandle::AddToContainer((Container::Manager::Core::ContainerHandle *)v2, a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v4,
        v11);
      Container::Manager::Core::ContainerHandle::~ContainerHandle(v3);
      operator delete(v3, (const std::nothrow_t *)0x58);
      v6 = *((utl::_RefCountBase **)a1 + 1);
      if ( v6 != nullptr )
        utl::_RefCountBase::_DecStrong(v6);
      return v5;
    }
    v8 = (GUID *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
    if ( v8 != nullptr )
    {
      *v8 = 0;
      v8[1] = 0;
      v8[2].Data1 = 0u;
      v8[2].Data2 = 0u;
      v8[2].Data3 = 0u;
      *v8 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
      v8[1].Data2 = 0u;
      v8[1].Data3 = 0u;
      *(_QWORD *)v8[1].Data4 = 0;
      v8[2].Data1 = 0u;
      v8[2].Data2 = 0u;
      v8[2].Data3 = 0u;
      v13 = v3;
      Container::Manager::Core::Details::InProcClientContainerHandle::Initialize(v8, &v13);
      v13 = (Container::Manager::Core::ContainerHandle *)v8;
      Container::Manager::Core::Details::ShutdownManager::InitiateShutdownContainer(
        Container::Manager::Core::g_shutdownManager,
        &v13,
        1000);
      v9 = *((utl::_RefCountBase **)a1 + 1);
      if ( v9 != nullptr )
        utl::_RefCountBase::_DecStrong(v9);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x152,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      v11);
    Container::Manager::Core::ContainerHandle::~ContainerHandle(v3);
    operator delete(v3, (const std::nothrow_t *)0x58);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)0x8007000ELL,
      v11);
  }
  v10 = *((utl::_RefCountBase **)a1 + 1);
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  return 2147942414LL;
}

// ==================== 0x180046374: Container::Manager::Core::WaitForPlatformReady(Container::Manager::Core::ResourceHandle const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Core::WaitForPlatformReady(
        Container::Manager::Core *this,
        const Container::Manager::Core::ResourceHandle *a2,
        __int64 a3,
        const char *a4)
{
  Container::Manager::Core::Details::Layer *v4; // rax
  int DeploymentProfile; // eax
  Container::Manager::Core::Details::DeploymentManager *v6; // rcx
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // edi
  Csl::Details::AsyncOperationImpl<void> *v11; // rbx
  Csl::Details::AsyncOperationImpl<void> *v12; // rbx
  Csl::Details::AsyncOperationImpl<void> *v13; // rdi
  Csl::Details::AsyncOperationImpl<void> *v14; // rbx
  utl::_RefCountBase *v15[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h]
  Csl::Details::AsyncOperationImpl<void> *v17[2]; // [rsp+38h] [rbp-18h] BYREF
  utl::_RefCountBase *v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
         this,
         (__int64)a2,
         a3,
         a4);
  *(_OWORD *)v15 = 0;
  v16 = 0;
  DeploymentProfile = Container::Manager::Core::Details::DeploymentManager::TryGetDeploymentProfile(
                        Container::Manager::Core::g_deploymentManager,
                        (const _GUID *)((char *)v4 + 140),
                        (struct utl::optional<class utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile>> *)v15);
  v7 = DeploymentProfile;
  if ( DeploymentProfile < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x977,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)DeploymentProfile,
      (int)v15[0]);
    if ( (_BYTE)v16 != 0 && v15[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v15[1]);
    return v7;
  }
  if ( (_BYTE)v16 == 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x97E,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
           (const char *)0x490,
           (unsigned int)v15[0]);
    if ( (_BYTE)v16 != 0 && v15[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v15[1]);
    return v7;
  }
  *(__m128i *)v17 = 0;
  v18 = nullptr;
  v9 = Container::Manager::Core::Details::DeploymentManager::MaterializeDeploymentProfileAsync(
         v6,
         v15[0],
         false,
         (Csl::AsyncOperation<void> *)v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x985,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)(unsigned int)v9,
      (int)v15[0]);
    Csl::AsyncOperation<void>::Cleanup(v17);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
    v11 = v17[0];
    if ( v17[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17[0]);
      operator delete(v11, (const std::nothrow_t *)0x30);
    }
    if ( (_BYTE)v16 != 0 && v15[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v15[1]);
    return v10;
  }
  v12 = v17[1];
  if ( !wil::slim_event_t<1>::wait((Csl::Details::AsyncOperationImpl<void> *)((char *)v17[1] + 4), 0x927C0u) )
  {
    v7 = 0x800705B4;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x987,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
      (const char *)v7,
      (int)v15[0]);
    Csl::AsyncOperation<void>::Cleanup(v17);
    if ( v18 != nullptr )
      utl::_RefCountBase::_DecStrong(v18);
    v13 = v17[0];
    if ( v17[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17[0]);
      operator delete(v13, (const std::nothrow_t *)0x30);
    }
    if ( (_BYTE)v16 != 0 && v15[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v15[1]);
    return v7;
  }
  v7 = *(_DWORD *)v12;
  if ( (v7 & 0x80000000) != 0 )
    goto LABEL_23;
  Csl::AsyncOperation<void>::Cleanup(v17);
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  v14 = v17[0];
  if ( v17[0] != nullptr )
  {
    Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v17[0]);
    operator delete(v14, (const std::nothrow_t *)0x30);
  }
  if ( (_BYTE)v16 != 0 && v15[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v15[1]);
  return 0;
}

// ==================== 0x18005bf54: Container::Manager::Core::IsWellKnownLayerId(_GUID const &) ====================
bool __fastcall Container::Manager::Core::IsWellKnownLayerId(Container::Manager::Core *this, const _GUID *a2)
{
  return *(_QWORD *)this == 0x4826E826B38973E8LL && *((_QWORD *)this + 1) == 0xD32A4FD5A1D04F92uLL
      || *(_QWORD *)this == 0x4B74F96FC0D4787CLL && *((_QWORD *)this + 1) == 0x656CCA9E87AEBEB0LL
      || *(_QWORD *)this == 0x47D3E7B1F37E066CLL && *((_QWORD *)this + 1) == 0x745715A8B25C22BDLL
      || *(_QWORD *)this == 0x4C7958A56E5339AALL && *((_QWORD *)this + 1) == 0xBC13D37997636694uLL
      || *(_QWORD *)this == 0x4A9F4B149FCACCA0LL && *((_QWORD *)this + 1) == 0xE2B6DDA2D1A9DE82uLL
      || *(_QWORD *)this == 0x40BBCC40FAEEA97DLL && *((_QWORD *)this + 1) == 0xD54584402709EBALL;
}

