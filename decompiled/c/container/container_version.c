// Binary: container.dll
// Group:  container_version.c
// Functions: 2

// ==================== 0x180012190: container_version::GetOsBuildNumber(HKEY__ *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall container_version::GetOsBuildNumber(HKEY hkey, HKEY a2)
{
  DWORD v3; // eax
  void *v4; // rbx
  void *pvData; // rdi
  unsigned int ValueW; // eax
  unsigned __int64 v7; // r8
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  const wchar_t *v10; // rbx
  unsigned int v11; // r14d
  unsigned int pdwType; // [rsp+20h] [rbp-88h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-88h]
  DWORD pcbData; // [rsp+40h] [rbp-68h] BYREF
  wchar_t *EndPtr; // [rsp+48h] [rbp-60h] BYREF
  void *v17; // [rsp+50h] [rbp-58h]
  wchar_t *String[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+68h] [rbp-40h]
  unsigned __int64 v20; // [rsp+70h] [rbp-38h]
  __int128 v21; // [rsp+78h] [rbp-30h] BYREF
  __int64 v22; // [rsp+88h] [rbp-20h]
  __int64 v23; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v17 = nullptr;
  *(_OWORD *)String = 0;
  v19 = 0;
  v20 = 7;
  LOWORD(String[0]) = 0;
  v3 = 128;
  pcbData = 128;
  v4 = nullptr;
  while ( 1 )
  {
    pvData = operator new[](v3);
    v17 = pvData;
    if ( v4 != nullptr )
      operator delete(v4, 1u);
    ValueW = RegGetValueW(
               hkey,
               L"Microsoft\\Windows NT\\CurrentVersion",
               L"CurrentBuildNumber",
               2u,
               nullptr,
               pvData,
               &pcbData);
    v4 = pvData;
    if ( ValueW != 234 )
      break;
    v3 = pcbData;
  }
  if ( ValueW != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_version.cpp",
      (const char *)ValueW,
      pdwTypea);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v7 = -1;
  do
    ++v7;
  while ( *((_WORD *)pvData + v7) != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
    (const unsigned __int16 *const)pvData,
    v7);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)String,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
  try
  {
    v8 = (_DWORD *)_o__errno();
    v9 = v8;
    v10 = (const wchar_t *)String;
    if ( v20 > 7 )
      v10 = String[0];
    EndPtr = nullptr;
    *v8 = 0;
    v11 = wcstol(v10, &EndPtr, 10);
    if ( v10 == EndPtr )
      std::_Xinvalid_argument("invalid stoi argument");
    if ( *v9 == 34 )
      std::_Xout_of_range("stoi argument out of range");
  }
  catch ( ... )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xAE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_version.cpp",
      (const char *)0xD,
      pdwType);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)String);
  operator delete(pvData, 1u);
  return v11;
}

// ==================== 0x180012388: container_version::GetOsVersion(HKEY__ *,HKEY__ *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall container_version::GetOsVersion(__int64 a1, HKEY a2, HKEY a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r12
  char v7; // di
  unsigned int ValueW; // eax
  DWORD v9; // eax
  DWORD v10; // eax
  void *v11; // r14
  void *v12; // rbx
  unsigned int v13; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int pdwType; // [rsp+20h] [rbp-49h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-49h]
  unsigned int pdwTypeb; // [rsp+20h] [rbp-49h]
  _BYTE v20[4]; // [rsp+40h] [rbp-29h] BYREF
  DWORD pvData; // [rsp+44h] [rbp-25h] BYREF
  int v22; // [rsp+48h] [rbp-21h]
  DWORD pcbData[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h]
  __int128 v25; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+70h] [rbp+7h]
  __int64 v27; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v24 = a1;
  v6 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 8);
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 7;
  *(_WORD *)(a1 + 8) = 0;
  v7 = 1;
  v22 = 1;
  *(_DWORD *)a1 = container_version::GetOsBuildNumber(a2, a2);
  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(a2, L"Microsoft\\Windows NT\\CurrentVersion", L"UBR", 0x10u, nullptr, &pvData, pcbData);
  if ( ValueW != 0 )
  {
    if ( ValueW != 1168 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xCA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_version.cpp",
        (const char *)ValueW,
        pdwType);
    v9 = 0;
  }
  else
  {
    v9 = pvData;
  }
  *(_DWORD *)(a1 + 4) = v9;
  *(_QWORD *)pcbData = 0;
  v10 = 128;
  pvData = 128;
  v11 = nullptr;
  while ( 1 )
  {
    v12 = operator new[](v10);
    *(_QWORD *)pcbData = v12;
    if ( v11 != nullptr )
      operator delete(v11, 1u);
    v13 = RegGetValueW(a2, L"Microsoft\\Windows NT\\CurrentVersion", L"EditionID", 2u, nullptr, v12, &pvData);
    v11 = v12;
    if ( v13 != 234 )
      break;
    v10 = pvData;
  }
  if ( v13 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xE6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_version.cpp",
      (const char *)v13,
      pdwTypea);
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v14 = -1;
  do
    ++v14;
  while ( *((_WORD *)v12 + v14) != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25,
    (const unsigned __int16 *const)v12,
    v14);
  v22 = 3;
  operator delete(v12, 1u);
  std::wstring::operator=(
    v6,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25);
  v20[0] = 0;
  pcbData[0] = 1;
  v15 = RegGetValueW(a3, L"Control\\Session Manager\\SubSystems", L"Kmode", 2u, nullptr, v20, pcbData);
  if ( v15 != 234 )
  {
    if ( v15 != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x111,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_version.cpp",
        (const char *)v15,
        pdwTypeb);
    v7 = 0;
  }
  *(_BYTE *)(a1 + 40) = v7;
  return a1;
}

