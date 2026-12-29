// Binary: VmComputeAgent.exe
// Group:  Schema/Container.c
// Functions: 4

// ==================== 0x14002a388: Schema::Container::Container(void) ====================
struct Schema::Container *__fastcall Schema::Container::Container(Schema::Container *this)
{
  vmstd::optional<struct Schema::HvSocket::HvSocketSystemConfig> *v1; // rbx

  v1 = (Schema::Container *)((char *)this + 360);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 7;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_BYTE *)this + 104) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_BYTE *)this + 176) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 188) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_BYTE *)this + 224) = 0;
  *((_BYTE *)this + 232) = 0;
  *(_DWORD *)((char *)this + 233) = 0;
  *(_WORD *)((char *)this + 237) = 0;
  *((_BYTE *)this + 239) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 7;
  *((_WORD *)this + 120) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 7;
  *((_WORD *)this + 136) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 7;
  *((_WORD *)this + 152) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  memset_0((char *)this + 360, 0, 0x58u);
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::optional<Schema::HvSocket::HvSocketSystemConfig>(v1);
  *((_WORD *)this + 224) = 0;
  *((_BYTE *)this + 450) = 0;
  *(_DWORD *)((char *)this + 451) = 0;
  *((_BYTE *)this + 455) = 0;
  memset_0((char *)this + 464, 0, 0x60u);
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = 7;
  *((_WORD *)this + 240) = 0;
  *((_QWORD *)this + 64) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_QWORD *)this + 68) = 7;
  *((_WORD *)this + 260) = 0;
  *((_BYTE *)this + 552) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_OWORD *)this + 38) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 7;
  *((_WORD *)this + 304) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_OWORD *)this + 43) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 89) = 7;
  *((_WORD *)this + 344) = 0;
  return this;
}

// ==================== 0x14002e2d8: Schema::Container::~Container(void) ====================
void __fastcall Schema::Container::~Container(Schema::Container *this)
{
  std::wstring::~wstring((Schema::Container *)((char *)this + 688));
  std::vector<Schema::Containers::Definition::DeviceExtension>::_Tidy((Schema::Container *)((char *)this + 664));
  std::vector<Schema::DeviceAssignment::Device>::_Tidy((Schema::Container *)((char *)this + 640));
  std::wstring::~wstring((Schema::Container *)((char *)this + 608));
  std::vector<Schema::Registry::RegistryKey>::_Tidy((Schema::Container *)((char *)this + 584));
  std::vector<Schema::Registry::RegistryValue>::_Tidy((Schema::Container *)((char *)this + 560));
  Schema::Containers::CredentialGuard::ContainerCredentialGuardState::~ContainerCredentialGuardState((Schema::Container *)((char *)this + 456));
  std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>((Schema::Container *)((char *)this + 424));
  std::wstring::~wstring((Schema::Container *)((char *)this + 392));
  std::wstring::~wstring((Schema::Container *)((char *)this + 360));
  std::vector<_GUID>::~vector<_GUID>((Schema::Container *)((char *)this + 336));
  std::wstring::~wstring((Schema::Container *)((char *)this + 304));
  std::wstring::~wstring((Schema::Container *)((char *)this + 272));
  std::wstring::~wstring((Schema::Container *)((char *)this + 240));
  std::vector<Config::Containers::MappedPipe>::_Tidy((Schema::Container *)((char *)this + 136));
  std::vector<Schema::Containers::Resources::MappedDirectory>::_Tidy((Schema::Container *)((char *)this + 112));
  std::wstring::~wstring((Schema::Container *)((char *)this + 56));
  std::vector<Schema::Common::Resources::Layer>::_Tidy((Schema::Container *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x14002f5a0: Schema::Container::operator=(Schema::Container const &) ====================
// Hidden C++ exception states: #wind=2
Schema::Container *__fastcall Schema::Container::operator=(Schema::Container *this, const Schema::Container *a2)
{
  const Schema::Container *v2; // rsi
  const unsigned __int16 *v4; // rdx
  char v5; // r12
  char v6; // al
  char v7; // al
  char v8; // al
  int v9; // ecx
  char v10; // al
  __int64 v11; // rcx
  char v12; // cl
  __int64 v13; // rax
  char v14; // r8
  bool v15; // r9
  const unsigned __int16 *v16; // rdx
  const unsigned __int16 *v17; // rdx
  const unsigned __int16 *v18; // rdx
  void **v19; // r15
  char *v20; // r13
  unsigned __int64 v21; // r14
  char *v22; // rcx
  char *v23; // rbx
  size_t v24; // r14
  unsigned __int64 v25; // r12
  const void *v26; // rdx
  char *v27; // rbx
  size_t v28; // r14
  size_t v29; // r14
  char *v30; // rbx
  Schema::Container *v31; // rbx
  const unsigned __int16 *v32; // rdx
  const unsigned __int16 *v33; // rdx
  char v34; // al
  _QWORD *v35; // rax
  __int64 *v36; // r15
  __int64 v37; // rcx
  __int64 v38; // rcx
  std::vector<unsigned char, class std::allocator<unsigned char>> *v39; // rcx
  const unsigned __int16 *v40; // rdx
  const unsigned __int16 *v41; // rdx
  const unsigned __int16 *v42; // rdx
  const unsigned __int16 *v43; // rdx
  _OWORD v45[2]; // [rsp+20h] [rbp-B9h] BYREF
  _OWORD v46[2]; // [rsp+40h] [rbp-99h] BYREF
  __m128i v47; // [rsp+60h] [rbp-79h] BYREF
  __m128i v48; // [rsp+70h] [rbp-69h] BYREF
  __int64 v49; // [rsp+80h] [rbp-59h]
  __int128 v50; // [rsp+88h] [rbp-51h] BYREF
  __int64 v51; // [rsp+98h] [rbp-41h]
  __int64 v52; // [rsp+A0h] [rbp-39h]
  __int64 v53; // [rsp+A8h] [rbp-31h]
  _OWORD v54[8]; // [rsp+B0h] [rbp-29h] BYREF

  v2 = a2;
  if ( this != a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const Schema::Container **)a2;
    std::wstring::assign(this, (const unsigned __int16 *const)a2, *((_QWORD *)v2 + 2));
  }
  if ( (char *)this + 32 != (char *)v2 + 32 )
    std::vector<Schema::Common::Resources::Layer>::_Assign_counted_range<Schema::Common::Resources::Layer *>(
      (Schema::Container *)((char *)this + 32),
      *((struct Schema::Common::Resources::Layer **)v2 + 4),
      0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)v2 + 5) - *((_QWORD *)v2 + 4)) >> 3));
  v4 = (const unsigned __int16 *)((char *)v2 + 56);
  if ( (char *)this + 56 != (char *)v2 + 56 )
  {
    if ( *((_QWORD *)v2 + 10) > 7u )
      v4 = *(const unsigned __int16 **)v4;
    std::wstring::assign((Schema::Container *)((char *)this + 56), v4, *((_QWORD *)v2 + 9));
  }
  v5 = 1;
  if ( *((_BYTE *)v2 + 104) != 0 )
  {
    *(__m128i *)((char *)this + 88) = *(__m128i *)((char *)v2 + 88);
    v6 = 1;
  }
  else
  {
    *((_QWORD *)this + 11) = 0;
    *((_QWORD *)this + 12) = 0;
    v6 = 0;
  }
  *((_BYTE *)this + 104) = v6;
  if ( (char *)this + 112 != (char *)v2 + 112 )
    std::vector<Schema::Containers::Resources::MappedDirectory>::_Assign_counted_range<Schema::Containers::Resources::MappedDirectory *>(
      (Schema::Container *)((char *)this + 112),
      *((Schema::Containers::Resources::MappedDirectory **)v2 + 14),
      0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v2 + 15) - *((_QWORD *)v2 + 14)) >> 4));
  if ( (char *)this + 136 != (char *)v2 + 136 )
    std::vector<Schema::Containers::Resources::MappedPipe>::_Assign_counted_range<Schema::Containers::Resources::MappedPipe *>(
      (Schema::Container *)((char *)this + 136),
      *((struct Schema::Containers::Resources::MappedPipe **)v2 + 17),
      0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)v2 + 18) - *((_QWORD *)v2 + 17)) >> 3));
  if ( *((_BYTE *)v2 + 176) != 0 )
  {
    *((__m128i *)this + 10) = *((__m128i *)v2 + 10);
    v7 = 1;
  }
  else
  {
    *((_QWORD *)this + 20) = 0;
    *((_QWORD *)this + 21) = 0;
    v7 = 0;
  }
  *((_BYTE *)this + 176) = v7;
  if ( *((_BYTE *)v2 + 224) != 0 )
  {
    v8 = *((_BYTE *)v2 + 188);
    if ( v8 != 0 )
      v9 = *((_DWORD *)v2 + 46);
    else
      v9 = 0;
    *((_BYTE *)this + 188) = v8 != 0;
    *((_DWORD *)this + 46) = v9;
    v10 = *((_BYTE *)v2 + 200);
    if ( v10 != 0 )
      v11 = *((_QWORD *)v2 + 24);
    else
      v11 = 0;
    *((_BYTE *)this + 200) = v10 != 0;
    *((_QWORD *)this + 24) = v11;
    v12 = *((_BYTE *)v2 + 216);
    if ( v12 != 0 )
      v13 = *((_QWORD *)v2 + 26);
    else
      v13 = 0;
    v14 = 1;
    v15 = v12 != 0;
  }
  else
  {
    *((_BYTE *)this + 188) = 0;
    *((_DWORD *)this + 46) = 0;
    *((_BYTE *)this + 200) = 0;
    *((_QWORD *)this + 24) = 0;
    v14 = 0;
    v15 = false;
    v13 = 0;
  }
  *((_QWORD *)this + 26) = v13;
  *((_BYTE *)this + 216) = v15;
  *((_BYTE *)this + 224) = v14;
  *((_BYTE *)this + 232) = *((_BYTE *)v2 + 232);
  v16 = (const unsigned __int16 *)((char *)v2 + 240);
  if ( (char *)this + 240 != (char *)v2 + 240 )
  {
    if ( *((_QWORD *)v2 + 33) > 7u )
      v16 = *(const unsigned __int16 **)v16;
    std::wstring::assign((Schema::Container *)((char *)this + 240), v16, *((_QWORD *)v2 + 32));
  }
  v17 = (const unsigned __int16 *)((char *)v2 + 272);
  if ( (char *)this + 272 != (char *)v2 + 272 )
  {
    if ( *((_QWORD *)v2 + 37) > 7u )
      v17 = *(const unsigned __int16 **)v17;
    std::wstring::assign((Schema::Container *)((char *)this + 272), v17, *((_QWORD *)v2 + 36));
  }
  v18 = (const unsigned __int16 *)((char *)v2 + 304);
  if ( (char *)this + 304 != (char *)v2 + 304 )
  {
    if ( *((_QWORD *)v2 + 41) > 7u )
      v18 = *(const unsigned __int16 **)v18;
    std::wstring::assign((Schema::Container *)((char *)this + 304), v18, *((_QWORD *)v2 + 40));
  }
  v19 = (void **)((char *)this + 336);
  if ( (char *)this + 336 != (char *)v2 + 336 )
  {
    v20 = *((char **)v2 + 42);
    v21 = (__int64)(*((_QWORD *)v2 + 43) - (_QWORD)v20) >> 4;
    v22 = (char *)*v19;
    if ( v21 <= (__int64)(*((_QWORD *)this + 44) - *((_QWORD *)this + 42)) >> 4 )
    {
      v25 = (__int64)(*((_QWORD *)this + 43) - (_QWORD)v22) >> 4;
      v26 = *((const void **)v2 + 42);
      if ( v21 <= v25 )
      {
        v29 = 16 * v21;
        v30 = &v22[v29];
        memmove_0(v22, v26, v29);
        *((_QWORD *)this + 43) = v30;
      }
      else
      {
        memmove_0(v22, v26, 16 * v25);
        v27 = *((char **)this + 43);
        v28 = 16 * (v21 - v25);
        memmove_0(v27, &v20[16 * v25], v28);
        *((_QWORD *)this + 43) = &v27[v28];
      }
      v5 = 1;
    }
    else
    {
      std::vector<_GUID>::_Clear_and_reserve_geometric(
        (Schema::Container *)((char *)this + 336),
        (__int64)(*((_QWORD *)v2 + 43) - *((_QWORD *)v2 + 42)) >> 4);
      v23 = (char *)*v19;
      v24 = 16 * v21;
      memmove_0(*v19, v20, v24);
      *((_QWORD *)this + 43) = &v23[v24];
    }
  }
  v31 = (const Schema::Container *)((char *)v2 + 360);
  if ( *((_BYTE *)v2 + 440) != 0 )
  {
    if ( (Schema::Container *)((char *)this + 360) != v31 )
    {
      v32 = (const unsigned __int16 *)((char *)v2 + 360);
      if ( *((_QWORD *)v2 + 48) > 7u )
        v32 = *(const unsigned __int16 **)v31;
      std::wstring::assign((Schema::Container *)((char *)this + 360), v32, *((_QWORD *)v2 + 47));
    }
    v33 = (const unsigned __int16 *)((char *)v2 + 392);
    if ( (char *)this + 392 != (char *)v2 + 392 )
    {
      if ( *((_QWORD *)v2 + 52) > 7u )
        v33 = *(const unsigned __int16 **)v33;
      std::wstring::assign((Schema::Container *)((char *)this + 392), v33, *((_QWORD *)v2 + 51));
    }
    std::map<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::operator=(
      (Schema::Container *)((char *)this + 424),
      (const Schema::Container *)((char *)v2 + 424));
    v34 = 1;
  }
  else
  {
    v45[0] = 0;
    v45[1] = _xmm;
    LOWORD(v45[0]) = 0;
    v46[0] = 0;
    v46[1] = _xmm;
    LOWORD(v46[0]) = 0;
    v47 = 0;
    v35 = operator new(0x78u);
    *v35 = v35;
    v35[1] = v35;
    v35[2] = v35;
    *((_WORD *)v35 + 12) = 257;
    v47.m128i_i64[0] = (__int64)v35;
    std::wstring::operator=(
      (Schema::Container *)((char *)this + 360),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v45);
    std::wstring::operator=(
      (Schema::Container *)((char *)this + 392),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v46);
    v36 = (__int64 *)((char *)this + 424);
    if ( (__m128i *)((char *)this + 424) != &v47 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::clear((Schema::Container *)((char *)this + 424));
      v37 = *v36;
      *v36 = v47.m128i_i64[0];
      v47.m128i_i64[0] = v37;
      v38 = *((_QWORD *)this + 54);
      *((_QWORD *)this + 54) = v47.m128i_i64[1];
      v47.m128i_i64[1] = v38;
    }
    std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>((std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *)&v47);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
    v34 = 0;
  }
  *((_BYTE *)this + 440) = v34;
  *((_BYTE *)this + 448) = *((_BYTE *)v2 + 448);
  *((_BYTE *)this + 449) = *((_BYTE *)v2 + 449);
  *((_BYTE *)this + 450) = *((_BYTE *)v2 + 450);
  v39 = (Schema::Container *)((char *)this + 456);
  if ( *((_BYTE *)v2 + 552) != 0 )
  {
    std::vector<unsigned char>::operator=(v39, (const Schema::Container *)((char *)v2 + 456));
    v40 = (const unsigned __int16 *)((char *)v2 + 480);
    if ( (char *)this + 480 != (char *)v2 + 480 )
    {
      if ( *((_QWORD *)v2 + 63) > 7u )
        v40 = *(const unsigned __int16 **)v40;
      std::wstring::assign((Schema::Container *)((char *)this + 480), v40, *((_QWORD *)v2 + 62));
    }
    *((_DWORD *)this + 128) = *((_DWORD *)v2 + 128);
    v41 = (const unsigned __int16 *)((char *)v2 + 520);
    if ( (char *)this + 520 != (char *)v2 + 520 )
    {
      if ( *((_QWORD *)v2 + 68) > 7u )
        v41 = *(const unsigned __int16 **)v41;
      std::wstring::assign((Schema::Container *)((char *)this + 520), v41, *((_QWORD *)v2 + 67));
    }
  }
  else
  {
    v48 = 0;
    v49 = 0;
    v50 = 0;
    v51 = 0;
    v52 = 7;
    LOWORD(v50) = 0;
    v53 = 0;
    v54[0] = 0;
    v54[1] = _xmm;
    LOWORD(v54[0]) = 0;
    std::vector<unsigned char>::operator=(
      v39,
      (struct std::vector<unsigned char, class std::allocator<unsigned char>> *)&v48);
    std::wstring::operator=(
      (Schema::Container *)((char *)this + 480),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v50);
    *((_DWORD *)this + 128) = v53;
    std::wstring::operator=(
      (Schema::Container *)((char *)this + 520),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v54);
    Schema::Containers::CredentialGuard::ContainerCredentialGuardState::~ContainerCredentialGuardState((char **)&v48);
    v5 = 0;
  }
  *((_BYTE *)this + 552) = v5;
  if ( (char *)this + 560 != (char *)v2 + 560 )
    std::vector<Schema::Registry::RegistryValue>::_Assign_counted_range<Schema::Registry::RegistryValue *>(
      (Schema::Container *)((char *)this + 560),
      *((Schema::Registry::RegistryValue **)v2 + 70),
      0x2E8BA2E8BA2E8BA3LL * ((__int64)(*((_QWORD *)v2 + 71) - *((_QWORD *)v2 + 70)) >> 4));
  if ( (char *)this + 584 != (char *)v2 + 584 )
    std::vector<Schema::Registry::RegistryKey>::_Assign_counted_range<Schema::Registry::RegistryKey *>(
      (Schema::Container *)((char *)this + 584),
      *((struct Schema::Registry::RegistryKey **)v2 + 73),
      0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)v2 + 74) - *((_QWORD *)v2 + 73)) >> 4));
  v42 = (const unsigned __int16 *)((char *)v2 + 608);
  if ( (char *)this + 608 != (char *)v2 + 608 )
  {
    if ( *((_QWORD *)v2 + 79) > 7u )
      v42 = *(const unsigned __int16 **)v42;
    std::wstring::assign((Schema::Container *)((char *)this + 608), v42, *((_QWORD *)v2 + 78));
  }
  if ( (char *)this + 640 != (char *)v2 + 640 )
    std::vector<Schema::DeviceAssignment::Device>::_Assign_counted_range<Schema::DeviceAssignment::Device *>(
      (Schema::Container *)((char *)this + 640),
      *((struct Schema::DeviceAssignment::Device **)v2 + 80),
      0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)v2 + 81) - *((_QWORD *)v2 + 80)) >> 3));
  if ( (char *)this + 664 != (char *)v2 + 664 )
    std::vector<Schema::Containers::Definition::DeviceExtension>::_Assign_counted_range<Schema::Containers::Definition::DeviceExtension *>(
      (Schema::Container *)((char *)this + 664),
      *((Schema::Containers::Definition::DeviceExtension **)v2 + 83),
      0x8F9C18F9C18F9C19uLL * ((__int64)(*((_QWORD *)v2 + 84) - *((_QWORD *)v2 + 83)) >> 4));
  v43 = (const unsigned __int16 *)((char *)v2 + 688);
  if ( (char *)this + 688 != (char *)v2 + 688 )
  {
    if ( *((_QWORD *)v2 + 89) > 7u )
      v43 = *(const unsigned __int16 **)v43;
    std::wstring::assign((Schema::Container *)((char *)this + 688), v43, *((_QWORD *)v2 + 88));
  }
  return this;
}

// ==================== 0x140078ed4: Schema::Container::operator=(Schema::Container &&) ====================
Schema::Container *__fastcall Schema::Container::operator=(Schema::Container *this, Schema::Container *a2)
{
  _QWORD *v4; // rdi
  char v5; // r14
  char v6; // al
  _QWORD *v7; // rbx
  _QWORD *v8; // rbx
  _QWORD *v9; // rbx
  _QWORD *v10; // rbx

  std::wstring::operator=(this, a2);
  v4 = (_QWORD *)((char *)a2 + 32);
  if ( (char *)this + 32 != (char *)a2 + 32 )
  {
    std::vector<Schema::Common::Resources::Layer>::_Tidy((Schema::Container *)((char *)this + 32));
    *((_QWORD *)this + 4) = *v4;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *v4 = 0;
    *((_QWORD *)a2 + 5) = 0;
    *((_QWORD *)a2 + 6) = 0;
  }
  std::wstring::operator=((Schema::Container *)((char *)this + 56), (Schema::Container *)((char *)a2 + 56));
  v5 = 1;
  if ( *((_BYTE *)a2 + 104) != 0 )
  {
    v6 = 1;
    *(__m128i *)((char *)this + 88) = *(__m128i *)((char *)a2 + 88);
  }
  else
  {
    *((_QWORD *)this + 11) = 0;
    v6 = 0;
    *((_QWORD *)this + 12) = 0;
  }
  *((_BYTE *)this + 104) = v6;
  v7 = (_QWORD *)((char *)a2 + 112);
  if ( (char *)this + 112 != (char *)a2 + 112 )
  {
    std::vector<Schema::Containers::Resources::MappedDirectory>::_Tidy((Schema::Container *)((char *)this + 112));
    *((_QWORD *)this + 14) = *v7;
    *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
    *((_QWORD *)this + 16) = *((_QWORD *)a2 + 16);
    *v7 = 0;
    *((_QWORD *)a2 + 15) = 0;
    *((_QWORD *)a2 + 16) = 0;
  }
  v8 = (_QWORD *)((char *)a2 + 136);
  if ( (char *)this + 136 != (char *)a2 + 136 )
  {
    std::vector<Config::Containers::MappedPipe>::_Tidy((Schema::Container *)((char *)this + 136));
    *((_QWORD *)this + 17) = *v8;
    *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
    *((_QWORD *)this + 19) = *((_QWORD *)a2 + 19);
    *v8 = 0;
    *((_QWORD *)a2 + 18) = 0;
    *((_QWORD *)a2 + 19) = 0;
  }
  if ( *((_BYTE *)a2 + 176) != 0 )
  {
    *((__m128i *)this + 10) = *((__m128i *)a2 + 10);
  }
  else
  {
    *((_QWORD *)this + 20) = 0;
    v5 = 0;
    *((_QWORD *)this + 21) = 0;
  }
  *((_BYTE *)this + 176) = v5;
  vmstd::optional<Schema::Containers::Resources::Processor>::operator=(
    (Schema::Container *)((char *)this + 184),
    (Schema::Container *)((char *)a2 + 184));
  *((_BYTE *)this + 232) = *((_BYTE *)a2 + 232);
  std::wstring::operator=((Schema::Container *)((char *)this + 240), (Schema::Container *)((char *)a2 + 240));
  std::wstring::operator=((Schema::Container *)((char *)this + 272), (Schema::Container *)((char *)a2 + 272));
  std::wstring::operator=((Schema::Container *)((char *)this + 304), (Schema::Container *)((char *)a2 + 304));
  std::vector<_GUID>::operator=((Schema::Container *)((char *)this + 336), (Schema::Container *)((char *)a2 + 336));
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig>::operator=(
    (Schema::Container *)((char *)this + 360),
    (Schema::Container *)((char *)a2 + 360));
  *((_BYTE *)this + 448) = *((_BYTE *)a2 + 448);
  *((_BYTE *)this + 449) = *((_BYTE *)a2 + 449);
  *((_BYTE *)this + 450) = *((_BYTE *)a2 + 450);
  vmstd::optional<Schema::Containers::CredentialGuard::ContainerCredentialGuardState>::operator=(
    (Schema::Container *)((char *)this + 456),
    (Schema::Container *)((char *)a2 + 456));
  Schema::Registry::RegistryChanges::operator=(
    (Schema::Container *)((char *)this + 560),
    (Schema::Container *)((char *)a2 + 560));
  v9 = (_QWORD *)((char *)a2 + 640);
  if ( (char *)this + 640 != (char *)a2 + 640 )
  {
    std::vector<Schema::DeviceAssignment::Device>::_Tidy((Schema::Container *)((char *)this + 640));
    *((_QWORD *)this + 80) = *v9;
    *((_QWORD *)this + 81) = *((_QWORD *)a2 + 81);
    *((_QWORD *)this + 82) = *((_QWORD *)a2 + 82);
    *v9 = 0;
    *((_QWORD *)a2 + 81) = 0;
    *((_QWORD *)a2 + 82) = 0;
  }
  v10 = (_QWORD *)((char *)a2 + 664);
  if ( (char *)this + 664 != (char *)a2 + 664 )
  {
    std::vector<Schema::Containers::Definition::DeviceExtension>::_Tidy((Schema::Container *)((char *)this + 664));
    *((_QWORD *)this + 83) = *v10;
    *((_QWORD *)this + 84) = *((_QWORD *)a2 + 84);
    *((_QWORD *)this + 85) = *((_QWORD *)a2 + 85);
    *v10 = 0;
    *((_QWORD *)a2 + 84) = 0;
    *((_QWORD *)a2 + 85) = 0;
  }
  std::wstring::operator=((Schema::Container *)((char *)this + 688), (Schema::Container *)((char *)a2 + 688));
  return this;
}

