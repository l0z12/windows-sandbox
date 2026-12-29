// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerOrchestrator.c
// Functions: 3

// ==================== 0x180071ba8: Container::Manager::Core::Details::ContainerOrchestrator::~ContainerOrchestrator(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ContainerOrchestrator::~ContainerOrchestrator(
        Container::Manager::Core::Details::ContainerOrchestrator *this)
{
  Container::Manager::Hns::HostNetwork *v2; // rdi
  utl::_RefCountBase *v3; // rcx
  utl::_RefCountBase *v4; // rcx
  utl::_RefCountBase *v5; // rcx
  utl::_RefCountBase *v6; // rcx
  utl::_RefCountBase *v7; // rcx
  utl::_RefCountBase *v8; // rcx
  utl::_RefCountBase *v9; // rcx
  utl::_RefCountBase *v10; // rcx
  utl::_RefCountBase *v11; // rcx
  utl::_RefCountBase *v12; // rcx
  utl::_RefCountBase *v13; // rcx
  utl::_RefCountBase *v14; // rcx

  v2 = *((Container::Manager::Hns::HostNetwork **)this + 25);
  *((_QWORD *)this + 25) = 0;
  if ( v2 != nullptr )
  {
    Container::Manager::Hns::HostNetwork::~HostNetwork(v2);
    operator delete(v2, (const std::nothrow_t *)0x14);
  }
  v3 = *((utl::_RefCountBase **)this + 23);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v4 = *((utl::_RefCountBase **)this + 21);
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong(v4);
  v5 = *((utl::_RefCountBase **)this + 19);
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
  v6 = *((utl::_RefCountBase **)this + 17);
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  v7 = *((utl::_RefCountBase **)this + 15);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
  v8 = *((utl::_RefCountBase **)this + 13);
  if ( v8 != nullptr )
    utl::_RefCountBase::_DecStrong(v8);
  v9 = *((utl::_RefCountBase **)this + 11);
  if ( v9 != nullptr )
    utl::_RefCountBase::_DecStrong(v9);
  v10 = *((utl::_RefCountBase **)this + 9);
  if ( v10 != nullptr )
    utl::_RefCountBase::_DecStrong(v10);
  v11 = *((utl::_RefCountBase **)this + 7);
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  v12 = *((utl::_RefCountBase **)this + 5);
  if ( v12 != nullptr )
    utl::_RefCountBase::_DecStrong(v12);
  v13 = *((utl::_RefCountBase **)this + 3);
  if ( v13 != nullptr )
    utl::_RefCountBase::_DecStrong(v13);
  v14 = *((utl::_RefCountBase **)this + 1);
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
}

// ==================== 0x180077f80: Container::Manager::Core::Details::ContainerOrchestrator::CreateDebugNetworkIfNeeded(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerOrchestrator::CreateDebugNetworkIfNeeded(
        Container::Manager::Core::Details::ContainerOrchestrator *this)
{
  void *v2; // rcx
  Container::Manager::Hns::HostNetwork *v3; // rax
  Container::Manager::Hns::HostNetwork *v4; // rdi
  int v5; // esi
  __int64 v6; // rdx
  Container::Manager::Hns::HostNetwork *v8; // rsi
  Container::Manager::Hns::NetworkMode v9; // [rsp+20h] [rbp-69h]
  int v10; // [rsp+20h] [rbp-69h]
  bool v11; // [rsp+28h] [rbp-61h]
  bool v12; // [rsp+30h] [rbp-59h]
  void *v13; // [rsp+40h] [rbp-49h] BYREF
  __m128i *v14; // [rsp+48h] [rbp-41h]
  __m128i v15; // [rsp+50h] [rbp-39h] BYREF
  void *v16[2]; // [rsp+60h] [rbp-29h] BYREF
  _WORD v17[8]; // [rsp+70h] [rbp-19h] BYREF
  void *v18; // [rsp+80h] [rbp-9h] BYREF
  __m128i *v19; // [rsp+88h] [rbp-1h]
  __m128i v20; // [rsp+90h] [rbp+7h] BYREF
  char v21; // [rsp+A0h] [rbp+17h]
  _GUID v22; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( *((_QWORD *)this + 25) != 0 )
    return 0;
  v17[0] = 0;
  v16[0] = v17;
  v16[1] = v17;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
          L"KdNet",
          5u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
      (const char *)0x8007000ELL,
      v9);
    v2 = v16[0];
    if ( v16[0] == v17 )
      return 2147942414LL;
LABEL_36:
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v15.m128i_i16[0] = 0;
  v13 = &v15;
  v14 = &v15;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v13,
          L"172.16.31.0/29",
          0xEu) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
      (const char *)0x8007000ELL,
      v9);
    goto LABEL_33;
  }
  v3 = (Container::Manager::Hns::HostNetwork *)operator new(0x14u, (const std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
      (const char *)0x8007000ELL,
      v9);
LABEL_33:
    if ( v13 != &v15 )
      operator delete(v13, (const std::nothrow_t *)&std::nothrow);
    v2 = v16[0];
    if ( v16[0] == v17 )
      return 2147942414LL;
    goto LABEL_36;
  }
  *((_DWORD *)v3 + 4) = 0;
  *(GUID *)v3 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  if ( v13 == &v15 )
  {
    v18 = &v20;
    v20 = v15;
    v19 = (__m128i *)((char *)&v20 + 2 * (((char *)v14 - (char *)&v13 - 16) >> 1));
  }
  else
  {
    v18 = v13;
    v19 = v14;
    v20.m128i_i64[0] = v15.m128i_i64[0];
  }
  v15.m128i_i16[0] = 0;
  v13 = &v15;
  v21 = 1;
  v14 = &v15;
  v22.Data1 = 0xD482B3B2;
  v22.Data2 = 0x6B33u;
  v22.Data3 = 0x218Eu;
  *(_DWORD *)v22.Data4 = 391918398;
  *(_DWORD *)&v22.Data4[4] = 824451761;
  v5 = Container::Manager::Hns::HostNetwork::Create(
         v3,
         &v22,
         (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
         (const struct utl::optional<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)&v18,
         v9,
         v11,
         v12);
  if ( v21 != 0 && v18 != &v20 )
    operator delete(v18, (const std::nothrow_t *)&std::nothrow);
  if ( v5 >= 0 )
  {
LABEL_25:
    v8 = *((Container::Manager::Hns::HostNetwork **)this + 25);
    *((_QWORD *)this + 25) = v4;
    if ( v8 != nullptr )
    {
      Container::Manager::Hns::HostNetwork::~HostNetwork(v8);
      operator delete(v8, (const std::nothrow_t *)0x14);
    }
    if ( v13 != &v15 )
      operator delete(v13, (const std::nothrow_t *)&std::nothrow);
    if ( v16[0] != v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  if ( v5 == -2143617008 )
  {
    v22.Data1 = 0xD482B3B2;
    v22.Data2 = 0x6B33u;
    v22.Data3 = 0x218Eu;
    *(_DWORD *)v22.Data4 = 391918398;
    *(_DWORD *)&v22.Data4[4] = 824451761;
    v5 = Container::Manager::Hns::HostNetwork::Open(v4, &v22);
    if ( v5 < 0 )
    {
      v6 = 471;
      goto LABEL_17;
    }
    goto LABEL_25;
  }
  v6 = 462;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
    (const char *)(unsigned int)v5,
    v10);
  Container::Manager::Hns::HostNetwork::~HostNetwork(v4);
  operator delete(v4, (const std::nothrow_t *)0x14);
  if ( v13 != &v15 )
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
  if ( v16[0] != v17 )
    operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
  return (unsigned int)v5;
}

// ==================== 0x180078540: Container::Manager::Core::Details::ContainerOrchestrator::OnComputeSystemExitFailure(long,Container::Manager::Core::ResourceHandle &) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerOrchestrator::OnComputeSystemExitFailure(
        Container::Manager::Core::Details::ContainerOrchestrator *this,
        int a2,
        Container::Manager::Core::ResourceHandle *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Container::Manager::Core::Details::ResourceBroker *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  Container::Manager::Core::Details::ResourceBroker *v21; // rdi
  ResourceType Type; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  const _GUID *Id; // rax
  int v27; // eax
  _GUID *v28; // rcx
  _GUID *v29; // rdi
  utl::_RefCountBase **v30; // rbx
  int v31; // r12d
  __int64 v32; // rdx
  Container::Manager::Core::Details::ResourceBroker *v33; // rcx
  const Container::Manager::Core::Details::Layer *LeafLayer; // rax
  Container::Manager::Core::Details::DeploymentManager *v35; // rcx
  unsigned int v36; // eax
  int v37; // [rsp+20h] [rbp-60h]
  int v38; // [rsp+20h] [rbp-60h]
  int v39; // [rsp+20h] [rbp-60h]
  Container::Manager::Core::ResourceHandle *v40; // [rsp+40h] [rbp-40h] BYREF
  _GUID *v41[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v42; // [rsp+58h] [rbp-28h]
  _GUID v43; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  LODWORD(v40) = a2;
  if ( (unsigned int)(a2 + 1070137305) > 2 && (unsigned int)(a2 + 1070136320) > 1 && a2 != -2147024893 )
    return 0;
  CmTraceProvider::VsmbSavedStateInvalid<long &>((int *)&v40);
  AcquireSRWLockExclusive((PSRWLOCK)this + 24);
  if ( (unsigned int)Container::Manager::Core::ResourceHandle::GetType(a3, v5, v6, v7) != 3
    && (unsigned int)Container::Manager::Core::ResourceHandle::GetType(a3, v8, v9, v10) != 4 )
  {
    goto LABEL_33;
  }
  v14 = *((Container::Manager::Core::Details::ResourceBroker **)this + 18);
  *(_OWORD *)v41 = 0;
  v42 = 0;
  v15 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnClose(v14);
  v19 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x269,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
      (const char *)(unsigned int)v15,
      v37);
LABEL_8:
    if ( this != (Container::Manager::Core::Details::ContainerOrchestrator *)-192LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
    return v19;
  }
  if ( (unsigned int)Container::Manager::Core::ResourceHandle::GetType(a3, v16, v17, v18) != 4 )
  {
LABEL_33:
    LeafLayer = Container::Manager::Core::ResourceHandle::GetLeafLayer(a3, v11, v12, v13);
    v35 = *((Container::Manager::Core::Details::DeploymentManager **)this + 20);
    v43 = *(_GUID *)((char *)LeafLayer + 140);
    v36 = Container::Manager::Core::Details::DeploymentManager::ReinitializeDeploymentProfile(v35, &v43);
    wil::details::in1diag3::Log_IfFailedWithExpected(
      retaddr,
      (void *)0x29A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
      (const char *)v36,
      1,
      0x80070490);
    if ( this != (Container::Manager::Core::Details::ContainerOrchestrator *)-192LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
    return 0;
  }
  *(_QWORD *)&v42 = -1;
  v21 = *((Container::Manager::Core::Details::ResourceBroker **)this + 18);
  *(__m128i *)v41 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  Type = (unsigned int)Container::Manager::Core::ResourceHandle::GetType(a3, v11, v12, v13);
  Id = Container::Manager::Core::ResourceHandle::GetId(a3, v23, v24, v25);
  v27 = Container::Manager::Core::Details::ResourceBroker::EnumerateNeighborsInternal(
          v21,
          Id,
          Type,
          (ResourceType)3,
          false,
          false,
          (utl::vector<_GUID, class utl::allocator<_GUID>> *)v41);
  v19 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D77,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
      (const char *)(unsigned int)v27,
      v38);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x279,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
      (const char *)v19,
      v39);
    v28 = v41[0];
    if ( v41[0] == (_GUID *)-1LL )
      goto LABEL_8;
LABEL_14:
    operator delete(v28, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_8;
  }
  v29 = v41[0];
  if ( (_GUID *)((char *)v41[1] - (char *)v41[0]) != (_GUID *)16 )
  {
    if ( v41[0] != v41[1] )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x28F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
        v13);
LABEL_31:
    if ( v29 != (_GUID *)-1LL )
      operator delete(v29, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_33;
  }
  wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v40);
  v30 = (utl::_RefCountBase **)v40;
  if ( v40 == nullptr )
  {
    v19 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
      (const char *)0x8007000ELL,
      v38);
    if ( v29 == (_GUID *)-1LL )
      goto LABEL_8;
    v28 = v29;
    goto LABEL_14;
  }
  v41[1] = (_GUID *)48;
  v41[0] = (_GUID *)L"ContainerOrchestrator_OnComputeSystemExitFailure";
  v31 = Container::Manager::Core::ResourceHandle::Initialize(
          v40,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v41);
  if ( v31 >= 0 )
  {
    v31 = Container::Manager::Core::Details::ResourceBroker::OpenResource(
            *((Container::Manager::Core::Details::ResourceBroker **)this + 18),
            v29,
            (ResourceType)3,
            (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v40);
    if ( v31 < 0 )
    {
      v32 = 647;
      goto LABEL_21;
    }
    v33 = *((Container::Manager::Core::Details::ResourceBroker **)this + 18);
    *(_OWORD *)v41 = 0;
    v42 = 0;
    v31 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnClose(v33);
    if ( v31 < 0 )
    {
      v32 = 650;
      goto LABEL_21;
    }
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v30);
    operator delete(v30, (const std::nothrow_t *)0x1A8);
    goto LABEL_31;
  }
  v32 = 642;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\containerorchestrator.cpp",
    (const char *)(unsigned int)v31,
    v38);
  Container::Manager::Core::ResourceHandle::~ResourceHandle(v30);
  operator delete(v30, (const std::nothrow_t *)0x1A8);
  if ( v29 != (_GUID *)-1LL )
    operator delete(v29, (const std::nothrow_t *)&std::nothrow);
  if ( this != (Container::Manager::Core::Details::ContainerOrchestrator *)-192LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
  return (unsigned int)v31;
}

