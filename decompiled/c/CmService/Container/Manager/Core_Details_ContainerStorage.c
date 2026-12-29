// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerStorage.c
// Functions: 23

// ==================== 0x18008175c: Container::Manager::Core::Details::ContainerStorage::ContainerStorage(void) ====================
struct Container::Manager::Core::Details::ContainerStorage *__fastcall Container::Manager::Core::Details::ContainerStorage::ContainerStorage(
        Container::Manager::Core::Details::ContainerStorage *this)
{
  *((_DWORD *)this + 4) = 0;
  *(GUID *)this = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 36) = 0;
  *(GUID *)((char *)this + 20) = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  *((_QWORD *)this + 6) = (char *)this + 64;
  *((_QWORD *)this + 7) = (char *)this + 64;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 10) = (char *)this + 96;
  *((_QWORD *)this + 11) = (char *)this + 96;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 14) = (char *)this + 128;
  *((_QWORD *)this + 15) = (char *)this + 128;
  *((_WORD *)this + 64) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_BYTE *)this + 184) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 68) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_BYTE *)this + 312) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_BYTE *)this + 368) = 0;
  *((_QWORD *)this + 52) = -1;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_BYTE *)this + 400) = 1;
  *((_QWORD *)this + 51) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_BYTE *)this + 448) = 0;
  return this;
}

// ==================== 0x180081a7c: Container::Manager::Core::Details::ContainerStorage::~ContainerStorage(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ContainerStorage::~ContainerStorage(
        Container::Manager::Core::Details::ContainerStorage *this)
{
  struct _TP_WORK *v2; // rcx
  struct _TP_WORK *v3; // rsi
  DWORD LastError; // ebx
  char *v5; // rcx
  void *v6; // rcx
  utl::_RefCountBase *v7; // rcx
  utl::_RefCountBase *v8; // rcx
  char *v9; // rcx
  struct _TP_WORK *v10; // rcx
  utl::_RefCountBase *v11; // rcx
  char *v12; // rcx
  char *v13; // rcx
  char *v14; // rcx
  char *v15; // rcx
  HKEY v16; // rcx

  v2 = *((struct _TP_WORK **)this + 33);
  if ( v2 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(v2, true);
    v3 = *((struct _TP_WORK **)this + 33);
    if ( v3 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v3);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 33) = 0;
  }
  v5 = *((char **)this + 52);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  v6 = *((void **)this + 51);
  if ( v6 != nullptr )
    LocalFree(v6);
  v7 = *((utl::_RefCountBase **)this + 48);
  if ( v7 != nullptr )
    utl::_RefCountBase::_DecStrong(v7);
  v8 = *((utl::_RefCountBase **)this + 41);
  if ( v8 != nullptr )
    utl::_RefCountBase::_DecStrong(v8);
  if ( *((_BYTE *)this + 312) != 0 )
  {
    v9 = *((char **)this + 35);
    if ( v9 != (char *)this + 296 )
      operator delete(v9, (const std::nothrow_t *)&std::nothrow);
  }
  v10 = *((struct _TP_WORK **)this + 33);
  if ( v10 != nullptr )
    CloseThreadpoolWork(v10);
  v11 = *((utl::_RefCountBase **)this + 32);
  if ( v11 != nullptr )
    utl::_RefCountBase::_DecStrong(v11);
  if ( *((_BYTE *)this + 184) != 0 )
  {
    v12 = *((char **)this + 19);
    if ( v12 != (char *)this + 168 )
      operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  }
  v13 = *((char **)this + 14);
  if ( v13 != (char *)this + 128 )
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
  v14 = *((char **)this + 10);
  if ( v14 != (char *)this + 96 )
    operator delete(v14, (const std::nothrow_t *)&std::nothrow);
  v15 = *((char **)this + 6);
  if ( v15 != (char *)this + 64 )
    operator delete(v15, (const std::nothrow_t *)&std::nothrow);
  v16 = *((HKEY *)this + 5);
  if ( v16 != nullptr )
    RegCloseKey(v16);
}

// ==================== 0x180081d50: Container::Manager::Core::Details::ContainerStorage::AddEncryptionKeyFileMapping(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::AddEncryptionKeyFileMapping(
        Container::Manager::Core::Details::ContainerStorage *this,
        const Csl::Path *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  void *v5; // rcx
  utl *v6; // rcx
  unsigned __int64 v7; // r9
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v8; // rdi
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  void *v13[2]; // [rsp+28h] [rbp-79h] BYREF
  _WORD v14[8]; // [rsp+38h] [rbp-69h] BYREF
  void *v15[2]; // [rsp+48h] [rbp-59h] BYREF
  _WORD v16[8]; // [rsp+58h] [rbp-49h] BYREF
  void *v17[2]; // [rsp+68h] [rbp-39h] BYREF
  __int16 v18; // [rsp+78h] [rbp-29h] BYREF
  __int64 v19; // [rsp+7Ah] [rbp-27h]
  int v20; // [rsp+82h] [rbp-1Fh]
  __int16 v21; // [rsp+86h] [rbp-1Bh]
  __m128i v22; // [rsp+88h] [rbp-19h] BYREF
  __int64 v23; // [rsp+98h] [rbp-9h]
  void *v24[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v25; // [rsp+B0h] [rbp+Fh] BYREF
  struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *v26[3]; // [rsp+C8h] [rbp+27h] BYREF
  _QWORD v27[3]; // [rsp+E0h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v13[0] = v14;
  v13[1] = v14;
  v14[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13,
          v4,
          v2 >> 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x994,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      (int)v13[0]);
    v5 = v13[0];
    if ( v13[0] == v14 )
      return 2147942414LL;
LABEL_16:
    operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v16[0] = 0;
  v15[0] = v16;
  v15[1] = v16;
  if ( !Csl::Path::GetFileName((Csl::Path *)v13, (Csl::Path *)v15) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x997,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      (int)v13[0]);
    goto LABEL_13;
  }
  v23 = -1;
  v17[0] = &v18;
  v22 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v17[1] = &v18;
  v19 = 0;
  v24[0] = &v25;
  v25 = 0;
  v24[1] = &v25;
  v20 = 0;
  v21 = 0;
  v18 = 0;
  LOWORD(v25) = 0;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v24,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15);
  memset(v26, 255, sizeof(v26));
  if ( !utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::emplace_back<Container::Manager::Core::Details::BindMapping,0>(
          (utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> *)v26,
          (Container::Manager::Core::Details::BindMapping *)v17) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      (int)v13[0]);
    v8 = v26[0];
    if ( v26[0] != (struct utl::allocator<struct Container::Manager::Core::Details::BindMapping> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<Container::Manager::Core::Details::BindMapping>>(
        v6,
        v26[0],
        (struct Container::Manager::Core::Details::BindMapping *)((v26[1] - v26[0]) / 88),
        v7);
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    }
    if ( v24[0] != &v25 )
      operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v22);
    if ( v17[0] != &v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
LABEL_13:
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    v5 = v13[0];
    if ( v13[0] == v14 )
      return 2147942414LL;
    goto LABEL_16;
  }
  v10 = *((_QWORD *)this + 40);
  qmemcpy(v27, v26, sizeof(v27));
  v11 = Container::Manager::Core::Details::BindingStore::AddBindMappings(v10, &unk_1801D5B78, v27, 0);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( v24[0] != &v25 )
      operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v22);
    if ( v17[0] != &v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    if ( v13[0] != v14 )
      operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v11,
      (int)v13[0]);
    if ( v24[0] != &v25 )
      operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v22);
    if ( v17[0] != &v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    if ( v13[0] != v14 )
      operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
    return v12;
  }
}

// ==================== 0x1800820b8: Container::Manager::Core::Details::ContainerStorage::CommitForDeletion(void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::CommitForDeletion(
        RTL_SRWLOCK *this,
        void *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  Csl *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // esi
  int v13; // [rsp+20h] [rbp-30h]
  _GUID v14; // [rsp+30h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF

  *(_QWORD *)&v14.Data1 = v15;
  *(_QWORD *)v14.Data4 = v15;
  v15[0] = 0;
  v5 = Csl::GuidToString((Csl *)this, &v14, a3);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB57,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v5,
      v13);
LABEL_3:
    if ( *(_WORD **)&v14.Data1 != v15 )
      operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v9 = *((Csl **)this + 5);
  hKey = nullptr;
  if ( a2 != nullptr )
  {
    v7 = Csl::OpenRegistryKeyTransacted(v9, *(const WCHAR **)&v14.Data1, v6, a2, &hKey);
    if ( v7 < 0 )
    {
      v10 = 2914;
      goto LABEL_9;
    }
  }
  else
  {
    v7 = Csl::OpenRegistryKey(v9, *(const WCHAR **)&v14.Data1, (const unsigned __int16 *)0x2001F, &hKey);
    if ( v7 < 0 )
    {
      v10 = 2921;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v7,
        v13);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      goto LABEL_3;
    }
  }
  AcquireSRWLockExclusive(this + 29);
  v11 = Csl::RegistryKey::SetDwordValue(&hKey, L"State", 3);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *((_DWORD *)this + 60) = 3;
    if ( this != (RTL_SRWLOCK *)-232LL )
      ReleaseSRWLockExclusive(this + 29);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( *(_WORD **)&v14.Data1 != v15 )
      operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB71,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v11,
      v13);
    if ( this != (RTL_SRWLOCK *)-232LL )
      ReleaseSRWLockExclusive(this + 29);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( *(_WORD **)&v14.Data1 != v15 )
      operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
    return v12;
  }
}

// ==================== 0x180083458: Container::Manager::Core::Details::ContainerStorage::Delete(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::Delete(
        Container::Manager::Core::Details::ContainerStorage *this,
        __int64 a2,
        bool a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v6; // r8
  int v7; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  const char *v11; // rbx
  unsigned int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h]
  _GUID lpSubKey; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = *((_DWORD *)this + 36);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "DeleteContainerStorage",
    a3);
  v17[0] = &CmTraceProvider::DeleteContainerStorage::`vftable';
  CmTraceProvider::DeleteContainerStorage::StartActivity(
    (CmTraceProvider::DeleteContainerStorage *)v17,
    (const _GUID *)this,
    v4);
  WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 33), true);
  v5 = Container::Manager::Core::Details::ContainerStorage::DeleteAllFilesystemArtifacts(this);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA53,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v5,
      v14);
    goto LABEL_15;
  }
  *(_QWORD *)&lpSubKey.Data1 = v16;
  *(_QWORD *)lpSubKey.Data4 = v16;
  v16[0] = 0;
  v8 = Csl::GuidToString(this, &lpSubKey, v6);
  v7 = v8;
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 2651;
    goto LABEL_13;
  }
  v11 = *(const char **)&lpSubKey.Data1;
  v12 = RegDeleteKeyW(*((HKEY *)this + 5), *(LPCWSTR *)&lpSubKey.Data1);
  if ( v12 == 2 )
  {
    v7 = -2147024894;
LABEL_12:
    v9 = (unsigned int)v7;
    v10 = 2653;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)v9,
      v14);
    if ( *(_WORD **)&lpSubKey.Data1 != v16 )
      operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_15;
  }
  if ( v12 != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x10B,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v12,
           (unsigned int)"Failed to delete subkey with name '%ws'",
           v11);
    if ( v7 < 0 )
      goto LABEL_12;
  }
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17,
    0);
  if ( *(_WORD **)&lpSubKey.Data1 != v16 )
    operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
  v7 = 0;
LABEL_15:
  v17[0] = &CmTraceProvider::DeleteContainerStorage::`vftable';
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v17);
  return (unsigned int)v7;
}

// ==================== 0x180083640: Container::Manager::Core::Details::ContainerStorage::DeleteAllFilesystemArtifacts(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::DeleteAllFilesystemArtifacts(LPCWSTR *this)
{
  const Csl::Path *v2; // rdx
  int v3; // ebx
  __int64 v4; // rdx
  int v6; // edi
  __int64 v7; // rdx
  int v8; // eax
  const Csl::Path *v9; // rdx
  const Csl::Path *v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl)
    || (((unsigned __int64)*(this + 52) + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    if ( *((_DWORD *)this + 36) == 1 )
    {
      v8 = Csl::DeletePathIfExists(this + 19, v2);
      v6 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xACB,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
          (const char *)(unsigned int)v8,
          v11);
        v7 = 2701;
        goto LABEL_12;
      }
    }
    else if ( *((_DWORD *)this + 36) == 2 )
    {
      v6 = Container::Manager::Core::Details::ContainerStorage::DeleteStorageSpace((Container::Manager::Core::Details::ContainerStorage *)this);
      if ( v6 < 0 )
      {
        v7 = 2707;
        goto LABEL_12;
      }
    }
    v6 = Csl::DeletePathIfExists(this + 14, v2);
    if ( v6 >= 0 )
    {
      v6 = Csl::DeletePathIfExists(this + 10, v9);
      if ( v6 >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl) )
        {
          v3 = Container::Manager::Core::Details::ContainerStorage::DeleteStorageFolder((Container::Manager::Core::Details::ContainerStorage *)this);
          if ( v3 < 0 )
          {
            v4 = 2726;
            goto LABEL_5;
          }
        }
        else
        {
          v3 = Csl::DeletePathIfExists(this + 6, v10);
          if ( v3 < 0 )
          {
            v4 = 2731;
            goto LABEL_5;
          }
        }
        return 0;
      }
      v7 = 2721;
    }
    else
    {
      v7 = 2718;
    }
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v6,
      v11);
    return (unsigned int)v6;
  }
  if ( RtlDoesFileExists_U(*(this + 6)) != 0 )
  {
    v3 = -2147023504;
    v4 = 2689;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v3,
      v11);
    return (unsigned int)v3;
  }
  return 0;
}

// ==================== 0x18008379c: Container::Manager::Core::Details::ContainerStorage::DeleteStorageFolder(void) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::DeleteStorageFolder(
        Container::Manager::Core::Details::ContainerStorage *this,
        wil::ReportingKind a2)
{
  int v3; // eax
  const Csl::Path *v4; // rdx
  unsigned int LastError; // ebx
  LPCWSTR *i; // rbx
  int v7; // eax
  int v8; // edi
  const char *v9; // r9
  enum Csl::EnumerateDirectoryOption v11[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int FileInformation; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl,
    a2);
  *(__int64 *)&v11[2] = (__int64)*(&_xmm_ffffffffffffffffffffffffffffffff + 1);
  v12 = -1;
  v3 = Csl::EnumerateDirectory(
         (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 48),
         (const Csl::Path *)1,
         (enum Csl::EnumerateDirectoryOption)v11,
         (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)L"*",
         (const unsigned __int16 *)_xmm_ffffffffffffffffffffffffffffffff);
  LastError = v3;
  if ( v3 >= 0 )
  {
    for ( i = *(LPCWSTR **)v11; i != *(LPCWSTR **)&v11[2]; i += 4 )
    {
      v7 = Csl::DeletePathIfExists(i, v4);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
          (const char *)(unsigned int)v7,
          v11[0]);
        LastError = v8;
        goto LABEL_13;
      }
    }
    FileInformation = 3;
    if ( SetFileInformationByHandle(*((HANDLE *)this + 52), FileRenameInfoEx|FileDispositionInfo, &FileInformation, 4u) )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 416),
        (void *)0xFFFFFFFFFFFFFFFFLL);
      if ( *((_BYTE *)this + 448) != 0 )
        *((_BYTE *)this + 448) = 0;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xB06,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
                    v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v3,
      v11[0]);
  }
LABEL_13:
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v11);
  return LastError;
}

// ==================== 0x1800838d8: Container::Manager::Core::Details::ContainerStorage::DeleteStorageSpace(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::DeleteStorageSpace(
        Container::Manager::Core::Details::ContainerStorage *this)
{
  _GUID *v1; // rdi
  Csl *v2; // rsi
  int v3; // eax
  struct wistd::unique_ptr<struct _SU_SPACE_OBJECT, struct wil::function_deleter<void * (*)(void *), &void * LocalFree(void *)>> *v4; // r9
  int v5; // ebx
  int v6; // eax
  struct wistd::unique_ptr<struct _SU_SPACE_OBJECT, struct wil::function_deleter<void * (*)(void *), &void * LocalFree(void *)>> *v7; // r9
  int v8; // eax
  int v9; // edi
  void *v10; // rcx
  void *v11; // rbx
  int v12; // esi
  const char *v13; // rdi
  int v14; // r8d
  const char *v15; // r9
  char LastError; // al
  int v17; // r8d
  int v18; // r9d
  int v20; // [rsp+20h] [rbp-60h]
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-40h] BYREF
  LARGE_INTEGER v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  _BYTE v24[4]; // [rsp+58h] [rbp-28h] BYREF
  __m128i v25; // [rsp+5Ch] [rbp-24h] BYREF
  _GUID v26; // [rsp+6Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  _GUID v28; // [rsp+A0h] [rbp+20h] BYREF

  v24[0] = 0;
  v25 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v26 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v1 = (_GUID *)((char *)this + 208);
  v2 = (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 192);
  LOBYTE(v28.Data1) = 0;
  v3 = Csl::StorageSpacesLibraryHandle::Initialize((Csl::StorageSpacesLibraryHandle *)&v28);
  v5 = v3;
  if ( v3 >= 0 )
  {
    *(_QWORD *)v28.Data4 = 0;
    v6 = Csl::TryOpenSpace(v2, v1, (const _GUID *)v28.Data4, v4);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v24[0] = v28.Data1;
      LOBYTE(v28.Data1) = 0;
      v25 = *(__m128i *)v2;
      v26 = *v1;
      if ( *(_QWORD *)v28.Data4 != 0 )
        LocalFree(*(HLOCAL *)v28.Data4);
      v5 = 0;
    }
    else if ( v6 == -2147023728 )
    {
      if ( *(_QWORD *)v28.Data4 != 0 )
        LocalFree(*(HLOCAL *)v28.Data4);
      v5 = -2147023728;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
        (const char *)(unsigned int)v6,
        v20);
      if ( *(_QWORD *)v28.Data4 != 0 )
        LocalFree(*(HLOCAL *)v28.Data4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
      (const char *)(unsigned int)v3,
      v20);
  }
  Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::StorageSpacesLibraryHandle *)&v28);
  if ( v5 >= 0 )
  {
    v28.Data1 = 0u;
    v28.Data2 = 0u;
    v28.Data3 = 0u;
    v8 = Csl::TryOpenSpace((Csl *)&v25, &v26, &v28, v7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      SI_TIMER::SI_TIMER((SI_TIMER *)&PerformanceCount);
      QueryPerformanceCounter(&PerformanceCount);
      v11 = *(void **)&v28.Data1;
      if ( (*(_BYTE *)(*(_QWORD *)&v28.Data1 + 2720LL) & 2) != 0 )
      {
        SetLastError(0x32u);
        v12 = 0;
        v13 = "Clustered space not supported";
      }
      else
      {
        v12 = SiDeleteSpace((struct _SP_ID *)(*(_QWORD *)&v28.Data1 + 40LL));
        v13 = "SiDeleteSpace";
        if ( v12 != 0 )
          v13 = nullptr;
      }
      QueryPerformanceCounter(&v22);
      if ( v12 != 0 )
      {
        if ( (Microsoft_Windows_StorageSpaces_ApiEnableBits & 2) != 0 )
          McTemplateK0zsjx_EventWriteTransfer(
            (_DWORD)v11 + 56,
            1000000 * (v22.QuadPart - PerformanceCount.QuadPart) % v23,
            v14,
            (_DWORD)v15,
            v20,
            (__int64)v11 + 56,
            1000000 * (v22.QuadPart - PerformanceCount.QuadPart) / v23);
        LocalFree(v11);
        v9 = 0;
LABEL_31:
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB38,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
            (const char *)(unsigned int)v9,
            v20);
          v5 = v9;
          goto LABEL_34;
        }
LABEL_33:
        v5 = 0;
        goto LABEL_34;
      }
      if ( (Microsoft_Windows_StorageSpaces_ApiEnableBits & 1) != 0 )
      {
        LastError = GetLastError();
        McTemplateK0zsjsq_EventWriteTransfer(
          (_DWORD)v11 + 56,
          (unsigned int)&DeleteSpaceFailed,
          v17,
          v18,
          (__int64)"SuDeleteSpace",
          (__int64)v11 + 56,
          (__int64)v13,
          LastError);
      }
      v9 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2B8,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
             v15);
      v10 = v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstoragespaces.cpp",
        (const char *)(unsigned int)v8,
        v20);
      v10 = *(void **)&v28.Data1;
      if ( v28.Data1 == 0u && v28.Data2 == 0u && v28.Data3 == 0u )
        goto LABEL_31;
    }
    LocalFree(v10);
    goto LABEL_31;
  }
  if ( v5 == -2147023728 )
    goto LABEL_33;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB33,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
    (const char *)(unsigned int)v5,
    v20);
LABEL_34:
  Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::StorageSpacesLibraryHandle *)v24);
  return (unsigned int)v5;
}

// ==================== 0x1800843a8: Container::Manager::Core::Details::ContainerStorage::GetLeafLayerRecurse(Container::Manager::Core::Details::ContainerStorage const *) ====================
static Container::Manager::Core::Details::Layer *__fastcall Container::Manager::Core::Details::ContainerStorage::GetLeafLayerRecurse(
        const Container::Manager::Core::Details::ContainerStorage *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Container::Manager::Core::Details::Layer *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  while ( *((_DWORD *)a1 + 4) != 2 )
  {
    a1 = *((const Container::Manager::Core::Details::ContainerStorage **)a1 + 42);
    if ( a1 == nullptr )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xFF5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        a4);
  }
  result = *((Container::Manager::Core::Details::Layer **)a1 + 43);
  if ( result == nullptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xFEE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      a4);
  return result;
}

// ==================== 0x18008440c: Container::Manager::Core::Details::ContainerStorage::GetMaxSizeInBytes(unsigned __int64 &) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::GetMaxSizeInBytes(
        Container::Manager::Core::Details::ContainerStorage *this,
        unsigned __int64 *a2)
{
  int v5; // esi
  __int64 v6; // rdx
  DWORD VirtualDiskInformation; // eax
  ULONGLONG VirtualSize; // rcx
  struct _GET_VIRTUAL_DISK_INFO VirtualDiskInfo; // [rsp+20h] [rbp-50h] BYREF
  __int16 v10; // [rsp+40h] [rbp-30h] BYREF
  _WORD *v11; // [rsp+48h] [rbp-28h]
  _WORD *v12; // [rsp+50h] [rbp-20h]
  _WORD v13[8]; // [rsp+58h] [rbp-18h] BYREF
  HANDLE VirtualDiskHandle; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  ULONG VirtualDiskInfoSize; // [rsp+90h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl);
  AcquireSRWLockExclusive((PSRWLOCK)this + 29);
  if ( *((_BYTE *)this + 400) != 0 )
  {
    *a2 = *((_QWORD *)this + 49);
LABEL_3:
    if ( this != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
    return 0;
  }
  if ( *((_DWORD *)this + 60) == 2 && *((_DWORD *)this + 36) == 1 )
  {
    v10 = 0;
    v11 = v13;
    v12 = v13;
    v13[0] = 0;
    VirtualDiskHandle = nullptr;
    if ( *((_BYTE *)this + 184) == 0 )
      __int2c();
    v5 = Csl::VirtualDisk::Open(
           (Csl::VirtualDisk *)&v10,
           (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 152),
           (_OPEN_VIRTUAL_DISK_FLAG)640);
    if ( v5 < 0 )
    {
      v6 = 3527;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v5,
        VirtualDiskInfo.Version);
      Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v10);
      if ( this != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
      return (unsigned int)v5;
    }
    memset(&VirtualDiskInfo, 0, sizeof(VirtualDiskInfo));
    VirtualDiskInfo.Version = GET_VIRTUAL_DISK_INFO_SIZE;
    VirtualDiskInfoSize = 32;
    VirtualDiskInformation = GetVirtualDiskInformation(
                               VirtualDiskHandle,
                               &VirtualDiskInfoSize,
                               &VirtualDiskInfo,
                               nullptr);
    if ( VirtualDiskInformation != 0 )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x575,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
             (const char *)VirtualDiskInformation,
             VirtualDiskInfo.Version);
      VirtualSize = 0;
      if ( v5 < 0 )
      {
        v6 = 3530;
        goto LABEL_12;
      }
    }
    else
    {
      VirtualSize = VirtualDiskInfo.Size.VirtualSize;
    }
    *a2 = VirtualSize;
    *(_QWORD *)&VirtualDiskInfo.Version = VirtualSize;
    LOBYTE(VirtualDiskInfo.Size.VirtualSize) = 1;
    *(_OWORD *)((char *)this + 392) = *(_OWORD *)&VirtualDiskInfo.Version;
    Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v10);
    goto LABEL_3;
  }
  if ( this != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
  return 2147947423LL;
}

// ==================== 0x180086258: Container::Manager::Core::Details::ContainerStorage::MaterializeAsync(Csl::AsyncOperation<void> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::MaterializeAsync(
        Container::Manager::Core::Details::ContainerStorage *this,
        Csl::AsyncOperation<void> *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  volatile signed __int32 *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  utl::_RefCountBase *v12; // r15
  unsigned __int64 v13; // xmm0_8
  utl::_RefCountBase *v14; // rsi
  int v15; // eax
  unsigned int v16; // r14d
  utl::_RefCountBase *v17; // rcx
  int v18; // [rsp+20h] [rbp-30h]
  utl::_RefCountBase *v19[2]; // [rsp+30h] [rbp-20h] BYREF
  __m128i v20; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v22; // [rsp+80h] [rbp+30h] BYREF
  Container::Manager::Core::Details::ContainerStorage *v23; // [rsp+90h] [rbp+40h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 232);
  AcquireSRWLockExclusive((PSRWLOCK)this + 29);
  v5 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u
    && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
  {
    v22 = 0x1000000;
    v23 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v5,
      &unk_1801FAEA1,
      v6,
      v7,
      (const struct _tlgWrapperByRef<16> *)&v23,
      (const struct _tlgWrapperByVal<8> *)&v22);
  }
  if ( *((_QWORD *)this + 31) != 0 )
  {
    v19[0] = *((utl::_RefCountBase **)this + 31);
    v8 = *((volatile signed __int32 **)this + 32);
    v19[1] = (utl::_RefCountBase *)v8;
    if ( v8 != nullptr )
      _InterlockedIncrement(v8 + 2);
    v9 = Csl::AsyncOperation<void>::Initialize(a2, v19);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v9,
        v18);
LABEL_10:
      if ( v4 != nullptr )
        ReleaseSRWLockExclusive(v4);
      return v10;
    }
    goto LABEL_28;
  }
  utl::make_shared<Csl::CompletionEvent<void>,>(v19);
  v12 = v19[0];
  if ( v19[0] == nullptr )
  {
    v10 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x775,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      v18);
    if ( v19[1] != nullptr )
      utl::_RefCountBase::_DecStrong(v19[1]);
    goto LABEL_10;
  }
  v20 = *(__m128i *)v19;
  v13 = _mm_srli_si128(*(__m128i *)v19, 8).m128i_u64[0];
  v14 = (utl::_RefCountBase *)v13;
  if ( v13 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v14 = v19[1];
    v12 = v19[0];
  }
  v15 = Csl::AsyncOperation<void>::Initialize(a2, &v20);
  v16 = v15;
  if ( v15 >= 0 )
  {
    *((_QWORD *)this + 31) = v12;
    v17 = *((utl::_RefCountBase **)this + 32);
    *((_QWORD *)this + 32) = v14;
    if ( v17 != nullptr )
      utl::_RefCountBase::_DecStrong(v17);
    SubmitThreadpoolWork(*((PTP_WORK *)this + 33));
LABEL_28:
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x777,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
    (const char *)(unsigned int)v15,
    v18);
  if ( v14 != nullptr )
    utl::_RefCountBase::_DecStrong(v14);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return v16;
}

// ==================== 0x180086468: Container::Manager::Core::Details::ContainerStorage::MaterializeContainerStorage(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::MaterializeContainerStorage(
        Container::Manager::Core::Details::ContainerStorage *this,
        __int64 a2,
        bool a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  int LastError; // ebx
  const char *v7; // r9
  PSECURITY_DESCRIPTOR *p_ObjectDescriptor; // rcx
  bool IsEnabled; // al
  _SECURITY_ATTRIBUTES *v10; // r8
  const Csl::Path *v11; // rcx
  __int64 v12; // rbx
  int StorageFolder; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // esi
  PSECURITY_DESCRIPTOR *p_hKey; // rcx
  int v19; // eax
  Csl::RegistryKeyAccess v20; // r8d
  int v21; // r14d
  bool v22; // cc
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  utl::_RefCountBase *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  utl::_RefCountBase *v32; // rcx
  Container::Manager::Core::Details::BindingStore *v33; // rcx
  int v34; // eax
  int v35; // eax
  const WCHAR *v36; // rcx
  const WCHAR *v37; // rax
  __int64 v38; // rdx
  PCWSTR *v39; // rsi
  int EmptyGuestStateFile; // eax
  const Csl::Path *v41; // rdx
  __int64 v42; // rdx
  const char *v43; // r9
  __int64 v44; // r9
  __int64 v45; // rdx
  int v46; // eax
  RTL_SRWLOCK *v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  Csl::RegistryKeyAccess v52; // r8d
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  int v61; // eax
  unsigned int v62; // edi
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-E0h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-D8h] BYREF
  PSECURITY_DESCRIPTOR ObjectDescriptor; // [rsp+30h] [rbp-D0h] BYREF
  PSECURITY_DESCRIPTOR v66[3]; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v68; // [rsp+58h] [rbp-A8h]
  _WORD v69[8]; // [rsp+60h] [rbp-A0h] BYREF
  void *v70[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v71; // [rsp+80h] [rbp-80h] BYREF
  __int64 v72; // [rsp+90h] [rbp-70h]
  HANDLE hObject; // [rsp+98h] [rbp-68h] BYREF
  struct _SECURITY_ATTRIBUTES v74; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v75[42]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v4 = *((_DWORD *)this + 36);
  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75,
    "ContainerStorageMaterialize",
    a3);
  v75[0] = &CmTraceProvider::ContainerStorageMaterialize::`vftable';
  CmTraceProvider::ContainerStorageMaterialize::StartActivity(
    (CmTraceProvider::ContainerStorageMaterialize *)v75,
    (const _GUID *)this,
    v4);
  v5 = Container::Manager::Core::Details::ContainerStorage::DeleteAllFilesystemArtifacts((LPCWSTR *)this);
  LastError = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7CA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v5,
      (int)SecurityDescriptor);
LABEL_118:
    v75[0] = &CmTraceProvider::ContainerStorageMaterialize::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75);
    return (unsigned int)LastError;
  }
  SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:SYG:SYD:AI(A;OICIID;FA;;;SY)(A;OICIID;FA;;;BA)(A;OICIID;0x1200a9;;;BU)(A;OICIID;0x1200a9;;;WD)",
          1u,
          &SecurityDescriptor,
          nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x7D4,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
                  v7);
LABEL_5:
    if ( SecurityDescriptor == nullptr )
      goto LABEL_118;
    ObjectDescriptor = SecurityDescriptor;
    p_ObjectDescriptor = &ObjectDescriptor;
LABEL_7:
    DestroyPrivateObjectSecurity(p_ObjectDescriptor);
    goto LABEL_118;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl);
  v11 = (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 48);
  if ( IsEnabled )
  {
    v12 = -1;
    hObject = (HANDLE)-1LL;
    memset(v66, 0, sizeof(v66));
    StorageFolder = Container::Manager::Core::Details::ContainerStorage::CreateStorageFolder(
                      v11,
                      SecurityDescriptor,
                      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&hObject,
                      (struct _FILE_ID_INFO *)v66);
    v17 = StorageFolder;
    if ( StorageFolder < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)StorageFolder,
        (int)SecurityDescriptor);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      if ( SecurityDescriptor != nullptr )
      {
        ObjectDescriptor = SecurityDescriptor;
        p_hKey = &ObjectDescriptor;
LABEL_116:
        DestroyPrivateObjectSecurity(p_hKey);
      }
LABEL_117:
      LastError = v17;
      goto LABEL_118;
    }
    qmemcpy((char *)this + 424, v66, 24);
    if ( *((_BYTE *)this + 448) == 0 )
      *((_BYTE *)this + 448) = 1;
    if ( (HANDLE *)((char *)this + 416) == &hObject )
      v12 = (__int64)hObject;
    else
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 416),
        hObject);
    ObjectDescriptor = nullptr;
    v19 = Csl::RegistryTransaction::Initialize(
            (Csl::RegistryTransaction *)&ObjectDescriptor,
            v14,
            v15,
            v16,
            (int)SecurityDescriptor);
    v21 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v19,
        (int)SecurityDescriptor);
      Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&ObjectDescriptor);
      v22 = (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_21:
      if ( v22 )
        CloseHandle((HANDLE)v12);
      if ( SecurityDescriptor != nullptr )
      {
        v66[0] = SecurityDescriptor;
        DestroyPrivateObjectSecurity(v66);
      }
      LastError = v21;
      goto LABEL_118;
    }
    v66[0] = nullptr;
    v23 = Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKeyTransacted(
            this,
            (const Csl::RegistryTransaction *)&ObjectDescriptor,
            v20,
            (Csl::RegistryKey *)v66);
    v21 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7EE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v23,
        (int)SecurityDescriptor);
      if ( v66[0] != nullptr )
        RegCloseKey((HKEY)v66[0]);
      Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&ObjectDescriptor);
      v22 = (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL;
      goto LABEL_21;
    }
    if ( *((_BYTE *)this + 448) == 0 )
      __int2c();
    v17 = Container::Manager::Core::Details::PersistStorageFolderIdentity((Csl::RegistryKey *)v66);
    if ( v17 < 0 )
    {
      v27 = 2031;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v17,
        (int)SecurityDescriptor);
      if ( v66[0] != nullptr )
        RegCloseKey((HKEY)v66[0]);
      Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&ObjectDescriptor);
      if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle((HANDLE)v12);
      if ( SecurityDescriptor == nullptr )
        goto LABEL_117;
      v66[0] = SecurityDescriptor;
      p_hKey = v66;
      goto LABEL_116;
    }
    v17 = Csl::RegistryTransaction::Commit(
            (Csl::RegistryTransaction *)&ObjectDescriptor,
            v24,
            v25,
            v26,
            (int)SecurityDescriptor);
    if ( v17 < 0 )
    {
      v27 = 2032;
      goto LABEL_34;
    }
    if ( v66[0] != nullptr )
      RegCloseKey((HKEY)v66[0]);
    Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&ObjectDescriptor);
    if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle((HANDLE)v12);
  }
  else
  {
    *(_QWORD *)&v74.nLength = 24;
    *(_QWORD *)&v74.bInheritHandle = 0;
    v74.lpSecurityDescriptor = SecurityDescriptor;
    v34 = Csl::CreateDirectoryRecursive((LPCWSTR *)v11, &v74, v10);
    LastError = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7FC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v34,
        (int)SecurityDescriptor);
      goto LABEL_5;
    }
  }
  *((_QWORD *)this + 40) = 0;
  v28 = *((utl::_RefCountBase **)this + 41);
  *((_QWORD *)this + 41) = 0;
  if ( v28 != nullptr )
    utl::_RefCountBase::_DecStrong(v28);
  v29 = (__int64 *)utl::make_shared<Container::Manager::Core::Details::BindingStore,>(v66);
  v30 = *v29;
  v31 = v29[1];
  *v29 = 0;
  v29[1] = 0;
  *((_QWORD *)this + 40) = v30;
  v32 = *((utl::_RefCountBase **)this + 41);
  *((_QWORD *)this + 41) = v31;
  if ( v32 != nullptr )
    utl::_RefCountBase::_DecStrong(v32);
  if ( v66[1] != nullptr )
    utl::_RefCountBase::_DecStrong((utl::_RefCountBase *)v66[1]);
  v33 = *((Container::Manager::Core::Details::BindingStore **)this + 40);
  if ( v33 == nullptr )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x807,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      (int)SecurityDescriptor);
LABEL_66:
    if ( SecurityDescriptor == nullptr )
      goto LABEL_118;
    v66[0] = SecurityDescriptor;
LABEL_59:
    p_ObjectDescriptor = v66;
    goto LABEL_7;
  }
  v35 = Container::Manager::Core::Details::BindingStore::Initialize(
          v33,
          (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 112));
  LastError = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x809,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v35,
      (int)SecurityDescriptor);
    if ( SecurityDescriptor == nullptr )
      goto LABEL_118;
    v66[0] = SecurityDescriptor;
    goto LABEL_59;
  }
  v36 = v69;
  lpExistingFileName = v69;
  v37 = v69;
  v68 = v69;
  v69[0] = 0;
  if ( *((_DWORD *)this + 4) == 1 )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&lpExistingFileName,
            *(const unsigned __int16 **)(*((_QWORD *)this + 42) + 80LL),
            (__int64)(*(_QWORD *)(*((_QWORD *)this + 42) + 88LL) - *(_QWORD *)(*((_QWORD *)this + 42) + 80LL)) >> 1) )
    {
      LastError = -2147024882;
      v38 = 2072;
LABEL_63:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)LastError,
        (int)SecurityDescriptor);
LABEL_64:
      if ( lpExistingFileName != v69 )
        operator delete((void *)lpExistingFileName, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_66;
    }
    v37 = v68;
    v36 = lpExistingFileName;
  }
  v39 = (PCWSTR *)((char *)this + 80);
  if ( v37 == v36 )
  {
    EmptyGuestStateFile = HcsCreateEmptyGuestStateFile(*v39);
    LastError = EmptyGuestStateFile;
    if ( EmptyGuestStateFile < 0 )
    {
      v42 = 1197;
LABEL_79:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
        (const char *)(unsigned int)EmptyGuestStateFile,
        (int)SecurityDescriptor);
      goto LABEL_80;
    }
  }
  else if ( !CopyFileW(v36, *v39, true) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4B2,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\storage\\lib\\cmstorage.cpp",
                  v43);
    if ( LastError < 0 )
    {
LABEL_80:
      v38 = 2077;
      goto LABEL_63;
    }
    goto LABEL_74;
  }
  EmptyGuestStateFile = Csl::GrantVmGroupAccess(
                          (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 80),
                          v41);
  LastError = EmptyGuestStateFile;
  if ( EmptyGuestStateFile < 0 )
  {
    v42 = 1207;
    goto LABEL_79;
  }
LABEL_74:
  *(_OWORD *)v70 = 0;
  v71 = 0;
  v72 = 0;
  if ( *((_DWORD *)this + 36) == 1 )
  {
    v46 = Container::Manager::Core::Details::ContainerStorage::MaterializeVhd(this, (utl::optional<Csl::Path> *)v70);
    LastError = v46;
    if ( v46 < 0 )
    {
      v45 = 2085;
      goto LABEL_85;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 36) != 2 )
    {
      LastError = -2147418113;
      v44 = 2147549183LL;
      v45 = 2098;
LABEL_86:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v45,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)v44,
        (int)SecurityDescriptor);
      if ( (_BYTE)v72 != 0 && v70[0] != &v71 )
        operator delete(v70[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_64;
    }
    v46 = Container::Manager::Core::Details::ContainerStorage::MaterializeStorageSpace(
            this,
            (utl::optional<Csl::Path> *)v70);
    LastError = v46;
    if ( v46 < 0 )
    {
      v45 = 2091;
LABEL_85:
      v44 = (unsigned int)v46;
      goto LABEL_86;
    }
  }
  v47 = (RTL_SRWLOCK *)((char *)this + 232);
  AcquireSRWLockExclusive((PSRWLOCK)this + 29);
  if ( *((_DWORD *)this + 60) == 3 )
  {
    v62 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x870,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
            (const char *)0x12F,
            (unsigned int)SecurityDescriptor);
    if ( v47 != nullptr )
      ReleaseSRWLockExclusive(v47);
    if ( (_BYTE)v72 != 0 && v70[0] != &v71 )
      operator delete(v70[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpExistingFileName != v69 )
      operator delete((void *)lpExistingFileName, (const std::nothrow_t *)&std::nothrow);
    if ( SecurityDescriptor != nullptr )
    {
      ObjectDescriptor = SecurityDescriptor;
      DestroyPrivateObjectSecurity(&ObjectDescriptor);
    }
    v75[0] = &CmTraceProvider::ContainerStorageMaterialize::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75);
    return v62;
  }
  else
  {
    v66[0] = nullptr;
    v51 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)v66, v48, v49, v50, (int)SecurityDescriptor);
    v17 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x841,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v51,
        (int)SecurityDescriptor);
LABEL_107:
      Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)v66);
      if ( this != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
      if ( (_BYTE)v72 != 0 && v70[0] != &v71 )
        operator delete(v70[0], (const std::nothrow_t *)&std::nothrow);
      if ( lpExistingFileName != v69 )
        operator delete((void *)lpExistingFileName, (const std::nothrow_t *)&std::nothrow);
      if ( SecurityDescriptor == nullptr )
        goto LABEL_117;
      p_hKey = (PSECURITY_DESCRIPTOR *)&hKey;
      hKey = (HKEY)SecurityDescriptor;
      goto LABEL_116;
    }
    hKey = nullptr;
    v17 = Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKeyTransacted(
            this,
            (const Csl::RegistryTransaction *)v66,
            v52,
            (Csl::RegistryKey *)&hKey);
    if ( v17 < 0 )
    {
      v53 = 2120;
      goto LABEL_105;
    }
    if ( (*((_BYTE *)this + 272) & 1) != 0 )
    {
      if ( (_BYTE)v72 == 0 )
        __int2c();
      v17 = Csl::RegistryKey::SetPathValue(
              (Csl::RegistryKey *)&hKey,
              L"EncryptionKeyPath",
              (const unsigned __int16 **)v70);
      if ( v17 < 0 )
      {
        v53 = 2126;
        goto LABEL_105;
      }
    }
    v17 = Csl::RegistryKey::DeleteValue(&hKey, L"MaxSizeInBytes");
    if ( v17 < 0 )
    {
      v53 = 2132;
      goto LABEL_105;
    }
    v17 = Csl::RegistryKey::SetDwordValue(&hKey, L"State", 2);
    if ( v17 < 0 )
    {
      v53 = 2136;
      goto LABEL_105;
    }
    v17 = Csl::RegistryTransaction::Commit((Csl::RegistryTransaction *)v66, v54, v55, v56, (int)SecurityDescriptor);
    if ( v17 < 0 )
    {
      v53 = 2139;
LABEL_105:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v53,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v17,
        (int)SecurityDescriptor);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      goto LABEL_107;
    }
    if ( (*((_BYTE *)this + 272) & 2) == 0 )
    {
      v61 = Csl::RegistryKey::Flush(&hKey, v57, v58, v59, (unsigned int)SecurityDescriptor);
      if ( v61 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x862,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
          (const char *)(unsigned int)v61,
          (int)SecurityDescriptor);
    }
    *((_DWORD *)this + 60) = 2;
    if ( (*((_BYTE *)this + 272) & 1) != 0 )
      utl::optional<Csl::Path>::operator=(
        (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 280),
        (utl::optional<Csl::Path> *)v70);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)v66);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75,
      0);
    if ( this != (Container::Manager::Core::Details::ContainerStorage *)-232LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
    if ( (_BYTE)v72 != 0 && v70[0] != &v71 )
      operator delete(v70[0], (const std::nothrow_t *)&std::nothrow);
    if ( lpExistingFileName != v69 )
      operator delete((void *)lpExistingFileName, (const std::nothrow_t *)&std::nothrow);
    if ( SecurityDescriptor != nullptr )
    {
      ObjectDescriptor = SecurityDescriptor;
      DestroyPrivateObjectSecurity(&ObjectDescriptor);
    }
    v75[0] = &CmTraceProvider::ContainerStorageMaterialize::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v75);
    return 0;
  }
}

// ==================== 0x180086ed0: Container::Manager::Core::Details::ContainerStorage::MaterializeContainerStorageThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::ContainerStorage::MaterializeContainerStorageThread(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  __int64 v4; // rdx
  bool v5; // r8
  int v6; // esi
  RTL_SRWLOCK *Ptr; // rcx
  utl::_RefCountBase *v8; // rcx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CallbackMayRunLong(Instance) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x78D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      v9);
  v6 = Container::Manager::Core::Details::ContainerStorage::MaterializeContainerStorage(
         (Container::Manager::Core::Details::ContainerStorage *)Context,
         v4,
         v5);
  AcquireSRWLockExclusive(Context + 29);
  Ptr = (RTL_SRWLOCK *)Context[31].Ptr;
  if ( v6 >= 0 )
  {
    Csl::CompletionEvent<void>::CompleteInternal(Ptr, 0);
  }
  else
  {
    Csl::CompletionEvent<void>::CompleteInternal(Ptr, v6);
    Context[31].Ptr = nullptr;
    v8 = (utl::_RefCountBase *)Context[32].Ptr;
    Context[32].Ptr = nullptr;
    if ( v8 != nullptr )
      utl::_RefCountBase::_DecStrong(v8);
  }
  if ( Context != (RTL_SRWLOCK *)-232LL )
    ReleaseSRWLockExclusive(Context + 29);
}

// ==================== 0x180087754: Container::Manager::Core::Details::ContainerStorage::Move(Container::Manager::Core::Details::ContainerStorage &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::Move(
        Container::Manager::Core::Details::ContainerStorage *this,
        Container::Manager::Core::Details::ContainerStorage *a2)
{
  RTL_SRWLOCK *v4; // rsi
  RTL_SRWLOCK *Ptr; // r15
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // esi
  void **v10; // rsi
  int v11; // eax
  unsigned int v12; // r14d
  char v13; // al
  __int128 v14; // xmm3
  __int64 v15; // xmm2_8
  Container::Manager::Core::Details::BindingStore *v16; // rsi
  const char *v17; // r9
  int v18; // eax
  Csl::RegistryKeyAccess v19; // edx
  unsigned int v20; // edi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  utl::_RefCountBase *v24; // rcx
  Container::Manager::Core::Details::BindingStore *v25; // [rsp+20h] [rbp-10h] BYREF
  utl::_RefCountBase *v26; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HKEY hKey; // [rsp+58h] [rbp+28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl);
  v4 = *((RTL_SRWLOCK **)a2 + 40);
  AcquireSRWLockShared(v4);
  Ptr = (RTL_SRWLOCK *)v4[8].Ptr;
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
  if ( Ptr != &v4[6] )
  {
    v6 = 0x80004001;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBA5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x80004001LL,
      (int)v25);
    return v6;
  }
  v8 = Container::Manager::Core::Details::ContainerStorage::DeleteAllFilesystemArtifacts((LPCWSTR *)this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBAA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v8,
      (int)v25);
    return v9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl) )
  {
    v10 = (void **)((char *)a2 + 416);
    v11 = Container::Manager::Core::Details::ContainerStorage::RenameStorageFolder(
            *((HANDLE *)a2 + 52),
            (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 48));
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v11,
        (int)v25);
      return v12;
    }
    v13 = *((_BYTE *)a2 + 448);
    if ( *((_BYTE *)this + 448) != 0 )
    {
      if ( v13 != 0 )
      {
        v14 = *(_OWORD *)((char *)this + 424);
        v15 = *((_QWORD *)this + 55);
        *(_OWORD *)((char *)this + 424) = *(_OWORD *)((char *)a2 + 424);
        *((_QWORD *)this + 55) = *((_QWORD *)a2 + 55);
        *(_OWORD *)((char *)a2 + 424) = v14;
        *((_QWORD *)a2 + 55) = v15;
      }
      else
      {
        *(_OWORD *)((char *)a2 + 424) = *(_OWORD *)((char *)this + 424);
        *((_QWORD *)a2 + 55) = *((_QWORD *)this + 55);
        *((_BYTE *)a2 + 448) = 1;
        *((_BYTE *)this + 448) = 0;
      }
    }
    else if ( v13 != 0 )
    {
      *(_OWORD *)((char *)this + 424) = *(_OWORD *)((char *)a2 + 424);
      *((_QWORD *)this + 55) = *((_QWORD *)a2 + 55);
      *((_BYTE *)this + 448) = 1;
      *((_BYTE *)a2 + 448) = 0;
    }
    if ( (void **)((char *)this + 416) != v10 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 416),
        *v10);
      *v10 = (void *)-1LL;
    }
  }
  else if ( !MoveFileW(*((LPCWSTR *)a2 + 6), *((LPCWSTR *)this + 6)) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xBC5,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
             v17);
  }
  utl::make_shared<Container::Manager::Core::Details::BindingStore,>(&v25);
  v16 = v25;
  if ( v25 == nullptr )
  {
    v6 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBCA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    return v6;
  }
  v18 = Container::Manager::Core::Details::BindingStore::Initialize(
          v25,
          (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 112));
  v20 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBCC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v18,
      (int)v25);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    return v20;
  }
  hKey = nullptr;
  v21 = Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKey(
          this,
          v19,
          (Csl::RegistryKey *)&hKey);
  v20 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v21,
      (int)v25);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    return v20;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 448) == 0 )
      __int2c();
    v22 = Container::Manager::Core::Details::PersistStorageFolderIdentity((Csl::RegistryKey *)&hKey);
    v20 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v22,
        (int)v25);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      if ( v26 != nullptr )
        utl::_RefCountBase::_DecStrong(v26);
      return v20;
    }
  }
  v23 = Csl::RegistryKey::SetDwordValue(&hKey, L"State", 2);
  v20 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBDA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v23,
      (int)v25);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( v26 != nullptr )
      utl::_RefCountBase::_DecStrong(v26);
    return v20;
  }
  *((_DWORD *)this + 60) = 2;
  *((_QWORD *)this + 40) = v16;
  v24 = *((utl::_RefCountBase **)this + 41);
  *((_QWORD *)this + 41) = v26;
  if ( v24 != nullptr )
    utl::_RefCountBase::_DecStrong(v24);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x180087b60: Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKey(Csl::RegistryKeyAccess,Csl::RegistryKey &) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKey(
        Csl **this,
        Csl::RegistryKeyAccess a2,
        Csl::RegistryKey *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  _GUID v8; // [rsp+20h] [rbp-20h] BYREF
  _WORD v9[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *(_QWORD *)&v8.Data1 = v9;
  v9[0] = 0;
  *(_QWORD *)v8.Data4 = v9;
  v5 = Csl::GuidToString((Csl *)this, &v8, a3);
  if ( v5 < 0 )
  {
    v6 = 3068;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v5,
      v8.Data1);
    if ( *(_WORD **)&v8.Data1 != v9 )
      operator delete(*(void **)&v8.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v5;
  }
  v5 = Csl::OpenRegistryKey(*(this + 5), *(const WCHAR **)&v8.Data1, (const unsigned __int16 *)0x2001F, (HKEY *)a3);
  if ( v5 < 0 )
  {
    v6 = 3069;
    goto LABEL_3;
  }
  if ( *(_WORD **)&v8.Data1 != v9 )
    operator delete(*(void **)&v8.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180087c3c: Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKeyTransacted(Csl::RegistryTransaction const &,Csl::RegistryKeyAccess,Csl::RegistryKey &) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKeyTransacted(
        Csl **this,
        void **a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3,
        HKEY *a4)
{
  int v7; // ebx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-30h]
  _GUID v12; // [rsp+30h] [rbp-20h] BYREF
  _WORD v13[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_QWORD *)&v12.Data1 = v13;
  *(_QWORD *)v12.Data4 = v13;
  v13[0] = 0;
  v7 = Csl::GuidToString((Csl *)this, &v12, a3);
  if ( v7 < 0 )
  {
    v9 = 3102;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v7,
      v11);
    if ( *(_WORD **)&v12.Data1 != v13 )
      operator delete(*(void **)&v12.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v7 = Csl::OpenRegistryKeyTransacted(*(this + 5), *(const WCHAR **)&v12.Data1, v8, *a2, a4);
  if ( v7 < 0 )
  {
    v9 = 3106;
    goto LABEL_3;
  }
  if ( *(_WORD **)&v12.Data1 != v13 )
    operator delete(*(void **)&v12.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18008932c: Container::Manager::Core::Details::ContainerStorage::QueryInformation(Container::Manager::Core::ContainerStorageInformation &) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::QueryInformation(
        const unsigned __int16 **this,
        Container::Manager::Core::ContainerStorageInformation *a2)
{
  int StorageChain; // esi
  __int64 v5; // rdx
  GUID v7; // xmm1
  int v8; // r9d
  bool v9; // zf
  char v10; // dl
  char v11; // r8
  unsigned int v12; // edi
  __int64 v13; // rdx
  __m128i v14; // xmm1
  __m128i *v15; // rcx
  void *v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+50h] [rbp-B0h] BYREF
  void *v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+72h] [rbp-8Eh]
  int v24; // [rsp+7Ah] [rbp-86h]
  __int16 v25; // [rsp+7Eh] [rbp-82h]
  _DWORD v26[2]; // [rsp+80h] [rbp-80h] BYREF
  void *v27[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v28; // [rsp+98h] [rbp-68h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h]
  void *v30[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-30h]
  GUID v33; // [rsp+D8h] [rbp-28h]
  __m128i v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v36; // [rsp+100h] [rbp+0h]
  __m128i v37; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v17 = -1;
  *(__m128i *)v16 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  StorageChain = Container::Manager::Core::Details::ContainerStorage::GetStorageChain(
                   (Container::Manager::Core::Details::ContainerStorage *)this,
                   (struct utl::vector<Container::Manager::Core::Details::ContainerStorage const *, class utl::allocator<Container::Manager::Core::Details::ContainerStorage const *>> *)v16);
  if ( StorageChain < 0 )
  {
    v5 = 3137;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)StorageChain,
      (int)v16[0]);
    if ( v16[0] != (void *)-1LL )
    {
      v16[1] = v16[0];
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    }
    return (unsigned int)StorageChain;
  }
  v18 = 0;
  StorageChain = Container::Manager::Core::Details::ContainerStorage::GetMaxSizeInBytes(
                   (Container::Manager::Core::Details::ContainerStorage *)this,
                   &v18);
  if ( StorageChain < 0 )
  {
    v5 = 3144;
    goto LABEL_3;
  }
  v7 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v8 = *((_DWORD *)this + 60);
  v26[1] = v8;
  v9 = (*(_BYTE *)(this + 34) & 1) == 0;
  v29 = 0;
  v10 = 0;
  v32 = 0;
  v11 = 0;
  v35 = 0;
  v26[0] = *((_DWORD *)this + 36);
  v36 = v18;
  *(_OWORD *)v27 = 0;
  LOBYTE(v27[0]) = 0;
  *(_OWORD *)v30 = 0;
  v33 = 0;
  LOBYTE(v30[0]) = 0;
  v37 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v28 = 0;
  LOBYTE(v33.Data1) = 0;
  v31 = 0;
  v34 = 0;
  v37 = *(__m128i *)(*(_QWORD *)(*(_QWORD *)v16[0] + 344LL) + 140LL);
  if ( !v9 && v8 == 2 )
  {
    v23 = 0;
    v21[0] = &v22;
    v24 = 0;
    v21[1] = &v22;
    v25 = 0;
    v22 = 0;
    utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)v27, (Csl::Path *)v21);
    if ( v21[0] != &v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27,
            *(this + 35),
            *(this + 36) - *(this + 35)) )
    {
      v12 = 0x8007000E;
      v13 = 3165;
      goto LABEL_14;
    }
    v11 = v35;
    v10 = v32;
    v7 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  }
  if ( *((_DWORD *)this + 36) == 1 )
  {
    v20 = 0u;
    v15 = &v20;
    v19[0] = &v20;
    v19[1] = &v20;
    if ( v10 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
      v15 = (__m128i *)v19[0];
    }
    else
    {
      LOBYTE(v32) = 1;
      v30[0] = &v31;
      v30[1] = &v31;
      v31 = v20;
    }
    if ( v15 != &v20 )
      operator delete(v15, (const std::nothrow_t *)&std::nothrow);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
      *(this + 19),
      *(this + 20) - *(this + 19));
  }
  else
  {
    if ( *((_DWORD *)this + 36) != 2 )
    {
      v12 = 0x80004005;
      v13 = 3198;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)v12,
        (int)v16[0]);
      if ( (_BYTE)v32 != 0 && v30[0] != &v31 )
        operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v29 != 0 && v27[0] != &v28 )
        operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
      if ( v16[0] != (void *)-1LL )
      {
        v16[1] = v16[0];
        operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
      }
      return v12;
    }
    v33 = v7;
    v34 = (__m128i)v7;
    if ( v11 == 0 )
      LOBYTE(v35) = 1;
    v14 = *((__m128i *)this + 12);
    v33 = *((GUID *)this + 13);
    v34 = v14;
  }
  Container::Manager::Core::ContainerStorageInformation::operator=(
    a2,
    (struct Container::Manager::Core::ContainerStorageInformation *)v26);
  if ( (_BYTE)v32 != 0 && v30[0] != &v31 )
    operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_BYTE)v29 != 0 && v27[0] != &v28 )
    operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
  if ( v16[0] != (void *)-1LL )
  {
    v16[1] = v16[0];
    operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
  }
  return 0;
}

// ==================== 0x1800896d4: Container::Manager::Core::Details::ContainerStorage::RenameStorageFolder(void *,Csl::Path const &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ContainerStorage::RenameStorageFolder(
        HANDLE FileHandle,
        const Csl::Path *this)
{
  int v4; // eax
  unsigned int v5; // ebx
  NTSTATUS v7; // edi
  void *v8; // rcx
  bool v9; // cc
  size_t v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rdi
  NTSTATUS v13; // eax
  int AllocationSize; // [rsp+20h] [rbp-E0h]
  int AllocationSizea; // [rsp+20h] [rbp-E0h]
  int AllocationSizeb; // [rsp+20h] [rbp-E0h]
  void *v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v18[8]; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+80h] [rbp-80h] BYREF
  char *v20; // [rsp+88h] [rbp-78h]
  _WORD v21[8]; // [rsp+90h] [rbp-70h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-60h] BYREF
  PVOID FileInformation[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-40h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-8h] BYREF
  struct _IO_STATUS_BLOCK v27; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  void *FileHandlea; // [rsp+160h] [rbp+60h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl,
    (wil::ReportingKind)this);
  v17[0] = v18;
  v17[1] = v18;
  v18[0] = 0;
  if ( Csl::Path::GetParentPath(this, (Csl::Path *)v17) == 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x535,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      AllocationSize);
LABEL_32:
    if ( v17[0] != v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  UnicodeString = 0;
  v4 = RtlDosPathNameToNtPathName_U_WithStatus(v17[0], &UnicodeString, 0, 0);
  if ( v4 < 0 )
  {
    v5 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x53D,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
           (const char *)(unsigned int)v4,
           AllocationSize);
LABEL_5:
    if ( v17[0] != v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 4160;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &UnicodeString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  FileHandlea = (void *)-1LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandlea,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v7 = NtCreateFile(
         &FileHandlea,
         0x24u,
         &ObjectAttributes,
         &IoStatusBlock,
         nullptr,
         0x80u,
         3u,
         1u,
         0x204001u,
         nullptr,
         0);
  RtlFreeUnicodeString(&UnicodeString);
  if ( v7 < 0 )
  {
    v5 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x558,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
           (const char *)(unsigned int)v7,
           AllocationSizea);
    v8 = FileHandlea;
    v9 = (char *)FileHandlea - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_10:
    if ( v9 )
      CloseHandle(v8);
    goto LABEL_5;
  }
  Src = v21;
  v20 = (char *)v21;
  v21[0] = 0;
  if ( !Csl::Path::GetFileName(
          this,
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&Src) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      AllocationSizea);
LABEL_28:
    if ( Src != v21 )
      operator delete(Src, (const std::nothrow_t *)&std::nothrow);
    if ( (char *)FileHandlea - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(FileHandlea);
    goto LABEL_32;
  }
  v10 = 2 * ((v20 - (_BYTE *)Src) >> 1);
  if ( v10 > 0xFFFFFFFF )
  {
    v11 = 1374;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8000FFFFLL,
      AllocationSizea);
    if ( Src != v21 )
      operator delete(Src, (const std::nothrow_t *)&std::nothrow);
    if ( (char *)FileHandlea - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(FileHandlea);
    if ( v17[0] != v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    return 2147549183LL;
  }
  if ( v10 + 20 > 0xFFFFFFFF )
  {
    v11 = 1378;
    goto LABEL_18;
  }
  *(__m128i *)FileInformation = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v24 = -1;
  if ( !utl::vector<unsigned char,utl::allocator<unsigned char>>::resize(
          (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)FileInformation,
          v10 + 20) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x566,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      AllocationSizea);
    if ( FileInformation[0] != (PVOID)-1LL )
      operator delete(FileInformation[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_28;
  }
  v12 = FileInformation[0];
  memset_0(FileInformation[0], 0, v10 + 20);
  *(_BYTE *)v12 = 0;
  v12[1] = FileHandlea;
  *((_DWORD *)v12 + 4) = v10;
  memcpy_0((char *)v12 + 20, Src, v10);
  v27 = 0;
  v13 = NtSetInformationFile(FileHandle, &v27, v12, v10 + 20, FileRenameInformation);
  if ( v13 < 0 )
  {
    v5 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x57A,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
           (const char *)(unsigned int)v13,
           AllocationSizeb);
    if ( v12 != (_QWORD *)-1LL )
      operator delete(v12, (const std::nothrow_t *)&std::nothrow);
    if ( Src != v21 )
      operator delete(Src, (const std::nothrow_t *)&std::nothrow);
    v8 = FileHandlea;
    v9 = (char *)FileHandlea - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_10;
  }
  if ( v12 != (_QWORD *)-1LL )
    operator delete(v12, (const std::nothrow_t *)&std::nothrow);
  if ( Src != v21 )
    operator delete(Src, (const std::nothrow_t *)&std::nothrow);
  if ( (char *)FileHandlea - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(FileHandlea);
  if ( v17[0] != v18 )
    operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180089bf4: Container::Manager::Core::Details::ContainerStorage::Resize(unsigned __int64,void *) ====================
int __fastcall Container::Manager::Core::Details::ContainerStorage::Resize(
        Container::Manager::Core::Details::ContainerStorage *this,
        unsigned __int64 a2,
        void *a3)
{
  int MaxSizeInBytes; // eax
  Csl::RegistryKeyAccess v8; // edx
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // eax
  int v13; // eax
  HKEY hKey; // [rsp+20h] [rbp-50h] BYREF
  __int16 v15; // [rsp+28h] [rbp-48h] BYREF
  _WORD *v16; // [rsp+30h] [rbp-40h]
  _WORD *v17; // [rsp+38h] [rbp-38h]
  _WORD v18[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h]
  unsigned __int64 v20[2]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl);
  if ( *((_DWORD *)this + 36) != 1 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDF8,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
             (const char *)0x32,
             (unsigned int)hKey);
  v20[0] = 0;
  MaxSizeInBytes = Container::Manager::Core::Details::ContainerStorage::GetMaxSizeInBytes(this, v20);
  v9 = MaxSizeInBytes;
  if ( MaxSizeInBytes < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE00,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)MaxSizeInBytes,
      (int)hKey);
    return v9;
  }
  hKey = nullptr;
  v10 = Container::Manager::Core::Details::ContainerStorage::OpenBackingRegistryKey(
          (Csl **)this,
          v8,
          (Csl::RegistryKey *)&hKey);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE04,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v10,
      (int)hKey);
    goto LABEL_8;
  }
  v15 = 0;
  v16 = v18;
  v17 = v18;
  v18[0] = 0;
  v19 = 0;
  if ( *((_BYTE *)this + 184) == 0 )
    __int2c();
  v9 = Csl::VirtualDisk::Open(
         (Csl::VirtualDisk *)&v15,
         (Container::Manager::Core::Details::ContainerStorage *)((char *)this + 152),
         (_OPEN_VIRTUAL_DISK_FLAG)640);
  if ( v9 < 0 )
  {
    v11 = 3595;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v9,
      (int)hKey);
LABEL_15:
    Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v15);
LABEL_8:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v9;
  }
  if ( a2 < v20[0] )
  {
    if ( a2 < 0xA00000000LL )
    {
      v9 = -2147024809;
      v11 = 3607;
      goto LABEL_14;
    }
    v9 = Csl::VirtualDisk::Compact((Csl::VirtualDisk *)&v15, a3);
    if ( v9 == -2147023901 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE20,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
             (const char *)0x4C7,
             (unsigned int)hKey);
      goto LABEL_15;
    }
    if ( v9 < 0 )
    {
      v11 = 3619;
      goto LABEL_14;
    }
  }
  v20[0] = 1;
  v20[1] = a2;
  v12 = ResizeVirtualDisk(v19, 0, v20, 0);
  if ( v12 != 0 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x504,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
           (const char *)v12,
           (unsigned int)hKey);
    if ( v9 < 0 )
    {
      v11 = 3623;
      goto LABEL_14;
    }
  }
  v13 = Csl::RegistryKey::SetQwordValue(&hKey, L"MaxSizeInBytes", a2);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE2C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v13,
      (int)hKey);
  v20[0] = a2;
  LOBYTE(v20[1]) = 1;
  *(_OWORD *)((char *)this + 392) = *(_OWORD *)v20;
  Csl::VirtualDisk::~VirtualDisk((Csl::VirtualDisk *)&v15);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18008a6a4: Container::Manager::Core::Details::ContainerStorage::SetDeleteOnClose(bool,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::SetDeleteOnClose(
        RTL_SRWLOCK *this,
        char a2,
        void *a3)
{
  RTL_SRWLOCK *v3; // rbx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v7; // r8
  int v8; // eax
  const unsigned __int16 *v9; // r8
  int v10; // edi
  Csl *v12; // rcx
  __int64 v13; // rdx
  int v14; // edi
  int v15; // eax
  unsigned int v16; // r14d
  HKEY v17; // rcx
  int v18; // [rsp+20h] [rbp-30h]
  _GUID v19; // [rsp+30h] [rbp-20h] BYREF
  _WORD v20[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF

  v3 = this + 29;
  AcquireSRWLockExclusive(this + 29);
  *(_QWORD *)&v19.Data1 = v20;
  v20[0] = 0;
  *(_QWORD *)v19.Data4 = v20;
  v8 = Csl::GuidToString((Csl *)this, &v19, v7);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v8,
      v18);
LABEL_3:
    if ( *(_WORD **)&v19.Data1 != v20 )
      operator delete(*(void **)&v19.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( v3 != nullptr )
      ReleaseSRWLockExclusive(v3);
    return (unsigned int)v10;
  }
  v12 = *((Csl **)this + 5);
  hKey = nullptr;
  if ( a3 != nullptr )
  {
    v10 = Csl::OpenRegistryKeyTransacted(v12, *(const WCHAR **)&v19.Data1, v9, a3, &hKey);
    if ( v10 < 0 )
    {
      v13 = 2570;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v10,
        v18);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      goto LABEL_3;
    }
  }
  else
  {
    v10 = Csl::OpenRegistryKey(v12, *(const WCHAR **)&v19.Data1, (const unsigned __int16 *)0x2001F, &hKey);
    if ( v10 < 0 )
    {
      v13 = 2562;
      goto LABEL_11;
    }
  }
  v14 = *((_DWORD *)this + 68) | 2;
  if ( a2 == 0 )
    v14 = *(_DWORD *)(this + 34) & 0xFFFFFFFD;
  v15 = Csl::RegistryKey::SetDwordValue(&hKey, L"Flags", v14);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v17 = hKey;
    *((_DWORD *)this + 68) = v14;
    if ( v17 != nullptr )
      RegCloseKey(v17);
    if ( *(_WORD **)&v19.Data1 != v20 )
      operator delete(*(void **)&v19.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( v3 != nullptr )
      ReleaseSRWLockExclusive(v3);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v15,
      v18);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( *(_WORD **)&v19.Data1 != v20 )
      operator delete(*(void **)&v19.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( v3 != nullptr )
      ReleaseSRWLockExclusive(v3);
    return v16;
  }
}

// ==================== 0x18008a8c0: Container::Manager::Core::Details::ContainerStorage::SetDeleteOnCloseMemoryState(bool) ====================
void __fastcall Container::Manager::Core::Details::ContainerStorage::SetDeleteOnCloseMemoryState(
        RTL_SRWLOCK *this,
        char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 29;
  AcquireSRWLockExclusive(this + 29);
  if ( a2 != 0 )
    *((_DWORD *)this + 68) |= 2u;
  else
    *((_DWORD *)this + 68) &= ~2u;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x18008a92c: Container::Manager::Core::Details::ContainerStorage::SetFlagsLocked(Container::Manager::Core::Details::ContainerStorageFlags) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::SetFlagsLocked(
        Csl **this,
        int a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  int v6; // ebx
  Csl *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  _GUID v14; // [rsp+20h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HKEY hKey; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)&v14.Data1 = v15;
  *(_QWORD *)v14.Data4 = v15;
  v15[0] = 0;
  v5 = Csl::GuidToString((Csl *)this, &v14, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v5,
      v14.Data1);
LABEL_3:
    if ( *(_WORD **)&v14.Data1 != v15 )
      operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v6;
  }
  v8 = *(this + 5);
  hKey = nullptr;
  v6 = Csl::OpenRegistryKey(v8, *(const WCHAR **)&v14.Data1, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v6 < 0 )
  {
    v9 = 3936;
    goto LABEL_8;
  }
  v6 = Csl::RegistryKey::SetDwordValue(&hKey, L"Flags", a2);
  if ( v6 < 0 )
  {
    v9 = 3939;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v6,
      v14.Data1);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  *((_DWORD *)this + 68) = a2;
  v13 = Csl::RegistryKey::Flush(&hKey, v10, v11, v12, v14.Data1);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF67,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v13,
      v14.Data1);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( *(_WORD **)&v14.Data1 != v15 )
    operator delete(*(void **)&v14.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18008aa8c: Container::Manager::Core::Details::ContainerStorage::SetMergeInProgress(bool,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::SetMergeInProgress(
        RTL_SRWLOCK *this,
        __int64 a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  const unsigned __int16 *v6; // r8
  int v7; // ebx
  Csl *v9; // rcx
  __int64 v10; // rdx
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r14d
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+20h] [rbp-30h]
  _GUID v20; // [rsp+30h] [rbp-20h] BYREF
  _WORD v21[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF

  *(_QWORD *)&v20.Data1 = v21;
  v21[0] = 0;
  *(_QWORD *)v20.Data4 = v21;
  v5 = Csl::GuidToString((Csl *)this, &v20, a3);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v5,
      v18);
LABEL_3:
    if ( *(_WORD **)&v20.Data1 != v21 )
      operator delete(*(void **)&v20.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v9 = *((Csl **)this + 5);
  hKey = nullptr;
  if ( a3 != nullptr )
  {
    v7 = Csl::OpenRegistryKeyTransacted(v9, *(const WCHAR **)&v20.Data1, v6, a3, &hKey);
    if ( v7 < 0 )
    {
      v10 = 3828;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v7,
        v18);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      goto LABEL_3;
    }
  }
  else
  {
    v7 = Csl::OpenRegistryKey(v9, *(const WCHAR **)&v20.Data1, (const unsigned __int16 *)0x2001F, &hKey);
    if ( v7 < 0 )
    {
      v10 = 3820;
      goto LABEL_9;
    }
  }
  AcquireSRWLockExclusive(this + 29);
  v11 = *((_DWORD *)this + 68) | 0x40;
  v12 = Csl::RegistryKey::SetDwordValue(&hKey, L"Flags", v11);
  v16 = v12;
  if ( v12 >= 0 )
  {
    *((_DWORD *)this + 68) = v11;
    if ( a3 == nullptr )
    {
      v17 = Csl::RegistryKey::Flush(&hKey, v13, v14, v15, v18);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF10,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
          (const char *)(unsigned int)v17,
          v19);
    }
    if ( this != (RTL_SRWLOCK *)-232LL )
      ReleaseSRWLockExclusive(this + 29);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( *(_WORD **)&v20.Data1 != v21 )
      operator delete(*(void **)&v20.Data1, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF06,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v12,
      v18);
    if ( this != (RTL_SRWLOCK *)-232LL )
      ReleaseSRWLockExclusive(this + 29);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( *(_WORD **)&v20.Data1 != v21 )
      operator delete(*(void **)&v20.Data1, (const std::nothrow_t *)&std::nothrow);
    return v16;
  }
}

