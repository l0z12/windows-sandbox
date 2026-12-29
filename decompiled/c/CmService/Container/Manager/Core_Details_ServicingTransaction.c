// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ServicingTransaction.c
// Functions: 4

// ==================== 0x180068d44: Container::Manager::Core::Details::ServicingTransaction::ActivateLocked(Container::Manager::Core::Details::ResourceBroker &,Csl::SrwLock::ReleaseOnScopeExit<0> &) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingTransaction::ActivateLocked(
        RTL_SRWLOCK *this,
        Container::Manager::Core::Details::ResourceBroker *a2,
        Csl::SrwLock::ReleaseOnScopeExit<0> *a3)
{
  int v5; // eax
  Csl::RegistryHive v6; // edx
  __int64 v7; // r8
  Csl::RegistryKey *v8; // r9
  unsigned int v9; // edi
  utl *v10; // rcx
  unsigned __int64 v11; // r9
  void *v12; // rbx
  void *v13; // rbx
  __m128i v15; // kr00_16
  __int64 v16; // rbx
  __int128 v17; // xmm6
  char *v18; // rax
  int v19; // r15d
  utl *v20; // rcx
  unsigned __int64 v21; // r9
  void *v22; // rbx
  Container::Manager::Core::Details::ServicingTransactionState v23; // edx
  __int64 v24; // rdx
  Container::Manager::Core::Details::ServicingTransactionFlags v25; // edx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  utl *v31; // rcx
  unsigned __int64 v32; // r9
  void *v33; // rbx
  int *v34; // [rsp+28h] [rbp-B9h]
  __m128i v35; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v36; // [rsp+48h] [rbp-99h]
  __m128i v37; // [rsp+50h] [rbp-91h] BYREF
  __int64 v38; // [rsp+60h] [rbp-81h]
  void *v39[2]; // [rsp+68h] [rbp-79h] BYREF
  __int16 v40; // [rsp+78h] [rbp-69h]
  _QWORD v41[4]; // [rsp+80h] [rbp-61h] BYREF
  Container::Manager::Core::Details::ResourceBroker *v42; // [rsp+A0h] [rbp-41h]
  __m128i v43; // [rsp+A8h] [rbp-39h] BYREF
  char v44; // [rsp+C0h] [rbp-21h] BYREF
  __m128i v45; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-9h]
  __m128i v47; // [rsp+E0h] [rbp-1h] BYREF
  __int64 v48; // [rsp+F0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v42 = a2;
  v38 = -1;
  v37 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v36 = -1;
  v35 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v5 = Container::Manager::Core::Details::ServicingTransaction::EnumerateResourcesLocked(
         (Container::Manager::Core::Details::ServicingTransaction *)this,
         (utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>>> *)&v37,
         (utl::vector<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>, class utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>>> *)&v35);
  v9 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x351,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v5,
      (int)v34);
    v12 = (void *)v35.m128i_i64[0];
    if ( v35.m128i_i64[0] != -1 )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage,wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>>>(
        v10,
        (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>> *)v35.m128i_i64[0],
        (struct wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>> *)((v35.m128i_i64[1] - v35.m128i_i64[0]) >> 3),
        v11);
      operator delete(v12, (const std::nothrow_t *)&std::nothrow);
    }
    v13 = (void *)v37.m128i_i64[0];
    if ( v37.m128i_i64[0] != -1 )
    {
      utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
        v10,
        (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)v37.m128i_i64[0],
        (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v37.m128i_i64[1] - v37.m128i_i64[0]) >> 3),
        v11);
      operator delete(v13, (const std::nothrow_t *)&std::nothrow);
    }
    return v9;
  }
  v15 = v37;
  v41[0] = v41;
  v16 = v37.m128i_i64[0];
  v41[3] = 0;
  v41[1] = v41;
  v41[2] = v41;
  while ( v16 != v15.m128i_i64[1] )
  {
    v17 = *(_OWORD *)(*(_QWORD *)v16 + 140LL);
    v18 = (char *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
    if ( v18 != nullptr )
      *(__int128 *)(v18 + 24) = v17;
    utl::_Tree<_GUID,utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>>,0>::_EmplaceImpl((utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)v41);
    if ( v43.m128i_i64[0] == 0 )
    {
      v19 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)0x8007000ELL,
        (int)v34);
      goto LABEL_16;
    }
    if ( v43.m128i_i8[8] == 0 )
    {
      v19 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x35F,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
              (const char *)0x1A2C,
              (unsigned int)v34);
LABEL_16:
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v41);
      v22 = (void *)v35.m128i_i64[0];
      if ( v35.m128i_i64[0] != -1 )
      {
        utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage,wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>>>(
          v20,
          (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>> *)v35.m128i_i64[0],
          (struct wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>> *)((v35.m128i_i64[1] - v35.m128i_i64[0]) >> 3),
          v21);
        operator delete(v22, (const std::nothrow_t *)&std::nothrow);
      }
      if ( v15.m128i_i64[0] != -1 )
      {
        utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
          v20,
          (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)v15.m128i_i64[0],
          (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v15.m128i_i64[1] - v15.m128i_i64[0]) >> 3),
          v21);
        operator delete((void *)v15.m128i_i64[0], (const std::nothrow_t *)&std::nothrow);
      }
      return (unsigned int)v19;
    }
    v16 += 8;
  }
  v40 = 0;
  *(__m128i *)v39 = 0;
  v19 = Csl::DurableRegistryTransaction::Initialize((HKEY *)v39, v6, v7, v8);
  if ( v19 < 0 )
  {
    v24 = 876;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v19,
      (int)v34);
    Csl::DurableRegistryTransaction::~DurableRegistryTransaction((Csl::DurableRegistryTransaction *)v39);
    goto LABEL_16;
  }
  v19 = Container::Manager::Core::Details::ServicingTransaction::SetStateLocked(
          (Container::Manager::Core::Details::ServicingTransaction *)this,
          v23,
          v39[1]);
  if ( v19 < 0 )
  {
    v24 = 880;
    goto LABEL_23;
  }
  v26 = Container::Manager::Core::Details::ServicingTransaction::SetFlagLocked(
          (Container::Manager::Core::Details::ServicingTransaction *)this,
          v25,
          v39[1]);
  v19 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x376,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v26,
      (int)v34);
LABEL_40:
    *((_DWORD *)this + 17) &= ~1u;
    v24 = 914;
    *((_DWORD *)this + 16) = 1;
    goto LABEL_23;
  }
  if ( v15.m128i_i64[0] != v15.m128i_i64[1] )
  {
    v27 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 != 0 )
    {
      *(_DWORD *)(v27 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v27);
      *(_QWORD *)a3 = 0;
    }
    v43 = 0;
    Csl::DurableRegistryTransaction::operator=(
      (Csl::DurableRegistryTransaction *)&v43,
      (struct Csl::DurableRegistryTransaction *)v39);
    v45 = v35;
    v34 = (int *)&v43;
    v35 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v46 = v36;
    v47 = v37;
    v37 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v48 = v38;
    v29 = Container::Manager::Core::Details::ServicingTransaction::ActivateInternal(v28, v42, &v47, &v45);
    v19 = v29;
    if ( v29 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x384,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v29,
        (int)&v43);
    AcquireSRWLockExclusive(this + 3);
    *((_DWORD *)this + 8) = GetCurrentThreadId();
    if ( a3 == (Csl::SrwLock::ReleaseOnScopeExit<0> *)&v44 )
    {
      if ( this != (RTL_SRWLOCK *)-24LL )
      {
        *((_DWORD *)this + 8) = 0;
        ReleaseSRWLockExclusive(this + 3);
      }
    }
    else
    {
      v30 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 != 0 )
      {
        *(_DWORD *)(v30 + 8) = 0;
        ReleaseSRWLockExclusive((PSRWLOCK)v30);
      }
      *(_QWORD *)a3 = this + 3;
    }
    v15 = v37;
    if ( v19 < 0 )
      goto LABEL_40;
  }
  Csl::DurableRegistryTransaction::~DurableRegistryTransaction((Csl::DurableRegistryTransaction *)v39);
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)v41);
  v33 = (void *)v35.m128i_i64[0];
  if ( v35.m128i_i64[0] != -1 )
  {
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage,wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>>>(
      v31,
      (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>>> *)v35.m128i_i64[0],
      (struct wistd::unique_ptr<Container::Manager::Core::Details::ContainerStorage, struct wistd::default_delete<Container::Manager::Core::Details::ContainerStorage>> *)((v35.m128i_i64[1] - v35.m128i_i64[0]) >> 3),
      v32);
    operator delete(v33, (const std::nothrow_t *)&std::nothrow);
  }
  if ( v15.m128i_i64[0] != -1 )
  {
    utl::_RangeDestroyApc<utl::allocator<wistd::unique_ptr<Container::Manager::Core::Details::Layer,wistd::default_delete<Container::Manager::Core::Details::Layer>>>>(
      v31,
      (struct utl::allocator<class wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>>> *)v15.m128i_i64[0],
      (struct wistd::unique_ptr<Container::Manager::Core::Details::Layer, struct wistd::default_delete<Container::Manager::Core::Details::Layer>> *)((v15.m128i_i64[1] - v15.m128i_i64[0]) >> 3),
      v32);
    operator delete((void *)v15.m128i_i64[0], (const std::nothrow_t *)&std::nothrow);
  }
  return 0;
}

// ==================== 0x18006bdd4: Container::Manager::Core::Details::ServicingTransaction::DeleteRegistryState(void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingTransaction::DeleteRegistryState(
        Container::Manager::Core::Details::ServicingTransaction *this,
        void *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  _GUID v8; // [rsp+20h] [rbp-20h] BYREF
  _WORD v9[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_QWORD *)&v8.Data1 = v9;
  *(_QWORD *)v8.Data4 = v9;
  v9[0] = 0;
  v5 = Csl::GuidToString(this, &v8, a3);
  if ( v5 < 0 )
  {
    v6 = 1036;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v5,
      v8.Data1);
    if ( *(_WORD **)&v8.Data1 != v9 )
      operator delete(*(void **)&v8.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v5;
  }
  v5 = Csl::RegistryKey::DeleteSubkeyTransacted(
         (Container::Manager::Core::Details::ServicingTransaction *)((char *)this + 16),
         (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v8,
         a2);
  if ( v5 < 0 )
  {
    v6 = 1039;
    goto LABEL_3;
  }
  if ( *(_WORD **)&v8.Data1 != v9 )
    operator delete(*(void **)&v8.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18006e978: Container::Manager::Core::Details::ServicingTransaction::SetFlagLocked(Container::Manager::Core::Details::ServicingTransactionFlags,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingTransaction::SetFlagLocked(
        Csl **this,
        Container::Manager::Core::Details::ServicingTransactionFlags a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ebx
  Csl *v9; // rcx
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  unsigned int v13; // edi
  HKEY v14; // rcx
  int v15; // [rsp+20h] [rbp-30h]
  int v16; // [rsp+20h] [rbp-30h]
  _GUID v17; // [rsp+30h] [rbp-20h] BYREF
  _WORD v18[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF

  *(_QWORD *)&v17.Data1 = v18;
  v18[0] = 0;
  *(_QWORD *)v17.Data4 = v18;
  v5 = Csl::GuidToString((Csl *)this, &v17, a3);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v5,
      v15);
LABEL_3:
    if ( *(_WORD **)&v17.Data1 != v18 )
      operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  v9 = *(this + 2);
  hKey = nullptr;
  v10 = Csl::OpenRegistryKeyTransacted(v9, *(const WCHAR **)&v17.Data1, v6, a3, &hKey);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x482,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v10,
      v16);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  v11 = *((_DWORD *)this + 17) | 1;
  v12 = Csl::RegistryKey::SetDwordValue(&hKey, L"Flags", v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = hKey;
    *((_DWORD *)this + 17) = v11;
    if ( v14 != nullptr )
      RegCloseKey(v14);
    if ( *(_WORD **)&v17.Data1 != v18 )
      operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x487,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v12,
      v16);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( *(_WORD **)&v17.Data1 != v18 )
      operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
    return v13;
  }
}

// ==================== 0x18006edd0: Container::Manager::Core::Details::ServicingTransaction::SetStateLocked(Container::Manager::Core::Details::ServicingTransactionState,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ServicingTransaction::SetStateLocked(
        Csl **this,
        Container::Manager::Core::Details::ServicingTransactionState a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  Csl *v9; // rcx
  __int64 v10; // rdx
  HKEY v11; // rcx
  int v12; // [rsp+20h] [rbp-30h]
  _GUID v13; // [rsp+30h] [rbp-20h] BYREF
  _WORD v14[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF

  *(_QWORD *)&v13.Data1 = v14;
  v14[0] = 0;
  *(_QWORD *)v13.Data4 = v14;
  v5 = Csl::GuidToString((Csl *)this, &v13, a3);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x441,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v5,
      v12);
LABEL_3:
    if ( *(_WORD **)&v13.Data1 != v14 )
      operator delete(*(void **)&v13.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v9 = *(this + 2);
  hKey = nullptr;
  if ( a3 != nullptr )
  {
    v7 = Csl::OpenRegistryKeyTransacted(v9, *(const WCHAR **)&v13.Data1, v6, a3, &hKey);
    if ( v7 < 0 )
    {
      v10 = 1105;
      goto LABEL_9;
    }
  }
  else
  {
    v7 = Csl::OpenRegistryKey(v9, *(const WCHAR **)&v13.Data1, (const unsigned __int16 *)0x2001F, &hKey);
    if ( v7 < 0 )
    {
      v10 = 1098;
      goto LABEL_9;
    }
  }
  v7 = Csl::RegistryKey::SetDwordValue(&hKey, L"State", 2);
  if ( v7 < 0 )
  {
    v10 = 1109;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
      (const char *)(unsigned int)v7,
      v12);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  v11 = hKey;
  *((_DWORD *)this + 16) = 2;
  if ( v11 != nullptr )
    RegCloseKey(v11);
  if ( *(_WORD **)&v13.Data1 != v14 )
    operator delete(*(void **)&v13.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

