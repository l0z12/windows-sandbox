// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DebugEndpointManager.c
// Functions: 1

// ==================== 0x1801066d8: Container::Manager::Core::Details::DebugEndpointManager::CreateDebugNetwork(void) ====================
__int64 __fastcall Container::Manager::Core::Details::DebugEndpointManager::CreateDebugNetwork(
        Container::Manager::Core::Details::DebugEndpointManager *this)
{
  void *v1; // rcx
  Container::Manager::Hns::HostNetwork *v2; // rax
  Container::Manager::Hns::HostNetwork *v3; // rdi
  int v4; // esi
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  Container::Manager::Hns::HostNetwork *v8; // rsi
  Container::Manager::Hns::NetworkMode v10; // [rsp+28h] [rbp-59h]
  int v11; // [rsp+28h] [rbp-59h]
  bool v12; // [rsp+30h] [rbp-51h]
  bool v13; // [rsp+38h] [rbp-49h]
  void *v14; // [rsp+48h] [rbp-39h] BYREF
  __m128i *v15; // [rsp+50h] [rbp-31h]
  __m128i v16; // [rsp+58h] [rbp-29h] BYREF
  void *v17[2]; // [rsp+68h] [rbp-19h] BYREF
  _WORD v18[8]; // [rsp+78h] [rbp-9h] BYREF
  void *v19; // [rsp+88h] [rbp+7h] BYREF
  __m128i *v20; // [rsp+90h] [rbp+Fh]
  __m128i v21; // [rsp+98h] [rbp+17h] BYREF
  char v22; // [rsp+A8h] [rbp+27h]
  _GUID v23; // [rsp+B0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  AcquireSRWLockExclusive(&Container::Manager::Core::Details::g_debugEndpointManager);
  dword_180223938 = GetCurrentThreadId();
  if ( qword_180223940 != nullptr )
  {
LABEL_30:
    v4 = 0;
    goto LABEL_31;
  }
  v18[0] = 0;
  v17[0] = v18;
  v17[1] = v18;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17,
          L"KdNet_v2",
          8u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      v10);
    v1 = v17[0];
    if ( v17[0] == v18 )
    {
LABEL_37:
      v4 = -2147024882;
      goto LABEL_31;
    }
LABEL_36:
    operator delete(v1, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_37;
  }
  v16.m128i_i16[0] = 0;
  v14 = &v16;
  v15 = &v16;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v14,
          L"171.15.31.0/26",
          0xEu) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      v10);
    goto LABEL_33;
  }
  v2 = (Container::Manager::Hns::HostNetwork *)operator new(0x14u, (const std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      v10);
LABEL_33:
    if ( v14 != &v16 )
      operator delete(v14, (const std::nothrow_t *)&std::nothrow);
    v1 = v17[0];
    if ( v17[0] == v18 )
      goto LABEL_37;
    goto LABEL_36;
  }
  *((_DWORD *)v2 + 4) = 0;
  *(GUID *)v2 = Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  if ( v14 == &v16 )
  {
    v19 = &v21;
    v21 = v16;
    v20 = (__m128i *)((char *)&v21 + 2 * (((char *)v15 - (char *)&v14 - 16) >> 1));
  }
  else
  {
    v19 = v14;
    v20 = v15;
    v21.m128i_i64[0] = v16.m128i_i64[0];
  }
  v16.m128i_i16[0] = 0;
  v14 = &v16;
  v22 = 1;
  v15 = &v16;
  v23.Data1 = 497415654;
  v23.Data2 = 0x82EFu;
  v23.Data3 = 0x4A89u;
  *(_DWORD *)v23.Data4 = 1998139526;
  *(_DWORD *)&v23.Data4[4] = 1301646658;
  v4 = Container::Manager::Hns::HostNetwork::Create(
         v2,
         &v23,
         (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17,
         (const struct utl::optional<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)&v19,
         v10,
         v12,
         v13);
  if ( v22 != 0 && v19 != &v21 )
    operator delete(v19, (const std::nothrow_t *)&std::nothrow);
  if ( v4 >= 0 )
  {
LABEL_24:
    v8 = qword_180223940;
    qword_180223940 = v3;
    if ( v8 != nullptr )
    {
      Container::Manager::Hns::HostNetwork::~HostNetwork(v8);
      operator delete(v8, (const std::nothrow_t *)0x14);
    }
    if ( v14 != &v16 )
      operator delete(v14, (const std::nothrow_t *)&std::nothrow);
    if ( v17[0] != v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_30;
  }
  if ( v4 == -2143617008 )
  {
    v23.Data1 = 497415654;
    v23.Data2 = 0x82EFu;
    v23.Data3 = 0x4A89u;
    *(_DWORD *)v23.Data4 = 1998139526;
    *(_DWORD *)&v23.Data4[4] = 1301646658;
    v7 = Container::Manager::Hns::HostNetwork::Open(v3, &v23);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 347;
      goto LABEL_17;
    }
    goto LABEL_24;
  }
  v5 = (unsigned int)v4;
  v6 = 339;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
    (const char *)v5,
    v11);
  Container::Manager::Hns::HostNetwork::~HostNetwork(v3);
  operator delete(v3, (const std::nothrow_t *)0x14);
  if ( v14 != &v16 )
    operator delete(v14, (const std::nothrow_t *)&std::nothrow);
  if ( v17[0] != v18 )
    operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
LABEL_31:
  dword_180223938 = 0;
  ReleaseSRWLockExclusive(&Container::Manager::Core::Details::g_debugEndpointManager);
  return (unsigned int)v4;
}

