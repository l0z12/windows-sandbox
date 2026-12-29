// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ConfigurationBuilder.c
// Functions: 13

// ==================== 0x180091354: Container::Manager::Core::Details::ConfigurationBuilder::AddCommonCollectorSettingsToInjectableRegistyKey(Container::Manager::Core::Details::CollectorSettings const &,Container::Manager::Hcs::InjectableRegistryKey &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::AddCommonCollectorSettingsToInjectableRegistyKey(
        const struct Container::Manager::Core::Details::CollectorSettings *a1,
        Container::Manager::Hcs::InjectableRegistryKey *a2)
{
  __int64 v2; // r8
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  const wchar_t *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v2 = *(unsigned int *)a1;
  v13 = L"ClockType";
  v14 = 9;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(a2, &v13, v2) == 0 )
  {
    v5 = 2744;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v13);
    return 2147942414LL;
  }
  v7 = *((unsigned int *)a1 + 1);
  v13 = L"LogFileMode";
  v14 = 11;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(a2, &v13, v7) == 0 )
  {
    v5 = 2745;
    goto LABEL_3;
  }
  v8 = *((unsigned int *)a1 + 2);
  v13 = L"BufferSize";
  v14 = 10;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(a2, &v13, v8) == 0 )
  {
    v5 = 2746;
    goto LABEL_3;
  }
  v9 = *((unsigned int *)a1 + 3);
  v13 = L"MinimumBuffers";
  v14 = 14;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(a2, &v13, v9) == 0 )
  {
    v5 = 2747;
    goto LABEL_3;
  }
  v10 = *((unsigned int *)a1 + 4);
  v13 = L"MaximumBuffers";
  v14 = 14;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(a2, &v13, v10) == 0 )
  {
    v5 = 2748;
    goto LABEL_3;
  }
  v11 = *((unsigned int *)a1 + 5);
  v13 = L"MaxFileSize";
  v14 = 11;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(a2, &v13, v11) == 0 )
  {
    v5 = 2749;
    goto LABEL_3;
  }
  v12 = *((unsigned int *)a1 + 6);
  v13 = L"FlushTimer";
  v14 = 10;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(a2, &v13, v12) == 0 )
  {
    v5 = 2750;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x1800962b8: Container::Manager::Core::Details::ConfigurationBuilder::ConfigureArgonSettings(Container::Manager::Core::Details::Layer const &,Container::Manager::Hcs::ArgonConfiguration &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::ConfigureArgonSettings(
        const Container::Manager::Core::Details::Layer *a1,
        Container::Manager::Hcs::ArgonConfiguration *a2)
{
  int SystemDrivePath; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int HivesStack; // eax
  int v9; // eax
  int v10; // eax
  void *v12[2]; // [rsp+28h] [rbp-89h] BYREF
  _WORD v13[8]; // [rsp+38h] [rbp-79h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-69h] BYREF
  _WORD v15[8]; // [rsp+58h] [rbp-59h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-49h] BYREF
  _WORD v17[8]; // [rsp+78h] [rbp-39h] BYREF
  __m128i v18; // [rsp+88h] [rbp-29h] BYREF
  __int64 v19; // [rsp+98h] [rbp-19h]
  __int128 v20; // [rsp+A0h] [rbp-11h]
  int v21; // [rsp+B0h] [rbp-1h]
  _QWORD v22[4]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v23[4]; // [rsp+D8h] [rbp+27h] BYREF
  _QWORD v24[2]; // [rsp+F8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v19 = -1;
  v14[0] = v15;
  v15[0] = 0;
  v14[1] = v15;
  v17[0] = 0;
  v16[0] = v17;
  v18 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v16[1] = v17;
  v22[3] = 0;
  v21 = 0;
  v22[0] = v22;
  v22[1] = v22;
  v22[2] = v22;
  v23[0] = v23;
  v23[1] = v23;
  v23[2] = v23;
  v12[0] = v13;
  v20 = 0;
  v12[1] = v13;
  LOBYTE(v20) = 0;
  v23[3] = 0;
  v13[0] = 0;
  SystemDrivePath = Csl::GetSystemDrivePath((Csl *)v12, a2);
  v5 = SystemDrivePath;
  if ( SystemDrivePath < 0 )
  {
    v6 = (unsigned int)SystemDrivePath;
    v7 = 2245;
    goto LABEL_5;
  }
  v24[1] = 37;
  v24[0] = L"Windows\\System32\\Containers\\cmwsc.def";
  if ( !Csl::Path::Append(
          (Csl::Path *)v12,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v24) )
  {
    v5 = 0x8007000E;
    v7 = 2246;
    v6 = 2147942414LL;
    goto LABEL_5;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12);
  HivesStack = Container::Manager::Core::Details::Layer::GetHivesStack(
                 a1,
                 (utl::vector<struct Container::Manager::Storage::FileSystemLayer, class utl::allocator<struct Container::Manager::Storage::FileSystemLayer>> *)&v18);
  v5 = HivesStack;
  if ( HivesStack < 0 )
  {
    v6 = (unsigned int)HivesStack;
    v7 = 2252;
    goto LABEL_5;
  }
  v9 = Container::Manager::Core::Details::ConfigurationBuilder::CollectArgonInjectableRegistryKeys((utl::set<Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>> *)v22);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 2255;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)v6,
      (int)v12[0]);
    if ( v12[0] != v13 )
      operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_14;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::ArgonConfiguration *)((char *)a2 + 32),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16);
  utl::vector<Container::Manager::Core::Details::WcifsLayerDescriptor,utl::allocator<Container::Manager::Core::Details::WcifsLayerDescriptor>>::operator=(
    (Container::Manager::Hcs::ArgonConfiguration *)((char *)a2 + 64),
    (struct utl::vector<struct Container::Manager::Core::Details::WcifsLayerDescriptor, class utl::allocator<struct Container::Manager::Core::Details::WcifsLayerDescriptor>> *)&v18);
  v10 = v21;
  *(_OWORD *)((char *)a2 + 88) = v20;
  *((_DWORD *)a2 + 26) = v10;
  utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
    (Container::Manager::Hcs::ArgonConfiguration *)((char *)a2 + 112),
    (struct utl::set<Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>> *)v22);
  utl::set<Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>>::operator=(
    (Container::Manager::Hcs::ArgonConfiguration *)((char *)a2 + 144),
    (struct utl::set<Container::Manager::Hcs::InjectableRegistryKey, struct utl::less<Container::Manager::Hcs::InjectableRegistryKey>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>> *)v23);
  if ( v12[0] != v13 )
    operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
  v5 = 0;
LABEL_14:
  Container::Manager::Hcs::ArgonConfiguration::~ArgonConfiguration((Container::Manager::Hcs::ArgonConfiguration *)v14);
  return v5;
}

// ==================== 0x180096a88: Container::Manager::Core::Details::ConfigurationBuilder::ConfigureSandboxSettings(Container::Manager::Core::Details::ContainerStorage const &,Container::Manager::Hcs::Sandbox &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::ConfigureSandboxSettings(
        const Container::Manager::Core::Details::ContainerStorage *a1,
        Container::Manager::Hcs::Sandbox *a2,
        __int64 a3,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a4)
{
  int v5; // edx
  int v6; // edx
  unsigned int v7; // edi
  char v8; // al
  const _GUID *v9; // rdx
  Container::Manager::Hcs *v10; // rcx
  int SpaceConnectionString; // eax
  void *v12; // rcx
  bool v13; // zf
  __m128i *v14; // rcx
  __m128i *v15; // rax
  _GUID v17; // [rsp+28h] [rbp-49h] BYREF
  __m128i v18; // [rsp+38h] [rbp-39h] BYREF
  void *v19; // [rsp+48h] [rbp-29h] BYREF
  __m128i *v20; // [rsp+50h] [rbp-21h]
  __m128i v21; // [rsp+58h] [rbp-19h] BYREF
  int v22; // [rsp+68h] [rbp-9h] BYREF
  void *v23[2]; // [rsp+70h] [rbp-1h] BYREF
  __m128i v24; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+90h] [rbp+1Fh]
  void *v26[2]; // [rsp+98h] [rbp+27h] BYREF
  __m128i v27; // [rsp+A8h] [rbp+37h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v25 = 0;
  v5 = *((_DWORD *)a1 + 36);
  v28 = 0;
  *(_OWORD *)v23 = 0;
  LOBYTE(v23[0]) = 0;
  *(_OWORD *)v26 = 0;
  LOBYTE(v26[0]) = 0;
  v24 = 0;
  v27 = 0;
  v6 = v5 - 1;
  if ( v6 != 0 )
  {
    if ( v6 != 1 )
    {
      v7 = 0x8000FFFF;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x913,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8000FFFFLL,
        v17.Data1);
LABEL_31:
      if ( (_BYTE)v25 == 0 )
        return v7;
      v12 = v23[0];
      v13 = v23[0] == &v24;
LABEL_33:
      if ( !v13 )
        operator delete(v12, (const std::nothrow_t *)&std::nothrow);
      return v7;
    }
    v18.m128i_i16[0] = 0;
    *(_QWORD *)&v17.Data1 = &v18;
    *(_QWORD *)v17.Data4 = &v18;
    v8 = *((_BYTE *)a1 + 224);
    if ( v8 == 0 )
      __int2c();
    v9 = (const _GUID *)((char *)a1 + 208);
    v10 = (const Container::Manager::Core::Details::ContainerStorage *)((char *)a1 + 192);
    if ( v8 == 0 )
      __int2c();
    SpaceConnectionString = Container::Manager::Hcs::GetSpaceConnectionString(v10, v9, &v17, a4);
    v7 = SpaceConnectionString;
    if ( SpaceConnectionString < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x909,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)(unsigned int)SpaceConnectionString,
        v17.Data1);
      if ( *(__m128i **)&v17.Data1 != &v18 )
        operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v28 != 0 && v26[0] != &v27 )
        operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v25 == 0 )
        return v7;
      v12 = v23[0];
      v13 = v23[0] == &v24;
      goto LABEL_33;
    }
    v22 = 1;
    if ( (_BYTE)v28 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v17);
      v14 = *(__m128i **)&v17.Data1;
    }
    else
    {
      if ( *(__m128i **)&v17.Data1 == &v18 )
      {
        v26[0] = &v27;
        v27 = v18;
        v26[1] = (char *)&v27 + 2 * ((*(_QWORD *)v17.Data4 - (_QWORD)&v17 - 16LL) >> 1);
      }
      else
      {
        *(_GUID *)v26 = v17;
        v27.m128i_i64[0] = v18.m128i_i64[0];
      }
      v14 = &v18;
      v18.m128i_i16[0] = 0;
      *(_QWORD *)&v17.Data1 = &v18;
      *(_QWORD *)v17.Data4 = &v18;
      LOBYTE(v28) = 1;
    }
    v15 = &v18;
  }
  else
  {
    v21.m128i_i16[0] = 0;
    v19 = &v21;
    v20 = &v21;
    if ( *((_BYTE *)a1 + 184) == 0 )
      __int2c();
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19,
            *((const unsigned __int16 **)a1 + 19),
            (__int64)(*((_QWORD *)a1 + 20) - *((_QWORD *)a1 + 19)) >> 1) )
    {
      v7 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8FB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        v17.Data1);
      if ( v19 != &v21 )
        operator delete(v19, (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v28 != 0 && v26[0] != &v27 )
        operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_31;
    }
    v22 = 0;
    if ( (_BYTE)v25 != 0 )
    {
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19);
      v14 = (__m128i *)v19;
    }
    else
    {
      if ( v19 == &v21 )
      {
        v23[0] = &v24;
        v24 = v21;
        v23[1] = (char *)&v24 + 2 * (((char *)v20 - (char *)&v19 - 16) >> 1);
      }
      else
      {
        v23[0] = v19;
        v23[1] = v20;
        v24.m128i_i64[0] = v21.m128i_i64[0];
      }
      v14 = &v21;
      v21.m128i_i16[0] = 0;
      v19 = &v21;
      v20 = &v21;
      LOBYTE(v25) = 1;
    }
    v15 = &v21;
  }
  if ( v14 != v15 )
    operator delete(v14, (const std::nothrow_t *)&std::nothrow);
  Container::Manager::Hcs::Sandbox::operator=(a2, (struct Container::Manager::Hcs::Sandbox *)&v22);
  if ( (_BYTE)v28 != 0 && v26[0] != &v27 )
    operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_BYTE)v25 != 0 && v23[0] != &v24 )
    operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180096e20: Container::Manager::Core::Details::ConfigurationBuilder::ConfigureVsmbSettings(Container::Manager::Core::Details::Layer const &,ulong,bool,Container::Manager::Hcs::VsmbConfiguration &) ====================
__int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::ConfigureVsmbSettings(
        Container::Manager::Core::Details::ConfigurationBuilder *this,
        const Container::Manager::Core::Details::Layer *a2,
        int a3,
        char a4,
        struct Container::Manager::Hcs::VsmbConfiguration *a5)
{
  int ResourcePath; // eax
  unsigned int v10; // ebx
  void *v11; // rcx
  bool v12; // zf
  char *v14; // rbx
  int v15; // ecx
  int v16; // edi
  void *v17[2]; // [rsp+28h] [rbp-A1h] BYREF
  _WORD v18[8]; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-81h] BYREF
  _WORD v20[8]; // [rsp+58h] [rbp-71h] BYREF
  char v21; // [rsp+68h] [rbp-61h]
  unsigned int v22; // [rsp+6Ch] [rbp-5Dh]
  _QWORD v23[4]; // [rsp+70h] [rbp-59h] BYREF
  _QWORD v24[4]; // [rsp+90h] [rbp-39h] BYREF
  _QWORD v25[4]; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v26; // [rsp+D0h] [rbp+7h]
  _QWORD v27[2]; // [rsp+E0h] [rbp+17h] BYREF
  _WORD v28[12]; // [rsp+F0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+57h]

  v17[0] = v18;
  v17[1] = v18;
  v18[0] = 0;
  ResourcePath = Container::Manager::Core::Details::Layer::GetResourcePath(
                   a2,
                   (enum Container::Manager::Core::Details::LayerResource)0,
                   (Csl::Path *)v17);
  v10 = ResourcePath;
  if ( ResourcePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x993,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)(unsigned int)ResourcePath,
      (int)v17[0]);
    v11 = v17[0];
    v12 = v17[0] == v18;
LABEL_3:
    if ( !v12 )
      operator delete(v11, (const std::nothrow_t *)&std::nothrow);
    return v10;
  }
  v20[0] = 0;
  v19[0] = v20;
  v21 = 0;
  v19[1] = v20;
  v23[3] = 0;
  v23[0] = v23;
  v24[3] = 0;
  v23[1] = v23;
  v23[2] = v23;
  v24[0] = v24;
  v24[1] = v24;
  v24[2] = v24;
  v25[0] = v25;
  v25[1] = v25;
  v25[2] = v25;
  v26 = 0;
  v27[0] = v28;
  v27[1] = v28;
  v25[3] = 0;
  LOBYTE(v26) = 0;
  BYTE8(v26) = 0;
  v28[0] = 0;
  v22 = 0;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17);
  v22 |= 0x14u;
  v14 = (char *)this + 8;
  if ( (*((_BYTE *)a2 + 280) & 2) != 0 || (v15 = 32, (*(_DWORD *)(*(_QWORD *)v14 + 96LL) & 0x80) != 0) )
    v15 = 33;
  v22 = v15 | v22 & 0xFFFFFFFE;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27,
          L"os",
          2u) )
  {
    v10 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v17[0]);
    Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::VsmbShareConfiguration *)v19);
    v11 = v17[0];
    v12 = v17[0] == v18;
    goto LABEL_3;
  }
  v16 = *(_DWORD *)(*(_QWORD *)v14 + 132LL);
  if ( v16 == 0 )
  {
    v16 = a3;
    if ( a4 != 0 )
      v16 = 0x100000;
  }
  Container::Manager::Hcs::VsmbShareConfiguration::operator=(a5, (Container::Manager::Hcs::VsmbShareConfiguration *)v19);
  *((_DWORD *)a5 + 46) = v16;
  Container::Manager::Hcs::VsmbShareConfiguration::~VsmbShareConfiguration((Container::Manager::Hcs::VsmbShareConfiguration *)v19);
  if ( v17[0] != v18 )
    operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180097340: Container::Manager::Core::Details::ConfigurationBuilder::ConvertDebugConfiguration(_CMS_DEBUG_CONFIGURATION const &,Container::Manager::Core::Details::DebugConfiguration &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::ConvertDebugConfiguration(
        const struct _CMS_DEBUG_CONFIGURATION *a1,
        Container::Manager::Core::Details::DebugConfiguration *a2)
{
  unsigned __int64 v2; // rdi
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v5; // r8
  unsigned int v6; // ebx
  const unsigned __int16 ***v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _WORD *v10; // rcx
  const unsigned __int16 ***v11; // r14
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  const unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rdx
  int v19; // ecx
  int v20; // ecx
  const unsigned __int16 **v21; // rdx
  const unsigned __int16 *v22; // rdx
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
  const unsigned __int16 *v25; // rdx
  int *v26; // rcx
  int *v27; // rax
  int *v28; // rcx
  int *v29; // rax
  const unsigned __int16 **v30; // rax
  const unsigned __int16 *v31; // rdx
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  const unsigned __int16 *v34; // rdx
  bool v35; // zf
  void *v37[2]; // [rsp+28h] [rbp-E0h] BYREF
  _WORD v38[8]; // [rsp+38h] [rbp-D0h] BYREF
  void *v39[2]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v40[8]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-A0h]
  void *v42[2]; // [rsp+78h] [rbp-90h] BYREF
  _WORD v43[8]; // [rsp+88h] [rbp-80h] BYREF
  void *v44[2]; // [rsp+98h] [rbp-70h] BYREF
  _WORD v45[8]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v46[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v47[2]; // [rsp+C8h] [rbp-40h] BYREF
  void *v48[2]; // [rsp+D8h] [rbp-30h] BYREF
  char v49; // [rsp+E8h] [rbp-20h] BYREF
  void *v50; // [rsp+F8h] [rbp-10h]
  char v51; // [rsp+108h] [rbp+0h] BYREF
  char v52; // [rsp+118h] [rbp+10h]
  int v53; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v54[72]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v55[80]; // [rsp+178h] [rbp+70h] BYREF
  __int16 v56; // [rsp+1C8h] [rbp+C0h]
  void *v57[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v58; // [rsp+1E8h] [rbp+E0h] BYREF
  void *v59; // [rsp+1F8h] [rbp+F0h]
  char v60; // [rsp+208h] [rbp+100h] BYREF
  char v61; // [rsp+220h] [rbp+118h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v2 = -1;
  v5 = (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)(unsigned int)(*(_DWORD *)a1 - 1);
  if ( *(_DWORD *)a1 == 1 )
  {
    v11 = (const unsigned __int16 ***)((char *)a1 + 8);
    v6 = 0;
    v12 = *((__int64 **)a1 + 1);
    if ( v12 == nullptr )
    {
      v9 = 1380;
      goto LABEL_35;
    }
    v13 = *v12;
    v14 = v12[1];
    if ( v13 != 0 )
    {
      if ( v14 != 0 )
      {
        v46[0] = v14;
        v15 = -1;
        do
          ++v15;
        while ( *(_WORD *)(v14 + 2 * v15) != 0 );
        v46[1] = v15;
        v16 = -1;
        v47[0] = v13;
        do
          ++v16;
        while ( *(_WORD *)(v13 + 2 * v16) != 0 );
        v47[1] = v16;
        if ( Csl::StringEqualIgnoreCase(
               (Csl *)v47,
               (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v46,
               v5) )
        {
          v9 = 1396;
          goto LABEL_35;
        }
      }
    }
    else if ( v14 == 0 )
    {
      v9 = 1386;
      goto LABEL_35;
    }
    v17 = **v11;
    if ( v17 != nullptr && *v17 == 0 )
    {
      v9 = 1402;
      goto LABEL_35;
    }
    v18 = (*v11)[1];
    v7 = v11;
    if ( v18 != nullptr )
    {
      if ( *v18 == 0 )
      {
        v9 = 1408;
        goto LABEL_35;
      }
      if ( v17 == nullptr && *((_DWORD *)a1 + 5) != 0 )
      {
        v9 = 1414;
        goto LABEL_35;
      }
    }
    goto LABEL_37;
  }
  if ( *(_DWORD *)a1 == 2 )
  {
    v7 = (const unsigned __int16 ***)((char *)a1 + 8);
    v6 = 0;
    v8 = *((_QWORD **)a1 + 1);
    if ( v8 == nullptr )
    {
      v9 = 1368;
LABEL_35:
      v6 = 0x80070057;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x80070057LL,
        (int)v37[0]);
      goto LABEL_36;
    }
    v10 = (_WORD *)v8[1];
    if ( v10 == nullptr )
    {
      v9 = 1369;
      goto LABEL_35;
    }
    if ( *v8 == 0 )
    {
      v9 = 1371;
      goto LABEL_35;
    }
    if ( *v10 == 0 )
    {
      v9 = 1372;
      goto LABEL_35;
    }
    if ( *(_WORD *)*v8 == 0 )
    {
      v9 = 1374;
      goto LABEL_35;
    }
LABEL_37:
    v53 = 0;
    memset_0(v54, 0, sizeof(v54));
    v54[0] = 0;
    v54[64] = 0;
    memset_0(v55, 0, sizeof(v55));
    v19 = *(_DWORD *)a1;
    v56 = 0;
    v55[0] = 0;
    v55[72] = 0;
    v20 = v19 - 1;
    if ( v20 != 0 )
    {
      if ( v20 != 1 )
      {
        v6 = 0x80070057;
LABEL_95:
        Container::Manager::Core::Details::DebugConfiguration::~DebugConfiguration((Container::Manager::Core::Details::DebugConfiguration *)&v53);
        return v6;
      }
      v21 = *v7;
      v37[0] = v38;
      v37[1] = v38;
      v39[0] = v40;
      v41 = 0;
      v39[1] = v40;
      v38[0] = 0;
      v40[0] = 0;
      v41 = *((_DWORD *)v21 + 4);
      if ( v41 < 0xC000 )
      {
        v6 = 0x80070057;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D6,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
          (const char *)0x80070057LL,
          (int)v37[0]);
        if ( v39[0] != v40 )
          operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
        if ( v37[0] != v38 )
          operator delete(v37[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_95;
      }
      v22 = v21[1];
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
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v39,
              v22,
              v23) )
      {
        v24 = 1498;
LABEL_58:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
          (const char *)0x8007000ELL,
          (int)v37[0]);
        if ( v39[0] != v40 )
          operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
        v26 = (int *)v37[0];
        v27 = (int *)v38;
LABEL_61:
        if ( v26 != v27 )
          operator delete(v26, (const std::nothrow_t *)&std::nothrow);
        v6 = 0x8007000E;
        goto LABEL_95;
      }
      v25 = **v7;
      if ( v25 != nullptr )
      {
        do
          ++v2;
        while ( v25[v2] != 0 );
      }
      else
      {
        v2 = 0;
      }
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v37,
              v25,
              v2) )
      {
        v24 = 1501;
        goto LABEL_58;
      }
      memset_0(v57, 0, 0x50u);
      Container::Manager::Core::Details::NetworkDebugConfiguration::NetworkDebugConfiguration(
        (Container::Manager::Core::Details::NetworkDebugConfiguration *)v57,
        (struct Container::Manager::Core::Details::NetworkDebugConfiguration *)v37);
      v61 = 1;
      v53 = 2;
      utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration>::operator=(
        (utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration> *)v55,
        (struct utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration> *)v57);
      if ( v61 != 0 )
      {
        if ( v59 != &v60 )
          operator delete(v59, (const std::nothrow_t *)&std::nothrow);
        if ( v57[0] != &v58 )
          operator delete(v57[0], (const std::nothrow_t *)&std::nothrow);
      }
      if ( v39[0] != v40 )
        operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
      v28 = (int *)v37[0];
      v29 = (int *)v38;
LABEL_92:
      if ( v28 != v29 )
        operator delete(v28, (const std::nothrow_t *)&std::nothrow);
      LOBYTE(v56) = *((_DWORD *)a1 + 4) != 0;
      v35 = *((_DWORD *)a1 + 5) == 0;
      *(_DWORD *)a2 = v53;
      HIBYTE(v56) = !v35;
      utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration>::operator=(
        (Container::Manager::Core::Details::DebugConfiguration *)((char *)a2 + 8),
        (struct utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration> *)v54);
      utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration>::operator=(
        (Container::Manager::Core::Details::DebugConfiguration *)((char *)a2 + 80),
        (struct utl::optional<Container::Manager::Core::Details::NetworkDebugConfiguration> *)v55);
      *((_WORD *)a2 + 80) = v56;
      goto LABEL_95;
    }
    v43[0] = 0;
    v42[0] = v43;
    v42[1] = v43;
    v44[0] = v45;
    v44[1] = v45;
    v30 = *v7;
    v45[0] = 0;
    v31 = *v30;
    if ( *v30 == nullptr )
      goto LABEL_77;
    v32 = -1;
    do
      ++v32;
    while ( v31[v32] != 0 );
    if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
           (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v42,
           v31,
           v32) )
    {
LABEL_77:
      v34 = (*v7)[1];
      if ( v34 == nullptr )
        goto LABEL_84;
      do
        ++v2;
      while ( v34[v2] != 0 );
      if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
             (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v44,
             v34,
             v2) )
      {
LABEL_84:
        memset_0(v48, 0, 0x48u);
        Container::Manager::Core::Details::SerialDebugConfiguration::SerialDebugConfiguration(
          (Container::Manager::Core::Details::SerialDebugConfiguration *)v48,
          (struct Container::Manager::Core::Details::SerialDebugConfiguration *)v42);
        v52 = 1;
        v53 = 1;
        utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration>::operator=(
          (utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration> *)v54,
          (struct utl::optional<Container::Manager::Core::Details::SerialDebugConfiguration> *)v48);
        if ( v52 != 0 )
        {
          if ( v50 != &v51 )
            operator delete(v50, (const std::nothrow_t *)&std::nothrow);
          if ( v48[0] != &v49 )
            operator delete(v48[0], (const std::nothrow_t *)&std::nothrow);
        }
        if ( v44[0] != v45 )
          operator delete(v44[0], (const std::nothrow_t *)&std::nothrow);
        v28 = (int *)v42[0];
        v29 = (int *)v43;
        goto LABEL_92;
      }
      v33 = 1474;
    }
    else
    {
      v33 = 1468;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v37[0]);
    if ( v44[0] != v45 )
      operator delete(v44[0], (const std::nothrow_t *)&std::nothrow);
    v26 = (int *)v42[0];
    v27 = (int *)v43;
    goto LABEL_61;
  }
  v6 = 0x80070057;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B0,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
    (const char *)0x80070057LL,
    (int)v37[0]);
  return v6;
}

// ==================== 0x180097910: Container::Manager::Core::Details::ConfigurationBuilder::ConvertGpuConfiguration(_CMS_GPU_CONFIGURATION const &,Container::Manager::Hcs::VirtualGpuConfiguration &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::ConvertGpuConfiguration(
        const struct _CMS_GPU_CONFIGURATION *a1,
        struct Container::Manager::Hcs::VirtualGpuConfiguration *a2)
{
  __int64 v2; // rdx
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h]

  HIDWORD(v9) = 0;
  if ( *(_DWORD *)a1 != 0 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      v4 = 1;
    }
    else
    {
      if ( *(_DWORD *)a1 != 2 )
      {
        v2 = 1311;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v2,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
          (const char *)0x80070057LL,
          v7);
        return 2147942487LL;
      }
      v4 = 2;
    }
  }
  else
  {
    v4 = 0;
  }
  v5 = *((_DWORD *)a1 + 1);
  LODWORD(v9) = v4;
  if ( v4 != 0 )
  {
    v6 = v5 & 1;
    HIDWORD(v9) = v6;
    if ( (v5 & 2) != 0 )
    {
      v6 |= 2u;
      HIDWORD(v9) = v6;
    }
    if ( (v5 & 4) != 0 )
      HIDWORD(v9) = v6 | 4;
  }
  else if ( v5 != 0 )
  {
    v2 = 1333;
    goto LABEL_5;
  }
  *(_QWORD *)a2 = v9;
  return 0;
}

// ==================== 0x180097dd8: Container::Manager::Core::Details::ConfigurationBuilder::CreateArgonContainerConfiguration(_CMS_SERVER_SILO_CONTAINER_PROPERTIES const &,Container::Manager::Core::Details::ContainerConfiguration &) ====================
__int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::CreateArgonContainerConfiguration(
        Container::Manager::Core::Details::ConfigurationBuilder *this,
        struct _HV_SOCKET_SYSTEM_CONFIG **a2,
        Container::Manager::Core::Details::ContainerConfiguration *a3)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // esi
  struct _HV_SOCKET_SYSTEM_CONFIG *v11; // rax
  unsigned int v12; // r14d
  unsigned int v13; // esi
  __int64 v14; // r15
  struct _HV_SOCKET_SYSTEM_CONFIG *v15; // r12
  char *v16; // rax
  __int64 v17; // r8
  utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *v18; // rcx
  __int64 v19; // rdx
  __int128 *v20; // xmm1_8
  __int64 v21; // [rsp+20h] [rbp-30h]
  char v22; // [rsp+28h] [rbp-28h]
  __int128 v23; // [rsp+30h] [rbp-20h] BYREF
  __int128 *v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_DWORD *)a3 + 22) = 2;
  if ( *(_DWORD *)a2 < 0x40u )
  {
    v5 = 1070;
    goto LABEL_3;
  }
  v8 = *(_DWORD *)(*((_QWORD *)this + 1) + 128LL);
  *((_DWORD *)a3 + 68) = v8;
  if ( v8 == 0 )
    *((_DWORD *)a3 + 68) = *(_DWORD *)a2;
  v9 = Container::Manager::Core::Details::ConfigurationBuilder::SetupHvSocketConfigurationIfNecessary(a2[1], a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)(unsigned int)v9,
      v21);
    return v10;
  }
  v11 = a2[2];
  if ( v11 == nullptr )
    return 0;
  v12 = *(_DWORD *)v11;
  if ( *(_DWORD *)v11 == 0 )
  {
    v5 = 1092;
LABEL_3:
    v6 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x80070057LL,
      v21);
    return v6;
  }
  v13 = 0;
  *((_QWORD *)&v23 + 1) = &v23;
  v24 = &v23;
  *(_QWORD *)&v23 = &v23;
  v25 = 0;
  v14 = 0;
  do
  {
    v15 = a2[2];
    if ( *(_QWORD *)((char *)v15 + 16 * v13 + 4) == 0 && *(_QWORD *)((char *)v15 + 16 * v13 + 12) == 0 )
    {
      v6 = 0x80070057;
      v19 = 1101;
      goto LABEL_25;
    }
    v16 = (char *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
    if ( v16 != nullptr )
      *(__m128i *)(v16 + 24) = *(__m128i *)((char *)v15 + v14 + 4);
    utl::_Tree<_GUID,utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>>,0>::_EmplaceImpl((utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)&v23);
    if ( v21 == 0 )
    {
      v6 = 0x8007000E;
      v19 = 1107;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)v6,
        v21);
LABEL_26:
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)&v23);
      return v6;
    }
    if ( v22 == 0 )
    {
      v6 = 183;
      goto LABEL_26;
    }
    ++v13;
    v14 += 16;
  }
  while ( v13 < v12 );
  v17 = v25;
  v18 = (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a3 + 176);
  if ( *((_BYTE *)a3 + 208) != 0 )
  {
    utl::set<unsigned long,utl::less<unsigned long>,utl::allocator<unsigned long>>::operator=(
      v18,
      (struct utl::set<unsigned long, struct utl::less<unsigned long>, class utl::allocator<unsigned long>> *)&v23);
  }
  else
  {
    if ( v24 == &v23 )
    {
      *(_QWORD *)v18 = v18;
      *((_QWORD *)a3 + 23) = (char *)a3 + 176;
      *((_QWORD *)a3 + 24) = (char *)a3 + 176;
      *((_QWORD *)a3 + 25) = 0;
    }
    else
    {
      *(_QWORD *)(v23 & 0xFFFFFFFFFFFFFFFEuLL) = (unsigned __int64)v18 | 1;
      v25 = 0;
      v20 = v24;
      *(_OWORD *)v18 = v23;
      *(_QWORD *)&v23 = &v23;
      *((_QWORD *)a3 + 24) = v20;
      *((_QWORD *)a3 + 25) = v17;
      *((_QWORD *)&v23 + 1) = &v23;
      v24 = &v23;
    }
    *((_BYTE *)a3 + 208) = 1;
  }
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)&v23);
  return 0;
}

// ==================== 0x1800985ec: Container::Manager::Core::Details::ConfigurationBuilder::CreateContainerConfiguration(_GUID const &,_CMS_CONTAINER_PROPERTIES const &,Container::Manager::Core::ResourceHandle const &,void *,Container::Manager::Core::Details::ContainerConfiguration &) ====================
__int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::CreateContainerConfiguration(
        Container::Manager::Core::Details::ConfigurationBuilder *this,
        const _GUID *a2,
        const struct _CMS_CONTAINER_PROPERTIES *a3,
        const Container::Manager::Core::ResourceHandle *a4,
        Csl *a5,
        Container::Manager::Core::Details::ContainerConfiguration *a6)
{
  __m128i *v10; // rax
  __int64 v11; // rdx
  _WORD *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  _WORD *v20; // rcx
  char *v21; // rdx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v22; // r8
  bool v23; // zf
  __int64 *v24; // rax
  int v25; // eax
  int v26; // edx
  int v27; // edx
  int ArgonContainerConfiguration; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  enum Container::Manager::Hcs::ComputeSystemCreateType Type; // eax
  int KryptonContainerConfiguration; // eax
  int v35; // [rsp+20h] [rbp-E0h]
  void *v36; // [rsp+30h] [rbp-D0h] BYREF
  char *v37; // [rsp+38h] [rbp-C8h]
  _WORD v38[8]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h]
  Container::Manager::Core::Details::ContainerConfiguration *v41; // [rsp+60h] [rbp-A0h]
  __m128i v42[2]; // [rsp+70h] [rbp-90h] BYREF
  char v43; // [rsp+90h] [rbp-70h]
  _BYTE v44[32]; // [rsp+98h] [rbp-68h] BYREF
  int v45; // [rsp+B8h] [rbp-48h]
  _BYTE v46[16]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+170h] [rbp+70h]
  char v49; // [rsp+178h] [rbp+78h]
  int v50; // [rsp+179h] [rbp+79h]
  __int16 v51; // [rsp+17Dh] [rbp+7Dh]
  char v52; // [rsp+17Fh] [rbp+7Fh]
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v41 = a6;
  Container::Manager::Core::Details::ContainerConfiguration::ContainerConfiguration((Container::Manager::Core::Details::ContainerConfiguration *)v42);
  v10 = *((__m128i **)a3 + 2);
  v11 = 0;
  v42[0] = (__m128i)*a2;
  if ( v10 != nullptr )
  {
    if ( *((_DWORD *)a3 + 3) != 1 )
    {
      v16 = 0x80004001;
      v19 = 580;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)v16,
        v35);
LABEL_40:
      Container::Manager::Core::Details::ContainerConfiguration::~ContainerConfiguration((Container::Manager::Core::Details::ContainerConfiguration *)v42);
      return v16;
    }
    v42[1] = *v10;
    if ( v43 == 0 )
      v43 = 1;
  }
  v12 = *(_WORD **)a3;
  if ( *(_QWORD *)a3 == 0 || *v12 == 0 )
  {
    v16 = 0x80070057;
    v19 = 588;
    goto LABEL_39;
  }
  v38[0] = 0;
  v36 = v38;
  v13 = -1;
  v39 = v12;
  v37 = (char *)v38;
  v14 = -1;
  do
    ++v14;
  while ( v12[v14] != 0 );
  v40 = v14;
  LOBYTE(v11) = 1;
  v15 = Container::Manager::Core::Details::ConfigurationBuilder::SanitizeName(&v39, v11, &v36);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = (unsigned int)v15;
    v18 = 592;
    goto LABEL_36;
  }
  v20 = *(_WORD **)a3;
  do
    ++v13;
  while ( v20[v13] != 0 );
  if ( v13 != (v37 - (_BYTE *)v36) >> 1 )
    goto LABEL_34;
  if ( v13 != 0 )
  {
    v21 = (char *)((_BYTE *)v36 - (_BYTE *)v20);
    while ( *(_WORD *)((char *)v20 + (_QWORD)v21) == *v20 )
    {
      ++v20;
      if ( --v13 == 0 )
        goto LABEL_19;
    }
LABEL_34:
    v18 = 596;
    goto LABEL_35;
  }
LABEL_19:
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v44,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v36);
  v23 = *((_DWORD *)a3 + 28) == 2;
  v45 = *((_DWORD *)a3 + 2);
  v24 = *((__int64 **)a3 + 3);
  if ( v24 != nullptr )
  {
    v48 = *v24;
    v50 = *(_DWORD *)((char *)&v40 + 1);
    v51 = *(_WORD *)((char *)&v40 + 5);
    v52 = HIBYTE(v40);
    v49 = 1;
  }
  v25 = Csl::DuplicateSecurityDescriptor(
          a5,
          (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)v46,
          v22);
  v16 = v25;
  if ( v25 < 0 )
  {
    v17 = (unsigned int)v25;
    v18 = 623;
    goto LABEL_36;
  }
  v26 = *((_DWORD *)a3 + 3);
  if ( v26 == 0 )
    goto LABEL_33;
  v27 = v26 - 1;
  if ( v27 != 0 )
  {
    if ( v27 == 1 )
    {
      ArgonContainerConfiguration = Container::Manager::Core::Details::ConfigurationBuilder::CreateArgonContainerConfiguration(
                                      this,
                                      (struct _HV_SOCKET_SYSTEM_CONFIG **)a3 + 4,
                                      (Container::Manager::Core::Details::ContainerConfiguration *)v42);
      v16 = ArgonContainerConfiguration;
      if ( ArgonContainerConfiguration < 0 )
      {
        v17 = (unsigned int)ArgonContainerConfiguration;
        v18 = 643;
        goto LABEL_36;
      }
      goto LABEL_30;
    }
LABEL_33:
    v18 = 651;
LABEL_35:
    v16 = 0x80070057;
    v17 = 2147942487LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)v17,
      v35);
    if ( v36 != v38 )
      operator delete(v36, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_40;
  }
  Type = Container::Manager::Core::Details::ConfigurationBuilder::GetKryptonCreateType(a4);
  KryptonContainerConfiguration = Container::Manager::Core::Details::ConfigurationBuilder::CreateKryptonContainerConfiguration(
                                    this,
                                    a2,
                                    (const struct _CMS_CONTAINER_PROPERTIES *)((char *)a3 + 32),
                                    Type,
                                    (Container::Manager::Core::Details::ContainerConfiguration *)v42);
  v16 = KryptonContainerConfiguration;
  if ( KryptonContainerConfiguration < 0 )
  {
    v17 = (unsigned int)KryptonContainerConfiguration;
    v18 = 634;
    goto LABEL_36;
  }
LABEL_30:
  v47 = *(__m128i *)Container::Manager::Core::ResourceHandle::GetLeafLayer(a4, v29, v30, v31);
  Container::Manager::Core::Details::ContainerConfiguration::operator=(
    v41,
    (Container::Manager::Core::Details::ContainerConfiguration *)v42);
  if ( v36 != v38 )
    operator delete(v36, (const std::nothrow_t *)&std::nothrow);
  Container::Manager::Core::Details::ContainerConfiguration::~ContainerConfiguration((Container::Manager::Core::Details::ContainerConfiguration *)v42);
  return 0;
}

// ==================== 0x180098908: Container::Manager::Core::Details::ConfigurationBuilder::CreateContainerStorageConfiguration(Container::Manager::Core::Details::Layer const &,_CMS_STORAGE_PROPERTIES const &,Container::Manager::Core::Details::ContainerStorageConfiguration &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::CreateContainerStorageConfiguration(
        const Container::Manager::Core::Details::Layer *a1,
        const struct _CMS_STORAGE_PROPERTIES *a2,
        struct Container::Manager::Core::Details::ContainerStorageConfiguration *a3)
{
  bool v5; // zf
  BOOL v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __m128i v11; // xmm0
  __int64 v12; // rax
  void *v13[2]; // [rsp+20h] [rbp-59h] BYREF
  _WORD v14[8]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+50h] [rbp-29h]
  int v17; // [rsp+54h] [rbp-25h]
  __m128i v18; // [rsp+58h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-11h]
  __int128 v20; // [rsp+70h] [rbp-9h]
  void *v21[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v22; // [rsp+90h] [rbp+17h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v19 = 0;
  v23 = 0;
  v18 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v17 = 0;
  v5 = (*(_BYTE *)a2 & 1) == 0;
  v20 = 0;
  v6 = !v5;
  v5 = (*(_BYTE *)a2 & 2) == 0;
  *(_OWORD *)v21 = 0;
  LOBYTE(v20) = 0;
  BYTE8(v20) = 0;
  v22 = 0;
  LOBYTE(v21[0]) = 0;
  if ( v5 )
    v7 = v6 | 0x10;
  else
    v7 = v6 | 2;
  v8 = *((_QWORD *)a2 + 3);
  v16 = v7;
  if ( v8 != 0 )
  {
    v14[0] = 0;
    v13[0] = v14;
    v13[1] = v14;
    v9 = -1;
    v15[0] = v8;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) != 0 );
    v15[1] = v9;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v13,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v15) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x629,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        (int)v13[0]);
      if ( v13[0] != v14 )
        operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v23 != 0 && v21[0] != &v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      return 2147942414LL;
    }
    utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)v21, (Csl::Path *)v13);
    if ( v13[0] != v14 )
      operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
  }
  v17 = 1;
  AcquireSRWLockShared((PSRWLOCK)a1 + 33);
  if ( a1 != (const Container::Manager::Core::Details::Layer *)-264LL )
    ReleaseSRWLockShared((PSRWLOCK)a1 + 33);
  v11 = *(__m128i *)((char *)a1 + 284);
  *(_DWORD *)a3 = v16;
  v18 = v11;
  *((_DWORD *)a3 + 1) = v17;
  v12 = v19;
  *(__m128i *)((char *)a3 + 8) = v11;
  *((_QWORD *)a3 + 3) = v12;
  *((_OWORD *)a3 + 2) = v20;
  utl::optional<Csl::Path>::operator=(
    (struct Container::Manager::Core::Details::ContainerStorageConfiguration *)((char *)a3 + 48),
    (utl::optional<Csl::Path> *)v21);
  if ( (_BYTE)v23 != 0 && v21[0] != &v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180098b10: Container::Manager::Core::Details::ConfigurationBuilder::CreateKryptonContainerConfiguration(_GUID const &,_CMS_VIRTUAL_MACHINE_CONTAINER_PROPERTIES const &,Container::Manager::Hcs::ComputeSystemCreateType,Container::Manager::Core::Details::ContainerConfiguration &) ====================
// Hidden C++ exception states: #wind=1
int __fastcall Container::Manager::Core::Details::ConfigurationBuilder::CreateKryptonContainerConfiguration(
        Container::Manager::Core::Details::ConfigurationBuilder *this,
        __m128i *a2,
        const struct _CMS_VIRTUAL_MACHINE_CONTAINER_PROPERTIES *a3,
        Container::Manager::Hcs::ComputeSystemCreateType a4,
        GUID *a5)
{
  __int64 v9; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  int v13; // eax
  unsigned int NumProcessors; // eax
  wil::VariantReportingKind v15; // edx
  bool v16; // r8
  char v17; // al
  __int64 v18; // rdx
  HANDLE CurrentProcess; // rbx
  void *v20; // rdi
  HANDLE v21; // rax
  const char *v22; // r9
  int LastError; // ebx
  HANDLE v24; // rcx
  bool v25; // cc
  HANDLE *v26; // rcx
  _WORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  void *v30; // rcx
  _WORD *v31; // rdx
  __int64 v32; // rcx
  char *v33; // r8
  _DWORD *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  void *v37; // rcx
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rbx
  const unsigned __int16 *v43; // rdx
  unsigned __int64 v44; // r8
  HANDLE v45; // rcx
  bool v46; // cc
  const char *v47; // r9
  __int64 v48; // rdx
  _WORD *v49; // rax
  _WORD *v50; // rcx
  GUID *v51; // rbx
  GUID *v52; // rcx
  const unsigned __int16 *v53; // rdx
  unsigned __int64 v54; // r8
  HANDLE v55; // rbx
  void *v56; // rdi
  HANDLE v57; // rax
  void *v58; // r8
  const char *v59; // r9
  HANDLE v60; // rcx
  bool v61; // cc
  HANDLE *v62; // rbx
  int token_information; // eax
  void *v64; // rbx
  const char *v65; // r9
  int v66; // edi
  __int64 v67; // rdx
  unsigned __int64 v68; // r8
  DWORD dwDesiredAccess; // [rsp+20h] [rbp-E0h]
  DWORD dwDesiredAccessa; // [rsp+20h] [rbp-E0h]
  HANDLE TargetHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-B8h] BYREF
  void *v73; // [rsp+50h] [rbp-B0h] BYREF
  char *v74; // [rsp+58h] [rbp-A8h]
  _WORD v75[8]; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  void *Block; // [rsp+78h] [rbp-88h] BYREF
  void *v78[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v79[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-58h]
  void *v82[2]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v83[8]; // [rsp+C0h] [rbp-40h] BYREF
  void *v84[2]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v85[8]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v86[4]; // [rsp+F0h] [rbp-10h] BYREF
  void *v87[2]; // [rsp+100h] [rbp+0h] BYREF
  _WORD v88[8]; // [rsp+110h] [rbp+10h] BYREF
  void *v89[2]; // [rsp+120h] [rbp+20h] BYREF
  _WORD v90[16]; // [rsp+130h] [rbp+30h] BYREF
  __int128 SystemInformation; // [rsp+150h] [rbp+50h] BYREF
  __int64 v92; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  *(_DWORD *)a5[5].Data4 = 1;
  if ( *(_DWORD *)a3 < 0x100u )
  {
    v9 = 707;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x80070057LL,
      dwDesiredAccess);
    return -2147024809;
  }
  v11 = *(unsigned int *)(*((_QWORD *)this + 1) + 128LL);
  a5[17].Data1 = v11;
  if ( (_DWORD)v11 != 0 || (_DWORD)(v11 = *(unsigned int *)a3) != 0 )
  {
    if ( (v11 & 1) != 0 )
      v11 = (unsigned int)v11 - (v11 & 1) + 2;
  }
  else
  {
    v11 = 2;
  }
  a5[17].Data1 = v11;
  v12 = *((_DWORD **)a3 + 1);
  if ( v12 != nullptr )
  {
    LODWORD(Block) = *v12;
    BYTE4(Block) = 1;
    v13 = (int)Block;
    *(_QWORD *)&a5[19].Data1 = Block;
    if ( LOBYTE(a5[19].Data2) == 0
      || v13 == 0
      || (NumProcessors = Csl::GetNumProcessors((Csl *)v11), LOBYTE(a5[19].Data2) != 0) && a5[19].Data1 > NumProcessors )
    {
      v9 = 741;
      goto LABEL_3;
    }
  }
  else
  {
    LODWORD(Block) = Csl::GetNumProcessors((Csl *)v11);
    BYTE4(Block) = 1;
    *(_QWORD *)&a5[19].Data1 = Block;
  }
  *(_DWORD *)&a5[5].Data4[4] |= 0x78u;
  if ( a4 == 1 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KryptonSoftLargePages>::__private_GetVariant(
                            (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_KryptonSoftLargePages> *)&`wil::Feature<__WilFeatureTraits_Feature_KryptonSoftLargePages>::GetImpl'::`2'::impl,
                            v15,
                            v16) == 0
      || (SystemInformation = 0,
          v92 = 0,
          NtQuerySystemInformation(SystemPrefetcherInformation|0x80, &SystemInformation, 0x18u, nullptr) < 0)
      || (v17 = 1, (unsigned __int64)SystemInformation >> 20 < *(unsigned int *)(*((_QWORD *)this + 1) + 108LL)) )
    {
      v17 = 0;
    }
    if ( v17 != 0 )
      *(_DWORD *)&a5[5].Data4[4] |= 2u;
  }
  if ( (*((_BYTE *)a3 + 16) & 1) != 0 )
  {
    if ( a4 != 1 )
    {
      v18 = 780;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v18,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
               (const char *)0x32,
               dwDesiredAccess);
    }
    *(_DWORD *)&a5[5].Data4[4] |= 1u;
  }
  if ( (*((_BYTE *)a3 + 16) & 2) != 0 )
  {
    if ( a4 != 1 )
    {
      v18 = 794;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v18,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
               (const char *)0x32,
               dwDesiredAccess);
    }
    *(_DWORD *)&a5[5].Data4[4] |= 4u;
  }
  TargetHandle = nullptr;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&TargetHandle,
    nullptr);
  CurrentProcess = GetCurrentProcess();
  v20 = *((void **)a3 + 3);
  v21 = GetCurrentProcess();
  if ( !DuplicateHandle(v21, v20, CurrentProcess, &TargetHandle, 2u, false, 0) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x329,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
                  v22);
    v24 = TargetHandle;
    v25 = (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_35:
    if ( v25 )
      CloseHandle(v24);
    return LastError;
  }
  v26 = (HANDLE *)&a5[10];
  if ( a5[10].Data4[0] != 0 )
  {
    if ( v26 == &TargetHandle )
      goto LABEL_43;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)v26,
      TargetHandle);
  }
  else
  {
    *v26 = TargetHandle;
    a5[10].Data4[0] = 1;
  }
  TargetHandle = nullptr;
LABEL_43:
  v73 = v75;
  v74 = (char *)v75;
  v75[0] = 0;
  v27 = *((_WORD **)a3 + 4);
  if ( v27 != nullptr )
  {
    if ( *v27 == 0 || (*((_BYTE *)a3 + 16) & 8) != 0 )
    {
      v36 = 821;
LABEL_64:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x80070057LL,
        dwDesiredAccessa);
      v37 = v73;
      if ( v73 != v75 )
LABEL_200:
        operator delete(v37, (const std::nothrow_t *)&std::nothrow);
LABEL_201:
      if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TargetHandle);
      return -2147024809;
    }
    v80 = *((_QWORD *)a3 + 4);
    v28 = -1;
    do
      ++v28;
    while ( v27[v28] != 0 );
    v81 = v28;
    LastError = Container::Manager::Core::Details::ConfigurationBuilder::SanitizeName(&v80, 0, &v73);
    if ( LastError < 0 )
    {
      v29 = 827;
      goto LABEL_50;
    }
    v31 = *((_WORD **)a3 + 4);
    v32 = -1;
    do
      ++v32;
    while ( v31[v32] != 0 );
    if ( v32 != (v74 - (_BYTE *)v73) >> 1 )
    {
LABEL_63:
      v36 = 831;
      goto LABEL_64;
    }
    if ( v32 != 0 )
    {
      v33 = (char *)((_BYTE *)v73 - (_BYTE *)v31);
      while ( *(_WORD *)((char *)v31 + (_QWORD)v33) == *v31 )
      {
        ++v31;
        if ( --v32 == 0 )
          goto LABEL_60;
      }
      goto LABEL_63;
    }
  }
  else if ( (*((_BYTE *)a3 + 16) & 8) == 0 )
  {
    v80 = *(_QWORD *)a5[2].Data4;
    v81 = (*(_QWORD *)&a5[3].Data1 - v80) >> 1;
    LastError = Container::Manager::Core::Details::ConfigurationBuilder::SanitizeName(&v80, 0, &v73);
    if ( LastError < 0 )
    {
      v29 = 846;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)(unsigned int)LastError,
        dwDesiredAccessa);
      v30 = v73;
      if ( v73 == v75 )
      {
LABEL_52:
        v24 = TargetHandle;
        v25 = (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
        goto LABEL_35;
      }
LABEL_51:
      operator delete(v30, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_52;
    }
  }
LABEL_60:
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)a5[25].Data4,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v73);
  v34 = *((_DWORD **)a3 + 5);
  if ( v34 != nullptr )
  {
    if ( *v34 == 0 )
    {
      v35 = 857;
      goto LABEL_199;
    }
    v38 = (unsigned int)*v34;
    v39 = (__int64)(*(_QWORD *)a5[18].Data4 - *(_QWORD *)a5[17].Data4) >> 5;
    if ( v38 > v39 )
    {
      v40 = 7 * (v39 >> 2) + 8;
      v41 = (unsigned int)v38;
      if ( v40 >= v38 )
        v41 = v40;
      if ( v41 > 0x3FFFFFFFFFFFFFFLL )
        v41 = 0x3FFFFFFFFFFFFFFLL;
      if ( v38 > v41
        || !utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::_SetCapacity(
              (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)a5[17].Data4,
              v41) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
          (const char *)0x8007000ELL,
          dwDesiredAccessa);
LABEL_85:
        if ( v73 != v75 )
          operator delete(v73, (const std::nothrow_t *)&std::nothrow);
        v45 = TargetHandle;
        v46 = (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_181:
        if ( v46 )
          CloseHandle(v45);
        return -2147024882;
      }
      v34 = *((_DWORD **)a3 + 5);
    }
    v42 = 0;
    if ( *v34 != 0 )
    {
      while ( *(_QWORD *)&v34[2 * v42 + 2] != 0 )
      {
        v82[0] = v83;
        v82[1] = v83;
        v83[0] = 0;
        v43 = *(const unsigned __int16 **)&v34[2 * v42 + 2];
        if ( v43 != nullptr )
        {
          v44 = -1;
          do
            ++v44;
          while ( v43[v44] != 0 );
        }
        else
        {
          v44 = 0;
        }
        if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v82,
                v43,
                v44) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x369,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
            (const char *)0x8007000ELL,
            dwDesiredAccessa);
          v49 = v83;
          v50 = v82[0];
          goto LABEL_100;
        }
        if ( !utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::emplace_back<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,0>(
                (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)a5[17].Data4,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v82) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x36D,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
            v47);
        if ( v82[0] != v83 )
          operator delete(v82[0], (const std::nothrow_t *)&std::nothrow);
        ++v42;
        v34 = *((_DWORD **)a3 + 5);
        if ( v42 >= (unsigned int)*v34 )
          goto LABEL_94;
      }
      v35 = 868;
LABEL_199:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x80070057LL,
        dwDesiredAccessa);
      v37 = v73;
      if ( v73 == v75 )
        goto LABEL_201;
      goto LABEL_200;
    }
  }
LABEL_94:
  LastError = Container::Manager::Core::Details::ConfigurationBuilder::SetupHvSocketConfigurationIfNecessary(
                *((struct _HV_SOCKET_SYSTEM_CONFIG **)a3 + 6),
                (Container::Manager::Core::Details::ContainerConfiguration *)a5);
  if ( LastError < 0 )
  {
    v48 = 883;
LABEL_96:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)(unsigned int)LastError,
      dwDesiredAccessa);
    goto LABEL_97;
  }
  if ( (*((_BYTE *)a3 + 56) & 1) != 0 )
  {
    v51 = a5 + 9;
    if ( a5[9].Data4[0] != 0 && LOBYTE(v51->Data1) != 0 )
    {
      v52 = *(GUID **)&a5[7].Data1;
      if ( v52 != &a5[8] )
        operator delete(v52, (const std::nothrow_t *)&std::nothrow);
    }
    a5[7] = 0;
    a5[8] = 0;
    a5[9].Data1 = 0u;
    a5[9].Data2 = 0u;
    a5[9].Data3 = 0u;
    LOBYTE(v51->Data1) = 0;
    a5[9].Data4[0] = 1;
    v53 = *((const unsigned __int16 **)a3 + 8);
    if ( v53 != nullptr )
    {
      v84[0] = v85;
      v84[1] = v85;
      v85[0] = 0;
      v54 = -1;
      do
        ++v54;
      while ( v53[v54] != 0 );
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v84,
              v53,
              v54) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
          (const char *)0x8007000ELL,
          dwDesiredAccessa);
        v49 = v85;
        v50 = v84[0];
LABEL_100:
        if ( v50 != v49 )
          operator delete(v50, (const std::nothrow_t *)&std::nothrow);
        goto LABEL_85;
      }
      utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)&a5[7], (Csl::Path *)v84);
      if ( v84[0] != v85 )
        operator delete(v84[0], (const std::nothrow_t *)&std::nothrow);
    }
  }
  else if ( *((_QWORD *)a3 + 8) != 0 )
  {
    v35 = 902;
    goto LABEL_199;
  }
  if ( (*((_BYTE *)a3 + 56) & 2) != 0 )
  {
    hObject = nullptr;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
      nullptr);
    v55 = GetCurrentProcess();
    v56 = *((void **)a3 + 3);
    v57 = GetCurrentProcess();
    if ( !DuplicateHandle(v57, v56, v55, &hObject, 0, false, 2u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x394,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
                    v59);
      v60 = hObject;
      v61 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_118:
      if ( v61 )
        CloseHandle(v60);
LABEL_97:
      v30 = v73;
      if ( v73 == v75 )
        goto LABEL_52;
      goto LABEL_51;
    }
    v62 = (HANDLE *)&a5[15];
    if ( a5[15].Data4[0] != 0 )
    {
      if ( (char *)*v62 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(*v62);
      a5[15].Data4[0] = 0;
    }
    a5[14] = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
    *v62 = nullptr;
    a5[15].Data4[0] = 1;
    a5[14] = *(GUID *)a2;
    if ( &a5[15] != (GUID *)&hObject )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&a5[15],
        hObject);
      hObject = nullptr;
    }
    Block = nullptr;
    token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(
                          (wil *)&Block,
                          *(struct wistd::unique_ptr<_TOKEN_USER, struct wil::details::token_info_deleter> **)&a5[15].Data1,
                          v58);
    LastError = token_information;
    if ( token_information < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)(unsigned int)token_information,
        dwDesiredAccessa);
      if ( Block != nullptr )
        operator delete(Block);
      v60 = hObject;
      v61 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      goto LABEL_118;
    }
    StringSid = nullptr;
    v64 = Block;
    if ( !ConvertSidToStringSidW(*(PSID *)Block, &StringSid) )
    {
      v66 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x3A3,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
              v65);
      if ( StringSid != nullptr )
        LocalFree(StringSid);
      operator delete(v64);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      if ( v73 != v75 )
        operator delete(v73, (const std::nothrow_t *)&std::nothrow);
      if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TargetHandle);
      return v66;
    }
    v78[0] = v79;
    v78[1] = v79;
    v79[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v78,
            L"D:P(A;;FA;;;SY)(A;;FA;;;BA)(A;;FA;;;S-1-15-3-3)(A;;FA;;;",
            0x38u) )
    {
      v67 = 937;
LABEL_144:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v67,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        dwDesiredAccessa);
LABEL_145:
      if ( v78[0] != v79 )
        operator delete(v78[0], (const std::nothrow_t *)&std::nothrow);
      if ( StringSid != nullptr )
        LocalFree(StringSid);
      operator delete(v64);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      goto LABEL_85;
    }
    if ( StringSid != nullptr )
    {
      v68 = -1;
      do
        ++v68;
      while ( StringSid[v68] != 0 );
    }
    else
    {
      v68 = 0;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v78,
            StringSid,
            v68) )
    {
      v67 = 938;
      goto LABEL_144;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v78,
            L")",
            1u) )
    {
      v67 = 939;
      goto LABEL_144;
    }
    v87[0] = v88;
    v87[1] = v88;
    v88[0] = 0;
    v89[0] = v90;
    v89[1] = v90;
    v90[0] = 0;
    v86[0] = -1411906840;
    v86[1] = 1087569868;
    v86[2] = 1274081701;
    v86[3] = -926215651;
    v90[8] = 0;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v87,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v78);
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v89,
            L"D:P(D;;FA;;;WD)",
            0xFu) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        dwDesiredAccessa);
      if ( v89[0] != v90 )
        operator delete(v89[0], (const std::nothrow_t *)&std::nothrow);
      if ( v87[0] != v88 )
        operator delete(v87[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_145;
    }
    if ( LOBYTE(a5[25].Data1) == 0 )
    {
      memset_0(&a5[20], 0, 0x50u);
      *(_QWORD *)a5[19].Data4 = (char *)a5 + 328;
      *(_QWORD *)&a5[20].Data1 = (char *)a5 + 328;
      *(_WORD *)a5[20].Data4 = 0;
      *(_QWORD *)a5[21].Data4 = (char *)a5 + 360;
      *(_QWORD *)&a5[22].Data1 = (char *)a5 + 360;
      *(_WORD *)a5[22].Data4 = 0;
      *(_QWORD *)a5[23].Data4 = -1;
      a5[24].Data1 = 0xFFFFFFFF;
      a5[24].Data2 = 0xFFFFu;
      a5[24].Data3 = 0xFFFFu;
      *(_QWORD *)a5[24].Data4 = -1;
      LOBYTE(a5[25].Data1) = 1;
    }
    if ( !utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::emplace_back<Container::Manager::Hcs::HvSocketServiceConfig,0>(
            (utl::vector<Container::Manager::Hcs::HvSocketServiceConfig, class utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>> *)a5[23].Data4,
            (Container::Manager::Hcs::HvSocketServiceConfig *)v86) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BF,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        dwDesiredAccessa);
      if ( v89[0] != v90 )
        operator delete(v89[0], (const std::nothrow_t *)&std::nothrow);
      if ( v87[0] != v88 )
        operator delete(v87[0], (const std::nothrow_t *)&std::nothrow);
      if ( v78[0] != v79 )
        operator delete(v78[0], (const std::nothrow_t *)&std::nothrow);
      if ( StringSid != nullptr )
        LocalFree(StringSid);
      operator delete(v64);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      if ( v73 != v75 )
        operator delete(v73, (const std::nothrow_t *)&std::nothrow);
      v45 = TargetHandle;
      v46 = (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      goto LABEL_181;
    }
    if ( v89[0] != v90 )
      operator delete(v89[0], (const std::nothrow_t *)&std::nothrow);
    if ( v87[0] != v88 )
      operator delete(v87[0], (const std::nothrow_t *)&std::nothrow);
    if ( v78[0] != v79 )
      operator delete(v78[0], (const std::nothrow_t *)&std::nothrow);
    if ( StringSid != nullptr )
      LocalFree(StringSid);
    operator delete(v64);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
  }
  LastError = Container::Manager::Core::Details::ConfigurationBuilder::ConvertGpuConfiguration(
                (const struct _CMS_VIRTUAL_MACHINE_CONTAINER_PROPERTIES *)((char *)a3 + 72),
                (struct Container::Manager::Hcs::VirtualGpuConfiguration *)a5[13].Data4);
  if ( LastError < 0 )
  {
    v48 = 964;
    goto LABEL_96;
  }
  if ( (*((_BYTE *)a3 + 16) & 4) != 0 )
  {
    if ( *(_DWORD *)a5[13].Data4 == 0 )
    {
      v35 = 972;
      goto LABEL_199;
    }
    *(_DWORD *)&a5[5].Data4[4] |= 0x80u;
  }
  if ( v73 != v75 )
    operator delete(v73, (const std::nothrow_t *)&std::nothrow);
  if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TargetHandle);
  return 0;
}

// ==================== 0x18009af20: Container::Manager::Core::Details::ConfigurationBuilder::GetCrashSettings(_GUID const &,Container::Manager::Hcs::KryptonCrashSettings &) ====================
__int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::GetCrashSettings(
        Container::Manager::Core::Details::ConfigurationBuilder *this,
        _GUID *a2,
        Container::Manager::Hcs::KryptonCrashSettings *a3)
{
  int CrashDumpFolder; // eax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v7; // r8
  unsigned int v8; // edi
  unsigned __int16 *v9; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int16 *v19; // [rsp+28h] [rbp-E0h] BYREF
  int *v20; // [rsp+30h] [rbp-D8h]
  _WORD v21[8]; // [rsp+38h] [rbp-D0h] BYREF
  _GUID v22; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v23[8]; // [rsp+58h] [rbp-B0h] BYREF
  void *v24; // [rsp+68h] [rbp-A0h] BYREF
  char *v25; // [rsp+70h] [rbp-98h]
  _WORD v26[8]; // [rsp+78h] [rbp-90h] BYREF
  void *v27; // [rsp+88h] [rbp-80h] BYREF
  char *v28; // [rsp+90h] [rbp-78h]
  _WORD v29[8]; // [rsp+98h] [rbp-70h] BYREF
  void *v30[2]; // [rsp+A8h] [rbp-60h] BYREF
  _WORD v31[8]; // [rsp+B8h] [rbp-50h] BYREF
  void *v32[2]; // [rsp+C8h] [rbp-40h] BYREF
  _WORD v33[8]; // [rsp+D8h] [rbp-30h] BYREF
  void *v34; // [rsp+E8h] [rbp-20h] BYREF
  char *v35; // [rsp+F0h] [rbp-18h]
  _WORD v36[8]; // [rsp+F8h] [rbp-10h] BYREF
  void *v37; // [rsp+108h] [rbp+0h] BYREF
  __int64 v38; // [rsp+110h] [rbp+8h]
  void *v39[2]; // [rsp+118h] [rbp+10h] BYREF
  _WORD v40[8]; // [rsp+128h] [rbp+20h] BYREF
  bool v41; // [rsp+138h] [rbp+30h]
  void *v42[2]; // [rsp+140h] [rbp+38h] BYREF
  _WORD v43[8]; // [rsp+150h] [rbp+48h] BYREF
  void *v44[2]; // [rsp+160h] [rbp+58h] BYREF
  __int128 v45; // [rsp+170h] [rbp+68h] BYREF
  __int128 v46; // [rsp+180h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v19 = v21;
  v20 = (int *)v21;
  v21[0] = 0;
  CrashDumpFolder = Container::Manager::Core::Details::GetCrashDumpFolder(
                      (Container::Manager::Core::Details *)&v19,
                      (Csl::Path *)a2);
  v8 = CrashDumpFolder;
  if ( CrashDumpFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x939,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)(unsigned int)CrashDumpFolder,
      (int)v19);
    v9 = v19;
    if ( v19 == v21 )
      return v8;
LABEL_3:
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
    return v8;
  }
  v23[0] = 0;
  *(_QWORD *)&v22.Data1 = v23;
  *(_QWORD *)v22.Data4 = v23;
  v11 = Csl::GuidToString((Csl *)a2, &v22, v7);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)(unsigned int)v11,
      (int)v19);
    if ( *(_WORD **)&v22.Data1 != v23 )
      operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
    v9 = v19;
    if ( v19 == v21 )
      return v8;
    goto LABEL_3;
  }
  v24 = v26;
  v25 = (char *)v26;
  v26[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v24,
          *(const unsigned __int16 **)&v22.Data1,
          (__int64)(*(_QWORD *)v22.Data4 - *(_QWORD *)&v22.Data1) >> 1) )
  {
    v12 = 2368;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v19);
LABEL_55:
    if ( v24 != v26 )
      operator delete(v24, (const std::nothrow_t *)&std::nothrow);
    if ( *(_WORD **)&v22.Data1 != v23 )
      operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
    if ( v19 != v21 )
      operator delete(v19, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v24,
          L".vmrs",
          5u) )
  {
    v12 = 2369;
    goto LABEL_12;
  }
  v27 = v29;
  v28 = (char *)v29;
  v29[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v27,
          *(const unsigned __int16 **)&v22.Data1,
          (__int64)(*(_QWORD *)v22.Data4 - *(_QWORD *)&v22.Data1) >> 1) )
  {
    v13 = 2372;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v19);
LABEL_53:
    if ( v27 != v29 )
      operator delete(v27, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_55;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v27,
          L".dmp",
          4u) )
  {
    v13 = 2373;
    goto LABEL_17;
  }
  v30[0] = v31;
  v30[1] = v31;
  v31[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
          v19,
          ((char *)v20 - (char *)v19) >> 1) )
  {
    v14 = 2377;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v19);
LABEL_51:
    if ( v30[0] != v31 )
      operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_53;
  }
  v37 = v24;
  v38 = (v25 - (_BYTE *)v24) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)v30,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v37) )
  {
    v14 = 2378;
    goto LABEL_22;
  }
  v32[0] = v33;
  v32[1] = v33;
  v33[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v32,
          v19,
          ((char *)v20 - (char *)v19) >> 1) )
  {
    v15 = 2381;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v19);
LABEL_49:
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_51;
  }
  v37 = v27;
  v38 = (v28 - (_BYTE *)v27) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)v32,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v37) )
  {
    v15 = 2382;
    goto LABEL_27;
  }
  v16 = *((_QWORD *)this + 1);
  *(_OWORD *)v44 = 0;
  v45 = 0;
  v46 = 0;
  if ( (*(_DWORD *)(v16 + 96) & 0x400) != 0 )
  {
    v39[0] = v40;
    v39[1] = v40;
    v34 = v36;
    v35 = (char *)v36;
    v40[0] = 0;
    v36[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v34,
            *(const unsigned __int16 **)&v22.Data1,
            (__int64)(*(_QWORD *)v22.Data4 - *(_QWORD *)&v22.Data1) >> 1) )
    {
      v17 = 2393;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        (int)v19);
LABEL_42:
      if ( v34 != v36 )
        operator delete(v34, (const std::nothrow_t *)&std::nothrow);
      if ( v39[0] != v40 )
        operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
      if ( BYTE8(v46) != 0 && v44[0] != &v45 )
        operator delete(v44[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_49;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v34,
            L"_host.dmp",
            9u) )
    {
      v17 = 2394;
      goto LABEL_33;
    }
    v42[0] = v43;
    v42[1] = v43;
    v43[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v42,
            v19,
            ((char *)v20 - (char *)v19) >> 1) )
    {
      v18 = 2397;
      goto LABEL_40;
    }
    v37 = v34;
    v38 = (v35 - (_BYTE *)v34) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v42,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v37) )
    {
      v18 = 2398;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        (int)v19);
      if ( v42[0] != v43 )
        operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_42;
    }
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v39,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v42);
    v41 = (*(_DWORD *)(*((_QWORD *)this + 1) + 96LL) & 0x800) != 0;
    utl::optional<Container::Manager::Hcs::HostLiveDumpSettings>::operator=<Container::Manager::Hcs::HostLiveDumpSettings,0>(
      (utl::optional<struct Container::Manager::Hcs::HostLiveDumpSettings> *)v44,
      (struct Container::Manager::Hcs::HostLiveDumpSettings *)v39);
    if ( v42[0] != v43 )
      operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
    if ( v34 != v36 )
      operator delete(v34, (const std::nothrow_t *)&std::nothrow);
    if ( v39[0] != v40 )
      operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (Container::Manager::Hcs::KryptonCrashSettings *)((char *)a3 + 32),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30);
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a3,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v32);
  utl::optional<Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration>::operator=(
    (Container::Manager::Hcs::KryptonCrashSettings *)((char *)a3 + 64),
    (struct utl::optional<struct Container::Manager::Hcs::MappedFolderConfiguration::ArgonMappedFolderConfiguration> *)v44);
  if ( BYTE8(v46) != 0 && v44[0] != &v45 )
    operator delete(v44[0], (const std::nothrow_t *)&std::nothrow);
  if ( v32[0] != v33 )
    operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
  if ( v30[0] != v31 )
    operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
  if ( v27 != v29 )
    operator delete(v27, (const std::nothrow_t *)&std::nothrow);
  if ( v24 != v26 )
    operator delete(v24, (const std::nothrow_t *)&std::nothrow);
  if ( *(_WORD **)&v22.Data1 != v23 )
    operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
  if ( v19 != v21 )
    operator delete(v19, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18009bae4: Container::Manager::Core::Details::ConfigurationBuilder::GetKryptonCreateType(Container::Manager::Core::ResourceHandle const &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::GetKryptonCreateType(
        const Container::Manager::Core::ResourceHandle *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax
  const char *v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Container::Manager::Core::ResourceHandle::GetType(a1, a2, a3, a4) - 2;
  if ( v4 == 0 )
    return 1;
  v6 = v4 - 1;
  if ( v6 == 0 )
    return 2;
  if ( v6 != 1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xE68,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      v5);
  return 3;
}

// ==================== 0x18009bfa4: Container::Manager::Core::Details::ConfigurationBuilder::SetupHvSocketConfigurationIfNecessary(_HV_SOCKET_SYSTEM_CONFIG *,Container::Manager::Core::Details::ContainerConfiguration &) ====================
static __int64 __fastcall Container::Manager::Core::Details::ConfigurationBuilder::SetupHvSocketConfigurationIfNecessary(
        struct _HV_SOCKET_SYSTEM_CONFIG *a1,
        Container::Manager::Core::Details::ContainerConfiguration *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char *v7; // rbx
  const unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // r14
  _DWORD *i; // rbx
  bool v18; // zf
  __m128i v19; // xmm0
  const unsigned __int16 *v20; // rdx
  unsigned __int64 v21; // r8
  const unsigned __int16 *v22; // rdx
  unsigned __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rdx
  __m128i v26; // [rsp+20h] [rbp-49h] BYREF
  void *v27[2]; // [rsp+30h] [rbp-39h] BYREF
  _WORD v28[8]; // [rsp+40h] [rbp-29h] BYREF
  void *v29[2]; // [rsp+50h] [rbp-19h] BYREF
  _WORD v30[8]; // [rsp+60h] [rbp-9h] BYREF
  bool v31; // [rsp+70h] [rbp+7h]
  bool v32; // [rsp+71h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( a1 != nullptr )
  {
    if ( *((_DWORD *)a1 + 4) == 0 )
    {
      v4 = 0x80070057;
      v5 = 1156;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)v4,
        v26.m128i_i32[0]);
      return v4;
    }
    if ( *((_BYTE *)a2 + 400) == 0 )
    {
      v7 = (char *)a2 + 312;
      memset_0((char *)a2 + 320, 0, 0x50u);
      *((_QWORD *)v7 + 8) = -1;
      *(_QWORD *)v7 = v7 + 16;
      *((_QWORD *)v7 + 1) = v7 + 16;
      *((_WORD *)v7 + 8) = 0;
      *((_QWORD *)v7 + 4) = v7 + 48;
      *((_QWORD *)v7 + 5) = v7 + 48;
      *((_WORD *)v7 + 24) = 0;
      *((_QWORD *)v7 + 9) = -1;
      *((_QWORD *)v7 + 10) = -1;
      v7[88] = 1;
    }
    if ( *((_BYTE *)a2 + 400) == 0 )
      __int2c();
    v8 = *(const unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != 0 )
    {
      v9 = -1;
      do
        ++v9;
      while ( v8[v9] != 0 );
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 312),
              v8,
              v9) )
      {
        v4 = 0x8007000E;
        v5 = 1173;
        goto LABEL_4;
      }
    }
    v10 = *((const unsigned __int16 **)a1 + 1);
    if ( v10 != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( v10[v11] != 0 );
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 344),
              v10,
              v11) )
      {
        v4 = 0x8007000E;
        v5 = 1179;
        goto LABEL_4;
      }
    }
    v12 = *((unsigned int *)a1 + 4);
    v13 = 0x2E8BA2E8BA2E8BA3LL * ((__int64)(*((_QWORD *)a2 + 49) - *((_QWORD *)a2 + 47)) >> 3);
    if ( v12 > v13 )
    {
      v14 = (unsigned int)v12;
      v15 = 7 * (v13 >> 2) + 8;
      if ( v15 >= v12 )
        v14 = v15;
      if ( v14 > 0x1745D1745D1745DLL )
        v14 = 0x1745D1745D1745DLL;
      if ( v12 > v14
        || !utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::_SetCapacity(
              (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 376),
              v14) )
      {
        v4 = 0x8007000E;
        v5 = 1183;
        goto LABEL_4;
      }
      LODWORD(v12) = *((_DWORD *)a1 + 4);
    }
    v16 = 0;
    if ( (_DWORD)v12 != 0 )
    {
      for ( i = (_DWORD *)((char *)a1 + 60); ; i += 10 )
      {
        v18 = *(i - 1) == 0;
        v19 = *(__m128i *)(i - 9);
        v20 = *(const unsigned __int16 **)(i - 5);
        v27[0] = v28;
        v31 = !v18;
        v18 = *i == 0;
        v27[1] = v28;
        v29[0] = v30;
        v32 = !v18;
        v28[0] = 0;
        v29[1] = v30;
        v30[0] = 0;
        v26 = v19;
        if ( v20 != nullptr )
        {
          v21 = -1;
          do
            ++v21;
          while ( v20[v21] != 0 );
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27,
                  v20,
                  v21) )
          {
            v25 = 1197;
            goto LABEL_48;
          }
        }
        v22 = *(const unsigned __int16 **)(i - 3);
        if ( v22 != nullptr )
        {
          v23 = -1;
          do
            ++v23;
          while ( v22[v23] != 0 );
          if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v29,
                  v22,
                  v23) )
            break;
        }
        if ( !utl::vector<Container::Manager::Hcs::HvSocketServiceConfig,utl::allocator<Container::Manager::Hcs::HvSocketServiceConfig>>::emplace_back<Container::Manager::Hcs::HvSocketServiceConfig,0>(
                (Container::Manager::Core::Details::ContainerConfiguration *)((char *)a2 + 376),
                (Container::Manager::Hcs::HvSocketServiceConfig *)&v26) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x4B8,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
            v24);
        if ( v29[0] != v30 )
          operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
        if ( v27[0] != v28 )
          operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
        if ( ++v16 >= (unsigned __int64)*((unsigned int *)a1 + 4) )
          return 0;
      }
      v25 = 1203;
LABEL_48:
      v4 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        v26.m128i_i32[0]);
      if ( v29[0] != v30 )
        operator delete(v29[0], (const std::nothrow_t *)&std::nothrow);
      if ( v27[0] != v28 )
        operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
      return v4;
    }
  }
  return 0;
}

