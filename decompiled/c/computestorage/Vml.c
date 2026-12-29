// Binary: computestorage.dll
// Group:  Vml.c
// Functions: 5

// ==================== 0x18000a38c: Vml::CombineFilePath(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::CombineFilePath(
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
  ULONG dwFlags; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( pszMore[v7] != 0 );
  v8 = -1;
  do
    ++v8;
  while ( pszPathIn[v8] != 0 );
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

// ==================== 0x18000a488: Vml::CreateDirectoryW(ushort const *) ====================
__int64 __fastcall Vml::CreateDirectoryW(LPCWSTR lpPathName, const unsigned __int16 *a2)
{
  DWORD LastError; // ebx
  __int64 v4; // rdx
  WCHAR *v5; // rcx
  signed __int64 v6; // rdi
  WCHAR v7; // ax
  WCHAR *v8; // rax
  LPWSTR v9; // rax
  LPWSTR v10; // rdi
  WCHAR v11; // ax
  DWORD v12; // eax
  DWORD FileAttributesW; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( PathIsRelativeW(lpPathName) )
    return 161;
  if ( CreateDirectoryW(lpPathName, nullptr) )
    return 0;
  LastError = GetLastError();
  if ( LastError != 3 )
    return LastError;
  v4 = 260;
  v5 = pszPath;
  v6 = (char *)lpPathName - (char *)pszPath;
  do
  {
    if ( v4 == -2147483386 )
      break;
    v7 = *(WCHAR *)((char *)v5 + v6);
    if ( v7 == 0 )
      break;
    *v5++ = v7;
    --v4;
  }
  while ( v4 != 0 );
  v8 = v5 - 1;
  if ( v4 != 0 )
    v8 = v5;
  *v8 = 0;
  if ( v4 == 0 || PathCchAddBackslash(pszPath, 0x104u) < 0 )
    return 206;
  v9 = PathSkipRootW(pszPath);
  v10 = v9;
  if ( v9 != nullptr )
  {
    v11 = *v9;
    if ( v11 != 0 )
    {
      LastError = 183;
      while ( 1 )
      {
        if ( v11 == 92 )
        {
          *v10 = 0;
          if ( !CreateDirectoryW(pszPath, nullptr) )
          {
            v12 = GetLastError();
            if ( v12 != 183 )
              return v12;
            FileAttributesW = GetFileAttributesW(pszPath);
            if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
              return LastError;
          }
LABEL_24:
          *v10++ = 92;
          v11 = *v10;
          if ( *v10 == 0 )
            return 0;
        }
        else
        {
          v11 = *++v10;
          if ( *v10 == 0 )
            goto LABEL_24;
        }
      }
    }
    return 0;
  }
  return 161;
}

// ==================== 0x180017974: Vml::GetCurrentModuleName(void) ====================
// Hidden C++ exception states: #wind=1
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  const char *v1; // r9
  const char *v2; // r9
  __int64 v3; // rax
  WCHAR *v4; // rdx
  WINBOOL fPending; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  fPending = 0;
  if ( !__std_init_once_begin_initialize(&Vml::Details::g_ModulePathInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37C,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      v1);
  if ( fPending != 0 )
  {
    if ( GetModuleFileNameW(&_ImageBase, Vml::Details::g_ModulePath, 0x104u) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x30,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModuleUtils.h",
        v2);
    v3 = -1;
    do
      ++v3;
    while ( Vml::Details::g_ModulePath[v3] != 0 );
    if ( v3 != 0 )
    {
      v4 = &Vml::Details::g_ModulePath[v3 - 1];
      do
      {
        if ( *v4 == 47 )
          break;
        if ( *v4 == 92 )
          break;
        --v4;
        --v3;
      }
      while ( v3 != 0 );
    }
    Vml::Details::g_ModuleName = &Vml::Details::g_ModulePath[v3];
    InitOnceComplete(&Vml::Details::g_ModulePathInitOnce, 0, nullptr);
  }
  return Vml::Details::g_ModuleName;
}

// ==================== 0x180018410: Vml::RaiseExceptionAndTerminate(uint,uint,unsigned __int64 *) ====================
void __fastcall Vml::RaiseExceptionAndTerminate(Vml *this, unsigned int a2, const void *a3, unsigned __int64 *a4)
{
  DWORD v6; // ebx
  DWORD v7; // eax
  struct _EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  v6 = (unsigned int)this;
  memset_0(&pExceptionRecord.NumberParameters + 1, 0, 0x7Cu);
  pExceptionRecord.ExceptionRecord = nullptr;
  pExceptionRecord.NumberParameters = 0;
  pExceptionRecord.ExceptionAddress = Vml::RaiseExceptionAndTerminate;
  pExceptionRecord.ExceptionCode = v6;
  pExceptionRecord.ExceptionFlags = 1;
  if ( a3 != nullptr )
  {
    v7 = 15;
    if ( a2 <= 0xF )
      v7 = a2;
    pExceptionRecord.NumberParameters = v7;
    memcpy_0(pExceptionRecord.ExceptionInformation, a3, 8LL * v7);
  }
  RaiseFailFastException(&pExceptionRecord, nullptr, 0);
}

// ==================== 0x18001fc0c: Vml::PathIsDirectoryW(ushort const *) ====================
__int64 __fastcall Vml::PathIsDirectoryW(WCHAR *lpFileName, const unsigned __int16 *a2)
{
  struct _NETRESOURCEW *v3; // rax
  struct _NETRESOURCEW *v4; // rbx
  unsigned int v5; // edi
  DWORD FileAttributesW; // eax
  LPWSTR lpSystem; // [rsp+20h] [rbp-28h] BYREF
  DWORD cbBuffer; // [rsp+28h] [rbp-20h] BYREF

  if ( lpFileName == nullptr || PathIsUNCServerW(lpFileName) )
    return 0;
  if ( !PathIsUNCServerShareW(lpFileName)
    || (v3 = (struct _NETRESOURCEW *)operator new(0x400u, (const std::nothrow_t *)&std::nothrow), v4 = v3, v3 == nullptr) )
  {
LABEL_12:
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW != -1 )
      return (FileAttributesW & 0x10) != 0;
    return 0;
  }
  memset_0(v3, 0, 0x400u);
  v4->dwScope = 2;
  v4->dwType = 0;
  v4->lpRemoteName = lpFileName;
  lpSystem = nullptr;
  cbBuffer = 1024;
  if ( WNetGetResourceInformationW(v4, v4, &cbBuffer, &lpSystem) != 0 || v4->dwDisplayType == 0 )
  {
    operator delete(v4, 0x400u);
    goto LABEL_12;
  }
  if ( v4->dwDisplayType != 3 || (v5 = 1, v4->dwType > 1) )
    v5 = 0;
  operator delete(v4, 0x400u);
  return v5;
}

