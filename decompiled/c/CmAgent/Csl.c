// Binary: CmAgent.dll
// Group:  Csl.c
// Functions: 13

// ==================== 0x180010e7c: Csl::OpenRegistryKey(HKEY__ *,ushort const *,Csl::RegistryKeyAccess,Csl::RegistryKey &) ====================
__int64 __fastcall Csl::OpenRegistryKey(Csl *this, const WCHAR *a2, const unsigned __int16 *a3, HKEY *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  HKEY v9; // rax
  HKEY v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = nullptr;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, (REGSAM)a3, &hKey);
  if ( v6 == 2 )
  {
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 2147942402LL;
  }
  else if ( v6 != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x81,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v6,
           (unsigned int)"Failed to open registry key with name '%ws'",
           (const char *)a2);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v7;
  }
  else
  {
    v9 = hKey;
    hKey = nullptr;
    v10 = v9;
    Csl::RegistryKey::operator=(a4, &v10);
    if ( v10 != nullptr )
      RegCloseKey(v10);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
}

// ==================== 0x1800114f0: Csl::DeletePath(Csl::Path const &) ====================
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

// ==================== 0x180012464: Csl::GetSystemDirectoryPath(Csl::Path &) ====================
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

// ==================== 0x180012628: Csl::GetSystemDrivePath(Csl::Path &) ====================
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

// ==================== 0x180015b50: Csl::MarshalFromJson<Container::Manager::Image::ImageAdjustments>(ushort const *,Container::Manager::Image::ImageAdjustments &) ====================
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

// ==================== 0x18001ad0c: Csl::CreateOrOpenRegistryKey(HKEY__ *,ushort const *,Csl::RegistryKeyAccess,Csl::RegistryKey &) ====================
__int64 __fastcall Csl::CreateOrOpenRegistryKey(Csl *this, const WCHAR *a2, const unsigned __int16 *a3, HKEY *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  HKEY v8; // rax
  HKEY v10; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKey; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0;
  hKey = nullptr;
  v6 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, a2, 0, nullptr, 0, 0x2001Fu, nullptr, &hKey, &v13);
  if ( v6 != 0 )
  {
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x3A,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v6,
           (unsigned int)"Failed to create registry key with name '%ws'",
           (const char *)a2);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  else
  {
    v8 = hKey;
    hKey = nullptr;
    v10 = v8;
    Csl::RegistryKey::operator=(a4, &v10);
    if ( v10 != nullptr )
      RegCloseKey(v10);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
  return v7;
}

// ==================== 0x1800251c4: Csl::AddUserToGroup(ushort const *,ushort const *,bool *) ====================
__int64 __fastcall Csl::AddUserToGroup(Csl *this, const unsigned __int16 *a2, unsigned __int16 *a3, bool *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  HLOCAL v10; // rbx
  DWORD v11; // eax
  char v12; // al
  __int64 v13; // rdx
  unsigned int v14; // edi
  LPCWSTR groupname[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v16[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HLOCAL hMem; // [rsp+60h] [rbp+20h] BYREF

  hMem = nullptr;
  v6 = Csl::`anonymous namespace'::ConvertAccountNameToSid(this, &hMem, a3, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)v6,
      (int)groupname[0]);
LABEL_3:
    if ( hMem != nullptr )
      LocalFree(hMem);
    return v7;
  }
  v16[0] = 0;
  groupname[0] = v16;
  groupname[1] = v16;
  v9 = Csl::`anonymous namespace'::ConvertStringSidToAccountName(a2, groupname);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x443,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)v9,
      (int)groupname[0]);
    if ( groupname[0] != v16 )
      operator delete((void *)groupname[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  v10 = hMem;
  v11 = NetLocalGroupAddMember(nullptr, groupname[0], hMem);
  if ( a3 != nullptr )
  {
    if ( v11 == 1378 )
    {
      v12 = 1;
LABEL_20:
      *(_BYTE *)a3 = v12;
LABEL_21:
      if ( groupname[0] != v16 )
        operator delete((void *)groupname[0], (const std::nothrow_t *)&std::nothrow);
      if ( v10 != nullptr )
        LocalFree(v10);
      return 0;
    }
    if ( v11 == 0 )
    {
      v12 = 0;
      goto LABEL_20;
    }
    v13 = 1106;
  }
  else
  {
    if ( v11 == 0 )
      goto LABEL_21;
    v13 = 1113;
  }
  v14 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)v13,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
          (const char *)v11,
          (unsigned int)groupname[0]);
  if ( groupname[0] != v16 )
    operator delete((void *)groupname[0], (const std::nothrow_t *)&std::nothrow);
  if ( v10 != nullptr )
    LocalFree(v10);
  return v14;
}

// ==================== 0x180025360: Csl::`anonymous namespace'::ConvertAccountNameToSid ====================
__int64 __fastcall Csl::`anonymous namespace'::ConvertAccountNameToSid(
        void *a1,
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *a2)
{
  int v3; // eax
  unsigned int LastError; // ebx
  const char *v6; // r9
  LPCWSTR StringSid[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v8[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  PSID Sid; // [rsp+50h] [rbp+10h] BYREF

  Sid = a1;
  StringSid[0] = v8;
  StringSid[1] = v8;
  v8[0] = 0;
  v3 = Csl::`anonymous namespace'::ConvertAccountNameToStringSid(a1, StringSid);
  LastError = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)v3,
      (int)StringSid[0]);
LABEL_3:
    if ( StringSid[0] != v8 )
      operator delete((void *)StringSid[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  Sid = nullptr;
  if ( !ConvertStringSidToSidW(StringSid[0], &Sid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x106,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                  v6);
    if ( Sid != nullptr )
      LocalFree(Sid);
    goto LABEL_3;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
    a2,
    (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&Sid);
  if ( Sid != nullptr )
    LocalFree(Sid);
  if ( StringSid[0] != v8 )
    operator delete((void *)StringSid[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180025480: Csl::`anonymous namespace'::ConvertAccountNameToStringSid ====================
int __fastcall Csl::`anonymous namespace'::ConvertAccountNameToStringSid(
        __int64 a1,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a2)
{
  DWORD LastError; // eax
  HLOCAL v5; // rbx
  const char *v6; // r9
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  void *v9; // rax
  void *v10; // rsi
  const char *v11; // r9
  const std::nothrow_t *v12; // rdx
  int v13; // edi
  const char *v14; // r9
  const std::nothrow_t *v15; // rdx
  unsigned int ReferencedDomainName; // [rsp+20h] [rbp-30h]
  int ReferencedDomainNamea; // [rsp+20h] [rbp-30h]
  LPWSTR StringSid; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  DWORD cchReferencedDomainName; // [rsp+90h] [rbp+40h] BYREF
  int v21; // [rsp+94h] [rbp+44h]
  DWORD cbSid; // [rsp+A0h] [rbp+50h] BYREF
  enum _SID_NAME_USE peUse; // [rsp+A8h] [rbp+58h] BYREF

  v21 = HIDWORD(a1);
  cbSid = 0;
  cchReferencedDomainName = 0;
  peUse = 0;
  LookupAccountNameW(nullptr, L"WDAGUtilityAccount", nullptr, &cbSid, nullptr, &cchReferencedDomainName, &peUse);
  LastError = GetLastError();
  if ( LastError == 122 )
  {
    v5 = LocalAlloc(0x40u, cbSid);
    if ( v5 == nullptr )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD2,
               (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
               v6);
    v7 = -1;
    v8 = 2LL * cchReferencedDomainName;
    v9 = operator new[](v8, (const std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 != nullptr )
    {
      memset_0(v9, 0, v8);
      if ( LookupAccountNameW(nullptr, L"WDAGUtilityAccount", v5, &cbSid, (LPWSTR)v10, &cchReferencedDomainName, &peUse) )
      {
        StringSid = nullptr;
        if ( ConvertSidToStringSidW(v5, &StringSid) )
        {
          if ( StringSid != nullptr )
          {
            do
              ++v7;
            while ( StringSid[v7] != 0 );
          }
          else
          {
            v7 = 0;
          }
          if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
                 a2,
                 StringSid,
                 v7) )
          {
            if ( StringSid != nullptr )
              LocalFree(StringSid);
            operator delete(v10, v15);
            v13 = 0;
            goto LABEL_25;
          }
          v13 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE4,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
            (const char *)0x8007000ELL,
            ReferencedDomainNamea);
        }
        else
        {
          v13 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE2,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                  v14);
        }
        if ( StringSid != nullptr )
          LocalFree(StringSid);
      }
      else
      {
        v13 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xDE,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                v11);
      }
      operator delete(v10, v12);
    }
    else
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
        (const char *)0x8007000ELL,
        ReferencedDomainName);
    }
LABEL_25:
    LocalFree(v5);
    return v13;
  }
  if ( LastError != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xCE,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
             (const char *)LastError,
             ReferencedDomainName);
  else
    return 0;
}

// ==================== 0x1800256dc: Csl::`anonymous namespace'::ConvertStringSidToAccountName ====================
__int64 __fastcall Csl::`anonymous namespace'::ConvertStringSidToAccountName(
        const WCHAR *a1,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a2)
{
  const char *v3; // r9
  int LastError; // eax
  unsigned int v5; // ebx
  DWORD v7; // eax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  void *v10; // rax
  void *v11; // rbx
  unsigned __int64 v12; // r14
  void *v13; // rax
  void *v14; // rsi
  const char *v15; // r9
  unsigned int v16; // edi
  const std::nothrow_t *v17; // rdx
  const std::nothrow_t *v18; // rdx
  const std::nothrow_t *v19; // rdx
  const std::nothrow_t *v20; // rdx
  const std::nothrow_t *v21; // rdx
  const std::nothrow_t *v22; // rdx
  unsigned int ReferencedDomainName; // [rsp+20h] [rbp-50h]
  int ReferencedDomainNamea; // [rsp+20h] [rbp-50h]
  enum _SID_NAME_USE peUse; // [rsp+40h] [rbp-30h] BYREF
  PSID Sid; // [rsp+48h] [rbp-28h] BYREF
  void *v27[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v28[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD cchReferencedDomainName; // [rsp+B0h] [rbp+40h] BYREF
  DWORD cchName; // [rsp+B8h] [rbp+48h] BYREF

  Sid = nullptr;
  if ( !ConvertStringSidToSidW(a1, &Sid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x7B,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                  v3);
LABEL_3:
    v5 = LastError;
    if ( Sid != nullptr )
      LocalFree(Sid);
    return v5;
  }
  cchName = 0;
  cchReferencedDomainName = 0;
  peUse = 0;
  LookupAccountSidW(nullptr, Sid, nullptr, &cchName, nullptr, &cchReferencedDomainName, &peUse);
  v7 = GetLastError();
  if ( v7 != 122 )
  {
    if ( v7 != 0 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x8C,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                    (const char *)v7,
                    ReferencedDomainName);
      goto LABEL_3;
    }
    goto LABEL_25;
  }
  v8 = -1;
  v9 = 2LL * cchName;
  v10 = operator new[](v9, (const std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 != nullptr )
  {
    memset_0(v10, 0, v9);
    v12 = 2LL * cchReferencedDomainName;
    v13 = operator new[](v12, (const std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 != nullptr )
    {
      memset_0(v13, 0, v12);
      if ( !LookupAccountSidW(nullptr, Sid, (LPWSTR)v11, &cchName, (LPWSTR)v14, &cchReferencedDomainName, &peUse) )
      {
        v16 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x9B,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                v15);
        operator delete(v14, v17);
        operator delete(v11, v18);
        if ( Sid != nullptr )
          LocalFree(Sid);
        return v16;
      }
      v28[0] = 0;
      v27[0] = v28;
      v27[1] = v28;
      do
        ++v8;
      while ( *((_WORD *)v11 + v8) != 0 );
      if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
             (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27,
             (const unsigned __int16 *)v11,
             v8) )
      {
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          a2,
          (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27);
        if ( v27[0] != v28 )
          operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
        operator delete(v14, v21);
        operator delete(v11, v22);
LABEL_25:
        if ( Sid != nullptr )
          LocalFree(Sid);
        return 0;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
        (const char *)0x8007000ELL,
        ReferencedDomainNamea);
      if ( v27[0] != v28 )
        operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
      operator delete(v14, v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
        (const char *)0x8007000ELL,
        ReferencedDomainName);
    }
    operator delete(v11, v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)0x8007000ELL,
      ReferencedDomainName);
  }
  if ( Sid != nullptr )
    LocalFree(Sid);
  return 2147942414LL;
}

// ==================== 0x1800259e4: Csl::RemoveUserFromGroup(ushort const *,ushort const *,bool *) ====================
__int64 __fastcall Csl::RemoveUserFromGroup(Csl *this, const unsigned __int16 *a2, unsigned __int16 *a3, bool *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  HLOCAL v9; // rbx
  DWORD v10; // eax
  char v11; // al
  __int64 v12; // rdx
  unsigned int v13; // edi
  LPCWSTR groupname[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HLOCAL hMem; // [rsp+58h] [rbp+18h] BYREF

  hMem = nullptr;
  v5 = Csl::`anonymous namespace'::ConvertAccountNameToSid(
         this,
         (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)v5,
      (int)groupname[0]);
LABEL_3:
    if ( hMem != nullptr )
      LocalFree(hMem);
    return v6;
  }
  v15[0] = 0;
  groupname[0] = v15;
  groupname[1] = v15;
  v8 = Csl::`anonymous namespace'::ConvertStringSidToAccountName(
         L"S-1-5-32-544",
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)groupname);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x482,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)v8,
      (int)groupname[0]);
    if ( groupname[0] != v15 )
      operator delete((void *)groupname[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  v9 = hMem;
  v10 = NetLocalGroupDelMember(nullptr, groupname[0], hMem);
  if ( a3 != nullptr )
  {
    if ( v10 == 1377 )
    {
      v11 = 1;
LABEL_20:
      *(_BYTE *)a3 = v11;
LABEL_21:
      if ( groupname[0] != v15 )
        operator delete((void *)groupname[0], (const std::nothrow_t *)&std::nothrow);
      if ( v9 != nullptr )
        LocalFree(v9);
      return 0;
    }
    if ( v10 == 0 )
    {
      v11 = 0;
      goto LABEL_20;
    }
    v12 = 1169;
  }
  else
  {
    if ( v10 == 0 )
      goto LABEL_21;
    v12 = 1176;
  }
  v13 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)v12,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
          (const char *)v10,
          (unsigned int)groupname[0]);
  if ( groupname[0] != v15 )
    operator delete((void *)groupname[0], (const std::nothrow_t *)&std::nothrow);
  if ( v9 != nullptr )
    LocalFree(v9);
  return v13;
}

// ==================== 0x180025b84: Csl::ExpandDiskPartition(ulong,unsigned __int64 &) ====================
__int64 __fastcall Csl::ExpandDiskPartition(
        Csl *this,
        _QWORD *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v4; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  HANDLE FileW; // rbx
  const char *v9; // r9
  const char *v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned int v15; // edi
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  unsigned int dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-B8h] BYREF
  _WORD *v20; // [rsp+50h] [rbp-B0h]
  _WORD v21[8]; // [rsp+58h] [rbp-A8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v23[8]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD InBuffer[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  _DWORD OutBuffer[6]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+168h] [rbp+68h]
  __int64 v30; // [rsp+170h] [rbp+70h]
  int v31; // [rsp+178h] [rbp+78h]
  __int64 v32; // [rsp+180h] [rbp+80h]
  __int64 v33; // [rsp+188h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v19 = v21;
  v20 = v21;
  v21[0] = 0;
  v4 = Csl::UlongToString(
         this,
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19,
         a3);
  LastError = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x323,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)v4,
      dwCreationDisposition);
LABEL_3:
    if ( v19 != v21 )
      operator delete(v19, (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  v23[0] = 0;
  lpFileName[0] = v23;
  lpFileName[1] = v23;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName,
          L"\\\\.\\PHYSICALDRIVE",
          0x11u) )
  {
    v7 = 806;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    if ( lpFileName[0] != v23 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v19 != v21 )
      operator delete(v19, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName,
          v19,
          v20 - v19) )
  {
    v7 = 807;
    goto LABEL_10;
  }
  FileW = CreateFileW(lpFileName[0], 0xC0000000, 3u, nullptr, 3u, 0x20000080u, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x332,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                  v9);
    if ( lpFileName[0] != v23 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  BytesReturned = 0;
  if ( !DeviceIoControl(FileW, 0x70140u, nullptr, 0, nullptr, 0, &BytesReturned, nullptr) )
  {
    v11 = 831;
LABEL_20:
    v12 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v11,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v10);
LABEL_41:
    v15 = v12;
    if ( FileW != nullptr )
      CloseHandle(FileW);
    if ( lpFileName[0] != v23 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v19 != v21 )
      operator delete(v19, (const std::nothrow_t *)&std::nothrow);
    return v15;
  }
  memset_0(OutBuffer, 0, 0x150u);
  if ( !DeviceIoControl(FileW, 0x70050u, nullptr, 0, OutBuffer, 0x150u, &BytesReturned, nullptr) )
  {
    v11 = 851;
    goto LABEL_20;
  }
  if ( OutBuffer[0] != 1 || OutBuffer[1] != 2 )
  {
    v14 = 862;
    goto LABEL_40;
  }
  if ( v32 != 0x4433B9E5EBD0A0A2LL || v33 != 0xC79926B7B668C087uLL )
  {
    v14 = 868;
LABEL_40:
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v14,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            (const char *)0x57,
            dwCreationDispositiona);
    goto LABEL_41;
  }
  v13 = v30;
  if ( v30 + v29 < v28 + v27 )
  {
    InBuffer[0] = v31;
    v25 = v28 + v27 - (v30 + v29);
    InBuffer[1] = 0;
    if ( !DeviceIoControl(FileW, 0x7C0D0u, InBuffer, 0x10u, nullptr, 0, &BytesReturned, nullptr) )
    {
      v11 = 899;
      goto LABEL_20;
    }
    v13 += v25;
  }
  *a2 = v13;
  if ( FileW != nullptr )
    CloseHandle(FileW);
  if ( lpFileName[0] != v23 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  if ( v19 != v21 )
    operator delete(v19, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180025f9c: Csl::ExpandSystemVolume(void) ====================
__int64 __fastcall Csl::ExpandSystemVolume(Csl *this, Csl::Path *a2)
{
  int SystemDrivePath; // eax
  unsigned int LastError; // ebx
  __int64 v4; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  const char *v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  HANDLE FileW; // rbx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  NTSTATUS v19; // eax
  signed __int64 v20; // rax
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-E0h]
  DWORD dwCreationDispositionb; // [rsp+28h] [rbp-E0h]
  DWORD dwCreationDispositionc; // [rsp+28h] [rbp-E0h]
  LPWSTR lpszVolumeName; // [rsp+48h] [rbp-C0h] BYREF
  _WORD *v26; // [rsp+50h] [rbp-B8h]
  _WORD v27[8]; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR lpszVolumeMountPoint[2]; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v29[8]; // [rsp+78h] [rbp-90h] BYREF
  DWORD BytesReturned; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 InBuffer; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v32; // [rsp+98h] [rbp-70h] BYREF
  _WORD *v33; // [rsp+A0h] [rbp-68h]
  _WORD v34[8]; // [rsp+A8h] [rbp-60h] BYREF
  void *v35[2]; // [rsp+B8h] [rbp-50h] BYREF
  _WORD v36[8]; // [rsp+C8h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-30h] BYREF
  __int128 FsInformation; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v39; // [rsp+F8h] [rbp-10h]
  _DWORD OutBuffer[8]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  lpszVolumeMountPoint[0] = v29;
  v29[0] = 0;
  lpszVolumeMountPoint[1] = v29;
  v32 = v34;
  v33 = v34;
  v34[0] = 0;
  SystemDrivePath = Csl::GetSystemDrivePath((Csl *)&v32, a2);
  LastError = SystemDrivePath;
  if ( SystemDrivePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x561,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
      (const char *)(unsigned int)SystemDrivePath,
      dwCreationDisposition);
LABEL_9:
    if ( v32 != v34 )
      operator delete(v32, (const std::nothrow_t *)&std::nothrow);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)LastError,
      dwCreationDispositiona);
LABEL_12:
    if ( lpszVolumeMountPoint[0] != v29 )
      operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  v35[0] = v36;
  v35[1] = v36;
  v36[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v35,
          v32,
          v33 - v32) )
  {
    v4 = 1380;
    goto LABEL_7;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v35,
          L"\\",
          1u) )
  {
    v4 = 1383;
LABEL_7:
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    if ( v35[0] != v36 )
      operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_9;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpszVolumeMountPoint,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v35);
  if ( v35[0] != v36 )
    operator delete(v35[0], (const std::nothrow_t *)&std::nothrow);
  if ( v32 != v34 )
    operator delete(v32, (const std::nothrow_t *)&std::nothrow);
  v27[0] = 0;
  lpszVolumeName = v27;
  v26 = v27;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::resize(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&lpszVolumeName,
          0x32u,
          v6) )
  {
    v7 = 934;
LABEL_30:
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
LABEL_24:
    if ( lpszVolumeName != v27 )
      operator delete(lpszVolumeName, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_12;
  }
  if ( !GetVolumeNameForVolumeMountPointW(lpszVolumeMountPoint[0], lpszVolumeName, 0x32u) )
  {
    v10 = 938;
LABEL_23:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                  v9);
    goto LABEL_24;
  }
  v11 = -1;
  do
    ++v11;
  while ( lpszVolumeName[v11] != 0 );
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::resize(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&lpszVolumeName,
          v11,
          v8) )
  {
    v7 = 941;
    goto LABEL_30;
  }
  *--v26 = 0;
  FileW = CreateFileW(lpszVolumeName, 0xC0000000, 3u, nullptr, 3u, 0x2000000u, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    v10 = 954;
    goto LABEL_23;
  }
  BytesReturned = 0;
  memset(OutBuffer, 0, sizeof(OutBuffer));
  if ( !DeviceIoControl(FileW, 0x560000u, nullptr, 0, OutBuffer, 0x20u, &BytesReturned, nullptr) )
  {
    v15 = 971;
LABEL_35:
    v16 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v15,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v14);
LABEL_36:
    v17 = v16;
LABEL_37:
    if ( FileW != nullptr )
      CloseHandle(FileW);
    if ( lpszVolumeName != v27 )
      operator delete(lpszVolumeName, (const std::nothrow_t *)&std::nothrow);
    if ( lpszVolumeMountPoint[0] != v29 )
      operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
    return v17;
  }
  InBuffer = 0;
  v18 = Csl::ExpandDiskPartition((Csl *)OutBuffer[2], &InBuffer, v13);
  v17 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)v18,
      dwCreationDispositionb);
    goto LABEL_37;
  }
  FsInformation = 0;
  v39 = 0;
  IoStatusBlock = 0;
  v19 = NtQueryVolumeInformationFile(FileW, &IoStatusBlock, &FsInformation, 0x20u, FileFsFullSizeInformation);
  if ( v19 < 0 )
  {
    v16 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3DB,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            (const char *)(unsigned int)v19,
            dwCreationDispositionc);
    goto LABEL_36;
  }
  v20 = InBuffer / (unsigned int)(HIDWORD(v39) * DWORD2(v39));
  if ( v20 >= (__int64)FsInformation + 1 )
  {
    InBuffer = v20 * DWORD2(v39);
    if ( !DeviceIoControl(FileW, 0x900F0u, &InBuffer, 8u, nullptr, 0, &BytesReturned, nullptr) )
    {
      v15 = 1009;
      goto LABEL_35;
    }
  }
  if ( FileW != nullptr )
    CloseHandle(FileW);
  if ( lpszVolumeName != v27 )
    operator delete(lpszVolumeName, (const std::nothrow_t *)&std::nothrow);
  if ( lpszVolumeMountPoint[0] != v29 )
    operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

