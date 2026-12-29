// Binary: containerdevicemanagement.dll
// Group:  Vml.c
// Functions: 8

// ==================== 0x1800102f0: Vml::CreateComObject<Vml::VmComFileStream,ushort const * &,ulong,int,int>(ushort const * &,ulong &&,int &&,int &&) ====================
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

// ==================== 0x18002016c: Vml::AppendToSystemPath(ushort const *) ====================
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
    Vml::CombineFilePath(this, v4, pszMore);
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

// ==================== 0x180020e38: Vml::CombineFilePath(ushort const *,ushort const *) ====================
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

// ==================== 0x1800218e4: Vml::GetCurrentModuleName(void) ====================
// Hidden C++ exception states: #wind=1
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  const char *v1; // r9
  void *v2; // rdx
  unsigned int v3; // r8d
  const char *v4; // r9
  __int64 v5; // rax
  WCHAR *v6; // rdx
  WINBOOL fPending; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  fPending = 0;
  if ( !InitOnceBeginInitialize(&Vml::Details::g_ModulePathInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x37C,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      v1);
  if ( fPending != 0 )
  {
    if ( GetModuleFileNameW(&_ImageBase, Vml::Details::g_ModulePath, 0x104u) == 0 )
      wil::details::in1diag3::Throw_GetLastError(retaddr, v2, v3, v4);
    v5 = -1;
    do
      ++v5;
    while ( Vml::Details::g_ModulePath[v5] != 0 );
    if ( v5 != 0 )
    {
      v6 = &Vml::Details::g_ModulePath[v5 - 1];
      do
      {
        if ( *v6 == 47 )
          break;
        if ( *v6 == 92 )
          break;
        --v6;
        --v5;
      }
      while ( v5 != 0 );
    }
    Vml::Details::g_ModuleName = &Vml::Details::g_ModulePath[v5];
    InitOnceComplete(&Vml::Details::g_ModulePathInitOnce, 0, nullptr);
  }
  return Vml::Details::g_ModuleName;
}

// ==================== 0x180022438: Vml::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::GuidToString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        unsigned int *a2,
        unsigned __int16 a3)
{
  unsigned __int16 v5; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdi
  _OWORD *v7; // rcx
  _QWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  std::wstring::resize(a1, 0x24u, a3);
  v6 = a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  CommonUtilities::GuidToString((__int64)v9, a2, v5);
  v7 = v9;
  if ( v9[3] > 7u )
    v7 = (_OWORD *)v9[0];
  *(_OWORD *)v6 = *v7;
  *((_OWORD *)v6 + 1) = v7[1];
  *((_OWORD *)v6 + 2) = v7[2];
  *((_OWORD *)v6 + 3) = v7[3];
  *((_QWORD *)v6 + 8) = *((_QWORD *)v7 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  return a1;
}

// ==================== 0x180024090: Vml::RaiseExceptionAndTerminate(uint,uint,unsigned __int64 *) ====================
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

// ==================== 0x18002687c: Vml::SystemDirectory(void) ====================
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
    wil::details::in1diag3::_Throw_GetLastError(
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
    wil::details::in1diag3::_Throw_GetLastError(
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

// ==================== 0x180027294: Vml::VmlStgResultFromHResult(long) ====================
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

