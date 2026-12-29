// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_Namespace.c
// Functions: 4

// ==================== 0x14002b27c: Schema::Containers::Definition::Namespace::Namespace(Schema::Containers::Definition::Namespace &&) ====================
struct Schema::Containers::Definition::Namespace *__fastcall Schema::Containers::Definition::Namespace::Namespace(
        Schema::Containers::Definition::Namespace *this,
        struct Schema::Containers::Definition::Namespace *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *((_BYTE *)a2 + 8) = 0;
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  *((_BYTE *)a2 + 24) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 7) = 7;
  *((_WORD *)a2 + 16) = 0;
  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  *((_BYTE *)a2 + 64) = 0;
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_BYTE *)this + 76) = *((_BYTE *)a2 + 76);
  *((_BYTE *)a2 + 76) = 0;
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 88) = *((_BYTE *)a2 + 88);
  *((_BYTE *)a2 + 88) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_QWORD *)a2 + 14) = 0;
  *((_QWORD *)a2 + 15) = 7;
  *((_WORD *)a2 + 48) = 0;
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 33);
  v4 = *((_QWORD *)a2 + 19);
  v5 = *((_QWORD *)a2 + 18);
  v6 = *((_QWORD *)a2 + 17);
  *((_QWORD *)a2 + 19) = 0;
  *((_QWORD *)a2 + 18) = 0;
  *((_QWORD *)a2 + 17) = 0;
  *((_QWORD *)this + 17) = v6;
  *((_QWORD *)this + 18) = v5;
  *((_QWORD *)this + 19) = v4;
  v7 = *((_QWORD *)a2 + 20);
  v8 = *((_QWORD *)a2 + 22);
  v9 = *((_QWORD *)a2 + 21);
  *((_QWORD *)a2 + 22) = 0;
  *((_QWORD *)a2 + 21) = 0;
  *((_QWORD *)a2 + 20) = 0;
  *((_QWORD *)this + 20) = v7;
  *((_QWORD *)this + 21) = v9;
  *((_QWORD *)this + 22) = v8;
  *((_BYTE *)this + 184) = *((_BYTE *)a2 + 184);
  *((_BYTE *)a2 + 184) = 0;
  v10 = *((_QWORD *)a2 + 26);
  v11 = *((_QWORD *)a2 + 25);
  v12 = *((_QWORD *)a2 + 24);
  *((_QWORD *)a2 + 26) = 0;
  *((_QWORD *)a2 + 25) = 0;
  *((_QWORD *)a2 + 24) = 0;
  *((_QWORD *)this + 24) = v12;
  *((_QWORD *)this + 25) = v11;
  *((_QWORD *)this + 26) = v10;
  *((_BYTE *)this + 216) = *((_BYTE *)a2 + 216);
  *((_BYTE *)a2 + 216) = 0;
  v13 = *((_QWORD *)a2 + 28);
  v14 = *((_QWORD *)a2 + 30);
  v15 = *((_QWORD *)a2 + 29);
  *((_QWORD *)a2 + 30) = 0;
  *((_QWORD *)a2 + 29) = 0;
  *((_QWORD *)a2 + 28) = 0;
  *((_QWORD *)this + 28) = v13;
  *((_QWORD *)this + 29) = v15;
  *((_QWORD *)this + 30) = v14;
  *((_BYTE *)this + 248) = *((_BYTE *)a2 + 248);
  *((_BYTE *)a2 + 248) = 0;
  *((_DWORD *)this + 64) = *((_DWORD *)a2 + 64);
  v16 = *((_QWORD *)a2 + 35);
  v17 = *((_QWORD *)a2 + 34);
  v18 = *((_QWORD *)a2 + 33);
  *((_QWORD *)a2 + 35) = 0;
  *((_QWORD *)a2 + 34) = 0;
  *((_QWORD *)a2 + 33) = 0;
  *((_QWORD *)this + 33) = v18;
  *((_QWORD *)this + 34) = v17;
  *((_QWORD *)this + 35) = v16;
  v19 = *((_QWORD *)a2 + 36);
  v20 = *((_QWORD *)a2 + 38);
  v21 = *((_QWORD *)a2 + 37);
  *((_QWORD *)a2 + 38) = 0;
  *((_QWORD *)a2 + 37) = 0;
  *((_QWORD *)a2 + 36) = 0;
  *((_QWORD *)this + 36) = v19;
  *((_QWORD *)this + 37) = v21;
  *((_QWORD *)this + 38) = v20;
  *((_BYTE *)this + 312) = *((_BYTE *)a2 + 312);
  *((_BYTE *)a2 + 312) = 0;
  v22 = *((_QWORD *)a2 + 42);
  v23 = *((_QWORD *)a2 + 41);
  v24 = *((_QWORD *)a2 + 40);
  *((_QWORD *)a2 + 42) = 0;
  *((_QWORD *)a2 + 41) = 0;
  *((_QWORD *)a2 + 40) = 0;
  *((_QWORD *)this + 40) = v24;
  *((_QWORD *)this + 41) = v23;
  *((_QWORD *)this + 42) = v22;
  v25 = *((_QWORD *)a2 + 45);
  v26 = *((_QWORD *)a2 + 44);
  v27 = *((_QWORD *)a2 + 43);
  *((_QWORD *)a2 + 45) = 0;
  *((_QWORD *)a2 + 44) = 0;
  *((_QWORD *)a2 + 43) = 0;
  *((_QWORD *)this + 43) = v27;
  *((_QWORD *)this + 44) = v26;
  *((_QWORD *)this + 45) = v25;
  v28 = *((_QWORD *)a2 + 46);
  v29 = *((_QWORD *)a2 + 48);
  v30 = *((_QWORD *)a2 + 47);
  *((_QWORD *)a2 + 48) = 0;
  *((_QWORD *)a2 + 47) = 0;
  *((_QWORD *)a2 + 46) = 0;
  *((_QWORD *)this + 46) = v28;
  *((_QWORD *)this + 47) = v30;
  *((_QWORD *)this + 48) = v29;
  *((_BYTE *)this + 392) = *((_BYTE *)a2 + 392);
  *((_BYTE *)a2 + 392) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_OWORD *)this + 25) = *((_OWORD *)a2 + 25);
  *((_OWORD *)this + 26) = *((_OWORD *)a2 + 26);
  *((_QWORD *)a2 + 52) = 0;
  *((_QWORD *)a2 + 53) = 7;
  *((_WORD *)a2 + 200) = 0;
  *((_BYTE *)this + 432) = *((_BYTE *)a2 + 432);
  *((_BYTE *)a2 + 432) = 0;
  *((_BYTE *)this + 440) = *((_BYTE *)a2 + 440);
  v31 = *((_QWORD *)a2 + 58);
  v32 = *((_QWORD *)a2 + 57);
  v33 = *((_QWORD *)a2 + 56);
  *((_QWORD *)a2 + 58) = 0;
  *((_QWORD *)a2 + 57) = 0;
  *((_QWORD *)a2 + 56) = 0;
  *((_QWORD *)this + 56) = v33;
  *((_QWORD *)this + 57) = v32;
  *((_QWORD *)this + 58) = v31;
  v34 = *((_QWORD *)a2 + 59);
  v35 = *((_QWORD *)a2 + 61);
  v36 = *((_QWORD *)a2 + 60);
  *((_QWORD *)a2 + 61) = 0;
  *((_QWORD *)a2 + 60) = 0;
  *((_QWORD *)a2 + 59) = 0;
  *((_QWORD *)this + 59) = v34;
  *((_QWORD *)this + 60) = v36;
  *((_QWORD *)this + 61) = v35;
  *((_BYTE *)this + 496) = *((_BYTE *)a2 + 496);
  *((_BYTE *)a2 + 496) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 0;
  *(_OWORD *)((char *)this + 504) = *(_OWORD *)((char *)a2 + 504);
  *(_OWORD *)((char *)this + 520) = *(_OWORD *)((char *)a2 + 520);
  *((_QWORD *)a2 + 65) = 0;
  *((_QWORD *)a2 + 66) = 7;
  *((_WORD *)a2 + 252) = 0;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_QWORD *)this + 69) = 0;
  *((_QWORD *)this + 70) = 0;
  *(_OWORD *)((char *)this + 536) = *(_OWORD *)((char *)a2 + 536);
  *(_OWORD *)((char *)this + 552) = *(_OWORD *)((char *)a2 + 552);
  *((_QWORD *)a2 + 69) = 0;
  *((_QWORD *)a2 + 70) = 7;
  *((_WORD *)a2 + 268) = 0;
  v37 = *((_QWORD *)a2 + 71);
  v38 = *((_QWORD *)a2 + 73);
  v39 = *((_QWORD *)a2 + 72);
  *((_QWORD *)a2 + 73) = 0;
  *((_QWORD *)a2 + 72) = 0;
  *((_QWORD *)a2 + 71) = 0;
  *((_QWORD *)this + 71) = v37;
  *((_QWORD *)this + 72) = v39;
  *((_QWORD *)this + 73) = v38;
  *((_BYTE *)this + 592) = *((_BYTE *)a2 + 592);
  *((_BYTE *)a2 + 592) = 0;
  return this;
}

// ==================== 0x14002b7f8: Schema::Containers::Definition::Namespace::Namespace(Schema::Containers::Definition::Namespace const &) ====================
// Hidden C++ exception states: #wind=17
Schema::Containers::Definition::Namespace *__fastcall Schema::Containers::Definition::Namespace::Namespace(
        Schema::Containers::Definition::Namespace *this,
        const Schema::Containers::Definition::Namespace *a2)
{
  __int64 *v4; // rsi
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rdi
  size_t v7; // rdi
  void *v8; // rax
  __int64 v9; // rdx
  void *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r13
  __int64 i; // r15
  __int64 *v15; // rsi
  unsigned __int64 v16; // rdi
  size_t v17; // rdi
  void *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r15
  __int64 j; // rdi

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 24);
  std::wstring::wstring(
    (Schema::Containers::Definition::Namespace *)((char *)this + 32),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 32));
  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_BYTE *)this + 76) = *((_BYTE *)a2 + 76);
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 88) = *((_BYTE *)a2 + 88);
  Schema::Containers::Definition::FilesystemNamespace::FilesystemNamespace(
    (Schema::Containers::Definition::Namespace *)((char *)this + 96),
    (__m128i **)a2 + 12);
  *((_BYTE *)this + 184) = *((_BYTE *)a2 + 184);
  v4 = (__int64 *)((char *)this + 192);
  v5 = nullptr;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  v6 = (__int64)(*((_QWORD *)a2 + 25) - *((_QWORD *)a2 + 24)) >> 6;
  if ( v6 != 0 )
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFLL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v7 = v6 << 6;
    if ( v7 < 0x1000 )
    {
      if ( v7 != 0 )
        v11 = operator new(v7);
      else
        v11 = nullptr;
    }
    else
    {
      if ( v7 + 39 < v7 )
        __scrt_throw_std_bad_array_new_length();
      v8 = operator new(v7 + 39);
      v10 = v8;
      if ( v8 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v9);
        __debugbreak();
      }
      v11 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v11 - 1) = v10;
    }
    *v4 = (__int64)v11;
    *((_QWORD *)this + 25) = v11;
    *((_QWORD *)this + 26) = (char *)v11 + v7;
    v12 = *v4;
    v13 = *((_QWORD *)a2 + 25);
    for ( i = *((_QWORD *)a2 + 24); i != v13; i += 64 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)i);
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v12 + 32),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(i + 32));
      v12 += 64;
    }
    *((_QWORD *)this + 25) = v12;
  }
  *((_BYTE *)this + 216) = *((_BYTE *)a2 + 216);
  v15 = (__int64 *)((char *)this + 224);
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  v16 = (__int64)(*((_QWORD *)a2 + 29) - *((_QWORD *)a2 + 28)) >> 6;
  if ( v16 != 0 )
  {
    if ( v16 > 0x3FFFFFFFFFFFFFFLL )
      std::vector<enum CCGSchema::CmsKind>::_Xlength();
    v17 = v16 << 6;
    if ( v17 < 0x1000 )
    {
      if ( v17 != 0 )
        v5 = operator new(v17);
    }
    else
    {
      if ( v17 + 39 < v17 )
        __scrt_throw_std_bad_array_new_length();
      v18 = operator new(v17 + 39);
      if ( v18 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v20, v19);
        __debugbreak();
      }
      v5 = (_QWORD *)(((unsigned __int64)v18 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v18;
    }
    *v15 = (__int64)v5;
    *((_QWORD *)this + 29) = v5;
    *((_QWORD *)this + 30) = (char *)v5 + v17;
    v21 = *v15;
    v22 = *((_QWORD *)a2 + 29);
    for ( j = *((_QWORD *)a2 + 28); j != v22; j += 64 )
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)j);
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v21 + 32),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(j + 32));
      v21 += 64;
    }
    *((_QWORD *)this + 29) = v21;
  }
  *((_BYTE *)this + 248) = *((_BYTE *)a2 + 248);
  *((_DWORD *)this + 64) = *((_DWORD *)a2 + 64);
  std::vector<Schema::Containers::Definition::ObjectSymlink>::vector<Schema::Containers::Definition::ObjectSymlink>(
    (Schema::Containers::Definition::Namespace *)((char *)this + 264),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 264));
  std::vector<Schema::Containers::Definition::ObjectDirectory>::vector<Schema::Containers::Definition::ObjectDirectory>(
    (Schema::Containers::Definition::Namespace *)((char *)this + 288),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 288));
  *((_BYTE *)this + 312) = *((_BYTE *)a2 + 312);
  Schema::Containers::Definition::RegistryNamespace::RegistryNamespace(
    (Schema::Containers::Definition::Namespace *)((char *)this + 320),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 320));
  *((_BYTE *)this + 392) = *((_BYTE *)a2 + 392);
  std::wstring::wstring(
    (Schema::Containers::Definition::Namespace *)((char *)this + 400),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 400));
  *((_BYTE *)this + 432) = *((_BYTE *)a2 + 432);
  Schema::Containers::Definition::DeviceNamespace::DeviceNamespace(
    (Schema::Containers::Definition::Namespace *)((char *)this + 440),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 440));
  *((_BYTE *)this + 496) = *((_BYTE *)a2 + 496);
  std::wstring::wstring(
    (Schema::Containers::Definition::Namespace *)((char *)this + 504),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 504));
  std::wstring::wstring(
    (Schema::Containers::Definition::Namespace *)((char *)this + 536),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 536));
  std::vector<std::wstring>::vector<std::wstring>(
    (Schema::Containers::Definition::Namespace *)((char *)this + 568),
    (const Schema::Containers::Definition::Namespace *)((char *)a2 + 568));
  *((_BYTE *)this + 592) = *((_BYTE *)a2 + 592);
  return this;
}

// ==================== 0x14002e5f8: Schema::Containers::Definition::Namespace::~Namespace(void) ====================
void __fastcall Schema::Containers::Definition::Namespace::~Namespace(Schema::Containers::Definition::Namespace *this)
{
  char *v1; // rbx

  v1 = (char *)this + 504;
  std::vector<std::wstring>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 568));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 32));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v1);
  std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 472));
  std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 448));
  std::wstring::~wstring((Schema::Containers::Definition::Namespace *)((char *)this + 400));
  std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 368));
  std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 344));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 320));
  std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 288));
  std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 264));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 224));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 192));
  std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 160));
  std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 136));
  std::wstring::~wstring((Schema::Containers::Definition::Namespace *)((char *)this + 96));
  std::wstring::~wstring((Schema::Containers::Definition::Namespace *)((char *)this + 32));
}

// ==================== 0x14003001c: Schema::Containers::Definition::Namespace::operator=(Schema::Containers::Definition::Namespace const &) ====================
Schema::Containers::Definition::Namespace *__fastcall Schema::Containers::Definition::Namespace::operator=(
        Schema::Containers::Definition::Namespace *this,
        const Schema::Containers::Definition::Namespace *a2)
{
  char v4; // r15
  char v5; // al
  Schema::Containers::Definition::Namespace *v6; // rdi
  const unsigned __int16 *v7; // rdx
  char v8; // al
  struct Schema::Containers::Definition::NamedPipeSymlink **v9; // rdx
  __m128i *v10; // rdi
  char v11; // al
  struct Schema::Containers::Definition::NamedPipeSymlink **v12; // rdx
  __m128i *v13; // rdi
  char v14; // al
  char v15; // al
  struct Schema::Containers::Definition::NamedPipeSymlink **v16; // rdi
  char v17; // al
  const unsigned __int16 *v18; // rdx
  char v19; // al
  char v20; // al
  char *v21; // rbx
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rdx
  _QWORD v25[8]; // [rsp+28h] [rbp-59h] BYREF
  __m128i v26; // [rsp+68h] [rbp-19h] BYREF
  __int64 v27; // [rsp+78h] [rbp-9h]
  __m128i v28; // [rsp+88h] [rbp+7h] BYREF
  __int64 v29; // [rsp+98h] [rbp+17h]
  __m128i v30; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+B0h] [rbp+2Fh]

  v4 = 1;
  if ( *((_BYTE *)a2 + 88) != 0 )
  {
    Schema::Containers::Definition::JobNamespace::operator=(this, a2);
    v5 = 1;
  }
  else
  {
    v26 = 0u;
    memset(v25, 0, 48);
    *(__int128 *)&v25[6] = _xmm;
    LOWORD(v25[4]) = 0;
    v27 = 0;
    Schema::Containers::Definition::JobNamespace::operator=(
      this,
      (struct Schema::Containers::Definition::JobNamespace *)v25);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25[4]);
    v5 = 0;
  }
  v6 = (const Schema::Containers::Definition::Namespace *)((char *)a2 + 96);
  *((_BYTE *)this + 88) = v5;
  if ( *((_BYTE *)a2 + 184) != 0 )
  {
    if ( (Schema::Containers::Definition::Namespace *)((char *)this + 96) != v6 )
    {
      v7 = (const unsigned __int16 *)((char *)a2 + 96);
      if ( *((_QWORD *)a2 + 15) > 7u )
        v7 = *(const unsigned __int16 **)v6;
      std::wstring::assign((Schema::Containers::Definition::Namespace *)((char *)this + 96), v7, *((_QWORD *)a2 + 14));
    }
    *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
    *((_DWORD *)this + 33) = *((_DWORD *)a2 + 33);
    if ( (char *)this + 136 != (char *)a2 + 136 )
      std::vector<Schema::Containers::Definition::FilesystemLayer>::_Assign_counted_range<Schema::Containers::Definition::FilesystemLayer *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 136),
        *((Schema::Containers::Definition::FilesystemLayer **)a2 + 17),
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a2 + 18) - *((_QWORD *)a2 + 17)) >> 4));
    if ( (char *)this + 160 != (char *)a2 + 160 )
      std::vector<Schema::Containers::Definition::BatchedBinding>::_Assign_counted_range<Schema::Containers::Definition::BatchedBinding *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 160),
        *((struct Schema::Containers::Definition::BatchedBinding **)a2 + 20),
        0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 21) - *((_QWORD *)a2 + 20)) >> 3));
    v8 = 1;
  }
  else
  {
    *(__int128 *)&v25[2] = _xmm;
    memset(&v25[4], 0, 32);
    *(_OWORD *)v25 = 0;
    LOWORD(v25[0]) = 0;
    v26 = 0;
    v27 = 0;
    Schema::Containers::Definition::FilesystemNamespace::operator=(
      (Schema::Containers::Definition::Namespace *)((char *)this + 96),
      (Schema::Containers::Definition::FilesystemNamespace *)v25);
    std::vector<Schema::Common::Resources::BatchedBinding>::_Tidy((std::vector<struct Schema::Common::Resources::BatchedBinding, class std::allocator<struct Schema::Common::Resources::BatchedBinding>> *)&v26);
    std::vector<Schema::Containers::Definition::FilesystemLayer>::_Tidy((std::vector<Schema::Containers::Definition::FilesystemLayer, class std::allocator<Schema::Containers::Definition::FilesystemLayer>> *)&v25[5]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
    v8 = 0;
  }
  v9 = (struct Schema::Containers::Definition::NamedPipeSymlink **)((char *)a2 + 192);
  *((_BYTE *)this + 184) = v8;
  v10 = (__m128i *)((char *)this + 192);
  if ( *((_BYTE *)a2 + 216) != 0 )
  {
    if ( v10 != (__m128i *)v9 )
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Assign_counted_range<Schema::Containers::Definition::NamedPipeSymlink *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 192),
        *v9,
        (__int64)(*((_QWORD *)a2 + 25) - *((_QWORD *)a2 + 24)) >> 6);
    v11 = 1;
  }
  else
  {
    v29 = 0;
    v28 = 0;
    if ( v10 != &v28 )
    {
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 192));
      v10->m128i_i64[0] = 0;
      *((_QWORD *)this + 25) = 0;
      *((_QWORD *)this + 26) = 0;
    }
    std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)&v28);
    v11 = 0;
  }
  *((_BYTE *)this + 216) = v11;
  v12 = (struct Schema::Containers::Definition::NamedPipeSymlink **)((char *)a2 + 224);
  v13 = (__m128i *)((char *)this + 224);
  if ( *((_BYTE *)a2 + 248) != 0 )
  {
    if ( v13 != (__m128i *)v12 )
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Assign_counted_range<Schema::Containers::Definition::NamedPipeSymlink *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 224),
        *v12,
        (__int64)(*((_QWORD *)a2 + 29) - *((_QWORD *)a2 + 28)) >> 6);
    v14 = 1;
  }
  else
  {
    v31 = 0;
    v30 = 0;
    if ( v13 != &v30 )
    {
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Schema::Containers::Definition::Namespace *)((char *)this + 224));
      v13->m128i_i64[0] = 0;
      *((_QWORD *)this + 29) = 0;
      *((_QWORD *)this + 30) = 0;
    }
    std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)&v30);
    v14 = 0;
  }
  *((_BYTE *)this + 248) = v14;
  if ( *((_BYTE *)a2 + 312) != 0 )
  {
    *((_DWORD *)this + 64) = *((_DWORD *)a2 + 64);
    if ( (char *)this + 264 != (char *)a2 + 264 )
      std::vector<Schema::Containers::Definition::ObjectSymlink>::_Assign_counted_range<Schema::Containers::Definition::ObjectSymlink *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 264),
        *((struct Schema::Containers::Definition::ObjectSymlink **)a2 + 33),
        0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 34) - *((_QWORD *)a2 + 33)) >> 4));
    if ( (char *)this + 288 != (char *)a2 + 288 )
      std::vector<Schema::Containers::Definition::ObjectDirectory>::_Assign_counted_range<Schema::Containers::Definition::ObjectDirectory *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 288),
        *((Schema::Containers::Definition::ObjectDirectory **)a2 + 36),
        0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)a2 + 37) - *((_QWORD *)a2 + 36)) >> 3));
    v15 = 1;
  }
  else
  {
    memset(v25, 0, 56);
    Schema::Containers::Definition::ObjectNamespace::operator=(
      (Schema::Containers::Definition::Namespace *)((char *)this + 256),
      (struct Schema::Containers::Definition::ObjectNamespace *)v25);
    std::vector<Schema::Containers::Definition::ObjectDirectory>::_Tidy((std::vector<struct Schema::Containers::Definition::ObjectDirectory, class std::allocator<struct Schema::Containers::Definition::ObjectDirectory>> *)&v25[4]);
    std::vector<Schema::Containers::Definition::ObjectSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::ObjectSymlink, class std::allocator<struct Schema::Containers::Definition::ObjectSymlink>> *)&v25[1]);
    v15 = 0;
  }
  *((_BYTE *)this + 312) = v15;
  v16 = (struct Schema::Containers::Definition::NamedPipeSymlink **)((char *)a2 + 320);
  if ( *((_BYTE *)a2 + 392) != 0 )
  {
    if ( (struct Schema::Containers::Definition::NamedPipeSymlink **)((char *)this + 320) != v16 )
      std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Assign_counted_range<Schema::Containers::Definition::NamedPipeSymlink *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 320),
        *v16,
        (__int64)(*((_QWORD *)a2 + 41) - *((_QWORD *)a2 + 40)) >> 6);
    if ( (char *)this + 344 != (char *)a2 + 344 )
      std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Assign_counted_range<Schema::Containers::Definition::RegistryRedirectionNode *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 344),
        *((struct Schema::Containers::Definition::RegistryRedirectionNode **)a2 + 43),
        0x4EC4EC4EC4EC4EC5LL * ((__int64)(*((_QWORD *)a2 + 44) - *((_QWORD *)a2 + 43)) >> 3));
    if ( (char *)this + 368 != (char *)a2 + 368 )
      std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Assign_counted_range<Schema::Containers::Definition::RegistryHiveStack *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 368),
        *((struct Schema::Containers::Definition::RegistryHiveStack **)a2 + 46),
        0x4EC4EC4EC4EC4EC5LL * ((__int64)(*((_QWORD *)a2 + 47) - *((_QWORD *)a2 + 46)) >> 3));
    v17 = 1;
  }
  else
  {
    v26.m128i_i64[0] = 0;
    memset(v25, 0, sizeof(v25));
    Schema::Containers::Definition::RegistryNamespace::operator=(
      (Schema::Containers::Definition::Namespace *)((char *)this + 320),
      (struct Schema::Containers::Definition::RegistryNamespace *)v25);
    std::vector<Schema::Containers::Definition::RegistryHiveStack>::_Tidy((std::vector<struct Schema::Containers::Definition::RegistryHiveStack, class std::allocator<struct Schema::Containers::Definition::RegistryHiveStack>> *)&v25[6]);
    std::vector<Schema::Containers::Definition::RegistryRedirectionNode>::_Tidy((std::vector<struct Schema::Containers::Definition::RegistryRedirectionNode, class std::allocator<struct Schema::Containers::Definition::RegistryRedirectionNode>> *)&v25[3]);
    std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((std::vector<struct Schema::Containers::Definition::NamedPipeSymlink, class std::allocator<struct Schema::Containers::Definition::NamedPipeSymlink>> *)v25);
    v17 = 0;
  }
  v18 = (const unsigned __int16 *)((char *)a2 + 400);
  *((_BYTE *)this + 392) = v17;
  if ( *((_BYTE *)a2 + 432) != 0 )
  {
    if ( (const unsigned __int16 *)((char *)this + 400) != v18 )
    {
      if ( *((_QWORD *)a2 + 53) > 7u )
        v18 = *(const unsigned __int16 **)v18;
      std::wstring::assign((Schema::Containers::Definition::Namespace *)((char *)this + 400), v18, *((_QWORD *)a2 + 52));
    }
    v19 = 1;
  }
  else
  {
    *(_OWORD *)v25 = 0;
    LOWORD(v25[0]) = 0;
    *(__int128 *)&v25[2] = _xmm;
    std::wstring::operator=(
      (Schema::Containers::Definition::Namespace *)((char *)this + 400),
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v25);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
    v19 = 0;
  }
  *((_BYTE *)this + 432) = v19;
  if ( *((_BYTE *)a2 + 496) != 0 )
  {
    *((_BYTE *)this + 440) = *((_BYTE *)a2 + 440);
    if ( (char *)this + 448 != (char *)a2 + 448 )
      std::vector<Schema::Containers::Definition::DeviceCategory>::_Assign_counted_range<Schema::Containers::Definition::DeviceCategory *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 448),
        *((Schema::Containers::Definition::DeviceCategory **)a2 + 56),
        0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 57) - *((_QWORD *)a2 + 56)) >> 3));
    if ( (char *)this + 472 != (char *)a2 + 472 )
      std::vector<Schema::Containers::Definition::DeviceInstance>::_Assign_counted_range<Schema::Containers::Definition::DeviceInstance *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 472),
        *((Schema::Containers::Definition::DeviceInstance **)a2 + 59),
        0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*((_QWORD *)a2 + 60) - *((_QWORD *)a2 + 59)) >> 3));
    v20 = 1;
  }
  else
  {
    memset(v25, 0, 56);
    Schema::Containers::Definition::DeviceNamespace::operator=(
      (Schema::Containers::Definition::Namespace *)((char *)this + 440),
      (Schema::Containers::Definition::DeviceNamespace *)v25);
    std::vector<Schema::Containers::Definition::DeviceInstance>::_Tidy((std::vector<Schema::Containers::Definition::DeviceInstance, class std::allocator<Schema::Containers::Definition::DeviceInstance>> *)&v25[4]);
    std::vector<Schema::Containers::Definition::DeviceCategory>::_Tidy((std::vector<Schema::Containers::Definition::DeviceCategory, class std::allocator<Schema::Containers::Definition::DeviceCategory>> *)&v25[1]);
    v20 = 0;
  }
  *((_BYTE *)this + 496) = v20;
  v21 = (char *)a2 + 504;
  if ( v21[88] != 0 )
  {
    if ( (char *)this + 504 != v21 )
    {
      v22 = (const unsigned __int16 *)v21;
      if ( *((_QWORD *)v21 + 3) > 7u )
        v22 = *(const unsigned __int16 **)v21;
      std::wstring::assign((Schema::Containers::Definition::Namespace *)((char *)this + 504), v22, *((_QWORD *)v21 + 2));
    }
    v23 = (const unsigned __int16 *)(v21 + 32);
    if ( (char *)this + 536 != v21 + 32 )
    {
      if ( *((_QWORD *)v21 + 7) > 7u )
        v23 = *(const unsigned __int16 **)v23;
      std::wstring::assign((Schema::Containers::Definition::Namespace *)((char *)this + 536), v23, *((_QWORD *)v21 + 6));
    }
    if ( (char *)this + 568 != v21 + 64 )
      std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
        (Schema::Containers::Definition::Namespace *)((char *)this + 568),
        *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v21
        + 8),
        (__int64)(*((_QWORD *)v21 + 9) - *((_QWORD *)v21 + 8)) >> 5);
  }
  else
  {
    *(__int128 *)&v25[2] = _xmm;
    *(_OWORD *)v25 = 0;
    LOWORD(v25[0]) = 0;
    *(_OWORD *)&v25[4] = 0;
    LOWORD(v25[4]) = 0;
    *(__int128 *)&v25[6] = _xmm;
    v26 = 0;
    v27 = 0;
    Schema::Containers::Definition::HostFiles::operator=(
      (Schema::Containers::Definition::Namespace *)((char *)this + 504),
      (struct Schema::Containers::Definition::HostFiles *)v25);
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v26);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25[4]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
    v4 = 0;
  }
  *((_BYTE *)this + 592) = v4;
  return this;
}

