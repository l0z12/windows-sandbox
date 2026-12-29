// Binary: computestorage.dll
// Group:  OsImageUtilities/Helpers.c
// Functions: 8

// ==================== 0x18001d920: OsImageUtilities::Helpers::CreateBaseHives(ushort const *) ====================
// Hidden C++ exception states: #wind=5
void __fastcall OsImageUtilities::Helpers::CreateBaseHives(PCWSTR pszPathIn, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  const WCHAR *v4; // rcx
  unsigned int DirectoryW; // eax
  const WCHAR *v6; // rdx
  PCWSTR *v7; // rbx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rcx
  const char *v12; // r9
  LPCWSTR lpPathName[3]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-C8h]
  LPCWSTR lpFileName[4]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpExistingFileName[4]; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR v17[4]; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR pszPathIna[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v19[10]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v20; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIna,
    pszPathIn,
    L"Files");
  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpPathName,
    pszPathIn,
    L"Hives");
  v4 = (const WCHAR *)lpPathName;
  if ( v14 > 7 )
    v4 = lpPathName[0];
  DirectoryW = Vml::CreateDirectoryW(v4, v3);
  if ( DirectoryW != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xD7,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)DirectoryW,
      (unsigned int)lpPathName[0]);
  v6 = (const WCHAR *)pszPathIna;
  if ( pszPathIna[3] > (PCWSTR)7 )
    v6 = pszPathIna[0];
  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
    v6,
    L"Windows\\System32\\Config");
  v19[0] = L"SYSTEM";
  v19[1] = L"SYSTEM_BASE";
  v19[2] = L"SOFTWARE";
  v19[3] = L"SOFTWARE_BASE";
  v19[4] = L"SAM";
  v19[5] = L"SAM_BASE";
  v19[6] = L"SECURITY";
  v19[7] = L"SECURITY_BASE";
  v19[8] = L"DEFAULT";
  v19[9] = L"DEFAULTUSER_BASE";
  v7 = (PCWSTR *)v19;
  do
  {
    v8 = (const WCHAR *)v17;
    if ( v17[3] > (PCWSTR)7 )
      v8 = v17[0];
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpExistingFileName,
      v8,
      *v7);
    v9 = (const WCHAR *)lpPathName;
    if ( v14 > 7 )
      v9 = lpPathName[0];
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
      v9,
      v7[1]);
    v10 = (const WCHAR *)lpExistingFileName;
    if ( lpExistingFileName[3] > (LPCWSTR)7 )
      v10 = lpExistingFileName[0];
    v11 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] > (LPCWSTR)7 )
      v11 = lpFileName[0];
    if ( !CreateHardLinkW(v11, v10, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xED,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
        v12);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpExistingFileName);
    v7 += 2;
  }
  while ( v7 != (PCWSTR *)&v20 );
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpPathName);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIna);
}

// ==================== 0x18001db24: OsImageUtilities::Helpers::CreateSandboxStateDirectory(ushort const *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall OsImageUtilities::Helpers::CreateSandboxStateDirectory(PCWSTR pszPathIn, const unsigned __int16 *a2)
{
  const char *v3; // r9
  const WCHAR *v4; // rcx
  const char *v5; // r9
  const WCHAR *v6; // rcx
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+20h] [rbp-29h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-11h] BYREF
  LPCWSTR lpPathName[3]; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp+Fh]
  __int128 v18; // [rsp+60h] [rbp+17h] BYREF
  __int64 v19; // [rsp+70h] [rbp+27h]
  __int128 v20; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:P(A;OICI;GA;;;SY)", 1u, &SecurityDescriptor, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x146,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      v3);
  *(_QWORD *)&SecurityAttributes.nLength = 24;
  SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = 0;
  v20 = 0;
  v21 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v20, 17);
  v18 = 0;
  v19 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v18, 18);
  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpPathName,
    pszPathIn,
    L"WcSandboxState");
  v4 = (const WCHAR *)lpPathName;
  if ( v17 > 7 )
    v4 = lpPathName[0];
  if ( !CreateDirectoryW(v4, &SecurityAttributes) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14E,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      v5);
  v6 = (const WCHAR *)lpPathName;
  if ( v17 > 7 )
    v6 = lpPathName[0];
  if ( !SetFileAttributesW(v6, 6u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14F,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpPathName);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v18, v8, v9, v10);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v20, v11, v12, v13);
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
}

// ==================== 0x18001edf0: OsImageUtilities::Helpers::InitializeAndPopulateSandbox(ushort const *,ushort const *,OsImageUtilities::Helpers::SandboxOptions const &,_WC_NESTING_MODE) ====================
// Hidden C++ exception states: #wind=5
void __fastcall OsImageUtilities::Helpers::InitializeAndPopulateSandbox(
        PCWSTR pszPathIn,
        PCWSTR a2,
        const unsigned __int16 *a3,
        const OsImageUtilities::Helpers::SandboxOptions *a4)
{
  unsigned int v4; // r13d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned __int64 v12; // rdi
  __int64 v13; // r14
  const WCHAR *v14; // rcx
  DWORD LastError; // eax
  __int64 v16; // rax
  const char *v17; // rbx
  char v18; // cl
  _QWORD *v19; // rax
  LPCWSTR *v20; // r9
  unsigned int SandboxStubFiles; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  int v28; // [rsp+20h] [rbp-99h]
  char *v29; // [rsp+28h] [rbp-91h]
  LPCWSTR lpFileName[3]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-61h]
  __int128 v32; // [rsp+60h] [rbp-59h] BYREF
  __int64 v33; // [rsp+70h] [rbp-49h]
  __int128 v34; // [rsp+78h] [rbp-41h] BYREF
  __int64 v35; // [rsp+88h] [rbp-31h]
  __int128 v36; // [rsp+90h] [rbp-29h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-19h]
  _QWORD v38[4]; // [rsp+A8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v4 = (unsigned int)a4;
  v36 = 0;
  v37 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v36, 17);
  v34 = 0;
  v35 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v34, 18);
  v32 = 0;
  v33 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v32, 10);
  v8 = WcInitializeSandbox(
         pszPathIn,
         *((_QWORD *)a3 + 2),
         (__int64)(*((_QWORD *)a3 + 3) - *((_QWORD *)a3 + 2)) >> 5,
         v4);
  v12 = 0;
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x118,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v8,
      v28);
  if ( *(_QWORD *)a3 != 0 )
  {
    v13 = 0;
    do
    {
      Vml::CombineFilePath(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
        a2,
        *(PCWSTR *)(v13 + *((_QWORD *)a3 + 1)));
      v14 = (const WCHAR *)lpFileName;
      if ( v31 > 7 )
        v14 = lpFileName[0];
      if ( GetFileAttributesW(v14) == -1 )
      {
        LastError = GetLastError();
        if ( LastError - 2 > 1 )
          wil::details::in1diag3::Throw_Win32Msg(
            retaddr,
            (void *)0x122,
            (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
            (const char *)LastError,
            (unsigned int)"%ws",
            *(const char **)(*((_QWORD *)a3 + 1) + 16 * v12));
      }
      else
      {
        Vml::CombineFilePath(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
          pszPathIn,
          *(PCWSTR *)(v13 + *((_QWORD *)a3 + 1)));
        v16 = *((_QWORD *)a3 + 1);
        v17 = *(const char **)(v13 + v16);
        v18 = *(_BYTE *)(v13 + v16 + 8);
        v19 = v38;
        if ( v38[3] > 7u )
          v19 = (_QWORD *)v38[0];
        v20 = lpFileName;
        if ( v31 > 7 )
          v20 = (LPCWSTR *)lpFileName[0];
        LOBYTE(v29) = v18;
        SandboxStubFiles = WcCreateSandboxStubFiles(
                             pszPathIn,
                             *((_QWORD *)a3 + 2),
                             (__int64)(*((_QWORD *)a3 + 3) - *((_QWORD *)a3 + 2)) >> 5,
                             v20,
                             v19,
                             v29,
                             v4);
        wil::details::in1diag3::Throw_IfFailedMsg(
          retaddr,
          (void *)0x132,
          (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
          (const char *)SandboxStubFiles,
          (int)"relative path: %ws",
          v17);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
      ++v12;
      v13 += 16;
    }
    while ( v12 < *(_QWORD *)a3 );
  }
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v32, v9, v10, v11);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v34, v22, v23, v24);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v36, v25, v26, v27);
}

// ==================== 0x18001f044: OsImageUtilities::Helpers::IsHostPreReleaseImageCapable(void) ====================
// Hidden C++ exception states: #wind=10
bool __fastcall OsImageUtilities::Helpers::IsHostPreReleaseImageCapable(OsImageUtilities::Helpers *this)
{
  bool v1; // bl
  _QWORD *v2; // rdi
  bool v3; // si
  LPVOID v4; // rcx
  int v6; // eax
  int v7; // eax
  LPVOID v8; // rcx
  int ppv; // [rsp+20h] [rbp-50h]
  __int16 v10[2]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v11; // [rsp+44h] [rbp-2Ch] BYREF
  LPVOID v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  __int128 v14; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = true;
  RoInitialize(1);
  v12 = nullptr;
  if ( CoCreateInstance(&CLSID_FlightSettingsAPIBroker, nullptr, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &v12) >= 0 )
  {
    v10[0] = 0;
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v12 + 24LL))(v12, v10);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16E,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
        (const char *)(unsigned int)v6,
        ppv);
    v11 = 0;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v12 + 112LL))(v12, &v11);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x171,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
        (const char *)(unsigned int)v7,
        ppv);
    if ( v10[0] != -1 )
      v1 = v11 == 0;
    v8 = v12;
    if ( v12 != nullptr )
    {
      v12 = nullptr;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    RoUninitialize();
    return v1;
  }
  else
  {
    v14 = 0;
    v2 = operator new(0x30u);
    v2[4] = 0;
    v2[5] = 0;
    *v2 = &Vml::VmMachineLocalSettingsStore::`vftable';
    v2[1] = 0;
    *((_OWORD *)v2 + 1) = 0;
    v2[4] = 0;
    v2[5] = 7;
    *((_WORD *)v2 + 8) = 0;
    v13 = 0;
    *(_QWORD *)&v14 = &VirtualizationSettings::`vftable';
    *((_QWORD *)&v14 + 1) = v2;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, __int64))(*v2 + 8LL))(v2, 0, 131097) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA2,
        (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
        (const char *)0x8000FFFFLL,
        ppv);
    LODWORD(v13) = 0;
    v3 = (*(unsigned __int8 (__fastcall **)(_QWORD *, const unsigned __int16 *, __int64 *))(*v2 + 56LL))(
           v2,
           L"AzureFeatureSet",
           &v13) != 0
      && (_DWORD)v13 != 0;
    (*(void (__fastcall **)(_QWORD *, __int64))*v2)(v2, 1);
    v4 = v12;
    if ( v12 != nullptr )
    {
      v12 = nullptr;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    RoUninitialize();
    return v3;
  }
}

// ==================== 0x18001f28c: OsImageUtilities::Helpers::IsPreReleaseImage(ushort const *) ====================
// Hidden C++ exception states: #wind=8
char __fastcall OsImageUtilities::Helpers::IsPreReleaseImage(PCWSTR pszPathIn, const unsigned __int16 *a2)
{
  _QWORD *v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  char v5; // si
  int v6; // eax
  int v7; // eax
  int v8; // r8d
  int ElementDataWithFlags; // eax
  unsigned int v10; // r8d
  bool v11; // r14
  int v12; // eax
  unsigned int v13; // r8d
  bool v14; // al
  int v16; // [rsp+28h] [rbp-29h]
  int v17; // [rsp+28h] [rbp-29h]
  int v18; // [rsp+28h] [rbp-29h]
  int v19; // [rsp+38h] [rbp-19h] BYREF
  struct _UNICODE_STRING *p_UnicodeString; // [rsp+40h] [rbp-11h]
  char v21; // [rsp+48h] [rbp-9h]
  __int16 v22; // [rsp+50h] [rbp-1h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+7h] BYREF
  __int64 v24; // [rsp+60h] [rbp+Fh] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp+17h] BYREF
  _QWORD v26[4]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
    pszPathIn,
    L"Files\\EFI\\Microsoft\\Boot\\BCD");
  UnicodeString = 0;
  v2 = v26;
  if ( v26[3] > 7u )
    v2 = (_QWORD *)v26[0];
  v3 = RtlDosPathNameToNtPathName_U_WithStatus(v2, &UnicodeString, 0, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x182,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v3,
      v16);
  p_UnicodeString = &UnicodeString;
  v5 = 1;
  v21 = 1;
  v24 = 0;
  v6 = BcdOpenStore(&UnicodeString, v4, &v24);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x186,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v6,
      v16);
  Handle = nullptr;
  v7 = BcdOpenObject(v24, &GUID_DEFAULT_BOOT_ENTRY, &Handle);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x18A,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v7,
      v16);
  v22 = 0;
  v19 = 2;
  ElementDataWithFlags = BcdGetElementDataWithFlags((_DWORD)Handle, 369098878, v8, (unsigned int)&v22, (__int64)&v19);
  if ( ElementDataWithFlags < 0 )
  {
    if ( ElementDataWithFlags != -1073741275 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x1A3,
        v10,
        (const char *)(unsigned int)ElementDataWithFlags,
        v17);
    v11 = false;
  }
  else
  {
    v11 = (_BYTE)v22 == 1;
  }
  v22 = 0;
  v19 = 2;
  v12 = BcdGetElementDataWithFlags((_DWORD)Handle, 369098825, v10, (unsigned int)&v22, (__int64)&v19);
  if ( v12 < 0 )
  {
    if ( v12 != -1073741275 )
      wil::details::in1diag3::Throw_NtStatus(retaddr, (void *)0x1BE, v13, (const char *)(unsigned int)v12, v18);
    v14 = false;
  }
  else
  {
    v14 = (_BYTE)v22 == 1;
  }
  if ( !v11 && !v14 )
    v5 = 0;
  if ( Handle != nullptr )
    BcdCloseObject(Handle);
  if ( v24 != 0 )
    BcdCloseStore(v24);
  RtlFreeUnicodeString(&UnicodeString);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
  return v5;
}

// ==================== 0x18001faec: OsImageUtilities::Helpers::OptimizeCiCache(ushort const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall OsImageUtilities::Helpers::OptimizeCiCache(const WCHAR *this, const unsigned __int16 *a2)
{
  int v2; // eax
  _QWORD *v3; // rbx
  unsigned __int64 *v4; // rdi
  unsigned __int64 v5; // rcx
  bool v6; // cf
  const char *v7; // r9
  _QWORD **v8; // [rsp+28h] [rbp-28h] BYREF
  char v9; // [rsp+30h] [rbp-20h]
  _QWORD *v10; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 CompareAddress; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v10 = nullptr;
  v2 = ContainerCiCacheStart(this);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v2,
      0);
  v8 = &v10;
  v9 = 1;
  v3 = v10;
  v4 = v10 + 10;
  if ( v10[10] < (unsigned __int64)((__int64)(v10[8] - v10[7]) >> 5) )
  {
    while ( 1 )
    {
      v5 = v3[12];
      v6 = *v4 < v5;
      CompareAddress = v5;
      if ( v6 )
        break;
      WaitOnAddress(v3 + 12, &CompareAddress, 8u, 0xFFFFFFFF);
    }
    if ( v5 >= (__int64)(v3[8] - v3[7]) >> 5 )
      v5 = (__int64)(v3[8] - v3[7]) >> 5;
    *v4 = v5;
  }
  v7 = (const char *)*((unsigned int *)v3 + 26);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      v7,
      0);
  wil::details::lambda_call<<lambda_45899ff1aa57813e3793f05c71c01394> >::~lambda_call<<lambda_45899ff1aa57813e3793f05c71c01394> >(&v8);
}

// ==================== 0x180021bc4: OsImageUtilities::Helpers::UpdateBcdStore(ushort const *,PartitionInfo const &) ====================
// Hidden C++ exception states: #wind=8
void __fastcall OsImageUtilities::Helpers::UpdateBcdStore(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        const struct PartitionInfo *a3)
{
  _QWORD *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  int v13; // r8d
  int v14; // eax
  int v15; // r8d
  int v16; // eax
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+20h] [rbp-E0h]
  char v22; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v26[15]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v27[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-38h] BYREF
  int v29; // [rsp+D8h] [rbp-28h]
  _DWORD v30[7]; // [rsp+DCh] [rbp-24h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  int v32; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
    pszPathIn,
    L"EFI\\Microsoft\\Boot\\BCD");
  UnicodeString = 0;
  v4 = v27;
  if ( v27[3] > 7u )
    v4 = (_QWORD *)v27[0];
  v5 = RtlDosPathNameToNtPathName_U_WithStatus(v4, &UnicodeString, 0, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v5,
      v17);
  v24 = 0;
  v7 = BcdOpenStore(&UnicodeString, v6, &v24);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v7,
      v17);
  Handle = nullptr;
  v8 = BcdOpenObject(v24, &GUID_DEFAULT_BOOT_ENTRY, &Handle);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v8,
      v17);
  v28 = 0;
  v29 = 0;
  *(_OWORD *)&v30[3] = 0;
  v31 = 0;
  v32 = 0;
  LODWORD(v28) = 7;
  *(GUID *)v30 = GUID_VMBFS_BOOT_INSTANCE;
  v10 = BcdSetElementDataWithFlags((_DWORD)Handle, 285212673, v9, (unsigned int)&v28, 60);
  if ( v10 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xB3,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v10,
      v18);
  v12 = BcdSetElementDataWithFlags((_DWORD)Handle, 553648129, v11, (unsigned int)&v28, 60);
  if ( v12 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v12,
      v19);
  memset(v26, 0, 48);
  v26[0] = 6;
  v26[5] = 1;
  *(__m128i *)&v26[7] = *((__m128i *)a2 + 2);
  *(__m128i *)&v26[11] = *((__m128i *)a2 + 3);
  v14 = BcdSetElementDataWithFlags((_DWORD)Handle, 553648465, v13, (unsigned int)v26, 60);
  if ( v14 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xC3,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v14,
      v20);
  v22 = 1;
  v16 = BcdSetElementDataWithFlags((_DWORD)Handle, 369098835, v15, (unsigned int)&v22, 1);
  if ( v16 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xCB,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\osimageutilities.cpp",
      (const char *)(unsigned int)v16,
      v21);
  if ( Handle != nullptr )
    BcdCloseObject(Handle);
  if ( v24 != 0 )
    BcdCloseStore(v24);
  RtlFreeUnicodeString(&UnicodeString);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
}

// ==================== 0x180021e84: OsImageUtilities::Helpers::UseLegacyFilter(ushort const *) ====================
// Hidden C++ exception states: #wind=3
bool __fastcall OsImageUtilities::Helpers::UseLegacyFilter(PCWSTR pszPathIn, const unsigned __int16 *a2)
{
  void **v2; // rdi
  bool v3; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // r9
  bool v5; // bl
  void *v7; // [rsp+20h] [rbp-68h]
  _FILETIME *v8; // [rsp+28h] [rbp-60h]
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-40h]
  void **v12; // [rsp+50h] [rbp-38h]
  _BYTE v13[32]; // [rsp+58h] [rbp-30h] BYREF

  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    pszPathIn,
    L"Files\\Windows\\System32\\Config\\SYSTEM");
  v2 = (void **)operator new(0x30u);
  OfflineHiveLib::OfflineHive::OfflineHive(
    (OfflineHiveLib::OfflineHive *)v2,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    v3);
  v12 = v2;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
    L"ControlSet001\\Control\\BootContainer",
    0x23u);
  v5 = OfflineHiveLib::OfflineHive::GetKey_Recursive(
         (OfflineHiveLib::OfflineHive *)v2,
         v2[4],
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
         v4,
         v7,
         v8) != 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9);
  OfflineHiveLib::OfflineHive::~OfflineHive((OfflineHiveLib::OfflineHive *)v2);
  operator delete(v2, 0x30u);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  return v5;
}

