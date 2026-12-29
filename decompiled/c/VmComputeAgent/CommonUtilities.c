// Binary: VmComputeAgent.exe
// Group:  CommonUtilities.c
// Functions: 4

// ==================== 0x140043e08: CommonUtilities::CombineFilePath(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CommonUtilities::CombineFilePath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        PCWSTR pszPathIn,
        PCWSTR pszMore)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  WCHAR *v10; // rcx
  HRESULT v11; // eax
  unsigned __int16 v12; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  ULONG dwFlags; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( pszPathIn[v7] != 0 );
  v8 = -1;
  do
    ++v8;
  while ( pszMore[v8] != 0 );
  v9 = v7 + v8;
  std::wstring::resize(this, v7 + v8 + 10, (unsigned __int16)pszMore);
  v10 = (WCHAR *)this;
  if ( *((_QWORD *)this + 3) > 7u )
    v10 = *(WCHAR **)this;
  v11 = PathCchCombineEx(v10, v9 + 10, pszPathIn, pszMore, 1u);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE4,
      (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
      (const char *)(unsigned int)v11,
      dwFlags);
  v13 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v13 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  do
    ++v6;
  while ( *((_WORD *)v13 + v6) != 0 );
  std::wstring::resize(this, v6, v12);
  return this;
}

// ==================== 0x140089ccc: CommonUtilities::GetWindowsFolderPath(void) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CommonUtilities::GetWindowsFolderPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  UINT WindowsDirectoryW; // eax
  const char *v3; // r9
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
  if ( WindowsDirectoryW == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1A5,
      (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
      v3);
  if ( WindowsDirectoryW >= 0x104 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A6,
      (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
      (const char *)0x8000FFFFLL,
      0);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  std::wstring::assign(this, Buffer, WindowsDirectoryW);
  return this;
}

// ==================== 0x140089dac: CommonUtilities::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CommonUtilities::GuidToString(__int64 a1, unsigned int *a2, unsigned __int16 a3)
{
  __int128 *v5; // rax
  __int128 *v6; // rax
  __int128 *v7; // rax
  __int128 *v8; // rax
  __int128 *v9; // rax
  __int128 *v10; // rax
  __int128 *v11; // rax
  __int128 *v12; // rax
  __int128 *v13; // rax
  __int128 *v14; // rax
  __int128 *v15; // rax
  __int128 *v16; // rax
  __int128 *v17; // rax
  __int128 *v18; // rax
  __int128 *v19; // rax
  __int128 *v20; // rax
  __int128 *v21; // rax
  __int128 *v22; // rax
  __int128 *v23; // rax
  __int128 *v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int128 *v28; // rax
  __int128 *v29; // rax
  __int128 *v30; // rax
  __int128 *v31; // rax
  __int128 *v32; // rax
  __int128 *v33; // rax
  __int128 *v34; // rax
  __int128 *v35; // rax
  __int128 *v36; // rax
  __int128 *v37; // rax
  __int128 *v38; // rax
  __int128 *v39; // rax
  __int128 *v40; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v41; // rax
  _DWORD v43[10]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v44; // [rsp+48h] [rbp-38h]
  __int128 v45; // [rsp+50h] [rbp-30h] BYREF
  __m128i v46; // [rsp+60h] [rbp-20h]

  v44 = a1;
  v43[0] = 3211312;
  v43[1] = 3342386;
  v43[2] = 3473460;
  v43[3] = 3604534;
  v43[4] = 3735608;
  v43[5] = 4325441;
  v43[6] = 4456515;
  v43[7] = 4587589;
  v45 = 0;
  v46 = (__m128i)_xmm;
  LOWORD(v45) = 0;
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45,
    0x24u,
    a3);
  v5 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v5 = (__int128 *)v45;
  *(_WORD *)v5 = *((_WORD *)v43 + ((unsigned __int64)*a2 >> 28));
  v6 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v6 = (__int128 *)v45;
  *((_WORD *)v6 + 1) = *((_WORD *)v43 + (*((_BYTE *)a2 + 3) & 0xF));
  v7 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v7 = (__int128 *)v45;
  *((_WORD *)v7 + 2) = *((_WORD *)v43 + (((unsigned __int64)*a2 >> 20) & 0xF));
  v8 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v8 = (__int128 *)v45;
  *((_WORD *)v8 + 3) = *((_WORD *)v43 + (*((_WORD *)a2 + 1) & 0xFLL));
  v9 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v9 = (__int128 *)v45;
  *((_WORD *)v9 + 4) = *((_WORD *)v43 + ((unsigned __int8)BYTE1(*a2) >> 4));
  v10 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v10 = (__int128 *)v45;
  *((_WORD *)v10 + 5) = *((_WORD *)v43 + (((unsigned __int64)*a2 >> 8) & 0xF));
  v11 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v11 = (__int128 *)v45;
  *((_WORD *)v11 + 6) = *((_WORD *)v43 + (((unsigned __int64)*a2 >> 4) & 0xF));
  v12 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v12 = (__int128 *)v45;
  *((_WORD *)v12 + 7) = *((_WORD *)v43 + (*a2 & 0xF));
  v13 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v13 = (__int128 *)v45;
  *((_WORD *)v13 + 8) = 45;
  v14 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v14 = (__int128 *)v45;
  *((_WORD *)v14 + 9) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 12));
  v15 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v15 = (__int128 *)v45;
  *((_WORD *)v15 + 10) = *((_WORD *)v43 + (*((_BYTE *)a2 + 5) & 0xF));
  v16 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v16 = (__int128 *)v45;
  *((_WORD *)v16 + 11) = *((_WORD *)v43 + (((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 4) & 0xF));
  v17 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v17 = (__int128 *)v45;
  *((_WORD *)v17 + 12) = *((_WORD *)v43 + (a2[1] & 0xFLL));
  v18 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v18 = (__int128 *)v45;
  *((_WORD *)v18 + 13) = 45;
  v19 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v19 = (__int128 *)v45;
  *((_WORD *)v19 + 14) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 12));
  v20 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v20 = (__int128 *)v45;
  *((_WORD *)v20 + 15) = *((_WORD *)v43 + (*((_BYTE *)a2 + 7) & 0xF));
  v21 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v21 = (__int128 *)v45;
  *((_WORD *)v21 + 16) = *((_WORD *)v43 + (((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 4) & 0xF));
  v22 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v22 = (__int128 *)v45;
  *((_WORD *)v22 + 17) = *((_WORD *)v43 + (*((_WORD *)a2 + 3) & 0xFLL));
  v23 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v23 = (__int128 *)v45;
  *((_WORD *)v23 + 18) = 45;
  v24 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v24 = (__int128 *)v45;
  *((_WORD *)v24 + 19) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 8) >> 4));
  v25 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v25 = (__int128 *)v45;
  *((_WORD *)v25 + 20) = *((_WORD *)v43 + (a2[2] & 0xF));
  v26 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v26 = (__int128 *)v45;
  *((_WORD *)v26 + 21) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 9) >> 4));
  v27 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v27 = (__int128 *)v45;
  *((_WORD *)v27 + 22) = *((_WORD *)v43 + (*((_BYTE *)a2 + 9) & 0xF));
  v28 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v28 = (__int128 *)v45;
  *((_WORD *)v28 + 23) = 45;
  v29 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v29 = (__int128 *)v45;
  *((_WORD *)v29 + 24) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 10) >> 4));
  v30 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v30 = (__int128 *)v45;
  *((_WORD *)v30 + 25) = *((_WORD *)v43 + (*((_BYTE *)a2 + 10) & 0xF));
  v31 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v31 = (__int128 *)v45;
  *((_WORD *)v31 + 26) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 11) >> 4));
  v32 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v32 = (__int128 *)v45;
  *((_WORD *)v32 + 27) = *((_WORD *)v43 + (*((_BYTE *)a2 + 11) & 0xF));
  v33 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v33 = (__int128 *)v45;
  *((_WORD *)v33 + 28) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 12) >> 4));
  v34 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v34 = (__int128 *)v45;
  *((_WORD *)v34 + 29) = *((_WORD *)v43 + (a2[3] & 0xF));
  v35 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v35 = (__int128 *)v45;
  *((_WORD *)v35 + 30) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 13) >> 4));
  v36 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v36 = (__int128 *)v45;
  *((_WORD *)v36 + 31) = *((_WORD *)v43 + (*((_BYTE *)a2 + 13) & 0xF));
  v37 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v37 = (__int128 *)v45;
  *((_WORD *)v37 + 32) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 14) >> 4));
  v38 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v38 = (__int128 *)v45;
  *((_WORD *)v38 + 33) = *((_WORD *)v43 + (*((_BYTE *)a2 + 14) & 0xF));
  v39 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v39 = (__int128 *)v45;
  *((_WORD *)v39 + 34) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 15) >> 4));
  v40 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v40 = (__int128 *)v45;
  *((_WORD *)v40 + 35) = *((_WORD *)v43 + (*((_BYTE *)a2 + 15) & 0xF));
  v41 = std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v41;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v41 + 1);
  *((_QWORD *)v41 + 2) = 0;
  *((_QWORD *)v41 + 3) = 7;
  *(_WORD *)v41 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
  return a1;
}

// ==================== 0x1400af698: CommonUtilities::DeleteDirectory(ushort const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CommonUtilities::DeleteDirectory(const WCHAR *this, const unsigned __int16 *a2)
{
  const WCHAR *v3; // rcx
  char *FirstFileW; // rbx
  const char *v5; // r9
  const unsigned __int16 *v6; // rdx
  LPCWSTR *v7; // rcx
  int v8; // eax
  const char *v9; // r9
  const WCHAR *v10; // rcx
  const char *v11; // r9
  DWORD LastError; // eax
  const char *v13; // r9
  const char *v14; // r9
  const char *v15; // r9
  __int64 result; // rax
  LPCWSTR lpPathName[3]; // [rsp+28h] [rbp-2B0h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-298h]
  LPCWSTR lpFileName[5]; // [rsp+48h] [rbp-290h] BYREF
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+70h] [rbp-268h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  try
  {
    CommonUtilities::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
      this,
      L"*");
    v3 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] > (LPCWSTR)7 )
      v3 = lpFileName[0];
    FirstFileW = (char *)FindFirstFileW(v3, &FindFileData);
    if ( (unsigned __int64)(FirstFileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15A,
        (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
        v5);
    do
    {
      if ( FindFileData.cFileName[0] != 46
        || FindFileData.cFileName[1] != 0 && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2] != 0) )
      {
        CommonUtilities::CombineFilePath(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpPathName,
          this,
          FindFileData.cFileName);
        v7 = lpPathName;
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( v18 > 7 )
            v7 = (LPCWSTR *)lpPathName[0];
          v8 = CommonUtilities::DeleteDirectory((CommonUtilities *)v7, v6);
          if ( v8 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x169,
              (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
              (const char *)(unsigned int)v8,
              (int)FirstFileW);
        }
        else
        {
          if ( v18 > 7 )
            v7 = (LPCWSTR *)lpPathName[0];
          if ( !SetFileAttributesW((LPCWSTR)v7, 0x80u) )
            wil::details::in1diag3::Throw_GetLastError(
              retaddr,
              (void *)0x16D,
              (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
              v9);
          v10 = (const WCHAR *)lpPathName;
          if ( v18 > 7 )
            v10 = lpPathName[0];
          if ( !DeleteFileW(v10) )
            wil::details::in1diag3::Throw_GetLastError(
              retaddr,
              (void *)0x16E,
              (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
              v11);
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpPathName);
      }
    }
    while ( FindNextFileW(FirstFileW, &FindFileData) );
    LastError = GetLastError();
    if ( LastError != 18 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x177,
        (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
        (const char *)LastError,
        (unsigned int)FirstFileW);
    if ( !SetFileAttributesW(this, 0x80u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x17E,
        (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
        v13);
    if ( !RemoveDirectoryW(this) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x17F,
        (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
        v14);
    FindClose(FirstFileW);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x182,
                           (unsigned int)"onecore\\vm\\inc\\CommonUtilities.h",
                           v15);
  }
  return result;
}

