// Binary: VmComputeAgent.exe
// Group:  Vml.c
// Functions: 13

// ==================== 0x14003dafc: Vml::GetCurrentModuleName(void) ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}

// ==================== 0x14003dfd0: Vml::RaiseExceptionAndTerminate(uint,uint,unsigned __int64 *) ====================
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

// ==================== 0x140045014: Vml::DosToNtPath(ushort const *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::DosToNtPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  int v3; // eax
  unsigned __int64 v4; // r8
  int v6; // [rsp+20h] [rbp-38h]
  struct _UNICODE_STRING UnicodeString; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  UnicodeString = 0;
  v3 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &UnicodeString, 0, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x29E,
      (unsigned int)"onecore\\vm\\common\\vml\\VmPath.h",
      (const char *)(unsigned int)v3,
      v6);
  v4 = (unsigned __int64)UnicodeString.Length >> 1;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  std::wstring::_Construct<1,unsigned short const *>(this, UnicodeString.Buffer, v4);
  RtlFreeUnicodeString(&UnicodeString);
  return this;
}

// ==================== 0x1400450d8: Vml::FormatString(ushort const *,...) ====================
// Hidden C++ exception states: #wind=1
Vml *Vml::FormatString(Vml *a1, wchar_t *a2, ...)
{
  char *v2; // r9
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  char *v7; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v5 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, char *);
  v2 = v7;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  Vml::FormatStringV(a1, a2, va, v2);
  return a1;
}

// ==================== 0x140054e30: Vml::MultiByteToWide(char const *,unsigned __int64,uint) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::MultiByteToWide(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        LPCCH lpMultiByteStr,
        unsigned __int64 cbMultiByte,
        UINT CodePage)
{
  int v5; // edi
  int v9; // eax
  unsigned __int16 v10; // r8
  const char *v11; // r9
  int cchWideChar; // esi
  WCHAR *v13; // rax
  const char *v14; // r9
  unsigned int lpWideCharStr; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = cbMultiByte;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  if ( cbMultiByte != 0 )
  {
    if ( cbMultiByte > 0x7FFFFFFF )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmString.h",
        (const char *)0x6F,
        lpWideCharStr);
    v9 = MultiByteToWideChar(CodePage, 0, lpMultiByteStr, cbMultiByte, nullptr, 0);
    cchWideChar = v9;
    if ( v9 == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2F7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmString.h",
        v11);
    std::wstring::resize(this, v9, v10);
    v13 = (WCHAR *)this;
    if ( *((_QWORD *)this + 3) > 7u )
      v13 = *(WCHAR **)this;
    if ( MultiByteToWideChar(CodePage, 0, lpMultiByteStr, v5, v13, cchWideChar) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x305,
        (unsigned int)"onecore\\vm\\common\\vml\\VmString.h",
        v14);
  }
  else
  {
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)this = 0;
  }
  return this;
}

// ==================== 0x140085c4c: Vml::AppendToSystemPath(ushort const *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::AppendToSystemPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        PCWSTR pszMore)
{
  const WCHAR *v4; // rdx
  PCWSTR pszPathIn[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h]

  Vml::SystemDirectory((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
  if ( pszMore != nullptr && *pszMore != 0 )
  {
    v4 = (const WCHAR *)pszPathIn;
    if ( v7.m128i_i64[1] > 7uLL )
      v4 = pszPathIn[0];
    CommonUtilities::CombineFilePath(this, v4, pszMore);
  }
  else
  {
    *(_OWORD *)this = *(_OWORD *)pszPathIn;
    *((__m128i *)this + 1) = v7;
    v7 = (__m128i)_xmm;
    LOWORD(pszPathIn[0]) = 0;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
  return this;
}

// ==================== 0x140088180: Vml::CreateType5Guid(_GUID const &,void const *,ulong) ====================
// Hidden C++ exception states: #wind=2
_GUID *__fastcall Vml::CreateType5Guid(Vml *this, __m128i *__return_ptr retstr, _GUID *a3, const void *a4)
{
  ULONG v4; // r14d
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  int v14; // [rsp+20h] [rbp-39h]
  int v15; // [rsp+20h] [rbp-39h]
  __int128 v16; // [rsp+40h] [rbp-19h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+50h] [rbp-9h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+58h] [rbp-1h] BYREF
  UCHAR pbInput[16]; // [rsp+60h] [rbp+7h] BYREF
  __m128i pbOutput; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = (unsigned int)a4;
  phAlgorithm = nullptr;
  v8 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SHA1", L"Microsoft Primitive Provider", 0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x4A3,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)(unsigned int)v8,
      v14);
  phHash = nullptr;
  v9 = BCryptCreateHash(phAlgorithm, &phHash, nullptr, 0, nullptr, 0, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x4AD,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)(unsigned int)v9,
      v15);
  *(__m128i *)pbInput = *retstr;
  *(_DWORD *)pbInput = _byteswap_ulong(retstr->m128i_i32[0]);
  *(_WORD *)&pbInput[4] = __ROR2__(retstr->m128i_i16[2], 8);
  *(_WORD *)&pbInput[6] = __ROR2__(retstr->m128i_i16[3], 8);
  v10 = BCryptHashData(phHash, pbInput, 0x10u, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x4BB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)(unsigned int)v10,
      v15);
  v11 = BCryptHashData(phHash, (PUCHAR)a3, v4, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x4C2,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)(unsigned int)v11,
      v15);
  v12 = BCryptFinishHash(phHash, (PUCHAR)&pbOutput, 0x14u, 0);
  if ( v12 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x4CB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)(unsigned int)v12,
      v15);
  *((_QWORD *)&v16 + 1) = pbOutput.m128i_i64[1];
  LODWORD(v16) = _byteswap_ulong(_mm_cvtsi128_si32(pbOutput));
  WORD2(v16) = __ROR2__(pbOutput.m128i_i16[2], 8);
  WORD3(v16) = __ROR2__(pbOutput.m128i_i16[3], 8) & 0xFFF | 0x5000;
  BYTE8(v16) = pbOutput.m128i_i8[8] & 0x3F | 0x80;
  *(_OWORD *)this = v16;
  if ( phHash != nullptr )
    BCryptDestroyHash(phHash);
  if ( phAlgorithm != nullptr )
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  return (_GUID *)this;
}

// ==================== 0x14008a2b8: Vml::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::GuidToString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        const _GUID *a2,
        unsigned __int16 a3)
{
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rdi

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  if ( (_BYTE)a3 != 0 )
  {
    std::wstring::resize(a1, 0x26u, a3);
    v6 = (unsigned __int16 *)a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v6 = *(unsigned __int16 **)a1;
    *v6 = 123;
    Vml::VmGuid::ToStringInternal(a2, v6 + 1);
    v6[37] = 125;
  }
  else
  {
    std::wstring::resize(a1, 0x24u, a3);
    v5 = (unsigned __int16 *)a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v5 = *(unsigned __int16 **)a1;
    Vml::VmGuid::ToStringInternal(a2, v5);
  }
  return a1;
}

// ==================== 0x14008e638: Vml::SystemDirectory(void) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::SystemDirectory(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  _QWORD *v2; // rdi
  UINT SystemDirectoryW; // eax
  unsigned __int16 v4; // r8
  const char *v5; // r9
  UINT v6; // esi
  WCHAR *v7; // rcx
  const char *v8; // r9
  unsigned __int64 v9; // rsi
  void *v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v15; // rsi
  size_t v16; // rcx
  void *v17; // rax
  __int64 v18; // rax
  char *v19; // rcx
  char *v20; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = nullptr;
  SystemDirectoryW = GetSystemDirectoryW(nullptr, 0);
  v6 = SystemDirectoryW;
  if ( SystemDirectoryW == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmPath.h",
      v5);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  std::wstring::resize(this, SystemDirectoryW, v4);
  v7 = (WCHAR *)this;
  if ( *((_QWORD *)this + 3) > 7u )
    v7 = *(WCHAR **)this;
  if ( GetSystemDirectoryW(v7, v6) != v6 - 1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1B9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmPath.h",
      v8);
  if ( *((_QWORD *)this + 3) > 7u )
  {
    v9 = *((_QWORD *)this + 2);
    if ( v9 <= 7 )
    {
      v10 = *(void **)this;
      memcpy_0(this, *(const void **)this, 2 * v9 + 2);
      v11 = *((_QWORD *)this + 3);
      v12 = 2 * v11 + 2;
      if ( v12 < 0x1000 )
      {
LABEL_10:
        operator delete(v10, v12);
        *((_QWORD *)this + 3) = 7;
        return this;
      }
      v12 = 2 * v11 + 41;
      v13 = *((char **)v10 - 1);
      if ( (unsigned __int64)((_BYTE *)v10 - v13 - 8) <= 0x1F )
      {
        v10 = *((void **)v10 - 1);
        goto LABEL_10;
      }
LABEL_26:
      _o__invalid_parameter_noinfo_noreturn(v13, v12);
      __debugbreak();
    }
    v15 = v9 | 7;
    if ( v15 > 0x7FFFFFFFFFFFFFFELL )
      v15 = 0x7FFFFFFFFFFFFFFELL;
    if ( v15 < *((_QWORD *)this + 3) )
    {
      if ( v15 + 1 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v16 = 2 * (v15 + 1);
        if ( v16 < 0x1000 )
        {
          if ( v16 != 0 )
            v2 = operator new(v16);
          goto LABEL_22;
        }
        if ( v16 + 39 >= v16 )
        {
          v17 = operator new(v16 + 39);
          if ( v17 == nullptr )
            goto LABEL_26;
          v2 = (_QWORD *)(((unsigned __int64)v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *(v2 - 1) = v17;
LABEL_22:
          memcpy_0(v2, *(const void **)this, 2LL * *((_QWORD *)this + 2) + 2);
          v18 = *((_QWORD *)this + 3);
          v12 = 2 * v18 + 2;
          v19 = *(char **)this;
          if ( v12 >= 0x1000 )
          {
            v12 = 2 * v18 + 41;
            v20 = *((char **)v19 - 1);
            v13 = (char *)(v19 - v20);
            if ( (unsigned __int64)(v13 - 8) > 0x1F )
              goto LABEL_26;
            v19 = v20;
          }
          operator delete(v19, v12);
          *(_QWORD *)this = v2;
          *((_QWORD *)this + 3) = v15;
          return this;
        }
      }
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return this;
}

// ==================== 0x1400af4e8: Vml::CreateDirectoryW(ushort const *) ====================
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

// ==================== 0x1400b3448: Vml::VmStringToIpAddress(ushort const *,int,sockaddr_storage &) ====================
__int64 __fastcall Vml::VmStringToIpAddress(PCWSTR S, const unsigned __int16 *a2, _WORD *a3, sockaddr_storage *a4)
{
  unsigned int v6; // ebx
  LPCWSTR Terminator; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  Terminator = nullptr;
  memset_0(a3, 0, 0x80u);
  if ( S != nullptr )
  {
    if ( RtlIpv4StringToAddressW(S, 1u, &Terminator, (struct in_addr *)a3 + 1) >= 0 && *Terminator == 0 )
    {
      *a3 = 2;
      return 1;
    }
    Terminator = nullptr;
    if ( RtlIpv6StringToAddressW(S, &Terminator, (struct in6_addr *)(a3 + 4)) >= 0
      && (*Terminator == 0 || *Terminator == 37) )
    {
      *a3 = 23;
      return 1;
    }
  }
  return v6;
}

// ==================== 0x1400c1140: Vml::CreateComObject<Vml::VmComFileStream,ushort const * &,ulong,int,int>(ushort const * &,ulong &&,int &&,int &&) ====================
// Hidden C++ exception states: #wind=2
Vml::VmComFileStream **__fastcall Vml::CreateComObject<Vml::VmComFileStream,unsigned short const * &,unsigned long,int,int>(
        Vml::VmComFileStream **a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  Vml::VmComFileStream *v9; // rax
  const type_info *v10; // rdx
  Vml::VmComFileStream *v11; // rbx
  Vml::VmSharableObject *v12; // rcx
  Vml::VmComFileStream *v13; // rcx
  void *v15; // [rsp+68h] [rbp+10h]

  *a1 = nullptr;
  *a1 = nullptr;
  v15 = operator new(0x88u);
  memset_0(v15, 0, 0x88u);
  v9 = Vml::VmComFileStream::VmComFileStream((Vml::VmComFileStream *)v15, *a2, *a3, *a4, *a5);
  v11 = v9;
  if ( v9 != nullptr )
    v12 = (Vml::VmComFileStream *)((char *)v9 + *(int *)(*((_QWORD *)v9 + 1) + 4LL) + 8);
  else
    v12 = nullptr;
  Vml::VmSharableObject::AddUserInternal(v12, v10);
  v13 = *a1;
  *a1 = v11;
  if ( v13 != nullptr )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v13 + 3) + 16LL))((__int64)v13 + 24);
  return a1;
}

// ==================== 0x1400ce01c: Vml::VmlStgResultFromHResult(long) ====================
__int64 __fastcall Vml::VmlStgResultFromHResult(Vml *this)
{
  bool v1; // zf

  if ( (int)this < 0 )
  {
    if ( (((int)this >> 16) & 0x1FFF) == 1 )
    {
      if ( (_DWORD)this == -2147467261 )
      {
        LODWORD(this) = -2147287031;
        return (unsigned int)this;
      }
      v1 = (_DWORD)this == -2147467263;
      LODWORD(this) = -2147286786;
      if ( v1 )
        return (unsigned int)this;
      goto LABEL_37;
    }
    if ( (((int)this >> 16) & 0x1FFF) != 3 )
    {
      if ( (((int)this >> 16) & 0x1FFF) != 7 )
        goto LABEL_37;
      if ( (unsigned __int16)this > 0x50u )
      {
        switch ( (unsigned __int16)this )
        {
          case 0x57u:
          case 0x70u:
            goto LABEL_25;
          case 0x7Bu:
            LODWORD(this) = -2147286788;
            return (unsigned int)this;
          case 0x83u:
            LODWORD(this) = -2147287015;
            return (unsigned int)this;
          case 0xADu:
            LODWORD(this) = -2147287007;
            return (unsigned int)this;
          default:
            goto LABEL_37;
        }
      }
      if ( (unsigned __int16)this == 80 )
      {
LABEL_25:
        LODWORD(this) = (unsigned __int16)this | 0x80030000;
        return (unsigned int)this;
      }
      if ( (unsigned __int16)this > 0xEu )
      {
        if ( (unsigned __int16)this == 18
          || (unsigned __int16)this == 19
          || (unsigned __int16)this == 25
          || (unsigned __int16)this == 29
          || (unsigned __int16)this == 30
          || (unsigned __int16)this == 32 )
        {
          goto LABEL_25;
        }
        v1 = (unsigned __int16)this == 33;
        goto LABEL_24;
      }
      if ( (unsigned __int16)this != 14 )
      {
        if ( (unsigned __int16)this == 1
          || (unsigned __int16)this == 2
          || (unsigned __int16)this == 3
          || (unsigned __int16)this == 4
          || (unsigned __int16)this == 5
          || (unsigned __int16)this == 6 )
        {
          goto LABEL_25;
        }
        v1 = (unsigned __int16)this == 8;
LABEL_24:
        if ( v1 )
          goto LABEL_25;
LABEL_37:
        LODWORD(this) = -2147286787;
        return (unsigned int)this;
      }
      LODWORD(this) = -2147287032;
    }
  }
  return (unsigned int)this;
}

