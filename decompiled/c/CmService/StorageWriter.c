// Binary: CmService.dll
// Group:  StorageWriter.c
// Functions: 3

// ==================== 0x18011c968: StorageWriter::DeleteAllFeatureOverrides(ushort const *) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall StorageWriter::DeleteAllFeatureOverrides(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int16 v5; // si
  int v6; // eax
  int v7; // eax
  void *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  HKEY hKey; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[528]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  RegPersistedKey::RegPersistedKey((RegPersistedKey *)v14, a2, a1);
  hKey = nullptr;
  v3 = RegPersistedKey::RegOpenKeyW((RegPersistedKey *)v14, L"Overrides", v2, &hKey);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_StagingControls_SetBootFeatureConfigurations_Safe>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_Servicing_StagingControls_SetBootFeatureConfigurations_Safe> *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_StagingControls_SetBootFeatureConfigurations_Safe>::GetImpl'::`2'::impl) )
        v6 = 33323;
      else
        v6 = 33291;
      if ( !_bittest(&v6, (unsigned __int8)v5)
        || (InitOnceExecuteOnce(
              &InitOnce,
              (PINIT_ONCE_FN)<lambda_22343f899db14d8b2f0e9cf2fff83038>::<lambda_invoker_cdecl>,
              nullptr,
              nullptr),
            dword_180223A98 != 0) )
      {
        pv = nullptr;
        v7 = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
               (wil *)&pv,
               (wchar_t *)L"%u",
               (const unsigned __int16 *)v5);
        v4 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C0,
            (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\storagewriter.cpp",
            (const char *)(unsigned int)v7,
            (int)hKey);
          if ( pv != nullptr )
            CoTaskMemFree(pv);
LABEL_26:
          if ( hKey != nullptr )
            RegCloseKey(hKey);
          return v4;
        }
        v8 = pv;
        v9 = RegWow64Helpers::DeleteTree(hKey, (const unsigned __int16 *const)pv);
        v10 = v9;
        if ( ((v9 + 0x80000000) & 0x80000000) == 0 && v9 != -2147024894 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C3,
            (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\storagewriter.cpp",
            (const char *)v9,
            (int)hKey);
          if ( v8 != nullptr )
            CoTaskMemFree(v8);
          if ( hKey != nullptr )
            RegCloseKey(hKey);
          return v10;
        }
        if ( v8 != nullptr )
          CoTaskMemFree(v8);
      }
      if ( ++v5 >= 0xFu )
        goto LABEL_15;
    }
  }
  if ( v3 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B7,
      (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\storagewriter.cpp",
      (const char *)(unsigned int)v3,
      (int)hKey);
    goto LABEL_26;
  }
LABEL_15:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18011cf8c: StorageWriter::ReadCasMediaType(void) ====================
// Hidden C++ exception states: #wind=4
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall StorageWriter::ReadCasMediaType(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // r8
  unsigned int v4; // r8d
  int v5; // eax
  bool v6; // r9
  const unsigned __int16 *v7; // r8
  int v8; // eax
  void *v10; // rbx
  unsigned __int64 v11; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rcx
  HKEY hKey; // [rsp+20h] [rbp-298h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // [rsp+28h] [rbp-290h]
  LPVOID pv[3]; // [rsp+38h] [rbp-280h] BYREF
  unsigned __int16 *v16[2]; // [rsp+50h] [rbp-268h] BYREF
  __m128i v17; // [rsp+60h] [rbp-258h]
  unsigned __int16 *v18[2]; // [rsp+70h] [rbp-248h] BYREF
  __m128i v19; // [rsp+80h] [rbp-238h]
  _BYTE v20[528]; // [rsp+90h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v14 = this;
  *(_OWORD *)v18 = 0;
  v19 = 0;
  try
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18,
      L"SYSTEM\\CurrentControlSet\\Control\\FeatureManagement",
      0x32u);
    *(_OWORD *)v16 = 0;
    v17 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
      L"CAS_Id",
      6u);
    hKey = nullptr;
    v3 = (const unsigned __int16 *)v18;
    if ( v19.m128i_i64[1] > 7uLL )
      v3 = v18[0];
    RegPersistedKey::RegPersistedKey((RegPersistedKey *)v20, v2, v3);
    hKey = nullptr;
    v5 = RegPersistedKey::RegOpenKeyW((RegPersistedKey *)v20, nullptr, v4, &hKey);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x559,
        (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\storagewriter.cpp",
        (const char *)(unsigned int)v5,
        (int)hKey);
    memset(pv, 0, sizeof(pv));
    v7 = (const unsigned __int16 *)v16;
    if ( v17.m128i_i64[1] > 7uLL )
      v7 = v16[0];
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
           (Windows::Internal::NativeString<class Windows::Internal::CoTaskMemPolicy<unsigned short>> *)pv,
           hKey,
           v7,
           v6);
    if ( v8 >= 0 )
    {
      v8 = 0;
    }
    else if ( v8 == -2147024894 )
    {
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *((_QWORD *)this + 3) = 0;
      std::wstring::_Construct<1,unsigned short const *>(this, word_1801D23D8, 0);
      if ( pv[0] != nullptr )
        CoTaskMemFree(pv[0]);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
LABEL_13:
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
      return this;
    }
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x561,
        (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\storagewriter.cpp",
        (const char *)(unsigned int)v8,
        (int)hKey);
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    *((_QWORD *)this + 3) = 0;
    v10 = pv[0];
    v11 = -1;
    do
      ++v11;
    while ( *((_WORD *)pv[0] + v11) != 0 );
    std::wstring::_Construct<1,unsigned short const *>(this, (const unsigned __int16 *const)pv[0], v11);
    if ( v10 != nullptr )
      CoTaskMemFree(v10);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_13;
  }
  catch ( ... )
  {
    v12 = v14;
    *(_OWORD *)v14 = 0;
    *((_QWORD *)v12 + 2) = 0;
    *((_QWORD *)v12 + 3) = 0;
    std::wstring::_Construct<1,unsigned short const *>(v12, word_1801D23D8, 0);
    return v14;
  }
}

// ==================== 0x18011d224: StorageWriter::SetFeatureStates(_RTL_FEATURE_CONFIGURATION_UPDATE *,unsigned __int64,ushort const *) ====================
static __int64 __fastcall StorageWriter::SetFeatureStates(
        struct _RTL_FEATURE_CONFIGURATION_UPDATE *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rsi
  char *i; // rdi
  unsigned int v7; // edx
  _RTL_FEATURE_CONFIGURATION_PRIORITY v8; // ecx
  signed int FeatureKey; // ebx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  __int64 v16; // rdx
  int lpData; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  int Data; // [rsp+78h] [rbp+48h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+58h] BYREF

  v3 = 0;
  if ( a2 == 0 )
    return 0;
  for ( i = (char *)a1 + 8; ; i += 32 )
  {
    v7 = *((_DWORD *)i - 2);
    v8 = *((_DWORD *)i - 1);
    hKey = nullptr;
    FeatureKey = StorageWriter::CreateFeatureKey(
                   v8,
                   v7,
                   (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)&hKey,
                   a3);
    if ( FeatureKey < 0 )
      break;
    Data = *(_DWORD *)i;
    v10 = RegSetValueExW(hKey, L"EnabledState", 0, 4u, (const BYTE *)&Data, 4u);
    FeatureKey = v10;
    if ( v10 > 0 )
      FeatureKey = (unsigned __int16)v10 | 0x80070000;
    if ( FeatureKey < 0 )
    {
      v16 = 466;
      goto LABEL_29;
    }
    Data = *((_DWORD *)i + 1);
    v11 = RegSetValueExW(hKey, L"EnabledStateOptions", 0, 4u, (const BYTE *)&Data, 4u);
    FeatureKey = v11;
    if ( v11 > 0 )
      FeatureKey = (unsigned __int16)v11 | 0x80070000;
    if ( FeatureKey < 0 )
    {
      v16 = 467;
      goto LABEL_29;
    }
    Data = (unsigned __int8)i[8];
    v12 = RegSetValueExW(hKey, L"Variant", 0, 4u, (const BYTE *)&Data, 4u);
    FeatureKey = v12;
    if ( v12 > 0 )
      FeatureKey = (unsigned __int16)v12 | 0x80070000;
    if ( FeatureKey < 0 )
    {
      v16 = 468;
      goto LABEL_29;
    }
    Data = *((_DWORD *)i + 3);
    v13 = RegSetValueExW(hKey, L"VariantPayloadKind", 0, 4u, (const BYTE *)&Data, 4u);
    FeatureKey = v13;
    if ( v13 > 0 )
      FeatureKey = (unsigned __int16)v13 | 0x80070000;
    if ( FeatureKey < 0 )
    {
      v16 = 469;
      goto LABEL_29;
    }
    Data = *((_DWORD *)i + 4);
    v14 = RegSetValueExW(hKey, L"VariantPayload", 0, 4u, (const BYTE *)&Data, 4u);
    FeatureKey = v14;
    if ( v14 > 0 )
      FeatureKey = (unsigned __int16)v14 | 0x80070000;
    if ( FeatureKey < 0 )
    {
      v16 = 470;
      goto LABEL_29;
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( ++v3 >= a2 )
      return 0;
  }
  v16 = 464;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\storagewriter.cpp",
    (const char *)(unsigned int)FeatureKey,
    lpData);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)FeatureKey;
}

