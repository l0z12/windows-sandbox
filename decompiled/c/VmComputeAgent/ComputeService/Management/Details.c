// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/Details.c
// Functions: 11

// ==================== 0x1400857a4: ComputeService::Management::Details::AddMappedDirectories(ComputeService::Management::SiloContainerConfiguration const *,ComputeService::Management::SiloContainerState *,Schema::Containers::Definition::Container const &) ====================
// Hidden C++ exception states: #wind=8
void __fastcall ComputeService::Management::Details::AddMappedDirectories(
        ComputeService::Management::Details *this,
        ComputeService::ContainerUtilities **a2,
        ComputeService::Management::SiloContainerState *a3,
        const Schema::Containers::Definition::Container *a4)
{
  __int64 v6; // rdi
  __int64 v7; // r14
  const Schema::Containers::Resources::MappedDirectory *v8; // r8
  char v9; // al
  __int64 v10; // rax
  int v11; // edi
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v12; // rax
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v13; // rax
  const Schema::Containers::Resources::MappedDirectory *v14; // r8
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v15; // rax
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rdi
  const unsigned __int16 *v19; // rdx
  unsigned __int64 v20; // r8
  const WCHAR *v21; // r8
  const WCHAR *v22; // rdx
  const char *v23; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // [rsp+20h] [rbp-E0h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // [rsp+20h] [rbp-E0h]
  _SECURITY_ATTRIBUTES *v26; // [rsp+30h] [rbp-D0h]
  bool v27; // [rsp+30h] [rbp-D0h]
  void *v28; // [rsp+38h] [rbp-C8h]
  bool v29; // [rsp+38h] [rbp-C8h]
  _BYTE v30[32]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+80h] [rbp-80h]
  __int128 v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  __int16 v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+AAh] [rbp-56h]
  __int16 v39; // [rsp+AEh] [rbp-52h]
  HANDLE hObject[2]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v41[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-20h]
  __int128 v43; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-8h]
  __int64 v45; // [rsp+100h] [rbp+0h]
  __int16 v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ah] [rbp+Ah]
  __int16 v48; // [rsp+10Eh] [rbp+Eh]
  __int128 v49; // [rsp+110h] [rbp+10h] BYREF
  __int64 v50; // [rsp+120h] [rbp+20h]
  PCWSTR pszPathIn[4]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v6 = *((_QWORD *)this + 20);
  v7 = *((_QWORD *)this + 21);
  while ( v6 != v7 )
  {
    ComputeService::ContainerUtilities::NormalizeMappedDirectory((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
    if ( ComputeService::Management::Details::ValidateNewMappedDirectory(
           (ComputeService::Management::Details *)a2,
           (const ComputeService::Management::SiloContainerState *)&v31,
           v8) )
    {
      LOBYTE(v24) = v37;
      ComputeService::ContainerUtilities::AddMappedDirectoryFromPaths(
        a2[16],
        a2 + 18,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34,
        v24,
        SHIBYTE(v37),
        (bool)v26,
        (bool)v28);
    }
    std::vector<Schema::Containers::Resources::MappedDirectory>::_Emplace_one_at_back<Schema::Containers::Resources::MappedDirectory>(
      (std::vector<Schema::Containers::Resources::MappedDirectory, class std::allocator<Schema::Containers::Resources::MappedDirectory>> *)(a2 + 54),
      (Schema::Containers::Resources::MappedDirectory *)&v31);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
    v6 += 80;
  }
  if ( *((_BYTE *)a3 + 496) == 0 || (v9 = 1, *((_BYTE *)a3 + 440) == 0) )
    v9 = 0;
  if ( v9 != 0 )
  {
    hObject[0] = (HANDLE)-1LL;
    v10 = Vml::AppendToSystemPath(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
            L"HostDriverStore");
    if ( *(_QWORD *)(v10 + 24) > 7u )
      v10 = *(_QWORD *)v10;
    v11 = Vml::VmFile::Create(
            (Vml::VmFile *)hObject,
            (const unsigned __int16 *)v10,
            0x80000000,
            3u,
            1u,
            0x2000000u,
            v26,
            v28);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
    v41[0] = 0;
    v41[1] = _xmm;
    LOWORD(v41[0]) = 0;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 7;
    LOWORD(v43) = 0;
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v12 = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Vml::AppendToSystemPath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30, L"DriverStore");
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v41,
      v12);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
    v13 = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Vml::AppendToSystemPath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30, L"HostDriverStore");
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v43,
      v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
    LOBYTE(v46) = 1;
    if ( ComputeService::Management::Details::ValidateNewMappedDirectory(
           (ComputeService::Management::Details *)a2,
           (const ComputeService::Management::SiloContainerState *)v41,
           v14) )
    {
      if ( v11 != 0 )
      {
        v31 = 0;
        v32 = (__m128i)_xmm;
        LOWORD(v31) = 0;
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 7;
        LOWORD(v34) = 0;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v15 = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Vml::AppendToSystemPath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30, L"HostDriverStore");
        std::wstring::operator=(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v31,
          v15);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
        v16 = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Vml::AppendToSystemPath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30, L"HostDriverStore");
        std::wstring::operator=(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v34,
          v16);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
        LOBYTE(v37) = 1;
        LOBYTE(v25) = 1;
        ComputeService::ContainerUtilities::AddMappedDirectoryFromPaths(
          a2[16],
          a2 + 18,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34,
          v25,
          SHIBYTE(v37),
          v27,
          v29);
        std::vector<Schema::Containers::Resources::MappedDirectory>::_Emplace_one_at_back<Schema::Containers::Resources::MappedDirectory>(
          (std::vector<Schema::Containers::Resources::MappedDirectory, class std::allocator<Schema::Containers::Resources::MappedDirectory>> *)(a2 + 54),
          (Schema::Containers::Resources::MappedDirectory *)&v31);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
      }
      LOBYTE(v25) = v46;
      ComputeService::ContainerUtilities::AddMappedDirectoryFromPaths(
        a2[16],
        a2 + 18,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43,
        v25,
        SHIBYTE(v46),
        v27,
        v29);
      std::vector<Schema::Containers::Resources::MappedDirectory>::_Emplace_one_at_back<Schema::Containers::Resources::MappedDirectory>(
        (std::vector<Schema::Containers::Resources::MappedDirectory, class std::allocator<Schema::Containers::Resources::MappedDirectory>> *)(a2 + 54),
        (Schema::Containers::Resources::MappedDirectory *)v41);
    }
    CommonUtilities::GetWindowsFolderPath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
    v49 = 0;
    v50 = 0;
    ComputeService::GetAcceleratorFileMappings((std::vector<struct ComputeService::FileMapping, class std::allocator<struct ComputeService::FileMapping>> *)&v49);
    v17 = *((_QWORD *)&v49 + 1);
    if ( (_QWORD)v49 != *((_QWORD *)&v49 + 1) )
    {
      v18 = v49 + 32;
      do
      {
        v31 = 0;
        v32.m128i_i64[0] = 0;
        v32.m128i_i64[1] = 7;
        LOWORD(v31) = 0;
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 7;
        LOWORD(v34) = 0;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v19 = (const unsigned __int16 *)(v18 - 32);
        if ( *(_QWORD *)(v18 - 8) > 7u )
          v19 = *(const unsigned __int16 **)v19;
        v20 = -1;
        do
          ++v20;
        while ( v19[v20] != 0 );
        std::wstring::assign(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
          v19,
          v20);
        v21 = (const WCHAR *)v18;
        if ( *(_QWORD *)(v18 + 24) > 7u )
          v21 = *(const WCHAR **)v18;
        v22 = (const WCHAR *)pszPathIn;
        if ( pszPathIn[3] > (PCWSTR)7 )
          v22 = pszPathIn[0];
        CommonUtilities::CombineFilePath(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
          v22,
          v21);
        std::wstring::operator=(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v34,
          (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v30);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
        LOBYTE(v37) = 1;
        LOBYTE(v25) = 1;
        ComputeService::ContainerUtilities::AddMappedDirectoryFromPaths(
          a2[16],
          a2 + 18,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34,
          v25,
          SHIBYTE(v37),
          v27,
          v29);
        std::vector<Schema::Containers::Resources::MappedDirectory>::_Emplace_one_at_back<Schema::Containers::Resources::MappedDirectory>(
          (std::vector<Schema::Containers::Resources::MappedDirectory, class std::allocator<Schema::Containers::Resources::MappedDirectory>> *)(a2 + 54),
          (Schema::Containers::Resources::MappedDirectory *)&v31);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
        v18 += 64;
      }
      while ( v18 - 32 != v17 );
    }
    std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)&v49);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
    if ( hObject[0] != (HANDLE)-1LL && !CloseHandle(hObject[0]) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x308,
        (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
        v23);
  }
}

// ==================== 0x140086d88: ComputeService::Management::Details::CleanupNetworking(ushort const *,ComputeService::Management::SiloContainerConfiguration const *,ComputeService::Management::SiloContainerState *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Management::Details::CleanupNetworking(
        ComputeService::Management::Details *this,
        const unsigned __int16 *a2,
        const ComputeService::Management::SiloContainerConfiguration *a3,
        ComputeService::Management::SiloContainerState *a4)
{
  char *v7; // rcx
  const char *v8; // r9
  void *v9; // rdi
  void (__fastcall *v10)(void *, _BYTE *, _QWORD *); // r15
  unsigned __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  _BYTE v13[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((_DWORD *)a3 + 48) != 0 )
  {
    v7 = *((char **)a3 + 16);
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetJobCompartmentId(v7, 0);
      try
      {
        if ( *((_QWORD *)a2 + 46) != 0 )
        {
          v9 = ComputeService::Net::NetworkingInterface::m_interface;
          if ( ComputeService::Net::NetworkingInterface::m_interface == nullptr )
            wil::details::in1diag3::_Throw_NullAlloc(
              retaddr,
              (void *)0x8A,
              (unsigned int)"onecore\\vm\\compute\\shared\\net\\NetworkUtilities.h",
              v8);
          v10 = *(void (__fastcall **)(void *, _BYTE *, _QWORD *))(*(_QWORD *)ComputeService::Net::NetworkingInterface::m_interface
                                                                 + 32LL);
          memset(v14, 0, sizeof(v14));
          v11 = -1;
          do
            ++v11;
          while ( *((_WORD *)this + v11) != 0 );
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
            (const unsigned __int16 *const)this,
            v11);
          v12 = a2 + 176;
          if ( *((_QWORD *)a2 + 47) > 7u )
            v12 = *(const unsigned __int16 **)v12;
          Vml::VmGuid::Assign((Vml::VmGuid *)v13, v12);
          v10(v9, v13, v14);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
        }
        *((_DWORD *)a3 + 48) = 0;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xFA,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\silocontainer\\silocontainerorchestrator.cpp",
          v8);
      }
    }
  }
}

// ==================== 0x140087078: ComputeService::Management::Details::ConfigureHvSocketServices(Schema::Containers::Resources::HvSocket const &,void * const) ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::Management::Details::ConfigureHvSocketServices(
        ComputeService::Management::Details *this,
        const struct Schema::Containers::Resources::HvSocket *a2,
        void *const a3)
{
  _QWORD *v5; // rax
  unsigned __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
  char v9; // di
  __int16 v10; // cx
  unsigned __int16 v11; // ax
  std::map<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>> *v12; // rdx
  const struct Config::Devices::IC::HvSocketSystemWpConfig *v13; // r8
  const struct Config::Devices::IC::HvSocketSystemWpConfig *v14; // r8
  _OWORD v15[2]; // [rsp+30h] [rbp-19h] BYREF
  _OWORD v16[2]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp+27h] BYREF

  v15[0] = 0;
  v15[1] = _xmm;
  LOWORD(v15[0]) = 0;
  v16[0] = 0;
  v16[1] = _xmm;
  LOWORD(v16[0]) = 0;
  v17[1] = 0;
  v5 = operator new(0x78u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  v17[0] = v5;
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    L"D:P(A;;FA;;;SY)",
    0xFu);
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
    L"D:P(A;;FA;;;SY)(A;;FA;;;BA)",
    0x1Bu);
  if ( *((_BYTE *)this + 80) != 0 )
  {
    v6 = *((_QWORD *)this + 2);
    if ( v6 != 0 && v15 != (_OWORD *)this )
    {
      v7 = (const unsigned __int16 *)this;
      if ( *((_QWORD *)this + 3) > 7u )
        v7 = *(const unsigned __int16 **)this;
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
        v7,
        v6);
    }
    if ( *((_BYTE *)this + 80) == 0 )
      __fastfail(5u);
    if ( *((_QWORD *)this + 6) != 0 )
    {
      v8 = (const unsigned __int16 *)((char *)this + 32);
      if ( v16 != (_OWORD *)((char *)this + 32) )
      {
        if ( *((_QWORD *)this + 7) > 7u )
          v8 = *(const unsigned __int16 **)v8;
        std::wstring::assign(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
          v8,
          *((_QWORD *)this + 6));
      }
    }
  }
  v9 = 0;
  if ( *((_BYTE *)this + 80) != 0 )
    std::map<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::operator=(
      (std::map<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>> *)v17,
      (ComputeService::Management::Details *)((char *)this + 64));
  else
    v9 = 1;
  v10 = 0;
  if ( *((_BYTE *)this + 88) != 0 || v9 != 0 )
    v10 = 2;
  v11 = v10 | 4;
  if ( *((_BYTE *)this + 89) == 0 )
    v11 = v10;
  v12 = (std::map<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>> *)v11;
  LOWORD(v12) = v11 | 8;
  if ( *((_BYTE *)this + 90) == 0 )
    LOWORD(v12) = v11;
  ComputeService::GuestServiceConfigUtilities::ConfigureHvSocketServices(
    (ComputeService::GuestServiceConfigUtilities *)v17,
    v12,
    (enum ComputeService::GuestServiceConfigUtilities::RequestedServices)v6);
  GuestServiceUtilities::UpdateHvSocketServiceTable(a2, v15, v13);
  GuestServiceUtilities::UpdateHvSocketSystemProperties(a2, v15, v14);
  std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>((std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *)v17);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
}

// ==================== 0x140087d58: ComputeService::Management::Details::CreateDefinitionObject(ComputeService::Management::SiloContainerConfiguration const *,ComputeService::Management::SiloContainerState *) ====================
// Hidden C++ exception states: #wind=9
ComputeService::ContainerDefinition *__fastcall ComputeService::Management::Details::CreateDefinitionObject(
        ComputeService::ContainerDefinition *this,
        __int64 a2,
        __int64 a3)
{
  char v6; // r14
  const WCHAR *v7; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  char v11; // di
  gsl::details *v12; // rcx
  const WCHAR *v13; // rax
  Schema::Registry::RegistryChanges *v14; // rdx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // r8
  const Schema::Containers::CredentialGuard::ContainerCredentialGuardState *v16; // r9
  ComputeService::ContainerCredentials *v17; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rax
  const _GUID *v19; // r8
  const _GUID *v20; // r8
  bool v21; // r9
  const Schema::Registry::RegistryChanges *v22; // r8
  enum ComputeService::ContainerDefinition::ContainerType v24; // [rsp+20h] [rbp-E0h]
  _BYTE v25[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[32]; // [rsp+80h] [rbp-80h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // [rsp+B0h] [rbp-50h]
  PCWSTR pszMore[2]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v30; // [rsp+D0h] [rbp-30h]
  __int128 v31; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v32; // [rsp+F0h] [rbp-10h]
  __int128 v33; // [rsp+100h] [rbp+0h] BYREF
  __m128i v34; // [rsp+110h] [rbp+10h]
  __int128 v35; // [rsp+120h] [rbp+20h] BYREF
  __m128i v36; // [rsp+130h] [rbp+30h]
  _GUID v37; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v38[24]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v39[32]; // [rsp+170h] [rbp+70h] BYREF

  v6 = 1;
  if ( *(_QWORD *)(a2 + 336) != 0 || *(_QWORD *)(a2 + 368) != 0 )
    v6 = 0;
  *(__m128i *)v27 = 0;
  v28 = nullptr;
  *(_OWORD *)pszMore = 0;
  v30 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszMore,
    L"containers\\devices.def",
    0x16u);
  v7 = (const WCHAR *)pszMore;
  if ( v30.m128i_i64[1] > 7uLL )
    v7 = pszMore[0];
  Vml::AppendToSystemPath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
    v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszMore);
  ComputeService::ContainerDefinition::GetDeviceExtensionTemplateForCurrentSKU((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
  v8 = v27[1];
  if ( v27[1] == v28 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v27,
      v27[1],
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
    v9 = v27[1];
  }
  else
  {
    *(_OWORD *)v27[1] = 0;
    *((_QWORD *)v8 + 2) = 0;
    *((_QWORD *)v8 + 3) = 0;
    *(_OWORD *)v8 = v33;
    *((__m128i *)v8 + 1) = v34;
    v34 = (__m128i)_xmm;
    LOWORD(v33) = 0;
    v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v27[1] + 32);
    v27[1] = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v27[1] + 32);
  }
  if ( v9 == v28 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v27,
      v9,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
  }
  else
  {
    *(_OWORD *)v9 = 0;
    *((_QWORD *)v9 + 2) = 0;
    *((_QWORD *)v9 + 3) = 0;
    *(_OWORD *)v9 = v31;
    *((__m128i *)v9 + 1) = v32;
    v32 = (__m128i)_xmm;
    LOWORD(v31) = 0;
    v27[1] = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v27[1] + 32);
  }
  if ( *(_QWORD *)(a2 + 752) != 0 )
  {
    v10 = std::wstring::wstring(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 736));
    v11 = 10;
  }
  else
  {
    v10 = Vml::AppendToSystemPath(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
            L"containers\\wsc.def");
    v11 = 9;
  }
  v35 = 0;
  v36 = 0;
  v35 = *(_OWORD *)v10;
  v36 = *((__m128i *)v10 + 1);
  *((_QWORD *)v10 + 2) = 0;
  *((_QWORD *)v10 + 3) = 7;
  *(_WORD *)v10 = 0;
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
  }
  if ( (v11 & 1) != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  v12 = *(gsl::details **)(a2 + 80);
  v13 = (const WCHAR *)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a2 + 88) - (_QWORD)v12) >> 3));
  pszMore[0] = v13;
  if ( v13 == (const WCHAR *)-1LL || (pszMore[1] = (PCWSTR)v12, v12 == nullptr) && v13 != nullptr )
  {
    gsl::details::terminate(v12);
    JUMPOUT(0x140088179LL);
  }
  ComputeService::ContainerDefinition::MakeBasicDefinitionFromTemplate(this, v6, a2 + 688, (__int64)v27, a2 + 712);
  Schema::Registry::RegistryChanges::RegistryChanges(
    (Schema::Registry::RegistryChanges *)&v37,
    (const Schema::Registry::RegistryChanges *)(a2 + 608));
  if ( *(_QWORD *)(a2 + 64) != 0 )
    ComputeService::ContainerDefinition::AddHostName(
      (ComputeService::ContainerDefinition *)&v37,
      (Schema::Registry::RegistryChanges *)(a2 + 48),
      v15);
  if ( *(_BYTE *)(a2 + 280) != 0 )
    ComputeService::ContainerDefinition::SetupServiceDiscovery((ComputeService::ContainerDefinition *)&v37, v14);
  if ( *(_QWORD *)(a2 + 304) != 0 )
    ComputeService::ContainerDefinition::AddDNSSearchList(
      (ComputeService::ContainerDefinition *)&v37,
      (Schema::Registry::RegistryChanges *)(a2 + 288),
      v15);
  if ( *(_BYTE *)(a2 + 600) != 0 )
  {
    v17 = (ComputeService::ContainerCredentials *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 32) > 7u )
      v17 = *(ComputeService::ContainerCredentials **)v17;
    ComputeService::ContainerCredentials::ConfigureCcgRegistryChanges(
      v17,
      (ComputeService::ContainerDefinition *)&v37,
      (Schema::Registry::RegistryChanges *)(a2 + 504),
      v16);
    if ( *(_BYTE *)(a2 + 600) == 0 )
      __fastfail(5u);
    if ( *(_DWORD *)(a2 + 560) == 0 )
    {
      v18 = std::wstring::wstring(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 528));
      ComputeService::ContainerDefinition::EnableHostRpcEndpoint(this, v18);
    }
  }
  else
  {
    ComputeService::ContainerDefinition::PurgeCCGRegKeys((ComputeService::ContainerDefinition *)&v37, v14);
  }
  *(__m128i *)pszMore = (__m128i)*ComputeService::ContainerDefinition::AddSystemTelemetryRegKeys(
                                    (ComputeService::ContainerDefinition *)pszMore,
                                    &v37,
                                    (Schema::Registry::RegistryChanges *)(a2 + 8),
                                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((unsigned int)(*(_BYTE *)(a3 + 473) != 0) + 1),
                                    v24);
  ComputeService::ContainerDefinition::AddSoftwareTelemetryRegKeys(
    (ComputeService::ContainerDefinition *)&v37,
    (Schema::Registry::RegistryChanges *)pszMore,
    v19);
  LOBYTE(v20) = *(_BYTE *)(a3 + 473);
  ComputeService::ContainerDefinition::AddHvSocketAddresses(
    (ComputeService::ContainerDefinition *)&v37,
    (Schema::Registry::RegistryChanges *)pszMore,
    v20,
    v21);
  ComputeService::ContainerDefinition::ApplyRegistryChangesToDefinitionFile(
    this,
    (Schema::Containers::Definition::Container *)&v37,
    v22);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  std::vector<Schema::Registry::RegistryKey>::_Tidy((std::vector<struct Schema::Registry::RegistryKey, class std::allocator<struct Schema::Registry::RegistryKey>> *)v38);
  std::vector<Schema::Registry::RegistryValue>::_Tidy((std::vector<Schema::Registry::RegistryValue, class std::allocator<Schema::Registry::RegistryValue>> *)&v37);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v27);
  return this;
}

// ==================== 0x14008a3b8: ComputeService::Management::Details::LogStopTelemetry(ushort const *,ComputeService::Management::DestructInfo const &,ComputeService::Management::SiloContainerState *) ====================
void __fastcall ComputeService::Management::Details::LogStopTelemetry(
        ComputeService::Management::Details *this,
        const unsigned __int16 *a2,
        const ComputeService::Management::DestructInfo *a3,
        ComputeService::Management::SiloContainerState *a4)
{
  const ComputeService::Management::DestructInfo *v4; // rsi
  const unsigned __int16 *v5; // rdi
  ComputeService::Telemetry *v6; // r14
  HANDLE *v7; // rbx
  char *v8; // rcx
  int *v9; // r8
  const char *v10; // r9
  unsigned __int64 v11; // rbx
  Schema::Responses::System::NotificationType v12; // edx
  ComputeService::Management::ComputeSystemType v13; // eax
  _GUID *v14; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v15; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v16; // [rsp+30h] [rbp-98h] BYREF
  const unsigned __int16 *v17; // [rsp+38h] [rbp-90h]
  const ComputeService::Management::DestructInfo *v18; // [rsp+40h] [rbp-88h]
  unsigned __int64 v19; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int16 v20[8]; // [rsp+50h] [rbp-78h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-68h] BYREF
  int v22[6]; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-48h]
  _DWORD v24[6]; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = a3;
  v5 = a2;
  v6 = this;
  SystemTimeAsFileTime = (struct _FILETIME)this;
  v17 = a2;
  v18 = a3;
  v19 = 0;
  LODWORD(v16) = 0;
  v7 = (HANDLE *)((char *)a3 + 128);
  *(_QWORD *)v20 = (char *)a3 + 128;
  v8 = *((char **)a3 + 16);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    try
    {
      ComputeService::ContainerUtilities::QueryJobLifetimeStats(v8, &v19, &v16, (unsigned int *)a4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x161,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\silocontainer\\silocontainerorchestrator.cpp",
        v10);
      v6 = (ComputeService::Telemetry *)SystemTimeAsFileTime;
      v5 = v17;
      v4 = v18;
      v7 = *(HANDLE **)v20;
    }
    try
    {
      if ( (*(_BYTE *)v5 & 0x40) != 0 )
      {
        ComputeService::ContainerUtilities::QueryCriticalProcessExitInfo(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
          *v7);
        *(__m128i *)v20 = *(__m128i *)&v24[1];
        v9 = v22;
        if ( v23 > 7 )
          LODWORD(v9) = v22[0];
        ComputeService::Telemetry::LogContainerCriticalProcessExitEvent(
          v6,
          (const unsigned __int16 *)v24[0],
          (int)v9,
          v20,
          v14);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x176,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\silocontainer\\silocontainerorchestrator.cpp",
        v10);
      v6 = (ComputeService::Telemetry *)SystemTimeAsFileTime;
      v5 = v17;
      v4 = v18;
    }
  }
  SystemTimeAsFileTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = *((unsigned int *)v4 + 114) + ((unsigned __int64)*((unsigned int *)v4 + 115) << 32);
  v13 = ComputeService::Management::NotificationTypeFromExitType(
          (ComputeService::Management *)*((unsigned int *)v5 + 3),
          v12);
  LODWORD(v15) = v16;
  ComputeService::Telemetry::LogContainerStoppedEvent(
    v6,
    (const unsigned __int16 *)((unsigned __int64)((unsigned __int128)((__int64)(SystemTimeAsFileTime.dwLowDateTime
                                                                              + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                                                                              - v11)
                                                                    * (__int128)0x346DC5D63886594BLL) >> 64) >> 63),
    v13,
    (enum Compute::System::NotificationType)((__int64)(SystemTimeAsFileTime.dwLowDateTime
                                                     + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                                                     - v11)
                                           / 10000),
    v19,
    v15,
    v16);
  AcquireSRWLockExclusive(&stru_140174860);
  --dword_1401748C4;
  --dword_1401748BC;
  ReleaseSRWLockExclusive(&stru_140174860);
}

// ==================== 0x14008b4f8: ComputeService::Management::Details::QueryContainerStats(ComputeService::Management::SiloContainerState *) ====================
struct _FILETIME *__fastcall ComputeService::Management::Details::QueryContainerStats(struct _FILETIME *a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _FILETIME v5; // rax
  __int64 v6; // rcx
  void *v7; // rcx
  const char *v8; // r9
  struct _FILETIME v9; // xmm1_8
  void *v10; // rbx
  void *v11; // rdx
  const char *v12; // r9
  unsigned __int64 JobPrivateWorkingSet; // rax
  void *v14; // rcx
  const char *v15; // r9
  __int128 v17; // xmm1
  _QWORD v18[3]; // [rsp+30h] [rbp-69h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-51h] BYREF
  __int128 JobObjectInformation; // [rsp+50h] [rbp-49h] BYREF
  __int128 v21; // [rsp+60h] [rbp-39h]
  __int128 v22; // [rsp+70h] [rbp-29h]
  int v23; // [rsp+80h] [rbp-19h] BYREF
  __int64 v24; // [rsp+88h] [rbp-11h]
  __int64 v25; // [rsp+A0h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+Fh]
  __int64 v27; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[1] = *(struct _FILETIME *)(a2 + 456);
  v18[0] = *(_QWORD *)(a2 + 456);
  v4 = v18[0];
  SystemTimeAsFileTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = SystemTimeAsFileTime;
  v6 = HIDWORD(v18[0]);
  *a1 = SystemTimeAsFileTime;
  a1[2] = (struct _FILETIME)(v5.dwLowDateTime + ((v5.dwHighDateTime - v6) << 32) - v4);
  v7 = *(void **)(a2 + 128);
  JobObjectInformation = 0;
  v21 = 0;
  v22 = 0;
  if ( !QueryInformationJobObject(v7, JobObjectBasicAccountingInformation, &JobObjectInformation, 0x30u, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x176,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
      v8);
  *(_OWORD *)&v18[1] = JobObjectInformation;
  v9 = *((struct _FILETIME *)&JobObjectInformation + 1);
  v18[0] = *((_QWORD *)&JobObjectInformation + 1) + JobObjectInformation;
  *(_OWORD *)&a1[3].dwLowDateTime = *(_OWORD *)v18;
  a1[5] = v9;
  v10 = *(void **)(a2 + 128);
  *(_OWORD *)v18 = 0;
  if ( !QueryInformationJobObject(v10, MaxJobObjectInfoClass|0x10, v18, 0x10u, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x194,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
      v12);
  JobObjectInformation = *(_OWORD *)v18;
  JobPrivateWorkingSet = ComputeService::ContainerUtilities::QueryJobPrivateWorkingSet(v10, v11);
  *(_QWORD *)&v21 = JobPrivateWorkingSet;
  *(_OWORD *)&a1[6].dwLowDateTime = JobObjectInformation;
  a1[8] = (struct _FILETIME)JobPrivateWorkingSet;
  memset_0(&v23, 0, 0x48u);
  v14 = *(void **)(a2 + 128);
  v23 = 1;
  if ( !QueryInformationJobObject(v14, JobObjectJobSetInformation|0x20, &v23, 0x48u, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
      v15);
  *(_QWORD *)&JobObjectInformation = v24;
  *((_QWORD *)&JobObjectInformation + 1) = v25;
  *(_QWORD *)&v21 = v26;
  *((_QWORD *)&v21 + 1) = v27;
  v17 = v21;
  *(_OWORD *)&a1[9].dwLowDateTime = JobObjectInformation;
  *(_OWORD *)&a1[11].dwLowDateTime = v17;
  return a1;
}

// ==================== 0x14008bc04: ComputeService::Management::Details::RemoveMappedDirectories(ComputeService::Management::SiloContainerState *) ====================
void __fastcall ComputeService::Management::Details::RemoveMappedDirectories(
        ComputeService::Management::Details *this,
        ComputeService::Management::SiloContainerState *a2,
        unsigned __int16 *a3)
{
  ComputeService::Management::Details *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // r14
  unsigned __int16 *v6; // rdi
  ComputeService::Storage *v7; // rcx
  void *v8; // r9
  const WCHAR *v9; // rcx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+18h]

  v3 = this;
  v4 = *((_QWORD *)this + 54);
  v5 = *((_QWORD *)this + 55);
  v13 = v5;
  while ( v4 != v5 )
  {
    v6 = (unsigned __int16 *)(v4 + 40);
    v7 = (ComputeService::Storage *)(v4 + 40);
    if ( *(_QWORD *)(v4 + 64) > 7u )
      v7 = *(ComputeService::Storage **)v6;
    if ( ComputeService::Storage::IsDriveLetter(v7, nullptr, (char *)a3) == 0 )
    {
      if ( *(_QWORD *)(v4 + 64) > 7u )
        v6 = *(unsigned __int16 **)v6;
      v9 = (const WCHAR *)((char *)v3 + 144);
      if ( *((_QWORD *)v3 + 21) > 7u )
        v9 = *(const WCHAR **)v9;
      try
      {
        ComputeService::Storage::DeleteMappedDirectoryLink(v9, v6, a3, v8);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x2B6,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\silocontainer\\silocontainerorchestrator.cpp",
          v10);
        v3 = this;
        v5 = v13;
      }
    }
    v4 += 80;
  }
}

// ==================== 0x14008bca4: ComputeService::Management::Details::SetResourceControls(ComputeService::Management::SiloContainerConfiguration const *,ComputeService::Management::SiloContainerState *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::Management::Details::SetResourceControls(
        struct Config::Containers::MappedDirectory **this,
        HANDLE *a2,
        ComputeService::Management::SiloContainerState *a3)
{
  struct Config::Containers::MappedDirectory **v5; // rdx
  const vmstd::optional<__int64> *v6; // r9
  const vmstd::optional<unsigned int> *v7; // r8
  std::vector<struct Config::Containers::MappedDirectory, class std::allocator<struct Config::Containers::MappedDirectory>> **v8; // rdx
  int v9; // esi
  _BYTE *v10; // rdi
  _BYTE *v11; // r15
  char v12; // al
  struct Config::Containers::MappedDirectory *v13; // rdx
  const struct vmstd::optional<unsigned __int64> *v14; // rsi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rdi
  struct vmstd::optional<unsigned __int64> *v16; // [rsp+20h] [rbp-E0h]
  std::vector<struct Config::Containers::MappedDirectory, class std::allocator<struct Config::Containers::MappedDirectory>> *v17; // [rsp+30h] [rbp-D0h] BYREF
  struct Config::Containers::MappedDirectory *v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct Config::Containers::MappedDirectory *v19; // [rsp+48h] [rbp-B8h]
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  char v22; // [rsp+68h] [rbp-98h]
  __int128 v23; // [rsp+70h] [rbp-90h] BYREF
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+B0h] [rbp-50h]
  char v28; // [rsp+B4h] [rbp-4Ch]
  char v29; // [rsp+B5h] [rbp-4Bh]
  __int16 v30; // [rsp+B6h] [rbp-4Ah]
  __int128 v31; // [rsp+B8h] [rbp-48h]
  __int128 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int128 v34; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v35; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v36[10]; // [rsp+100h] [rbp+0h] BYREF

  LODWORD(v17) = 0;
  if ( *((_BYTE *)this + 224) != 0 )
  {
    v18[0] = *(this + 26);
    LOBYTE(v18[1]) = 1;
    v5 = v18;
  }
  else
  {
    v20 = 0;
    v5 = (struct Config::Containers::MappedDirectory **)&v20;
  }
  ComputeService::ContainerUtilities::SetContainerMemoryResourceControls(a2[16], v5, a3);
  if ( *((_BYTE *)this + 272) != 0 )
  {
    v21 = (__int64)*(this + 32);
    v22 = *((_BYTE *)this + 264);
    v6 = (const vmstd::optional<__int64> *)&v21;
    *(_QWORD *)&v20 = *(this + 30);
    BYTE8(v20) = *((_BYTE *)this + 248);
    v7 = (const vmstd::optional<unsigned int> *)&v20;
    LODWORD(v17) = *((_DWORD *)this + 58);
    BYTE4(v17) = *((_BYTE *)this + 236);
    v8 = &v17;
  }
  else
  {
    v34 = 0;
    v6 = (const vmstd::optional<__int64> *)&v34;
    v35 = 0;
    v7 = (const vmstd::optional<unsigned int> *)&v35;
    v18[0] = nullptr;
    v8 = v18;
  }
  ComputeService::ContainerUtilities::SetContainerProcessorResourceControls(
    a2[16],
    (vmstd::optional<unsigned int> *)v8,
    v7,
    v6,
    v16);
  *(__m128i *)v18 = 0;
  v19 = nullptr;
  v9 = 1;
  LODWORD(v17) = 1;
  v10 = *(this + 20);
  v11 = *(this + 21);
  while ( v10 != v11 )
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 40));
    v27 = 0;
    v12 = v10[72];
    v28 = v12;
    v29 = 1;
    v30 = 0;
    v31 = 0u;
    v32 = 0u;
    v33 = 0;
    v9 |= 2u;
    LODWORD(v17) = v9;
    v13 = v18[1];
    if ( v18[1] == v19 )
    {
      std::vector<Config::Containers::MappedDirectory>::_Emplace_reallocate<Config::Containers::MappedDirectory>(
        (std::vector<struct Config::Containers::MappedDirectory, class std::allocator<struct Config::Containers::MappedDirectory>> *)v18,
        v18[1],
        (struct Config::Containers::MappedDirectory *)&v23);
    }
    else
    {
      *(_OWORD *)v18[1] = v23;
      *((_OWORD *)v13 + 1) = v24;
      *(_QWORD *)&v24 = 0;
      *((_QWORD *)&v24 + 1) = 7;
      LOWORD(v23) = 0;
      *((_OWORD *)v13 + 2) = v25;
      *((_OWORD *)v13 + 3) = v26;
      *(_QWORD *)&v26 = 0;
      *((_QWORD *)&v26 + 1) = 7;
      LOWORD(v25) = 0;
      *((_DWORD *)v13 + 16) = 0;
      *((_BYTE *)v13 + 68) = v12;
      *((_BYTE *)v13 + 69) = 1;
      *((_QWORD *)v13 + 9) = 0;
      *((_BYTE *)v13 + 80) = 0;
      BYTE8(v31) = 0;
      *((_QWORD *)v13 + 11) = 0;
      *((_BYTE *)v13 + 96) = 0;
      BYTE8(v32) = 0;
      *((_DWORD *)v13 + 26) = 0;
      *((_WORD *)v13 + 54) = 0;
      v18[1] = (struct Config::Containers::MappedDirectory *)((char *)v18[1] + 112);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
    v10 += 80;
  }
  if ( *((_BYTE *)this + 152) != 0 )
  {
    *(_QWORD *)&v20 = *(this + 18);
    BYTE8(v20) = 1;
    v14 = (const struct vmstd::optional<unsigned __int64> *)&v20;
    v21 = (__int64)*(this + 17);
    v22 = 1;
    v15 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21;
  }
  else
  {
    v35 = 0;
    v14 = (const struct vmstd::optional<unsigned __int64> *)&v35;
    v34 = 0;
    v15 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34;
  }
  memset(v36, 0, 32);
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
    &word_1401277FC,
    0);
  ComputeService::Storage::SetVolumeResourceControls(
    a2[16],
    this + 1,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
    v15,
    v14,
    (const struct vmstd::optional<unsigned __int64> *)v18,
    v17);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  std::vector<Config::Containers::MappedDirectory>::_Tidy((std::vector<struct Config::Containers::MappedDirectory, class std::allocator<struct Config::Containers::MappedDirectory>> *)v18);
}

// ==================== 0x14008f0dc: ComputeService::Management::Details::ValidateNewMappedDirectory(ComputeService::Management::SiloContainerState const *,Schema::Containers::Resources::MappedDirectory const &) ====================
bool __fastcall ComputeService::Management::Details::ValidateNewMappedDirectory(
        ComputeService::Management::Details *this,
        const ComputeService::Management::SiloContainerState *a2,
        const Schema::Containers::Resources::MappedDirectory *a3)
{
  __int64 *v3; // rdi
  char v4; // si
  __int64 *v5; // rbp
  _QWORD *v7; // rdx
  char *v8; // rcx
  __int64 *v9; // rdx
  const ComputeService::Management::SiloContainerState *v10; // rcx
  const WCHAR *v11; // rcx
  int v12; // edx
  unsigned int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *((__int64 **)this + 54);
  v4 = 0;
  v5 = *((__int64 **)this + 55);
  if ( v3 == v5 )
    goto LABEL_15;
  do
  {
    v7 = v3 + 5;
    if ( (unsigned __int64)v3[8] > 7 )
      v7 = (_QWORD *)*v7;
    v8 = (char *)a2 + 40;
    if ( *((_QWORD *)a2 + 8) > 7u )
      v8 = *((char **)a2 + 5);
    if ( (unsigned int)_o__wcsicmp(v8, v7) == 0 )
    {
      v4 = 1;
      v9 = v3;
      if ( (unsigned __int64)v3[3] > 7 )
        v9 = (__int64 *)*v3;
      v10 = a2;
      if ( *((_QWORD *)a2 + 3) > 7u )
        v10 = *(const ComputeService::Management::SiloContainerState **)a2;
      if ( (unsigned int)_o__wcsicmp(v10, v9) != 0 || *((_BYTE *)a2 + 72) != *((_BYTE *)v3 + 72) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x217,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\silocontainer\\silocontainerorchestrator.cpp",
          (const char *)0x32,
          v15);
    }
    v3 += 10;
  }
  while ( v3 != v5 );
  if ( v4 == 0 )
  {
LABEL_15:
    v11 = (const WCHAR *)a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v11 = *(const WCHAR **)a2;
    if ( ComputeService::Storage::IsPathReadOnly(v11, (const unsigned __int16 *)a2) != 0 && *((_BYTE *)a2 + 72) == 0 )
    {
      v14 = wil::verify_hresult<long>((wil *)0x80070057LL, v12);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x220,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\silocontainer\\silocontainerorchestrator.cpp",
        (const char *)v14,
        v15);
    }
  }
  return v4 == 0;
}

// ==================== 0x140099950: ComputeService::Management::Details::CreateDefinitionObject(ComputeService::Management::VmHostedContainerConfiguration const *,ComputeService::Management::VmHostedComputeSystemState *) ====================
// Hidden C++ exception states: #wind=7
ComputeService::ContainerDefinition *__fastcall ComputeService::Management::Details::CreateDefinitionObject(
        ComputeService::ContainerDefinition *this,
        __int64 a2)
{
  char v4; // r14
  gsl::details *v5; // rcx
  __int64 v6; // rax
  Schema::Registry::RegistryChanges *v7; // rdx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  const Schema::Containers::CredentialGuard::ContainerCredentialGuardState *v9; // r9
  ComputeService::ContainerCredentials *v10; // rcx
  const std::vector<unsigned char, class std::allocator<unsigned char>> *v11; // r9
  const _GUID *v12; // r8
  const _GUID *v13; // r8
  bool v14; // r9
  const _GUID *v15; // rdx
  const Schema::Registry::RegistryChanges *v16; // r8
  enum ComputeService::ContainerDefinition::ContainerType v18; // [rsp+20h] [rbp-E0h]
  __m128i v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+50h] [rbp-B0h]
  __int64 v21[2]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v22; // [rsp+68h] [rbp-98h]
  __int64 v23[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-60h]
  ComputeService::ContainerDefinition *v27; // [rsp+B0h] [rbp-50h]
  _BYTE v28[32]; // [rsp+C0h] [rbp-40h] BYREF
  _GUID v29; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v30[24]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v31[32]; // [rsp+110h] [rbp+10h] BYREF

  v27 = this;
  v20 = 0;
  v24 = 0;
  *(__m128i *)v23 = 0;
  *(__m128i *)v21 = 0;
  v22.m128i_i64[0] = 0;
  *(__m128i *)v25 = 0;
  v26 = 0;
  v4 = *(_QWORD *)(a2 + 672) == 0;
  v5 = *(gsl::details **)(a2 + 344);
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a2 + 352) - (_QWORD)v5) >> 3);
  v19.m128i_i64[0] = v6;
  if ( v6 == -1 || (v19.m128i_i64[1] = (__int64)v5, v5 == nullptr) && v6 != 0 )
  {
    gsl::details::terminate(v5);
    JUMPOUT(0x140099C00LL);
  }
  Vml::AppendToSystemPath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
    L"containers\\wsc.def");
  ComputeService::ContainerDefinition::MakeBasicDefinitionFromTemplate(
    this,
    v4,
    (__int64)v25,
    (__int64)v21,
    (__int64)v23);
  v20 = 1;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
  std::vector<Schema::DeviceAssignment::Device>::_Tidy((std::vector<struct Schema::DeviceAssignment::Device, class std::allocator<struct Schema::DeviceAssignment::Device>> *)v25);
  std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v21);
  std::vector<Schema::Containers::Definition::DeviceExtension>::_Tidy((std::vector<Schema::Containers::Definition::DeviceExtension, class std::allocator<Schema::Containers::Definition::DeviceExtension>> *)v23);
  Schema::Registry::RegistryChanges::RegistryChanges(
    (Schema::Registry::RegistryChanges *)&v29,
    (const Schema::Registry::RegistryChanges *)(a2 + 768));
  if ( *(_QWORD *)(a2 + 112) != 0 )
    ComputeService::ContainerDefinition::AddHostName(
      (ComputeService::ContainerDefinition *)&v29,
      (Schema::Registry::RegistryChanges *)(a2 + 96),
      v8);
  if ( *(_BYTE *)(a2 + 648) != 0 )
    ComputeService::ContainerDefinition::SetupServiceDiscovery((ComputeService::ContainerDefinition *)&v29, v7);
  if ( *(_QWORD *)(a2 + 144) != 0 )
    ComputeService::ContainerDefinition::AddDNSSearchList(
      (ComputeService::ContainerDefinition *)&v29,
      (Schema::Registry::RegistryChanges *)(a2 + 128),
      v8);
  if ( *(_BYTE *)(a2 + 280) != 0 )
  {
    v10 = (ComputeService::ContainerCredentials *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 32) > 7u )
      v10 = *(ComputeService::ContainerCredentials **)v10;
    ComputeService::ContainerCredentials::ConfigureCcgRegistryChanges(
      v10,
      (ComputeService::ContainerDefinition *)&v29,
      (Schema::Registry::RegistryChanges *)(a2 + 184),
      v9);
  }
  else if ( *(_QWORD *)(a2 + 160) == *(_QWORD *)(a2 + 168) )
  {
    ComputeService::ContainerDefinition::PurgeCCGRegKeys((ComputeService::ContainerDefinition *)&v29, v7);
  }
  else
  {
    *(_OWORD *)v21 = 0;
    v22 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
      L"ncacn_hvsocket",
      0xEu);
    ComputeService::ContainerDefinition::AddCCGRegKeys(
      (ComputeService::ContainerDefinition *)&v29,
      (Schema::Registry::RegistryChanges *)v21,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160),
      v11);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  }
  v19 = (__m128i)*ComputeService::ContainerDefinition::AddSystemTelemetryRegKeys(
                    (ComputeService::ContainerDefinition *)&v19,
                    &v29,
                    (Schema::Registry::RegistryChanges *)(a2 + 8),
                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)2,
                    v18);
  ComputeService::ContainerDefinition::AddSoftwareTelemetryRegKeys(
    (ComputeService::ContainerDefinition *)&v29,
    (Schema::Registry::RegistryChanges *)&v19,
    v12);
  LOBYTE(v13) = 1;
  ComputeService::ContainerDefinition::AddHvSocketAddresses(
    (ComputeService::ContainerDefinition *)&v29,
    (Schema::Registry::RegistryChanges *)&v19,
    v13,
    v14);
  ComputeService::Management::Details::WriteUvmTelemetryKeys((ComputeService::Management::Details *)&v19, v15);
  ComputeService::ContainerDefinition::ApplyRegistryChangesToDefinitionFile(
    this,
    (Schema::Containers::Definition::Container *)&v29,
    v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  std::vector<Schema::Registry::RegistryKey>::_Tidy((std::vector<struct Schema::Registry::RegistryKey, class std::allocator<struct Schema::Registry::RegistryKey>> *)v30);
  std::vector<Schema::Registry::RegistryValue>::_Tidy((std::vector<Schema::Registry::RegistryValue, class std::allocator<Schema::Registry::RegistryValue>> *)&v29);
  return this;
}

// ==================== 0x14009e3bc: ComputeService::Management::Details::WriteUvmTelemetryKeys(_GUID const &) ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::Management::Details::WriteUvmTelemetryKeys(const _GUID *this, const _GUID *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // eax
  DWORD *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned __int16 v8; // r8
  const BYTE *v9; // rcx
  unsigned int v10; // eax
  unsigned int lpData; // [rsp+20h] [rbp-39h]
  unsigned int lpDataa; // [rsp+20h] [rbp-39h]
  unsigned int lpDatab; // [rsp+20h] [rbp-39h]
  unsigned int lpDatac; // [rsp+20h] [rbp-39h]
  unsigned int lpDatad; // [rsp+20h] [rbp-39h]
  HKEY phkResult; // [rsp+50h] [rbp-9h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+7h] BYREF
  BYTE *v19[2]; // [rsp+68h] [rbp+Fh] BYREF
  int v20; // [rsp+78h] [rbp+1Fh]
  unsigned __int64 v21; // [rsp+80h] [rbp+27h]
  DWORD dwOptions[2]; // [rsp+88h] [rbp+2Fh] BYREF
  int v23; // [rsp+98h] [rbp+3Fh]
  unsigned __int64 v24; // [rsp+A0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  phkResult = nullptr;
  v3 = RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control", &phkResult);
  if ( v3 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x58,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerorchestrator.cpp",
      (const char *)v3,
      lpData);
  *(_DWORD *)Data = 3;
  v4 = RegSetValueExW(phkResult, L"ContainerType", 0, 4u, Data, 4u);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x5E,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerorchestrator.cpp",
      (const char *)v4,
      lpDataa);
  Vml::GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)dwOptions,
    this,
    0);
  v5 = dwOptions;
  if ( v24 > 7 )
    v5 = *(DWORD **)dwOptions;
  v6 = RegSetValueExW(phkResult, L"ContainerId", 0, 1u, (const BYTE *)v5, 2 * v23 + 2);
  if ( v6 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerorchestrator.cpp",
      (const char *)v6,
      lpDatab);
  hKey = nullptr;
  v7 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\SQMClient",
         0,
         nullptr,
         0,
         0x20006u,
         nullptr,
         &hKey,
         nullptr);
  if ( v7 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x68,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerorchestrator.cpp",
      (const char *)v7,
      lpDatac);
  LOBYTE(v8) = 1;
  Vml::GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
    this,
    v8);
  v9 = (const BYTE *)v19;
  if ( v21 > 7 )
    v9 = v19[0];
  v10 = RegSetValueExW(hKey, L"MachineId", 0, 1u, v9, 2 * v20 + 2);
  if ( v10 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostedcontainerorchestrator.cpp",
      (const char *)v10,
      lpDatad);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)dwOptions);
  if ( phkResult != nullptr )
    RegCloseKey(phkResult);
}

