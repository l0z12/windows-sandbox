// Binary: CmService.dll
// Group:  Container/Manager/Hcs_Details.c
// Functions: 37

// ==================== 0x18016b674: Container::Manager::Hcs::Details::BuildVSMBPipePath(Csl::Path const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::Details::BuildVSMBPipePath(__int64 a1, const unsigned __int16 **a2)
{
  const unsigned __int16 *v3; // rdx
  unsigned __int64 v4; // r8
  const unsigned __int16 *v5; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  int v8; // [rsp+20h] [rbp-60h]
  __int128 v9; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-40h]
  unsigned __int64 v11; // [rsp+48h] [rbp-38h]
  _QWORD v12[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = *a2;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v4 = -1;
  do
    ++v4;
  while ( v3[v4] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
    v3,
    v4);
  if ( v10 <= 9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x841,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      (const char *)0x80070057LL,
      v8);
  v5 = (const unsigned __int16 *)&v9;
  if ( v11 > 7 )
    v5 = (const unsigned __int16 *)v9;
  memset(v12, 0, sizeof(v12));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
    L"\\\\?\\VMSMB\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\IPC$\\",
    0x3Bu);
  v6 = std::wstring::append(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
         v5 + 9);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  *((_QWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 3) = 7;
  *(_WORD *)v6 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9);
  return a1;
}

// ==================== 0x18016b79c: Container::Manager::Hcs::Details::ConvertInjectableRegistryKey(Container::Manager::Hcs::InjectableRegistryKey const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::ConvertInjectableRegistryKey(__int64 a1, __int64 a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx

  *(_DWORD *)a1 = 0;
  v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 8);
  *(_OWORD *)v4 = 0;
  *((_QWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 3) = 7;
  *(_WORD *)v4 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  std::wstring::operator=(v4, *(const unsigned __int16 *const *)(a2 + 8));
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      *(_DWORD *)a1 = 0;
      break;
    case 2:
      *(_DWORD *)a1 = 1;
      break;
    case 3:
      *(_DWORD *)a1 = 2;
      break;
    case 4:
      *(_DWORD *)a1 = 3;
      break;
    default:
      break;
  }
  return a1;
}

// ==================== 0x18016ba80: Container::Manager::Hcs::Details::ConvertInjectableRegistryValue(Container::Manager::Hcs::InjectableRegistryKey const &,Container::Manager::Hcs::InjectableRegistryValue const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::ConvertInjectableRegistryValue(__int64 a1, __int64 a2, __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rbp
  std::vector<unsigned char, class std::allocator<unsigned char>> *v8; // r12
  __int64 v9; // rbx
  struct std::vector<unsigned char, class std::allocator<unsigned char>> *v10; // rax
  _BYTE *v11; // rcx
  const std::nothrow_t *v12; // rdx
  struct std::vector<unsigned char, class std::allocator<unsigned char>> *v13; // rax
  _BYTE *v15; // [rsp+40h] [rbp-78h] BYREF
  char v16[8]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v17; // [rsp+50h] [rbp-68h]

  *(_QWORD *)a1 = 0;
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 8);
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 7;
  *(_WORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 41) = 0;
  *(_WORD *)(a1 + 45) = 0;
  *(_BYTE *)(a1 + 47) = 0;
  v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 48);
  *(_OWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 7;
  *(_WORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 88);
  *(_OWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 7;
  *(_WORD *)(a1 + 88) = 0;
  v8 = (std::vector<unsigned char, class std::allocator<unsigned char>> *)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_BYTE *)(a1 + 148) = 0;
  *(_OWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_BYTE *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *(_BYTE *)(a1 + 172) = 0;
  v9 = Container::Manager::Hcs::Details::ConvertInjectableRegistryKey((__int64)&v15, a2);
  *(_DWORD *)a1 = *(_DWORD *)v9;
  std::wstring::operator=(
    v5,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 8));
  *(_BYTE *)(a1 + 40) = *(_BYTE *)(v9 + 40);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  std::wstring::operator=(v6, *(const unsigned __int16 *const *)a3);
  switch ( *(_DWORD *)(a3 + 32) )
  {
    case 1:
      *(_DWORD *)(a1 + 80) = 1;
      goto LABEL_20;
    case 2:
      *(_DWORD *)(a1 + 80) = 2;
LABEL_20:
      std::wstring::operator=(v7, *(const unsigned __int16 *const *)(a3 + 40));
      return a1;
    case 3:
      *(_DWORD *)(a1 + 80) = 3;
      v13 = (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)Container::Manager::Hcs::Details::ConvertUtlByteVectorToStd(
                                                                                        &v15,
                                                                                        a3 + 72);
      std::vector<unsigned char>::operator=(v8, v13);
      v11 = v15;
      if ( v15 == nullptr )
        return a1;
      v12 = (const std::nothrow_t *)(v17 - (_QWORD)v15);
      if ( (unsigned __int64)(v17 - (_QWORD)v15) >= 0x1000 )
      {
        v12 = (const std::nothrow_t *)((char *)v12 + 39);
        v11 = *((_BYTE **)v15 - 1);
        if ( (unsigned __int64)(v15 - v11 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v11, v12);
          __debugbreak();
        }
      }
      goto LABEL_17;
    case 4:
      *(_DWORD *)(a1 + 80) = 4;
      v10 = (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)Container::Manager::Hcs::Details::ConvertUtlByteVectorToStd(
                                                                                        &v15,
                                                                                        a3 + 72);
      std::vector<unsigned char>::operator=(v8, v10);
      v11 = v15;
      if ( v15 == nullptr )
        return a1;
      v12 = (const std::nothrow_t *)(v17 - (_QWORD)v15);
      if ( (unsigned __int64)(v17 - (_QWORD)v15) >= 0x1000 )
      {
        v12 = (const std::nothrow_t *)((char *)v12 + 39);
        v11 = *((_BYTE **)v15 - 1);
        if ( (unsigned __int64)(v15 - v11 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v11, v12);
          __debugbreak();
        }
      }
LABEL_17:
      operator delete(v11, v12);
      return a1;
    case 5:
      *(_DWORD *)(a1 + 80) = 5;
      *(_DWORD *)(a1 + 144) = *(_DWORD *)(a3 + 96);
      *(_BYTE *)(a1 + 148) = 1;
      break;
    case 6:
      *(_DWORD *)(a1 + 80) = 6;
      *(_QWORD *)(a1 + 152) = *(_QWORD *)(a3 + 104);
      *(_BYTE *)(a1 + 160) = 1;
      break;
    default:
      break;
  }
  return a1;
}

// ==================== 0x18016be7c: Container::Manager::Hcs::Details::GenerateComputeSystemCreateJson(Container::Manager::Hcs::ComputeSystemConfiguration const &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hcs::Details::GenerateComputeSystemCreateJson(__int64 a1, __int64 a2)
{
  int v4; // edx
  Schema::Container *v5; // rax
  Schema::VirtualMachine *Schema; // rax
  unsigned int v8; // eax
  int v9; // [rsp+20h] [rbp-E0h]
  _OWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h]
  __int128 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h] BYREF
  __m128i v16; // [rsp+80h] [rbp-80h]
  __m128i v17; // [rsp+90h] [rbp-70h]
  __m128i v18; // [rsp+A0h] [rbp-60h]
  int v19; // [rsp+B0h] [rbp-50h]
  _BYTE v20[728]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v21[2968]; // [rsp+390h] [rbp+290h] BYREF
  char v22; // [rsp+F28h] [rbp+E28h]
  _OWORD v23[2]; // [rsp+F30h] [rbp+E30h] BYREF
  _BYTE v24[2960]; // [rsp+F50h] [rbp+E50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B08h] [rbp+1A08h]

  v10[0] = 0;
  v10[1] = _xmm;
  LOWORD(v10[0]) = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 7;
  LOWORD(v12) = 0;
  memset_0(&v15, 0, 0x40u);
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  memset_0(v20, 0, sizeof(v20));
  vmstd::optional<Schema::Container>::optional<Schema::Container>((vmstd::optional<Schema::Container> *)v20);
  memset_0(v21, 0, sizeof(v21));
  vmstd::optional<Schema::VirtualMachine>::optional<Schema::VirtualMachine>((vmstd::optional<struct Schema::VirtualMachine> *)v21);
  v22 = 0;
  v23[0] = 0;
  v23[1] = _xmm;
  LOWORD(v23[0]) = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    *(const unsigned __int16 *const *)(a2 + 24));
  v22 = 1;
  v11 = 0x400000002LL;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23,
    *(const unsigned __int16 *const *)(a2 + 256));
  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    Schema = (Schema::VirtualMachine *)Container::Manager::Hcs::Details::GenerateVirtualMachineCreateSchema(v24, a2);
    Schema::VirtualMachine::operator=((Schema::VirtualMachine *)v21, Schema);
    v21[2960] = 1;
    Schema::VirtualMachine::~VirtualMachine((Schema::VirtualMachine *)v24);
  }
  else
  {
    if ( *(_DWORD *)(a2 + 16) != 2 )
    {
      v8 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v4);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
        (const char *)v8,
        v9);
    }
    v5 = (Schema::Container *)Container::Manager::Hcs::Details::GenerateWindowsContainerCreateSchema((Schema::Container *)v24);
    Schema::Container::operator=((Schema::Container *)v20, v5);
    v20[720] = 1;
    Schema::Container::~Container((Schema::Container *)v24);
  }
  Marshal::ToJson<Schema::ComputeSystem &,>(a1, v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
  Schema::VirtualMachine::~VirtualMachine((Schema::VirtualMachine *)v21);
  Schema::Container::~Container((Schema::Container *)v20);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  return a1;
}

// ==================== 0x18016c0cc: Container::Manager::Hcs::Details::GenerateCreateProcessJson(Container::Manager::Hcs::ComputeSystemProcessConfiguration const &) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall Container::Manager::Hcs::Details::GenerateCreateProcessJson(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  int v6; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v7; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v8[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+60h] [rbp-A0h] BYREF
  char v10; // [rsp+68h] [rbp-98h]
  __int64 v11; // [rsp+70h] [rbp-90h]
  __m128i v12; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v13[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v14[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v15; // [rsp+E0h] [rbp-20h]
  __int128 v16; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v17; // [rsp+F8h] [rbp-8h]
  __int64 v18; // [rsp+100h] [rbp+0h]
  __int128 v19; // [rsp+108h] [rbp+8h] BYREF
  __int64 v20; // [rsp+118h] [rbp+18h]
  __int64 v21; // [rsp+120h] [rbp+20h]
  _QWORD *v22; // [rsp+128h] [rbp+28h]
  __int64 v23; // [rsp+130h] [rbp+30h]
  int v24; // [rsp+138h] [rbp+38h]
  char v25; // [rsp+13Ch] [rbp+3Ch]
  __int64 v26; // [rsp+13Eh] [rbp+3Eh]

  v11 = a1;
  v13[0] = 0;
  v13[1] = _xmm;
  LOWORD(v13[0]) = 0;
  v14[0] = 0;
  v14[1] = _xmm;
  LOWORD(v14[0]) = 0;
  v14[2] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 7;
  LOWORD(v16) = 0;
  v19 = 0;
  v20 = 0;
  v21 = 7;
  LOWORD(v19) = 0;
  v23 = 0;
  v4 = DName::operator+=(0x60u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v22 = v4;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    *(const unsigned __int16 *const *)a2);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
    *(const unsigned __int16 *const *)(a2 + 32));
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
    *(const unsigned __int16 *const *)(a2 + 64));
  BYTE5(v26) = *(_BYTE *)(a2 + 96);
  HIWORD(v24) = *(_WORD *)(a2 + 104);
  v25 = *(_BYTE *)(a2 + 106);
  v6 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v9 = a1;
  v10 = 0;
  v8[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,Marshal::ModifiedType<std::vector<std::wstring>,Marshal::ModifierList<>>,std::wstring,std::wstring,Marshal::ModifiedType<std::map<std::wstring,std::wstring>,Marshal::ModifierList<>,Marshal::ModifierList<>>,bool,bool,bool,bool,bool,Marshal::ModifiedType<std::array<unsigned short,2>,Marshal::ModifierList<>>,bool,bool,Marshal::ModifiedType<vmstd::optional<bool>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v8[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::Resources::Heartbeat>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::Resources::Shutdown>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::Resources::Timesync>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::Resources::KvpExchange>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::Resources::VolumeSnapshot>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::Resources::RemoteDesktopVirtualization>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::Resources::FileCopy>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,Marshal::ModifiedType<std::vector<std::wstring>,Marshal::ModifierList<>>,std::wstring,std::wstring,Marshal::ModifiedType<std::map<std::wstring,std::wstring>,Marshal::ModifierList<>,Marshal::ModifierList<>>,bool,bool,bool,bool,bool,Marshal::ModifiedType<std::array<unsigned short,2>,Marshal::ModifierList<>>,bool,bool,Marshal::ModifiedType<vmstd::optional<bool>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,__int64,enum Schema::VirtualMachines::Resources::WindowsCrashDumpType>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v12 = v7;
  v7.m128i_i64[0] = (__int64)&Schema::Process::ProcessParameters_FieldData;
  v7.m128i_i64[1] = (__int64)Schema::Process::ModifyOperation_EnumData_Names;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v9,
    (unsigned int)v13,
    (unsigned int)&v6,
    (unsigned int)&v7,
    (__int64)&v12,
    (__int64)v8);
  Schema::Process::ProcessParameters::~ProcessParameters((Schema::Process::ProcessParameters *)v13);
  return a1;
}

// ==================== 0x18016c2bc: Container::Manager::Hcs::Details::GenerateVirtualMachineAddNetworkJson(Config::Containers::HNS::HNSEndpoint const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineAddNetworkJson(
        __int64 a1,
        Csl *this,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  _QWORD *v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  int v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  _GUID v12; // [rsp+28h] [rbp-D8h] BYREF
  _WORD v13[12]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[64]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[32]; // [rsp+B0h] [rbp-50h] BYREF
  int v17; // [rsp+D0h] [rbp-30h]
  _BYTE v18[64]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v19[72]; // [rsp+118h] [rbp+18h] BYREF
  __m128i v20; // [rsp+160h] [rbp+60h] BYREF
  int v21; // [rsp+170h] [rbp+70h]
  __int16 v22; // [rsp+174h] [rbp+74h]
  char v23; // [rsp+176h] [rbp+76h]
  int v24; // [rsp+178h] [rbp+78h]
  __m128i v25; // [rsp+17Ch] [rbp+7Ch]
  _BYTE v26[40]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v27[32]; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE v28[40]; // [rsp+218h] [rbp+118h] BYREF
  _BYTE v29[48]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *(_QWORD *)v11 = a1;
  *(_QWORD *)&v12.Data1 = v13;
  *(_QWORD *)v12.Data4 = v13;
  v13[0] = 0;
  v5 = Csl::GuidToString(this, &v12, a3);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x753,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      (const char *)(unsigned int)v5,
      v11[0]);
  v11[0] = 0;
  LOWORD(v11[1]) = 0;
  v6 = (_QWORD *)((char *)this + 120);
  if ( *((_QWORD *)this + 18) > 7u )
    v6 = (_QWORD *)*v6;
  v14[0] = v6;
  v7 = -1;
  v8 = -1;
  do
    ++v8;
  while ( *((_WORD *)v6 + v8) != 0 );
  v14[1] = v8;
  if ( (unsigned __int8)MacAddressUtils::Details::ParseMacAddressString(v14, v11, 0xFFFF) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDB,
      (unsigned int)"onecore\\internal\\vm\\inc\\MacAddressUtils.h",
      (const char *)0x80070057LL,
      v11[0]);
  Schema::VirtualMachines::Resources::Network::NetworkAdapter::NetworkAdapter((Schema::VirtualMachines::Resources::Network::NetworkAdapter *)&v20);
  v20 = *(__m128i *)this;
  v25 = *((__m128i *)this + 34);
  v21 = v11[0];
  v22 = v11[1];
  v23 = 1;
  v24 = *((_DWORD *)this + 143);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v16);
  memset(v14, 0, sizeof(v14));
  do
    ++v7;
  while ( *(_WORD *)(*(_QWORD *)&v12.Data1 + 2 * v7) != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    *(const unsigned __int16 *const *)&v12.Data1,
    v7);
  v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(v15, L"VirtualMachine/Devices/NetworkAdapters/", v14);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
    v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  v17 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v15,
    (Schema::VirtualMachines::Resources::Network::NetworkAdapter *)&v20);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v18,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v15);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v15);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v16);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v19);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  std::vector<Schema::VirtualMachines::Resources::Network::MeteringPortAcl>::_Tidy((std::vector<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl, class std::allocator<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl>> *)v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
  if ( *(_WORD **)&v12.Data1 != v13 )
    operator delete(*(void **)&v12.Data1, (const std::nothrow_t *)&std::nothrow);
  return a1;
}

// ==================== 0x18016c538: Container::Manager::Hcs::Details::GenerateVirtualMachineAddNetworkNamespaceJson(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineAddNetworkNamespaceJson(
        __int64 a1,
        __m128i *a2,
        char a3)
{
  _DWORD v5[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v7; // [rsp+40h] [rbp-C0h]
  __m128i v8; // [rsp+50h] [rbp-B0h]
  __m128i v9; // [rsp+60h] [rbp-A0h]
  int v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+78h] [rbp-88h] BYREF
  __m128i v12; // [rsp+80h] [rbp-80h]
  __m128i v13; // [rsp+90h] [rbp-70h]
  __m128i v14; // [rsp+A0h] [rbp-60h]
  int v15; // [rsp+B0h] [rbp-50h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  _BYTE v17[72]; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v18; // [rsp+110h] [rbp+10h] BYREF
  char v19; // [rsp+120h] [rbp+20h]
  __int64 v20; // [rsp+128h] [rbp+28h] BYREF
  __m128i v21; // [rsp+130h] [rbp+30h]
  __int128 v22; // [rsp+140h] [rbp+40h]
  int v23; // [rsp+150h] [rbp+50h]
  __int64 v24; // [rsp+158h] [rbp+58h] BYREF
  __m128i v25; // [rsp+160h] [rbp+60h]
  _BYTE v26[40]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v27[64]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v28[72]; // [rsp+1D8h] [rbp+D8h] BYREF

  v16 = a1;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v19 = a3;
  v18 = *a2;
  memset_0(&v6, 0, 0x40u);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  memset_0(&v11, 0, 0x40u);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v5[0] = 14;
  v5[1] = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v17,
    (struct Config::Containers::HNS::HNSNamespace *)&v18);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v6,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v17);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v17);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v26);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v17,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)v5);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v28,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v17);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v17);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v26);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v28);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v6);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v24);
  std::vector<Config::Containers::HNS::HNSNamespaceResource>::_Tidy((std::vector<struct Config::Containers::HNS::HNSNamespaceResource, class std::allocator<struct Config::Containers::HNS::HNSNamespaceResource>> *)&v20);
  return a1;
}

// ==================== 0x18016c6d8: Container::Manager::Hcs::Details::GenerateVirtualMachineCommonCreateSchema(Container::Manager::Hcs::ComputeSystemConfiguration const &) ====================
// Hidden C++ exception states: #wind=27
Schema::VirtualMachine *__fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineCommonCreateSchema(
        Schema::VirtualMachine *a1,
        __int64 a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  char v8; // al
  _QWORD *v9; // rbx
  Container::Manager::Hcs::Details *v10; // rcx
  const unsigned __int16 *v11; // rdx
  _QWORD *v12; // rax
  enum ComputeService::GuestServiceConfigUtilities::RequestedServices v13; // r8d
  __int64 v14; // rbx
  __int64 v15; // rsi
  _QWORD *v16; // rax
  int v17; // edx
  int v18; // ecx
  const unsigned __int16 *v19; // rdx
  __int64 v20; // rbx
  _DWORD *v21; // rsi
  __int64 *v22; // rcx
  __int64 *v23; // rax
  unsigned int v24; // edx
  __m128i *v25; // rbx
  const unsigned __int16 *v26; // rbx
  __m128i *v27; // rax
  unsigned int v28; // r14d
  __int64 v29; // rdx
  unsigned int v30; // ecx
  _WORD *v31; // r9
  unsigned __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rbx
  _DWORD *v35; // rsi
  __int64 *v36; // rcx
  __int64 *v37; // rax
  unsigned int v38; // edx
  const WCHAR *v39; // rdx
  HRESULT v40; // eax
  unsigned __int64 v41; // rax
  unsigned int v43; // eax
  int v44[8]; // [rsp+20h] [rbp-E0h] BYREF
  _GUID vmId; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v46[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+70h] [rbp-90h] BYREF
  __m128i v48; // [rsp+80h] [rbp-80h] BYREF
  __int128 v49; // [rsp+90h] [rbp-70h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  __int16 v52; // [rsp+B0h] [rbp-50h]
  __m128i v53; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v54[2]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v55; // [rsp+100h] [rbp+0h] BYREF
  __int64 v56; // [rsp+110h] [rbp+10h]
  __int128 v57; // [rsp+118h] [rbp+18h] BYREF
  __int64 v58; // [rsp+128h] [rbp+28h]
  __int64 v59; // [rsp+130h] [rbp+30h]
  __int16 v60; // [rsp+138h] [rbp+38h]
  int v61; // [rsp+13Ah] [rbp+3Ah]
  __int16 v62; // [rsp+13Eh] [rbp+3Eh]
  _OWORD v63[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  char v66; // [rsp+170h] [rbp+70h]
  int v67; // [rsp+171h] [rbp+71h]
  __int16 v68; // [rsp+175h] [rbp+75h]
  char v69; // [rsp+177h] [rbp+77h]
  __int128 v70; // [rsp+178h] [rbp+78h] BYREF
  __int64 v71; // [rsp+188h] [rbp+88h]
  __int64 v72; // [rsp+190h] [rbp+90h]
  __int128 v73; // [rsp+198h] [rbp+98h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  int v75; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v76; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  __int64 v78; // [rsp+1D0h] [rbp+D0h]
  char v79; // [rsp+1D8h] [rbp+D8h]
  int v80; // [rsp+1DCh] [rbp+DCh]
  __int16 v81; // [rsp+1E0h] [rbp+E0h]
  char v82; // [rsp+1E2h] [rbp+E2h]
  __int16 v83; // [rsp+1E3h] [rbp+E3h]
  char v84; // [rsp+1E5h] [rbp+E5h]
  __int16 v85; // [rsp+1E6h] [rbp+E6h]
  __int128 v86; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v87; // [rsp+1F8h] [rbp+F8h]
  __int64 v88; // [rsp+200h] [rbp+100h]
  __int128 v89; // [rsp+208h] [rbp+108h]
  __int128 v90; // [rsp+218h] [rbp+118h]
  __int128 v91; // [rsp+228h] [rbp+128h]
  __int128 v92; // [rsp+238h] [rbp+138h]
  int v93; // [rsp+248h] [rbp+148h]
  __int64 v94; // [rsp+24Ch] [rbp+14Ch]
  _OWORD v95[2]; // [rsp+260h] [rbp+160h] BYREF
  _OWORD v96[2]; // [rsp+280h] [rbp+180h] BYREF
  char v97; // [rsp+2A0h] [rbp+1A0h]
  int v98; // [rsp+2A4h] [rbp+1A4h]
  char v99; // [rsp+2A8h] [rbp+1A8h]
  _BYTE v100[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __m128i v101; // [rsp+2B4h] [rbp+1B4h]
  __int64 v102; // [rsp+2C4h] [rbp+1C4h]
  __int64 v103; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int128 v104; // [rsp+2D8h] [rbp+1D8h]
  __int64 v105; // [rsp+2E8h] [rbp+1E8h]
  __int64 v106; // [rsp+2F0h] [rbp+1F0h]
  __int16 v107; // [rsp+2F8h] [rbp+1F8h]
  int v108; // [rsp+2FAh] [rbp+1FAh]
  __int16 v109; // [rsp+2FEh] [rbp+1FEh]
  __int128 v110; // [rsp+300h] [rbp+200h]
  __m128i v111; // [rsp+310h] [rbp+210h]
  __int128 v112; // [rsp+320h] [rbp+220h]
  __m128i v113; // [rsp+330h] [rbp+230h]
  char v114; // [rsp+340h] [rbp+240h]
  int v115; // [rsp+348h] [rbp+248h]
  __int16 v116; // [rsp+34Ch] [rbp+24Ch]
  char v117; // [rsp+34Eh] [rbp+24Eh]
  __m128i v118; // [rsp+350h] [rbp+250h]
  __int64 v119; // [rsp+360h] [rbp+260h]
  int v120; // [rsp+368h] [rbp+268h]
  __int128 v121; // [rsp+36Ch] [rbp+26Ch]
  int v122; // [rsp+37Ch] [rbp+27Ch]
  _OWORD v123[2]; // [rsp+380h] [rbp+280h] BYREF
  _OWORD v124[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v125[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _OWORD v126[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int128 v127; // [rsp+3F0h] [rbp+2F0h]
  __m128i v128; // [rsp+400h] [rbp+300h]
  __int128 v129; // [rsp+410h] [rbp+310h]
  __m128i v130; // [rsp+420h] [rbp+320h]
  __int128 v131; // [rsp+430h] [rbp+330h]
  __m128i v132; // [rsp+440h] [rbp+340h]
  __int64 v133; // [rsp+450h] [rbp+350h]
  __int128 v134; // [rsp+458h] [rbp+358h]
  __int64 v135; // [rsp+468h] [rbp+368h]
  __int128 v136; // [rsp+470h] [rbp+370h]
  _OWORD v137[2]; // [rsp+480h] [rbp+380h] BYREF
  __int128 v138; // [rsp+4A0h] [rbp+3A0h]
  __int64 v139; // [rsp+4B0h] [rbp+3B0h]
  _OWORD v140[2]; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int128 v141; // [rsp+4E0h] [rbp+3E0h]
  __m128i v142; // [rsp+4F0h] [rbp+3F0h]
  _QWORD *v143; // [rsp+500h] [rbp+400h]
  __int64 v144; // [rsp+508h] [rbp+408h]
  int v145; // [rsp+510h] [rbp+410h] BYREF
  __int128 v146; // [rsp+518h] [rbp+418h] BYREF
  __int64 v147; // [rsp+528h] [rbp+428h]
  __int64 v148; // [rsp+530h] [rbp+430h]
  __int16 v149; // [rsp+538h] [rbp+438h]
  _OWORD v150[2]; // [rsp+540h] [rbp+440h] BYREF
  _OWORD v151[2]; // [rsp+560h] [rbp+460h] BYREF
  _QWORD v152[2]; // [rsp+580h] [rbp+480h] BYREF
  char v153; // [rsp+590h] [rbp+490h]
  char v154[56]; // [rsp+5A8h] [rbp+4A8h] BYREF
  _QWORD v155[6]; // [rsp+5E0h] [rbp+4E0h] BYREF
  char v156[184]; // [rsp+610h] [rbp+510h] BYREF
  _BYTE v157[88]; // [rsp+6C8h] [rbp+5C8h] BYREF
  __m128i v158; // [rsp+720h] [rbp+620h] BYREF
  __int64 v159; // [rsp+730h] [rbp+630h]
  char v160[32]; // [rsp+738h] [rbp+638h] BYREF
  __int16 v161; // [rsp+758h] [rbp+658h]
  char v162; // [rsp+760h] [rbp+660h]
  char v163[56]; // [rsp+768h] [rbp+668h] BYREF
  _BYTE v164[64]; // [rsp+7A0h] [rbp+6A0h] BYREF
  _QWORD v165[4]; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v166; // [rsp+800h] [rbp+700h]
  __m128i v167; // [rsp+828h] [rbp+728h]
  __int64 v168; // [rsp+838h] [rbp+738h] BYREF
  __m128i v169; // [rsp+840h] [rbp+740h]
  char v170; // [rsp+850h] [rbp+750h]
  char v171; // [rsp+859h] [rbp+759h]
  char v172; // [rsp+891h] [rbp+791h]
  _BYTE v173[16]; // [rsp+930h] [rbp+830h] BYREF
  _BYTE v174[912]; // [rsp+940h] [rbp+840h] BYREF
  int v175; // [rsp+CD0h] [rbp+BD0h]
  BOOL v176; // [rsp+CD8h] [rbp+BD8h]
  char v177; // [rsp+CDCh] [rbp+BDCh]
  int v178; // [rsp+CE0h] [rbp+BE0h]
  char v179; // [rsp+CE4h] [rbp+BE4h]
  int v180; // [rsp+CE8h] [rbp+BE8h]
  char v181; // [rsp+CECh] [rbp+BECh]
  __int16 v182; // [rsp+CF2h] [rbp+BF2h]
  char v183; // [rsp+CF4h] [rbp+BF4h]
  char v184; // [rsp+CF6h] [rbp+BF6h]
  __int64 v185; // [rsp+CF8h] [rbp+BF8h]
  _QWORD v186[3]; // [rsp+D08h] [rbp+C08h] BYREF
  __int16 v187; // [rsp+D20h] [rbp+C20h]
  char v188[40]; // [rsp+DE8h] [rbp+CE8h] BYREF
  int v189; // [rsp+E10h] [rbp+D10h]
  bool v190; // [rsp+E70h] [rbp+D70h]
  bool v191; // [rsp+E73h] [rbp+D73h]
  bool v192; // [rsp+E74h] [rbp+D74h]
  char v193; // [rsp+E75h] [rbp+D75h]
  char v194; // [rsp+E76h] [rbp+D76h]
  int v195; // [rsp+E78h] [rbp+D78h]
  char v196; // [rsp+E7Ch] [rbp+D7Ch]
  char v197; // [rsp+E80h] [rbp+D80h]
  char v198[160]; // [rsp+1010h] [rbp+F10h] BYREF
  char v199[32]; // [rsp+10B0h] [rbp+FB0h] BYREF
  _BYTE v200[36]; // [rsp+10D0h] [rbp+FD0h] BYREF
  int v201; // [rsp+10F4h] [rbp+FF4h]
  char v202; // [rsp+10F8h] [rbp+FF8h]
  char v203; // [rsp+1100h] [rbp+1000h]
  char v204[240]; // [rsp+1240h] [rbp+1140h] BYREF
  int v205; // [rsp+1330h] [rbp+1230h]
  int v206; // [rsp+1334h] [rbp+1234h]
  _BYTE v207[192]; // [rsp+14C0h] [rbp+13C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+15C8h] [rbp+14C8h]

  v54[0].m128i_i64[0] = (__int64)a1;
  if ( *(_BYTE *)(a2 + 1040) == 0 )
    __int2c();
  *(_QWORD *)&vmId.Data1 = v46;
  *(_QWORD *)vmId.Data4 = v46;
  v46[0] = 0;
  v5 = Csl::GuidToString((Csl *)a2, &vmId, a3);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      (const char *)(unsigned int)v5,
      v44[0]);
  Schema::VirtualMachine::VirtualMachine((Schema::VirtualMachine *)v173);
  v173[12] = 1;
  v175 = 1;
  v6 = *(_DWORD *)(a2 + 624);
  v177 = 1;
  v176 = (v6 & 2) != 0;
  v182 = 257;
  v183 = 1;
  v187 = 257;
  v178 = 4;
  v179 = 1;
  v180 = 4;
  v181 = 1;
  v7 = (v6 & 4) == 0;
  v8 = v184;
  if ( !v7 )
    v8 = 1;
  v184 = v8;
  v9 = (_QWORD *)Container::Manager::Hcs::Details::ConvertUtlAccessSidsToStd((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v53);
  if ( v186 != v9 )
  {
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v186);
    qmemcpy(v186, v9, sizeof(v186));
    *v9 = 0;
    v9[1] = 0;
    v9[2] = 0;
  }
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v53);
  if ( (*(_BYTE *)(a2 + 624) & 8) != 0 )
    v185 = *(unsigned int *)(a2 + 56);
  else
    v185 = 2048;
  v11 = *(const unsigned __int16 **)(a2 + 768);
  if ( v11 != *(const unsigned __int16 **)(a2 + 776) )
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v188,
      v11);
  v189 = *(_DWORD *)(a2 + 292);
  v193 = 1;
  v197 = 1;
  if ( (*(_BYTE *)(a2 + 624) & 0x10) == 0 && Container::Manager::Hcs::Details::IsIntegratedSchedulerEnabled(v10) )
  {
    v194 = 1;
    v195 = 10;
    v196 = 1;
  }
  v54[0] = 0;
  HviGetHardwareFeatures(v54);
  v190 = (v54[0].m128i_i32[0] & 0x100000) != 0;
  v191 = (v54[0].m128i_i32[0] & 0x200000) != 0;
  v192 = (v54[0].m128i_i32[0] & 0x400000) != 0;
  v206 = 16843008;
  v123[0] = 0;
  v123[1] = _xmm;
  LOWORD(v123[0]) = 0;
  v124[0] = 0;
  v124[1] = _xmm;
  LOWORD(v124[0]) = 0;
  v125[0] = 0;
  v125[1] = 0;
  v12 = DName::operator+=(0x78u);
  *v12 = v12;
  v12[1] = v12;
  v12[2] = v12;
  *((_WORD *)v12 + 12) = 257;
  v125[0] = v12;
  if ( *(_BYTE *)(a2 + 248) != 0 )
  {
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v123,
      *(const unsigned __int16 *const *)(a2 + 160));
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v124,
      *(const unsigned __int16 *const *)(a2 + 192));
    v14 = *(_QWORD *)(a2 + 224);
    v15 = *(_QWORD *)(a2 + 232);
    while ( v14 != v15 )
    {
      v47 = 0;
      v48.m128i_i64[0] = 0;
      v48.m128i_i64[1] = 7;
      LOWORD(v47) = 0;
      v49 = 0;
      v50 = 0;
      v51 = 7;
      LOWORD(v49) = 0;
      v52 = 0;
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47,
        *(const unsigned __int16 *const *)(v14 + 16));
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v49,
        *(const unsigned __int16 *const *)(v14 + 48));
      v52 = *(_WORD *)(v14 + 80);
      std::map<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::try_emplace<Schema::HvSocket::HvSocketServiceConfig>((struct std::allocator<struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *>> *)v125);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v49);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47);
      v14 += 88;
    }
  }
  ComputeService::GuestServiceConfigUtilities::ConfigureHvSocketServices(
    (ComputeService::GuestServiceConfigUtilities *)v125,
    (std::map<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>> *)0x5C,
    v13);
  v140[0] = 0;
  v140[1] = _xmm;
  LOWORD(v140[0]) = 0;
  v141 = 0;
  v142 = (__m128i)_xmm;
  LOWORD(v141) = 0;
  v143 = nullptr;
  v144 = 0;
  v16 = DName::operator+=(0x78u);
  *v16 = v16;
  v16[1] = v16;
  v16[2] = v16;
  *((_WORD *)v16 + 12) = 257;
  v143 = v16;
  Schema::HvSocket::HvSocketSystemConfig::operator=(
    (Schema::HvSocket::HvSocketSystemConfig *)v140,
    (struct Schema::HvSocket::HvSocketSystemConfig *)v123);
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 7;
  LOWORD(v76) = 0;
  v79 = 0;
  v83 = 1;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  v88 = 7;
  LOWORD(v86) = 0;
  v89 = 0u;
  v90 = 0u;
  v91 = 0u;
  v93 = 0;
  v92 = 0;
  v94 = 0;
  v80 = 2;
  v81 = 257;
  v82 = 1;
  v84 = 1;
  v18 = *(_DWORD *)(a2 + 64);
  if ( v18 != 0 )
  {
    if ( v18 != 1 )
    {
      v43 = wil::verify_hresult<long>((wil *)0x80004005LL, v17);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x142,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
        (const char *)v43,
        v44[0]);
    }
    v75 = 4;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v86,
      L"space");
    v19 = *(const unsigned __int16 **)(a2 + 112);
  }
  else
  {
    v75 = 0;
    v19 = *(const unsigned __int16 **)(a2 + 72);
  }
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v76,
    v19);
  Schema::VirtualMachines::Resources::Storage::Scsi::Scsi((Schema::VirtualMachines::Resources::Storage::Scsi *)v152);
  v20 = v152[0];
  v54[0].m128i_i64[0] = (__int64)v152;
  v54[0].m128i_i64[1] = 0;
  v21 = DName::operator+=(0xD0u);
  v54[0].m128i_i64[1] = (__int64)v21;
  v21[8] = 0;
  Schema::VirtualMachines::Resources::Storage::Attachment::Attachment(
    (Schema::VirtualMachines::Resources::Storage::Attachment *)(v21 + 10),
    (struct Schema::VirtualMachines::Resources::Storage::Attachment *)&v75);
  *(_QWORD *)v21 = v20;
  *((_QWORD *)v21 + 1) = v20;
  *((_QWORD *)v21 + 2) = v20;
  *((_WORD *)v21 + 12) = 0;
  v22 = (__int64 *)v152[0];
  v23 = *(__int64 **)(v152[0] + 8LL);
  v53 = (__m128i)(unsigned __int64)v23;
  if ( *((_BYTE *)v23 + 25) == 0 )
  {
    v24 = v21[8];
    do
    {
      v53.m128i_i64[0] = (__int64)v23;
      if ( *((_DWORD *)v23 + 8) >= v24 )
      {
        v53.m128i_i32[2] = 1;
        v22 = v23;
        v23 = (__int64 *)*v23;
      }
      else
      {
        v53.m128i_i32[2] = 0;
        v23 = (__int64 *)v23[2];
      }
    }
    while ( *((_BYTE *)v23 + 25) == 0 );
  }
  if ( *((_BYTE *)v22 + 25) != 0 || v21[8] < *((_DWORD *)v22 + 8) )
  {
    if ( v152[1] == 0x13B13B13B13B13BLL )
      std::_Throw_tree_length_error();
    v54[0] = v53;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>::_Insert_node(
      v152,
      v54,
      v21);
  }
  else
  {
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v21 + 24));
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v21 + 12));
    operator delete(v21, (const std::nothrow_t *)0xD0);
  }
  v153 = 1;
  Container::Manager::Hcs::Details::GenerateVsmbShareSchema(v207);
  memset(v44, 0, sizeof(v44));
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Emplace_reallocate<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>(
    (std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>> *)v44,
    nullptr,
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)v207);
  *(_QWORD *)&v44[6] = *(unsigned int *)(a2 + 488);
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 7;
  LOWORD(v57) = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v25 = (__m128i *)Container::Manager::Hcs::Details::ConvertUtlAccessSidsToStd((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v53);
  if ( &v55 != v25 )
  {
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v55);
    v55 = *v25;
    v56 = v25[1].m128i_i64[0];
    v25->m128i_i64[0] = 0;
    v25->m128i_i64[1] = 0;
    v25[1].m128i_i64[0] = 0;
  }
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v53);
  v26 = *(const unsigned __int16 **)&vmId.Data1;
  memset(&v53, 0, 32);
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v53,
    L"\\\\.\\pipe\\",
    9u);
  v27 = (__m128i *)std::wstring::append(
                     (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v53,
                     v26);
  v54[0] = *v27;
  v54[1] = v27[1];
  v27[1].m128i_i64[0] = 0;
  v27[1].m128i_i64[1] = 7;
  v27->m128i_i16[0] = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v57,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v53);
  Schema::VirtualMachines::Devices::Devices((Schema::VirtualMachines::Devices *)v155);
  Schema::HvSocket::HvSocketSystemConfig::operator=(
    (Schema::HvSocket::HvSocketSystemConfig *)v157,
    (struct Schema::HvSocket::HvSocketSystemConfig *)v140);
  v157[80] = 1;
  std::map<std::wstring,Schema::VirtualMachines::Resources::Storage::Scsi>::_Emplace<unsigned short const (&)[8],Schema::VirtualMachines::Resources::Storage::Scsi>(
    v156,
    &v53,
    L"primary",
    v152);
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>> *)v165);
  qmemcpy(v165, v44, sizeof(v165));
  memset(v44, 0, 24);
  v166 = 1;
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v158);
  v158 = v55;
  v159 = v56;
  v55 = 0;
  v56 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v160,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v57);
  v161 = v60;
  v162 = 1;
  v171 = 1;
  v47 = 0;
  v167 = 0;
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v168);
  v168 = 0;
  v169 = 0;
  v48 = 0;
  *(_QWORD *)&v49 = 0;
  v170 = 1;
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v48);
  v172 = 1;
  v28 = 0;
  v29 = *(_QWORD *)(a2 + 864);
  if ( (*(_QWORD *)(a2 + 872) - v29) >> 5 != 0 )
  {
    v30 = 0;
    v54[0].m128i_i64[0] = (__int64)v155;
    do
    {
      v47 = 0;
      v48.m128i_i64[0] = 0;
      v48.m128i_i64[1] = 7;
      LOWORD(v47) = 0;
      LOWORD(v49) = 0;
      DWORD1(v49) = 0;
      v31 = *(_WORD **)(32LL * v30 + v29);
      v32 = -1;
      do
        ++v32;
      while ( v31[v32] != 0 );
      if ( v32 > 7 )
      {
        std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(&v47);
      }
      else
      {
        v48.m128i_i64[0] = v32;
        v33 = 2 * v32;
        memmove_0(&v47, v31, 2 * v32);
        *(_WORD *)((char *)&v47 + v33) = 0;
      }
      v34 = v155[0];
      v54[0].m128i_i64[1] = 0;
      v35 = DName::operator+=(0x50u);
      v54[0].m128i_i64[1] = (__int64)v35;
      v35[8] = v28;
      *((_QWORD *)v35 + 7) = 0;
      *((_QWORD *)v35 + 8) = 0;
      *(_OWORD *)(v35 + 10) = v47;
      *(__m128i *)(v35 + 14) = v48;
      v48.m128i_i64[0] = 0;
      v48.m128i_i64[1] = 7;
      LOWORD(v47) = 0;
      *((_WORD *)v35 + 36) = v49;
      v35[19] = DWORD1(v49);
      *(_QWORD *)v35 = v34;
      *((_QWORD *)v35 + 1) = v34;
      *((_QWORD *)v35 + 2) = v34;
      *((_WORD *)v35 + 12) = 0;
      v36 = (__int64 *)v155[0];
      v37 = *(__int64 **)(v155[0] + 8LL);
      v53 = (__m128i)(unsigned __int64)v37;
      if ( *((_BYTE *)v37 + 25) == 0 )
      {
        v38 = v35[8];
        do
        {
          v53.m128i_i64[0] = (__int64)v37;
          if ( *((_DWORD *)v37 + 8) >= v38 )
          {
            v53.m128i_i32[2] = 1;
            v36 = v37;
            v37 = (__int64 *)*v37;
          }
          else
          {
            v53.m128i_i32[2] = 0;
            v37 = (__int64 *)v37[2];
          }
        }
        while ( *((_BYTE *)v37 + 25) == 0 );
      }
      if ( *((_BYTE *)v36 + 25) != 0 || v35[8] < *((_DWORD *)v36 + 8) )
      {
        if ( v155[1] == 0x333333333333333LL )
          std::_Throw_tree_length_error();
        v54[0].m128i_i64[1] = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::VirtualMachines::Resources::Vpci::VirtualPciDevice>>>::_Insert_node(
          v155,
          &v53,
          v35);
      }
      else
      {
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v35 + 10));
        operator delete(v35, (const std::nothrow_t *)0x50);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47);
      v30 = ++v28;
      v29 = *(_QWORD *)(a2 + 864);
    }
    while ( v28 < (unsigned __int64)((*(_QWORD *)(a2 + 872) - v29) >> 5) );
  }
  v39 = *(const WCHAR **)(a2 + 632);
  if ( *(const WCHAR **)(a2 + 640) != v39 )
  {
    v40 = HcsGrantVmAccess(*(PCWSTR *)&vmId.Data1, v39);
    if ( v40 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x18F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
        (const char *)(unsigned int)v40,
        v44[0]);
    v47 = 0;
    v48 = (__m128i)_xmm;
    LOWORD(v47) = 0;
    *(_QWORD *)&v49 = 0;
    DWORD2(v49) = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47,
      *(const unsigned __int16 *const *)(a2 + 632));
    DWORD2(v49) = 2;
    if ( *(_BYTE *)(a2 + 296) != 0 || *(_DWORD *)(a2 + 288) != 1 )
      v41 = 0x100000000LL;
    else
      v41 = (unsigned __int64)*(unsigned int *)(a2 + 56) << 20;
    *(_QWORD *)&v49 = v41 + 0x4000000;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v63[0] = 0;
    v63[1] = _xmm;
    LOWORD(v63[0]) = 0;
    v64 = 0;
    v65 = 0;
    v66 = 0;
    v70 = 0;
    v71 = 0;
    v72 = 7;
    LOWORD(v70) = 0;
    v73 = 0u;
    v74 = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47);
    v64 = v49;
    LODWORD(v65) = DWORD2(v49);
    v66 = 1;
    vmstd::optional<Schema::VirtualMachines::Resources::NixCrashReporting>::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::NixCrashReporting> *)v163,
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::NixCrashReporting> *)v63);
    vmstd::optional<Schema::VirtualMachines::Resources::NixCrashReporting>::operator=(
      (vmstd::optional<struct Schema::VirtualMachines::Resources::NixCrashReporting> *)v164,
      (struct vmstd::optional<struct Schema::VirtualMachines::Resources::NixCrashReporting> *)&v70);
    v164[56] = 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v70);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v63);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47);
  }
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v47,
    (Schema::VirtualMachines::Devices *)v155);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v198,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v47);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v47);
  if ( *(_BYTE *)(a2 + 736) != 0 )
  {
    v126[0] = 0;
    v126[1] = _xmm;
    LOWORD(v126[0]) = 0;
    v127 = 0;
    v128 = (__m128i)_xmm;
    LOWORD(v127) = 0;
    v129 = 0;
    v130 = (__m128i)_xmm;
    LOWORD(v129) = 0;
    v131 = 0;
    v132 = (__m128i)_xmm;
    LOWORD(v131) = 0;
    v133 = 0;
    v134 = 0;
    v135 = 0;
    v136 = 7u;
    LOWORD(v134) = 0;
    v137[0] = 0;
    v137[1] = _xmm;
    LOWORD(v137[0]) = 0;
    v138 = 0u;
    v139 = 0;
    if ( *(_BYTE *)(a2 + 736) == 0 )
      __int2c();
    v47 = 0;
    v48 = (__m128i)_xmm;
    LOWORD(v47) = 0;
    *(_QWORD *)&v49 = 0;
    DWORD2(v49) = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47,
      *(const unsigned __int16 *const *)(a2 + 696));
    if ( *(_BYTE *)(a2 + 728) != 0 )
      *(_WORD *)((char *)&v49 + 9) = 257;
    BYTE11(v49) = 1;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v137,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47);
    *(_QWORD *)&v138 = v49;
    DWORD2(v138) = DWORD2(v49);
    LOBYTE(v139) = 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v47);
    vmstd::optional<Schema::VirtualMachines::DebugOptions>::operator=(
      (vmstd::optional<Schema::VirtualMachines::DebugOptions> *)v204,
      (Schema::VirtualMachines::DebugOptions *)v126);
    Schema::VirtualMachines::DebugOptions::~DebugOptions((Schema::VirtualMachines::DebugOptions *)v126);
  }
  v146 = 0;
  v147 = 0;
  v148 = 7;
  LOWORD(v146) = 0;
  v149 = 0;
  v150[0] = 0;
  v150[1] = _xmm;
  LOWORD(v150[0]) = 0;
  v151[0] = 0;
  v151[1] = _xmm;
  LOWORD(v151[0]) = 0;
  v145 = 1;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v146,
    L"\\EFI\\Microsoft\\Boot\\bootmgfw.efi");
  v149 = 0;
  v100[0] = 0;
  v102 = 0;
  v101 = 0;
  memset_0(&v103, 0, 0x78u);
  v103 = 0;
  v104 = 0;
  v105 = 0;
  v106 = 7;
  LOWORD(v104) = 0;
  v107 = 0;
  v108 = 0;
  v109 = 0;
  v110 = 0;
  v111 = (__m128i)_xmm;
  LOWORD(v110) = 0;
  v112 = 0;
  v113 = (__m128i)_xmm;
  LOWORD(v112) = 0;
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v117 = 0;
  v118 = 0;
  v119 = 0;
  v120 = 0;
  v122 = 0;
  v121 = 0;
  vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(
    (vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry> *)&v103,
    (Schema::VirtualMachines::Resources::UefiBootEntry *)&v145);
  if ( (*(_BYTE *)(a2 + 624) & 1) != 0 )
  {
    v101 = (__m128i)SECURE_BOOT_TEMPLATE_ID;
    LOBYTE(v102) = 1;
    HIDWORD(v102) = 1;
  }
  else
  {
    HIDWORD(v102) = 0;
  }
  Schema::VirtualMachines::Resources::Uefi::operator=(
    (Schema::VirtualMachines::Resources::Uefi *)v174,
    (Schema::VirtualMachines::Resources::Uefi *)v100);
  v174[208] = 1;
  v95[0] = 0;
  v95[1] = _xmm;
  LOWORD(v95[0]) = 0;
  v96[0] = 0;
  v96[1] = _xmm;
  LOWORD(v96[0]) = 0;
  v97 = 0;
  v98 = 0;
  v99 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v95,
    *(const unsigned __int16 *const *)(a2 + 496));
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v199,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v95);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v200,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v96);
  v200[32] = v97;
  v201 = v98;
  v202 = v99;
  v203 = 1;
  v205 = 1;
  Schema::VirtualMachine::VirtualMachine(a1, (struct Schema::VirtualMachine *)v173);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v96);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v95);
  Schema::VirtualMachines::Resources::Uefi::~Uefi((Schema::VirtualMachines::Resources::Uefi *)v100);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v151);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v150);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v146);
  Schema::VirtualMachines::Devices::~Devices((Schema::VirtualMachines::Devices *)v155);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v57);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v55);
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>> *)v44);
  Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::~VirtualSmbShare((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)v207);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v154);
  std::map<unsigned int,Schema::VirtualMachines::Resources::Storage::Attachment>::~map<unsigned int,Schema::VirtualMachines::Resources::Storage::Attachment>((std::_Tree<class std::_Tmap_traits<unsigned int, Schema::VirtualMachines::Resources::Storage::Attachment, struct std::less<void>, class std::allocator<struct std::pair<unsigned int const, Schema::VirtualMachines::Resources::Storage::Attachment>>, 0>> *)v152);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v86);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v76);
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::~optional<Schema::HvSocket::HvSocketSystemConfig>((vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)v140);
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::~optional<Schema::HvSocket::HvSocketSystemConfig>((vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *)v123);
  Schema::VirtualMachine::~VirtualMachine((Schema::VirtualMachine *)v173);
  if ( *(_WORD **)&vmId.Data1 != v46 )
    operator delete(*(void **)&vmId.Data1, (const std::nothrow_t *)&std::nothrow);
  return a1;
}

// ==================== 0x18016d8dc: Container::Manager::Hcs::Details::GenerateVirtualMachineCompleteAddNetworkJson(_GUID const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineCompleteAddNetworkJson(
        __int64 a1,
        Csl *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v4; // eax
  _GUID Src; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v7[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v10; // [rsp+60h] [rbp-A0h]
  __m128i v11; // [rsp+70h] [rbp-90h]
  __m128i v12; // [rsp+80h] [rbp-80h]
  int v13; // [rsp+90h] [rbp-70h]
  __int64 v14; // [rsp+98h] [rbp-68h] BYREF
  __m128i v15; // [rsp+A0h] [rbp-60h]
  __m128i v16; // [rsp+B0h] [rbp-50h]
  __m128i v17; // [rsp+C0h] [rbp-40h]
  int v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  _BYTE v20[72]; // [rsp+E8h] [rbp-18h] BYREF
  int v21; // [rsp+130h] [rbp+30h] BYREF
  __int128 v22; // [rsp+138h] [rbp+38h] BYREF
  __int64 v23; // [rsp+148h] [rbp+48h]
  __int64 v24; // [rsp+150h] [rbp+50h]
  __int64 v25; // [rsp+158h] [rbp+58h] BYREF
  __m128i v26; // [rsp+160h] [rbp+60h]
  __m128i v27; // [rsp+170h] [rbp+70h]
  __m128i v28; // [rsp+180h] [rbp+80h]
  int v29; // [rsp+190h] [rbp+90h]
  _BYTE v30[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v31[64]; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v32[72]; // [rsp+208h] [rbp+108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v19 = a1;
  *(_QWORD *)&Src.Data1 = v7;
  *(_QWORD *)Src.Data4 = v7;
  v7[0] = 0;
  v4 = Csl::GuidToString(a2, &Src, a3);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x77D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      (const char *)(unsigned int)v4,
      Src.Data1);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 7;
  LOWORD(v22) = 0;
  memset_0(&v25, 0, 0x40u);
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
    *(const unsigned __int16 *const *)&Src.Data1);
  v21 = 1;
  memset_0(&v9, 0, 0x40u);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  memset_0(&v14, 0, 0x40u);
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v8 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v20,
    (struct Schema::Requests::Guest::NetworkModifySettingRequest *)&v21);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v9,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v30);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v20,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)&v8);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v32,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v30);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v32);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v14);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v9);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
  if ( *(_WORD **)&Src.Data1 != v7 )
    operator delete(*(void **)&Src.Data1, (const std::nothrow_t *)&std::nothrow);
  return a1;
}

// ==================== 0x18016db14: Container::Manager::Hcs::Details::GenerateVirtualMachineCoreParkingJson(uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineCoreParkingJson(__int64 a1, int a2)
{
  _DWORD *v5; // [rsp+28h] [rbp-D8h]
  _QWORD v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v7; // [rsp+40h] [rbp-C0h]
  __m128i v8; // [rsp+50h] [rbp-B0h]
  bool (__fastcall **v9)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+60h] [rbp-A0h]
  int v10; // [rsp+68h] [rbp-98h]
  _BYTE v11[32]; // [rsp+70h] [rbp-90h] BYREF
  int v12; // [rsp+90h] [rbp-70h]
  _BYTE v13[64]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v14[72]; // [rsp+D8h] [rbp-28h] BYREF

  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v11);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
    L"VirtualMachine/ComputeTopology/Processor/IdledProcessors");
  v12 = 2;
  v5 = DName::operator+=(0x18u);
  *(_OWORD *)v5 = 0;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<unsigned __int64 const>::`vftable';
  v5[4] = a2;
  v6[0] = v5 + 4;
  v6[1] = v5;
  v7 = 0;
  v8 = 0;
  v9 = &Marshal::Details::JsonTypeInfo<Schema::VirtualMachines::Resources::Compute::IdleProcessorsRequest,>::Value;
  v10 = 0;
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v13,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v14);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  return a1;
}

// ==================== 0x18016dc30: Container::Manager::Hcs::Details::GenerateVirtualMachineCreateSchema(Container::Manager::Hcs::ComputeSystemConfiguration const &) ====================
// Hidden C++ exception states: #wind=8
Schema::VirtualMachine *__fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineCreateSchema(
        Schema::VirtualMachine *a1,
        __int64 a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v5; // r8
  int v6; // eax
  Schema::Registry::RegistryChanges *v7; // rax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v8; // r8
  unsigned __int64 i; // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 j; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  char v18; // cl
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v21; // [rsp+24h] [rbp-DCh]
  __m128i v22; // [rsp+30h] [rbp-D0h] BYREF
  _GUID Src; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v24[8]; // [rsp+50h] [rbp-B0h] BYREF
  _GUID v25; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v26[16]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v27; // [rsp+90h] [rbp-70h]
  _BYTE v28[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[24]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v32; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v33; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v34; // [rsp+100h] [rbp+0h] BYREF
  __int128 v35; // [rsp+110h] [rbp+10h] BYREF
  __m128i v36; // [rsp+120h] [rbp+20h]
  int v37; // [rsp+130h] [rbp+30h]
  __m128i v38; // [rsp+140h] [rbp+40h] BYREF
  __m256i v39; // [rsp+150h] [rbp+50h] BYREF
  __m128i v40; // [rsp+170h] [rbp+70h]
  _OWORD v41[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v42; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v43[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v44; // [rsp+1D0h] [rbp+D0h]
  __int128 v45; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v46; // [rsp+1E8h] [rbp+E8h]
  __int64 v47; // [rsp+1F0h] [rbp+F0h]
  __int128 v48; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v49; // [rsp+208h] [rbp+108h]
  __int64 v50; // [rsp+210h] [rbp+110h]
  _BYTE v51[48]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v52[480]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v53[224]; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v54[216]; // [rsp+510h] [rbp+410h] BYREF
  __int64 v55; // [rsp+5E8h] [rbp+4E8h]
  char v56; // [rsp+620h] [rbp+520h]
  _BYTE v57[248]; // [rsp+930h] [rbp+830h] BYREF
  _BYTE v58[32]; // [rsp+A28h] [rbp+928h] BYREF
  _BYTE v59[32]; // [rsp+A48h] [rbp+948h] BYREF
  _BYTE v60[32]; // [rsp+A68h] [rbp+968h] BYREF
  int v61; // [rsp+A88h] [rbp+988h]
  char v62; // [rsp+A90h] [rbp+990h]
  _BYTE v63[840]; // [rsp+A98h] [rbp+998h] BYREF
  _BYTE v64[112]; // [rsp+DE0h] [rbp+CE0h] BYREF
  _BYTE v65[736]; // [rsp+E50h] [rbp+D50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1178h] [rbp+1078h]

  v22.m128i_i64[0] = (__int64)a1;
  Container::Manager::Hcs::Details::GenerateVirtualMachineCommonCreateSchema((Schema::VirtualMachine *)v52, a2, a3);
  if ( *(_BYTE *)(a2 + 1040) == 0 )
    __int2c();
  switch ( *(_DWORD *)(a2 + 288) )
  {
    case 1:
      v55 = *(unsigned int *)(a2 + 56);
      v7 = (Schema::Registry::RegistryChanges *)Container::Manager::Hcs::Details::ConvertInjectableRegistryKeys((std::vector<Schema::Registry::RegistryValue, class std::allocator<Schema::Registry::RegistryValue>> *)&v31);
      Schema::Registry::RegistryChanges::operator=((Schema::Registry::RegistryChanges *)v63, v7);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
      std::vector<Schema::Registry::RegistryKey>::_Tidy((std::vector<struct Schema::Registry::RegistryKey, class std::allocator<struct Schema::Registry::RegistryKey>> *)&v32.m128i_u64[1]);
      std::vector<Schema::Registry::RegistryValue>::_Tidy((std::vector<Schema::Registry::RegistryValue, class std::allocator<Schema::Registry::RegistryValue>> *)&v31);
      if ( *(_QWORD *)(a2 + 904) != a2 + 888 )
      {
        Schema::VirtualMachines::Devices::Devices((Schema::VirtualMachines::Devices *)v64);
        Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::Unmarshal<Schema::VirtualMachines::Devices>(
          v57,
          v29,
          v64);
        for ( i = *(_QWORD *)(a2 + 904); i != a2 + 888; i = v13 )
        {
          *(_QWORD *)&v25.Data1 = v26;
          *(_QWORD *)v25.Data4 = v26;
          v26[0] = 0;
          v10 = Csl::GuidToString((Csl *)(i + 24), &v25, v8);
          if ( v10 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x33D,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
              (const char *)(unsigned int)v10,
              v20);
          v20 = 0;
          v21 = 0;
          v11 = *(_QWORD *)(i + 56);
          v27.m128i_i64[0] = v11;
          v12 = -1;
          do
            ++v12;
          while ( *(_WORD *)(v11 + 2 * v12) != 0 );
          v27.m128i_i64[1] = v12;
          v22 = v27;
          if ( (unsigned __int8)MacAddressUtils::Details::ParseMacAddressString(&v22, &v20, 0xFFFF) == 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xDB,
              (unsigned int)"onecore\\internal\\vm\\inc\\MacAddressUtils.h",
              (const char *)0x80070057LL,
              v20);
          Schema::VirtualMachines::Resources::Network::NetworkAdapter::NetworkAdapter((Schema::VirtualMachines::Resources::Network::NetworkAdapter *)&v38);
          v38 = *(__m128i *)(i + 40);
          *(__m128i *)((char *)&v39.m256i_u64[1] + 4) = *(__m128i *)(i + 24);
          v39.m256i_i32[0] = v20;
          v39.m256i_i16[2] = v21;
          v39.m256i_i8[6] = 1;
          v39.m256i_i8[28] = 1;
          v22.m128i_i64[0] = *(_QWORD *)&v25.Data1;
          std::map<std::wstring,Schema::VirtualMachines::Resources::Network::NetworkAdapter>::emplace<unsigned short const *,Schema::VirtualMachines::Resources::Network::NetworkAdapter>(
            v65,
            v28,
            &v22,
            &v38);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v51);
          std::vector<Schema::VirtualMachines::Resources::Network::MeteringPortAcl>::_Tidy((std::vector<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl, class std::allocator<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl>> *)&v48);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
          if ( *(_WORD **)&v25.Data1 != v26 )
            operator delete(*(void **)&v25.Data1, (const std::nothrow_t *)&std::nothrow);
          v13 = *(_QWORD *)(i + 16);
          if ( (_UNKNOWN *)v13 == &utl::_TreeSentinel )
          {
            v13 = *(_QWORD *)i & 0xFFFFFFFFFFFFFFFEuLL;
            if ( *(_QWORD *)(v13 + 16) == i )
            {
              v15 = *(_QWORD *)v13;
              if ( *(_QWORD *)v13 != i )
              {
                v16 = *(_QWORD *)i & 0xFFFFFFFFFFFFFFFEuLL;
                v13 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
                if ( *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFFEuLL) + 16) == v16 && *(_QWORD *)v13 != v16 )
                {
                  do
                  {
                    v17 = v13;
                    v13 = *(_QWORD *)v13 & 0xFFFFFFFFFFFFFFFEuLL;
                  }
                  while ( *(_QWORD *)(v13 + 16) == v17 );
                }
              }
            }
          }
          else
          {
            if ( i == v13 )
              __int2c();
            for ( j = *(_QWORD *)(v13 + 8); (_UNKNOWN *)j != &utl::_TreeSentinel; j = *(_QWORD *)(j + 8) )
              v13 = j;
          }
        }
        Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>(
          (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v31,
          (Schema::VirtualMachines::Devices *)v64);
        Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
          (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v57,
          (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v31);
        Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v31);
        std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v30);
        Schema::VirtualMachines::Devices::~Devices((Schema::VirtualMachines::Devices *)v64);
      }
      if ( *(_BYTE *)(a2 + 976) != 0 )
      {
        v38 = 0;
        *(__int128 *)v39.m256i_i8 = _xmm;
        v38.m128i_i16[0] = 0;
        *(_OWORD *)&v39.m256i_u64[2] = 0;
        v40 = (__m128i)_xmm;
        v39.m256i_i16[8] = 0;
        v41[0] = 0;
        v41[1] = _xmm;
        LOWORD(v41[0]) = 0;
        v42 = 0;
        v43[0] = (__m128i)_xmm;
        LOWORD(v42) = 0;
        v44 = 0;
        v45 = 0;
        v46 = 0;
        v47 = 7;
        LOWORD(v45) = 0;
        v48 = 0;
        v49 = 0;
        v50 = 7;
        LOWORD(v48) = 0;
        v43[1] = *(__m128i *)(a2 + 960);
        LOBYTE(v44) = 1;
        Schema::VirtualMachines::Resources::UefiSystemInformation::operator=(
          (Schema::VirtualMachines::Resources::UefiSystemInformation *)v53,
          &v38);
        v53[216] = 1;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v39.m256i_u64[2]);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
      }
      if ( *(_BYTE *)(a2 + 952) != 0 )
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54,
          *(const unsigned __int16 *const *)(a2 + 920));
      break;
    case 2:
      v55 = *(unsigned int *)(a2 + 1032);
      v31 = 0;
      v32 = (__m128i)_xmm;
      LOWORD(v31) = 0;
      v33 = 0;
      v34 = (__m128i)_xmm;
      LOWORD(v33) = 0;
      v35 = 0;
      v36 = (__m128i)_xmm;
      LOWORD(v35) = 0;
      v37 = 0;
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
        *(const unsigned __int16 *const *)(a2 + 984));
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      v61 = v37;
      v62 = 1;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
      break;
    case 3:
      v55 = *(unsigned int *)(a2 + 1032);
      *(_QWORD *)&Src.Data1 = v24;
      *(_QWORD *)Src.Data4 = v24;
      v24[0] = 0;
      v6 = Csl::GuidToString((Csl *)(a2 + 1016), &Src, v5);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x390,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
          (const char *)(unsigned int)v6,
          v20);
      v31 = 0;
      v32 = (__m128i)_xmm;
      LOWORD(v31) = 0;
      v33 = 0;
      v34 = (__m128i)_xmm;
      LOWORD(v33) = 0;
      v35 = 0;
      v36 = (__m128i)_xmm;
      LOWORD(v35) = 0;
      v37 = 0;
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35,
        *(const unsigned __int16 *const *)&Src.Data1);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      v61 = v37;
      v62 = 1;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
      if ( *(_WORD **)&Src.Data1 != v24 )
        operator delete(*(void **)&Src.Data1, (const std::nothrow_t *)&std::nothrow);
      break;
    default:
      break;
  }
  v18 = v56;
  if ( *(_BYTE *)(a2 + 296) != 0 )
    v18 = 1;
  v56 = v18;
  Schema::VirtualMachine::VirtualMachine(a1, (struct Schema::VirtualMachine *)v52);
  Schema::VirtualMachine::~VirtualMachine((Schema::VirtualMachine *)v52);
  return a1;
}

// ==================== 0x18016e2c4: Container::Manager::Hcs::Details::GenerateVirtualMachineMapFolderJson(Container::Manager::Hcs::MappedFolderConfiguration const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineMapFolderJson(__int64 a1, __int64 a2)
{
  char v4; // al
  _BYTE v6[72]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v7; // [rsp+70h] [rbp-90h] BYREF
  __int64 v8; // [rsp+78h] [rbp-88h] BYREF
  __m128i v9; // [rsp+80h] [rbp-80h]
  __m128i v10; // [rsp+90h] [rbp-70h]
  __m128i v11; // [rsp+A0h] [rbp-60h]
  int v12; // [rsp+B0h] [rbp-50h]
  __int64 v13; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v14; // [rsp+C0h] [rbp-40h]
  __m128i v15; // [rsp+D0h] [rbp-30h]
  __m128i v16; // [rsp+E0h] [rbp-20h]
  int v17; // [rsp+F0h] [rbp-10h]
  __int64 v18; // [rsp+100h] [rbp+0h]
  _OWORD v19[2]; // [rsp+110h] [rbp+10h] BYREF
  int v20; // [rsp+130h] [rbp+30h]
  __int128 v21; // [rsp+138h] [rbp+38h] BYREF
  __int64 v22; // [rsp+148h] [rbp+48h]
  __int64 v23; // [rsp+150h] [rbp+50h]
  __int16 v24; // [rsp+158h] [rbp+58h]
  _BYTE v25[32]; // [rsp+160h] [rbp+60h] BYREF
  int v26; // [rsp+180h] [rbp+80h]
  _BYTE v27[64]; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v28[72]; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v29[32]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v30[40]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v31[24]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v32[24]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v33[24]; // [rsp+288h] [rbp+188h] BYREF
  _BYTE v34[48]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v18 = a1;
  if ( *(_BYTE *)(a2 + 224) == 0 )
    __int2c();
  Container::Manager::Hcs::Details::GenerateVsmbShareSchema(v29);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v25);
  v26 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
    L"VirtualMachine/Devices/VirtualSmb/Shares");
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)v29);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v27,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  if ( *(_BYTE *)(a2 + 32) != 0 )
  {
    v19[0] = 0;
    v19[1] = _xmm;
    LOWORD(v19[0]) = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 7;
    LOWORD(v21) = 0;
    v24 = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
      *(const unsigned __int16 *const *)(a2 + 192));
    v20 = 1;
    if ( *(_BYTE *)(a2 + 32) == 0 )
      __int2c();
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
      *(const unsigned __int16 *const *)a2);
    if ( *(_BYTE *)(a2 + 224) != 0 )
      v4 = (*(_DWORD *)(a2 + 76) & 0x10) != 0;
    else
      v4 = *(_BYTE *)(a2 + 264);
    LOBYTE(v24) = v4;
    HIBYTE(v24) = 1;
    memset_0(&v8, 0, 0x40u);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    memset_0(&v13, 0, 0x40u);
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v7 = 10;
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
      (Schema::Containers::Resources::MappedDirectory *)v19);
    Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v8,
      (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
    Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
      (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
      (struct Schema::Requests::Guest::GuestModifySettingRequest *)&v7);
    Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
      (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v28,
      (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v13);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  }
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v25);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v28);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>> *)v34);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v33);
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)v32);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  return a1;
}

// ==================== 0x18016e57c: Container::Manager::Hcs::Details::GenerateVirtualMachineMapNamedPipeJson(Csl::Path const &,Csl::Path const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineMapNamedPipeJson(
        __int64 a1,
        const unsigned __int16 **a2,
        const unsigned __int16 *const *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v13; // [rsp+40h] [rbp-C0h]
  __m128i v14; // [rsp+50h] [rbp-B0h]
  __m128i v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  __m128i v18; // [rsp+80h] [rbp-80h]
  __m128i v19; // [rsp+90h] [rbp-70h]
  __m128i v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+C0h] [rbp-40h]
  _QWORD v23[4]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v24[2]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v25[2]; // [rsp+110h] [rbp+10h] BYREF
  int v26; // [rsp+130h] [rbp+30h]
  _BYTE v27[64]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v28[32]; // [rsp+180h] [rbp+80h] BYREF
  int v29; // [rsp+1A0h] [rbp+A0h]
  _BYTE v30[64]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v31[72]; // [rsp+1E8h] [rbp+E8h] BYREF

  v22 = a1;
  v24[0] = 0;
  v24[1] = _xmm;
  LOWORD(v24[0]) = 0;
  v25[0] = 0;
  v25[1] = _xmm;
  LOWORD(v25[0]) = 0;
  v26 = 0;
  v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::BuildVSMBPipePath((__int64)v23, a2);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
    v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
    *a3);
  memset_0(&v12, 0, 0x40u);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  memset_0(&v17, 0, 0x40u);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v11 = 11;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v27,
    (struct Schema::Containers::Resources::MappedPipe *)v24);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v12,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v28);
  v7 = *a2;
  memset(v23, 0, sizeof(v23));
  v8 = -1;
  do
    ++v8;
  while ( v7[v8] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23,
    v7,
    v8);
  v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(v27, L"VirtualMachine/Devices/MappedPipes/", v23);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
    v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
  v29 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v27,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)&v11);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v31,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v28);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v31);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v17);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  return a1;
}

// ==================== 0x18016e7b8: Container::Manager::Hcs::Details::GenerateVirtualMachineMapVirtualDiskJson(Csl::Path const &,Csl::Path const &,uchar) ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineMapVirtualDiskJson(
        __int64 a1,
        const unsigned __int16 *const *a2,
        const unsigned __int16 *const *a3,
        char a4)
{
  __int64 v7; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  _DWORD *v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v13; // [rsp+40h] [rbp-C0h]
  __m128i v14; // [rsp+50h] [rbp-B0h]
  __m128i v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  __m128i v18; // [rsp+80h] [rbp-80h]
  __m128i v19; // [rsp+90h] [rbp-70h]
  __m128i v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+B0h] [rbp-50h]
  _QWORD v22[2]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v23; // [rsp+D0h] [rbp-30h]
  __m128i v24; // [rsp+E0h] [rbp-20h]
  bool (__fastcall **v25)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+F0h] [rbp-10h]
  int v26; // [rsp+F8h] [rbp-8h]
  int v27; // [rsp+100h] [rbp+0h] BYREF
  __int128 v28; // [rsp+108h] [rbp+8h] BYREF
  __int64 v29; // [rsp+118h] [rbp+18h]
  __int64 v30; // [rsp+120h] [rbp+20h]
  char v31; // [rsp+128h] [rbp+28h]
  __int64 v32; // [rsp+12Ch] [rbp+2Ch]
  int v33; // [rsp+134h] [rbp+34h]
  __int128 v34; // [rsp+138h] [rbp+38h] BYREF
  __int64 v35; // [rsp+148h] [rbp+48h]
  __int64 v36; // [rsp+150h] [rbp+50h]
  __int128 v37; // [rsp+158h] [rbp+58h]
  __int128 v38; // [rsp+168h] [rbp+68h]
  __int128 v39; // [rsp+178h] [rbp+78h]
  __int128 v40; // [rsp+188h] [rbp+88h]
  int v41; // [rsp+198h] [rbp+98h]
  __int64 v42; // [rsp+19Ch] [rbp+9Ch]
  __int128 v43; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v44; // [rsp+1C0h] [rbp+C0h]
  __int64 v45; // [rsp+1C8h] [rbp+C8h]
  __int128 v46; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v47; // [rsp+1E0h] [rbp+E0h]
  __int64 v48; // [rsp+1E8h] [rbp+E8h]
  char v49; // [rsp+1F0h] [rbp+F0h]
  int v50; // [rsp+1F1h] [rbp+F1h]
  int v51; // [rsp+1F8h] [rbp+F8h]
  _BYTE v52[32]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v53[32]; // [rsp+220h] [rbp+120h] BYREF
  int v54; // [rsp+240h] [rbp+140h]
  _BYTE v55[64]; // [rsp+248h] [rbp+148h] BYREF
  _BYTE v56[72]; // [rsp+288h] [rbp+188h] BYREF

  v28 = 0;
  v29 = 0;
  v30 = 7;
  LOWORD(v28) = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 7;
  LOWORD(v34) = 0;
  v37 = 0u;
  v38 = 0u;
  v39 = 0u;
  v41 = 0;
  v40 = 0;
  v42 = 0;
  v27 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28,
    *a2);
  LODWORD(v32) = 2;
  HIWORD(v32) = 257;
  BYTE1(v33) = 1;
  v43 = 0;
  v44 = 0;
  v45 = 7;
  LOWORD(v43) = 0;
  v46 = 0;
  v47 = 0;
  v48 = 7;
  LOWORD(v46) = 0;
  v50 = 0;
  v51 = 0;
  v49 = a4;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v46,
    *a3);
  HIBYTE(v50) = 1;
  memset_0(&v12, 0, 0x40u);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  memset_0(&v17, 0, 0x40u);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v11 = 12;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v22,
    (Config::Containers::MappedVirtualDisk *)&v43);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v12,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v22);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v22);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v53);
  v7 = std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(v52, L"VirtualMachine/Devices/Scsi/primary/Attachments/", v7);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v53,
    v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  v54 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v22,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)&v11);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v56,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v22);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v22);
  v10 = DName::operator+=(0xB8u);
  *(_OWORD *)v10 = 0;
  v10[2] = 1;
  v10[3] = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<Schema::VirtualMachines::Resources::Storage::Attachment const>::`vftable';
  Schema::VirtualMachines::Resources::Storage::Attachment::Attachment(
    (Schema::VirtualMachines::Resources::Storage::Attachment *)(v10 + 4),
    (const Schema::VirtualMachines::Resources::Storage::Attachment *)&v27);
  v22[0] = v10 + 4;
  v22[1] = v10;
  v23 = 0;
  v24 = 0;
  v25 = &Marshal::Details::JsonTypeInfo<Schema::VirtualMachines::Resources::Storage::Attachment,>::Value;
  v26 = 0;
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v55,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v22);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v22);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v53);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v56);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v55);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v53);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v17);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v46);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28);
  return a1;
}

// ==================== 0x18016eb38: Container::Manager::Hcs::Details::GenerateVirtualMachinePauseJson(Container::Manager::Hcs::PauseType) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachinePauseJson(__int64 a1, int a2)
{
  __int64 v5; // [rsp+30h] [rbp-9h] BYREF
  int v6; // [rsp+38h] [rbp-1h]
  int v7; // [rsp+3Ch] [rbp+3h] BYREF
  __m128i v8; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp+17h] BYREF
  __int64 v10; // [rsp+60h] [rbp+27h] BYREF
  char v11; // [rsp+68h] [rbp+2Fh]
  __int64 v12; // [rsp+70h] [rbp+37h]
  __m128i v13; // [rsp+80h] [rbp+47h] BYREF

  v12 = a1;
  v6 = 0;
  v5 = 0;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
        LODWORD(v5) = 3;
    }
    else
    {
      LODWORD(v5) = 2;
    }
  }
  v7 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v6 = 2;
  v10 = a1;
  v11 = 0;
  v9[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Options::PauseSuspensionLevel,Schema::Options::PauseNotification>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v9[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Options::MigrationOrigin,enum Schema::Options::MigrationMemoryTransport,Marshal::ModifiedType<vmstd::optional<Schema::Options::MemoryMigrationTransferThrottleParams>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Migration::MigrationCompressionSettings>,Marshal::ModifierList<>>,bool,bool,bool,bool,Marshal::ModifiedType<vmstd::optional<Schema::Migration::CompatibilityInfo>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v8.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Options::PauseSuspensionLevel,Schema::Options::PauseNotification>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v8.m128i_i64[1] = (__int64)&unk_18021F9E8;
  v13 = v8;
  v8.m128i_i64[0] = (__int64)&Schema::Options::PauseOptions_FieldData;
  v8.m128i_i64[1] = (__int64)&Schema::Options::SaveType_EnumData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v10,
    (unsigned int)&v5,
    (unsigned int)&v7,
    (unsigned int)&v8,
    (__int64)&v13,
    (__int64)v9);
  return a1;
}

// ==================== 0x18016ec30: Container::Manager::Hcs::Details::GenerateVirtualMachinePreAddNetworkJson(Config::Containers::HNS::HNSEndpoint const &) ====================
// Hidden C++ exception states: #wind=5
_DWORD *__fastcall Container::Manager::Hcs::Details::GenerateVirtualMachinePreAddNetworkJson(
        _DWORD *a1,
        Csl *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v5; // eax
  _DWORD *v6; // rdi
  _GUID Src; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v9[12]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v10; // [rsp+48h] [rbp-B8h]
  _QWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v12; // [rsp+60h] [rbp-A0h]
  __m128i v13; // [rsp+70h] [rbp-90h]
  bool (__fastcall **v14)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+80h] [rbp-80h]
  int v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+90h] [rbp-70h] BYREF
  __int64 v17; // [rsp+98h] [rbp-68h] BYREF
  __m128i v18; // [rsp+A0h] [rbp-60h]
  __m128i v19; // [rsp+B0h] [rbp-50h]
  __m128i v20; // [rsp+C0h] [rbp-40h]
  int v21; // [rsp+D0h] [rbp-30h]
  __int64 v22; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v23; // [rsp+E0h] [rbp-20h]
  __m128i v24; // [rsp+F0h] [rbp-10h]
  __m128i v25; // [rsp+100h] [rbp+0h]
  int v26; // [rsp+110h] [rbp+10h]
  int v27; // [rsp+120h] [rbp+20h] BYREF
  __int128 v28; // [rsp+128h] [rbp+28h] BYREF
  __int64 v29; // [rsp+138h] [rbp+38h]
  __int64 v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h] BYREF
  __m128i v32; // [rsp+150h] [rbp+50h]
  __m128i v33; // [rsp+160h] [rbp+60h]
  __m128i v34; // [rsp+170h] [rbp+70h]
  int v35; // [rsp+180h] [rbp+80h]
  _BYTE v36[40]; // [rsp+190h] [rbp+90h] BYREF
  char v37[64]; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v38[72]; // [rsp+1F8h] [rbp+F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v10 = a1;
  *(_QWORD *)&Src.Data1 = v9;
  *(_QWORD *)Src.Data4 = v9;
  v9[0] = 0;
  v5 = Csl::GuidToString(a2, &Src, a3);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x72A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      (const char *)(unsigned int)v5,
      Src.Data1);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 7;
  LOWORD(v28) = 0;
  memset_0(&v31, 0, 0x40u);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28,
    *(const unsigned __int16 *const *)&Src.Data1);
  v27 = 0;
  v6 = DName::operator+=(0x2C8u);
  v10 = v6;
  *(_OWORD *)v6 = 0;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Config::Containers::HNS::HNSEndpoint const>::`vftable';
  Config::Containers::HNS::HNSEndpoint::HNSEndpoint((Config::Containers::HNS::HNSEndpoint *)(v6 + 4), a2);
  v11[0] = v6 + 4;
  v11[1] = v6;
  v12 = 0;
  v13 = 0;
  v14 = &Marshal::Details::JsonTypeInfo<Config::Containers::HNS::HNSEndpoint,>::Value;
  v15 = 0;
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v31,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v11);
  memset_0(&v17, 0, 0x40u);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  memset_0(&v22, 0, 0x40u);
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v16 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v11,
    (struct Schema::Requests::Guest::NetworkModifySettingRequest *)&v27);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v17,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v11);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v36);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v11,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)&v16);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v38,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v11);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v36);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v38);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v37);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v22);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v17);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28);
  if ( *(_WORD **)&Src.Data1 != v9 )
    operator delete(*(void **)&Src.Data1, (const std::nothrow_t *)&std::nothrow);
  return a1;
}

// ==================== 0x18016ef00: Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveGuestNetworkInterfaceJson(_GUID const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveGuestNetworkInterfaceJson(
        __int64 a1,
        Csl *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v4; // eax
  _GUID Src; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v7[16]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v8[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v10; // [rsp+60h] [rbp-A0h]
  __m128i v11; // [rsp+70h] [rbp-90h]
  __m128i v12; // [rsp+80h] [rbp-80h]
  int v13; // [rsp+90h] [rbp-70h]
  __int64 v14; // [rsp+98h] [rbp-68h] BYREF
  __m128i v15; // [rsp+A0h] [rbp-60h]
  __m128i v16; // [rsp+B0h] [rbp-50h]
  __m128i v17; // [rsp+C0h] [rbp-40h]
  int v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  _BYTE v20[72]; // [rsp+E8h] [rbp-18h] BYREF
  int v21; // [rsp+130h] [rbp+30h] BYREF
  __int128 v22; // [rsp+138h] [rbp+38h] BYREF
  __int64 v23; // [rsp+148h] [rbp+48h]
  __int64 v24; // [rsp+150h] [rbp+50h]
  __int64 v25; // [rsp+158h] [rbp+58h] BYREF
  __m128i v26; // [rsp+160h] [rbp+60h]
  __m128i v27; // [rsp+170h] [rbp+70h]
  __m128i v28; // [rsp+180h] [rbp+80h]
  int v29; // [rsp+190h] [rbp+90h]
  _BYTE v30[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v31[64]; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v32[72]; // [rsp+208h] [rbp+108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v19 = a1;
  *(_QWORD *)&Src.Data1 = v7;
  *(_QWORD *)Src.Data4 = v7;
  v7[0] = 0;
  v4 = Csl::GuidToString(a2, &Src, a3);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7A5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      (const char *)(unsigned int)v4,
      Src.Data1);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 7;
  LOWORD(v22) = 0;
  memset_0(&v25, 0, 0x40u);
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
    *(const unsigned __int16 *const *)&Src.Data1);
  v21 = 2;
  memset_0(&v9, 0, 0x40u);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  memset_0(&v14, 0, 0x40u);
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v8[0] = 0;
  v8[1] = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v20,
    (struct Schema::Requests::Guest::NetworkModifySettingRequest *)&v21);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v9,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v30);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v20,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)v8);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v32,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v20);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v30);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v32);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v14);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v9);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
  if ( *(_WORD **)&Src.Data1 != v7 )
    operator delete(*(void **)&Src.Data1, (const std::nothrow_t *)&std::nothrow);
  return a1;
}

// ==================== 0x18016f140: Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveNetworkJson(_GUID const &,_GUID const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveNetworkJson(
        __int64 a1,
        Csl *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v6; // eax
  unsigned __int64 v7; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  _GUID v10; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v11[12]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  _QWORD v13[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[64]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[32]; // [rsp+B0h] [rbp-50h] BYREF
  int v16; // [rsp+D0h] [rbp-30h]
  _BYTE v17[64]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v18[72]; // [rsp+118h] [rbp+18h] BYREF
  __m128i v19[7]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v20[40]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v21[32]; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE v22[40]; // [rsp+218h] [rbp+118h] BYREF
  _BYTE v23[48]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v12 = a1;
  *(_QWORD *)&v10.Data1 = v11;
  *(_QWORD *)v10.Data4 = v11;
  v11[0] = 0;
  v6 = Csl::GuidToString(a2, &v10, a3);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7CF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      (const char *)(unsigned int)v6,
      v10.Data1);
  Schema::VirtualMachines::Resources::Network::NetworkAdapter::NetworkAdapter((Schema::VirtualMachines::Resources::Network::NetworkAdapter *)v19);
  v19[0] = *(__m128i *)a2;
  *(__m128i *)((char *)&v19[1] + 12) = *(__m128i *)a3;
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v15);
  memset(v13, 0, sizeof(v13));
  v7 = -1;
  do
    ++v7;
  while ( *(_WORD *)(*(_QWORD *)&v10.Data1 + 2 * v7) != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    *(const unsigned __int16 *const *)&v10.Data1,
    v7);
  v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(v14, L"VirtualMachine/Devices/NetworkAdapters/", v13);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  v16 = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v14,
    (Schema::VirtualMachines::Resources::Network::NetworkAdapter *)v19);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v17,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v14);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v14);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v15);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v18);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v17);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
  std::vector<Schema::VirtualMachines::Resources::Network::MeteringPortAcl>::_Tidy((std::vector<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl, class std::allocator<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl>> *)v22);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  if ( *(_WORD **)&v10.Data1 != v11 )
    operator delete(*(void **)&v10.Data1, (const std::nothrow_t *)&std::nothrow);
  return a1;
}

// ==================== 0x18016f318: Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveNetworkNamespaceJson(_GUID const &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineRemoveNetworkNamespaceJson(
        __int64 a1,
        __m128i *a2)
{
  _DWORD v4[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v6; // [rsp+40h] [rbp-C0h]
  __m128i v7; // [rsp+50h] [rbp-B0h]
  __m128i v8; // [rsp+60h] [rbp-A0h]
  int v9; // [rsp+70h] [rbp-90h]
  __int64 v10; // [rsp+78h] [rbp-88h] BYREF
  __m128i v11; // [rsp+80h] [rbp-80h]
  __m128i v12; // [rsp+90h] [rbp-70h]
  __m128i v13; // [rsp+A0h] [rbp-60h]
  int v14; // [rsp+B0h] [rbp-50h]
  __int64 v15; // [rsp+C0h] [rbp-40h]
  _BYTE v16[72]; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v17; // [rsp+110h] [rbp+10h] BYREF
  char v18; // [rsp+120h] [rbp+20h]
  __int64 v19; // [rsp+128h] [rbp+28h] BYREF
  __m128i v20; // [rsp+130h] [rbp+30h]
  __int128 v21; // [rsp+140h] [rbp+40h]
  int v22; // [rsp+150h] [rbp+50h]
  __int64 v23; // [rsp+158h] [rbp+58h] BYREF
  __m128i v24; // [rsp+160h] [rbp+60h]
  _BYTE v25[40]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v26[64]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v27[72]; // [rsp+1D8h] [rbp+D8h] BYREF

  v15 = a1;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v17 = *a2;
  memset_0(&v5, 0, 0x40u);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  memset_0(&v10, 0, 0x40u);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v4[0] = 14;
  v4[1] = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v16,
    (struct Config::Containers::HNS::HNSNamespace *)&v17);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v5,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v16);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v16);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v25);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v16,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)v4);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v27,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v16);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v16);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v25);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v26);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v10);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v5);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v23);
  std::vector<Config::Containers::HNS::HNSNamespaceResource>::_Tidy((std::vector<struct Config::Containers::HNS::HNSNamespaceResource, class std::allocator<struct Config::Containers::HNS::HNSNamespaceResource>> *)&v19);
  return a1;
}

// ==================== 0x18016f4bc: Container::Manager::Hcs::Details::GenerateVirtualMachineResizeMemoryJson(unsigned __int64) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineResizeMemoryJson(__int64 a1, __int64 a2)
{
  _DWORD *v4; // [rsp+28h] [rbp-D8h]
  __int128 v5; // [rsp+30h] [rbp-D0h]
  _QWORD v6[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v7; // [rsp+50h] [rbp-B0h]
  __m128i v8; // [rsp+60h] [rbp-A0h]
  bool (__fastcall **v9)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+70h] [rbp-90h]
  int v10; // [rsp+78h] [rbp-88h]
  _BYTE v11[40]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[64]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v13[72]; // [rsp+E8h] [rbp-18h] BYREF

  *(_QWORD *)&v5 = a2;
  BYTE8(v5) = 1;
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v11);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
    L"VirtualMachine/ComputeTopology/Memory/SizeInMB");
  v4 = DName::operator+=(0x20u);
  *(_OWORD *)v4 = 0;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<HNS::Schema::Namespace::NamespaceEndpointRequest const>::`vftable';
  *((_OWORD *)v4 + 1) = v5;
  v6[0] = v4 + 4;
  v6[1] = v4;
  v7 = 0;
  v8 = 0;
  v9 = &Marshal::Details::JsonTypeInfo<Schema::VirtualMachines::Resources::Compute::MemoryResizeRequest,>::Value;
  v10 = 0;
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v12,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v13);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  return a1;
}

// ==================== 0x18016f5dc: Container::Manager::Hcs::Details::GenerateVirtualMachineSaveAsSnapshotJson(Csl::Path const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineSaveAsSnapshotJson(
        __int64 a1,
        const unsigned __int16 *const *a2)
{
  int v4; // [rsp+30h] [rbp-19h] BYREF
  __int128 v5; // [rsp+38h] [rbp-11h] BYREF
  __int64 v6; // [rsp+48h] [rbp-1h]
  __int64 v7; // [rsp+50h] [rbp+7h]
  __int128 v8; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  __int64 v10; // [rsp+70h] [rbp+27h]
  int v11; // [rsp+78h] [rbp+2Fh]
  __int64 v12; // [rsp+7Ch] [rbp+33h]
  int v13; // [rsp+84h] [rbp+3Bh]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  v5 = 0;
  v6 = 0;
  v7 = 7;
  LOWORD(v5) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 7;
  LOWORD(v8) = 0;
  v11 = 0;
  v14 = 0;
  v12 = 0;
  v13 = 0;
  v4 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v5,
    *a2);
  Marshal::ToJson<Schema::Options::SaveOptions &,>(a1, &v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v5);
  return a1;
}

// ==================== 0x18016f6a0: Container::Manager::Hcs::Details::GenerateVirtualMachineSaveAsTemplateJson(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineSaveAsTemplateJson(__int64 a1)
{
  int v3; // [rsp+30h] [rbp-19h] BYREF
  __int128 v4; // [rsp+38h] [rbp-11h] BYREF
  __int64 v5; // [rsp+48h] [rbp-1h]
  __int64 v6; // [rsp+50h] [rbp+7h]
  __int128 v7; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v8; // [rsp+68h] [rbp+1Fh]
  __int64 v9; // [rsp+70h] [rbp+27h]
  int v10; // [rsp+78h] [rbp+2Fh]
  __int64 v11; // [rsp+7Ch] [rbp+33h]
  int v12; // [rsp+84h] [rbp+3Bh]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  v4 = 0;
  v5 = 0;
  v6 = 7;
  LOWORD(v4) = 0;
  v7 = 0;
  v8 = 0;
  v9 = 7;
  LOWORD(v7) = 0;
  v10 = 0;
  v13 = 0;
  v11 = 0;
  v12 = 0;
  v3 = 1;
  Marshal::ToJson<Schema::Options::SaveOptions &,>(a1, &v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v4);
  return a1;
}

// ==================== 0x18016fa4c: Container::Manager::Hcs::Details::GenerateVirtualMachineUnmapNamedPipeJson(Csl::Path const &,Csl::Path const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineUnmapNamedPipeJson(
        __int64 a1,
        const unsigned __int16 **a2,
        const unsigned __int16 *const *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  _DWORD v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v13; // [rsp+40h] [rbp-C0h]
  __m128i v14; // [rsp+50h] [rbp-B0h]
  __m128i v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  __m128i v18; // [rsp+80h] [rbp-80h]
  __m128i v19; // [rsp+90h] [rbp-70h]
  __m128i v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+C0h] [rbp-40h]
  _QWORD v23[4]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v24[2]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v25[2]; // [rsp+110h] [rbp+10h] BYREF
  int v26; // [rsp+130h] [rbp+30h]
  _BYTE v27[64]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v28[32]; // [rsp+180h] [rbp+80h] BYREF
  int v29; // [rsp+1A0h] [rbp+A0h]
  _BYTE v30[64]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v31[72]; // [rsp+1E8h] [rbp+E8h] BYREF

  v22 = a1;
  v24[0] = 0;
  v24[1] = _xmm;
  LOWORD(v24[0]) = 0;
  v25[0] = 0;
  v25[1] = _xmm;
  LOWORD(v25[0]) = 0;
  v26 = 0;
  v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Container::Manager::Hcs::Details::BuildVSMBPipePath((__int64)v23, a2);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
    v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
    *a3);
  memset_0(&v12, 0, 0x40u);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  memset_0(&v17, 0, 0x40u);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v11[0] = 11;
  v11[1] = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v27,
    (struct Schema::Containers::Resources::MappedPipe *)v24);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v12,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v28);
  v7 = *a2;
  memset(v23, 0, sizeof(v23));
  v8 = -1;
  do
    ++v8;
  while ( v7[v8] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23,
    v7,
    v8);
  v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(v27, L"VirtualMachine/Devices/MappedPipes/", v23);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
    v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
  v29 = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v27,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)v11);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v31,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v28);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v31);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v17);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  return a1;
}

// ==================== 0x18016fc8c: Container::Manager::Hcs::Details::GenerateVirtualMachineUnmapVirtualDiskJson(Csl::Path const &,uchar) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineUnmapVirtualDiskJson(
        __int64 a1,
        const unsigned __int16 *const *a2,
        char a3)
{
  __int64 v4; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  _DWORD v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v9; // [rsp+40h] [rbp-C0h]
  __m128i v10; // [rsp+50h] [rbp-B0h]
  __m128i v11; // [rsp+60h] [rbp-A0h]
  int v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h] BYREF
  __m128i v14; // [rsp+80h] [rbp-80h]
  __m128i v15; // [rsp+90h] [rbp-70h]
  __m128i v16; // [rsp+A0h] [rbp-60h]
  int v17; // [rsp+B0h] [rbp-50h]
  __int64 v18; // [rsp+C0h] [rbp-40h]
  _OWORD v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v20[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v21; // [rsp+110h] [rbp+10h]
  int v22; // [rsp+111h] [rbp+11h]
  int v23; // [rsp+118h] [rbp+18h]
  _BYTE v24[64]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v25[32]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v26[32]; // [rsp+180h] [rbp+80h] BYREF
  int v27; // [rsp+1A0h] [rbp+A0h]
  _BYTE v28[64]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v29[72]; // [rsp+1E8h] [rbp+E8h] BYREF

  v18 = a1;
  v19[0] = 0;
  v19[1] = _xmm;
  LOWORD(v19[0]) = 0;
  v20[0] = 0;
  v20[1] = _xmm;
  LOWORD(v20[0]) = 0;
  v22 = 0;
  v23 = 0;
  v21 = a3;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
    *a2);
  memset_0(&v8, 0, 0x40u);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  memset_0(&v13, 0, 0x40u);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v7[0] = 12;
  v7[1] = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v24,
    (Config::Containers::MappedVirtualDisk *)v19);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)&v8,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v24);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v24);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v26);
  v4 = std::to_wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>(v25, L"VirtualMachine/Devices/Scsi/primary/Attachments/", v4);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
    v5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  v27 = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v24,
    (struct Schema::Requests::Guest::GuestModifySettingRequest *)v7);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v29,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v24);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v24);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v26);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v29);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v13);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  return a1;
}

// ==================== 0x18016fea0: Container::Manager::Hcs::Details::GenerateVirtualMachineUpdateVirtualGpuConfigurationJson(Container::Manager::Hcs::VirtualGpuConfiguration const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVirtualMachineUpdateVirtualGpuConfigurationJson(
        __int64 a1,
        _DWORD *a2)
{
  _QWORD *v4; // rax
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v9; // [rsp+38h] [rbp-C8h]
  bool v10; // [rsp+39h] [rbp-C7h]
  bool v11; // [rsp+3Ah] [rbp-C6h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  _BYTE v13[64]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[32]; // [rsp+90h] [rbp-70h] BYREF
  int v15; // [rsp+B0h] [rbp-50h]
  _BYTE v16[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v17[72]; // [rsp+F8h] [rbp-8h] BYREF

  v12 = a1;
  v7 = 0;
  v8[1] = 0;
  v4 = DName::operator+=(0x48u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v8[0] = v4;
  if ( *a2 != 0 )
  {
    if ( *a2 == 1 )
    {
      v7 = 1;
    }
    else if ( *a2 == 2 )
    {
      v7 = 3;
    }
  }
  else
  {
    v7 = 0;
  }
  v5 = a2[1];
  v9 = v5 & 1;
  v10 = (v5 & 2) != 0;
  v11 = (v5 & 4) != 0;
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v14);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    L"VirtualMachine/ComputeTopology/Gpu");
  v15 = 2;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v13,
    (Schema::VirtualMachines::Resources::Gpu::GpuConfiguration *)&v7);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v16,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v13);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v13);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v14);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v17);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  std::map<std::wstring,unsigned short>::~map<std::wstring,unsigned short>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short, struct std::less<void>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, unsigned short>>, 0>> *)v8);
  return a1;
}

// ==================== 0x18016fff0: Container::Manager::Hcs::Details::GenerateVsmbShareSchema(Container::Manager::Hcs::VsmbShareConfiguration const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hcs::Details::GenerateVsmbShareSchema(__int64 a1, __int64 a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v5; // r14
  __int64 v6; // r12
  unsigned __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned int *v9; // rdx
  unsigned __int64 i; // rbx
  __int64 v11; // r9
  __int64 v12; // rdx
  void *v13; // rcx
  void *v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 j; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  struct utl::_TreeNode<Csl::Path> *k; // rbx
  __int64 v22; // rcx
  unsigned __int64 v23; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // rdx
  unsigned int v26; // [rsp+24h] [rbp-65h] BYREF
  unsigned __int64 v27[2]; // [rsp+28h] [rbp-61h] BYREF
  unsigned __int16 *v28[2]; // [rsp+38h] [rbp-51h] BYREF
  _WORD v29[12]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v30; // [rsp+60h] [rbp-29h]
  __int128 v31; // [rsp+70h] [rbp-19h] BYREF
  __int128 v32; // [rsp+80h] [rbp-9h]
  void *v33[2]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 32);
  *(_OWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 7;
  *(_WORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  v5 = (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0;
  v6 = a1 + 144;
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a1,
    *(const unsigned __int16 *const *)(a2 + 152));
  std::wstring::operator=(v4, *(const unsigned __int16 *const *)a2);
  if ( (*(_BYTE *)(a2 + 36) & 0x10) != 0 )
  {
    *(_BYTE *)(a1 + 168) = 1;
    *(_BYTE *)(a1 + 184) = 1;
    *(_BYTE *)(a1 + 182) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 180) = 1;
  }
  if ( (*(_BYTE *)(a2 + 36) & 0x20) != 0 )
  {
    *(_BYTE *)(a1 + 172) = 1;
    *(_BYTE *)(a1 + 181) = 1;
  }
  *(_BYTE *)(a1 + 175) = (*(_DWORD *)(a2 + 36) & 4) != 0;
  *(_BYTE *)(a1 + 174) = *(_BYTE *)(a2 + 36) & 1;
  *(_BYTE *)(a1 + 173) = *(_BYTE *)(a2 + 144);
  *(_BYTE *)(a1 + 191) = (*(_DWORD *)(a2 + 36) & 8) != 0;
  *(_BYTE *)(a1 + 190) = 1;
  *(_BYTE *)(a1 + 185) = (*(_DWORD *)(a2 + 36) & 2) != 0;
  if ( *(_QWORD *)(a2 + 56) != a2 + 40 )
  {
    *(_BYTE *)(a1 + 187) = 1;
    v7 = *(_QWORD *)(a2 + 56);
    v27[0] = v7;
    while ( v7 != a2 + 40 )
    {
      v8 = *(_DWORD *)(v7 + 24);
      v26 = v8;
      v9 = *(unsigned int **)(a1 + 104);
      if ( v9 == *(unsigned int **)(a1 + 112) )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int>(
          (std::vector<unsigned int, class std::allocator<unsigned int>> *)(a1 + 96),
          v9,
          &v26);
      }
      else
      {
        *v9 = v8;
        *(_QWORD *)(a1 + 104) += 4LL;
      }
      utl::_TreeConstIt<unsigned long>::operator++((utl::_TreeConstIt<unsigned long> *)v27);
      v7 = v27[0];
    }
  }
  if ( *(_QWORD *)(a2 + 88) != a2 + 72 )
  {
    *(_BYTE *)(a1 + 186) = 1;
    for ( i = *(_QWORD *)(a2 + 88); i != a2 + 72; i = v15 )
    {
      v31 = 0;
      *(_QWORD *)&v32 = 0;
      *((_QWORD *)&v32 + 1) = 7;
      LOWORD(v31) = 0;
      *(__m128i *)v33 = 0;
      v34 = 0;
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
        *(const unsigned __int16 *const *)(i + 24));
      std::vector<unsigned char>::resize(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)v33,
        *(_QWORD *)(i + 64) - *(_QWORD *)(i + 56));
      memcpy_0(v33[0], *(const void **)(i + 56), *(_QWORD *)(i + 64) - *(_QWORD *)(i + 56));
      v11 = *(_QWORD *)(v6 + 8);
      if ( v11 == *(_QWORD *)(v6 + 16) )
      {
        std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Emplace_reallocate<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>(
          (std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>> *)v6,
          *(Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *const *)(v6 + 8),
          (Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *)&v31);
      }
      else
      {
        *(_OWORD *)v11 = 0;
        *(_QWORD *)(v11 + 16) = 0;
        *(_QWORD *)(v11 + 24) = 0;
        *(_OWORD *)v11 = v31;
        *(_OWORD *)(v11 + 16) = v32;
        *(_QWORD *)&v32 = 0;
        *((_QWORD *)&v32 + 1) = 7;
        LOWORD(v31) = 0;
        v12 = v34;
        v34 = 0;
        v13 = v33[1];
        v33[1] = nullptr;
        v14 = v33[0];
        v33[0] = nullptr;
        *(_QWORD *)(v11 + 32) = v14;
        *(_QWORD *)(v11 + 40) = v13;
        *(_QWORD *)(v11 + 48) = v12;
        *(_QWORD *)(v6 + 8) += 56LL;
      }
      Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::~VirtualSmbAlternateDataStream((Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *)&v31);
      v15 = *(_QWORD *)(i + 16);
      if ( (_UNKNOWN *)v15 == &utl::_TreeSentinel )
      {
        v15 = *(_QWORD *)i & 0xFFFFFFFFFFFFFFFEuLL;
        if ( *(_QWORD *)(v15 + 16) == i )
        {
          v17 = *(_QWORD *)v15;
          if ( *(_QWORD *)v15 != i )
          {
            v18 = *(_QWORD *)i & 0xFFFFFFFFFFFFFFFEuLL;
            v15 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFEuLL) + 16) == v18 && *(_QWORD *)v15 != v18 )
            {
              do
              {
                v19 = v15;
                v15 = *(_QWORD *)v15 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              while ( *(_QWORD *)(v15 + 16) == v19 );
            }
          }
        }
      }
      else
      {
        if ( i == v15 )
          __int2c();
        for ( j = *(_QWORD *)(v15 + 8); (_UNKNOWN *)j != &utl::_TreeSentinel; j = *(_QWORD *)(j + 8) )
          v15 = j;
      }
    }
  }
  if ( *(_QWORD *)(a2 + 120) != a2 + 104 || *(_BYTE *)(a2 + 32) != 0 )
  {
    *(_BYTE *)(a1 + 176) = 1;
    *(_BYTE *)(a1 + 188) = *(_BYTE *)(a2 + 32);
    *(_BYTE *)(a1 + 179) = 1;
    v20 = *(_QWORD *)(a2 + 128);
    v27[0] = v20;
    if ( v20 > (__int64)(*((_QWORD *)v5 + 2) - *(_QWORD *)v5) >> 5 )
    {
      if ( v20 > 0x7FFFFFFFFFFFFFFLL )
        std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
      std::vector<std::wstring>::_Reallocate<0>(v5, v27);
    }
    for ( k = *(struct utl::_TreeNode<Csl::Path> **)(a2 + 120);
          k != (struct utl::_TreeNode<Csl::Path> *)(a2 + 104);
          k = utl::_TreeNodeHeader<Csl::Path>::_Traverse(k, true) )
    {
      v28[0] = v29;
      v28[1] = v29;
      v29[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28,
              *(const unsigned __int16 **)a2,
              (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 1) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x61C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
          (const char *)0x8007000ELL,
          1);
      v22 = (__int64)(*((_QWORD *)k + 4) - *((_QWORD *)k + 3)) >> 1;
      v27[0] = *((_QWORD *)k + 3);
      v27[1] = v22;
      if ( !Csl::Path::Append(
              (Csl::Path *)v28,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v27) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x61D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
          (const char *)0x8007000ELL,
          1);
      v31 = 0;
      v32 = 0u;
      v23 = -1;
      do
        ++v23;
      while ( v28[0][v23] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
        v28[0],
        v23);
      v24 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5
            + 1);
      if ( v24 == *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5
                  + 2) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
          v5,
          v24,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
      }
      else
      {
        *(_OWORD *)v24 = v31;
        *((_OWORD *)v24 + 1) = v32;
        *(_QWORD *)&v32 = 0;
        *((_QWORD *)&v32 + 1) = 7;
        LOWORD(v31) = 0;
        *((_QWORD *)v5 + 1) += 32LL;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
      if ( v28[0] != v29 )
        operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    }
  }
  return a1;
}

// ==================== 0x1801704e8: Container::Manager::Hcs::Details::GenerateWindowsContainerCreateSchema(Container::Manager::Hcs::ComputeSystemConfiguration const &) ====================
// Hidden C++ exception states: #wind=3
Schema::Container *__fastcall Container::Manager::Hcs::Details::GenerateWindowsContainerCreateSchema(
        Schema::Container *this,
        __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r14
  struct Schema::Common::Resources::Layer *v7; // rdx
  struct Schema::Common::Resources::Layer *v8; // rax
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v9; // r8
  int v10; // eax
  Schema::Registry::RegistryChanges *v11; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  _GUID Src; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  struct Schema::Common::Resources::Layer *v16[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+88h] [rbp-78h]
  __int64 v19; // [rsp+90h] [rbp-70h]
  __m128i v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  _BYTE v22[24]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v23[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v24[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v25[32]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v26[3]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v27[32]; // [rsp+138h] [rbp+38h] BYREF
  __m128i v28; // [rsp+158h] [rbp+58h]
  char v29; // [rsp+168h] [rbp+68h]
  __int64 v30; // [rsp+1A0h] [rbp+A0h]
  __int64 v31; // [rsp+1A8h] [rbp+A8h]
  char v32; // [rsp+1B0h] [rbp+B0h]
  _BYTE v33[256]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v34[128]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v35[32]; // [rsp+3B0h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  v13 = (unsigned __int64)this;
  if ( *(_BYTE *)(a2 + 1224) == 0 )
    __int2c();
  Schema::Container::Container((Schema::Container *)v25);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
    *(const unsigned __int16 *const *)(a2 + 1080));
  memset(v16, 0, sizeof(v16));
  v17 = 0;
  v18 = 0;
  v19 = 7;
  LOWORD(v17) = 0;
  v20 = 0u;
  v21 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
    *(const unsigned __int16 *const *)(a2 + 1048));
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a2 + 1120) - *(_QWORD *)(a2 + 1112)) >> 4);
  v13 = v4;
  if ( v4 != 0 )
  {
    if ( v4 > 0x492492492492492LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    std::vector<Schema::Common::Resources::Layer>::_Reallocate<0>(
      (std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)v16,
      &v13);
  }
  v5 = *(_QWORD *)(a2 + 1112);
  v6 = *(_QWORD *)(a2 + 1120);
  while ( v5 != v6 )
  {
    v7 = v16[1];
    if ( v16[1] == v16[2] )
    {
      std::vector<Schema::Common::Resources::Layer>::_Emplace_reallocate<>(
        (std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)v16,
        v16[1]);
      v8 = v16[1];
    }
    else
    {
      *(_OWORD *)v16[1] = 0;
      *((_OWORD *)v7 + 1) = 0;
      *((_QWORD *)v7 + 4) = 0;
      *((_QWORD *)v7 + 5) = 7;
      *((_WORD *)v7 + 8) = 0;
      *((_QWORD *)v7 + 6) = 0;
      v8 = (struct Schema::Common::Resources::Layer *)((char *)v16[1] + 56);
      v16[1] = (struct Schema::Common::Resources::Layer *)((char *)v16[1] + 56);
    }
    *(__m128i *)((char *)v8 - 56) = *(__m128i *)v5;
    std::wstring::operator=(
      (struct Schema::Common::Resources::Layer *)((char *)v16[1] - 40),
      *(const unsigned __int16 *const *)(v5 + 16));
    v5 += 48;
  }
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)v26);
  qmemcpy(v26, v16, sizeof(v26));
  memset(v16, 0, sizeof(v16));
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
  if ( (_BYTE)v21 != 0 )
  {
    v28 = v20;
    v29 = 1;
  }
  else
  {
    v28 = 0u;
    v29 = 0;
  }
  v31 = 0;
  v32 = 1;
  v30 = *(unsigned int *)(a2 + 56);
  if ( *(_BYTE *)(a2 + 1152) != 0 )
  {
    *(_QWORD *)&Src.Data1 = v15;
    *(_QWORD *)Src.Data4 = v15;
    v15[0] = 0;
    if ( *(_BYTE *)(a2 + 1152) == 0 )
      __int2c();
    v10 = Csl::GuidToString((Csl *)(a2 + 1136), &Src, v9);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3FD,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
        (const char *)(unsigned int)v10,
        v13);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
      *(const unsigned __int16 *const *)&Src.Data1);
    if ( *(_WORD **)&Src.Data1 != v15 )
      operator delete(*(void **)&Src.Data1, (const std::nothrow_t *)&std::nothrow);
  }
  v11 = (Schema::Registry::RegistryChanges *)Container::Manager::Hcs::Details::ConvertInjectableRegistryKeys((std::vector<Schema::Registry::RegistryValue, class std::allocator<Schema::Registry::RegistryValue>> *)v22);
  Schema::Registry::RegistryChanges::operator=((Schema::Registry::RegistryChanges *)v34, v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  std::vector<Schema::Registry::RegistryKey>::_Tidy((std::vector<struct Schema::Registry::RegistryKey, class std::allocator<struct Schema::Registry::RegistryKey>> *)v23);
  std::vector<Schema::Registry::RegistryValue>::_Tidy((std::vector<Schema::Registry::RegistryValue, class std::allocator<Schema::Registry::RegistryValue>> *)v22);
  Schema::Container::Container(this, (Schema::Container *)v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)v16);
  Schema::Container::~Container((Schema::Container *)v25);
  return this;
}

// ==================== 0x18017082c: Container::Manager::Hcs::Details::GenerateWindowsContainerMapFolderJson(Container::Manager::Hcs::MappedFolderConfiguration const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::Details::GenerateWindowsContainerMapFolderJson(__int64 a1, __int64 a2)
{
  char v4; // al
  _BYTE v6[64]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v7[2]; // [rsp+70h] [rbp-90h] BYREF
  int v8; // [rsp+90h] [rbp-70h]
  __int128 v9; // [rsp+98h] [rbp-68h] BYREF
  __int64 v10; // [rsp+A8h] [rbp-58h]
  __int64 v11; // [rsp+B0h] [rbp-50h]
  __int16 v12; // [rsp+B8h] [rbp-48h]
  _BYTE v13[32]; // [rsp+C0h] [rbp-40h] BYREF
  int v14; // [rsp+E0h] [rbp-20h]
  _BYTE v15[64]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v16[72]; // [rsp+128h] [rbp+28h] BYREF

  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 7;
  LOWORD(v9) = 0;
  v12 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    *(const unsigned __int16 *const *)((-(__int64)(*(_BYTE *)(a2 + 224) != 0) & 0xFFFFFFFFFFFFFF40uLL) + a2 + 232));
  v8 = 0;
  if ( *(_BYTE *)(a2 + 32) == 0 )
    __int2c();
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
    *(const unsigned __int16 *const *)a2);
  if ( *(_BYTE *)(a2 + 224) != 0 )
    v4 = (*(_DWORD *)(a2 + 76) & 0x10) != 0;
  else
    v4 = *(_BYTE *)(a2 + 264);
  LOBYTE(v12) = v4;
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v13);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    L"Container/MappedDirectories");
  v14 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
    (Schema::Containers::Resources::MappedDirectory *)v7);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v15,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v13);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v16);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  return a1;
}

// ==================== 0x180170990: Container::Manager::Hcs::Details::GenerateWindowsContainerMapNamedPipeJson(Csl::Path const &,Csl::Path const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::Details::GenerateWindowsContainerMapNamedPipeJson(
        __int64 a1,
        const unsigned __int16 *const *a2,
        const unsigned __int16 *const *a3)
{
  _BYTE v6[64]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v7[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v8[2]; // [rsp+90h] [rbp-70h] BYREF
  int v9; // [rsp+B0h] [rbp-50h]
  _BYTE v10[32]; // [rsp+C0h] [rbp-40h] BYREF
  int v11; // [rsp+E0h] [rbp-20h]
  _BYTE v12[64]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v13[72]; // [rsp+128h] [rbp+28h] BYREF

  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8[0] = 0;
  v8[1] = _xmm;
  LOWORD(v8[0]) = 0;
  v9 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    *a2);
  v9 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    *a3);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v10);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    L"Container/MappedPipes");
  v11 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
    (struct Schema::Containers::Resources::MappedPipe *)v7);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v12,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v10);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v13);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  return a1;
}

// ==================== 0x180170ab0: Container::Manager::Hcs::Details::GenerateWindowsContainerResizeMemoryJson(unsigned __int64) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hcs::Details::GenerateWindowsContainerResizeMemoryJson(__int64 a1, __int64 a2)
{
  _DWORD *v5; // [rsp+28h] [rbp-D8h]
  _QWORD v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v7; // [rsp+40h] [rbp-C0h]
  __m128i v8; // [rsp+50h] [rbp-B0h]
  bool (__fastcall **v9)(Marshal::Details *__hidden, struct Marshal::JsonWriter *, const void *, const struct Marshal::MarshalContext *); // [rsp+60h] [rbp-A0h]
  int v10; // [rsp+68h] [rbp-98h]
  _BYTE v11[32]; // [rsp+70h] [rbp-90h] BYREF
  int v12; // [rsp+90h] [rbp-70h]
  _BYTE v13[64]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v14[72]; // [rsp+D8h] [rbp-28h] BYREF

  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v11);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11,
    L"Container/Memory/SizeInMB");
  v12 = 2;
  v5 = DName::operator+=(0x18u);
  *(_OWORD *)v5 = 0;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<unsigned __int64 const>::`vftable';
  *((_QWORD *)v5 + 2) = a2;
  v6[0] = v5 + 4;
  v6[1] = v5;
  v7 = 0;
  v8 = 0;
  v9 = &Marshal::Details::JsonTypeInfo<unsigned __int64,>::Value;
  v10 = 0;
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v13,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v11);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v14);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  return a1;
}

// ==================== 0x180170bd0: Container::Manager::Hcs::Details::GenerateWindowsContainerUnmapFolderJson(Container::Manager::Hcs::MappedFolderConfiguration const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::Details::GenerateWindowsContainerUnmapFolderJson(__int64 a1, __int64 a2)
{
  char v4; // al
  _BYTE v6[64]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v7[2]; // [rsp+70h] [rbp-90h] BYREF
  int v8; // [rsp+90h] [rbp-70h]
  __int128 v9; // [rsp+98h] [rbp-68h] BYREF
  __int64 v10; // [rsp+A8h] [rbp-58h]
  __int64 v11; // [rsp+B0h] [rbp-50h]
  __int16 v12; // [rsp+B8h] [rbp-48h]
  _BYTE v13[32]; // [rsp+C0h] [rbp-40h] BYREF
  int v14; // [rsp+E0h] [rbp-20h]
  _BYTE v15[64]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v16[72]; // [rsp+128h] [rbp+28h] BYREF

  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 7;
  LOWORD(v9) = 0;
  v12 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    *(const unsigned __int16 *const *)((-(__int64)(*(_BYTE *)(a2 + 224) != 0) & 0xFFFFFFFFFFFFFF40uLL) + a2 + 232));
  v8 = 0;
  if ( *(_BYTE *)(a2 + 32) == 0 )
    __int2c();
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
    *(const unsigned __int16 *const *)a2);
  if ( *(_BYTE *)(a2 + 224) != 0 )
    v4 = (*(_DWORD *)(a2 + 76) & 0x10) != 0;
  else
    v4 = *(_BYTE *)(a2 + 264);
  LOBYTE(v12) = v4;
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v13);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    L"Container/MappedDirectories");
  v14 = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
    (Schema::Containers::Resources::MappedDirectory *)v7);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v15,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v13);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v16);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  return a1;
}

// ==================== 0x180170d38: Container::Manager::Hcs::Details::GenerateWindowsContainerUnmapNamedPipeJson(Csl::Path const &,Csl::Path const &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hcs::Details::GenerateWindowsContainerUnmapNamedPipeJson(
        __int64 a1,
        const unsigned __int16 *const *a2,
        const unsigned __int16 *const *a3)
{
  _BYTE v6[64]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v7[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v8[2]; // [rsp+90h] [rbp-70h] BYREF
  int v9; // [rsp+B0h] [rbp-50h]
  _BYTE v10[32]; // [rsp+C0h] [rbp-40h] BYREF
  int v11; // [rsp+E0h] [rbp-20h]
  _BYTE v12[64]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v13[72]; // [rsp+128h] [rbp+28h] BYREF

  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8[0] = 0;
  v8[1] = _xmm;
  LOWORD(v8[0]) = 0;
  v9 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    *a2);
  v9 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    *a3);
  Schema::Requests::System::ModifySettingRequest::ModifySettingRequest((Schema::Requests::System::ModifySettingRequest *)v10);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    L"Container/MappedPipes");
  v11 = 1;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::DelayedBase<void,Marshal::Details::DelayedJsonTraits>(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
    (struct Schema::Containers::Resources::MappedPipe *)v7);
  Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v12,
    (struct Marshal::DelayedBase<Schema::VirtualMachines::Devices, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v6);
  Marshal::ToJson<Schema::Requests::System::ModifySettingRequest &,>(a1, v10);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v13);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  return a1;
}

// ==================== 0x180170e5c: Container::Manager::Hcs::Details::IsIntegratedSchedulerEnabled(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall Container::Manager::Hcs::Details::IsIntegratedSchedulerEnabled(Container::Manager::Hcs::Details *this)
{
  __int64 v1; // rbx
  const char *v2; // r9
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = VidOpenStatisticsHandle(this);
  if ( ((v1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      v2);
  if ( (unsigned int)VidGetSystemInformation(v1, 1, 0) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\schema.cpp",
      v3);
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    VidCloseStatisticsHandle(v1);
  return false;
}

// ==================== 0x180176b7c: Container::Manager::Hcs::Details::ConvertV1HcsErrorToV2(long) ====================
__int64 __fastcall Container::Manager::Hcs::Details::ConvertV1HcsErrorToV2(Container::Manager::Hcs::Details *this)
{
  __int64 result; // rax

  switch ( (unsigned int)this )
  {
    case 0xC0370100:
      result = 2151088384LL;
      break;
    case 0xC0370101:
      result = 2151088385LL;
      break;
    case 0xC0370102:
      result = 2151088386LL;
      break;
    case 0xC0370105:
      result = 2151088389LL;
      break;
    case 0xC0370106:
      result = 2151088390LL;
      break;
    case 0xC0370107:
      result = 2151088391LL;
      break;
    case 0xC0370108:
      result = 2151088392LL;
      break;
    case 0xC0370109:
      result = 2151088393LL;
      break;
    case 0xC037010A:
      result = 2151088394LL;
      break;
    case 0xC037010B:
      result = 2151088395LL;
      break;
    case 0xC037010C:
      result = 2151088396LL;
      break;
    case 0xC037010D:
      result = 2151088397LL;
      break;
    case 0xC037010E:
      result = 2151088398LL;
      break;
    case 0xC037010F:
      result = 2151088399LL;
      break;
    case 0xC0370110:
      result = 2151088400LL;
      break;
    case 0xC0370111:
      result = 2151088401LL;
      break;
    case 0xC0370112:
      result = 2151088402LL;
      break;
    case 0xC0370113:
      result = 2151088403LL;
      break;
    default:
      result = (unsigned int)this;
      break;
  }
  return result;
}

// ==================== 0x18017ffe0: Container::Manager::Hcs::Details::ConvertCrashReportToCrashInformation(Schema::Responses::System::CrashReport const &) ====================
__int64 __fastcall Container::Manager::Hcs::Details::ConvertCrashReportToCrashInformation(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdx

  v3 = *(_QWORD **)(a2 + 304);
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a2 + 312) - (_QWORD)v3) >> 3) >= 5 )
  {
    *(_QWORD *)a1 = *v3;
    *(_QWORD *)(a1 + 8) = v3[1];
    *(_QWORD *)(a1 + 16) = v3[2];
    *(_QWORD *)(a1 + 24) = v3[3];
    *(_QWORD *)(a1 + 32) = v3[4];
  }
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 460);
  *(_BYTE *)(a1 + 44) = *(_BYTE *)(a2 + 468);
  return a1;
}

// ==================== 0x1801814c8: Container::Manager::Hcs::Details::ExtractCrashReport(HCS_EVENT const &,Schema::Responses::System::CrashReport &) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Container::Manager::Hcs::Details::ExtractCrashReport(
        Container::Manager::Hcs::Details *this,
        const HCS_EVENT *a2,
        Schema::Responses::System::CrashReport *a3)
{
  char v3; // al
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r11
  char v7; // bl
  _QWORD v9[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v11[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v13[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = 0;
  v4 = *((_QWORD *)this + 1);
  if ( v4 == 0 )
    goto LABEL_5;
  v9[0] = v4;
  v5 = -1;
  do
    ++v5;
  while ( *(_WORD *)(v4 + 2 * v5) != 0 );
  v9[1] = v5;
  Marshal::JsonParser::JsonParser(v12, v9, a3);
  Marshal::FromJson<Schema::Responses::System::CrashReport,>(v10, v12, v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  v3 = 3;
  v7 = 1;
  if ( v10[0] == 0 )
LABEL_5:
    v7 = 0;
  if ( (v3 & 1) != 0 )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v11);
  if ( v7 != 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7AB,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
    (const char *)0x8037010DLL,
    0);
  return 2151088397LL;
}

// ==================== 0x180182bcc: Container::Manager::Hcs::Details::`anonymous namespace'::WasVmrsFileCollected ====================
__int64 __fastcall Container::Manager::Hcs::Details::`anonymous namespace'::WasVmrsFileCollected(Csl *this, _BYTE *a2)
{
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v9; // esi
  const WCHAR *v10; // r8
  EVT_HANDLE v11; // rdi
  const char *v12; // r9
  DWORD LastError; // eax
  DWORD Flags; // [rsp+20h] [rbp-50h]
  LPCWSTR Query[2]; // [rsp+30h] [rbp-40h] BYREF
  _WORD v16[8]; // [rsp+40h] [rbp-30h] BYREF
  _GUID v17; // [rsp+50h] [rbp-20h] BYREF
  _WORD v18[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD Returned; // [rsp+A8h] [rbp+38h] BYREF
  HANDLE Events; // [rsp+B0h] [rbp+40h] BYREF

  Query[0] = v16;
  *a2 = 0;
  v16[0] = 0;
  Query[1] = v16;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)Query,
          L"*[System[(EventID=18606)] and UserData/*/VmId='",
          0x2Fu) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
      (const char *)0x8007000ELL,
      Flags);
LABEL_11:
    if ( Query[0] != v16 )
      operator delete((void *)Query[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v18[0] = 0;
  *(_QWORD *)&v17.Data1 = v18;
  *(_QWORD *)v17.Data4 = v18;
  v5 = Csl::GuidToString(this, &v17, v4);
  if ( v5 >= 0 )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)Query,
            *(const unsigned __int16 **)&v17.Data1,
            (__int64)(*(_QWORD *)v17.Data4 - *(_QWORD *)&v17.Data1) >> 1) )
    {
      v7 = 2006;
      goto LABEL_9;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)Query,
            L"']",
            2u) )
    {
      v7 = 2008;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
        (const char *)0x8007000ELL,
        Flags);
      if ( *(_WORD **)&v17.Data1 != v18 )
        operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_11;
    }
    v9 = 0;
    while ( 1 )
    {
      v10 = Query[0];
      *a2 = 0;
      v11 = EvtQuery(nullptr, L"Microsoft-Windows-Hyper-V-Worker-Admin", v10, 0x201u);
      if ( v11 == nullptr )
        break;
      Returned = 0;
      Events = nullptr;
      if ( EvtNext(v11, 1u, &Events, 0xFFFFFFFF, 0, &Returned) )
      {
        *a2 = 1;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError != 259 && LastError != 0 )
        {
          v5 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x462,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
                 (const char *)LastError,
                 Flags);
          if ( Events != nullptr )
            EvtClose(Events);
          EvtClose(v11);
LABEL_27:
          if ( v5 < 0 )
          {
            v6 = 2019;
            goto LABEL_36;
          }
          goto LABEL_28;
        }
      }
      if ( Events != nullptr )
        EvtClose(Events);
      EvtClose(v11);
LABEL_28:
      if ( *a2 == 0 )
      {
        Sleep(0x64u);
        if ( (unsigned int)++v9 < 0xA )
          continue;
      }
      if ( *(_WORD **)&v17.Data1 != v18 )
        operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
      if ( Query[0] != v16 )
        operator delete((void *)Query[0], (const std::nothrow_t *)&std::nothrow);
      return 0;
    }
    v5 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x455,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
           v12);
    goto LABEL_27;
  }
  v6 = 2005;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\compute\\lib\\computesystem.cpp",
    (const char *)(unsigned int)v5,
    Flags);
  if ( *(_WORD **)&v17.Data1 != v18 )
    operator delete(*(void **)&v17.Data1, (const std::nothrow_t *)&std::nothrow);
  if ( Query[0] != v16 )
    operator delete((void *)Query[0], (const std::nothrow_t *)&std::nothrow);
  return (unsigned int)v5;
}

