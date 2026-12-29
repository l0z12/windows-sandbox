// Binary: CmService.dll
// Group:  Schema/Containers/Definition_Namespace.c
// Functions: 3

// ==================== 0x18015eed8: Schema::Containers::Definition::Namespace::Namespace(Schema::Containers::Definition::Namespace &&) ====================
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

// ==================== 0x18015f454: Schema::Containers::Definition::Namespace::Namespace(Schema::Containers::Definition::Namespace const &) ====================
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
  __int64 v13; // r12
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
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v7 = v6 << 6;
    if ( v7 < 0x1000 )
    {
      if ( v7 != 0 )
        v11 = DName::operator+=(v7);
      else
        v11 = nullptr;
    }
    else
    {
      if ( v7 + 39 < v7 )
        __scrt_throw_std_bad_array_new_length();
      v8 = DName::operator+=(v7 + 39);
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
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v17 = v16 << 6;
    if ( v17 < 0x1000 )
    {
      if ( v17 != 0 )
        v5 = DName::operator+=(v17);
    }
    else
    {
      if ( v17 + 39 < v17 )
        __scrt_throw_std_bad_array_new_length();
      v18 = DName::operator+=(v17 + 39);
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

// ==================== 0x180163e44: Schema::Containers::Definition::Namespace::~Namespace(void) ====================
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

