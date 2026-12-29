// Binary: vmuidevices.dll
// Group:  Vml/VmOsVersion.c
// Functions: 3

// ==================== 0x18000d028: Vml::VmOsVersion::GetOsVersionInfo(void) ====================
static _OSVERSIONINFOEXW *__fastcall Vml::VmOsVersion::GetOsVersionInfo(LPOSVERSIONINFOW lpVersionInformation)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  memset_0(&lpVersionInformation->dwMajorVersion, 0, 0x118u);
  lpVersionInformation->dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(lpVersionInformation) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\vm\\common\\vml\\VmOsVersion.h",
      v2);
  return (_OSVERSIONINFOEXW *)lpVersionInformation;
}

// ==================== 0x1800100fc: Vml::VmOsVersion::IsOsServerVersion(void) ====================
static _BOOL8 __fastcall Vml::VmOsVersion::IsOsServerVersion()
{
  _OSVERSIONINFOEXW *OsVersionInfo; // rcx
  _OWORD *v1; // rdx
  __int64 i; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rax
  _BYTE v12[288]; // [rsp+20h] [rbp-248h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+140h] [rbp-128h] BYREF

  OsVersionInfo = Vml::VmOsVersion::GetOsVersionInfo(&VersionInformation);
  v1 = v12;
  for ( i = 2; i != 0; --i )
  {
    v3 = *(_OWORD *)&OsVersionInfo->dwPlatformId;
    *v1 = *(_OWORD *)&OsVersionInfo->dwOSVersionInfoSize;
    v4 = *(_OWORD *)&OsVersionInfo->szCSDVersion[6];
    v1[1] = v3;
    v5 = *(_OWORD *)&OsVersionInfo->szCSDVersion[14];
    v1[2] = v4;
    v6 = *(_OWORD *)&OsVersionInfo->szCSDVersion[22];
    v1[3] = v5;
    v7 = *(_OWORD *)&OsVersionInfo->szCSDVersion[30];
    v1[4] = v6;
    v8 = *(_OWORD *)&OsVersionInfo->szCSDVersion[38];
    v1[5] = v7;
    v9 = *(_OWORD *)&OsVersionInfo->szCSDVersion[46];
    OsVersionInfo = (_OSVERSIONINFOEXW *)((char *)OsVersionInfo + 128);
    v1[6] = v8;
    v1 += 8;
    *(v1 - 1) = v9;
  }
  v10 = *(_QWORD *)&OsVersionInfo->dwPlatformId;
  *v1 = *(_OWORD *)&OsVersionInfo->dwOSVersionInfoSize;
  *((_QWORD *)v1 + 2) = v10;
  *((_DWORD *)v1 + 6) = *(_DWORD *)&OsVersionInfo->szCSDVersion[2];
  return (unsigned __int8)(v12[282] - 2) <= 1u;
}

// ==================== 0x18002f0f4: Vml::VmOsVersion::IsOsClientVersion(void) ====================
static _BOOL8 __fastcall Vml::VmOsVersion::IsOsClientVersion()
{
  _OSVERSIONINFOEXW *OsVersionInfo; // rcx
  _OWORD *v1; // rdx
  __int64 i; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rax
  _BYTE v12[288]; // [rsp+20h] [rbp-248h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+140h] [rbp-128h] BYREF

  OsVersionInfo = Vml::VmOsVersion::GetOsVersionInfo(&VersionInformation);
  v1 = v12;
  for ( i = 2; i != 0; --i )
  {
    v3 = *(_OWORD *)&OsVersionInfo->dwPlatformId;
    *v1 = *(_OWORD *)&OsVersionInfo->dwOSVersionInfoSize;
    v4 = *(_OWORD *)&OsVersionInfo->szCSDVersion[6];
    v1[1] = v3;
    v5 = *(_OWORD *)&OsVersionInfo->szCSDVersion[14];
    v1[2] = v4;
    v6 = *(_OWORD *)&OsVersionInfo->szCSDVersion[22];
    v1[3] = v5;
    v7 = *(_OWORD *)&OsVersionInfo->szCSDVersion[30];
    v1[4] = v6;
    v8 = *(_OWORD *)&OsVersionInfo->szCSDVersion[38];
    v1[5] = v7;
    v9 = *(_OWORD *)&OsVersionInfo->szCSDVersion[46];
    OsVersionInfo = (_OSVERSIONINFOEXW *)((char *)OsVersionInfo + 128);
    v1[6] = v8;
    v1 += 8;
    *(v1 - 1) = v9;
  }
  v10 = *(_QWORD *)&OsVersionInfo->dwPlatformId;
  *v1 = *(_OWORD *)&OsVersionInfo->dwOSVersionInfoSize;
  *((_QWORD *)v1 + 2) = v10;
  *((_DWORD *)v1 + 6) = *(_DWORD *)&OsVersionInfo->szCSDVersion[2];
  return v12[282] == 1;
}

