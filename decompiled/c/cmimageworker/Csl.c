// Binary: cmimageworker.exe
// Group:  Csl.c
// Functions: 5

// ==================== 0x14000f258: Csl::CreateDirectoryRecursive(Csl::Path const &,_SECURITY_ATTRIBUTES *) ====================
__int64 __fastcall Csl::CreateDirectoryRecursive(LPCWSTR *this, const Csl::Path *a2, _SECURITY_ATTRIBUTES *a3)
{
  DWORD LastError; // eax
  LPCWSTR v6; // rdi
  __int64 v7; // rax
  Csl::Path **v8; // rax
  char v9; // al
  _SECURITY_ATTRIBUTES *v10; // r8
  unsigned int v11; // ebx
  void *v12; // rcx
  bool v13; // zf
  int DirectoryRecursive; // eax
  unsigned int v15; // edi
  unsigned int LastErrorMsg; // eax
  int v17; // [rsp+20h] [rbp-40h]
  Csl::Path *v18[2]; // [rsp+30h] [rbp-30h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v20[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( CreateDirectoryW(*this, nullptr) )
    return 0;
  LastError = GetLastError();
  switch ( LastError )
  {
    case 0u:
    case 0xB7u:
      return 0;
    case 3u:
      v6 = *this;
      v7 = *(this + 1) - *this;
      if ( v7 != 0 )
      {
        v18[0] = (Csl::Path *)this;
        v18[1] = (Csl::Path *)v7;
        v8 = Csl::Path::Iterator::operator--(v18);
        if ( this != (LPCWSTR *)*v8 || (v13 = v8[1] == nullptr, v9 = 0, !v13) )
          v9 = 1;
        if ( v9 != 0 )
        {
          v20[0] = 0;
          v19[0] = v20;
          v19[1] = v20;
          if ( !Csl::Path::GetParentPath((Csl::Path *)this, (Csl::Path *)v19) )
          {
            v11 = 0x8007000E;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x267,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
              (const char *)0x8007000ELL,
              v17);
            v12 = v19[0];
            v13 = v19[0] == v20;
            goto LABEL_13;
          }
          DirectoryRecursive = Csl::CreateDirectoryRecursive((Csl *)v19, nullptr, v10);
          v15 = DirectoryRecursive;
          if ( DirectoryRecursive >= 0 )
          {
            if ( !CreateDirectoryW(*this, nullptr) )
            {
              LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                               retaddr,
                               (void *)0x26E,
                               (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                               "Failed to create directory at path '%ws' after creating parent directory",
                               (const char *)*this);
              v12 = v19[0];
              v11 = LastErrorMsg;
              v13 = v19[0] == v20;
LABEL_13:
              if ( !v13 )
                operator delete(v12, (const std::nothrow_t *)&std::nothrow);
              return v11;
            }
            if ( v19[0] != v20 )
              operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
            return 0;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x269,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
            (const char *)(unsigned int)DirectoryRecursive,
            v17);
          if ( v19[0] != v20 )
            operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
          return v15;
        }
      }
      v11 = 0x80070057;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x264,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)0x80070057LL,
        (int)"'%ws' has no parent path",
        (const char *)v6);
      return v11;
    default:
      return wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x25D,
               (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
               (const char *)LastError,
               (unsigned int)"Failed to create directory at path '%ws'",
               (const char *)*this);
  }
}

// ==================== 0x14000f47c: Csl::DeletePath(Csl::Path const &) ====================
__int64 __fastcall Csl::DeletePath(LPCWSTR *this, const Csl::Path *a2)
{
  DWORD FileAttributesW; // eax
  int v4; // r9d
  LPCWSTR v5; // rcx
  __int64 result; // rax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  FileAttributesW = GetFileAttributesW(*this);
  v5 = *this;
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
  {
    result = WcpRemoveFile((_DWORD)v5, 0, 0, v4, 1);
    v7 = result;
    if ( (unsigned int)(result + 2147024894) <= 1 )
      return result;
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2C3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)(unsigned int)result,
        (int)"Failed to delete file %ws",
        (const char *)*this);
      return v7;
    }
  }
  else
  {
    result = WcRemoveFilesInDirectory((int)v5);
    v7 = result;
    if ( (unsigned int)(result + 2147024894) <= 1 )
      return result;
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2B4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)(unsigned int)result,
        (int)"Failed to delete directory %ws",
        (const char *)*this);
      return v7;
    }
  }
  return 0;
}

// ==================== 0x140010688: Csl::GetSystemDirectoryPath(Csl::Path &) ====================
__int64 __fastcall Csl::GetSystemDirectoryPath(Csl *this, Csl::Path *a2)
{
  UINT SystemDirectoryW; // ebx
  const char *v4; // r9
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  WCHAR *v8; // rax
  WCHAR *v9; // rdi
  UINT v10; // eax
  const std::nothrow_t *v11; // rdx
  const char *v12; // r9
  unsigned int LastError; // ebx
  const std::nothrow_t *v14; // rdx
  const std::nothrow_t *v15; // rdx
  _QWORD v16[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v17[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v18[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  SystemDirectoryW = GetSystemDirectoryW(nullptr, 0);
  if ( SystemDirectoryW == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x523,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
             v4);
  v6 = -1;
  while ( 1 )
  {
    v7 = 2LL * SystemDirectoryW;
    v8 = (WCHAR *)operator new[](v7, (const std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 == nullptr )
    {
      LastError = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52A,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)0x8007000ELL,
        v16[0]);
      return LastError;
    }
    memset_0(v8, 0, v7);
    v10 = GetSystemDirectoryW(v9, SystemDirectoryW);
    if ( v10 == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x532,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                    v12);
      goto LABEL_17;
    }
    if ( v10 <= SystemDirectoryW )
      break;
    SystemDirectoryW = v10;
    operator delete(v9, v11);
  }
  v18[0] = 0;
  v17[0] = v18;
  v17[1] = v18;
  v16[0] = v9;
  do
    ++v6;
  while ( v9[v6] != 0 );
  v16[1] = v6;
  if ( !Csl::Path::Assign(
          (Csl::Path *)v17,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v16) )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
      (const char *)0x8007000ELL,
      v16[0]);
    if ( v17[0] != v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
LABEL_17:
    operator delete(v9, v14);
    return LastError;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17);
  if ( v17[0] != v18 )
    operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
  operator delete(v9, v15);
  return 0;
}

// ==================== 0x14001084c: Csl::GetSystemDrivePath(Csl::Path &) ====================
__int64 __fastcall Csl::GetSystemDrivePath(Csl *this, Csl::Path *a2)
{
  int SystemDirectoryPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _WORD *v8; // rdx
  __int64 i; // rcx
  __int64 v10; // rax
  void *v11[2]; // [rsp+20h] [rbp-40h] BYREF
  _WORD v12[8]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v14[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11[0] = v12;
  v11[1] = v12;
  v12[0] = 0;
  SystemDirectoryPath = Csl::GetSystemDirectoryPath((Csl *)v11, a2);
  v4 = SystemDirectoryPath;
  if ( SystemDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
      (const char *)(unsigned int)SystemDirectoryPath,
      (int)v11[0]);
    v5 = v11[0];
    v6 = v11[0] == v12;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8 = v11[0];
  for ( i = 0; i < 2; ++i )
    v14[i] = v8[i];
  v14[2] = 0;
  v13[0] = v14;
  v10 = -1;
  do
    ++v10;
  while ( v14[v10] != 0 );
  v13[1] = v10;
  if ( !Csl::Path::Assign(
          this,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v13) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x555,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
      (const char *)0x8007000ELL,
      (int)v11[0]);
    v5 = v11[0];
    v6 = v11[0] == v12;
    goto LABEL_3;
  }
  if ( v11[0] != v12 )
    operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x140015550: Csl::MarshalFromJson<Container::Manager::Image::ImageAdjustments>(ushort const *,Container::Manager::Image::ImageAdjustments &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Image::ImageAdjustments>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Image::ImageAdjustments *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r9
  bool v5; // cf
  unsigned int v6; // r8d
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-A8h]
  char v10; // [rsp+28h] [rbp-A0h]
  _BYTE v11[32]; // [rsp+30h] [rbp-98h] BYREF
  Csl *v12; // [rsp+50h] [rbp-78h]
  unsigned __int64 v13; // [rsp+58h] [rbp-70h]
  unsigned __int64 v14; // [rsp+60h] [rbp-68h]
  __int64 v15; // [rsp+68h] [rbp-60h]
  _OWORD v16[2]; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v17[2]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v12 = this;
  v13 = v3;
  v14 = 0;
  v16[0] = 0;
  v16[1] = _xmm;
  LOWORD(v16[0]) = 0;
  v17[0] = 0;
  v17[1] = _xmm;
  LOWORD(v17[0]) = 0;
  v4 = 0;
  v15 = 0;
  while ( 1 )
  {
    v5 = v3 < v4;
    if ( v3 <= v4 )
      break;
    if ( *((_WORD *)this + v4) != 9
      && *((_WORD *)this + v4) != 10
      && *((_WORD *)this + v4) != 13
      && *((_WORD *)this + v4) != 32 )
    {
      v5 = v3 < v4;
      break;
    }
    ++v4;
  }
  if ( !v5 )
    v3 = v4;
  v14 = v3;
  try
  {
    Marshal::FromJson<Container::Manager::Image::ImageAdjustments,>();
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
    if ( v10 == 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x34,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        (const char *)0x8007000DLL,
        v9);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v11);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x37, v6, v7);
  }
  return result;
}

