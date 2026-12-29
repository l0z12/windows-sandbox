// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DebugConfigurationState.c
// Functions: 7

// ==================== 0x180105700: Container::Manager::Core::Details::DebugConfigurationState::~DebugConfigurationState(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::DebugConfigurationState::~DebugConfigurationState(
        Container::Manager::Core::Details::DebugConfigurationState *this)
{
  __int64 v2; // rbx
  utl::_RefCountBase *v3; // rcx
  char *v4; // rcx
  utl::_RefCountBase *v5; // rcx

  if ( *((_QWORD *)this + 23) != 0 )
  {
    v2 = *((unsigned __int8 *)this + 200);
    AcquireSRWLockExclusive(&Container::Manager::Core::Details::g_debugEndpointManager);
    GetCurrentThreadId();
    *((_BYTE *)&Container::Manager::Core::Details::g_debugEndpointManager + v2 + 24) = 0;
    dword_180223938 = 0;
    ReleaseSRWLockExclusive(&Container::Manager::Core::Details::g_debugEndpointManager);
  }
  v3 = *((utl::_RefCountBase **)this + 31);
  if ( v3 != nullptr )
    utl::_RefCountBase::_DecStrong(v3);
  v4 = *((char **)this + 26);
  if ( v4 != (char *)this + 224 )
    operator delete(v4, (const std::nothrow_t *)&std::nothrow);
  v5 = *((utl::_RefCountBase **)this + 24);
  if ( v5 != nullptr )
    utl::_RefCountBase::_DecStrong(v5);
  Container::Manager::Core::Details::DebugConfiguration::~DebugConfiguration((Container::Manager::Core::Details::DebugConfigurationState *)((char *)this + 16));
}

// ==================== 0x180105f88: Container::Manager::Core::Details::DebugConfigurationState::ConfigureBCDStore(void) ====================
__int64 __fastcall Container::Manager::Core::Details::DebugConfigurationState::ConfigureBCDStore(
        Container::Manager::Core::Details::DebugConfigurationState *this)
{
  const unsigned __int16 *v1; // rdx
  __int64 v2; // r8
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r8
  int v7; // edi
  const Container::Manager::Core::Details::NetworkDebugConfiguration *v8; // r8
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  const wchar_t *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  void *v15[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v16[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = *((const unsigned __int16 **)this + 26);
  v2 = *((_QWORD *)this + 27);
  v15[0] = v16;
  v15[1] = v16;
  v16[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15,
          v1,
          (v2 - (__int64)v1) >> 1) )
  {
    v4 = 1026;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      (int)v13);
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v14 = 5;
  v13 = L"Files";
  if ( !Csl::Path::Append(
          (Csl::Path *)v15,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
  {
    v4 = 1027;
    goto LABEL_7;
  }
  v14 = 22;
  v13 = L"EFI\\Microsoft\\Boot\\BCD";
  if ( !Csl::Path::Append(
          (Csl::Path *)v15,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
  {
    v4 = 1028;
    goto LABEL_7;
  }
  v7 = Container::Manager::Core::Details::RunBcdEditCommandEx(
         (Container::Manager::Core::Details *)v15,
         (const Csl::Path *)L"/set {default} debug on",
         v5);
  if ( v7 < 0 )
  {
    v9 = 1031;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v7,
      (int)v13);
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  if ( *((_BYTE *)this + 168) != 0 )
  {
    v7 = Container::Manager::Core::Details::ConfigureLayerForNetworkDebugging(
           (Container::Manager::Core::Details *)v15,
           (Container::Manager::Core::Details::DebugConfigurationState *)((char *)this + 96),
           v8);
    if ( v7 < 0 )
    {
      v9 = 1039;
      goto LABEL_12;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 88) == 0 )
      __int2c();
    v7 = Container::Manager::Core::Details::ConfigureLayerForSerialDebugging(
           (Container::Manager::Core::Details *)v15,
           (Container::Manager::Core::Details::DebugConfigurationState *)((char *)this + 24),
           v8);
    if ( v7 < 0 )
    {
      v9 = 1047;
      goto LABEL_12;
    }
  }
  if ( *((_BYTE *)this + 176) != 0 )
  {
    v7 = Container::Manager::Core::Details::RunBcdEditCommandEx(
           (Container::Manager::Core::Details *)v15,
           (const Csl::Path *)L"/set {default} testsigning on",
           v10);
    if ( v7 < 0 )
    {
      v9 = 1053;
      goto LABEL_12;
    }
  }
  if ( *((_BYTE *)this + 177) != 0
    && (v11 = Container::Manager::Core::Details::RunBcdEditCommandEx(
                (Container::Manager::Core::Details *)v15,
                (const Csl::Path *)L"/set {default} bootdebug on",
                v10),
        v12 = v11,
        v11 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x429,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v11,
      (int)v13);
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return v12;
  }
  else
  {
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
}

// ==================== 0x180108300: Container::Manager::Core::Details::DebugConfigurationState::DisableDebugging(void) ====================
__int64 __fastcall Container::Manager::Core::Details::DebugConfigurationState::DisableDebugging(
        Container::Manager::Core::Details::DebugConfigurationState *this)
{
  int v1; // ebx
  void *v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v3 = 0;
  v5 = 0;
  v4 = 0;
  v1 = Container::Manager::Core::Details::DebugConfigurationState::SetDebugging(
         this,
         (const utl::optional<Csl::Path> *)v3);
  if ( (_BYTE)v5 != 0 && v3[0] != &v4 )
    operator delete(v3[0], (const std::nothrow_t *)&std::nothrow);
  if ( v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
    (const char *)(unsigned int)v1,
    (int)v3[0]);
  return (unsigned int)v1;
}

// ==================== 0x180108378: Container::Manager::Core::Details::DebugConfigurationState::EnableDebugging(Container::Manager::Core::Details::Layer &) ====================
__int64 __fastcall Container::Manager::Core::Details::DebugConfigurationState::EnableDebugging(
        Container::Manager::Core::Details::DebugConfigurationState *this,
        const unsigned __int16 **a2)
{
  int ResourcePath; // eax
  int v5; // ebx
  int v7; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  HANDLE v10; // rcx
  char *v11; // rdx
  bool v12; // cc
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  void *v17; // [rsp+20h] [rbp-E0h] BYREF
  int *v18; // [rsp+28h] [rbp-D8h]
  int v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  void *v20; // [rsp+40h] [rbp-C0h] BYREF
  int *v21; // [rsp+48h] [rbp-B8h]
  __m128i v22; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  RTL_SRWLOCK SRWLock; // [rsp+70h] [rbp-90h] BYREF
  __int16 v25; // [rsp+78h] [rbp-88h]
  char v26; // [rsp+7Ah] [rbp-86h]
  int v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+88h] [rbp-78h] BYREF
  __int128 v29; // [rsp+98h] [rbp-68h]
  _BYTE v30[88]; // [rsp+A8h] [rbp-58h] BYREF
  char v31; // [rsp+100h] [rbp+0h]
  HANDLE hObject; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v17 = v19;
  v18 = v19;
  LOWORD(v19[0]) = 0;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   a2,
                   (enum Container::Manager::Core::Details::LayerResource)0,
                   (Csl::Path *)&v17);
  v5 = ResourcePath;
  if ( ResourcePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)ResourcePath,
      (int)v17);
LABEL_3:
    if ( v17 != v19 )
      operator delete(v17, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v5;
  }
  v25 = 0;
  SRWLock.Ptr = nullptr;
  v28 = 0;
  v29 = 0;
  v26 = 0;
  v27 = 0;
  LOBYTE(v28) = 0;
  BYTE8(v29) = 0;
  memset_0(v30, 0, 0x60u);
  v30[0] = 0;
  v31 = 0;
  hObject = nullptr;
  v7 = Container::Manager::Core::Details::Layer::SetupSilo(
         (volatile signed __int32 **)a2,
         (Container::Manager::Core::Details::Silo *)&SRWLock);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v7,
      (int)v17);
    v10 = hObject;
    v11 = (char *)hObject - 1;
    v12 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_8:
    if ( v12 )
      CloseHandle(v10);
    if ( v31 != 0 )
      Container::Manager::Core::Details::BindingSettings::~BindingSettings(
        (Container::Manager::Core::Details::BindingSettings *)v30,
        (__int64)v11,
        v8,
        v9);
    if ( BYTE8(v29) != 0 )
      utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v28);
    goto LABEL_3;
  }
  v5 = Container::Manager::Core::Details::Silo::AttachCurrentThread(&SRWLock);
  if ( v5 < 0 )
  {
    v13 = 731;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v5,
      (int)v17);
    v10 = hObject;
    v12 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_8;
  }
  if ( v17 == v19 )
  {
    v20 = &v22;
    v22 = *(__m128i *)v19;
    v21 = (__int32 *)((char *)v22.m128i_i32 + 2 * (((char *)v18 - (char *)&v17 - 16) >> 1));
  }
  else
  {
    v20 = v17;
    v21 = v18;
    v22.m128i_i64[0] = *(_QWORD *)v19;
  }
  LOWORD(v19[0]) = 0;
  v17 = v19;
  v23 = 1;
  v18 = v19;
  v5 = Container::Manager::Core::Details::DebugConfigurationState::SetDebugging(
         this,
         (const utl::optional<Csl::Path> *)&v20);
  if ( v23 != 0 && v20 != &v22 )
    operator delete(v20, (const std::nothrow_t *)&std::nothrow);
  if ( v5 < 0 )
  {
    v13 = 733;
    goto LABEL_16;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( v31 != 0 )
    Container::Manager::Core::Details::BindingSettings::~BindingSettings(
      (Container::Manager::Core::Details::BindingSettings *)v30,
      v14,
      v15,
      v16);
  if ( BYTE8(v29) != 0 )
    utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>::~vector<Container::Manager::Core::Details::WcifsInstanceSettings,utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>>((utl::vector<Container::Manager::Core::Details::WcifsInstanceSettings, class utl::allocator<Container::Manager::Core::Details::WcifsInstanceSettings>> *)&v28);
  if ( v17 != v19 )
    operator delete(v17, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18010898c: Container::Manager::Core::Details::DebugConfigurationState::EnableOrDisableTimeoutSettings(bool) ====================
static __int64 __fastcall Container::Manager::Core::Details::DebugConfigurationState::EnableOrDisableTimeoutSettings(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-10h]
  int v17; // [rsp+20h] [rbp-10h]
  int v18; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  char v20; // [rsp+58h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF
  void *v22; // [rsp+68h] [rbp+38h] BYREF

  v22 = nullptr;
  v5 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)&v22, a2, a3, a4, v16);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = 871;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v5,
      v17);
    goto LABEL_29;
  }
  hKey = nullptr;
  v20 = 0;
  v9 = Csl::CreateRegistryKeyTransacted(
         (Csl *)0xFFFFFFFF80000002LL,
         (const WCHAR *)&stru_1801DDBE0,
         v6,
         v22,
         &hKey,
         (Csl::RegistryKey *)&v20);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 882;
    goto LABEL_5;
  }
  if ( a1 != 0 )
  {
    v9 = Csl::RegistryKey::DeleteValue(&hKey, L"BridgeServerConnectTimeout");
    v7 = v9;
    if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147024894 )
    {
      v10 = 891;
      goto LABEL_5;
    }
  }
  else
  {
    v9 = Csl::RegistryKey::SetDwordValue(&hKey, L"BridgeServerConnectTimeout", -1);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 897;
      goto LABEL_5;
    }
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  hKey = nullptr;
  v20 = 0;
  v9 = Csl::CreateRegistryKeyTransacted(
         (Csl *)0xFFFFFFFF80000002LL,
         (const WCHAR *)&stru_1801DDB50,
         v11,
         v22,
         &hKey,
         (Csl::RegistryKey *)&v20);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 910;
    goto LABEL_5;
  }
  if ( a1 != 0 )
  {
    v9 = Csl::RegistryKey::DeleteValue(&hKey, L"GnsRpcCallTimeout");
    v7 = v9;
    if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147024894 )
    {
      v10 = 919;
      goto LABEL_5;
    }
LABEL_23:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    v5 = Csl::RegistryTransaction::Commit((Csl::RegistryTransaction *)&v22, v12, v13, v14, v18);
    v7 = v5;
    if ( v5 >= 0 )
    {
      v7 = 0;
      goto LABEL_29;
    }
    v8 = 930;
    goto LABEL_27;
  }
  v9 = Csl::RegistryKey::SetDwordValue(&hKey, L"GnsRpcCallTimeout", -1);
  v7 = v9;
  if ( v9 >= 0 )
    goto LABEL_23;
  v10 = 925;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
    (const char *)(unsigned int)v9,
    v18);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
LABEL_29:
  Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v22);
  return v7;
}

// ==================== 0x180108cb0: Container::Manager::Core::Details::DebugConfigurationState::GetDebugPipeNames(Csl::Path &,Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::DebugConfigurationState::GetDebugPipeNames(
        Container::Manager::Core::Details::DebugConfigurationState *this,
        Csl::Path *a2,
        Csl::Path *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const unsigned __int16 *v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  void *v13[2]; // [rsp+30h] [rbp-40h] BYREF
  _WORD v14[8]; // [rsp+40h] [rbp-30h] BYREF
  void *v15[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v16[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( *((_BYTE *)this + 88) == 0 )
    __int2c();
  v14[0] = 0;
  v13[0] = v14;
  v13[1] = v14;
  if ( *((_QWORD *)this + 3) != *((_QWORD *)this + 4) )
  {
    v11 = L"\\\\.\\pipe\\";
    v12 = 9;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v13,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v11) )
    {
      v6 = 636;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
        (const char *)0x8007000ELL,
        (int)v11);
LABEL_16:
      if ( v13[0] != v14 )
        operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
      return 2147942414LL;
    }
    v7 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
    v11 = *((const unsigned __int16 **)this + 3);
    v12 = v7 >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v13,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v11) )
    {
      v6 = 637;
      goto LABEL_6;
    }
  }
  v16[0] = 0;
  v15[0] = v16;
  v15[1] = v16;
  if ( *((_QWORD *)this + 7) != *((_QWORD *)this + 8) )
  {
    v11 = L"\\\\.\\pipe\\";
    v12 = 9;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v15,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v11) )
    {
      v8 = 643;
      goto LABEL_14;
    }
    v9 = *((_QWORD *)this + 8) - *((_QWORD *)this + 7);
    v11 = *((const unsigned __int16 **)this + 7);
    v12 = v9 >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v15,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v11) )
    {
      v8 = 644;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
        (const char *)0x8007000ELL,
        (int)v11);
      if ( v15[0] != v16 )
        operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_16;
    }
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a3,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15);
  if ( v15[0] != v16 )
    operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
  if ( v13[0] != v14 )
    operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180108ea0: Container::Manager::Core::Details::DebugConfigurationState::Initialize(Container::Manager::Core::Details::DebugConfiguration,Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::DebugConfigurationState::Initialize(
        __int64 a1,
        _BYTE *a2,
        const unsigned __int16 **a3)
{
  const unsigned __int16 *v5; // r8
  unsigned int v7; // ebx
  __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  void *v11[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v12[12]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3[1];
  v11[0] = v12;
  v7 = 0;
  v8 = (char *)v5 - (char *)*a3;
  v9 = *a3;
  v11[1] = v12;
  v12[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
         v9,
         v8 >> 1) )
  {
    *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
    utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration>::operator=(
      (utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration> *)(a1 + 24),
      (struct utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration> *)(a2 + 8));
    utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration>::operator=(
      (utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration> *)(a1 + 96),
      (struct utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration> *)(a2 + 80));
    *(_BYTE *)(a1 + 176) = a2[160];
    *(_BYTE *)(a1 + 177) = a2[161];
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(a1 + 208),
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11);
  }
  else
  {
    v7 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      (int)v11[0]);
  }
  if ( v11[0] != v12 )
    operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
  Container::Manager::Core::Details::DebugConfiguration::~DebugConfiguration((Container::Manager::Core::Details::DebugConfiguration *)a2);
  return v7;
}

