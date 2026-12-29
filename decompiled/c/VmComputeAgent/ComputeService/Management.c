// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management.c
// Functions: 28

// ==================== 0x140087b8c: ComputeService::Management::ConvertIdToGuid(ushort const *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
_GUID *__fastcall ComputeService::Management::ConvertIdToGuid(
        UUID *Uuid,
        _GUID *__return_ptr retstr,
        _GUID *a3,
        const _GUID *a4)
{
  bool v7; // zf
  char v8; // al
  unsigned __int64 v9; // r8
  _GUID **v10; // rsi
  _GUID *v11; // rcx
  unsigned __int64 v12; // rdx
  _GUID **v13; // rax
  __int32 v14; // r9d
  _GUID **v15; // r14
  _GUID **v16; // rbx
  signed __int64 v17; // rsi
  unsigned __int64 v18; // r9
  _GUID **v19; // r8
  unsigned int v21[4]; // [rsp+20h] [rbp-40h] BYREF
  _GUID *v22[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i v23; // [rsp+40h] [rbp-20h]

  *Uuid = 0;
  if ( retstr == nullptr || (v7 = UuidFromStringW((RPC_WSTR)retstr, Uuid) == 0, v8 = 1, !v7) )
    v8 = 0;
  if ( v8 == 0 )
  {
    *(_OWORD *)v22 = 0;
    v23 = 0;
    v9 = -1;
    do
      ++v9;
    while ( *((_WORD *)&retstr->Data1 + v9) != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
      (const unsigned __int16 *const)retstr,
      v9);
    v10 = v22;
    v11 = v22[0];
    v12 = v23.m128i_u64[1];
    if ( v23.m128i_i64[1] > 7uLL )
      v10 = (_GUID **)v22[0];
    v13 = v22;
    if ( v23.m128i_i64[1] > 7uLL )
      v13 = (_GUID **)v22[0];
    v14 = v23.m128i_i32[0];
    v15 = (_GUID **)((char *)v13 + 2 * v23.m128i_i64[0]);
    v16 = v22;
    if ( v23.m128i_i64[1] > 7uLL )
      v16 = (_GUID **)v22[0];
    if ( v16 != v15 )
    {
      v17 = (char *)v10 - (char *)v16;
      do
      {
        *(_WORD *)((char *)v16 + v17) = towupper(*(_WORD *)v16);
        v16 = (_GUID **)((char *)v16 + 2);
      }
      while ( v16 != v15 );
      v12 = v23.m128i_u64[1];
      v14 = v23.m128i_i32[0];
      v11 = v22[0];
    }
    v18 = (unsigned int)(2 * v14);
    v19 = v22;
    if ( v12 > 7 )
      v19 = (_GUID **)v11;
    *Uuid = *Vml::CreateType5Guid((Vml *)v21, a3, (const _GUID *)v19, (const void *)v18, v21[0]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  }
  return Uuid;
}

// ==================== 0x14009f6ec: ComputeService::Management::`anonymous namespace'::ModifyMappedDirectorySettings<Config::Containers::MappedDirectory,enum Resource::Common::RequestType> ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyMappedDirectorySettings<Config::Containers::MappedDirectory,enum Resource::Common::RequestType>(
        _DWORD *a1,
        ComputeService::MarshalUtilities *a2)
{
  const struct Config::Containers::MappedDirectory *v3; // r9
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // r9
  bool v5[16]; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v6; // [rsp+30h] [rbp-D0h]
  _OWORD v7[2]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v8[2]; // [rsp+70h] [rbp-90h] BYREF
  int v9; // [rsp+90h] [rbp-70h]
  __int16 v10; // [rsp+94h] [rbp-6Ch]
  __int128 v11; // [rsp+98h] [rbp-68h]
  __int128 v12; // [rsp+A8h] [rbp-58h]
  int v13; // [rsp+B8h] [rbp-48h]
  __int16 v14; // [rsp+BCh] [rbp-44h]
  _BYTE v15[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v16[32]; // [rsp+E0h] [rbp-20h] BYREF
  int v17; // [rsp+100h] [rbp+0h]
  __int16 v18; // [rsp+104h] [rbp+4h]
  __int64 v19; // [rsp+108h] [rbp+8h]
  char v20; // [rsp+110h] [rbp+10h]
  __int64 v21; // [rsp+118h] [rbp+18h]
  char v22; // [rsp+120h] [rbp+20h]
  int v23; // [rsp+128h] [rbp+28h]
  __int16 v24; // [rsp+12Ch] [rbp+2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( *a1 > 1u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
      (const char *)0x80070032LL,
      *(int *)v5);
  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8[0] = 0;
  v8[1] = _xmm;
  LOWORD(v8[0]) = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0u;
  v12 = 0u;
  v13 = 0;
  v14 = 0;
  ComputeService::MarshalUtilities::FromDelayedThrow<void,Marshal::Details::DelayedJsonTraits,Config::Containers::MappedDirectory,>(
    a2,
    (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v7,
    a2);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  v17 = v9;
  v18 = v10;
  v19 = v11;
  v20 = BYTE8(v11);
  v21 = v12;
  v22 = BYTE8(v12);
  v23 = v13;
  v24 = v14;
  if ( *a1 == 0 )
  {
    *(_OWORD *)v5 = 0;
    v6 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5,
      L"C:\\",
      3u);
    ComputeService::ContainerUtilities::AddMappedDirectory(
      nullptr,
      v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
      v3,
      v5[0]);
LABEL_6:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
    goto LABEL_7;
  }
  if ( *a1 == 1 )
  {
    *(_OWORD *)v5 = 0;
    v6 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5,
      L"C:\\",
      3u);
    ComputeService::ContainerUtilities::RemoveMappedDirectory(
      nullptr,
      v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
      v4);
    goto LABEL_6;
  }
LABEL_7:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
}

// ==================== 0x14009f8d4: ComputeService::Management::`anonymous namespace'::ModifyMappedDirectorySettings<Schema::Containers::Resources::MappedDirectory,enum Schema::Requests::ModifyRequestType> ====================
// Hidden C++ exception states: #wind=3
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyMappedDirectorySettings<Schema::Containers::Resources::MappedDirectory,enum Schema::Requests::ModifyRequestType>(
        _DWORD *a1,
        ComputeService::MarshalUtilities *a2)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // [rsp+20h] [rbp-E0h]
  bool v5; // [rsp+30h] [rbp-D0h]
  bool v6; // [rsp+38h] [rbp-C8h]
  __int128 v7; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v8; // [rsp+50h] [rbp-B0h]
  _OWORD v9[2]; // [rsp+70h] [rbp-90h] BYREF
  int v10; // [rsp+90h] [rbp-70h]
  __int128 v11; // [rsp+98h] [rbp-68h] BYREF
  __int64 v12; // [rsp+A8h] [rbp-58h]
  __int64 v13; // [rsp+B0h] [rbp-50h]
  __int16 v14; // [rsp+B8h] [rbp-48h]
  _BYTE v15[40]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v16[32]; // [rsp+E8h] [rbp-18h] BYREF
  char v17; // [rsp+108h] [rbp+8h]
  bool v18; // [rsp+109h] [rbp+9h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  if ( *a1 > 1u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
      (const char *)0x80070032LL,
      (int)v4);
  v9[0] = 0;
  v9[1] = _xmm;
  LOWORD(v9[0]) = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 7;
  LOWORD(v11) = 0;
  v14 = 0;
  ComputeService::MarshalUtilities::FromDelayedThrow<void,Marshal::Details::DelayedJsonTraits,Schema::Containers::Resources::MappedDirectory,>(
    a2,
    (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v9,
    a2);
  ComputeService::ContainerUtilities::NormalizeMappedDirectory(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    (__int64)v9);
  if ( *a1 == 0 )
  {
    v7 = 0;
    v8 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7,
      L"C:\\",
      3u);
    LOBYTE(v4) = v17;
    ComputeService::ContainerUtilities::AddMappedDirectoryFromPaths(
      nullptr,
      &v7,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
      v4,
      v18,
      v5,
      v6);
LABEL_6:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7);
    goto LABEL_7;
  }
  if ( *a1 == 1 )
  {
    v7 = 0;
    v8 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7,
      L"C:\\",
      3u);
    ComputeService::ContainerUtilities::RemoveMappedDirectory(
      nullptr,
      &v7,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
      v3);
    goto LABEL_6;
  }
LABEL_7:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
}

// ==================== 0x14009fa64: ComputeService::Management::`anonymous namespace'::ModifyMappedPipeSettings<Config::Containers::MappedPipe,enum Resource::Common::RequestType> ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyMappedPipeSettings<Config::Containers::MappedPipe,enum Resource::Common::RequestType>(
        _DWORD *a1,
        ComputeService::MarshalUtilities *a2,
        struct Config::Containers::MappedPipe *a3)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // r8
  char *v5; // [rsp+28h] [rbp-11h]
  _OWORD v6[2]; // [rsp+30h] [rbp-9h] BYREF
  _OWORD v7[2]; // [rsp+50h] [rbp+17h] BYREF
  char v8; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v6[0] = 0;
  v6[1] = _xmm;
  LOWORD(v6[0]) = 0;
  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8 = 0;
  ComputeService::MarshalUtilities::FromDelayedThrow<void,Marshal::Details::DelayedJsonTraits,Config::Containers::MappedPipe,>(
    a2,
    (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
    a3);
  if ( *a1 != 0 )
  {
    if ( *a1 != 1 )
    {
      LODWORD(v5) = *a1;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0xAE,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"request type %d",
        v5);
    }
    ComputeService::ContainerUtilities::RemoveMappedPipe(nullptr, v6, v4);
  }
  else
  {
    ComputeService::ContainerUtilities::AddMappedPipe(nullptr, v6, v4);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
}

// ==================== 0x14009fb50: ComputeService::Management::`anonymous namespace'::ModifyMappedPipeSettings<Schema::Containers::Resources::MappedPipe,enum Schema::Requests::ModifyRequestType> ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyMappedPipeSettings<Schema::Containers::Resources::MappedPipe,enum Schema::Requests::ModifyRequestType>(
        _DWORD *a1,
        ComputeService::MarshalUtilities *a2,
        struct Schema::Containers::Resources::MappedPipe *a3)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // r8
  char *v5; // [rsp+28h] [rbp-11h]
  _OWORD v6[2]; // [rsp+30h] [rbp-9h] BYREF
  _OWORD v7[2]; // [rsp+50h] [rbp+17h] BYREF
  int v8; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v6[0] = 0;
  v6[1] = _xmm;
  LOWORD(v6[0]) = 0;
  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8 = 0;
  ComputeService::MarshalUtilities::FromDelayedThrow<void,Marshal::Details::DelayedJsonTraits,Schema::Containers::Resources::MappedPipe,>(
    a2,
    (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v6,
    a3);
  if ( *a1 != 0 )
  {
    if ( *a1 != 1 )
    {
      LODWORD(v5) = *a1;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0xAE,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"request type %d",
        v5);
    }
    ComputeService::ContainerUtilities::RemoveMappedPipe(nullptr, v6, v4);
  }
  else
  {
    ComputeService::ContainerUtilities::AddMappedPipe(nullptr, v6, v4);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
}

// ==================== 0x14009fc3c: ComputeService::Management::`anonymous namespace'::ModifyMappedVirtualDiskSettings<Config::Containers::MappedVirtualDisk,enum Resource::Common::RequestType> ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyMappedVirtualDiskSettings<Config::Containers::MappedVirtualDisk,enum Resource::Common::RequestType>(
        _DWORD *a1,
        ComputeService::MarshalUtilities *a2,
        struct Config::Containers::MappedVirtualDisk *a3)
{
  unsigned __int16 v4; // r8
  const WCHAR *v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const struct Config::Containers::MappedVirtualDisk *v10; // r9
  char *v11; // [rsp+28h] [rbp-41h]
  LPCWSTR lpszVolumeMountPoint[2]; // [rsp+30h] [rbp-39h] BYREF
  __m128i v13; // [rsp+40h] [rbp-29h]
  _OWORD v14[2]; // [rsp+60h] [rbp-9h] BYREF
  PCWSTR pszPathIn[2]; // [rsp+80h] [rbp+17h] BYREF
  __m128i v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+A0h] [rbp+37h]
  char v18; // [rsp+A4h] [rbp+3Bh]
  int v19; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v14[0] = 0;
  v14[1] = _xmm;
  LOWORD(v14[0]) = 0;
  *(_OWORD *)pszPathIn = 0;
  v16 = (__m128i)_xmm;
  LOWORD(pszPathIn[0]) = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  ComputeService::MarshalUtilities::FromDelayedThrow<void,Marshal::Details::DelayedJsonTraits,Config::Containers::MappedVirtualDisk,>(
    a2,
    (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v14,
    a3);
  if ( *a1 != 0 )
  {
    if ( *a1 != 1 )
    {
      LODWORD(v11) = *a1;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"request type %d",
        v11);
    }
    v5 = (const WCHAR *)pszPathIn;
    if ( v16.m128i_i64[1] > 7uLL )
      v5 = pszPathIn[0];
    v6 = ComputeService::Storage::ResolveContainerStoragePath(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint,
           v5,
           v4);
    if ( *((_QWORD *)v6 + 3) > 7u )
      v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
    ComputeService::Management::VmHostedContainer::OfflineVolume(v6, v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint);
    v8 = (const WCHAR *)pszPathIn;
    if ( v16.m128i_i64[1] > 7uLL )
      v8 = pszPathIn[0];
    CommonUtilities::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint,
      v8,
      L".\\");
    v9 = (const WCHAR *)lpszVolumeMountPoint;
    if ( v13.m128i_i64[1] > 7uLL )
      v9 = lpszVolumeMountPoint[0];
    DeleteVolumeMountPointW(v9);
  }
  else
  {
    *(_OWORD *)lpszVolumeMountPoint = 0;
    v13 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint,
      L"C:\\",
      3u);
    LOBYTE(v10) = 1;
    ComputeService::Management::VmHostedContainer::AddMappedVirtualDisk(
      nullptr,
      lpszVolumeMountPoint,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      v10,
      5,
      (int)v11);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
}

// ==================== 0x14009fdd4: ComputeService::Management::`anonymous namespace'::ModifyMappedVirtualDiskSettings<Schema::VirtualMachines::Resources::Storage::MappedVirtualDisk,enum Schema::Requests::ModifyRequestType> ====================
// Hidden C++ exception states: #wind=3
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyMappedVirtualDiskSettings<Schema::VirtualMachines::Resources::Storage::MappedVirtualDisk,enum Schema::Requests::ModifyRequestType>(
        _DWORD *a1,
        __int64 a2)
{
  _BYTE *v3; // rax
  unsigned __int16 v4; // r8
  const WCHAR *v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const struct Schema::VirtualMachines::Resources::Storage::MappedVirtualDisk *v10; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  int v12; // eax
  unsigned int v13; // eax
  const char *v14; // rdx
  char *v15; // [rsp+28h] [rbp-11h]
  LPCWSTR lpszVolumeMountPoint[2]; // [rsp+30h] [rbp-9h] BYREF
  __m128i v17; // [rsp+40h] [rbp+7h]
  PCWSTR pszPathIn[2]; // [rsp+58h] [rbp+1Fh] BYREF
  __m128i v19; // [rsp+68h] [rbp+2Fh]
  __int16 v20; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *(_OWORD *)pszPathIn = 0;
  v19 = (__m128i)_xmm;
  LOWORD(pszPathIn[0]) = 0;
  v20 = 0;
  v3 = (_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<Schema::VirtualMachines::Resources::Storage::MappedVirtualDisk>(
                  a2,
                  lpszVolumeMountPoint,
                  pszPathIn);
  if ( *v3 == 0 )
  {
    v11 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)(v3 + 8));
    v12 = (unsigned int)std::wstring::c_str(v11);
    v13 = wil::verify_hresult<long>((wil *)0xC037010DLL, v12);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v13,
      (int)"%ls",
      v14);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&lpszVolumeMountPoint[1]);
  if ( *a1 != 0 )
  {
    if ( *a1 != 1 )
    {
      LODWORD(v15) = *a1;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"request type %d",
        v15);
    }
    v5 = (const WCHAR *)pszPathIn;
    if ( v19.m128i_i64[1] > 7uLL )
      v5 = pszPathIn[0];
    v6 = ComputeService::Storage::ResolveContainerStoragePath(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint,
           v5,
           v4);
    if ( *((_QWORD *)v6 + 3) > 7u )
      v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
    ComputeService::Management::VmHostedContainer::OfflineVolume(v6, v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint);
    v8 = (const WCHAR *)pszPathIn;
    if ( v19.m128i_i64[1] > 7uLL )
      v8 = pszPathIn[0];
    CommonUtilities::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint,
      v8,
      L".\\");
    v9 = (const WCHAR *)lpszVolumeMountPoint;
    if ( v17.m128i_i64[1] > 7uLL )
      v9 = lpszVolumeMountPoint[0];
    DeleteVolumeMountPointW(v9);
  }
  else
  {
    *(_OWORD *)lpszVolumeMountPoint = 0;
    v17 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint,
      L"C:\\",
      3u);
    LOBYTE(v10) = 1;
    ComputeService::Management::VmHostedContainer::AddMappedVirtualDisk(
      nullptr,
      lpszVolumeMountPoint,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn,
      v10,
      5,
      (int)v15);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpszVolumeMountPoint);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
}

// ==================== 0x14009ffac: ComputeService::Management::`anonymous namespace'::ModifyNetworkNamespace<Config::Containers::HNS::HNSNamespace,enum Schema::Requests::ModifyRequestType> ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyNetworkNamespace<Config::Containers::HNS::HNSNamespace,enum Schema::Requests::ModifyRequestType>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rbx
  char *v6; // [rsp+28h] [rbp-40h]
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = ComputeService::Net::NetworkingInterface::m_interface;
  if ( ComputeService::Net::NetworkingInterface::m_interface == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\vm\\compute\\shared\\net\\NetworkUtilities.h",
      a4);
  Marshal::ToJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> const &,>(v7, a2);
  if ( *a1 != 0 )
  {
    if ( *a1 != 1 )
    {
      LODWORD(v6) = *a1;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0xC6,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"request type %d",
        v6);
    }
    (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v5 + 48LL))(v5, v7);
  }
  else
  {
    (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v5 + 40LL))(v5, v7);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
}

// ==================== 0x1400a007c: ComputeService::Management::`anonymous namespace'::ModifyNetworkSettings<Schema::Requests::Guest::NetworkModifySettingRequest,Config::Containers::VmHosted::NetworkAdapter,enum Schema::Requests::Guest::NetworkModifyRequestType,enum Schema::Requests::ModifyRequestType> ====================
// Hidden C++ exception states: #wind=5
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyNetworkSettings<Schema::Requests::Guest::NetworkModifySettingRequest,Config::Containers::VmHosted::NetworkAdapter,enum Schema::Requests::Guest::NetworkModifyRequestType,enum Schema::Requests::ModifyRequestType>(
        _QWORD *a1,
        _DWORD *a2,
        ComputeService::MarshalUtilities *a3,
        const char *a4)
{
  void *v7; // rdi
  char v8; // bl
  const _GUID *v9; // r9
  __m128i *p_Uuid; // rax
  _GUID *v11; // rdx
  __m128i v12; // xmm0
  unsigned __int64 v13; // rax
  UUID *v14; // rcx
  Config::Containers::VmHosted::NetworkAdapter *v15; // r8
  void *v16; // [rsp+20h] [rbp-E0h]
  char *v17; // [rsp+28h] [rbp-D8h]
  char *v18; // [rsp+28h] [rbp-D8h]
  const char *v19[37]; // [rsp+30h] [rbp-D0h] BYREF
  char v20; // [rsp+158h] [rbp+58h] BYREF
  __m128i v21; // [rsp+160h] [rbp+60h] BYREF
  UUID Uuid; // [rsp+170h] [rbp+70h] BYREF
  char *v23; // [rsp+190h] [rbp+90h] BYREF
  _GUID *v24[2]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v25; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v26; // [rsp+1B0h] [rbp+B0h]
  __int64 v27; // [rsp+1B8h] [rbp+B8h] BYREF
  __m128i v28; // [rsp+1C0h] [rbp+C0h]
  __m128i v29; // [rsp+1D0h] [rbp+D0h]
  __m128i v30; // [rsp+1E0h] [rbp+E0h]
  int v31; // [rsp+1F0h] [rbp+F0h]
  _BYTE v32[24]; // [rsp+200h] [rbp+100h] BYREF
  char v33; // [rsp+218h] [rbp+118h] BYREF
  _BYTE v34[32]; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v35[40]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v36[32]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v37[72]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v38[32]; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE v39[40]; // [rsp+308h] [rbp+208h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v7 = ComputeService::Net::NetworkingInterface::m_interface;
  if ( ComputeService::Net::NetworkingInterface::m_interface == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\vm\\compute\\shared\\net\\NetworkUtilities.h",
      a4);
  LODWORD(v23) = 0;
  *(_OWORD *)v24 = 0;
  v25 = 0;
  v26 = 7;
  LOWORD(v24[0]) = 0;
  memset_0(&v27, 0, 0x40u);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v8 = *(_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<Schema::Requests::Guest::NetworkModifySettingRequest>(
                   a3,
                   &Uuid,
                   &v23);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)Uuid.Data4);
  if ( v8 == 0 )
  {
    if ( *a2 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x114,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x80070032LL,
        (int)v16);
    Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter((Config::Containers::VmHosted::NetworkAdapter *)v32);
    ComputeService::MarshalUtilities::FromDelayedThrow<void,Marshal::Details::DelayedJsonTraits,Config::Containers::VmHosted::NetworkAdapter,>(
      a3,
      (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v32,
      v15);
    if ( a1[3] > 7u )
      a1 = (_QWORD *)*a1;
    memset_0(v19, 0, sizeof(v19));
    Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter(
      (Config::Containers::VmHosted::NetworkAdapter *)v19,
      (const Config::Containers::VmHosted::NetworkAdapter *)v32);
    v21.m128i_i64[0] = (__int64)v19;
    v21.m128i_i64[1] = (__int64)&v20;
    std::vector<Config::Containers::VmHosted::NetworkAdapter>::vector<Config::Containers::VmHosted::NetworkAdapter>(
      &Uuid,
      &v21);
    ComputeService::Management::VmHostedContainer::ConfigureNetworkAdapters(
      (ComputeService::Management::VmHostedContainer *)&Uuid,
      nullptr,
      (unsigned int)a1,
      nullptr,
      v16);
    std::vector<Config::Containers::VmHosted::NetworkAdapter>::_Tidy((std::vector<Config::Containers::VmHosted::NetworkAdapter, class std::allocator<Config::Containers::VmHosted::NetworkAdapter>> *)&Uuid);
    `eh vector destructor iterator'(
      v19,
      0x128u,
      1u,
      (void (*)(void *))Config::Containers::VmHosted::NetworkAdapter::~NetworkAdapter);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
    v14 = (UUID *)&v33;
    goto LABEL_22;
  }
  if ( v25 != 0 )
  {
    v11 = (_GUID *)v24;
    if ( v26 > 7 )
      v11 = v24[0];
    ComputeService::Management::ConvertIdToGuid(&Uuid, v11, &CLSID_SynthNic, v9);
    p_Uuid = (__m128i *)&Uuid;
  }
  else
  {
    v21 = (__m128i)GUID_00000000_0000_0000_0000_000000000000;
    p_Uuid = &v21;
  }
  v12 = *p_Uuid;
  v21 = *p_Uuid;
  if ( *a2 != 0 )
  {
    if ( *a2 != 1 )
    {
      LODWORD(v17) = *a2;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x10F,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"Unsupported request type %d.",
        v17);
    }
    (*(void (__fastcall **)(void *, __m128i *))(*(_QWORD *)v7 + 16LL))(v7, &v21);
    goto LABEL_23;
  }
  v13 = v12.m128i_i64[0];
  if ( v12.m128i_i64[0] == 0 )
    v13 = _mm_srli_si128(v12, 8).m128i_u64[0];
  LOBYTE(v16) = v13 == 0;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0xF4,
    (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
    (const char *)0x80070032LL,
    (int)v16,
    (bool)"Endpoint can't be null for network request",
    v19[0]);
  if ( (_DWORD)v23 == 0 )
  {
    Marshal::ToJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> const &,>(&Uuid, &v27);
    (**(void (__fastcall ***)(void *, __m128i *, UUID *))v7)(v7, &v21, &Uuid);
    v14 = &Uuid;
LABEL_22:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    goto LABEL_23;
  }
  if ( (_DWORD)v23 != 1 )
  {
    LODWORD(v18) = (_DWORD)v23;
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
      (const char *)0x32,
      (unsigned int)"Unsupported network request %d.",
      v18);
  }
  (*(void (__fastcall **)(void *, __m128i *))(*(_QWORD *)v7 + 8LL))(v7, &v21);
LABEL_23:
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
}

// ==================== 0x1400a0448: ComputeService::Management::`anonymous namespace'::ModifyNetworkSettings<Resource::Common::NetworkResourceModificationRequest,Config::Containers::VmHosted::NetworkAdapter,enum Resource::Common::NetworkRequestType,enum Resource::Common::RequestType> ====================
// Hidden C++ exception states: #wind=5
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyNetworkSettings<Resource::Common::NetworkResourceModificationRequest,Config::Containers::VmHosted::NetworkAdapter,enum Resource::Common::NetworkRequestType,enum Resource::Common::RequestType>(
        _QWORD *a1,
        int *a2,
        ComputeService::MarshalUtilities *a3,
        const char *a4)
{
  void *v7; // rdi
  char v8; // bl
  int v9; // edx
  unsigned __int64 v10; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rcx
  Config::Containers::VmHosted::NetworkAdapter *v12; // r8
  void *v13; // [rsp+20h] [rbp-E0h]
  char *v14; // [rsp+28h] [rbp-D8h]
  char *v15; // [rsp+28h] [rbp-D8h]
  const char *v16[37]; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+158h] [rbp+58h] BYREF
  __int128 v18; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v19[8]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v20[24]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD v21[6]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v22; // [rsp+1A8h] [rbp+A8h] BYREF
  __m128i v23; // [rsp+1B0h] [rbp+B0h]
  __m128i v24; // [rsp+1C0h] [rbp+C0h]
  __m128i v25; // [rsp+1D0h] [rbp+D0h]
  int v26; // [rsp+1E0h] [rbp+E0h]
  _BYTE v27[24]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v28; // [rsp+208h] [rbp+108h] BYREF
  _BYTE v29[32]; // [rsp+228h] [rbp+128h] BYREF
  _BYTE v30[40]; // [rsp+248h] [rbp+148h] BYREF
  _BYTE v31[32]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v32[72]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v33[32]; // [rsp+2D8h] [rbp+1D8h] BYREF
  _BYTE v34[40]; // [rsp+2F8h] [rbp+1F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v7 = ComputeService::Net::NetworkingInterface::m_interface;
  if ( ComputeService::Net::NetworkingInterface::m_interface == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\vm\\compute\\shared\\net\\NetworkUtilities.h",
      a4);
  memset(v21, 0, 20);
  memset_0(&v22, 0, 0x40u);
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v8 = *(_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<Resource::Common::NetworkResourceModificationRequest>(
                   a3,
                   v19,
                   v21);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v20);
  v9 = *a2;
  if ( v8 == 0 )
  {
    if ( v9 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x114,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x80070032LL,
        (int)v13);
    Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter((Config::Containers::VmHosted::NetworkAdapter *)v27);
    ComputeService::MarshalUtilities::FromDelayedThrow<void,Marshal::Details::DelayedJsonTraits,Config::Containers::VmHosted::NetworkAdapter,>(
      a3,
      (const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v27,
      v12);
    if ( a1[3] > 7u )
      a1 = (_QWORD *)*a1;
    memset_0(v16, 0, sizeof(v16));
    Config::Containers::VmHosted::NetworkAdapter::NetworkAdapter(
      (Config::Containers::VmHosted::NetworkAdapter *)v16,
      (const Config::Containers::VmHosted::NetworkAdapter *)v27);
    *(_QWORD *)&v18 = v16;
    *((_QWORD *)&v18 + 1) = &v17;
    std::vector<Config::Containers::VmHosted::NetworkAdapter>::vector<Config::Containers::VmHosted::NetworkAdapter>(
      v19,
      &v18);
    ComputeService::Management::VmHostedContainer::ConfigureNetworkAdapters(
      (ComputeService::Management::VmHostedContainer *)v19,
      nullptr,
      (unsigned int)a1,
      nullptr,
      v13);
    std::vector<Config::Containers::VmHosted::NetworkAdapter>::_Tidy((std::vector<Config::Containers::VmHosted::NetworkAdapter, class std::allocator<Config::Containers::VmHosted::NetworkAdapter>> *)v19);
    `eh vector destructor iterator'(
      v16,
      0x128u,
      1u,
      (void (*)(void *))Config::Containers::VmHosted::NetworkAdapter::~NetworkAdapter);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28;
    goto LABEL_17;
  }
  v18 = *(_OWORD *)&v21[1];
  if ( v9 != 0 )
  {
    if ( v9 != 1 )
    {
      LODWORD(v14) = v9;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x10F,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"Unsupported request type %d.",
        v14);
    }
    (*(void (__fastcall **)(void *, __int128 *))(*(_QWORD *)v7 + 16LL))(v7, &v18);
    goto LABEL_18;
  }
  v10 = *(_QWORD *)&v21[1];
  if ( *(_QWORD *)&v21[1] == 0 )
    v10 = _mm_srli_si128(*(__m128i *)&v21[1], 8).m128i_u64[0];
  LOBYTE(v13) = v10 == 0;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0xF4,
    (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
    (const char *)0x80070032LL,
    (int)v13,
    (bool)"Endpoint can't be null for network request",
    v16[0]);
  if ( v21[0] == 0 )
  {
    Marshal::ToJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> const &,>(v19, &v22);
    (**(void (__fastcall ***)(void *, __int128 *, _BYTE *))v7)(v7, &v18, v19);
    v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19;
LABEL_17:
    std::wstring::~wstring(v11);
    goto LABEL_18;
  }
  if ( v21[0] != 1 )
  {
    LODWORD(v15) = v21[0];
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
      (const char *)0x32,
      (unsigned int)"Unsupported network request %d.",
      v15);
  }
  (*(void (__fastcall **)(void *, __int128 *))(*(_QWORD *)v7 + 8LL))(v7, &v18);
LABEL_18:
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v22);
}

// ==================== 0x1400a4668: ComputeService::Management::`anonymous namespace'::ModifyCimMount ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyCimMount(char *a1, __int64 a2)
{
  int v2; // ebx
  _BYTE *v3; // rax
  int v4; // eax
  __int128 *v5; // rdx
  __int128 *v6; // rcx
  int v7; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  int v9; // eax
  unsigned int v10; // eax
  const char *v11; // rdx
  int v12; // [rsp+20h] [rbp-49h]
  char *v13; // [rsp+28h] [rbp-41h]
  _BYTE v14[8]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-31h] BYREF
  __int128 v16; // [rsp+50h] [rbp-19h] BYREF
  __m128i v17; // [rsp+60h] [rbp-9h]
  __int128 v18; // [rsp+70h] [rbp+7h] BYREF
  __m128i v19; // [rsp+80h] [rbp+17h]
  __int128 v20; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = (int)a1;
  v16 = 0;
  v17 = (__m128i)_xmm;
  LOWORD(v16) = 0;
  v18 = 0;
  v19 = (__m128i)_xmm;
  LOWORD(v18) = 0;
  v20 = 0;
  v21 = 0;
  v3 = (_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<Schema::VirtualMachines::Resources::CimMount>(
                  a2,
                  v14,
                  &v16);
  if ( *v3 == 0 )
  {
    v8 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)(v3 + 8));
    v9 = (unsigned int)std::wstring::c_str(v8);
    v10 = wil::verify_hresult<long>((wil *)0xC037010DLL, v9);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v10,
      (int)"%ls",
      v11);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v15);
  if ( v2 != 0 )
  {
    if ( v2 != 1 )
    {
      LODWORD(v13) = v2;
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x14C,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        (unsigned int)"%d",
        v13);
    }
    v4 = CimDismountImage(&v20);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x148,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)(unsigned int)v4,
        v12);
  }
  else
  {
    v5 = &v18;
    if ( v19.m128i_i64[1] > 7uLL )
      v5 = (__int128 *)v18;
    v6 = &v16;
    if ( v17.m128i_i64[1] > 7uLL )
      v6 = (__int128 *)v16;
    v7 = CimMountImage(v6, v5, v21, &v20);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x144,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)(unsigned int)v7,
        v12);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
}

// ==================== 0x1400a4820: ComputeService::Management::`anonymous namespace'::ModifyCombinedLayers ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyCombinedLayers(
        int a1,
        __int64 a2,
        unsigned __int16 a3)
{
  WCHAR *v5; // rsi
  const WCHAR *v6; // rdx
  const unsigned __int16 *v7; // rdx
  enum _WC_NESTING_MODE v8; // r8d
  const WCHAR *v9; // rdx
  gsl::details *v10; // rdi
  gsl::details *v11; // r14
  const WCHAR *v12; // rdx
  Schema::Containers::Definition::FilesystemLayer *v13; // rdx
  int v14; // eax
  gsl::details *v15; // rcx
  __int64 v16; // rax
  PCWSTR *v17; // r8
  PCWSTR *v18; // rdx
  int v19; // eax
  const WCHAR *v20; // rcx
  unsigned int v21; // [rsp+28h] [rbp-E0h]
  __int128 v22; // [rsp+30h] [rbp-D8h] BYREF
  gsl::details *v23; // [rsp+40h] [rbp-C8h]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  PCWSTR pszPathIn[3]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-88h]
  _OWORD v27[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h] BYREF
  Schema::Containers::Definition::FilesystemLayer *v30; // [rsp+B8h] [rbp-50h]
  Schema::Containers::Definition::FilesystemLayer *v31; // [rsp+C0h] [rbp-48h]
  __m128i v32; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-30h]
  __int128 v34; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v35; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v24 = a2;
  v5 = (WCHAR *)(a2 + 56);
  v6 = v5;
  if ( *((_QWORD *)v5 + 3) > 7u )
    v6 = *(const WCHAR **)v5;
  ComputeService::Storage::ResolveContainerStoragePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn,
    v6,
    a3);
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      if ( *(_DWORD *)(a2 + 88) == 1 )
      {
        v18 = pszPathIn;
        if ( v26 > 7 )
          v18 = (PCWSTR *)pszPathIn[0];
        v19 = WcCleanupFilesystemNamespace(0, v18);
        if ( v19 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A1,
            (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
            (const char *)(unsigned int)v19,
            v21);
      }
      else
      {
        v20 = (const WCHAR *)pszPathIn;
        if ( v26 > 7 )
          v20 = pszPathIn[0];
        ComputeService::ContainerUtilities::DetachFilterFromVolume(v20, v7, v8);
      }
    }
    else if ( a1 == 2 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1AB,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)0x32,
        v21);
    }
  }
  else if ( *(_DWORD *)(a2 + 88) == 1 )
  {
    v27[0] = 0;
    v27[1] = _xmm;
    LOWORD(v27[0]) = 0;
    v29 = 0;
    v30 = nullptr;
    v31 = nullptr;
    v32 = 0;
    v33 = 0;
    v28 = 0;
    v9 = (const WCHAR *)pszPathIn;
    if ( v26 > 7 )
      v9 = pszPathIn[0];
    CommonUtilities::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)&v22 + 8),
      v9,
      L".\\");
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)&v22 + 8));
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)&v22 + 8));
    v10 = *(gsl::details **)a2;
    v11 = *(gsl::details **)(a2 + 8);
    while ( v10 != v11 )
    {
      v34 = 0;
      v35 = 0;
      v36 = 0;
      v37 = 7;
      LOWORD(v35) = 0;
      v12 = (const WCHAR *)((char *)v10 + 16);
      if ( *((_QWORD *)v10 + 5) > 7u )
        v12 = *(const WCHAR **)v12;
      CommonUtilities::CombineFilePath(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)&v22 + 8),
        v12,
        L".\\");
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v35,
        (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)&v22 + 8));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)&v22 + 8));
      v13 = v30;
      if ( v30 == v31 )
      {
        std::vector<Schema::Containers::Definition::FilesystemLayer>::_Emplace_reallocate<Schema::Containers::Definition::FilesystemLayer &>(
          (std::vector<Schema::Containers::Definition::FilesystemLayer, class std::allocator<Schema::Containers::Definition::FilesystemLayer>> *)&v29,
          v30,
          (Schema::Containers::Definition::FilesystemLayer *)&v34);
      }
      else
      {
        *(_OWORD *)v30 = v34;
        std::wstring::wstring(
          (Schema::Containers::Definition::FilesystemLayer *)((char *)v13 + 16),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
        v30 = (Schema::Containers::Definition::FilesystemLayer *)((char *)v30 + 48);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      v10 = (gsl::details *)((char *)v10 + 56);
    }
    v14 = WcSetupFilesystemNamespace(0, v27);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x195,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
        (const char *)(unsigned int)v14,
        v21);
    std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((std::vector<struct Schema::Common::Resources::BatchedBinding, class std::allocator<struct Schema::Common::Resources::BatchedBinding>> *)&v32);
    std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((std::vector<Schema::Containers::Definition::FilesystemLayer, class std::allocator<Schema::Containers::Definition::FilesystemLayer>> *)&v29);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  }
  else
  {
    v15 = *(gsl::details **)a2;
    v16 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3);
    *((_QWORD *)&v22 + 1) = v16;
    if ( v16 == -1 || (v23 = v15, v15 == nullptr) && v16 != 0 )
    {
      gsl::details::terminate(v15);
      __debugbreak();
    }
    v17 = pszPathIn;
    if ( v26 > 7 )
      v17 = (PCWSTR *)pszPathIn[0];
    ComputeService::ContainerUtilities::AttachFilterToVolume(v15, 0x6DB6DB6DB6DB6DB7LL, v17, (char *)&v22 + 8);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 24));
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)a2);
}

// ==================== 0x1400a5194: ComputeService::Management::`anonymous namespace'::ModifyVSmbShare ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::Management::`anonymous namespace'::ModifyVSmbShare(int a1, __int64 a2)
{
  _BYTE *v2; // rax
  _QWORD *v3; // r8
  const WCHAR *p_lpFileName; // rcx
  char *FileW; // rbx
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  const char *v13; // rdx
  int dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  LPCWSTR lpFileName; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[3]; // [rsp+50h] [rbp-B8h] BYREF
  int InBuffer; // [rsp+68h] [rbp-A0h] BYREF
  int OutBuffer; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD BytesReturned[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v20; // [rsp+88h] [rbp-80h]
  _OWORD v21[2]; // [rsp+98h] [rbp-70h] BYREF
  int v22; // [rsp+B8h] [rbp-50h]
  __int64 v23; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v24; // [rsp+C8h] [rbp-40h]
  _QWORD v25[6]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v26; // [rsp+108h] [rbp+0h] BYREF
  __int64 v27; // [rsp+118h] [rbp+10h]
  __int64 v28; // [rsp+120h] [rbp+18h]
  __int64 v29; // [rsp+128h] [rbp+20h]
  __int64 v30; // [rsp+130h] [rbp+28h]
  __int128 v31; // [rsp+138h] [rbp+30h] BYREF
  __int64 v32; // [rsp+148h] [rbp+40h]
  char *v33; // [rsp+150h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  if ( a1 != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x159,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
      (const char *)0x80070032LL,
      dwCreationDisposition);
  *(_OWORD *)&BytesReturned[1] = 0;
  v20 = (__m128i)_xmm;
  LOWORD(BytesReturned[1]) = 0;
  v21[0] = 0;
  v21[1] = _xmm;
  LOWORD(v21[0]) = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  memset(v25, 0, sizeof(v25));
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v2 = (_BYTE *)Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::Unmarshal<Schema::VirtualMachines::Resources::Storage::VirtualSmbShare>(
                  a2,
                  &lpFileName,
                  &BytesReturned[1]);
  if ( *v2 == 0 )
  {
    v10 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)(v2 + 8));
    v11 = (unsigned int)std::wstring::c_str(v10);
    v12 = wil::verify_hresult<long>((wil *)0x8007000DLL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v12,
      (int)"%ls",
      v13);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v16);
  v3 = &BytesReturned[1];
  if ( v20.m128i_i64[1] > 7uLL )
    v3 = (_QWORD *)BytesReturned[1];
  Vml::FormatString((Vml *)&lpFileName, L"\\\\?\\VMSMB\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\%ls", v3);
  p_lpFileName = (const WCHAR *)&lpFileName;
  if ( v16[2] > 7u )
    p_lpFileName = lpFileName;
  FileW = (char *)CreateFileW(p_lpFileName, 0, 0, nullptr, 3u, 0x2000000u, nullptr);
  v33 = FileW;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&lpFileName);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
      v6);
  OutBuffer = 0;
  LODWORD(BytesReturned[0]) = 0;
  LOWORD(InBuffer) = 2;
  v31 = 0;
  v32 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v31, 28);
  if ( !DeviceIoControl(FileW, 0x9043Cu, &InBuffer, 2u, &OutBuffer, 4u, (LPDWORD)BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x176,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmdirectorchestrator.cpp",
      v9);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v31, v7, v8, v9);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Tidy((std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream, class std::allocator<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>> *)&v26);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v25[3]);
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)v25);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v23);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&BytesReturned[1]);
}

// ==================== 0x1400b999c: ComputeService::Management::BeginGenericOperation_InState(ComputeService::Management::BaseStateMachine *,ComputeService::Management::SystemState,ComputeService::Management::ActiveServerOperation) ====================
// Hidden C++ exception states: #wind=5
ComputeService::Management::ActiveStateOperation *__fastcall ComputeService::Management::BeginGenericOperation_InState(
        ComputeService::Management::ActiveStateOperation *this,
        PSRWLOCK SRWLock,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // edi
  _DWORD *v8; // rsi
  int Ptr; // eax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rbx
  int v13; // [rsp+20h] [rbp-99h]
  _DWORD *v14; // [rsp+50h] [rbp-69h] BYREF
  ComputeService::Management::RundownReference *v15; // [rsp+58h] [rbp-61h] BYREF
  _QWORD v16[6]; // [rsp+68h] [rbp-51h] BYREF
  __m128i v17; // [rsp+98h] [rbp-21h] BYREF
  __m128i v18; // [rsp+A8h] [rbp-11h] BYREF
  _QWORD *v19; // [rsp+B8h] [rbp-1h]
  __m128i v20; // [rsp+C0h] [rbp+7h] BYREF
  PSRWLOCK v21; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v15 = this;
  v19 = a4;
  AcquireSRWLockExclusive(SRWLock);
  v21 = SRWLock;
  if ( LODWORD(SRWLock[6].Ptr) != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x17F,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\basestatemachine.cpp",
      (const char *)0xC0370105LL,
      v13);
  v7 = ComputeService::Management::AcquireRundownReference(&v15, &SRWLock[2]);
  v8 = operator new(0x2A0u);
  v14 = v8;
  *(_OWORD *)v8 = 0;
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<ComputeService::Management::StateOperation>::`vftable';
  v17 = 0;
  v16[0] = *a4;
  v16[1] = a4[1];
  *a4 = 0;
  a4[1] = 0;
  v16[2] = a4[2];
  v16[3] = a4[3];
  a4[2] = 0;
  a4[3] = 0;
  v16[4] = a4[4];
  v16[5] = a4[5];
  a4[4] = 0;
  a4[5] = 0;
  Ptr = (int)SRWLock[6].Ptr;
  v14 = nullptr;
  v18 = 0;
  ComputeService::Management::StateOperation::StateOperation(
    (_DWORD)v8 + 16,
    (unsigned int)&v18,
    (unsigned int)&v14,
    v7,
    1,
    Ptr,
    -1,
    (__int64)v16,
    (__int64)&v17,
    0);
  v20 = 0;
  std::shared_ptr<ComputeService::Management::StateOperation>::_Set_ptr_rep_and_enable_shared<ComputeService::Management::StateOperation>(
    (std::shared_ptr<class ComputeService::Management::StateOperation> *)&v20,
    (struct ComputeService::Management::StateOperation *const)(v8 + 4),
    (struct std::_Ref_count_base *const)v8);
  if ( v15 != nullptr )
    ComputeService::Management::RundownReference::Exit(v15);
  *(_DWORD *)(v20.m128i_i64[0] + 424) = 0;
  ComputeService::Management::ActiveStateOperation::ActiveStateOperation(
    this,
    (const std::shared_ptr<class ComputeService::Management::StateOperation> *)&v20);
  if ( v20.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v20.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v10 = v20.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v20.m128i_i64[1])(v20.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20.m128i_i64[1] + 8LL))(v20.m128i_i64[1]);
  }
  ReleaseSRWLockExclusive(SRWLock);
  ComputeService::Management::RetireServerOperation::~RetireServerOperation((ComputeService::Management::RetireServerOperation *)(a4 + 2));
  v11 = (volatile signed __int32 *)a4[1];
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  return this;
}

// ==================== 0x1400b9bf4: ComputeService::Management::`anonymous namespace'::BeginNoActionOperation ====================
// Hidden C++ exception states: #wind=4
ComputeService::Management::ActiveStateOperation *__fastcall ComputeService::Management::`anonymous namespace'::BeginNoActionOperation(
        ComputeService::Management::ActiveStateOperation *this,
        __int64 a2,
        int a3,
        __int64 *a4,
        _QWORD *a5)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rbx
  int v13; // [rsp+40h] [rbp-41h]
  int v14; // [rsp+50h] [rbp-31h] BYREF
  __m128i v15; // [rsp+58h] [rbp-29h] BYREF
  ComputeService::Management::RundownReference *v16; // [rsp+68h] [rbp-19h] BYREF
  __int64 v17[4]; // [rsp+70h] [rbp-11h] BYREF

  v17[2] = (__int64)a4;
  v17[3] = (__int64)a5;
  v17[0] = 0;
  v14 = 0;
  v16 = nullptr;
  v15.m128i_i64[0] = (__int64)operator new(0x2A0u);
  v9 = std::_Ref_count_obj2<ComputeService::Management::StateOperation>::_Ref_count_obj2<ComputeService::Management::StateOperation>(
         v15.m128i_i64[0],
         a3,
         a4,
         (int)&v16,
         &v14,
         (int *)(a2 + 48),
         (int *)(a2 + 52),
         a5,
         v13,
         v17);
  v15 = 0;
  std::shared_ptr<ComputeService::Management::StateOperation>::_Set_ptr_rep_and_enable_shared<ComputeService::Management::StateOperation>(
    (std::shared_ptr<class ComputeService::Management::StateOperation> *)&v15,
    (struct ComputeService::Management::StateOperation *const)(v9 + 16),
    (struct std::_Ref_count_base *const)v9);
  ComputeService::Management::ActiveStateOperation::ActiveStateOperation(
    this,
    (const std::shared_ptr<class ComputeService::Management::StateOperation> *)&v15);
  if ( v15.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v15.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v10 = v15.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v15.m128i_i64[1])(v15.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15.m128i_i64[1] + 8LL))(v15.m128i_i64[1]);
  }
  if ( v16 != nullptr )
    ComputeService::Management::RundownReference::Exit(v16);
  if ( *a4 != 0 )
    (**(void (__fastcall ***)(__int64, __int64))*a4)(*a4, 1);
  ComputeService::Management::RetireServerOperation::~RetireServerOperation((ComputeService::Management::RetireServerOperation *)(a5 + 2));
  v11 = (volatile signed __int32 *)a5[1];
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  return this;
}

// ==================== 0x1400bb6e0: ComputeService::Management::`anonymous namespace'::BeginStateTransitionOperation ====================
// Hidden C++ exception states: #wind=5
ComputeService::Management::ActiveStateOperation *__fastcall ComputeService::Management::`anonymous namespace'::BeginStateTransitionOperation(
        ComputeService::Management::ActiveStateOperation *this,
        __int64 a2,
        struct std::shared_ptr<ComputeService::Management::ComputeSystem> *a3,
        void (*a4)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *),
        struct std::shared_ptr<struct ComputeService::Management::StateOperationContext> *a5,
        ComputeService::Management::RundownReference **a6,
        struct ComputeService::Management::ActiveServerOperation *a7,
        ComputeService::Management::SystemState a8,
        int a9,
        void (*a10)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *))
{
  void (*v10)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *); // r14
  struct std::shared_ptr<struct ComputeService::Management::StateOperationContext> *v14; // r12
  ComputeService::Management::SystemState *v15; // rcx
  ComputeService::Management::SystemState v16; // eax
  ComputeService::Management::SystemState *v17; // r8
  int v18; // ebx
  _QWORD *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // r14
  int v24; // r12d
  volatile signed __int32 *v25; // rcx
  PSRWLOCK *v26; // rdi
  __int64 v27; // rbx
  volatile signed __int32 *v28; // rbx
  volatile signed __int32 *v29; // rbx
  ComputeService::Management::StateAction v31; // [rsp+50h] [rbp-71h] BYREF
  PSRWLOCK v32; // [rsp+58h] [rbp-69h] BYREF
  ComputeService::Management::RundownReference **v33; // [rsp+60h] [rbp-61h]
  void (*v34)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *); // [rsp+70h] [rbp-51h]
  struct std::shared_ptr<struct ComputeService::Management::StateOperationContext> *v35; // [rsp+78h] [rbp-49h]
  void (*v36[5])(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *); // [rsp+80h] [rbp-41h] BYREF
  __int128 v37; // [rsp+A8h] [rbp-19h] BYREF

  v10 = a4;
  v34 = a4;
  v36[1] = a4;
  v14 = a5;
  v35 = a5;
  v36[2] = (void (*)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *))a5;
  v33 = a6;
  v36[3] = (void (*)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *))a6;
  v36[4] = (void (*)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *))a7;
  v36[0] = a10;
  v15 = (ComputeService::Management::SystemState *)(a2 + 48);
  v16 = *(_DWORD *)(a2 + 48);
  v17 = (ComputeService::Management::SystemState *)(a2 + 52);
  if ( v16 != a8 )
  {
    *v17 = v16;
    *v15 = a8;
  }
  v18 = *(_DWORD *)(*(_QWORD *)a7 + 24LL);
  v37 = 0;
  v31 = 1;
  std::make_shared<ComputeService::Management::StateOperation,std::shared_ptr<ComputeService::Management::ComputeSystem> const &,std::unique_ptr<ComputeService::Management::ActivityHolder>,ComputeService::Management::RundownReferenceHolder,enum ComputeService::Management::StateAction,enum ComputeService::Management::SystemState &,enum ComputeService::Management::SystemState,ComputeService::Management::ActiveServerOperation,std::shared_ptr<ComputeService::Management::StateOperationContext>,std::nullptr_t>(
    (std::shared_ptr<class ComputeService::Management::StateOperation> *)&v37,
    a3,
    (struct std::unique_ptr<class ComputeService::Management::ActivityHolder, struct std::default_delete<class ComputeService::Management::ActivityHolder>> *)a4,
    (ComputeService::Management::RundownReferenceHolder *)a6,
    &v31,
    v15,
    v17,
    a7,
    a5,
    v36);
  v19 = (_QWORD *)v37;
  *(_DWORD *)(v37 + 424) = a9;
  if ( v18 != 0 )
  {
    v20 = a2 + 56;
    v21 = v19[1];
    v22 = 0;
    v23 = 0;
    if ( v21 != 0 )
    {
      v22 = *v19;
      v23 = v19[1];
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 12));
      v19 = (_QWORD *)v37;
    }
    v24 = *(_DWORD *)(v19[6] + 24LL);
    AcquireSRWLockExclusive((PSRWLOCK)v20);
    *(_QWORD *)(v20 + 16) = v22;
    v25 = *(volatile signed __int32 **)(v20 + 24);
    *(_QWORD *)(v20 + 24) = v23;
    if ( v25 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
      v19 = (_QWORD *)v37;
    }
    *(_DWORD *)(v20 + 8) = v24;
    v32 = (PSRWLOCK)v20;
    ReleaseSRWLockExclusive((PSRWLOCK)v20);
    v26 = (PSRWLOCK *)(v19 + 47);
    if ( v26 != &v32 )
    {
      *v26 = (PSRWLOCK)v20;
      v32 = nullptr;
    }
    ComputeService::Management::TrackedStateTransition::~TrackedStateTransition(&v32);
    v10 = v34;
    v14 = v35;
  }
  ComputeService::Management::ActiveStateOperation::ActiveStateOperation(
    this,
    (const std::shared_ptr<class ComputeService::Management::StateOperation> *)&v37);
  if ( *((_QWORD *)&v37 + 1) != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v37 + 1) + 8LL), 0xFFFFFFFF) == 1 )
  {
    v27 = *((_QWORD *)&v37 + 1);
    (***((void (__fastcall ****)(_QWORD))&v37 + 1))(*((_QWORD *)&v37 + 1));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v37 + 1) + 8LL))(*((_QWORD *)&v37 + 1));
  }
  if ( *(_QWORD *)v10 != 0 )
    (***(void (__fastcall ****)(_QWORD, __int64))v10)(*(_QWORD *)v10, 1);
  v28 = *((volatile signed __int32 **)v14 + 1);
  if ( v28 != nullptr && _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
    if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
  }
  if ( *v33 != nullptr )
    ComputeService::Management::RundownReference::Exit(*v33);
  ComputeService::Management::RetireServerOperation::~RetireServerOperation((struct ComputeService::Management::ActiveServerOperation *)((char *)a7 + 16));
  v29 = *((volatile signed __int32 **)a7 + 1);
  if ( v29 != nullptr && _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
    if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
  }
  return this;
}

// ==================== 0x1400bba38: ComputeService::Management::DebugBreakOnErrorDestruct(ComputeService::Management::DestructFlags) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::DebugBreakOnErrorDestruct(
        ComputeService::Management *this,
        ComputeService::Management::DestructFlags a2)
{
  const char *v2; // r9
  _WORD SystemInformation[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( ((unsigned __int16)this & 0x4001) != 0 )
  {
    try
    {
      v4 = 0;
      hKey[1] = nullptr;
      hKey[0] = (HKEY)&ComputeService::ComputeSystemSettingsStore::`vftable';
      if ( ComputeService::MachineLocalSettingsStore::OpenImpl(
             (ComputeService::MachineLocalSettingsStore *)hKey,
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\Containers",
             L"Debug",
             0x20019u) != 0 )
        ComputeService::MachineLocalSettingsStore::QueryValue(
          (ComputeService::MachineLocalSettingsStore *)hKey,
          L"BreakOnErrorDestruct",
          (unsigned __int8 *)&v4);
      if ( hKey[1] != nullptr )
        RegCloseKey(hKey[1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7BD,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\basestatemachine.cpp",
        v2);
    }
    if ( v4 != 0 && ComputeService::Management::g_DebugBreakOnErrorDestructEnabled )
    {
      SystemInformation[0] = 0;
      NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, nullptr);
      if ( LOBYTE(SystemInformation[0]) != 0 || NtCurrentPeb()->BeingDebugged != 0 )
        DebugBreak();
    }
  }
}

// ==================== 0x1400bbc44: ComputeService::Management::EndOperation_Construct(ComputeService::Management::ComputeSystem *,ComputeService::Management::CompletedStateOperation const &) ====================
void __fastcall ComputeService::Management::EndOperation_Construct(
        ComputeService::Management *this,
        ComputeService::Management::ComputeSystem *a2,
        const struct ComputeService::Management::CompletedStateOperation *a3)
{
  RTL_SRWLOCK *v3; // rax
  RTL_SRWLOCK *v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(int *)(*(_QWORD *)a2 + 120LL) >= 0 )
  {
    v3 = (RTL_SRWLOCK *)_RTDynamicCast_0(
                          *((_QWORD *)this + 1),
                          0,
                          &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
                          &ComputeService::Management::BaseStateMachine `RTTI Type Descriptor');
    v4 = v3;
    if ( v3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5D,
        (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
        (const char *)0x80004001LL,
        0);
    AcquireSRWLockExclusive(v3);
    if ( BYTE5(v4[19].Ptr) == 0 && LODWORD(v4[6].Ptr) == 1 )
    {
      HIDWORD(v4[6].Ptr) = 1;
      LODWORD(v4[6].Ptr) = 2;
    }
    ReleaseSRWLockExclusive(v4);
  }
}

// ==================== 0x1400bbcdc: ComputeService::Management::EndOperation_Destruct(ComputeService::Management::ComputeSystem *,ComputeService::Management::CompletedStateOperation &) ====================
void __fastcall ComputeService::Management::EndOperation_Destruct(
        ComputeService::Management *this,
        ComputeService::Management::ComputeSystem *a2,
        struct ComputeService::Management::CompletedStateOperation *a3)
{
  RTL_SRWLOCK *v5; // rax
  RTL_SRWLOCK *v6; // rbx
  int v7; // edi
  int Ptr; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = (RTL_SRWLOCK *)_RTDynamicCast_0(
                        *((_QWORD *)this + 1),
                        0,
                        &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
                        &ComputeService::Management::BaseStateMachine `RTTI Type Descriptor');
  v6 = v5;
  if ( v5 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
      (const char *)0x80004001LL,
      0);
  AcquireSRWLockExclusive(v5);
  v7 = -1;
  if ( LODWORD(v6[6].Ptr) != 9 )
  {
    if ( LODWORD(v6[6].Ptr) == 10 )
    {
      if ( ((__int64)v6[11].Ptr & 2) != 0 && BYTE6(v6[19].Ptr) == 0 && BYTE5(v6[19].Ptr) == 0 )
      {
        v7 = 11;
        AcquireSRWLockExclusive(v6 + 2);
        if ( LOBYTE(v6[5].Ptr) != 0 && v6[4].Ptr == nullptr )
          LOBYTE(v6[5].Ptr) = 0;
        ReleaseSRWLockExclusive(v6 + 2);
        goto LABEL_6;
      }
    }
    else if ( LODWORD(v6[6].Ptr) != 11 )
    {
      goto LABEL_9;
    }
  }
  v7 = 12;
LABEL_6:
  Ptr = (int)v6[6].Ptr;
  if ( Ptr != v7 )
  {
    HIDWORD(v6[6].Ptr) = Ptr;
    LODWORD(v6[6].Ptr) = v7;
  }
  ComputeService::Management::CancellationProvider::Reset(*(ComputeService::Management::CancellationProvider **)(*((_QWORD *)this + 1) + 112LL));
LABEL_9:
  ReleaseSRWLockExclusive(v6);
  if ( v7 == 11 )
    *(_DWORD *)(*(_QWORD *)a2 + 124LL) &= ~1u;
}

// ==================== 0x1400bbe08: ComputeService::Management::EndOperation_Shutdown(ComputeService::Management::ComputeSystem *,ComputeService::Management::CompletedStateOperation const &,Schema::Options::ShutdownType) ====================
void __fastcall ComputeService::Management::EndOperation_Shutdown(
        ComputeService::Management *this,
        ComputeService::Management::ComputeSystem *a2,
        const struct ComputeService::Management::CompletedStateOperation *a3,
        Schema::Options::ShutdownType a4)
{
  RTL_SRWLOCK *v5; // rax
  RTL_SRWLOCK *v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (RTL_SRWLOCK *)_RTDynamicCast_0(
                        *((_QWORD *)this + 1),
                        0,
                        &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
                        &ComputeService::Management::BaseStateMachine `RTTI Type Descriptor');
  v6 = v5;
  if ( v5 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
      (const char *)0x80004001LL,
      0);
  AcquireSRWLockExclusive(v5);
  if ( BYTE5(v6[19].Ptr) == 0
    && *(int *)(*(_QWORD *)a2 + 120LL) < 0
    && (unsigned int)(*(_DWORD *)(*(_QWORD *)a2 + 128LL) - 1) > 1
    && HIDWORD(v6[6].Ptr) == 4 )
  {
    LODWORD(v6[6].Ptr) = 4;
  }
  ReleaseSRWLockExclusive(v6);
}

// ==================== 0x1400bbeb0: ComputeService::Management::EndOperation_Start(ComputeService::Management::ComputeSystem *,ComputeService::Management::CompletedStateOperation const &,Schema::Options::StartOptions) ====================
void __fastcall ComputeService::Management::EndOperation_Start(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v5; // rax
  RTL_SRWLOCK *v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (RTL_SRWLOCK *)_RTDynamicCast_0(
                        *(_QWORD *)(a1 + 8),
                        0,
                        &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
                        &ComputeService::Management::BaseStateMachine `RTTI Type Descriptor');
  v6 = v5;
  if ( v5 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
      (const char *)0x80004001LL,
      0);
  AcquireSRWLockExclusive(v5);
  if ( BYTE5(v6[19].Ptr) == 0 && *(int *)(*(_QWORD *)a2 + 120LL) >= 0 && LODWORD(v6[6].Ptr) == 3 )
  {
    if ( *(_BYTE *)(a3 + 20) != 0 && *(_DWORD *)a3 == 1 )
      LODWORD(v6[6].Ptr) = 6;
    else
      LODWORD(v6[6].Ptr) = 4;
    HIDWORD(v6[6].Ptr) = 3;
  }
  ReleaseSRWLockExclusive(v6);
}

// ==================== 0x1400bbf74: ComputeService::Management::ExternalStateFromState(ComputeService::Management::BaseStateMachine *) ====================
__int64 __fastcall ComputeService::Management::ExternalStateFromState(
        PSRWLOCK SRWLock,
        struct ComputeService::Management::BaseStateMachine *a2)
{
  int Ptr; // edx
  unsigned int v4; // ebx
  char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  AcquireSRWLockShared(SRWLock);
  Ptr = (int)SRWLock[6].Ptr;
  if ( Ptr > 7 )
  {
    if ( Ptr != 8 )
    {
      if ( Ptr == 9 || Ptr == 10 || Ptr == 11 || Ptr == 12 )
        goto LABEL_18;
      if ( Ptr != 13 )
      {
        if ( Ptr == 14 )
        {
          v4 = 4;
          goto LABEL_21;
        }
LABEL_17:
        LODWORD(v6) = SRWLock[6].Ptr;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x796,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\basestatemachine.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Unknown compute system state: %d",
          v6);
LABEL_18:
        v4 = 3;
        goto LABEL_21;
      }
    }
LABEL_20:
    v4 = 1;
    goto LABEL_21;
  }
  if ( Ptr == 7 )
  {
    v4 = 2;
    goto LABEL_21;
  }
  v4 = 0;
  if ( (unsigned int)Ptr >= 4 )
  {
    switch ( Ptr )
    {
      case 4:
        v4 = LOBYTE(SRWLock[20].Ptr) != 0 ? 5 : 1;
        break;
      case 5:
        goto LABEL_20;
      case 6:
        v4 = LOBYTE(SRWLock[20].Ptr) != 0 ? 5 : 2;
        break;
      default:
        goto LABEL_17;
    }
  }
LABEL_21:
  ReleaseSRWLockShared(SRWLock);
  return v4;
}

// ==================== 0x1400bc4e8: ComputeService::Management::NotificationTypeFromExitType(Schema::Responses::System::NotificationType) ====================
__int64 __fastcall ComputeService::Management::NotificationTypeFromExitType(
        ComputeService::Management *this,
        Schema::Responses::System::NotificationType a2)
{
  char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (_DWORD)this == 1 )
    return 1;
  if ( (_DWORD)this == 2 )
    return 2;
  if ( (_DWORD)this != 3 )
  {
    LODWORD(v3) = (_DWORD)this;
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x730,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\basestatemachine.cpp",
      (const char *)0x80070057LL,
      (int)"Unexpected ExitType %d",
      v3);
  }
  return 3;
}

// ==================== 0x1400bc574: ComputeService::Management::`anonymous namespace'::QueryDebugOption ====================
// Hidden C++ exception states: #wind=1
bool __fastcall ComputeService::Management::`anonymous namespace'::QueryDebugOption(unsigned __int16 *a1)
{
  bool v2; // bl
  bool v4; // [rsp+30h] [rbp-38h]
  unsigned __int16 *v5; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-28h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-20h] BYREF

  try
  {
    v5 = a1;
    v2 = false;
    v4 = false;
    hKey[1] = nullptr;
    hKey[0] = (HKEY)&ComputeService::ComputeSystemSettingsStore::`vftable';
    if ( ComputeService::MachineLocalSettingsStore::OpenImpl(
           (ComputeService::MachineLocalSettingsStore *)hKey,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\Containers",
           L"Debug",
           0x20019u) != 0 )
    {
      v6 = 0;
      if ( ComputeService::MachineLocalSettingsStore::QueryValue(
             (ComputeService::MachineLocalSettingsStore *)hKey,
             a1,
             (unsigned __int8 *)&v6) )
      {
        ComputeService::Diagnostics::TraceProvider::HcsDebugOption<unsigned short const * &,unsigned int &>(
          (const unsigned __int16 **)&v5,
          &v6);
        v2 = v6 != 0;
        v4 = v6 != 0;
      }
    }
    if ( hKey[1] != nullptr )
      RegCloseKey(hKey[1]);
  }
  catch ( ... )
  {
    return v4;
  }
  return v2;
}

// ==================== 0x1400bc888: ComputeService::Management::RundownOperationsForCleanup(ComputeService::Management::ActiveStateOperation &,ComputeService::Management::BaseStateMachine *) ====================
void __fastcall ComputeService::Management::RundownOperationsForCleanup(
        ComputeService::Management *this,
        RTL_SRWLOCK *a2,
        struct ComputeService::Management::BaseStateMachine *a3)
{
  RTL_CONDITION_VARIABLE *v3; // rbx
  const char *v4; // r9
  char *Ptr; // rax
  char *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (RTL_CONDITION_VARIABLE *)&a2[2];
  *(_QWORD *)(**(_QWORD **)this + 368LL) = 0;
  AcquireSRWLockExclusive(a2 + 2);
  Ptr = (char *)v3[2].Ptr;
  if ( Ptr == nullptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x44,
      (unsigned int)"onecore\\vm\\compute\\shared\\rundownreference\\rundownreference.cpp",
      v4);
  v6 = Ptr - 1;
  LOBYTE(v3[3].Ptr) = 1;
  v3[2].Ptr = v6;
  while ( v3[2].Ptr != nullptr )
    SleepConditionVariableSRW(v3 + 1, (PSRWLOCK)v3, 0xFFFFFFFF, 0);
  if ( v3 != nullptr )
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
}

// ==================== 0x1400bd5c0: ComputeService::Management::GetOrchestratorAs_FailFast<ComputeService::Management::IComputeSystemOrchestrator>(ComputeService::Management::ComputeSystem *) ====================
struct ComputeService::Management::IComputeSystemOrchestrator *__fastcall ComputeService::Management::GetOrchestratorAs_FailFast<ComputeService::Management::IComputeSystemOrchestrator>(
        ComputeService::Management *this,
        ComputeService::Management::ComputeSystem *a2)
{
  struct ComputeService::Management::IComputeSystemOrchestrator *result; // rax
  const char *v3; // r9
  int *v4; // rdx
  int v5[10]; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (struct ComputeService::Management::IComputeSystemOrchestrator *)ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IComputeSystemOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)this + 40LL)];
  if ( result == nullptr )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
        (const char *)0x80070032LL,
        v5[8]);
    }
    catch ( ... )
    {
      v4 = v5;
      wil::details::in1diag3::FailFast_CaughtException(
        *((wil::details::in1diag3 **)v4 + 5),
        (void *)0x10C,
        (unsigned int)"onecore\\vm\\compute\\management\\computesystem\\computesystem.h",
        v3);
    }
  }
  return result;
}

// ==================== 0x1400bf4b0: ComputeService::Management::`anonymous namespace'::OriginateOperationFailure ====================
__int64 __fastcall ComputeService::Management::`anonymous namespace'::OriginateOperationFailure(__int64 a1, int a2)
{
  int v3; // ebx

  if ( a2 > 14 )
  {
    switch ( a2 )
    {
      case 15:
        v3 = 18;
        goto LABEL_58;
      case 16:
        v3 = 19;
        goto LABEL_58;
      case 17:
        v3 = 20;
        goto LABEL_58;
      case 18:
        v3 = 21;
        goto LABEL_58;
      case 19:
        v3 = 22;
        goto LABEL_58;
      case 20:
        v3 = 23;
        goto LABEL_58;
      case 21:
        v3 = 24;
        goto LABEL_58;
      case 22:
        v3 = 25;
        goto LABEL_58;
      case 28:
        v3 = 26;
        goto LABEL_58;
      case 29:
        v3 = 27;
        goto LABEL_58;
      case 30:
        v3 = 28;
        goto LABEL_58;
      case 31:
        v3 = 29;
        goto LABEL_58;
      case 32:
        v3 = 30;
        goto LABEL_58;
      default:
        goto LABEL_51;
    }
  }
  if ( a2 == 14 )
  {
    v3 = 17;
    goto LABEL_58;
  }
  v3 = 7;
  if ( a2 > 7 )
  {
    switch ( a2 )
    {
      case 8:
        v3 = 11;
        goto LABEL_58;
      case 9:
        v3 = 12;
        goto LABEL_58;
      case 10:
        v3 = 13;
        goto LABEL_58;
      case 11:
        v3 = 14;
        goto LABEL_58;
      case 12:
        v3 = 15;
        goto LABEL_58;
      case 13:
        v3 = 16;
        goto LABEL_58;
      default:
        goto LABEL_51;
    }
  }
  switch ( a2 )
  {
    case 7:
      v3 = 10;
      goto LABEL_58;
    case 1:
      v3 = 4;
      goto LABEL_58;
    case 2:
      v3 = 5;
      goto LABEL_58;
    default:
      break;
  }
  if ( a2 == 3 )
  {
    v3 = 6;
    goto LABEL_58;
  }
  if ( a2 != 4 )
  {
    if ( a2 == 5 )
    {
      v3 = 8;
      goto LABEL_58;
    }
    if ( a2 == 6 )
    {
      v3 = 9;
      goto LABEL_58;
    }
LABEL_51:
    v3 = 0;
  }
LABEL_58:
  Schema::Responses::Attribution::AttributionRecord::AttributionRecord((Schema::Responses::Attribution::AttributionRecord *)a1);
  *(_DWORD *)(a1 + 76) = v3;
  *(_BYTE *)(a1 + 80) = 1;
  return a1;
}

// ==================== 0x1400e07c4: ComputeService::Management::AcquireRundownReference(ComputeService::Management::RundownReference *) ====================
// Hidden C++ exception states: #wind=1
ComputeService::Management::RundownReference **__fastcall ComputeService::Management::AcquireRundownReference(
        ComputeService::Management::RundownReference **a1,
        RTL_SRWLOCK *a2)
{
  ComputeService::Management::RundownReference *v3; // rcx
  int v5; // [rsp+20h] [rbp-38h]
  ComputeService::Management::RundownReference *v6; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ComputeService::Management::RundownReference::Enter(a2);
  if ( v7 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\vm\\compute\\shared\\rundownreference\\rundownreference.cpp",
      (const char *)0xC0370105LL,
      v5);
  *a1 = nullptr;
  if ( a1 == &v6 )
  {
    v3 = v6;
  }
  else
  {
    *a1 = v6;
    v3 = nullptr;
    v6 = nullptr;
  }
  if ( v3 != nullptr )
    ComputeService::Management::RundownReference::Exit(v3);
  return a1;
}

