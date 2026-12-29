// Binary: CmService.dll
// Group:  Config/Containers/HNS_HNSEndpoint.c
// Functions: 4

// ==================== 0x180120618: Config::Containers::HNS::HNSEndpoint::HNSEndpoint(void) ====================
struct Config::Containers::HNS::HNSEndpoint *__fastcall Config::Containers::HNS::HNSEndpoint::HNSEndpoint(
        Config::Containers::HNS::HNSEndpoint *this)
{
  *(_OWORD *)this = 0;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 7;
  *((_WORD *)this + 8) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 7;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 7;
  *((_WORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 7;
  *((_WORD *)this + 76) = 0;
  *((_WORD *)this + 92) = 0;
  *((_BYTE *)this + 186) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 7;
  *((_WORD *)this + 96) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 7;
  *((_WORD *)this + 112) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 7;
  *((_WORD *)this + 128) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 7;
  *((_WORD *)this + 144) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 7;
  *((_WORD *)this + 160) = 0;
  *((_BYTE *)this + 352) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 7;
  *((_WORD *)this + 180) = 0;
  *((_BYTE *)this + 392) = 0;
  *((_OWORD *)this + 25) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 53) = 7;
  *((_WORD *)this + 200) = 0;
  *((_BYTE *)this + 432) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_BYTE *)this + 456) = 0;
  *(_DWORD *)((char *)this + 457) = 0;
  *(_WORD *)((char *)this + 461) = 0;
  *((_BYTE *)this + 463) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  *((_QWORD *)this + 63) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_WORD *)this + 268) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_OWORD *)this + 36) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 7;
  *((_WORD *)this + 288) = 0;
  *((_OWORD *)this + 38) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 7;
  *((_WORD *)this + 304) = 0;
  *((_WORD *)this + 320) = 0;
  *(_OWORD *)((char *)this + 644) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_DWORD *)this + 172) = 0;
  return this;
}

// ==================== 0x180120ad0: Config::Containers::HNS::HNSEndpoint::~HNSEndpoint(void) ====================
void __fastcall Config::Containers::HNS::HNSEndpoint::~HNSEndpoint(Config::Containers::HNS::HNSEndpoint *this)
{
  std::vector<_GUID>::~vector<_GUID>((Config::Containers::HNS::HNSEndpoint *)((char *)this + 664));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 608));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 576));
  std::vector<std::wstring>::_Tidy((Config::Containers::HNS::HNSEndpoint *)((char *)this + 512));
  std::vector<Config::Containers::HNS::HNSNamespaceResource>::_Tidy((Config::Containers::HNS::HNSEndpoint *)((char *)this + 464));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 400));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 360));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 320));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 288));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 256));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 224));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 192));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 152));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 120));
  std::vector<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>::_Tidy((Config::Containers::HNS::HNSEndpoint *)((char *)this + 96));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 64));
  std::wstring::~wstring((Config::Containers::HNS::HNSEndpoint *)((char *)this + 16));
}

// ==================== 0x18015e4f4: Config::Containers::HNS::HNSEndpoint::HNSEndpoint(Config::Containers::HNS::HNSEndpoint const &) ====================
// Hidden C++ exception states: #wind=17
Config::Containers::HNS::HNSEndpoint *__fastcall Config::Containers::HNS::HNSEndpoint::HNSEndpoint(
        Config::Containers::HNS::HNSEndpoint *this,
        const Config::Containers::HNS::HNSEndpoint *a2)
{
  unsigned __int64 v4; // rbx
  size_t v5; // rbx
  void *v6; // rax
  __int64 v7; // rdx
  void *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // r8
  _QWORD *v11; // r10
  _QWORD *v12; // r9
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  struct Config::Containers::HNS::HNSNamespaceResource **v17; // rdi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbx
  void *v20; // rax
  __int64 v21; // rdx
  void *v22; // rcx
  struct Config::Containers::HNS::HNSNamespaceResource *v23; // rax
  unsigned __int64 v24; // rbx
  size_t v25; // rbx
  void *v26; // rax
  __int64 v27; // rdx
  void *v28; // rcx
  _QWORD *v29; // rax
  char *v30; // rdi
  const void *v31; // rdx
  size_t v32; // rbx
  Config::Containers::HNS::HNSEndpoint *v34; // [rsp+60h] [rbp+8h] BYREF
  char *v35; // [rsp+68h] [rbp+10h]

  v34 = this;
  *(__m128i *)this = *(__m128i *)a2;
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 16),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 16));
  *((__m128i *)this + 3) = *((__m128i *)a2 + 3);
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 64),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 64));
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  v4 = (__int64)(*((_QWORD *)a2 + 13) - *((_QWORD *)a2 + 12)) >> 6;
  if ( v4 != 0 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFLL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v5 = v4 << 6;
    if ( v5 < 0x1000 )
    {
      if ( v5 != 0 )
        v9 = DName::operator+=(v5);
      else
        v9 = nullptr;
    }
    else
    {
      if ( v5 + 39 < v5 )
        __scrt_throw_std_bad_array_new_length();
      v6 = DName::operator+=(v5 + 39);
      v8 = v6;
      if ( v6 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v7);
        __debugbreak();
      }
      v9 = (_QWORD *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v9 - 1) = v8;
    }
    *((_QWORD *)this + 12) = v9;
    *((_QWORD *)this + 13) = v9;
    *((_QWORD *)this + 14) = (char *)v9 + v5;
    v10 = *((_QWORD **)this + 12);
    v11 = *((_QWORD **)a2 + 13);
    v12 = *((_QWORD **)a2 + 12);
    if ( v12 != v11 )
    {
      v13 = v10 + 5;
      v14 = v12 + 5;
      do
      {
        *v10 = 0;
        *(v13 - 4) = 0;
        v15 = *(v14 - 4);
        if ( v15 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
        *v10 = *v12;
        *(v13 - 4) = *(v14 - 4);
        *(v13 - 3) = 0;
        *(v13 - 2) = 0;
        v16 = *(v14 - 2);
        if ( v16 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
        *(v13 - 3) = *(v14 - 3);
        *(v13 - 2) = *(v14 - 2);
        *(v13 - 1) = 0;
        *v13 = 0;
        if ( *v14 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(*v14 + 8LL));
        *(v13 - 1) = *(v14 - 1);
        *v13 = *v14;
        v13[1] = v14[1];
        *((_DWORD *)v13 + 4) = *((_DWORD *)v14 + 4);
        v10 += 8;
        v13 += 8;
        v12 += 8;
        v14 += 8;
      }
      while ( v12 != v11 );
    }
    *((_QWORD *)this + 13) = v10;
  }
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 120),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 120));
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 152),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 152));
  *((_BYTE *)this + 184) = *((_BYTE *)a2 + 184);
  *((_BYTE *)this + 185) = *((_BYTE *)a2 + 185);
  *((_BYTE *)this + 186) = *((_BYTE *)a2 + 186);
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 192),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 192));
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 224),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 224));
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 256),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 256));
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 288),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 288));
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 320),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 320));
  *((_BYTE *)this + 352) = *((_BYTE *)a2 + 352);
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 360),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 360));
  *((_BYTE *)this + 392) = *((_BYTE *)a2 + 392);
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 400),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 400));
  *((_BYTE *)this + 432) = *((_BYTE *)a2 + 432);
  v35 = (char *)this + 440;
  *(__m128i *)((char *)this + 440) = *(__m128i *)((char *)a2 + 440);
  *((_BYTE *)this + 456) = *((_BYTE *)a2 + 456);
  v17 = (struct Config::Containers::HNS::HNSNamespaceResource **)((char *)this + 464);
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = 0;
  v18 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a2 + 59) - *((_QWORD *)a2 + 58)) >> 5);
  if ( v18 != 0 )
  {
    if ( v18 > 0x2AAAAAAAAAAAAAALL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v19 = 32 * ((__int64)(*((_QWORD *)a2 + 59) - *((_QWORD *)a2 + 58)) >> 5);
    if ( v19 < 0x1000 )
    {
      if ( v19 != 0 )
        v23 = (struct Config::Containers::HNS::HNSNamespaceResource *)DName::operator+=(
                                                                        32
                                                                      * ((__int64)(*((_QWORD *)a2 + 59)
                                                                                 - *((_QWORD *)a2 + 58)) >> 5));
      else
        v23 = nullptr;
    }
    else
    {
      if ( v19 + 39 < v19 )
        __scrt_throw_std_bad_array_new_length();
      v20 = DName::operator+=(v19 + 39);
      v22 = v20;
      if ( v20 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v21);
        __debugbreak();
      }
      v23 = (struct Config::Containers::HNS::HNSNamespaceResource *)(((unsigned __int64)v20 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v23 - 1) = v22;
    }
    *v17 = v23;
    *((_QWORD *)this + 59) = v23;
    *((_QWORD *)this + 60) = (char *)v23 + v19;
    *((_QWORD *)this + 59) = std::_Uninitialized_copy<Config::Containers::HNS::HNSNamespaceResource *,Config::Containers::HNS::HNSNamespaceResource *,std::allocator<Config::Containers::HNS::HNSNamespaceResource>>(
                               *((struct Config::Containers::HNS::HNSNamespaceResource **)a2 + 58),
                               *((struct Config::Containers::HNS::HNSNamespaceResource **)a2 + 59),
                               *v17,
                               (Config::Containers::HNS::HNSEndpoint *)((char *)this + 464));
  }
  *(__m128i *)((char *)this + 488) = *(__m128i *)((char *)a2 + 488);
  *((_DWORD *)this + 126) = *((_DWORD *)a2 + 126);
  std::vector<std::wstring>::vector<std::wstring>(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 512),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 512));
  *((_WORD *)this + 268) = *((_WORD *)a2 + 268);
  v35 = (char *)this + 544;
  *((__m128i *)this + 34) = *((__m128i *)a2 + 34);
  *((_QWORD *)this + 70) = *((_QWORD *)a2 + 70);
  *((_DWORD *)this + 142) = *((_DWORD *)a2 + 142);
  *((_DWORD *)this + 143) = *((_DWORD *)a2 + 143);
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 576),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 576));
  std::wstring::wstring(
    (Config::Containers::HNS::HNSEndpoint *)((char *)this + 608),
    (const Config::Containers::HNS::HNSEndpoint *)((char *)a2 + 608));
  *((_WORD *)this + 320) = *((_WORD *)a2 + 320);
  *(__m128i *)((char *)this + 644) = *(__m128i *)((char *)a2 + 644);
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  v24 = (__int64)(*((_QWORD *)a2 + 84) - *((_QWORD *)a2 + 83)) >> 4;
  if ( v24 != 0 )
  {
    if ( v24 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v25 = 16 * v24;
    if ( v25 < 0x1000 )
    {
      if ( v25 != 0 )
        v29 = DName::operator+=(v25);
      else
        v29 = nullptr;
    }
    else
    {
      if ( v25 + 39 < v25 )
        __scrt_throw_std_bad_array_new_length();
      v26 = DName::operator+=(v25 + 39);
      v28 = v26;
      if ( v26 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v27);
        __debugbreak();
      }
      v29 = (_QWORD *)(((unsigned __int64)v26 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v29 - 1) = v28;
    }
    *((_QWORD *)this + 83) = v29;
    *((_QWORD *)this + 84) = v29;
    *((_QWORD *)this + 85) = &v29[v25 / 8];
    v30 = *((char **)this + 83);
    v31 = *((const void **)a2 + 83);
    v32 = *((_QWORD *)a2 + 84) - (_QWORD)v31;
    memmove_0(v30, v31, v32);
    *((_QWORD *)this + 84) = &v30[v32 & 0xFFFFFFFFFFFFFFF0uLL];
    v34 = nullptr;
    std::_Tidy_guard<std::vector<_GUID>>::~_Tidy_guard<std::vector<_GUID>>((std::_Tidy_guard<class std::vector<_GUID, class std::allocator<_GUID>>> *)&v34);
  }
  *((_DWORD *)this + 172) = *((_DWORD *)a2 + 172);
  return this;
}

// ==================== 0x18018ee58: Config::Containers::HNS::HNSEndpoint::HNSEndpoint(Config::Containers::HNS::HNSEndpoint &&) ====================
Config::Containers::HNS::HNSEndpoint *__fastcall Config::Containers::HNS::HNSEndpoint::HNSEndpoint(
        Config::Containers::HNS::HNSEndpoint *this,
        Config::Containers::HNS::HNSEndpoint *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  *(__m128i *)this = *(__m128i *)a2;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)a2 + 5) = 7;
  *((_WORD *)a2 + 8) = 0;
  *((__m128i *)this + 3) = *((__m128i *)a2 + 3);
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_QWORD *)a2 + 10) = 0;
  *((_QWORD *)a2 + 11) = 7;
  *((_WORD *)a2 + 32) = 0;
  v4 = *((_QWORD *)a2 + 12);
  v5 = *((_QWORD *)a2 + 14);
  v6 = *((_QWORD *)a2 + 13);
  *((_QWORD *)a2 + 14) = 0;
  *((_QWORD *)a2 + 13) = 0;
  *((_QWORD *)a2 + 12) = 0;
  *((_QWORD *)this + 12) = v4;
  *((_QWORD *)this + 13) = v6;
  *((_QWORD *)this + 14) = v5;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *(_OWORD *)((char *)this + 120) = *(_OWORD *)((char *)a2 + 120);
  *(_OWORD *)((char *)this + 136) = *(_OWORD *)((char *)a2 + 136);
  *((_QWORD *)a2 + 17) = 0;
  *((_QWORD *)a2 + 18) = 7;
  *((_WORD *)a2 + 60) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *(_OWORD *)((char *)this + 152) = *(_OWORD *)((char *)a2 + 152);
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  *((_QWORD *)a2 + 21) = 0;
  *((_QWORD *)a2 + 22) = 7;
  *((_WORD *)a2 + 76) = 0;
  *((_BYTE *)this + 184) = *((_BYTE *)a2 + 184);
  *((_BYTE *)this + 185) = *((_BYTE *)a2 + 185);
  *((_BYTE *)this + 186) = *((_BYTE *)a2 + 186);
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_OWORD *)this + 12) = *((_OWORD *)a2 + 12);
  *((_OWORD *)this + 13) = *((_OWORD *)a2 + 13);
  *((_QWORD *)a2 + 26) = 0;
  *((_QWORD *)a2 + 27) = 7;
  *((_WORD *)a2 + 96) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_OWORD *)this + 14) = *((_OWORD *)a2 + 14);
  *((_OWORD *)this + 15) = *((_OWORD *)a2 + 15);
  *((_QWORD *)a2 + 30) = 0;
  *((_QWORD *)a2 + 31) = 7;
  *((_WORD *)a2 + 112) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 16) = *((_OWORD *)a2 + 16);
  *((_OWORD *)this + 17) = *((_OWORD *)a2 + 17);
  *((_QWORD *)a2 + 34) = 0;
  *((_QWORD *)a2 + 35) = 7;
  *((_WORD *)a2 + 128) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_OWORD *)this + 18) = *((_OWORD *)a2 + 18);
  *((_OWORD *)this + 19) = *((_OWORD *)a2 + 19);
  *((_QWORD *)a2 + 38) = 0;
  *((_QWORD *)a2 + 39) = 7;
  *((_WORD *)a2 + 144) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 20) = *((_OWORD *)a2 + 20);
  *((_OWORD *)this + 21) = *((_OWORD *)a2 + 21);
  *((_QWORD *)a2 + 42) = 0;
  *((_QWORD *)a2 + 43) = 7;
  *((_WORD *)a2 + 160) = 0;
  *((_BYTE *)this + 352) = *((_BYTE *)a2 + 352);
  *(_OWORD *)((char *)this + 360) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 360) = *(_OWORD *)((char *)a2 + 360);
  *(_OWORD *)((char *)this + 376) = *(_OWORD *)((char *)a2 + 376);
  *((_QWORD *)a2 + 47) = 0;
  *((_QWORD *)a2 + 48) = 7;
  *((_WORD *)a2 + 180) = 0;
  *((_BYTE *)this + 392) = *((_BYTE *)a2 + 392);
  *((_OWORD *)this + 25) = 0;
  *((_QWORD *)this + 52) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_OWORD *)this + 25) = *((_OWORD *)a2 + 25);
  *((_OWORD *)this + 26) = *((_OWORD *)a2 + 26);
  *((_QWORD *)a2 + 52) = 0;
  *((_QWORD *)a2 + 53) = 7;
  *((_WORD *)a2 + 200) = 0;
  *((_BYTE *)this + 432) = *((_BYTE *)a2 + 432);
  *(__m128i *)((char *)this + 440) = *(__m128i *)((char *)a2 + 440);
  *((_BYTE *)this + 456) = *((_BYTE *)a2 + 456);
  v7 = *((_QWORD *)a2 + 60);
  v8 = *((_QWORD *)a2 + 59);
  v9 = *((_QWORD *)a2 + 58);
  *((_QWORD *)a2 + 60) = 0;
  *((_QWORD *)a2 + 59) = 0;
  *((_QWORD *)a2 + 58) = 0;
  *((_QWORD *)this + 58) = v9;
  *((_QWORD *)this + 59) = v8;
  *((_QWORD *)this + 60) = v7;
  *(__m128i *)((char *)this + 488) = *(__m128i *)((char *)a2 + 488);
  *((_DWORD *)this + 126) = *((_DWORD *)a2 + 126);
  v10 = *((_QWORD *)a2 + 64);
  v11 = *((_QWORD *)a2 + 66);
  v12 = *((_QWORD *)a2 + 65);
  *((_QWORD *)a2 + 66) = 0;
  *((_QWORD *)a2 + 65) = 0;
  *((_QWORD *)a2 + 64) = 0;
  *((_QWORD *)this + 64) = v10;
  *((_QWORD *)this + 65) = v12;
  *((_QWORD *)this + 66) = v11;
  *((_WORD *)this + 268) = *((_WORD *)a2 + 268);
  *((__m128i *)this + 34) = *((__m128i *)a2 + 34);
  *((_QWORD *)this + 70) = *((_QWORD *)a2 + 70);
  *((_DWORD *)this + 142) = *((_DWORD *)a2 + 142);
  *((_DWORD *)this + 143) = *((_DWORD *)a2 + 143);
  *((_OWORD *)this + 36) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_OWORD *)this + 36) = *((_OWORD *)a2 + 36);
  *((_OWORD *)this + 37) = *((_OWORD *)a2 + 37);
  *((_QWORD *)a2 + 74) = 0;
  *((_QWORD *)a2 + 75) = 7;
  *((_WORD *)a2 + 288) = 0;
  *((_OWORD *)this + 38) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_OWORD *)this + 38) = *((_OWORD *)a2 + 38);
  *((_OWORD *)this + 39) = *((_OWORD *)a2 + 39);
  *((_QWORD *)a2 + 78) = 0;
  *((_QWORD *)a2 + 79) = 7;
  *((_WORD *)a2 + 304) = 0;
  *((_WORD *)this + 320) = *((_WORD *)a2 + 320);
  *(__m128i *)((char *)this + 644) = *(__m128i *)((char *)a2 + 644);
  v13 = *((_QWORD *)a2 + 83);
  v14 = *((_QWORD *)a2 + 85);
  v15 = *((_QWORD *)a2 + 84);
  *((_QWORD *)a2 + 85) = 0;
  *((_QWORD *)a2 + 84) = 0;
  *((_QWORD *)a2 + 83) = 0;
  *((_QWORD *)this + 83) = v13;
  *((_QWORD *)this + 84) = v15;
  *((_QWORD *)this + 85) = v14;
  *((_DWORD *)this + 172) = *((_DWORD *)a2 + 172);
  return this;
}

