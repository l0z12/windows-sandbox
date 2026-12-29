// Binary: vmchipset.dll
// Group:  BiosNvramRepository.c
// Functions: 8

// ==================== 0x18008e970: BiosNvramRepository::Close(void) ====================
void __fastcall BiosNvramRepository::Close(BiosNvramRepository *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18008e990: BiosNvramRepository::Commit(void) ====================
__int64 __fastcall BiosNvramRepository::Commit(BiosNvramRepository *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 152LL))(*((_QWORD *)this + 1));
}

// ==================== 0x18008e9b0: BiosNvramRepository::DeleteAllVariables(void) ====================
__int64 __fastcall BiosNvramRepository::DeleteAllVariables(BiosNvramRepository *this)
{
  __int64 v2; // rcx
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 1);
  try
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 296LL))(v2);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DB,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)(unsigned int)v3,
        v6);
    BiosNvramRepository::SetLastUpdateTime(this);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E4,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x18008ea10: BiosNvramRepository::DeleteVariable(ushort const *,_GUID const &) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall BiosNvramRepository::DeleteVariable(
        struct IVirtualDeviceRepository **this,
        const unsigned __int16 *a2,
        const _GUID *a3)
{
  const unsigned __int16 *v6; // rax
  __int64 (__fastcall *v7)(__int64, const unsigned __int16 *, int *); // r9
  __int64 v8; // r10
  int v9; // eax
  const char *v10; // r9
  __int64 result; // rax
  const unsigned __int16 *v12; // rax
  unsigned int v13; // esi
  int v14; // r14d
  int v15; // eax
  unsigned int v16; // edi
  const unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rax
  __int64 (__fastcall *v19)(__int64, const unsigned __int16 *); // r9
  __int64 v20; // r10
  int v21; // eax
  const unsigned __int16 *v22; // rax
  wchar_t *v23; // rax
  const unsigned __int16 *v24; // rax
  __int64 (__fastcall *v25)(__int64, const unsigned __int16 *, int *); // r9
  __int64 v26; // r10
  int v27; // eax
  const unsigned __int16 *v28; // rax
  const unsigned __int16 *v29; // rax
  __int64 (__fastcall *v30)(__int64, const unsigned __int16 *); // r8
  __int64 v31; // r9
  int v32; // eax
  const unsigned __int16 *v33; // rdx
  __int64 (__fastcall *v34)(__int64, const unsigned __int16 *); // r9
  __int64 v35; // r10
  int v36; // eax
  const unsigned __int16 *v37; // rdx
  __int64 (__fastcall *v38)(__int64, const unsigned __int16 *); // r8
  __int64 v39; // r9
  int v40; // eax
  int v41; // [rsp+20h] [rbp-F8h]
  const char *v42; // [rsp+28h] [rbp-F0h]
  unsigned __int16 *v43; // [rsp+30h] [rbp-E8h] BYREF
  int v44; // [rsp+38h] [rbp-E0h] BYREF
  _OWORD v45[2]; // [rsp+40h] [rbp-D8h] BYREF
  _OWORD v46[2]; // [rsp+60h] [rbp-B8h] BYREF
  _OWORD v47[2]; // [rsp+80h] [rbp-98h] BYREF
  __m128i v48[2]; // [rsp+A0h] [rbp-78h] BYREF
  __m128i v49[2]; // [rsp+C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v43 = nullptr;
  v45[0] = 0;
  v45[1] = _xmm;
  LOWORD(v45[0]) = 0;
  v46[0] = 0;
  v46[1] = _xmm;
  LOWORD(v46[0]) = 0;
  v48[0] = 0;
  v48[1] = (__m128i)_xmm;
  v48[0].m128i_i16[0] = 0;
  v44 = 0;
  v49[0] = 0;
  v49[1] = (__m128i)_xmm;
  v49[0].m128i_i16[0] = 0;
  try
  {
    BiosNvramRepository::GenerateFullName(
      a2,
      a3,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v49);
    BiosNvramRepository::GenerateRootKey(
      a2,
      a3,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
      L"/index");
    v6 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
    v9 = v7(v8, v6, &v44);
    if ( (unsigned int)RepositoryKeyFound(v9) != 0 )
    {
      v12 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
      GetInt32Value(*(this + 1), v12, (unsigned int *)&v43);
      GetInt32Value(*(this + 1), L"nvram/map_max_index", (unsigned int *)&v43 + 1);
      v13 = HIDWORD(v43) - 1;
      v14 = HIDWORD(v43) - 1;
      v15 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)*(this + 1) + 256LL))(
              *(this + 1),
              L"nvram/map_max_index",
              (unsigned int)(HIDWORD(v43) - 1));
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x274,
          (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
          (const char *)(unsigned int)v15,
          v41);
      v16 = (unsigned int)v43;
      if ( v14 != (_DWORD)v43 )
      {
        v47[0] = 0;
        v47[1] = _xmm;
        LOWORD(v47[0]) = 0;
        Vml::FormatString(
          (Vml *)v46,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"nvram/map/index%d",
          (const unsigned __int16 *)v13);
        v17 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
        GetStringValue(
          *(this + 1),
          v17,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
        Vml::FormatString(
          (Vml *)v46,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"nvram/map/index%d",
          (const unsigned __int16 *)v16);
        std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
        v18 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
        v21 = v19(v20, v18);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x286,
            (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
            (const char *)(unsigned int)v21,
            v41);
        v22 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
        BiosNvramRepository::GenerateRootKey(
          v22,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
        std::wstring::append(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
          L"/index");
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_516562235>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_516562235> *)&`wil::Feature<__WilFeatureTraits_Feature_516562235>::GetImpl'::`2'::impl)
          || (v23 = (wchar_t *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47),
              (unsigned __int8)RequiresHashedRootKey(v23) == 0)
          || (v24 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45),
              v27 = v25(v26, v24, &v44),
              (unsigned int)RepositoryKeyFound(v27) != 0)
          && (LODWORD(v43) = 0,
              v28 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45),
              GetInt32Value(*(this + 1), v28, (unsigned int *)&v43),
              (_DWORD)v43 == v13) )
        {
          v33 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
          v36 = v34(v35, v33);
          if ( v36 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2A7,
              (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
              (const char *)(unsigned int)v36,
              v41);
        }
        else
        {
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0x2A0,
            (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
            (const char *)0x80070002LL,
            (int)"Moving stale legacy NVRAM map entry without updating a hashed record.",
            v42);
        }
        v16 = v13;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
      }
      Vml::FormatString(
        (Vml *)v46,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"nvram/map/index%d",
        (const unsigned __int16 *)v16);
      v29 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
      v32 = v30(v31, v29);
      if ( v32 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2B4,
          (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
          (const char *)(unsigned int)v32,
          v41);
      v37 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
      v40 = v38(v39, v37);
      if ( v40 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2B9,
          (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
          (const char *)(unsigned int)v40,
          v41);
      BiosNvramRepository::SetLastUpdateTime((BiosNvramRepository *)this);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v49);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
      result = 0;
    }
    else
    {
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v49);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
      result = 2147942402LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C2,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18008f540: BiosNvramRepository::GetLastUpdateTime(_SYSTEMTIME *) ====================
__int64 __fastcall BiosNvramRepository::GetLastUpdateTime(BiosNvramRepository *this, _SYSTEMTIME *a2)
{
  int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2FD,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)0x80070057LL,
        v5);
    v2 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _SYSTEMTIME *, __int64))(**((_QWORD **)this + 1) + 168LL))(
           *((_QWORD *)this + 1),
           L"nvram/last_update_time",
           a2,
           16);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x305,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)(unsigned int)v2,
        v5);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x309,
                           (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x18008f9d0: BiosNvramRepository::GetVariable(ushort const *,_GUID const &,uint *,_EFI_TIME *,uchar *,uint *) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall BiosNvramRepository::GetVariable(
        struct IVirtualDeviceRepository **this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        unsigned int *a4,
        struct _EFI_TIME *a5,
        unsigned __int8 *a6,
        unsigned int *a7)
{
  const unsigned __int16 *v9; // rax
  __int64 (__fastcall *v10)(__int64, const unsigned __int16 *, unsigned int *); // r9
  __int64 v11; // r10
  int v12; // eax
  const unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // rax
  __int64 (__fastcall *v16)(__int64, const unsigned __int16 *, struct _EFI_TIME *, __int64); // r10
  __int64 v17; // r11
  int v18; // eax
  const unsigned __int16 *v19; // rax
  __int64 (__fastcall *v20)(__int64, const unsigned __int16 *, unsigned int *); // r9
  __int64 v21; // r10
  int v22; // eax
  unsigned int v23; // eax
  const unsigned __int16 *v24; // rax
  __int64 (__fastcall *v25)(__int64, const unsigned __int16 *, unsigned __int8 *, _QWORD); // r10
  __int64 v26; // r11
  int v27; // eax
  int v28; // [rsp+20h] [rbp-D8h]
  unsigned int v29; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v30; // [rsp+34h] [rbp-C4h] BYREF
  _OWORD v31[2]; // [rsp+38h] [rbp-C0h] BYREF
  _OWORD v32[2]; // [rsp+58h] [rbp-A0h] BYREF
  __m128i v33[2]; // [rsp+78h] [rbp-80h] BYREF
  __m128i v34[2]; // [rsp+98h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v31[0] = 0;
  v31[1] = _xmm;
  LOWORD(v31[0]) = 0;
  v34[0] = 0;
  v34[1] = (__m128i)_xmm;
  v34[0].m128i_i16[0] = 0;
  v33[0] = 0;
  v33[1] = (__m128i)_xmm;
  v33[0].m128i_i16[0] = 0;
  v32[0] = 0;
  v32[1] = _xmm;
  LOWORD(v32[0]) = 0;
  v30 = 0;
  v29 = 0;
  BiosNvramRepository::GenerateRootKey(
    a2,
    a3,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31,
    L"/data");
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34,
    L"/attributes");
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
    L"/index");
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
    L"/timestamp");
  v9 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
  v12 = v10(v11, v9, &v30);
  if ( (unsigned int)RepositoryKeyFound(v12) == 0 )
  {
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
    return 2147942402LL;
  }
  v14 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  GetInt32Value(*(this + 1), v14, &v29);
  *a4 = v29;
  if ( a5 != nullptr )
  {
    v15 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    v18 = v16(v17, v15, a5, 16);
    if ( (unsigned int)RepositoryKeyFound(v18) == 0 )
      *(_OWORD *)a5 = 0;
  }
  v19 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  v22 = v20(v21, v19, &v30);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x113,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
      (const char *)(unsigned int)v22,
      v28);
  if ( a6 != nullptr )
  {
    v24 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
    v27 = v25(v26, v24, a6, *a7);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)(unsigned int)v27,
        v28);
    v23 = v30;
  }
  else
  {
    v23 = v30;
    if ( v30 != 0 )
    {
      *a7 = v30;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
      return 2147942522LL;
    }
  }
  *a7 = v23;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  return 0;
}

// ==================== 0x18008fe30: BiosNvramRepository::SetLastUpdateTime(void) ====================
void __fastcall BiosNvramRepository::SetLastUpdateTime(BiosNvramRepository *this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-38h]
  struct _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  SystemTime = 0;
  GetSystemTime(&SystemTime);
  v2 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, struct _SYSTEMTIME *, __int64))(**((_QWORD **)this + 1)
                                                                                         + 232LL))(
         *((_QWORD *)this + 1),
         L"nvram/last_update_time",
         &SystemTime,
         16);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F5,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
      (const char *)(unsigned int)v2,
      v3);
}

// ==================== 0x18008fec0: BiosNvramRepository::SetVariable(ushort const *,_GUID const &,uint,_EFI_TIME const *,uchar const *,uint) ====================
// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall BiosNvramRepository::SetVariable(
        BiosNvramRepository *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        unsigned int a4,
        const struct _EFI_TIME *a5,
        const unsigned __int8 *a6,
        unsigned int a7)
{
  __int64 v7; // r12
  const unsigned __int16 *v11; // rax
  __int64 (__fastcall *v12)(__int64, const unsigned __int16 *, int *); // r9
  __int64 v13; // r10
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  const unsigned __int16 *v17; // rax
  __int64 (__fastcall *v18)(__int64, const unsigned __int16 *); // r9
  __int64 v19; // r10
  int v20; // eax
  const unsigned __int16 *v21; // rax
  __int64 (__fastcall *v22)(__int64, const unsigned __int16 *); // r9
  __int64 v23; // r10
  int v24; // eax
  int v25; // eax
  const unsigned __int16 *v26; // rax
  __int64 (__fastcall *v27)(__int64, const unsigned __int16 *, const unsigned __int8 *, _QWORD); // r10
  __int64 v28; // r11
  int v29; // eax
  const unsigned __int16 *v30; // rax
  __int64 (__fastcall *v31)(__int64, const unsigned __int16 *, __int64); // r9
  __int64 v32; // r10
  int v33; // eax
  const unsigned __int16 *v34; // rax
  __int64 (__fastcall *v35)(__int64, const unsigned __int16 *, const struct _EFI_TIME *, __int64); // r10
  __int64 v36; // r11
  int v37; // eax
  int v39; // [rsp+20h] [rbp-118h]
  unsigned int v40; // [rsp+30h] [rbp-108h] BYREF
  int v41; // [rsp+34h] [rbp-104h] BYREF
  _OWORD v42[2]; // [rsp+38h] [rbp-100h] BYREF
  _OWORD v43[2]; // [rsp+58h] [rbp-E0h] BYREF
  _OWORD v44[2]; // [rsp+78h] [rbp-C0h] BYREF
  _OWORD v45[2]; // [rsp+98h] [rbp-A0h] BYREF
  _OWORD v46[2]; // [rsp+B8h] [rbp-80h] BYREF
  __m128i v47[2]; // [rsp+D8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v7 = a4;
  v47[0] = 0;
  v47[1] = (__m128i)_xmm;
  v47[0].m128i_i16[0] = 0;
  v42[0] = 0;
  v42[1] = _xmm;
  LOWORD(v42[0]) = 0;
  v45[0] = 0;
  v45[1] = _xmm;
  LOWORD(v45[0]) = 0;
  v43[0] = 0;
  v43[1] = _xmm;
  LOWORD(v43[0]) = 0;
  v44[0] = 0;
  v44[1] = _xmm;
  LOWORD(v44[0]) = 0;
  v41 = 0;
  BiosNvramRepository::GenerateFullName(
    a2,
    a3,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  BiosNvramRepository::GenerateRootKey(
    a2,
    a3,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
    L"/data");
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
    L"/attributes");
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
    L"/index");
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
    L"/timestamp");
  v11 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  v14 = v12(v13, v11, &v41);
  if ( (unsigned int)RepositoryKeyFound(v14) == 0 )
  {
    v46[0] = 0;
    v46[1] = _xmm;
    LOWORD(v46[0]) = 0;
    v15 = 0;
    v40 = 0;
    v16 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, int *))(**((_QWORD **)this + 1) + 288LL))(
            *((_QWORD *)this + 1),
            L"nvram/map_max_index",
            &v41);
    if ( (unsigned int)RepositoryKeyFound(v16) != 0 )
    {
      GetInt32Value(*((struct IVirtualDeviceRepository **)this + 1), L"nvram/map_max_index", &v40);
      v15 = v40;
    }
    Vml::FormatString(
      (Vml *)v46,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"nvram/map/index%d",
      (const unsigned __int16 *)v15);
    std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
    v17 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
    v20 = v18(v19, v17);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x202,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)(unsigned int)v20,
        v39);
    v21 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
    v24 = v22(v23, v21);
    if ( v24 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x207,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)(unsigned int)v24,
        v39);
    v25 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**((_QWORD **)this + 1) + 256LL))(
            *((_QWORD *)this + 1),
            L"nvram/map_max_index",
            v15 + 1);
    if ( v25 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20D,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)(unsigned int)v25,
        v39);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
  }
  v26 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  v29 = v27(v28, v26, a6, a7);
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x213,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
      (const char *)(unsigned int)v29,
      v39);
  v30 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  v33 = v31(v32, v30, v7);
  if ( v33 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x214,
      (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
      (const char *)(unsigned int)v33,
      v39);
  if ( a5 != nullptr )
  {
    v34 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
    v37 = v35(v36, v34, a5, 16);
    if ( v37 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x21A,
        (unsigned int)"onecore\\vm\\common\\bios\\biosnvramrepository.cpp",
        (const char *)(unsigned int)v37,
        v39);
  }
  BiosNvramRepository::SetLastUpdateTime(this);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  return 0;
}

