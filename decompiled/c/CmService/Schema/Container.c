// Binary: CmService.dll
// Group:  Schema/Container.c
// Functions: 4

// ==================== 0x18015c7bc: Schema::Container::Container(Schema::Container &&) ====================
// Hidden C++ exception states: #wind=5
Schema::Container *__fastcall Schema::Container::Container(Schema::Container *this, Schema::Container *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  v4 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  v5 = *((_QWORD *)a2 + 5);
  *((_QWORD *)a2 + 5) = 0;
  v6 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)this + 4) = v6;
  *((_QWORD *)this + 5) = v5;
  *((_QWORD *)this + 6) = v4;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *((_QWORD *)a2 + 9) = 0;
  *((_QWORD *)a2 + 10) = 7;
  *((_WORD *)a2 + 28) = 0;
  *(__m128i *)((char *)this + 88) = *(__m128i *)((char *)a2 + 88);
  *((_BYTE *)this + 104) = *((_BYTE *)a2 + 104);
  *((_BYTE *)a2 + 104) = 0;
  v7 = *((_QWORD *)a2 + 16);
  *((_QWORD *)a2 + 16) = 0;
  v8 = *((_QWORD *)a2 + 15);
  *((_QWORD *)a2 + 15) = 0;
  v9 = *((_QWORD *)a2 + 14);
  *((_QWORD *)a2 + 14) = 0;
  *((_QWORD *)this + 14) = v9;
  *((_QWORD *)this + 15) = v8;
  *((_QWORD *)this + 16) = v7;
  v10 = *((_QWORD *)a2 + 19);
  *((_QWORD *)a2 + 19) = 0;
  v11 = *((_QWORD *)a2 + 18);
  *((_QWORD *)a2 + 18) = 0;
  v12 = *((_QWORD *)a2 + 17);
  *((_QWORD *)a2 + 17) = 0;
  *((_QWORD *)this + 17) = v12;
  *((_QWORD *)this + 18) = v11;
  *((_QWORD *)this + 19) = v10;
  *((__m128i *)this + 10) = *((__m128i *)a2 + 10);
  *((_BYTE *)this + 176) = *((_BYTE *)a2 + 176);
  *((_BYTE *)a2 + 176) = 0;
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  *((_BYTE *)this + 188) = *((_BYTE *)a2 + 188);
  *((_BYTE *)a2 + 188) = 0;
  *((_QWORD *)this + 24) = *((_QWORD *)a2 + 24);
  *((_BYTE *)this + 200) = *((_BYTE *)a2 + 200);
  *((_BYTE *)a2 + 200) = 0;
  *((_QWORD *)this + 26) = *((_QWORD *)a2 + 26);
  *((_BYTE *)this + 216) = *((_BYTE *)a2 + 216);
  *((_BYTE *)a2 + 216) = 0;
  *((_BYTE *)this + 224) = *((_BYTE *)a2 + 224);
  *((_BYTE *)a2 + 224) = 0;
  *((_BYTE *)this + 232) = *((_BYTE *)a2 + 232);
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_OWORD *)this + 15) = *((_OWORD *)a2 + 15);
  *((_OWORD *)this + 16) = *((_OWORD *)a2 + 16);
  *((_QWORD *)a2 + 32) = 0;
  *((_QWORD *)a2 + 33) = 7;
  *((_WORD *)a2 + 120) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_OWORD *)this + 17) = *((_OWORD *)a2 + 17);
  *((_OWORD *)this + 18) = *((_OWORD *)a2 + 18);
  *((_QWORD *)a2 + 36) = 0;
  *((_QWORD *)a2 + 37) = 7;
  *((_WORD *)a2 + 136) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_OWORD *)this + 19) = *((_OWORD *)a2 + 19);
  *((_OWORD *)this + 20) = *((_OWORD *)a2 + 20);
  *((_QWORD *)a2 + 40) = 0;
  *((_QWORD *)a2 + 41) = 7;
  *((_WORD *)a2 + 152) = 0;
  v13 = *((_QWORD *)a2 + 44);
  *((_QWORD *)a2 + 44) = 0;
  v14 = *((_QWORD *)a2 + 43);
  *((_QWORD *)a2 + 43) = 0;
  v15 = *((_QWORD *)a2 + 42);
  *((_QWORD *)a2 + 42) = 0;
  *((_QWORD *)this + 42) = v15;
  *((_QWORD *)this + 43) = v14;
  *((_QWORD *)this + 44) = v13;
  Schema::HvSocket::HvSocketSystemConfig::HvSocketSystemConfig(
    (Schema::Container *)((char *)this + 360),
    (Schema::Container *)((char *)a2 + 360));
  *((_BYTE *)this + 440) = *((_BYTE *)a2 + 440);
  *((_BYTE *)a2 + 440) = 0;
  *((_BYTE *)this + 448) = *((_BYTE *)a2 + 448);
  *((_BYTE *)this + 449) = *((_BYTE *)a2 + 449);
  *((_BYTE *)this + 450) = *((_BYTE *)a2 + 450);
  v16 = *((_QWORD *)a2 + 59);
  *((_QWORD *)a2 + 59) = 0;
  v17 = *((_QWORD *)a2 + 58);
  *((_QWORD *)a2 + 58) = 0;
  v18 = *((_QWORD *)a2 + 57);
  *((_QWORD *)a2 + 57) = 0;
  *((_QWORD *)this + 57) = v18;
  *((_QWORD *)this + 58) = v17;
  *((_QWORD *)this + 59) = v16;
  *((_OWORD *)this + 30) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 63) = 0;
  *((_OWORD *)this + 30) = *((_OWORD *)a2 + 30);
  *((_OWORD *)this + 31) = *((_OWORD *)a2 + 31);
  *((_QWORD *)a2 + 62) = 0;
  *((_QWORD *)a2 + 63) = 7;
  *((_WORD *)a2 + 240) = 0;
  *((_DWORD *)this + 128) = *((_DWORD *)a2 + 128);
  *(_OWORD *)((char *)this + 520) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_QWORD *)this + 68) = 0;
  *(_OWORD *)((char *)this + 520) = *(_OWORD *)((char *)a2 + 520);
  *(_OWORD *)((char *)this + 536) = *(_OWORD *)((char *)a2 + 536);
  *((_QWORD *)a2 + 67) = 0;
  *((_QWORD *)a2 + 68) = 7;
  *((_WORD *)a2 + 260) = 0;
  *((_BYTE *)this + 552) = *((_BYTE *)a2 + 552);
  *((_BYTE *)a2 + 552) = 0;
  v19 = *((_QWORD *)a2 + 72);
  *((_QWORD *)a2 + 72) = 0;
  v20 = *((_QWORD *)a2 + 71);
  *((_QWORD *)a2 + 71) = 0;
  v21 = *((_QWORD *)a2 + 70);
  *((_QWORD *)a2 + 70) = 0;
  *((_QWORD *)this + 70) = v21;
  *((_QWORD *)this + 71) = v20;
  *((_QWORD *)this + 72) = v19;
  v22 = *((_QWORD *)a2 + 75);
  *((_QWORD *)a2 + 75) = 0;
  v23 = *((_QWORD *)a2 + 74);
  *((_QWORD *)a2 + 74) = 0;
  v24 = *((_QWORD *)a2 + 73);
  *((_QWORD *)a2 + 73) = 0;
  *((_QWORD *)this + 73) = v24;
  *((_QWORD *)this + 74) = v23;
  *((_QWORD *)this + 75) = v22;
  *((_OWORD *)this + 38) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_OWORD *)this + 38) = *((_OWORD *)a2 + 38);
  *((_OWORD *)this + 39) = *((_OWORD *)a2 + 39);
  *((_QWORD *)a2 + 78) = 0;
  *((_QWORD *)a2 + 79) = 7;
  *((_WORD *)a2 + 304) = 0;
  v25 = *((_QWORD *)a2 + 82);
  *((_QWORD *)a2 + 82) = 0;
  v26 = *((_QWORD *)a2 + 81);
  *((_QWORD *)a2 + 81) = 0;
  v27 = *((_QWORD *)a2 + 80);
  *((_QWORD *)a2 + 80) = 0;
  *((_QWORD *)this + 80) = v27;
  *((_QWORD *)this + 81) = v26;
  *((_QWORD *)this + 82) = v25;
  v28 = *((_QWORD *)a2 + 85);
  *((_QWORD *)a2 + 85) = 0;
  v29 = *((_QWORD *)a2 + 84);
  *((_QWORD *)a2 + 84) = 0;
  v30 = *((_QWORD *)a2 + 83);
  *((_QWORD *)a2 + 83) = 0;
  *((_QWORD *)this + 83) = v30;
  *((_QWORD *)this + 84) = v29;
  *((_QWORD *)this + 85) = v28;
  *((_OWORD *)this + 43) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 89) = 0;
  *((_OWORD *)this + 43) = *((_OWORD *)a2 + 43);
  *((_OWORD *)this + 44) = *((_OWORD *)a2 + 44);
  *((_QWORD *)a2 + 88) = 0;
  *((_QWORD *)a2 + 89) = 7;
  *((_WORD *)a2 + 344) = 0;
  return this;
}

// ==================== 0x18015cd78: Schema::Container::Container(void) ====================
struct Schema::Container *__fastcall Schema::Container::Container(Schema::Container *this)
{
  vmstd::optional<Schema::HvSocket::HvSocketSystemConfig> *v1; // rbx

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

// ==================== 0x1801637ac: Schema::Container::~Container(void) ====================
void __fastcall Schema::Container::~Container(Schema::Container *this)
{
  std::wstring::~wstring((Schema::Container *)((char *)this + 688));
  std::vector<Schema::Containers::Definition::DeviceExtension>::_Tidy((Schema::Container *)((char *)this + 664));
  std::vector<Schema::DeviceAssignment::Device>::_Tidy((Schema::Container *)((char *)this + 640));
  std::wstring::~wstring((Schema::Container *)((char *)this + 608));
  std::vector<Schema::Registry::RegistryKey>::_Tidy((Schema::Container *)((char *)this + 584));
  std::vector<Schema::Registry::RegistryValue>::_Tidy((Schema::Container *)((char *)this + 560));
  Schema::Containers::CredentialGuard::ContainerCredentialGuardState::~ContainerCredentialGuardState((Schema::Container *)((char *)this + 456));
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>,void *>>>(
    (Schema::Container *)((char *)this + 424),
    (Schema::Container *)((char *)this + 424),
    *(struct std::_Tree_node<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>, void *> **)(*((_QWORD *)this + 53) + 8LL));
  operator delete(*((void **)this + 53), (const std::nothrow_t *)0x78);
  std::wstring::~wstring((Schema::Container *)((char *)this + 392));
  std::wstring::~wstring((Schema::Container *)((char *)this + 360));
  std::vector<_GUID>::~vector<_GUID>((Schema::Container *)((char *)this + 336));
  std::wstring::~wstring((Schema::Container *)((char *)this + 304));
  std::wstring::~wstring((Schema::Container *)((char *)this + 272));
  std::wstring::~wstring((Schema::Container *)((char *)this + 240));
  std::vector<Schema::Containers::Resources::MappedPipe>::_Tidy((Schema::Container *)((char *)this + 136));
  std::vector<Schema::Containers::Resources::MappedDirectory>::_Tidy((Schema::Container *)((char *)this + 112));
  std::wstring::~wstring((Schema::Container *)((char *)this + 56));
  std::vector<Schema::Common::Resources::Layer>::_Tidy((Schema::Container *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x18016874c: Schema::Container::operator=(Schema::Container &&) ====================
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
    std::vector<Schema::Containers::Resources::MappedPipe>::_Tidy((Schema::Container *)((char *)this + 136));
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

