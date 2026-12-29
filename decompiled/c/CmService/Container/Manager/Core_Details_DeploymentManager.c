// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DeploymentManager.c
// Functions: 14

// ==================== 0x1800ce300: Container::Manager::Core::Details::DeploymentManager::~DeploymentManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::DeploymentManager::~DeploymentManager(RTL_SRWLOCK *this)
{
  Csl::Details::AsyncOperationImpl<void> **v2; // rbx
  utl::_RefCountBase *v3; // rcx
  Csl::Details::AsyncOperationImpl<void> *v4; // rsi
  utl::_RefCountBase *v5; // rcx
  utl::_RefCountBase *v6; // rcx
  utl::_RefCountBase *v7; // rcx

  AcquireSRWLockExclusive(this + 10);
  GetCurrentThreadId();
  *((_BYTE *)this + 96) = 1;
  *((_DWORD *)this + 22) = 0;
  ReleaseSRWLockExclusive(this + 10);
  v2 = *((Csl::Details::AsyncOperationImpl<void> ***)this + 9);
  *((_QWORD *)this + 9) = 0;
  if ( v2 != nullptr )
  {
    Csl::AsyncOperation<void>::Cleanup(v2);
    v3 = v2[2];
    if ( v3 != nullptr )
      utl::_RefCountBase::_DecStrong(v3);
    v4 = *v2;
    *v2 = nullptr;
    if ( v4 != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v4);
      operator delete(v4, (const std::nothrow_t *)0x30);
    }
    operator delete(v2, (const std::nothrow_t *)0x18);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::DeploymentManager::MaterializeContext>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::DeploymentManager::MaterializeContext>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::DeploymentManager::MaterializeContext>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::DeploymentManager::MaterializeContext>>, 0> *)(this + 17));
  utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::DeploymentManager::MaterializeContext>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::DeploymentManager::MaterializeContext>>,0>::clear((utl::_Tree<_GUID, struct utl::pair<_GUID const, Container::Manager::Core::Details::DeploymentManager::MaterializeContext>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, Container::Manager::Core::Details::DeploymentManager::MaterializeContext>>, 0> *)(this + 17));
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>::~_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>>,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, class utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, class utl::shared_ptr<Container::Manager::Core::Details::ContainerObject>>>, 0> *)(this + 13));
  wistd::unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>::~unique_ptr<Csl::AsyncOperation<void>,wistd::default_delete<Csl::AsyncOperation<void>>>((wistd::unique_ptr<class Csl::AsyncOperation<void>, struct wistd::default_delete<class Csl::AsyncOperation<void>>> *)(this + 9));
  v5 = *((utl::_RefCountBase **)this + 6);
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
  v6 = *((utl::_RefCountBase **)this + 4);
  if ( v6 != nullptr )
    utl::_RefCountBase::_DecStrong(v6);
  v7 = *((utl::_RefCountBase **)this + 2);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
}

// ==================== 0x1800ce9d8: Container::Manager::Core::Details::DeploymentManager::CreateDeploymentProfile(Container::Manager::Core::Details::Layer const &,bool,_GUID &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::CreateDeploymentProfile(
        RTL_SRWLOCK *this,
        __m128i *a2,
        Container::Manager::Core::Details::LayerMetadata *a3,
        _GUID *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v10; // rax
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rdi
  Container::Manager::Core::Details::LayerMetadata *v13; // rax
  Container::Manager::Core::Details::LayerMetadata *v14; // rbx
  char *v15; // rax
  unsigned int v16; // esi
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  utl::_RefCountBase *v18; // [rsp+28h] [rbp-D8h]
  _BYTE v19[112]; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+A0h] [rbp-60h] BYREF
  char v21; // [rsp+A4h] [rbp-5Ch]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  __int16 v23; // [rsp+B0h] [rbp-50h]
  __int128 v24; // [rsp+B4h] [rbp-4Ch]
  __int128 v25; // [rsp+C8h] [rbp-38h]
  __int128 v26; // [rsp+D8h] [rbp-28h]
  int v27; // [rsp+E8h] [rbp-18h]
  __m128i v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  LOBYTE(v25) = 0;
  BYTE8(v26) = 0;
  v27 = 0;
  v28 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v29 = -1;
  v30 = 0;
  v7 = Csl::MarshalToCopy<Container::Manager::Core::Details::LayerMetadata>(
         (Csl *)&a2[7].m128i_u64[1],
         (const Container::Manager::Core::Details::LayerMetadata *)&v20,
         a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)v7,
      v17);
    Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::LayerMetadata *)&v20);
    return v8;
  }
  v10 = (__int64 *)utl::make_shared<Container::Manager::Core::Details::DeploymentProfile,>(&v17);
  v11 = *v10;
  v12 = (volatile signed __int32 *)v10[1];
  *v10 = 0;
  v10[1] = 0;
  if ( v18 != nullptr )
    utl::_RefCountBase::_DecStrong(v18);
  if ( v11 == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)0x8007000ELL,
      v17);
    Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::LayerMetadata *)&v20);
LABEL_14:
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v12);
    return 2147942414LL;
  }
  v13 = Container::Manager::Core::Details::LayerMetadata::LayerMetadata(
          (Container::Manager::Core::Details::LayerMetadata *)v19,
          (struct Container::Manager::Core::Details::LayerMetadata *)&v20);
  v14 = v13;
  *(_OWORD *)(v11 + 16) = v24;
  *(__m128i *)(v11 + 188) = *a2;
  if ( *(_BYTE *)(v11 + 204) == 0 )
    *(_BYTE *)(v11 + 204) = 1;
  Container::Manager::Core::Details::LayerMetadata::operator=(
    (Container::Manager::Core::Details::LayerMetadata *)(v11 + 40),
    v13);
  Container::Manager::Core::Details::LayerMetadata::~LayerMetadata(v14);
  Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::LayerMetadata *)&v20);
  AcquireSRWLockExclusive(this + 10);
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  v15 = (char *)operator new(0x38u, (const std::nothrow_t *)&std::nothrow);
  if ( v15 != nullptr )
  {
    *(__m128i *)(v15 + 24) = *(__m128i *)(v11 + 16);
    *((_QWORD *)v15 + 5) = v11;
    *((_QWORD *)v15 + 6) = v12;
    if ( v12 != nullptr )
      _InterlockedIncrement(v12 + 2);
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile>>>,0>::_EmplaceImpl((utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)(this + 13));
  if ( v17 == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)0x8007000ELL,
      0);
    *((_DWORD *)this + 22) = 0;
    ReleaseSRWLockExclusive(this + 10);
    goto LABEL_14;
  }
  if ( (_BYTE)v18 != 0 )
  {
    *a4 = *(_GUID *)(v11 + 16);
    *((_DWORD *)this + 22) = 0;
    ReleaseSRWLockExclusive(this + 10);
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v12);
    return 0;
  }
  else
  {
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x210,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
            (const char *)0xB7,
            v17);
    *((_DWORD *)this + 22) = 0;
    ReleaseSRWLockExclusive(this + 10);
    if ( v12 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v12);
    return v16;
  }
}

// ==================== 0x1800cff10: Container::Manager::Core::Details::DeploymentManager::DeleteDeploymentProfile(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::DeploymentManager::DeleteDeploymentProfile(
        RTL_SRWLOCK *this,
        _GUID *a2)
{
  char *v4; // rbx
  utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v5; // rdi
  utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rax
  utl::_RefCountBase *v9; // rcx
  RPC_STATUS Status; // [rsp+40h] [rbp+8h] BYREF
  RPC_STATUS v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = (char *)(this + 10);
  AcquireSRWLockExclusive(this + 10);
  *((_DWORD *)v4 + 2) = GetCurrentThreadId();
  v5 = (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)(this + 13);
  if ( *((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v5
       + 2) != v5 )
  {
    v6 = v5;
    v7 = *(_QWORD *)v5;
    do
    {
      Status = 0;
      if ( UuidCompare((UUID *)(v7 + 24), a2, &Status) >= 0 )
      {
        v6 = (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v7;
        v8 = 8;
      }
      else
      {
        v8 = 16;
      }
      v7 = *(_QWORD *)(v8 + v7);
    }
    while ( (_UNKNOWN *)v7 != &utl::_TreeSentinel );
    if ( v6 != v5 )
    {
      v11 = 0;
      if ( UuidCompare(a2, (UUID *)((char *)v6 + 24), &v11) >= 0 )
      {
        utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
          v5,
          v6);
        --*((_QWORD *)v5 + 3);
        v9 = *((utl::_RefCountBase **)v6 + 6);
        if ( v9 != nullptr )
          utl::_RefCountBase::_DecStrong(v9);
        operator delete(v6, (const std::nothrow_t *)&std::nothrow);
      }
    }
  }
  *((_DWORD *)v4 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v4);
}

// ==================== 0x1800d001c: Container::Manager::Core::Details::DeploymentManager::GetWimPath(Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::GetWimPath(
        Container::Manager::Core::Details::DeploymentManager *this,
        Csl::Path *a2)
{
  __int64 v2; // rcx
  int StringPolicyValue; // eax
  unsigned int LastError; // edi
  __int64 v7; // rdx
  __int64 NtSystemRoot; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  const char *v12; // r9
  __int64 v13; // rax
  const wchar_t *v14; // [rsp+20h] [rbp-59h] BYREF
  __int64 v15; // [rsp+28h] [rbp-51h]
  LPCWSTR lpFileName[2]; // [rsp+30h] [rbp-49h] BYREF
  _WORD v17[8]; // [rsp+40h] [rbp-39h] BYREF
  void *v18; // [rsp+50h] [rbp-29h] BYREF
  _BYTE *v19; // [rsp+58h] [rbp-21h]
  _WORD v20[8]; // [rsp+60h] [rbp-19h] BYREF
  void *v21; // [rsp+70h] [rbp-9h] BYREF
  char *v22; // [rsp+78h] [rbp-1h]
  _WORD v23[8]; // [rsp+80h] [rbp+7h] BYREF
  _DWORD FileInformation[10]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 3);
  lpFileName[0] = v17;
  lpFileName[1] = v17;
  v17[0] = 0;
  v18 = v20;
  v20[0] = 0;
  v19 = v20;
  StringPolicyValue = Container::Manager::Core::Details::PolicyManager::ReadStringPolicyValue(
                        (Container::Manager::Core::Details::PolicyManager *)v2,
                        (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(v2 + 240),
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v18);
  LastError = StringPolicyValue;
  if ( StringPolicyValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x444,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)StringPolicyValue,
      (int)v14);
LABEL_3:
    if ( v18 != v20 )
      operator delete(v18, (const std::nothrow_t *)&std::nothrow);
    if ( lpFileName[0] != v17 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  if ( v18 == v19 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v9 = -1;
    v14 = (const wchar_t *)NtSystemRoot;
    v10 = -1;
    do
      ++v10;
    while ( *(_WORD *)(NtSystemRoot + 2 * v10) != 0 );
    v15 = v10;
    if ( !Csl::Path::Assign(
            (Csl::Path *)lpFileName,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
    {
      v7 = 1100;
      goto LABEL_11;
    }
    v15 = 20;
    v14 = L"Containers\\serviced\\";
    if ( !Csl::Path::Append(
            (Csl::Path *)lpFileName,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
    {
      v7 = 1101;
      goto LABEL_11;
    }
    v23[0] = 0;
    v21 = v23;
    v22 = (char *)v23;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v21,
            L"WindowsDefenderApplicationGuard.wim",
            0x23u) )
    {
      v11 = 1104;
      goto LABEL_34;
    }
    v14 = (const wchar_t *)v21;
    v15 = (v22 - (_BYTE *)v21) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)lpFileName,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
    {
      v11 = 1106;
      goto LABEL_34;
    }
    memset(FileInformation, 0, 36);
    if ( !GetFileAttributesExW(lpFileName[0], GetFileExInfoStandard, FileInformation) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x457,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
                    v12);
      if ( v21 != v23 )
        operator delete(v21, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_3;
    }
    if ( *(_QWORD *)&FileInformation[7] == 0x100000000LL )
    {
      v13 = RtlGetNtSystemRoot();
      v14 = (const wchar_t *)v13;
      do
        ++v9;
      while ( *(_WORD *)(v13 + 2 * v9) != 0 );
      v15 = v9;
      if ( !Csl::Path::Assign(
              (Csl::Path *)lpFileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
      {
        v11 = 1118;
        goto LABEL_34;
      }
      v15 = 11;
      v14 = L"Containers\\";
      if ( !Csl::Path::Append(
              (Csl::Path *)lpFileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
      {
        v11 = 1119;
        goto LABEL_34;
      }
      v14 = (const wchar_t *)v21;
      v15 = (v22 - (_BYTE *)v21) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)lpFileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
      {
        v11 = 1120;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
          (const char *)0x8007000ELL,
          (int)v14);
        if ( v21 != v23 )
          operator delete(v21, (const std::nothrow_t *)&std::nothrow);
        goto LABEL_36;
      }
    }
    if ( v21 != v23 )
      operator delete(v21, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_43;
  }
  v14 = (const wchar_t *)v18;
  v15 = (v19 - (_BYTE *)v18) >> 1;
  if ( !Csl::Path::Assign(
          (Csl::Path *)lpFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
  {
    v7 = 1096;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)0x8007000ELL,
      (int)v14);
LABEL_36:
    if ( v18 != v20 )
      operator delete(v18, (const std::nothrow_t *)&std::nothrow);
    if ( lpFileName[0] != v17 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
LABEL_43:
  if ( RtlDoesFileExists_U(lpFileName[0]) == 0 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x467,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
                  (const char *)2,
                  (unsigned int)v14);
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName);
  if ( v18 != v20 )
    operator delete(v18, (const std::nothrow_t *)&std::nothrow);
  if ( lpFileName[0] != v17 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800d0b14: Container::Manager::Core::Details::DeploymentManager::MaterializeDefaultResources(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::MaterializeDefaultResources(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 Ptr; // rdx
  volatile signed __int32 *v4; // r15
  utl::_RefCountBase *v5; // rsi
  int DeploymentProfile; // eax
  unsigned int v7; // r14d
  utl::_RefCountBase *v8; // rsi
  utl::_RefCountBase *v9; // xmm6_8
  utl::_RefCountBase *v10; // rcx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-60h]
  utl::_RefCountBase *v14[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v15; // [rsp+40h] [rbp-40h] BYREF
  __m128i v16; // [rsp+50h] [rbp-30h] BYREF
  char v17; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  RTL_SRWLOCK *v19; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+38h] BYREF

  AcquireSRWLockExclusive(this + 10);
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
    this + 13,
    &v19,
    this + 7);
  v2 = v19;
  if ( v19 == this + 13 )
  {
LABEL_26:
    v7 = 0;
    goto LABEL_27;
  }
  Ptr = (__int64)v19[5].Ptr;
  v4 = (volatile signed __int32 *)v19[6].Ptr;
  v15.m128i_i64[0] = Ptr;
  v5 = (utl::_RefCountBase *)v4;
  v15.m128i_i64[1] = (__int64)v4;
  if ( v4 != nullptr )
  {
    _InterlockedIncrement(v4 + 2);
    v5 = (utl::_RefCountBase *)v15.m128i_i64[1];
  }
  *(_BYTE *)(Ptr + 32) = 1;
  if ( *(_QWORD *)(Ptr + 160) == 0 )
  {
    *(__m128i *)v14 = 0;
    if ( *(_BYTE *)(Ptr + 204) == 0 )
      __int2c();
    v16 = *(__m128i *)(Ptr + 188);
    v17 = 1;
    v20 = 0;
    DeploymentProfile = Container::Manager::Core::Details::DeploymentManager::CreateDeploymentProfile(
                          (Container::Manager::Core::Details::DeploymentManager *)this,
                          (const Container::Manager::Core::Details::LayerMetadata *)(Ptr + 40),
                          (const struct utl::optional<unsigned long> *)&v20,
                          (const struct utl::optional<_GUID> *)&v16,
                          (struct utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile> *)v14);
    v7 = DeploymentProfile;
    if ( DeploymentProfile < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x520,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)DeploymentProfile,
        v13);
      if ( v14[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v14[1]);
      if ( v4 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
      goto LABEL_27;
    }
    v8 = v14[1];
    if ( v14[1] != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)v14[1] + 2);
      v8 = v14[1];
    }
    v9 = v14[0];
    v15 = *(__m128i *)v14;
    if ( v4 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
    v2[5].Ptr = v9;
    v10 = (utl::_RefCountBase *)v2[6].Ptr;
    v2[6].Ptr = v8;
    if ( v10 != nullptr )
      utl::_RefCountBase::_DecStrong(v10);
    v5 = (utl::_RefCountBase *)v15.m128i_i64[1];
  }
  v11 = Container::Manager::Core::Details::DeploymentManager::MaterializeDeploymentProfileWithContextLocked(
          (Container::Manager::Core::Details::DeploymentManager *)this,
          (const struct utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile> *)&v15);
  v7 = v11;
  if ( v11 >= 0 )
  {
    if ( v5 != nullptr )
      utl::_RefCountBase::_DecStrong(v5);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x527,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
    (const char *)(unsigned int)v11,
    v13);
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
LABEL_27:
  *((_DWORD *)this + 22) = 0;
  ReleaseSRWLockExclusive(this + 10);
  return v7;
}

// ==================== 0x1800d0d08: Container::Manager::Core::Details::DeploymentManager::MaterializeDeploymentProfileAsync(Container::Manager::Core::Details::DeploymentProfile const &,bool,Csl::AsyncOperation<void> &) ====================
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::MaterializeDeploymentProfileAsync(
        Container::Manager::Core::Details::DeploymentManager *this,
        const Container::Manager::Core::Details::DeploymentProfile *a2,
        bool a3,
        Csl::AsyncOperation<void> *a4)
{
  int v4; // eax
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Container::Manager::Core::ResourceHandle *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = nullptr;
  v4 = Container::Manager::Core::Details::DeploymentManager::MaterializeDeploymentProfileAsyncInternal(
         this,
         a2,
         a3,
         a4,
         (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v9 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v9);
      operator delete(v9, (const std::nothrow_t *)0x1A8);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)v4,
      v7);
    if ( v9 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v9);
      operator delete(v9, (const std::nothrow_t *)0x1A8);
    }
    return v5;
  }
}

// ==================== 0x1800d1340: Container::Manager::Core::Details::DeploymentManager::OnDeploymentProfileMaterialized(long,Container::Manager::Core::Details::DeploymentManager::MaterializeContext &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::OnDeploymentProfileMaterialized(
        RTL_SRWLOCK *this,
        int a2,
        Container::Manager::Core::Details::DeploymentManager::MaterializeContext *a3)
{
  int v4; // r15d
  RTL_SRWLOCK *v5; // r12
  char *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r13
  volatile signed __int32 *v11; // rsi
  utl::_RefCountBase **v12; // rdi
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v13; // r14
  const _GUID *v14; // rax
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rax
  bool v18; // zf
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v19; // r12
  int v20; // eax
  unsigned int v21; // r14d
  Container::Manager::Core::ResourceHandle *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  int v29; // eax
  int v30; // eax
  RPC_STATUS v32[2]; // [rsp+20h] [rbp-50h] BYREF
  struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v33; // [rsp+28h] [rbp-48h]
  utl::_RefCountBase *v34[2]; // [rsp+30h] [rbp-40h] BYREF
  utl::_RefCountBase *v35[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v36; // [rsp+50h] [rbp-20h]
  __int128 v37; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v40; // [rsp+B8h] [rbp+48h] BYREF
  RPC_STATUS Status; // [rsp+C8h] [rbp+58h] BYREF

  v40 = a2;
  v4 = a2;
  v5 = this;
  v6 = (char *)(this + 10);
  *(_QWORD *)v32 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  *((_DWORD *)v6 + 2) = GetCurrentThreadId();
  if ( LOBYTE(v5[12].Ptr) != 0 )
    goto LABEL_59;
  v10 = *((_QWORD *)a3 + 1);
  v11 = *((volatile signed __int32 **)a3 + 2);
  if ( v11 != nullptr )
  {
    _InterlockedIncrement(v11 + 2);
    v4 = v40;
  }
  v12 = *((utl::_RefCountBase ***)a3 + 4);
  *((_QWORD *)a3 + 4) = 0;
  v13 = (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&v5[17];
  v14 = (const _GUID *)(v10 + 16);
  if ( v5[19].Ptr != &v5[17] )
  {
    v15 = (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)&v5[17];
    v16 = *(_QWORD *)v13;
    do
    {
      Status = 0;
      if ( UuidCompare((UUID *)(v16 + 24), (UUID *)(v10 + 16), &Status) >= 0 )
      {
        v15 = (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v16;
        v17 = 8;
      }
      else
      {
        v17 = 16;
      }
      v16 = *(_QWORD *)(v16 + v17);
    }
    while ( (_UNKNOWN *)v16 != &utl::_TreeSentinel );
    v33 = v15;
    v18 = v15 == v13;
    v6 = *(char **)v32;
    if ( !v18 )
    {
      v32[0] = 0;
      v19 = v33;
      if ( UuidCompare((UUID *)(v10 + 16), (UUID *)((char *)v33 + 24), v32) >= 0 )
      {
        utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
          v13,
          v19);
        --*((_QWORD *)v13 + 3);
        Container::Manager::Core::Details::DeploymentManager::MaterializeContext::~MaterializeContext((struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)((char *)v19 + 40));
        operator delete(v19, (const std::nothrow_t *)&std::nothrow);
      }
    }
    v5 = this;
    v14 = (const _GUID *)(v10 + 16);
  }
  if ( *(_BYTE *)(v10 + 186) != 0 )
  {
    *(__m128i *)v34 = 0;
    v20 = Container::Manager::Core::Details::DeploymentManager::ReinitializeDeploymentProfileLocked(
            (Container::Manager::Core::Details::DeploymentManager *)v5,
            v14,
            (struct utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile> *)v34);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x623,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)v20,
        v32[0]);
      if ( v34[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v34[1]);
      if ( v12 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v12);
        operator delete(v12, (const std::nothrow_t *)0x1A8);
      }
      if ( v11 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v11);
      goto LABEL_60;
    }
    if ( v34[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v34[1]);
    if ( v12 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v12);
      operator delete(v12, (const std::nothrow_t *)0x1A8);
    }
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v11);
LABEL_59:
    v21 = 0;
    goto LABEL_60;
  }
  if ( (unsigned int)(v4 + 1070137305) > 2 && (unsigned int)(v4 + 1070136320) > 1 && v4 != -2147024893 )
    goto LABEL_55;
  if ( (*((_DWORD *)v5[3].Ptr + 24) & 0x100) != 0 )
    goto LABEL_55;
  v22 = *(Container::Manager::Core::ResourceHandle **)(v10 + 168);
  if ( v22 == nullptr
    || !Container::Manager::Core::ResourceHandle::IsMaterialized(v22, v7, v8, v9)
    || (unsigned int)Container::Manager::Core::ResourceHandle::GetType(
                       (Container::Manager::Core::ResourceHandle *)v12,
                       v23,
                       v24,
                       v25) != 4
    || *((_DWORD *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Zygote>(
                     (Container::Manager::Core::ResourceHandle *)v12,
                     v26,
                     v27,
                     v28)
       + 15) != 3 )
  {
    goto LABEL_55;
  }
  CmTraceProvider::VsmbSavedStateInvalid<long &>(&v40);
  *(_BYTE *)(v10 + 33) = 1;
  v36 = 0;
  v37 = 0;
  v29 = Container::Manager::Core::Details::ResourceBroker::SetDeleteOnClose((Container::Manager::Core::Details::ResourceBroker *)v5[1].Ptr);
  v21 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x641,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)v29,
      v32[0]);
    if ( v12 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v12);
      operator delete(v12, (const std::nothrow_t *)0x1A8);
    }
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v11);
    goto LABEL_60;
  }
  if ( *(_BYTE *)(v10 + 32) == 0 )
  {
LABEL_55:
    if ( v12 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v12);
      operator delete(v12, (const std::nothrow_t *)0x1A8);
    }
    if ( v11 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v11);
    goto LABEL_59;
  }
  *(__m128i *)v35 = 0;
  v30 = Container::Manager::Core::Details::DeploymentManager::ReinitializeDeploymentProfileLocked(
          (Container::Manager::Core::Details::DeploymentManager *)v5,
          (const _GUID *)(v10 + 16),
          (struct utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile> *)v35);
  v21 = v30;
  if ( v30 >= 0 )
  {
    if ( v35[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v35[1]);
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x649,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
    (const char *)(unsigned int)v30,
    v32[0]);
  if ( v35[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v35[1]);
  if ( v12 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v12);
    operator delete(v12, (const std::nothrow_t *)0x1A8);
  }
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v11);
LABEL_60:
  *((_DWORD *)v6 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v6);
  return v21;
}

// ==================== 0x1800d1720: Container::Manager::Core::Details::DeploymentManager::OnDeploymentProfileMaterialized(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::DeploymentManager::OnDeploymentProfileMaterialized(
        int a1,
        RTL_SRWLOCK **a2)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Container::Manager::Core::Details::DeploymentManager::OnDeploymentProfileMaterialized(
         *a2,
         a1,
         (Container::Manager::Core::Details::DeploymentManager::MaterializeContext *)a2);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5EF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)v2,
      v3);
}

// ==================== 0x1800d1760: Container::Manager::Core::Details::DeploymentManager::OnHostHotPatchEnablementChanged(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::OnHostHotPatchEnablementChanged(
        Container::Manager::Core::Details::DeploymentManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  __int64 v6; // r15
  Container::Manager::Core::Details::Layer *v7; // rax
  int IsRespecializationNeeded; // eax
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // esi
  Container::Manager::Core::Details::DeploymentManager *v12; // rcx
  int v13; // eax
  Csl::Details::AsyncOperationImpl<void> *v14; // rsi
  Csl::Details::AsyncOperationImpl<void> *v15; // rbx
  utl::_RefCountBase *v17[2]; // [rsp+20h] [rbp-30h] BYREF
  Csl::Details::AsyncOperationImpl<void> *v18[2]; // [rsp+30h] [rbp-20h] BYREF
  utl::_RefCountBase *v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  bool v21; // [rsp+80h] [rbp+30h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 15); ; i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
  {
    if ( i == (Container::Manager::Core::Details::DeploymentManager *)((char *)this + 104) )
    {
      v11 = 0;
      goto LABEL_28;
    }
    v6 = *((_QWORD *)i + 5);
    v7 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(
           *(Container::Manager::Core::ResourceHandle **)(v6 + 160),
           v2,
           v3,
           v4);
    if ( (*((_BYTE *)v7 + 228) & 2) == 0 )
      continue;
    v21 = false;
    IsRespecializationNeeded = Container::Manager::Core::Details::Layer::IsRespecializationNeeded(
                                 v7,
                                 (Container::Manager::Core::Details::DeploymentManager *)((char *)this + 40),
                                 &v21);
    v11 = IsRespecializationNeeded;
    if ( IsRespecializationNeeded < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)IsRespecializationNeeded,
        (int)v17[0]);
      goto LABEL_28;
    }
    if ( !v21 )
      continue;
    v11 = Container::Manager::Core::Details::ResourceBroker::RecreateLayerStorage(
            *((RTL_SRWLOCK **)this + 1),
            *(const Container::Manager::Core::ResourceHandle **)(v6 + 160),
            v9,
            v10);
    *(__m128i *)v17 = 0;
    if ( v11 < 0 )
      break;
    v11 = Container::Manager::Core::Details::DeploymentManager::ReinitializeDeploymentProfileLocked(
            this,
            (const _GUID *)((char *)i + 24),
            (struct utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile> *)v17);
    if ( v11 < 0 )
      break;
    *(__m128i *)v18 = 0;
    v19 = nullptr;
    v13 = Container::Manager::Core::Details::DeploymentManager::MaterializeDeploymentProfileAsync(
            v12,
            v17[0],
            true,
            (Csl::AsyncOperation<void> *)v18);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)v13,
        (int)v17[0]);
      Csl::AsyncOperation<void>::Cleanup(v18);
      if ( v19 != nullptr )
        utl::_RefCountBase::_DecStrong(v19);
      v15 = v18[0];
      if ( v18[0] != nullptr )
      {
        Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
        operator delete(v15, (const std::nothrow_t *)0x30);
      }
      if ( v17[1] != nullptr )
        utl::_RefCountBase::_DecStrong(v17[1]);
      goto LABEL_28;
    }
    Csl::AsyncOperation<void>::Cleanup(v18);
    if ( v19 != nullptr )
      utl::_RefCountBase::_DecStrong(v19);
    v14 = v18[0];
    if ( v18[0] != nullptr )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(v18[0]);
      operator delete(v14, (const std::nothrow_t *)0x30);
    }
    if ( v17[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v17[1]);
  }
  *(_BYTE *)(*((_QWORD *)i + 5) + 34LL) = 1;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7F0,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
    (const char *)(unsigned int)v11,
    (int)v17[0]);
  if ( v17[1] != nullptr )
    utl::_RefCountBase::_DecStrong(v17[1]);
LABEL_28:
  *((_DWORD *)this + 22) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  return (unsigned int)v11;
}

// ==================== 0x1800d199c: Container::Manager::Core::Details::DeploymentManager::OnHotPatchesUpdated(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::OnHotPatchesUpdated(
        Container::Manager::Core::Details::DeploymentManager *this)
{
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  RTL_SRWLOCK *v3; // r15
  volatile signed __int32 *v4; // rsi
  utl::_RefCountBase **v5; // rbp
  int v6; // eax
  unsigned int v7; // r14d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Container::Manager::Core::Details::Zygote *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Container::Manager::Core::ResourceHandle *v17; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  for ( i = *((struct utl::_TreeNode<Csl::Path> **)this + 15); ; i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
  {
    if ( i == (Container::Manager::Core::Details::DeploymentManager *)((char *)this + 104) )
    {
      v7 = 0;
      goto LABEL_31;
    }
    v3 = *((RTL_SRWLOCK **)i + 5);
    v4 = *((volatile signed __int32 **)i + 6);
    if ( v4 != nullptr )
      _InterlockedIncrement(v4 + 2);
    if ( v3[22].Ptr == nullptr )
      goto LABEL_15;
    wil::make_unique_nothrow<Container::Manager::Core::ResourceHandle,>(&v17);
    v5 = (utl::_RefCountBase **)v17;
    if ( v17 == nullptr )
      break;
    v19[0] = L"DeploymentManager_OnHotPatchesUpdated";
    v19[1] = 37;
    v6 = Container::Manager::Core::ResourceHandle::Initialize(
           v17,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v19);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)v6,
        (int)v17);
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
      operator delete(v5, (const std::nothrow_t *)0x1A8);
      if ( v4 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
      goto LABEL_31;
    }
    v8 = Container::Manager::Core::Details::DeploymentProfile::TryDuplicateZygoteHandle(
           v3,
           (struct wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v17);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x833,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)v8,
        (int)v17);
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
      operator delete(v5, (const std::nothrow_t *)0x1A8);
      if ( v4 != nullptr )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
      goto LABEL_31;
    }
    v12 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Zygote>(
            (Container::Manager::Core::ResourceHandle *)v5,
            v9,
            v10,
            v11);
    if ( Container::Manager::Core::ResourceHandle::IsMaterialized(
           (Container::Manager::Core::ResourceHandle *)v5,
           v13,
           v14,
           v15) )
    {
      v18 = *(_QWORD *)((char *)v12 + 92);
      if ( Container::Manager::Core::Details::SystemConfigurationManager::IsHotPatchUpdateRequired(
             *((PSRWLOCK *)this + 5),
             (const struct utl::optional<unsigned long> *)&v18) )
      {
        v7 = Container::Manager::Core::Details::DeploymentManager::TryAddChildZygoteToDeploymentProfile(this, v3);
        if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147023080 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x845,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
            (const char *)v7,
            (int)v17);
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
          operator delete(v5, (const std::nothrow_t *)0x1A8);
          if ( v4 != nullptr )
            utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
          goto LABEL_31;
        }
      }
    }
    v17 = nullptr;
    if ( v5 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
      operator delete(v5, (const std::nothrow_t *)0x1A8);
    }
LABEL_15:
    if ( v4 != nullptr )
      utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
  }
  v7 = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x82D,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
    (const char *)0x8007000ELL,
    0);
  if ( v4 != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v4);
LABEL_31:
  *((_DWORD *)this + 22) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  return v7;
}

// ==================== 0x1800d1c40: Container::Manager::Core::Details::DeploymentManager::OnUpdatesCompleted(long,void *) ====================
static void __fastcall Container::Manager::Core::Details::DeploymentManager::OnUpdatesCompleted(
        char *a1,
        RTL_SRWLOCK *this,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)a1 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x4E9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)a1,
      v6);
  }
  else
  {
    v5 = Container::Manager::Core::Details::DeploymentManager::MaterializeDefaultResources(this);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)v5,
        a5);
  }
}

// ==================== 0x1800d1da8: Container::Manager::Core::Details::DeploymentManager::ReinitializeDeploymentProfile(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::ReinitializeDeploymentProfile(
        RTL_SRWLOCK *this,
        const _GUID *a2)
{
  unsigned int v4; // edi
  int v5; // eax
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(this + 10);
  *((_DWORD *)this + 22) = GetCurrentThreadId();
  utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>,unsigned long>>>,0>::find<void>(
    this + 13,
    &v9,
    a2);
  if ( v9 == this + 13 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x67C,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
           (const char *)0x490,
           v7.m128i_u32[0]);
  }
  else
  {
    *((_BYTE *)v9[5].Ptr + 186) = 1;
    v7 = 0;
    v5 = Container::Manager::Core::Details::DeploymentManager::ReinitializeDeploymentProfileLocked(
           (Container::Manager::Core::Details::DeploymentManager *)this,
           a2,
           (struct utl::shared_ptr<Container::Manager::Core::Details::DeploymentProfile> *)&v7);
    v4 = v5;
    if ( v5 >= 0 )
    {
      if ( v7.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v7.m128i_i64[1]);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x684,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)v5,
        v7.m128i_i32[0]);
      if ( v7.m128i_i64[1] != 0 )
        utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v7.m128i_i64[1]);
    }
  }
  *((_DWORD *)this + 22) = 0;
  ReleaseSRWLockExclusive(this + 10);
  return v4;
}

// ==================== 0x1800d2888: Container::Manager::Core::Details::DeploymentManager::Start(void) ====================
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::Start(
        Container::Manager::Core::Details::DeploymentManager *this)
{
  int v2; // eax
  int WimPath; // esi
  utl *v4; // rcx
  unsigned __int64 v5; // r9
  void *v6; // rdi
  __int64 v8; // rdx
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  utl *v12; // rcx
  bool v13; // zf
  Container::Manager::Core::ResourceHandle **i; // rbx
  __int64 v15; // rsi
  const char *v16; // r9
  __int64 v17; // rax
  __int64 v18; // r14
  enum Container::Manager::Core::Details::BaseImageValidity v19; // edi
  Container::Manager::Core::ResourceHandle *v20; // rdi
  int v21; // eax
  unsigned int InitialDeploymentProfiles; // r14d
  utl *v23; // rcx
  unsigned __int64 v24; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v25; // rdi
  utl *v26; // rcx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v27; // rdi
  __int64 v28; // r8
  int v29; // r13d
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // rdi
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v34; // r14
  Container::Manager::Core::ResourceHandle **v35; // rbx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v36; // rdi
  Container::Manager::Core::Details::Layer *v37; // rax
  int IsRespecializationNeeded; // r12d
  __int64 v39; // rdx
  utl *v40; // rcx
  unsigned __int64 v41; // r9
  utl *v42; // rcx
  void *v43; // rdi
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v47; // r15
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *j; // rbx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v49; // rdi
  RTL_SRWLOCK *v50; // rdi
  bool IsHotPatchUpdateRequired; // di
  bool IsEnabled; // al
  __int64 v53; // rdx
  __int64 v54; // r8
  const char *v55; // r9
  Container::Manager::Core::ResourceHandle *v56; // rcx
  const char *v57; // r9
  utl::_RefCountBase **v58; // rdi
  __int64 v59; // rdx
  utl *v60; // rcx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v61; // rdi
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v62; // rdi
  const char *v63; // r9
  utl::_RefCountBase **v64; // rdi
  __int64 v65; // rsi
  int v66; // eax
  __int64 v67; // rdx
  utl *v68; // rcx
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v69; // rsi
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v70; // rdi
  utl *v71; // rcx
  unsigned __int64 v72; // r9
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v73; // rsi
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v74; // rdi
  utl *v75; // rcx
  void *v76; // rdi
  int v77; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v78; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v79; // [rsp+40h] [rbp-C8h]
  void *v80; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v81; // [rsp+50h] [rbp-B8h]
  _WORD v82[8]; // [rsp+58h] [rbp-B0h] BYREF
  void *v83[2]; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v84[8]; // [rsp+78h] [rbp-90h] BYREF
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v85[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v86; // [rsp+98h] [rbp-70h]
  enum Container::Manager::Core::Details::BaseImageValidity v87[2]; // [rsp+A0h] [rbp-68h] BYREF
  struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *v88[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-50h]
  _QWORD v90[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v91[2]; // [rsp+D0h] [rbp-38h] BYREF
  _GUID v92; // [rsp+E0h] [rbp-28h] BYREF
  _GUID v93; // [rsp+F0h] [rbp-18h] BYREF
  _GUID v94; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v78 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v79 = -1;
  v2 = Container::Manager::Core::Details::ResourceBroker::EnumerateResourceHandles(
         *((Container::Manager::Core::Details::ResourceBroker **)this + 1),
         (ResourceType)5,
         L"DeploymentManager_Start_BaseImages",
         (utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)&v78);
  WimPath = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)v2,
      v77);
    v6 = (void *)v78.m128i_i64[0];
    if ( v78.m128i_i64[0] == -1 )
      return (unsigned int)WimPath;
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v4,
      (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)v78.m128i_i64[0],
      (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v78.m128i_i64[1] - v78.m128i_i64[0]) >> 3),
      v5);
LABEL_4:
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)WimPath;
  }
  v83[0] = v84;
  v83[1] = v84;
  v84[0] = 0;
  WimPath = Container::Manager::Core::Details::DeploymentManager::GetWimPath(this, (Csl::Path *)v83);
  v80 = v82;
  v81 = v82;
  v82[0] = 0;
  if ( (unsigned int)(WimPath + 2147024894) > 1 )
  {
    if ( WimPath < 0 )
    {
      v10 = 180;
      goto LABEL_9;
    }
    WimPath = Container::Manager::Core::Details::BaseImage::GetWimOsVersion(
                (const Csl::Path *)v83,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v80);
    if ( WimPath < 0 )
    {
      v10 = 182;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)WimPath,
        v77);
      if ( v80 != v82 )
        operator delete(v80, (const std::nothrow_t *)&std::nothrow);
      v12 = (utl *)v83[0];
      if ( v83[0] != v84 )
        operator delete(v83[0], (const std::nothrow_t *)&std::nothrow);
      v6 = (void *)v78.m128i_i64[0];
      v13 = v78.m128i_i64[0] == -1;
LABEL_14:
      if ( v13 )
        return (unsigned int)WimPath;
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v12,
        (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)v6,
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v78.m128i_i64[1] - (__int64)v6) >> 3),
        v11);
      goto LABEL_4;
    }
  }
  for ( i = (Container::Manager::Core::ResourceHandle **)v78.m128i_i64[0]; ; ++i )
  {
    v15 = v78.m128i_i64[1];
    if ( i == (Container::Manager::Core::ResourceHandle **)v78.m128i_i64[1] )
      break;
    v16 = (const char *)retaddr;
    if ( *((_DWORD *)*i + 8) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xFB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\inc\\CmCore.h",
        (const char *)retaddr);
    v17 = *((_QWORD *)*i + 5);
    if ( *(_DWORD *)(v17 + 16) != 5 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x70,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        (const char *)retaddr);
    if ( *(_BYTE *)(v17 + 104) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x71,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\ResourceBroker.h",
        (const char *)retaddr);
    v18 = *(_QWORD *)(v17 + 96);
    v19 = 0;
    v87[0] = 0;
    if ( *(_DWORD *)(v18 + 136) == 2 )
    {
      WimPath = Container::Manager::Core::Details::BaseImage::GetValidity(
                  (Container::Manager::Core::Details::BaseImage *)v18,
                  v87);
      if ( WimPath < 0 )
      {
        v10 = 196;
        goto LABEL_9;
      }
      v19 = v87[0];
    }
    if ( v80 != v81 )
    {
      v90[0] = v80;
      v90[1] = (v81 - (_BYTE *)v80) >> 1;
      v91[0] = *(_QWORD *)(v18 + 96);
      v91[1] = (__int64)(*(_QWORD *)(v18 + 104) - v91[0]) >> 1;
      if ( Csl::StringEqualIgnoreCase(
             (Csl *)v91,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v90,
             v9)
        && v19 == 0 )
      {
        continue;
      }
    }
    v92 = *Container::Manager::Core::ResourceHandle::GetId(*i, v8, (__int64)v9, v16);
    v20 = *i;
    *i = nullptr;
    if ( v20 != nullptr )
    {
      Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v20);
      operator delete(v20, (const std::nothrow_t *)0x1A8);
    }
    WimPath = Container::Manager::Core::Details::ResourceBroker::DeleteResourceTree(
                *((Container::Manager::Core::Details::ResourceBroker **)this + 1),
                &v92,
                5u);
    if ( WimPath < 0 )
    {
      v10 = 215;
      goto LABEL_9;
    }
  }
  *(__m128i *)v85 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v86 = -1;
  v21 = Container::Manager::Core::Details::ResourceBroker::EnumerateResourceHandles(
          *((Container::Manager::Core::Details::ResourceBroker **)this + 1),
          (ResourceType)2,
          L"DeploymentManager_Start_Layers",
          (utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)v85);
  InitialDeploymentProfiles = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)v21,
      v77);
    v25 = v85[0];
    if ( v85[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v23,
        v85[0],
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v85[1] - v85[0]) >> 3),
        v24);
      operator delete(v25, (const std::nothrow_t *)&std::nothrow);
    }
    if ( v80 != v82 )
      operator delete(v80, (const std::nothrow_t *)&std::nothrow);
    v26 = (utl *)v83[0];
    if ( v83[0] != v84 )
      operator delete(v83[0], (const std::nothrow_t *)&std::nothrow);
    v27 = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)v78.m128i_i64[0];
    if ( v78.m128i_i64[0] != -1 )
    {
      v28 = (v15 - v78.m128i_i64[0]) >> 3;
LABEL_44:
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v26,
        v27,
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)v28,
        v24);
      operator delete(v27, (const std::nothrow_t *)&std::nothrow);
    }
    return InitialDeploymentProfiles;
  }
  v29 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
  {
    v33 = *((_QWORD *)this + 3);
    AcquireSRWLockShared((PSRWLOCK)(v33 + 40));
    v29 = *(_DWORD *)(v33 + 616);
    if ( v33 != -40 )
      ReleaseSRWLockShared((PSRWLOCK)(v33 + 40));
  }
  v34 = v85[0];
  v35 = (Container::Manager::Core::ResourceHandle **)v85[0];
  v36 = v85[1];
  while ( v35 != (Container::Manager::Core::ResourceHandle **)v36 )
  {
    v37 = Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Layer>(*v35, v30, v31, v32);
    LOBYTE(v77) = 0;
    IsRespecializationNeeded = Container::Manager::Core::Details::Layer::IsRespecializationNeeded(
                                 v37,
                                 (Container::Manager::Core::Details::DeploymentManager *)((char *)this + 40),
                                 (bool *)&v77);
    if ( IsRespecializationNeeded < 0 )
    {
      v39 = 239;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)IsRespecializationNeeded,
        v77);
LABEL_63:
      if ( v34 != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
          v40,
          v34,
          (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v36 - v34) >> 3),
          v41);
        operator delete(v34, (const std::nothrow_t *)&std::nothrow);
      }
      if ( v80 != v82 )
        operator delete(v80, (const std::nothrow_t *)&std::nothrow);
      v42 = (utl *)v83[0];
      if ( v83[0] != v84 )
        operator delete(v83[0], (const std::nothrow_t *)&std::nothrow);
      v43 = (void *)v78.m128i_i64[0];
      if ( v78.m128i_i64[0] != -1 )
      {
        utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
          v42,
          (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)v78.m128i_i64[0],
          (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v15 - v78.m128i_i64[0]) >> 3),
          v41);
        operator delete(v43, (const std::nothrow_t *)&std::nothrow);
      }
      return (unsigned int)IsRespecializationNeeded;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl) )
    {
      if ( (_BYTE)v77 != 0 || (v29 & 1) != 0 )
      {
        IsRespecializationNeeded = Container::Manager::Core::Details::ResourceBroker::RecreateLayerStorage(
                                     *((RTL_SRWLOCK **)this + 1),
                                     *v35,
                                     v31,
                                     v32);
        if ( IsRespecializationNeeded < 0 )
        {
          v39 = 245;
          goto LABEL_62;
        }
      }
    }
    else if ( (_BYTE)v77 != 0 )
    {
      IsRespecializationNeeded = Container::Manager::Core::Details::ResourceBroker::RecreateLayerStorage(
                                   *((RTL_SRWLOCK **)this + 1),
                                   *v35,
                                   v31,
                                   v32);
      if ( IsRespecializationNeeded < 0 )
      {
        v39 = 252;
        goto LABEL_62;
      }
    }
    ++v35;
  }
  *(__m128i *)v88 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v89 = -1;
  v44 = Container::Manager::Core::Details::ResourceBroker::EnumerateResourceHandles(
          *((Container::Manager::Core::Details::ResourceBroker **)this + 1),
          (ResourceType)3,
          L"DeploymentManager_Start_Snapshots",
          (utl::vector<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>>> *)v88);
  IsRespecializationNeeded = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)(unsigned int)v44,
      v77);
    v47 = v88[0];
    if ( v88[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v40,
        v88[0],
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v88[1] - v88[0]) >> 3),
        v41);
      operator delete(v47, (const std::nothrow_t *)&std::nothrow);
    }
    goto LABEL_63;
  }
  for ( j = v88[0];
        ;
        j = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)((char *)j + 8) )
  {
    v49 = v88[1];
    if ( j == v88[1] )
      break;
    if ( *(_DWORD *)(*(_QWORD *)j + 32LL) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\resourcebroker.cpp",
        (const char *)retaddr);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)j + 40LL) + 20LL) == 1 )
    {
      v50 = *((RTL_SRWLOCK **)this + 5);
      *(_QWORD *)v87 = *((_QWORD *)Container::Manager::Core::ResourceHandle::Get<Container::Manager::Core::Details::Snapshot>(
                                     *(Container::Manager::Core::ResourceHandle **)j,
                                     v45,
                                     v46,
                                     (const char *)retaddr)
                       + 14);
      IsHotPatchUpdateRequired = Container::Manager::Core::Details::SystemConfigurationManager::IsHotPatchUpdateRequired(
                                   v50,
                                   (const struct utl::optional<unsigned long> *)v87);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl);
      v56 = *(Container::Manager::Core::ResourceHandle **)j;
      if ( IsEnabled )
      {
        if ( !Container::Manager::Core::ResourceHandle::IsMaterialized(v56, v53, v54, v55)
          || IsHotPatchUpdateRequired
          || (v29 & 2) != 0 )
        {
          v93 = *Container::Manager::Core::ResourceHandle::GetId(
                   *(Container::Manager::Core::ResourceHandle **)j,
                   v45,
                   v46,
                   v57);
          v58 = *(utl::_RefCountBase ***)j;
          *(_QWORD *)j = 0;
          if ( v58 != nullptr )
          {
            Container::Manager::Core::ResourceHandle::~ResourceHandle(v58);
            operator delete(v58, (const std::nothrow_t *)0x1A8);
          }
          WimPath = Container::Manager::Core::Details::ResourceBroker::DeleteResourceTree(
                      *((Container::Manager::Core::Details::ResourceBroker **)this + 1),
                      &v93,
                      3u);
          if ( WimPath < 0 )
          {
            v59 = 288;
LABEL_87:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v59,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
              (const char *)(unsigned int)WimPath,
              v77);
            v61 = v88[0];
            if ( v88[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
            {
              utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
                v60,
                v88[0],
                (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v88[1] - v88[0]) >> 3),
                v11);
              operator delete(v61, (const std::nothrow_t *)&std::nothrow);
            }
            v62 = v85[0];
            if ( v85[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
            {
              utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
                v60,
                v85[0],
                (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v85[1] - v85[0]) >> 3),
                v11);
              operator delete(v62, (const std::nothrow_t *)&std::nothrow);
            }
            if ( v80 != v82 )
              operator delete(v80, (const std::nothrow_t *)&std::nothrow);
            v12 = (utl *)v83[0];
            if ( v83[0] != v84 )
              operator delete(v83[0], (const std::nothrow_t *)&std::nothrow);
            v6 = (void *)v78.m128i_i64[0];
            v13 = v78.m128i_i64[0] == -1;
            goto LABEL_14;
          }
        }
      }
      else if ( !Container::Manager::Core::ResourceHandle::IsMaterialized(v56, v53, v54, v55)
             || IsHotPatchUpdateRequired )
      {
        v94 = *Container::Manager::Core::ResourceHandle::GetId(
                 *(Container::Manager::Core::ResourceHandle **)j,
                 v45,
                 v46,
                 v63);
        v64 = *(utl::_RefCountBase ***)j;
        *(_QWORD *)j = 0;
        if ( v64 != nullptr )
        {
          Container::Manager::Core::ResourceHandle::~ResourceHandle(v64);
          operator delete(v64, (const std::nothrow_t *)0x1A8);
        }
        WimPath = Container::Manager::Core::Details::ResourceBroker::DeleteResourceTree(
                    *((Container::Manager::Core::Details::ResourceBroker **)this + 1),
                    &v94,
                    3u);
        if ( WimPath < 0 )
        {
          v59 = 304;
          goto LABEL_87;
        }
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_ComputeSystemOperationLogging> *)&`wil::Feature<__WilFeatureTraits_Feature_ComputeSystemOperationLogging>::GetImpl'::`2'::impl)
    && v29 != 0 )
  {
    v65 = *((_QWORD *)this + 3);
    AcquireSRWLockExclusive((PSRWLOCK)(v65 + 40));
    *(_DWORD *)(v65 + 48) = GetCurrentThreadId();
    v66 = Csl::RegistryKey::DeleteValue((HKEY *)v65, L"DeploymentFlags");
    InitialDeploymentProfiles = v66;
    if ( v66 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\policy.cpp",
        (const char *)(unsigned int)v66,
        v77);
      *(_DWORD *)(v65 + 48) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)(v65 + 40));
      v67 = 316;
      goto LABEL_107;
    }
    *(_DWORD *)(v65 + 616) = 0;
    *(_DWORD *)(v65 + 48) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(v65 + 40));
  }
  InitialDeploymentProfiles = Container::Manager::Core::Details::DeploymentManager::LoadInitialDeploymentProfiles(
                                this,
                                (Container::Manager::Core::Details::DeploymentManager *)((char *)this + 104));
  if ( (InitialDeploymentProfiles & 0x80000000) != 0 )
  {
    v67 = 321;
LABEL_107:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v67,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
      (const char *)InitialDeploymentProfiles,
      v77);
    v69 = v88[0];
    if ( v88[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v68,
        v88[0],
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v49 - v88[0]) >> 3),
        v24);
      operator delete(v69, (const std::nothrow_t *)&std::nothrow);
    }
    v70 = v85[0];
    if ( v85[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
        v68,
        v85[0],
        (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v85[1] - v85[0]) >> 3),
        v24);
      operator delete(v70, (const std::nothrow_t *)&std::nothrow);
    }
    if ( v80 != v82 )
      operator delete(v80, (const std::nothrow_t *)&std::nothrow);
    v26 = (utl *)v83[0];
    if ( v83[0] != v84 )
      operator delete(v83[0], (const std::nothrow_t *)&std::nothrow);
    v27 = (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)v78.m128i_i64[0];
    if ( v78.m128i_i64[0] != -1 )
    {
      v28 = (v78.m128i_i64[1] - v78.m128i_i64[0]) >> 3;
      goto LABEL_44;
    }
    return InitialDeploymentProfiles;
  }
  Csl::AsyncOperation<void>::SetCompletionCallback(
    *((RTL_SRWLOCK ***)this + 9),
    (void (*)(int, void *))Container::Manager::Core::Details::DeploymentManager::OnUpdatesCompleted,
    this);
  v73 = v88[0];
  if ( v88[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
  {
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v71,
      v88[0],
      (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v49 - v88[0]) >> 3),
      v72);
    operator delete(v73, (const std::nothrow_t *)&std::nothrow);
  }
  v74 = v85[0];
  if ( v85[0] != (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)-1LL )
  {
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v71,
      v85[0],
      (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v85[1] - v85[0]) >> 3),
      v72);
    operator delete(v74, (const std::nothrow_t *)&std::nothrow);
  }
  if ( v80 != v82 )
    operator delete(v80, (const std::nothrow_t *)&std::nothrow);
  v75 = (utl *)v83[0];
  if ( v83[0] != v84 )
    operator delete(v83[0], (const std::nothrow_t *)&std::nothrow);
  v76 = (void *)v78.m128i_i64[0];
  if ( v78.m128i_i64[0] != -1 )
  {
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::ResourceHandle,wistd::default_delete<Container::Manager::Core::ResourceHandle>>>>(
      v75,
      (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>>> *)v78.m128i_i64[0],
      (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)((v78.m128i_i64[1] - v78.m128i_i64[0]) >> 3),
      v72);
    operator delete(v76, (const std::nothrow_t *)&std::nothrow);
  }
  return 0;
}

// ==================== 0x1800d32d4: Container::Manager::Core::Details::DeploymentManager::TryAddChildZygoteToDeploymentProfile(Container::Manager::Core::Details::DeploymentProfile &) ====================
__int64 __fastcall Container::Manager::Core::Details::DeploymentManager::TryAddChildZygoteToDeploymentProfile(
        Container::Manager::Core::Details::DeploymentManager *this,
        PSRWLOCK SRWLock)
{
  unsigned int v4; // esi
  const Container::Manager::Core::ResourceHandle *Ptr; // rdx
  int Zygote; // eax
  Container::Manager::Core::ResourceHandle *v7; // rbx
  utl::_RefCountBase **v8; // rbx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Container::Manager::Core::ResourceHandle *v12; // [rsp+38h] [rbp+10h] BYREF

  AcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  if ( LOWORD(SRWLock[23].Ptr) < 5u )
  {
    Ptr = (const Container::Manager::Core::ResourceHandle *)SRWLock[22].Ptr;
    v12 = nullptr;
    Zygote = Container::Manager::Core::Details::DeploymentManager::CreateZygote(
               this,
               Ptr,
               (wistd::unique_ptr<Container::Manager::Core::ResourceHandle, struct wistd::default_delete<Container::Manager::Core::ResourceHandle>> *)&v12);
    v4 = Zygote;
    if ( Zygote >= 0 )
    {
      v8 = (utl::_RefCountBase **)SRWLock[22].Ptr;
      SRWLock[22].Ptr = v12;
      if ( v8 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle(v8);
        operator delete(v8, (const std::nothrow_t *)0x1A8);
      }
      ++LOWORD(SRWLock[23].Ptr);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7AA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\deployment.cpp",
        (const char *)(unsigned int)Zygote,
        v10);
      v7 = v12;
      if ( v12 != nullptr )
      {
        Container::Manager::Core::ResourceHandle::~ResourceHandle((utl::_RefCountBase **)v12);
        operator delete(v7, (const std::nothrow_t *)0x1A8);
      }
    }
  }
  else
  {
    CmTraceProvider::DeploymentProfileZygoteQuotaExceeded<_GUID &>((__m128i *)&SRWLock[2]);
    v4 = 0x80070718;
  }
  LODWORD(SRWLock[1].Ptr) = 0;
  ReleaseSRWLockExclusive(SRWLock);
  return v4;
}

