// Binary: CmService.dll
// Group:  Csl.c
// Functions: 52

// ==================== 0x18002d208: Csl::`anonymous namespace'::CloseAlgorithmProvider ====================
void __fastcall Csl::`anonymous namespace'::CloseAlgorithmProvider(void *a1)
{
  NTSTATUS v1; // eax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = BCryptCloseAlgorithmProvider(a1, 0);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x306,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
      (const char *)(unsigned int)v1,
      v2);
}

// ==================== 0x18002d554: Csl::CreateGuid(_GUID &) ====================
RPC_STATUS __fastcall Csl::CreateGuid(UUID *this, _GUID *a2)
{
  RPC_STATUS result; // eax

  result = UuidCreate(this);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

// ==================== 0x18002db54: Csl::GetNumProcessors(void) ====================
__int64 __fastcall Csl::GetNumProcessors(Csl *this)
{
  struct _SYSTEM_INFO v2; // [rsp+20h] [rbp-38h] BYREF

  memset(&v2, 0, sizeof(v2));
  GetSystemInfo(&v2);
  return v2.dwNumberOfProcessors;
}

// ==================== 0x18002db8c: Csl::GetOsVersionInfo(_OSVERSIONINFOW &) ====================
__int64 __fastcall Csl::GetOsVersionInfo(Csl *this, _OSVERSIONINFOW *a2)
{
  const char *v3; // r9
  int DwordValue; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _OSVERSIONINFOW *p_VersionInformation; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  HKEY v17; // rcx
  DWORD dwPlatformId; // eax
  HKEY hKey[2]; // [rsp+20h] [rbp-148h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( !GetVersionExW(&VersionInformation) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4CF,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
             v3);
  DwordValue = Csl::OpenRegistryKey(
                 (Csl *)0xFFFFFFFF80000002LL,
                 (HKEY)&stru_1801D3200,
                 (const unsigned __int16 *)0x20019,
                 (enum Csl::RegistryKeyAccess)hKey,
                 nullptr);
  if ( DwordValue < 0 )
  {
    v6 = 1239;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
      (const char *)(unsigned int)DwordValue,
      (int)hKey[0]);
    if ( hKey[0] != nullptr )
      RegCloseKey(hKey[0]);
    return (unsigned int)DwordValue;
  }
  DwordValue = Csl::RegistryKey::GetDwordValue((Csl::RegistryKey *)hKey, L"UBR", &VersionInformation.dwPlatformId);
  if ( DwordValue < 0 )
  {
    v6 = 1241;
    goto LABEL_5;
  }
  v7 = 2;
  p_VersionInformation = &VersionInformation;
  do
  {
    v9 = *(_OWORD *)&p_VersionInformation->dwPlatformId;
    *(_OWORD *)this = *(_OWORD *)&p_VersionInformation->dwOSVersionInfoSize;
    v10 = *(_OWORD *)&p_VersionInformation->szCSDVersion[6];
    *((_OWORD *)this + 1) = v9;
    v11 = *(_OWORD *)&p_VersionInformation->szCSDVersion[14];
    *((_OWORD *)this + 2) = v10;
    v12 = *(_OWORD *)&p_VersionInformation->szCSDVersion[22];
    *((_OWORD *)this + 3) = v11;
    v13 = *(_OWORD *)&p_VersionInformation->szCSDVersion[30];
    *((_OWORD *)this + 4) = v12;
    v14 = *(_OWORD *)&p_VersionInformation->szCSDVersion[38];
    *((_OWORD *)this + 5) = v13;
    v15 = *(_OWORD *)&p_VersionInformation->szCSDVersion[46];
    p_VersionInformation = (struct _OSVERSIONINFOW *)((char *)p_VersionInformation + 128);
    *((_OWORD *)this + 6) = v14;
    this = (Csl *)((char *)this + 128);
    *((_OWORD *)this - 1) = v15;
    --v7;
  }
  while ( v7 != 0 );
  v16 = *(_OWORD *)&p_VersionInformation->dwOSVersionInfoSize;
  v17 = hKey[0];
  dwPlatformId = p_VersionInformation->dwPlatformId;
  *(_OWORD *)this = v16;
  *((_DWORD *)this + 4) = dwPlatformId;
  if ( v17 != nullptr )
    RegCloseKey(v17);
  return 0;
}

// ==================== 0x18002e8ec: Csl::QueryProcessMemoryInfo(void *,Csl::ProcessMemoryInfo &) ====================
int __fastcall Csl::QueryProcessMemoryInfo(HANDLE ProcessHandle, _QWORD *a2, struct Csl::ProcessMemoryInfo *a3)
{
  NTSTATUS InformationProcess; // eax
  int v7; // [rsp+20h] [rbp-98h]
  _BYTE ProcessInformation[24]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-70h]
  __int64 v10; // [rsp+50h] [rbp-68h]
  __int64 v11; // [rsp+78h] [rbp-40h]
  __int64 v12; // [rsp+80h] [rbp-38h]
  __int64 v13; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(ProcessInformation, 0, 0x70u);
  InformationProcess = NtQueryInformationProcess(ProcessHandle, ProcessVmCounters, ProcessInformation, 0x70u, nullptr);
  if ( InformationProcess < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x262,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
             (const char *)(unsigned int)InformationProcess,
             v7);
  *a2 = v11;
  a2[1] = v12;
  a2[3] = v10;
  a2[2] = v13;
  a2[4] = v9;
  return 0;
}

// ==================== 0x18002e9c4: Csl::QueryUnbiasedInterruptTimeMs64(void) ====================
unsigned __int64 __fastcall Csl::QueryUnbiasedInterruptTimeMs64(Csl *this)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  RtlQueryUnbiasedInterruptTime(&v2);
  return v2 / 0x2710;
}

// ==================== 0x180030548: Csl::ConvertToLongPath(Csl::Path const &,Csl::Path &) ====================
__int64 __fastcall Csl::ConvertToLongPath(const wchar_t **this, const Csl::Path *a2, Csl::Path *a3, bool a4)
{
  const wchar_t *v5; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  void *v14[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11[1] = 4;
  v5 = *this;
  v14[0] = v15;
  v12 = v5;
  v14[1] = v15;
  v7 = (char *)*(this + 1) - (char *)v5;
  v15[0] = 0;
  v13 = v7 >> 1;
  v11[0] = L"\\\\?\\";
  if ( !Csl::StringStartsWith(
          (Csl *)&v12,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v11,
          nullptr,
          a4) )
  {
    v12 = L"\\\\?\\";
    v13 = 4;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v14,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
    {
      v8 = 1710;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)0x8007000ELL,
        v11[0]);
      if ( v14[0] != v15 )
        operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
      return 2147942414LL;
    }
  }
  v9 = (char *)*(this + 1) - (char *)*this;
  v12 = *this;
  v13 = v9 >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)v14,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
  {
    v8 = 1712;
    goto LABEL_6;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14);
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180030688: Csl::CreateDirectoryRecursive(Csl::Path const &,_SECURITY_ATTRIBUTES *) ====================
__int64 __fastcall Csl::CreateDirectoryRecursive(
        LPCWSTR *this,
        struct _SECURITY_ATTRIBUTES *a2,
        _SECURITY_ATTRIBUTES *a3)
{
  DWORD LastError; // eax
  LPCWSTR v7; // rdi
  __int64 v8; // rax
  Csl::Path **v9; // rax
  char v10; // al
  _SECURITY_ATTRIBUTES *v11; // r8
  unsigned int v12; // ebx
  void *v13; // rcx
  bool v14; // zf
  int DirectoryRecursive; // eax
  unsigned int v16; // edi
  unsigned int LastErrorMsg; // eax
  int v18; // [rsp+20h] [rbp-40h]
  Csl::Path *v19[2]; // [rsp+30h] [rbp-30h] BYREF
  void *v20[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v21[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( CreateDirectoryW(*this, a2) )
    return 0;
  LastError = GetLastError();
  switch ( LastError )
  {
    case 0u:
    case 0xB7u:
      return 0;
    case 3u:
      v7 = *this;
      v8 = *(this + 1) - *this;
      if ( v8 != 0 )
      {
        v19[0] = (Csl::Path *)this;
        v19[1] = (Csl::Path *)v8;
        v9 = Csl::Path::Iterator::operator--(v19);
        if ( this != (LPCWSTR *)*v9 || (v14 = v9[1] == nullptr, v10 = 0, !v14) )
          v10 = 1;
        if ( v10 != 0 )
        {
          v21[0] = 0;
          v20[0] = v21;
          v20[1] = v21;
          if ( !Csl::Path::GetParentPath((Csl::Path *)this, (Csl::Path *)v20) )
          {
            v12 = 0x8007000E;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x267,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
              (const char *)0x8007000ELL,
              v18);
            v13 = v20[0];
            v14 = v20[0] == v21;
            goto LABEL_13;
          }
          DirectoryRecursive = Csl::CreateDirectoryRecursive((Csl *)v20, (const Csl::Path *)a2, v11);
          v16 = DirectoryRecursive;
          if ( DirectoryRecursive >= 0 )
          {
            if ( !CreateDirectoryW(*this, a2) )
            {
              LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                               retaddr,
                               (void *)0x26E,
                               (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                               "Failed to create directory at path '%ws' after creating parent directory",
                               (const char *)*this);
              v13 = v20[0];
              v12 = LastErrorMsg;
              v14 = v20[0] == v21;
LABEL_13:
              if ( !v14 )
                operator delete(v13, (const std::nothrow_t *)&std::nothrow);
              return v12;
            }
            if ( v20[0] != v21 )
              operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
            return 0;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x269,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
            (const char *)(unsigned int)DirectoryRecursive,
            v18);
          if ( v20[0] != v21 )
            operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
          return v16;
        }
      }
      v12 = 0x80070057;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x264,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)0x80070057LL,
        (int)"'%ws' has no parent path",
        (const char *)v7);
      return v12;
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

// ==================== 0x1800308bc: Csl::DeletePath(Csl::Path const &) ====================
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

// ==================== 0x180030978: Csl::DeletePathIfExists(Csl::Path const &) ====================
__int64 __fastcall Csl::DeletePathIfExists(LPCWSTR *this, const Csl::Path *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Csl::DeletePath(this, a2);
  v3 = v2;
  if ( v2 > -2147024895 && (unsigned int)(v2 + 2147024892) > 0x7FF8FFFB )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D5,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
    (const char *)(unsigned int)v2,
    v5);
  return v3;
}

// ==================== 0x1800309c8: Csl::DeleteReparsePoint(Csl::Path const &,uchar *,ulong) ====================
__int64 __fastcall Csl::DeleteReparsePoint(const WCHAR **this, const Csl::Path *a2, unsigned __int8 *a3)
{
  const WCHAR *v3; // rcx
  DWORD nOutBufferSize; // esi
  HANDLE FileW; // rax
  const char *v7; // r9
  HANDLE v8; // rbx
  const char *v10; // r9
  __int64 v11; // rdx
  unsigned int LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD BytesReturned; // [rsp+60h] [rbp+8h] BYREF
  HANDLE hDevice; // [rsp+78h] [rbp+20h] BYREF

  v3 = *this;
  hDevice = (HANDLE)-1LL;
  nOutBufferSize = (unsigned int)a3;
  FileW = CreateFileW(v3, 0x40000000u, 3u, nullptr, 3u, 0x2200000u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hDevice,
    FileW);
  v8 = hDevice;
  if ( hDevice == (HANDLE)-1LL )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7A6,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
             v7);
  BytesReturned = 0;
  if ( !DeviceIoControl(hDevice, 0x900A8u, nullptr, 0, a2, nOutBufferSize, &BytesReturned, nullptr) )
  {
    v11 = 1971;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v11,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                  v10);
    if ( v8 != nullptr )
      CloseHandle(v8);
    return LastError;
  }
  *((_WORD *)a2 + 2) = 0;
  if ( !DeviceIoControl(v8, 0x900ACu, a2, 0x18u, nullptr, 0, &BytesReturned, nullptr) )
  {
    v11 = 1982;
    goto LABEL_5;
  }
  if ( v8 != nullptr )
    CloseHandle(v8);
  return 0;
}

// ==================== 0x1800319c8: Csl::GetAllUsersProfileDirectoryPath(Csl::Path &) ====================
__int64 __fastcall Csl::GetAllUsersProfileDirectoryPath(Csl *this, Csl::Path *a2)
{
  unsigned int LastError; // ebx
  const char *v4; // r9
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  WCHAR *v8; // rax
  WCHAR *v9; // rdi
  const std::nothrow_t *v10; // rdx
  const char *v11; // r9
  const std::nothrow_t *v12; // rdx
  _QWORD v13[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v14[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD cchSize; // [rsp+78h] [rbp+28h] BYREF

  LastError = 0;
  cchSize = 0;
  GetAllUsersProfileDirectoryW(nullptr, &cchSize);
  if ( GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x42A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
             v4);
  v6 = -1;
  while ( 1 )
  {
    v7 = 2LL * cchSize;
    v8 = (WCHAR *)operator new[](v7, (const std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 == nullptr )
      break;
    memset_0(v8, 0, v7);
    if ( GetAllUsersProfileDirectoryW(v9, &cchSize) )
    {
      v15[0] = 0;
      v14[0] = v15;
      v14[1] = v15;
      v13[0] = v9;
      do
        ++v6;
      while ( v9[v6] != 0 );
      v13[1] = v6;
      if ( Csl::Path::Assign(
             (Csl::Path *)v14,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v13) )
      {
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          this,
          (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14);
      }
      else
      {
        LastError = 0x8007000E;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x438,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
          (const char *)0x8007000ELL,
          v13[0]);
      }
      if ( v14[0] != v15 )
        operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_9;
    }
    if ( GetLastError() != 122 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x447,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                    v11);
LABEL_9:
      operator delete(v9, v12);
      return LastError;
    }
    operator delete(v9, v10);
  }
  LastError = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x431,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
    (const char *)0x8007000ELL,
    v13[0]);
  return LastError;
}

// ==================== 0x180031cac: Csl::GetFinalPathByHandle(void *,ulong,Csl::Path &) ====================
__int64 __fastcall Csl::GetFinalPathByHandle(
        HANDLE hFile,
        DWORD dwFlags,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *this,
        Csl::Path *a4)
{
  DWORD FinalPathNameByHandleW; // eax
  const char *v8; // r9
  DWORD v9; // esi
  __int64 v11; // rbx
  unsigned __int64 v12; // r14
  WCHAR *v13; // rax
  WCHAR *v14; // rdi
  const char *v15; // r9
  const std::nothrow_t *v16; // rdx
  unsigned int LastError; // ebx
  _QWORD v18[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v19[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v20[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, nullptr, 0, dwFlags);
  v9 = FinalPathNameByHandleW;
  if ( FinalPathNameByHandleW == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5AF,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
             v8);
  v11 = -1;
  v12 = 2LL * (FinalPathNameByHandleW + 1);
  if ( !is_mul_ok(FinalPathNameByHandleW + 1, 2u) )
    v12 = -1;
  v13 = (WCHAR *)operator new[](v12, (const std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 != nullptr )
  {
    memset_0(v13, 0, v12);
    if ( GetFinalPathNameByHandleW(hFile, v14, v9, dwFlags) != 0 )
    {
      v20[0] = 0;
      v19[0] = v20;
      v19[1] = v20;
      v18[0] = v14;
      do
        ++v11;
      while ( v14[v11] != 0 );
      v18[1] = v11;
      if ( Csl::Path::Assign(
             (Csl::Path *)v19,
             (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v18) )
      {
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          this,
          (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
        if ( v19[0] != v20 )
          operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
        LastError = 0;
      }
      else
      {
        LastError = 0x8007000E;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C4,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
          (const char *)0x8007000ELL,
          v18[0]);
        if ( v19[0] != v20 )
          operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x5BF,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                    v15);
    }
    operator delete(v14, v16);
  }
  else
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
      (const char *)0x8007000ELL,
      v18[0]);
  }
  return LastError;
}

// ==================== 0x180031f60: Csl::GetPathWithVolumeGuid(Csl::Path const &,Csl::Path &) ====================
__int64 __fastcall Csl::GetPathWithVolumeGuid(WCHAR **this, const Csl::Path *a2, Csl::Path *a3, bool a4)
{
  WCHAR *v6; // rcx
  __int64 v7; // rax
  unsigned int LastError; // ebx
  WCHAR *v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  const WCHAR *v14; // rcx
  const char *v15; // r9
  DWORD FileAttributesW; // eax
  BOOL v17; // eax
  const WCHAR *v18; // rcx
  HANDLE FileW; // rax
  char *v20; // r9
  HANDLE v21; // rbx
  int FinalPathByHandle; // eax
  unsigned int v23; // esi
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  void *v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v27[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpszVolumeMountPoint[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v29[8]; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hObject[2]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR *v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h]
  WCHAR szVolumeName[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v6 = *this;
  v7 = *(this + 1) - v6;
  if ( v7 == 0 )
  {
    LastError = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x652,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
      (const char *)0x80070057LL,
      dwCreationDisposition);
    return LastError;
  }
  v31 = v6;
  hObject[0] = L"\\\\?\\Volume{";
  hObject[1] = HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x8;
  v32 = v7;
  if ( Csl::StringStartsWith(
         (Csl *)&v31,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)hObject,
         nullptr,
         a4) )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            a2,
            *this,
            *(this + 1) - *this) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x657,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)0x8007000ELL,
        dwCreationDisposition);
      return 2147942414LL;
    }
    return 0;
  }
  v10 = *this;
  v26[0] = v27;
  v26[1] = v27;
  v27[0] = 0;
  if ( v10[1] == 58 && (v10[2] == 0 || v10[2] == 92 && v10[3] == 0) )
  {
    v29[0] = 0;
    lpszVolumeMountPoint[0] = v29;
    v11 = -1;
    lpszVolumeMountPoint[1] = v29;
    if ( v10 != nullptr )
    {
      v12 = -1;
      do
        ++v12;
      while ( v10[v12] != 0 );
    }
    else
    {
      v12 = 0;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpszVolumeMountPoint,
            v10,
            v12) )
    {
      v13 = 1636;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)0x8007000ELL,
        dwCreationDisposition);
      if ( lpszVolumeMountPoint[0] != v29 )
        operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
      if ( v26[0] != v27 )
        operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
      return 2147942414LL;
    }
    v14 = lpszVolumeMountPoint[0];
    if ( lpszVolumeMountPoint[0][2] != 92 )
    {
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpszVolumeMountPoint,
              L"\\",
              1u) )
      {
        v13 = 1641;
        goto LABEL_32;
      }
      v14 = lpszVolumeMountPoint[0];
    }
    if ( !GetVolumeNameForVolumeMountPointW(v14, szVolumeName, 0x104u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x66F,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                    v15);
      if ( lpszVolumeMountPoint[0] != v29 )
        operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_26;
    }
    v31 = szVolumeName;
    do
      ++v11;
    while ( szVolumeName[v11] != 0 );
    v32 = v11;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v26,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v31) )
    {
      v13 = 1649;
      goto LABEL_32;
    }
    if ( lpszVolumeMountPoint[0] != v29 )
      operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
LABEL_51:
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      a2,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26);
    if ( v26[0] != v27 )
      operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  FileAttributesW = GetFileAttributesW(v10);
  v17 = FileAttributesW != -1 && (FileAttributesW & 0x10) != 0;
  v18 = *this;
  hObject[0] = nullptr;
  FileW = CreateFileW(v18, 0x80000000, 7u, nullptr, 3u, 16 * (v17 + 2228224), nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hObject,
    FileW);
  v21 = hObject[0];
  if ( hObject[0] == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x686,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                  v20);
LABEL_26:
    if ( v26[0] != v27 )
      operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  FinalPathByHandle = Csl::GetFinalPathByHandle(
                        hObject[0],
                        1u,
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26,
                        (Csl::Path *)v20);
  v23 = FinalPathByHandle;
  if ( FinalPathByHandle >= 0 )
  {
    if ( v21 != nullptr )
      CloseHandle(v21);
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
    (const char *)(unsigned int)FinalPathByHandle,
    dwCreationDispositiona);
  if ( v21 != nullptr )
    CloseHandle(v21);
  if ( v26[0] != v27 )
    operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
  return v23;
}

// ==================== 0x18003238c: Csl::GetSystemDirectoryPath(Csl::Path &) ====================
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

// ==================== 0x180032550: Csl::GetSystemDrivePath(Csl::Path &) ====================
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

// ==================== 0x180032690: Csl::GetWindowsDirectoryPath(Csl::Path &) ====================
__int64 __fastcall Csl::GetWindowsDirectoryPath(Csl *this, Csl::Path *a2)
{
  UINT WindowsDirectoryW; // ebx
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

  WindowsDirectoryW = GetWindowsDirectoryW(nullptr, 0);
  if ( WindowsDirectoryW == 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x57A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
             v4);
  v6 = -1;
  while ( 1 )
  {
    v7 = 2LL * WindowsDirectoryW;
    v8 = (WCHAR *)operator new[](v7, (const std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 == nullptr )
    {
      LastError = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x581,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
        (const char *)0x8007000ELL,
        v16[0]);
      return LastError;
    }
    memset_0(v8, 0, v7);
    v10 = GetWindowsDirectoryW(v9, WindowsDirectoryW);
    if ( v10 == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x589,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslfilesystem.cpp",
                    v12);
      goto LABEL_17;
    }
    if ( v10 <= WindowsDirectoryW )
      break;
    WindowsDirectoryW = v10;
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
      (void *)0x595,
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

// ==================== 0x180033210: Csl::AccessCheckFile(void *,void *,ulong,bool &) ====================
__int64 __fastcall Csl::AccessCheckFile(Csl *this, void *a2, void *a3, bool *a4)
{
  DWORD SecurityInfo; // eax
  int LastError; // eax
  unsigned int v8; // ebx
  const char *v10; // r9
  HLOCAL v11; // rcx
  unsigned int PrivilegeSet; // [rsp+28h] [rbp-29h]
  DWORD AccessMask; // [rsp+48h] [rbp-9h] BYREF
  WINBOOL AccessStatus; // [rsp+50h] [rbp-1h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp+7h] BYREF
  DWORD GrantedAccess; // [rsp+60h] [rbp+Fh] BYREF
  DWORD PrivilegeSetLength; // [rsp+64h] [rbp+13h] BYREF
  struct _GENERIC_MAPPING GenericMapping; // [rsp+68h] [rbp+17h] BYREF
  struct _PRIVILEGE_SET v19; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  hMem = nullptr;
  AccessMask = (unsigned int)a3;
  SecurityInfo = GetSecurityInfo(this, SE_FILE_OBJECT, 7u, nullptr, nullptr, nullptr, nullptr, &hMem);
  if ( SecurityInfo != 0 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x13D,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                  (const char *)SecurityInfo,
                  PrivilegeSet);
LABEL_3:
    v8 = LastError;
    if ( hMem != nullptr )
      LocalFree(hMem);
    return v8;
  }
  GenericMapping.GenericRead = 1179785;
  GenericMapping.GenericWrite = 1179926;
  GenericMapping.GenericExecute = 1179808;
  GenericMapping.GenericAll = 2032127;
  MapGenericMask(&AccessMask, &GenericMapping);
  GrantedAccess = 0;
  AccessStatus = 0;
  memset(&v19, 0, sizeof(v19));
  PrivilegeSetLength = 20;
  if ( !AccessCheck(hMem, a2, AccessMask, &GenericMapping, &v19, &PrivilegeSetLength, &GrantedAccess, &AccessStatus) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x154,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                  v10);
    goto LABEL_3;
  }
  v11 = hMem;
  *a4 = AccessStatus != 0;
  if ( v11 != nullptr )
    LocalFree(v11);
  return 0;
}

// ==================== 0x180033ae4: Csl::DeleteSecurityObjectWrapper(void *) ====================
void __fastcall Csl::DeleteSecurityObjectWrapper(Csl *this, void *a2)
{
  PSECURITY_DESCRIPTOR ObjectDescriptor; // [rsp+30h] [rbp+8h] BYREF

  if ( this != nullptr )
  {
    ObjectDescriptor = this;
    RtlDeleteSecurityObject(&ObjectDescriptor);
  }
}

// ==================== 0x180033c10: Csl::GrantVmGroupAccess(Csl::Path const &,ulong) ====================
__int64 __fastcall Csl::GrantVmGroupAccess(Csl *this, const Csl::Path *a2)
{
  void *v3; // r8
  const char *v4; // r9
  int updated; // eax
  unsigned int v7; // ebx
  const Csl::Path *v8; // rbx
  DWORD SidLengthRequired; // eax
  HLOCAL v10; // rax
  void *v11; // rsi
  unsigned int LastError; // edi
  const char *v13; // r9
  __int64 v14; // rdx
  PDWORD SidSubAuthority; // rdi
  PDWORD v16; // rdi
  void *v17; // r8
  unsigned int v18; // r9d
  int v19; // eax
  const Csl::Path *v20; // [rsp+20h] [rbp-30h] BYREF
  PSID Sid; // [rsp+28h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-20h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  Sid = nullptr;
  if ( !ConvertStringSidToSidW(
          L"S-1-15-3-1024-2268835264-3721307629-241982045-173645152-1490879176-104643441-2915960892-1612460704",
          &Sid) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x232,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
             v4);
  updated = Csl::UpdateFileAcl(this, (const Csl::Path *)Sid, v3, (unsigned int)v4, (_ACCESS_MODE)v20);
  v7 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x238,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)updated,
      (int)v20);
    return v7;
  }
  v8 = nullptr;
  v20 = nullptr;
  SidLengthRequired = GetSidLengthRequired(2u);
  v10 = LocalAlloc(0x40u, SidLengthRequired);
  hMem = v10;
  v11 = v10;
  if ( v10 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)0x8007000ELL,
      (int)v20);
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)LastError,
      (int)v20);
    return LastError;
  }
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
  if ( InitializeSid(v10, &pIdentifierAuthority, 2u) )
  {
    SetLastError(0);
    SidSubAuthority = GetSidSubAuthority(v11, 0);
    if ( GetLastError() != 0 )
    {
      v14 = 82;
    }
    else
    {
      *SidSubAuthority = 83;
      v16 = GetSidSubAuthority(v11, 1u);
      if ( GetLastError() == 0 )
      {
        *v16 = 0;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator=(
          (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v20,
          (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&hMem);
        if ( hMem != nullptr )
          LocalFree(hMem);
        v8 = v20;
        goto LABEL_19;
      }
      v14 = 88;
    }
  }
  else
  {
    v14 = 75;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v14,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
                v13);
  LocalFree(v11);
  if ( (LastError & 0x80000000) != 0 )
    goto LABEL_14;
LABEL_19:
  v19 = Csl::UpdateFileAcl(this, v8, v17, v18, (_ACCESS_MODE)v20);
  LastError = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x242,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)v19,
      (int)v20);
    if ( v8 != nullptr )
      LocalFree(v8);
    return LastError;
  }
  if ( v8 != nullptr )
    LocalFree(v8);
  return 0;
}

// ==================== 0x180033e6c: Csl::IsAdminOrSystem(void *,bool &) ====================
__int64 __fastcall Csl::IsAdminOrSystem(HANDLE TokenHandle, char *a2, bool *a3)
{
  char v5; // bl
  const char *v6; // r9
  __int64 v7; // rdx
  WINBOOL IsMember; // [rsp+20h] [rbp-29h] BYREF
  DWORD cbSid[3]; // [rsp+24h] [rbp-25h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  memset_0(pSid, 0, 0x44u);
  cbSid[0] = 68;
  CreateWellKnownSid(WinBuiltinAdministratorsSid, nullptr, pSid, cbSid);
  v5 = 0;
  IsMember = 0;
  if ( !CheckTokenMembership(TokenHandle, pSid, &IsMember) )
  {
    v7 = 431;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
             v6);
  }
  if ( IsMember != 0 )
    goto LABEL_8;
  CreateWellKnownSid(WinLocalSystemSid, nullptr, pSid, cbSid);
  if ( !CheckTokenMembership(TokenHandle, pSid, &IsMember) )
  {
    v7 = 442;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
             v6);
  }
  if ( IsMember != 0 )
LABEL_8:
    v5 = 1;
  *a2 = v5;
  return 0;
}

// ==================== 0x180033fdc: Csl::SinglePrivilegeCheck(void *,long,bool &) ====================
__int64 __fastcall Csl::SinglePrivilegeCheck(Csl *this, void *a2, bool *a3, bool *a4)
{
  const char *v5; // r9
  WINBOOL pfResult[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  RequiredPrivileges.Privilege[0].Attributes = 0;
  pfResult[1] = 0;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  pfResult[0] = 0;
  RequiredPrivileges.Privilege[0].Luid = (LUID)8LL;
  if ( !PrivilegeCheck(this, &RequiredPrivileges, pfResult) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x183,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
             v5);
  *a3 = pfResult[0] != 0;
  return 0;
}

// ==================== 0x18003407c: Csl::UpdateFileAcl(Csl::Path const &,void *,ulong,_ACCESS_MODE) ====================
__int64 __fastcall Csl::UpdateFileAcl(LPCWSTR *this, const Csl::Path *a2, void *a3)
{
  DWORD FileAttributesW; // eax
  int v6; // eax
  HANDLE FileW; // rax
  const char *v8; // r9
  void *v9; // rbx
  DWORD SecurityInfo; // eax
  unsigned int v12; // edi
  DWORD v13; // eax
  bool v14; // al
  DWORD v15; // eax
  __int64 v16; // rdx
  unsigned int dwCreationDisposition; // [rsp+28h] [rbp-19h]
  PACL NewAcl; // [rsp+48h] [rbp+7h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+50h] [rbp+Fh] BYREF
  PACL ppDacl; // [rsp+58h] [rbp+17h] BYREF
  PSECURITY_DESCRIPTOR ObjectDescriptor; // [rsp+60h] [rbp+1Fh] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  FileAttributesW = GetFileAttributesW(*this);
  v6 = FileAttributesW != -1 && (FileAttributesW & 0x10) != 0;
  FileW = CreateFileW(*this, 0x60000u, 3u, nullptr, 3u, (v6 << 25) | 0x80u, nullptr);
  v9 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1F0,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
             v8);
  ppDacl = nullptr;
  ppSecurityDescriptor = nullptr;
  SecurityInfo = GetSecurityInfo(FileW, SE_FILE_OBJECT, 4u, nullptr, nullptr, &ppDacl, nullptr, &ppSecurityDescriptor);
  if ( SecurityInfo != 0 )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1FE,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
            (const char *)SecurityInfo,
            dwCreationDisposition);
LABEL_8:
    if ( ppSecurityDescriptor != nullptr )
    {
      ObjectDescriptor = ppSecurityDescriptor;
      DestroyPrivateObjectSecurity(&ObjectDescriptor);
    }
    if ( v9 != nullptr )
      CloseHandle(v9);
    return v12;
  }
  v13 = GetFileAttributesW(*this);
  v14 = v13 != -1 && (v13 & 0x10) != 0;
  memset(&pListOfExplicitEntries.grfInheritance + 1, 0, 36);
  pListOfExplicitEntries.grfAccessPermissions = 1180095;
  pListOfExplicitEntries.grfAccessMode = GRANT_ACCESS;
  pListOfExplicitEntries.grfInheritance = v14 ? 3 : 0;
  BuildTrusteeWithSidW(&pListOfExplicitEntries.Trustee, a2);
  NewAcl = nullptr;
  v15 = SetEntriesInAclW(1u, &pListOfExplicitEntries, ppDacl, &NewAcl);
  if ( v15 != 0 )
  {
    v16 = 524;
    goto LABEL_18;
  }
  v15 = SetSecurityInfo(v9, SE_FILE_OBJECT, 4u, nullptr, nullptr, NewAcl, nullptr);
  if ( v15 != 0 )
  {
    v16 = 533;
LABEL_18:
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v16,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
            (const char *)v15,
            dwCreationDisposition);
    if ( NewAcl != nullptr )
      LocalFree(NewAcl);
    goto LABEL_8;
  }
  if ( NewAcl != nullptr )
    LocalFree(NewAcl);
  if ( ppSecurityDescriptor != nullptr )
  {
    ObjectDescriptor = ppSecurityDescriptor;
    DestroyPrivateObjectSecurity(&ObjectDescriptor);
  }
  if ( v9 != nullptr )
    CloseHandle(v9);
  return 0;
}

// ==================== 0x180035f0c: Csl::OpenRegistryHive(Csl::RegistryHive,Csl::RegistryKeyAccess,Csl::RegistryKey &) ====================
__int64 __fastcall Csl::OpenRegistryHive(Csl *this, unsigned int a2, Csl::RegistryKeyAccess a3, Csl::RegistryKey *a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  Csl::RegistryKey *v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)this != 0 )
  {
    if ( (_DWORD)this != 1 )
    {
      v4 = -2147467259;
      v5 = 216;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
        (const char *)(unsigned int)v4,
        (int)v7);
      return (unsigned int)v4;
    }
    v4 = Csl::OpenRegistryKey((Csl *)0xFFFFFFFF80000002LL, (HKEY)&stru_1801D36C0, (const unsigned __int16 *)a2, a3, v7);
    if ( v4 < 0 )
    {
      v5 = 208;
      goto LABEL_8;
    }
  }
  else
  {
    v4 = Csl::OpenRegistryKey((Csl *)0xFFFFFFFF80000002LL, (HKEY)&stru_1801D36D0, (const unsigned __int16 *)a2, a3, v7);
    if ( v4 < 0 )
    {
      v5 = 198;
      goto LABEL_8;
    }
  }
  return 0;
}

// ==================== 0x180035f98: Csl::OpenRegistryKey(HKEY__ *,ushort const *,Csl::RegistryKeyAccess,Csl::RegistryKey &) ====================
__int64 __fastcall Csl::OpenRegistryKey(Csl *this, const WCHAR *a2, const unsigned __int16 *a3, HKEY *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  HKEY v9; // rax
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  HKEY v11; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hKey = nullptr;
  v6 = RegOpenKeyExW((HKEY)this, a2, 0, (REGSAM)a3, &hKey);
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
    v11 = v9;
    Csl::RegistryKey::operator=(a4, &v11);
    if ( v11 != nullptr )
      RegCloseKey(v11);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
}

// ==================== 0x180036098: Csl::OpenRegistryKeyTransacted(HKEY__ *,ushort const *,Csl::RegistryKeyAccess,void *,Csl::RegistryKey &) ====================
__int64 __fastcall Csl::OpenRegistryKeyTransacted(
        Csl *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        void *a4,
        HKEY *a5)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  HKEY v9; // rax
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  HKEY v11; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey = nullptr;
  v6 = RegOpenKeyTransactedW((HKEY)this, a2, 0, 0x2001Fu, &hKey, a4, nullptr);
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
           (void *)0xA8,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v6,
           (unsigned int)"Failed to open registry key transacted with name '%ws'",
           (const char *)a2);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v7;
  }
  else
  {
    v9 = hKey;
    hKey = nullptr;
    v11 = v9;
    Csl::RegistryKey::operator=(a5, &v11);
    if ( v11 != nullptr )
      RegCloseKey(v11);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
}

// ==================== 0x18003a824: Csl::MarshalFromJson<Container::Manager::Core::Details::LayerMetadata>(ushort const *,Container::Manager::Core::Details::LayerMetadata &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Core::Details::LayerMetadata>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Core::Details::LayerMetadata *a3)
{
  __int64 v3; // rax
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-B8h]
  _QWORD v7[2]; // [rsp+30h] [rbp-A8h] BYREF
  char v8; // [rsp+40h] [rbp-98h]
  _BYTE v9[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = this;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v7[1] = v3;
  Marshal::JsonParser::JsonParser(v10, v7, a3);
  try
  {
    Marshal::FromJson<Container::Manager::Core::Details::LayerMetadata,>();
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    if ( v8 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x34,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        (const char *)0x8007000DLL,
        v6);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
                           v4);
  }
  return result;
}

// ==================== 0x18003a904: Csl::MarshalFromJsonFile<Container::Manager::Core::Details::LayerMetadata>(ushort const *,Container::Manager::Core::Details::LayerMetadata &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Csl::MarshalFromJsonFile<Container::Manager::Core::Details::LayerMetadata>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Core::Details::LayerMetadata *a3)
{
  int EntireFile; // eax
  Container::Manager::Core::Details::LayerMetadata *v5; // r8
  int v6; // eax
  int v7; // ebx
  const char *v9; // r9
  __int64 *v10; // rdx
  __int64 v11; // [rsp+0h] [rbp-48h] BYREF
  Csl *v12[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v13[12]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+60h] [rbp+18h]

  v12[0] = (Csl *)v13;
  v12[1] = (Csl *)v13;
  v13[0] = 0;
  EntireFile = Csl::ReadEntireFile(this, (const unsigned __int16 *)v12, a3);
  if ( EntireFile < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        (const char *)(unsigned int)EntireFile,
        (int)v12[0]);
    }
    catch ( ... )
    {
      v10 = &v11;
      *((_DWORD *)v10 + 24) = wil::details::in1diag3::Return_CaughtException(
                                (wil::details::in1diag3 *)v10[9],
                                (void *)0x4A,
                                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
                                v9);
      return v15;
    }
  }
  v6 = Csl::MarshalFromJson<Container::Manager::Core::Details::LayerMetadata>(v12[0], a2, v5);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v6,
      (int)v12[0]);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v7,
      (int)v12[0]);
  if ( (_WORD *)v12[0] != v13 )
    operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18003a9d4: Csl::MarshalToCopy<Container::Manager::Core::Details::LayerMetadata>(Container::Manager::Core::Details::LayerMetadata const &,Container::Manager::Core::Details::LayerMetadata &) ====================
__int64 __fastcall Csl::MarshalToCopy<Container::Manager::Core::Details::LayerMetadata>(
        Csl *this,
        const Container::Manager::Core::Details::LayerMetadata *a2,
        Container::Manager::Core::Details::LayerMetadata *a3)
{
  int v4; // ebx
  Container::Manager::Core::Details::LayerMetadata *v5; // r8
  __int64 v6; // rdx
  int v8; // eax
  Csl *v9[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9[0] = (Csl *)v10;
  v9[1] = (Csl *)v10;
  v10[0] = 0;
  v4 = Csl::MarshalToJson<Container::Manager::Core::Details::LayerMetadata>(
         this,
         (const Container::Manager::Core::Details::LayerMetadata *)v9,
         a3);
  if ( v4 < 0 )
  {
    v6 = 165;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v4,
      (int)v9[0]);
    if ( (_WORD *)v9[0] != v10 )
      operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v4;
  }
  v8 = Csl::MarshalFromJson<Container::Manager::Core::Details::LayerMetadata>(v9[0], (const unsigned __int16 *)a2, v5);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v8,
      (int)v9[0]);
    v6 = 167;
    goto LABEL_3;
  }
  if ( (_WORD *)v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180055c50: Csl::CreateRegistryKey(HKEY__ *,ushort const *,Csl::RegistryKeyAccess,Csl::RegistryKey &,bool &) ====================
__int64 __fastcall Csl::CreateRegistryKey(
        Csl *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        HKEY *a4,
        Csl::RegistryKey *a5)
{
  unsigned int v7; // eax
  unsigned int v8; // ebx
  HKEY v9; // rax
  HKEY hKey; // [rsp+50h] [rbp-10h] BYREF
  HKEY v12; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  DWORD v14; // [rsp+70h] [rbp+10h] BYREF
  int v15; // [rsp+74h] [rbp+14h]

  v15 = HIDWORD(this);
  v14 = 0;
  hKey = nullptr;
  v7 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, a2, 0, nullptr, 0, (REGSAM)a3, nullptr, &hKey, &v14);
  if ( v7 != 0 )
  {
    v8 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x3A,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v7,
           (unsigned int)"Failed to create registry key with name '%ws'",
           (const char *)a2);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  else
  {
    v9 = hKey;
    hKey = nullptr;
    v12 = v9;
    Csl::RegistryKey::operator=(a4, &v12);
    if ( v12 != nullptr )
      RegCloseKey(v12);
    *(_BYTE *)a5 = v14 == 1;
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
  return v8;
}

// ==================== 0x18006b4e0: Csl::CreateRegistryKeyTransacted(HKEY__ *,ushort const *,Csl::RegistryKeyAccess,void *,Csl::RegistryKey &,bool &) ====================
__int64 __fastcall Csl::CreateRegistryKeyTransacted(
        Csl *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        void *a4,
        HKEY *a5,
        Csl::RegistryKey *a6)
{
  unsigned int v7; // eax
  unsigned int v8; // ebx
  HKEY v9; // rax
  HKEY hKey; // [rsp+60h] [rbp-10h] BYREF
  HKEY v12; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  DWORD v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = 0;
  hKey = nullptr;
  v7 = RegCreateKeyTransactedW((HKEY)this, a2, 0, nullptr, 0, 0x2001Fu, nullptr, &hKey, &v14, a4, nullptr);
  if ( v7 != 0 )
  {
    v8 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x61,
           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
           (const char *)v7,
           (unsigned int)"Failed to create registry key transacted with name '%ws'",
           (const char *)a2);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  else
  {
    v9 = hKey;
    hKey = nullptr;
    v12 = v9;
    Csl::RegistryKey::operator=(a5, &v12);
    if ( v12 != nullptr )
      RegCloseKey(v12);
    *(_BYTE *)a6 = v14 == 1;
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return 0;
  }
  return v8;
}

// ==================== 0x180080df4: Csl::MarshalFromJson<Container::Manager::Core::Details::DebugConfiguration>(ushort const *,Container::Manager::Core::Details::DebugConfiguration &) ====================
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Core::Details::DebugConfiguration>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Core::Details::DebugConfiguration *a3)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v6; // [rsp+20h] [rbp-B8h]
  _QWORD v7[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = this;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v7[1] = v3;
  Marshal::JsonParser::JsonParser(v10, v7, a3);
  Marshal::FromJson<Container::Manager::Core::Details::DebugConfiguration,>(v8, v10, v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  if ( v8[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)0x8007000DLL,
      v6);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
  return 0;
}

// ==================== 0x18008f03c: Csl::MarshalFromJson<Container::Manager::Core::Details::CollectorSettings>(ushort const *,Container::Manager::Core::Details::CollectorSettings &) ====================
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Core::Details::CollectorSettings>(
        Csl *this,
        const unsigned __int16 *a2,
        struct Container::Manager::Core::Details::CollectorSettings *a3)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v6; // [rsp+20h] [rbp-B8h]
  _QWORD v7[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = this;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v7[1] = v3;
  Marshal::JsonParser::JsonParser(v10, v7, a3);
  Marshal::FromJson<Container::Manager::Core::Details::CollectorSettings,>(v8, v10, v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  if ( v8[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)0x8007000DLL,
      v6);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
  return 0;
}

// ==================== 0x18008f11c: Csl::MarshalToCopy<Container::Manager::Core::Details::CollectorSettings>(Container::Manager::Core::Details::CollectorSettings const &,Container::Manager::Core::Details::CollectorSettings &) ====================
__int64 __fastcall Csl::MarshalToCopy<Container::Manager::Core::Details::CollectorSettings>(
        Csl *this,
        const struct Container::Manager::Core::Details::CollectorSettings *a2,
        struct Container::Manager::Core::Details::CollectorSettings *a3)
{
  int v4; // ebx
  struct Container::Manager::Core::Details::CollectorSettings *v5; // r8
  __int64 v6; // rdx
  int v8; // eax
  Csl *v9[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9[0] = (Csl *)v10;
  v9[1] = (Csl *)v10;
  v10[0] = 0;
  v4 = Csl::MarshalToJson<Container::Manager::Core::Details::CollectorSettings>(
         this,
         (const struct Container::Manager::Core::Details::CollectorSettings *)v9,
         a3);
  if ( v4 < 0 )
  {
    v6 = 165;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v4,
      (int)v9[0]);
    if ( (_WORD *)v9[0] != v10 )
      operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v4;
  }
  v8 = Csl::MarshalFromJson<Container::Manager::Core::Details::CollectorSettings>(
         v9[0],
         (const unsigned __int16 *)a2,
         v5);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v8,
      (int)v9[0]);
    v6 = 167;
    goto LABEL_3;
  }
  if ( (_WORD *)v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800d7f70: Csl::MarshalFromJson<Container::Manager::Core::Details::SpecializationConfiguration>(ushort const *,Container::Manager::Core::Details::SpecializationConfiguration &) ====================
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Core::Details::SpecializationConfiguration>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Core::Details::SpecializationConfiguration *a3)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v6; // [rsp+20h] [rbp-B8h]
  _QWORD v7[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = this;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v7[1] = v3;
  Marshal::JsonParser::JsonParser(v10, v7, a3);
  Marshal::FromJson<Container::Manager::Core::Details::SpecializationConfiguration,>(v8, v10, v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  if ( v8[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)0x8007000DLL,
      v6);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
  return 0;
}

// ==================== 0x1800d8050: Csl::MarshalFromJsonFile<Container::Manager::Core::Details::SpecializationConfiguration>(ushort const *,Container::Manager::Core::Details::SpecializationConfiguration &) ====================
__int64 __fastcall Csl::MarshalFromJsonFile<Container::Manager::Core::Details::SpecializationConfiguration>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Core::Details::SpecializationConfiguration *a3)
{
  int EntireFile; // eax
  Container::Manager::Core::Details::SpecializationConfiguration *v5; // r8
  int v6; // eax
  int v7; // ebx
  Csl *v9[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v10[12]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9[0] = (Csl *)v10;
  v9[1] = (Csl *)v10;
  v10[0] = 0;
  EntireFile = Csl::ReadEntireFile(this, (const unsigned __int16 *)v9, a3);
  if ( EntireFile < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)EntireFile,
      (int)v9[0]);
  v6 = Csl::MarshalFromJson<Container::Manager::Core::Details::SpecializationConfiguration>(v9[0], a2, v5);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v6,
      (int)v9[0]);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v7,
      (int)v9[0]);
  if ( (_WORD *)v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800d82ac: Csl::MarshalToJsonFile<Container::Manager::Core::Details::SpecializationConfiguration>(Container::Manager::Core::Details::SpecializationConfiguration const &,Csl::Path const &,ulong) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Csl::MarshalToJsonFile<Container::Manager::Core::Details::SpecializationConfiguration>(
        Csl *this,
        LPCWSTR *a2,
        const Csl::Path *a3)
{
  int v4; // eax
  HANDLE FileW; // rax
  const char *v6; // r9
  char *v7; // rbx
  DWORD v8; // edi
  int v9; // edx
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-48h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-48h]
  LPCVOID lpBuffer; // [rsp+40h] [rbp-28h] BYREF
  char *v16; // [rsp+48h] [rbp-20h]
  _WORD v17[12]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD NumberOfBytesWritten; // [rsp+80h] [rbp+18h] BYREF
  HANDLE hFile; // [rsp+88h] [rbp+20h] BYREF

  NumberOfBytesWritten = (unsigned int)a3;
  lpBuffer = v17;
  v16 = (char *)v17;
  v17[0] = 0;
  v4 = Csl::MarshalToJson<Container::Manager::Core::Details::SpecializationConfiguration>(
         this,
         (const Container::Manager::Core::Details::SpecializationConfiguration *)&lpBuffer,
         a3);
  try
  {
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        (const char *)(unsigned int)v4,
        dwCreationDisposition);
    hFile = (HANDLE)-1LL;
    FileW = CreateFileW(*a2, 0x40000000u, 0, nullptr, 2u, 0x80000000, nullptr);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hFile,
      FileW);
    v7 = (char *)hFile;
    if ( hFile == (HANDLE)-1LL )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x82,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        v6);
    v8 = 2 * ((v16 - (_BYTE *)lpBuffer) >> 1);
    NumberOfBytesWritten = 0;
    if ( !WriteFile(hFile, lpBuffer, v8, &NumberOfBytesWritten, nullptr) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x8B,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        v10);
    if ( NumberOfBytesWritten != v8 )
    {
      v12 = wil::verify_hresult<long>((wil *)0x80004005LL, v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x92,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
        (const char *)v12,
        dwCreationDispositiona);
    }
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
    if ( lpBuffer != v17 )
      operator delete((void *)lpBuffer, (const std::nothrow_t *)&std::nothrow);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x97,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
                           v10);
  }
  return result;
}

// ==================== 0x1800fae20: Csl::MarshalFromJson<Container::Manager::Core::Details::AutoLoggerConfiguration>(ushort const *,Container::Manager::Core::Details::AutoLoggerConfiguration &) ====================
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Core::Details::AutoLoggerConfiguration>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Core::Details::AutoLoggerConfiguration *a3)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v6; // [rsp+20h] [rbp-B8h]
  _QWORD v7[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = this;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v7[1] = v3;
  Marshal::JsonParser::JsonParser(v10, v7, a3);
  Marshal::FromJson<Container::Manager::Core::Details::AutoLoggerConfiguration,>(v8, v10, v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  if ( v8[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)0x8007000DLL,
      v6);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
  return 0;
}

// ==================== 0x180100cd4: Csl::MarshalFromJson<Container::Manager::Core::Details::BindingEntryConfiguration>(ushort const *,Container::Manager::Core::Details::BindingEntryConfiguration &) ====================
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Core::Details::BindingEntryConfiguration>(
        Csl *this,
        const unsigned __int16 *a2,
        Container::Manager::Core::Details::BindingEntryConfiguration *a3)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v6; // [rsp+20h] [rbp-B8h]
  _QWORD v7[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = this;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v7[1] = v3;
  Marshal::JsonParser::JsonParser(v10, v7, a3);
  Marshal::FromJson<Container::Manager::Core::Details::BindingEntryConfiguration,>(v8, v10, v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  if ( v8[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)0x8007000DLL,
      v6);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
  return 0;
}

// ==================== 0x180100db4: Csl::MarshalFromJson<Container::Manager::Core::Details::BindingStoreConfiguration>(ushort const *,Container::Manager::Core::Details::BindingStoreConfiguration &) ====================
__int64 __fastcall Csl::MarshalFromJson<Container::Manager::Core::Details::BindingStoreConfiguration>(
        Csl *this,
        const unsigned __int16 *a2,
        struct Container::Manager::Core::Details::BindingStoreConfiguration *a3)
{
  __int64 v3; // rax
  __int64 v4; // r11
  int v6; // [rsp+20h] [rbp-B8h]
  _QWORD v7[2]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v7[0] = this;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  v7[1] = v3;
  Marshal::JsonParser::JsonParser(v10, v7, a3);
  Marshal::FromJson<Container::Manager::Core::Details::BindingStoreConfiguration,>(v8, v10, v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  if ( v8[0] == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)0x8007000DLL,
      v6);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v9);
  return 0;
}

// ==================== 0x180100e94: Csl::MarshalFromJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>(ushort const *,Container::Manager::Core::Details::BindingStoreConfiguration &) ====================
__int64 __fastcall Csl::MarshalFromJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>(
        Csl *this,
        const unsigned __int16 *a2,
        struct Container::Manager::Core::Details::BindingStoreConfiguration *a3)
{
  int EntireFile; // eax
  struct Container::Manager::Core::Details::BindingStoreConfiguration *v5; // r8
  int v6; // eax
  int v7; // ebx
  Csl *v9[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v10[12]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9[0] = (Csl *)v10;
  v9[1] = (Csl *)v10;
  v10[0] = 0;
  EntireFile = Csl::ReadEntireFile(this, (const unsigned __int16 *)v9, a3);
  if ( EntireFile < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)EntireFile,
      (int)v9[0]);
  v6 = Csl::MarshalFromJson<Container::Manager::Core::Details::BindingStoreConfiguration>(v9[0], a2, v5);
  v7 = v6;
  if ( v6 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v6,
      (int)v9[0]);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v7,
      (int)v9[0]);
  if ( (_WORD *)v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180100f64: Csl::MarshalToCopy<Container::Manager::Core::Details::BindingEntryConfiguration>(Container::Manager::Core::Details::BindingEntryConfiguration const &,Container::Manager::Core::Details::BindingEntryConfiguration &) ====================
__int64 __fastcall Csl::MarshalToCopy<Container::Manager::Core::Details::BindingEntryConfiguration>(
        Csl *this,
        const Container::Manager::Core::Details::BindingEntryConfiguration *a2,
        Container::Manager::Core::Details::BindingEntryConfiguration *a3)
{
  int v4; // ebx
  Container::Manager::Core::Details::BindingEntryConfiguration *v5; // r8
  __int64 v6; // rdx
  int v8; // eax
  Csl *v9[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9[0] = (Csl *)v10;
  v9[1] = (Csl *)v10;
  v10[0] = 0;
  v4 = Csl::MarshalToJson<Container::Manager::Core::Details::BindingEntryConfiguration>(
         this,
         (const Container::Manager::Core::Details::BindingEntryConfiguration *)v9,
         a3);
  if ( v4 < 0 )
  {
    v6 = 165;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v4,
      (int)v9[0]);
    if ( (_WORD *)v9[0] != v10 )
      operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v4;
  }
  v8 = Csl::MarshalFromJson<Container::Manager::Core::Details::BindingEntryConfiguration>(
         v9[0],
         (const unsigned __int16 *)a2,
         v5);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v8,
      (int)v9[0]);
    v6 = 167;
    goto LABEL_3;
  }
  if ( (_WORD *)v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180101284: Csl::MarshalToJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>(Container::Manager::Core::Details::BindingStoreConfiguration const &,Csl::Path const &,ulong) ====================
__int64 __fastcall Csl::MarshalToJsonFile<Container::Manager::Core::Details::BindingStoreConfiguration>(
        Csl *this,
        LPCWSTR *a2,
        const Csl::Path *a3)
{
  int v4; // eax
  HANDLE FileW; // rax
  const char *v6; // r9
  char *v7; // rbx
  DWORD v8; // edi
  int v9; // edx
  const char *v10; // r9
  unsigned int v12; // eax
  int dwCreationDisposition; // [rsp+20h] [rbp-48h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-48h]
  LPCVOID lpBuffer; // [rsp+40h] [rbp-28h] BYREF
  char *v16; // [rsp+48h] [rbp-20h]
  _WORD v17[12]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD NumberOfBytesWritten; // [rsp+80h] [rbp+18h] BYREF
  HANDLE hFile; // [rsp+88h] [rbp+20h] BYREF

  NumberOfBytesWritten = (unsigned int)a3;
  lpBuffer = v17;
  v16 = (char *)v17;
  v17[0] = 0;
  v4 = Csl::MarshalToJson<Container::Manager::Core::Details::BindingStoreConfiguration>(
         this,
         (const struct Container::Manager::Core::Details::BindingStoreConfiguration *)&lpBuffer,
         a3);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)(unsigned int)v4,
      dwCreationDisposition);
  hFile = (HANDLE)-1LL;
  FileW = CreateFileW(*a2, 0x40000000u, 0, nullptr, 2u, 0x80000000, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hFile,
    FileW);
  v7 = (char *)hFile;
  if ( hFile == (HANDLE)-1LL )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      v6);
  v8 = 2 * ((v16 - (_BYTE *)lpBuffer) >> 1);
  NumberOfBytesWritten = 0;
  if ( !WriteFile(hFile, lpBuffer, v8, &NumberOfBytesWritten, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x8B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      v10);
  if ( NumberOfBytesWritten != v8 )
  {
    v12 = wil::verify_hresult<long>((wil *)0x80004005LL, v9);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslMarshal.h",
      (const char *)v12,
      dwCreationDispositiona);
  }
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  if ( lpBuffer != v17 )
    operator delete((void *)lpBuffer, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180197764: Csl::EncryptDiskWithExternalKey(void *,Csl::Path const &,Csl::Path &) ====================
__int64 __fastcall Csl::EncryptDiskWithExternalKey(Csl *this, __int64 *a2, const Csl::Path *a3, Csl::Path *a4)
{
  signed int DiskVolumePath; // ebx
  __int64 v7; // rdx
  void *v8; // rcx
  bool v9; // zf
  __int64 v11; // r9
  _WORD *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int16 v17; // ax
  _WORD *v18; // rax
  signed __int64 v19; // r8
  _WORD *v20; // rcx
  __int16 v21; // ax
  _WORD *v22; // rax
  int *v23; // [rsp+20h] [rbp-E0h]
  void *v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v25[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v28[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v29; // [rsp+72h] [rbp-8Eh]
  char v30; // [rsp+74h] [rbp-8Ch]
  int v31; // [rsp+78h] [rbp-88h]
  _BYTE v32[520]; // [rsp+7Eh] [rbp-82h] BYREF
  _BYTE v33[522]; // [rsp+286h] [rbp+186h] BYREF
  _BYTE v34[16]; // [rsp+490h] [rbp+390h] BYREF
  _WORD v35[264]; // [rsp+4A0h] [rbp+3A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6E8h] [rbp+5E8h]

  v24[0] = v25;
  v24[1] = v25;
  v25[0] = 0;
  DiskVolumePath = Csl::GetDiskVolumePath(
                     this,
                     (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v24,
                     a3);
  if ( DiskVolumePath < 0 )
  {
    v7 = 597;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)DiskVolumePath,
      (int)v23);
    v8 = v24[0];
    v9 = v24[0] == v25;
LABEL_4:
    if ( !v9 )
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)DiskVolumePath;
  }
  memset_0(v28, 0, 0x420u);
  v11 = *a2;
  v30 |= 7u;
  v12 = v33;
  v13 = -1;
  v29 = 1056;
  v14 = 520;
  v31 = -1;
  v15 = 520;
  v16 = v11 - (_QWORD)v33;
  do
  {
    if ( v15 == -2147483126 )
      break;
    v17 = *(_WORD *)((char *)v12 + v16);
    if ( v17 == 0 )
      break;
    *v12++ = v17;
    --v15;
  }
  while ( v15 != 0 );
  v18 = v12 - 1;
  if ( v15 != 0 )
    v18 = v12;
  *v18 = 0;
  DiskVolumePath = v15 == 0 ? 0x8007007A : 0;
  if ( v15 == 0 )
  {
    v7 = 622;
    goto LABEL_3;
  }
  v19 = (char *)v24[0] - (char *)v32;
  v20 = v32;
  do
  {
    if ( v14 == -2147483126 )
      break;
    v21 = *(_WORD *)((char *)v20 + v19);
    if ( v21 == 0 )
      break;
    *v20++ = v21;
    --v14;
  }
  while ( v14 != 0 );
  v22 = v20 - 1;
  if ( v14 != 0 )
    v22 = v20;
  *v22 = 0;
  DiskVolumePath = v14 == 0 ? 0x8007007A : 0;
  if ( v14 == 0 )
  {
    v7 = 627;
    goto LABEL_3;
  }
  memset_0(v34, 0, 0x218u);
  v26 = 536;
  v23 = &v26;
  DiskVolumePath = FveControl(1, v28, 1056, v34);
  if ( DiskVolumePath < 0 )
  {
    v7 = 638;
    goto LABEL_3;
  }
  v27[0] = v35;
  do
    ++v13;
  while ( v35[v13] != 0 );
  v27[1] = v13;
  if ( !Csl::Path::Assign(
          a3,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v27) )
  {
    DiskVolumePath = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x284,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)0x8007000ELL,
      (int)&v26);
    v8 = v24[0];
    v9 = v24[0] == v25;
    goto LABEL_4;
  }
  if ( v24[0] != v25 )
    operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180197a08: Csl::EncryptSpaceWithExternalKey(Csl::StorageSpace const &,Csl::Path const &,Csl::Path &) ====================
__int64 __fastcall Csl::EncryptSpaceWithExternalKey(
        Csl *this,
        const struct Csl::StorageSpace *a2,
        const Csl::Path *a3,
        Csl::Path *a4)
{
  int v6; // eax
  unsigned int LastError; // ebx
  int DiskPath; // eax
  HANDLE FileW; // rax
  char *v10; // r9
  HANDLE v11; // rbx
  int v12; // eax
  int v13; // edi
  int v14; // eax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-49h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-49h]
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-29h] BYREF
  _WORD v19[8]; // [rsp+50h] [rbp-19h] BYREF
  void *v20[2]; // [rsp+60h] [rbp-9h] BYREF
  _WORD v21[8]; // [rsp+70h] [rbp+7h] BYREF
  _WORD v22[2]; // [rsp+80h] [rbp+17h] BYREF
  __m128i v23; // [rsp+84h] [rbp+1Bh]
  __m128i v24; // [rsp+94h] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  HANDLE hObject; // [rsp+E8h] [rbp+7Fh] BYREF

  v22[0] = 0;
  v23 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v24 = (__m128i)Schema::Options::PauseSuspensionLevel_EnumData_RemovedInVersion;
  v6 = Csl::StorageSpace::Attach(this, (Csl::AttachedStorageSpace *)v22);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)v6,
      dwCreationDisposition);
    goto LABEL_29;
  }
  v19[0] = 0;
  lpFileName[0] = v19;
  lpFileName[1] = v19;
  DiskPath = Csl::AttachedStorageSpace::GetDiskPath((Csl::AttachedStorageSpace *)v22, (Csl::Path *)lpFileName);
  LastError = DiskPath;
  if ( DiskPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)DiskPath,
      dwCreationDisposition);
    goto LABEL_5;
  }
  hObject = (HANDLE)-1LL;
  FileW = CreateFileW(lpFileName[0], 0xC0000000, 1u, nullptr, 3u, 0x80u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    FileW);
  v11 = hObject;
  if ( hObject == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2B6,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                  v10);
LABEL_5:
    if ( lpFileName[0] != v19 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_29;
  }
  v21[0] = 0;
  v20[0] = v21;
  v20[1] = v21;
  v12 = Csl::EncryptDiskWithExternalKey((Csl *)hObject, (__int64 *)a2, (const Csl::Path *)v20, (Csl::Path *)v10);
  v13 = v12;
  if ( v12 >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    v14 = Csl::AttachedStorageSpace::Detach((Csl::AttachedStorageSpace *)v22);
    LastError = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C1,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
        (const char *)(unsigned int)v14,
        dwCreationDispositiona);
      if ( v20[0] != v21 )
        operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      goto LABEL_5;
    }
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      a3,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v20);
    if ( v20[0] != v21 )
      operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    if ( lpFileName[0] != v19 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    LastError = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)v12,
      dwCreationDispositiona);
    if ( v20[0] != v21 )
      operator delete(v20[0], (const std::nothrow_t *)&std::nothrow);
    if ( v11 != nullptr )
      CloseHandle(v11);
    if ( lpFileName[0] != v19 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    LastError = v13;
  }
LABEL_29:
  Csl::AttachedStorageSpace::~AttachedStorageSpace((Csl::AttachedStorageSpace *)v22);
  return LastError;
}

// ==================== 0x180197cbc: Csl::EncryptVirtualDiskWithExternalKey(Csl::Path const &,Csl::Path const &,Csl::Path &) ====================
__int64 __fastcall Csl::EncryptVirtualDiskWithExternalKey(
        Csl *this,
        const Csl::Path *a2,
        const Csl::Path *a3,
        Csl::Path *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  DWORD VirtualDiskPhysicalPath; // eax
  int LastError; // eax
  HANDLE FileW; // rax
  char *v13; // r9
  HANDLE v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  HANDLE hObject; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v19; // [rsp+48h] [rbp-B8h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR DiskPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  hObject = nullptr;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    nullptr);
  v7 = WcMountVirtualDisk(0, *(_QWORD *)this, 0, 0);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)v7,
      0);
LABEL_3:
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v8;
  }
  v19 = hObject;
  DiskPathSizeInBytes = 520;
  VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(hObject, &DiskPathSizeInBytes, DiskPath);
  if ( VirtualDiskPhysicalPath != 0 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x2F5,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                  (const char *)VirtualDiskPhysicalPath,
                  0);
LABEL_8:
    v8 = LastError;
    Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit((Csl::DismountVirtualDiskOnScopeExit *)&v19);
    goto LABEL_3;
  }
  v21 = (HANDLE)-1LL;
  FileW = CreateFileW(DiskPath, 0xC0000000, 1u, nullptr, 3u, 0x80u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v21,
    FileW);
  v14 = v21;
  if ( v21 == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x300,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                  v13);
    goto LABEL_8;
  }
  v15 = Csl::EncryptDiskWithExternalKey((Csl *)v21, (__int64 *)a2, a3, (Csl::Path *)v13);
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( v14 != nullptr )
      CloseHandle(v14);
    Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit((Csl::DismountVirtualDiskOnScopeExit *)&v19);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x305,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)(unsigned int)v15,
      dwCreationDisposition);
    if ( v14 != nullptr )
      CloseHandle(v14);
    Csl::DismountVirtualDiskOnScopeExit::~DismountVirtualDiskOnScopeExit((Csl::DismountVirtualDiskOnScopeExit *)&v19);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v16;
  }
}

// ==================== 0x180197f04: Csl::GetDiskVolumePath(void *,Csl::Path &) ====================
__int64 __fastcall Csl::GetDiskVolumePath(
        Csl *hDevice,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *this,
        Csl::Path *a3)
{
  CONFIGRET v5; // eax
  Csl::Path *v6; // r8
  DWORD v7; // eax
  int LastError; // ebx
  int DiskVolumePath; // eax
  __int64 v11; // rdx
  unsigned int v12; // esi
  const char *v13; // r9
  unsigned __int64 v14; // rdx
  const char *v15; // r9
  HANDLE FileW; // rax
  const char *v17; // r9
  HANDLE v18; // rbx
  int v19; // esi
  const char *v20; // r9
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-E0h]
  int lpOutBuffera; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  DWORD BytesReturned; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v26[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD Address[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v28[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v29[8]; // [rsp+90h] [rbp-70h] BYREF
  int CompareAddress; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 UnbiasedTime; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE hDevicea; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD InBuffer[3]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v35; // [rsp+D8h] [rbp-28h]
  _DWORD v36[4]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v37; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  memset_0(v36, 0, 0x1A0u);
  v36[0] = 416;
  v36[2] = 0;
  v28[0] = v29;
  Address[0] = 0;
  v28[1] = v29;
  v29[0] = 0;
  Address[1] = hDevice;
  v37 = (__m128i)GUID_DEVINTERFACE_VOLUME;
  v23 = 0;
  v5 = CM_Register_Notification(v36, Address, Csl::VolumeArrivalCallback, &v23);
  if ( v5 != 0 )
  {
    v7 = CM_MapCrToWin32Err(v5, 0x1Fu);
    if ( v7 != 0 )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x1A8,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                    (const char *)v7,
                    lpOutBuffer);
LABEL_4:
      if ( v23 != 0 )
        CM_Unregister_Notification();
      if ( v28[0] != v29 )
        operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)LastError;
    }
    goto LABEL_47;
  }
  v26[0] = 0;
  lpFileName[0] = v26;
  lpFileName[1] = v26;
  DiskVolumePath = Csl::TryGetDiskVolumePath(hDevice, lpFileName, v6);
  LastError = DiskVolumePath;
  if ( DiskVolumePath < 0 )
  {
    if ( DiskVolumePath != -2147024894 )
    {
      v11 = 437;
      goto LABEL_12;
    }
    v12 = 0;
LABEL_15:
    InBuffer[0] = 40;
    v35 = 0;
    InBuffer[1] = 0;
    InBuffer[2] = 3;
    if ( !DeviceIoControl(hDevice, 0x7C0F4u, InBuffer, 0x28u, nullptr, 0, nullptr, nullptr) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x61,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                    v13);
      if ( LastError < 0 )
      {
        v11 = 469;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
          (const char *)(unsigned int)LastError,
          lpOutBuffer);
        if ( lpFileName[0] != v26 )
          operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
        goto LABEL_4;
      }
    }
    UnbiasedTime = 0;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v14 = 0;
    while ( _InterlockedExchange((volatile __int32 *)Address, 0) == 0 )
    {
      if ( v14 >= 0x1388 )
        goto LABEL_23;
      CompareAddress = 0;
      if ( !WaitOnAddress(Address, &CompareAddress, 4u, 5000 - v14) )
      {
        if ( GetLastError() != 1460 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBF6,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v15);
LABEL_23:
        v12 += 5000;
        if ( v12 < 0xEA60 )
          goto LABEL_15;
        goto LABEL_29;
      }
      v31 = 0;
      QueryUnbiasedInterruptTime(&v31);
      v14 = (v31 - UnbiasedTime) / 0x2710;
    }
    LastError = HIDWORD(Address[0]);
    if ( Address[0] < 0 )
    {
      v11 = 476;
      goto LABEL_12;
    }
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28);
  }
LABEL_29:
  hDevicea = (HANDLE)-1LL;
  FileW = CreateFileW(lpFileName[0], 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hDevicea,
    FileW);
  v18 = hDevicea;
  if ( hDevicea == (HANDLE)-1LL )
  {
    v19 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x86,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v17);
  }
  else
  {
    BytesReturned = 0;
    if ( !DeviceIoControl(hDevicea, 0x560010u, nullptr, 0, nullptr, 0, &BytesReturned, nullptr)
      || DeviceIoControl(v18, 0x56C008u, nullptr, 0, nullptr, 0, &BytesReturned, nullptr) )
    {
      if ( v18 != nullptr )
        CloseHandle(v18);
      goto LABEL_45;
    }
    v19 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x9A,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
            v20);
    if ( v18 != nullptr )
      CloseHandle(v18);
  }
  if ( v19 >= 0 )
  {
LABEL_45:
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      this,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName);
    if ( lpFileName[0] != v26 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
LABEL_47:
    if ( v23 != 0 )
      CM_Unregister_Notification();
    if ( v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E6,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
    (const char *)(unsigned int)v19,
    lpOutBuffera);
  if ( lpFileName[0] != v26 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  if ( v23 != 0 )
    CM_Unregister_Notification();
  if ( v28[0] != v29 )
    operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
  return (unsigned int)v19;
}

// ==================== 0x1801987ec: Csl::TryGetDiskVolumePath(void *,Csl::Path &) ====================
__int64 __fastcall Csl::TryGetDiskVolumePath(
        Csl *this,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a2,
        Csl::Path *a3)
{
  const char *v3; // r9
  __int64 v4; // rdx
  HANDLE FirstVolumeW; // rbx
  char v7; // r13
  DWORD nOutBufferSize; // r12d
  _OWORD *v9; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rax
  HANDLE FileW; // rax
  bool IsEnabled; // al
  const char *v14; // r9
  char *v15; // rsi
  int v16; // r15d
  DWORD LastError; // eax
  void *v18; // rdx
  unsigned int v19; // r8d
  _DWORD *v20; // rax
  int v21; // ecx
  _DWORD *v22; // rax
  const std::nothrow_t *v23; // rdx
  __int64 v24; // rdx
  const std::nothrow_t *v25; // rdx
  unsigned int v26; // esi
  const std::nothrow_t *v27; // rdx
  const std::nothrow_t *v28; // rdx
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v31[8]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hDevice; // [rsp+60h] [rbp-A0h] BYREF
  DWORD BytesReturned; // [rsp+68h] [rbp-98h] BYREF
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v34; // [rsp+70h] [rbp-90h]
  _QWORD v35[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 OutBuffer; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+90h] [rbp-70h]
  WCHAR szVolumeName[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v34 = a2;
  BytesReturned = 0;
  OutBuffer = 0;
  v37 = 0;
  if ( !DeviceIoControl(this, 0x2D1080u, nullptr, 0, &OutBuffer, 0xCu, &BytesReturned, nullptr) )
  {
    v4 = 197;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
             v3);
  }
  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW == (HANDLE)-1LL )
  {
    v4 = 203;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
             v3);
  }
  v7 = 0;
  lpFileName[0] = v31;
  lpFileName[1] = v31;
  v31[0] = 0;
  nOutBufferSize = 32;
  v9 = operator new[](0x20u, (const std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 != nullptr )
  {
    *v9 = 0;
    v9[1] = 0;
    v35[0] = szVolumeName;
    while ( 1 )
    {
      v11 = -1;
      do
        ++v11;
      while ( szVolumeName[v11] != 0 );
      v35[1] = v11;
      if ( !Csl::Path::Assign(
              (Csl::Path *)lpFileName,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v35) )
        break;
      hDevice = (HANDLE)-1LL;
      FileW = CreateFileW(lpFileName[0], 0, 3u, nullptr, 3u, 0x80u, nullptr);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hDevice,
        FileW);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl);
      v15 = (char *)hDevice;
      if ( !IsEnabled && hDevice == (HANDLE)-1LL )
      {
        v24 = 234;
        goto LABEL_37;
      }
      if ( hDevice != (HANDLE)-1LL )
      {
        v16 = 0;
        while ( 1 )
        {
          LODWORD(hDevice) = 0;
          if ( DeviceIoControl(v15, 0x560000u, nullptr, 0, v10, nOutBufferSize, (LPDWORD)&hDevice, nullptr) )
            break;
          LastError = GetLastError();
          if ( LastError != 234 )
          {
            if ( LastError != 1 && LastError != 50 )
              wil::details::in1diag3::Log_Win32(retaddr, v18, v19, (const char *)LastError, lpOutBuffer);
            goto LABEL_30;
          }
          if ( v10 != nullptr )
            operator delete(v10, (const std::nothrow_t *)v18);
          nOutBufferSize = 24 * *v10 + 8;
          v20 = operator new[](nOutBufferSize, (const std::nothrow_t *)&std::nothrow);
          v10 = v20;
          if ( v20 == nullptr )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11A,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
              (const char *)0x8007000ELL,
              lpOutBuffer);
            if ( v15 != nullptr )
              CloseHandle(v15);
            goto LABEL_63;
          }
          memset_0(v20, 0, nOutBufferSize);
          if ( ++v16 >= 2 )
            goto LABEL_30;
        }
        v21 = 0;
        v22 = v10 + 2;
        while ( *v22 != HIDWORD(OutBuffer) )
        {
          ++v21;
          v22 += 6;
          if ( v21 != 0 )
            goto LABEL_30;
        }
        v7 = 1;
      }
LABEL_30:
      if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v15);
      if ( v7 != 0 )
      {
        utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
          v34,
          (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName);
        if ( v10 != nullptr )
          operator delete(v10, v27);
        if ( lpFileName[0] != v31 )
          operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
        if ( FirstVolumeW != nullptr )
          FindVolumeClose(FirstVolumeW);
        return 0;
      }
      if ( !FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
      {
        if ( GetLastError() == 18 )
        {
          if ( v10 != nullptr )
            operator delete(v10, v23);
          if ( lpFileName[0] != v31 )
            operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
          if ( FirstVolumeW != nullptr )
            FindVolumeClose(FirstVolumeW);
          return 2147942402LL;
        }
        v24 = 311;
LABEL_37:
        v26 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v24,
                (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
                v14);
        if ( v10 != nullptr )
          operator delete(v10, v25);
        if ( lpFileName[0] != v31 )
          operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
        if ( FirstVolumeW != nullptr )
          FindVolumeClose(FirstVolumeW);
        return v26;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)0x8007000ELL,
      lpOutBuffer);
    if ( v10 != nullptr )
      operator delete(v10, v28);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslstorage.cpp",
      (const char *)0x8007000ELL,
      lpOutBuffer);
  }
LABEL_63:
  if ( lpFileName[0] != v31 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  if ( FirstVolumeW != nullptr )
    FindVolumeClose(FirstVolumeW);
  return 2147942414LL;
}

// ==================== 0x180198cc0: Csl::VolumeArrivalCallback(HCMNOTIFICATION__ *,void *,_CM_NOTIFY_ACTION,_CM_NOTIFY_EVENT_DATA *,ulong) ====================
__int64 __fastcall Csl::VolumeArrivalCallback(
        Csl *this,
        struct HCMNOTIFICATION__ *a2,
        Csl::Path *a3,
        enum _CM_NOTIFY_ACTION a4)
{
  int DiskVolumePath; // eax

  if ( (_DWORD)a3 == 0 )
  {
    DiskVolumePath = Csl::TryGetDiskVolumePath(*((Csl **)a2 + 1), (struct HCMNOTIFICATION__ *)((char *)a2 + 16), a3);
    if ( DiskVolumePath != -2147024894 )
    {
      *((_DWORD *)a2 + 1) = DiskVolumePath;
      *(_DWORD *)a2 = 1;
      WakeByAddressSingle(a2);
    }
  }
  return 0;
}

// ==================== 0x180199d08: Csl::IsWcifsReparsePoint(Csl::Path const &,bool &) ====================
__int64 __fastcall Csl::IsWcifsReparsePoint(const wchar_t **this, const Csl::Path *a2, Csl::Path *a3, bool a4)
{
  int v5; // eax
  unsigned int LastError; // ebx
  HANDLE FileW; // rax
  const char *v9; // r9
  HANDLE v10; // rbx
  const char *v11; // r9
  unsigned int v12; // edi
  WCHAR *v13; // rcx
  unsigned __int64 v14; // rsi
  const unsigned __int16 **v15; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  HANDLE v18; // rax
  HANDLE v19; // rdi
  unsigned __int64 v20; // r15
  char v21; // r13
  unsigned int *v22; // rax
  unsigned int *v23; // rsi
  const char *v24; // r9
  const char *v25; // r9
  unsigned int *v26; // rax
  const std::nothrow_t *v27; // rdx
  unsigned int *v28; // r12
  unsigned int *v29; // rcx
  __int64 v30; // rdx
  const std::nothrow_t *v31; // rdx
  unsigned int v32; // r15d
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-E0h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v41[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpszVolumeMountPoint[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v43[8]; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hFile[2]; // [rsp+80h] [rbp-80h] BYREF
  const Csl::Path *v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  _DWORD InBuffer[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v49; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v50; // [rsp+C0h] [rbp-40h]
  struct _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR szVolumeName[56]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v45 = a2;
  lpFileName[0] = v41;
  lpFileName[1] = v41;
  v41[0] = 0;
  v5 = Csl::ConvertToLongPath(this, (const Csl::Path *)lpFileName, a3, a4);
  LastError = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
      (const char *)(unsigned int)v5,
      dwCreationDisposition);
LABEL_3:
    if ( lpFileName[0] != v41 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  hFile[0] = (HANDLE)-1LL;
  FileW = CreateFileW(lpFileName[0], 0x80u, 7u, nullptr, 3u, 0x2200000u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hFile,
    FileW);
  v10 = hFile[0];
  if ( hFile[0] == (HANDLE)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x13A,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
                  v9);
    goto LABEL_3;
  }
  memset(&FileInformation, 0, sizeof(FileInformation));
  if ( !GetFileInformationByHandle(hFile[0], &FileInformation) )
  {
    v12 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x140,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
            v11);
    if ( v10 != nullptr )
      CloseHandle(v10);
    v13 = (WCHAR *)lpFileName[0];
    if ( lpFileName[0] == v41 )
      return v12;
    goto LABEL_12;
  }
  v14 = FileInformation.nFileIndexLow | ((unsigned __int64)FileInformation.nFileIndexHigh << 32);
  v43[0] = 0;
  hFile[0] = this;
  lpszVolumeMountPoint[0] = v43;
  lpszVolumeMountPoint[1] = v43;
  hFile[1] = nullptr;
  v15 = (const unsigned __int16 **)Csl::Path::Iterator::operator*((__int64)hFile, &v46);
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpszVolumeMountPoint,
          *v15,
          (unsigned __int64)v15[1]) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
      (const char *)0x8007000ELL,
      dwCreationDispositiona);
LABEL_70:
    if ( lpszVolumeMountPoint[0] != v43 )
      operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
    if ( v10 != nullptr )
      CloseHandle(v10);
    if ( lpFileName[0] != v41 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !GetVolumeNameForVolumeMountPointW(lpszVolumeMountPoint[0], szVolumeName, 0x32u) )
  {
    v17 = 332;
    goto LABEL_18;
  }
  szVolumeName[48] = 0;
  hFile[0] = (HANDLE)-1LL;
  v18 = CreateFileW(szVolumeName, 0x80000000, 3u, nullptr, 3u, 0x2000080u, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)hFile,
    v18);
  v19 = hFile[0];
  if ( hFile[0] == (HANDLE)-1LL )
  {
    v17 = 347;
LABEL_18:
    v12 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v17,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
            v16);
    if ( lpszVolumeMountPoint[0] != v43 )
      operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
    if ( v10 != nullptr )
      CloseHandle(v10);
    v13 = (WCHAR *)lpFileName[0];
    if ( lpFileName[0] == v41 )
      return v12;
LABEL_12:
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
    return v12;
  }
  v20 = 1024;
  v48 = 2;
  InBuffer[1] = 16549;
  v21 = 1;
  v49 = v14;
  InBuffer[0] = 1;
  v50 = v14;
  v22 = (unsigned int *)operator new[](0x400u, (const std::nothrow_t *)&std::nothrow);
  v23 = v22;
  if ( v22 == nullptr )
  {
    v30 = 373;
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
      (const char *)0x8007000ELL,
      dwCreationDispositionb);
    if ( v19 != nullptr )
      CloseHandle(v19);
    goto LABEL_70;
  }
  memset_0(v22, 0, 0x400u);
  while ( 1 )
  {
    LODWORD(hFile[0]) = 0;
    if ( DeviceIoControl(v19, 0x90277u, InBuffer, 0x20u, v23, v20, (LPDWORD)hFile, nullptr) )
      break;
    if ( GetLastError() != 122 )
    {
      v32 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x191,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
              v25);
      if ( v23 != nullptr )
        operator delete(v23, v31);
      if ( v19 != nullptr )
        CloseHandle(v19);
      if ( lpszVolumeMountPoint[0] != v43 )
        operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
      if ( v10 != nullptr )
        CloseHandle(v10);
      if ( lpFileName[0] != v41 )
        operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
      return v32;
    }
    v20 *= 2LL;
    v26 = (unsigned int *)operator new[](v20, (const std::nothrow_t *)&std::nothrow);
    v28 = v26;
    if ( v26 != nullptr )
      memset_0(v26, 0, v20);
    else
      v28 = nullptr;
    v29 = v23;
    v23 = v28;
    if ( v29 != nullptr )
      operator delete(v29, v27);
    if ( v28 == nullptr )
    {
      v30 = 397;
      goto LABEL_68;
    }
  }
  v33 = (unsigned __int64)v23 + v23[1];
  v34 = *(unsigned int *)(v33 + 28);
  while ( 1 )
  {
    v34 += v33;
    v33 = *(unsigned int *)(v34 + 4);
    if ( (_DWORD)v33 == 0 )
      break;
    if ( *(_DWORD *)(v34 + 36) == 192 )
      goto LABEL_53;
  }
  if ( *(_DWORD *)(v34 + 36) != 192 )
  {
    *(_BYTE *)v45 = 0;
    goto LABEL_58;
  }
LABEL_53:
  if ( (*(_BYTE *)(v34 + 8) & 0x10) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1B3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslwcifs.cpp",
      v24);
  v35 = v34 + *(unsigned int *)(v34 + 32);
  v36 = *(unsigned int *)(v35 + 16);
  if ( *(_DWORD *)(v36 + v35) != -2147483624 && *(_DWORD *)(v36 + v35) != -1879044072 )
    v21 = 0;
  *(_BYTE *)v45 = v21;
LABEL_58:
  operator delete(v23, (const std::nothrow_t *)v34);
  if ( v19 != nullptr )
    CloseHandle(v19);
  if ( lpszVolumeMountPoint[0] != v43 )
    operator delete((void *)lpszVolumeMountPoint[0], (const std::nothrow_t *)&std::nothrow);
  if ( v10 != nullptr )
    CloseHandle(v10);
  if ( lpFileName[0] != v41 )
    operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18019a660: Csl::CopyRegistryKeyToOfflineHive(Csl::RegistryKey &,Csl::OfflineHive &,Csl::Path const &) ====================
__int64 __fastcall Csl::CopyRegistryKeyToOfflineHive(
        Csl **this,
        Csl::RegistryKey *a2,
        const WCHAR **a3,
        const Csl::Path *a4)
{
  Csl *v4; // rcx
  Csl::OfflineHive *v6; // r12
  int v7; // eax
  unsigned int v8; // ebx
  HKEY v10; // rbx
  unsigned int KeySecurity; // eax
  int v12; // edi
  __int64 v13; // rdx
  DWORD v14; // edi
  void *v15; // rax
  void *v16; // r14
  unsigned int v17; // eax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  const std::nothrow_t *v20; // rdx
  int v21; // eax
  unsigned int v22; // esi
  const std::nothrow_t *v23; // rdx
  utl *v24; // rcx
  unsigned __int64 v25; // r9
  struct utl::allocator<struct Csl::RegistryValue> *v26; // rdi
  struct utl::allocator<struct Csl::RegistryValue> *v27; // rsi
  struct utl::allocator<struct Csl::RegistryValue> *v28; // rdi
  const unsigned __int16 **i; // r15
  int v30; // eax
  unsigned int v31; // r12d
  const std::nothrow_t *v32; // rdx
  utl *v33; // rcx
  unsigned __int64 v34; // r9
  unsigned int v35; // eax
  int v36; // r15d
  __int64 v37; // rdx
  const std::nothrow_t *v38; // rdx
  utl *v39; // rcx
  unsigned __int64 v40; // r9
  const std::nothrow_t *v41; // rdx
  utl *v42; // rcx
  unsigned __int64 v43; // r9
  unsigned int lpcSubKeys; // [rsp+20h] [rbp-49h]
  int lpcSubKeysa; // [rsp+20h] [rbp-49h]
  unsigned int lpcSubKeysb; // [rsp+20h] [rbp-49h]
  struct utl::allocator<struct Csl::RegistryValue> *v47[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v48; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  DWORD cbSecurityDescriptor; // [rsp+D0h] [rbp+67h] BYREF
  Csl::RegistryKey *v51; // [rsp+D8h] [rbp+6Fh]
  HKEY hKey; // [rsp+E0h] [rbp+77h] BYREF
  struct _FILETIME ftLastWriteTime; // [rsp+E8h] [rbp+7Fh] BYREF

  v51 = a2;
  v4 = *this;
  hKey = nullptr;
  v6 = a2;
  v7 = Csl::OpenRegistryKey(v4, *a3, (const unsigned __int16 *)0x20019, &hKey);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
      (const char *)(unsigned int)v7,
      lpcSubKeys);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v8;
  }
  v10 = hKey;
  cbSecurityDescriptor = 0;
  KeySecurity = RegGetKeySecurity(hKey, 4u, nullptr, &cbSecurityDescriptor);
  v12 = KeySecurity;
  if ( KeySecurity == 122 )
  {
    v12 = -2147024774;
  }
  else
  {
    if ( KeySecurity == 0 )
      goto LABEL_10;
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x4CE,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
            (const char *)KeySecurity,
            lpcSubKeys);
  }
  if ( v12 != -2147024774 )
  {
LABEL_10:
    if ( v12 < 0 )
    {
      v13 = 1248;
LABEL_53:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
        (const char *)(unsigned int)v12,
        lpcSubKeys);
    }
LABEL_54:
    if ( v10 != nullptr )
      RegCloseKey(v10);
    return (unsigned int)v12;
  }
  v14 = cbSecurityDescriptor;
  v15 = operator new[](cbSecurityDescriptor, (const std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 == nullptr )
  {
    v12 = -2147024882;
    v13 = 1252;
    goto LABEL_53;
  }
  memset_0(v15, 0, v14);
  v17 = RegGetKeySecurity(v10, 4u, v16, &cbSecurityDescriptor);
  v12 = v17;
  if ( v17 == 122 )
  {
    v12 = -2147024774;
  }
  else if ( v17 != 0 )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x4CE,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
            (const char *)v17,
            lpcSubKeys);
  }
  if ( v12 < 0 )
  {
    v19 = 1259;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
      (const char *)(unsigned int)v12,
      lpcSubKeys);
    operator delete(v16, v20);
    goto LABEL_54;
  }
  v12 = Csl::OfflineHive::SetKeySecurity(v6, *a3, v18, v16);
  if ( v12 < 0 )
  {
    v19 = 1264;
    goto LABEL_19;
  }
  v48 = -1;
  *(__m128i *)v47 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v21 = Csl::RegistryKey::EnumerateValues(
          (Csl::RegistryKey *)&hKey,
          (utl::vector<struct Csl::RegistryValue, class utl::allocator<struct Csl::RegistryValue>> *)v47);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
      (const char *)(unsigned int)v21,
      lpcSubKeys);
    v26 = v47[0];
    if ( v47[0] != (struct utl::allocator<struct Csl::RegistryValue> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<Csl::RegistryValue>>(
        v24,
        v47[0],
        (struct Csl::RegistryValue *)((v47[1] - v47[0]) >> 6),
        v25);
      operator delete(v26, (const std::nothrow_t *)&std::nothrow);
    }
    operator delete(v16, v23);
    if ( v10 != nullptr )
      RegCloseKey(v10);
    return v22;
  }
  v27 = v47[0];
  v28 = v47[1];
  for ( i = (const unsigned __int16 **)((char *)v47[0] + 40); i - 5 != (const unsigned __int16 **)v28; i += 8 )
  {
    v30 = Csl::OfflineHive::SetValue(
            v6,
            *a3,
            *(i - 5),
            (const unsigned __int8 *)*i,
            *((_DWORD *)i + 2) - *(_DWORD *)i,
            *((_DWORD *)i - 2));
    v31 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4FD,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
        (const char *)(unsigned int)v30,
        lpcSubKeysa);
      if ( v27 != (struct utl::allocator<struct Csl::RegistryValue> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<Csl::RegistryValue>>(
          v33,
          v27,
          (struct Csl::RegistryValue *)((v28 - v27) >> 6),
          v34);
        operator delete(v27, (const std::nothrow_t *)&std::nothrow);
      }
      operator delete(v16, v32);
      if ( v10 != nullptr )
        RegCloseKey(v10);
      return v31;
    }
    v6 = v51;
  }
  ftLastWriteTime = 0;
  v35 = RegQueryInfoKeyW(
          v10,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          &ftLastWriteTime);
  if ( v35 != 0 )
  {
    v36 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x4F6,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
            (const char *)v35,
            lpcSubKeysb);
    if ( v36 < 0 )
    {
      v37 = 1282;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v37,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
        (const char *)(unsigned int)v36,
        lpcSubKeysb);
      if ( v27 != (struct utl::allocator<struct Csl::RegistryValue> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<Csl::RegistryValue>>(
          v39,
          v27,
          (struct Csl::RegistryValue *)((v28 - v27) >> 6),
          v40);
        operator delete(v27, (const std::nothrow_t *)&std::nothrow);
      }
      operator delete(v16, v38);
      if ( v10 != nullptr )
        RegCloseKey(v10);
      return (unsigned int)v36;
    }
  }
  v36 = Csl::OfflineHive::SetKeyLastWriteTime(v6, *a3, &ftLastWriteTime);
  if ( v36 < 0 )
  {
    v37 = 1284;
    goto LABEL_40;
  }
  if ( v27 != (struct utl::allocator<struct Csl::RegistryValue> *)-1LL )
  {
    utl::_RangeDestroyApc<utl::allocator<Csl::RegistryValue>>(
      v42,
      v27,
      (struct Csl::RegistryValue *)((v28 - v27) >> 6),
      v43);
    operator delete(v27, (const std::nothrow_t *)&std::nothrow);
  }
  operator delete(v16, v41);
  if ( v10 != nullptr )
    RegCloseKey(v10);
  return 0;
}

// ==================== 0x18019aac4: Csl::CopyRegistryTreeToOfflineHive(Csl::RegistryKey &,Csl::OfflineHive &,Csl::Path const &) ====================
__int64 __fastcall Csl::CopyRegistryTreeToOfflineHive(
        Csl **this,
        Csl::RegistryKey *a2,
        const WCHAR **a3,
        const Csl::Path *a4)
{
  Csl *v7; // rcx
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // rdx
  const Csl::Path *v13; // r9
  __int64 v14; // rdx
  _QWORD *i; // rbx
  __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rcx
  const Csl::Path *v19; // r9
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rdx
  _QWORD v23[2]; // [rsp+20h] [rbp-50h] BYREF
  __m128i v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h]
  void *v26[2]; // [rsp+48h] [rbp-28h] BYREF
  _WORD v27[12]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  bool v29; // [rsp+A0h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF

  v7 = *this;
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v7, *a3, (const unsigned __int16 *)0x20019, &hKey);
  v9 = v8;
  if ( v8 != -2147024894 )
  {
    if ( v8 < 0 )
    {
      v10 = 1174;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
        (const char *)(unsigned int)v9,
        v23[0]);
LABEL_5:
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      return (unsigned int)v9;
    }
    v12 = *a3;
    v29 = false;
    v9 = Csl::OfflineHive::CreateKey(a2, v12, &v29);
    if ( v9 < 0 )
    {
      v10 = 1178;
      goto LABEL_4;
    }
    v25 = -1;
    v24 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v9 = Csl::RegistryKey::EnumerateSubkeys(
           (Csl::RegistryKey *)&hKey,
           (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v24);
    if ( v9 < 0 )
    {
      v14 = 1186;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
        (const char *)(unsigned int)v9,
        v23[0]);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v24);
      goto LABEL_5;
    }
    for ( i = (_QWORD *)v24.m128i_i64[0]; i != (_QWORD *)v24.m128i_i64[1]; i += 4 )
    {
      v16 = (char *)a3[1] - (char *)*a3;
      v17 = *a3;
      v26[0] = v27;
      v26[1] = v27;
      v27[0] = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26,
              v17,
              v16 >> 1) )
      {
        v22 = 1191;
        goto LABEL_28;
      }
      v18 = i[1] - *i;
      v23[0] = *i;
      v23[1] = v18 >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)v26,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v23) )
      {
        v22 = 1192;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
          (const char *)0x8007000ELL,
          v23[0]);
        if ( v26[0] != v27 )
          operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v24);
        if ( hKey != nullptr )
          RegCloseKey(hKey);
        return 2147942414LL;
      }
      v20 = Csl::CopyRegistryTreeToOfflineHive((Csl *)this, a2, (Csl::OfflineHive *)v26, v19);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4AA,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslofflineregistry.cpp",
          (const char *)(unsigned int)v20,
          v23[0]);
        if ( v26[0] != v27 )
          operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v24);
        if ( hKey != nullptr )
          RegCloseKey(hKey);
        return v21;
      }
      if ( v26[0] != v27 )
        operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
    }
    v9 = Csl::CopyRegistryKeyToOfflineHive(this, a2, a3, v13);
    if ( v9 < 0 )
    {
      v14 = 1199;
      goto LABEL_12;
    }
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v24);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

