// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SnapshotManager.c
// Functions: 3

// ==================== 0x1800e03ac: Container::Manager::Core::Details::SnapshotManager::CommitSnapshot(Container::Manager::Core::Details::Snapshot const &,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::SnapshotManager::CommitSnapshot(
        Container::Manager::Core::Details::SnapshotManager *this,
        const Container::Manager::Core::Details::Snapshot *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v6; // eax
  int v7; // ebx
  Csl *v9; // rcx
  int v10; // eax
  const unsigned __int16 *v11; // r8
  HKEY v12; // rbx
  DWORD LastError; // edi
  const char *v14; // rdi
  HKEY v15; // rbx
  unsigned int v16; // eax
  int v17; // edi
  HKEY v18; // rcx
  Csl *v19; // rcx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-30h]
  int v22; // [rsp+20h] [rbp-30h]
  _GUID lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  _WORD v24[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HKEY hKey; // [rsp+88h] [rbp+38h] BYREF
  HKEY v27; // [rsp+98h] [rbp+48h] BYREF

  *(_QWORD *)&lpSubKey.Data1 = v24;
  *(_QWORD *)lpSubKey.Data4 = v24;
  v24[0] = 0;
  v6 = Csl::GuidToString((const Container::Manager::Core::Details::Snapshot *)((char *)a2 + 8), &lpSubKey, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v6,
      v21);
LABEL_3:
    if ( *(_WORD **)&lpSubKey.Data1 != v24 )
      operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v9 = *((Csl **)this + 1);
  hKey = nullptr;
  v10 = Csl::OpenRegistryKey(v9, *(const WCHAR **)&lpSubKey.Data1, (const unsigned __int16 *)0x2001F, &hKey);
  v7 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x671,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v10,
        v21);
      v18 = hKey;
      goto LABEL_19;
    }
    v15 = hKey;
  }
  else
  {
    v12 = hKey;
    if ( hKey != nullptr )
    {
      LastError = GetLastError();
      RegCloseKey(v12);
      SetLastError(LastError);
    }
    v14 = *(const char **)&lpSubKey.Data1;
    v15 = nullptr;
    v16 = RegDeleteKeyW(*((HKEY *)this + 1), *(LPCWSTR *)&lpSubKey.Data1);
    if ( v16 == 2 )
    {
      v17 = -2147024894;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v17,
        v21);
      if ( *(_WORD **)&lpSubKey.Data1 != v24 )
        operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v17;
    }
    if ( v16 != 0 )
    {
      v17 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x10B,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
              (const char *)v16,
              (unsigned int)"Failed to delete subkey with name '%ws'",
              v14);
      if ( v17 < 0 )
        goto LABEL_14;
    }
  }
  if ( v15 != nullptr )
    RegCloseKey(v15);
  v19 = *((Csl **)this + 1);
  v27 = nullptr;
  LOBYTE(hKey) = 0;
  v7 = Csl::CreateRegistryKeyTransacted(v19, *(const WCHAR **)&lpSubKey.Data1, v11, a3, &v27, (Csl::RegistryKey *)&hKey);
  if ( v7 < 0 )
  {
    v20 = 1660;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)v7,
      v22);
    v18 = v27;
LABEL_19:
    if ( v18 != nullptr )
      RegCloseKey(v18);
    goto LABEL_3;
  }
  v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v27, L"StorageId", (_GUID *)((char *)a2 + 24));
  if ( v7 < 0 )
  {
    v20 = 1666;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v27, L"ClientId", *((_DWORD *)a2 + 10));
  if ( v7 < 0 )
  {
    v20 = 1669;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v27, L"ParentId", (_GUID *)((char *)a2 + 44));
  if ( v7 < 0 )
  {
    v20 = 1672;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v27, L"ParentType", *((_DWORD *)a2 + 15));
  if ( v7 < 0 )
  {
    v20 = 1675;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetPathValue((Csl::RegistryKey *)&v27, L"SnapshotFolder", (const unsigned __int16 **)a2 + 8);
  if ( v7 < 0 )
  {
    v20 = 1678;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v27, L"Flags", *((_DWORD *)a2 + 25));
  if ( v7 < 0 )
  {
    v20 = 1681;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v27, L"State", *((_DWORD *)a2 + 26));
  if ( v7 < 0 )
  {
    v20 = 1684;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v27, L"Actions", *((_DWORD *)a2 + 27));
  if ( v7 < 0 )
  {
    v20 = 1687;
    goto LABEL_26;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v27, L"MemoryMaximumMb", *((_DWORD *)a2 + 24));
  if ( v7 < 0 )
  {
    v20 = 1690;
    goto LABEL_26;
  }
  if ( v27 != nullptr )
    RegCloseKey(v27);
  if ( *(_WORD **)&lpSubKey.Data1 != v24 )
    operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800e100c: Container::Manager::Core::Details::SnapshotManager::GetSnapshotsFolder(Csl::Path &) ====================
static __int64 __fastcall Container::Manager::Core::Details::SnapshotManager::GetSnapshotsFolder(
        Csl::Path *this,
        Csl::Path *a2)
{
  int AllUsersProfileDirectoryPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  AllUsersProfileDirectoryPath = Csl::GetAllUsersProfileDirectoryPath((Csl *)v9, a2);
  v4 = AllUsersProfileDirectoryPath;
  if ( AllUsersProfileDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)AllUsersProfileDirectoryPath,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8[1] = 38;
  v8[0] = L"Microsoft\\Windows\\Containers\\Snapshots";
  if ( !Csl::Path::Append(
          (Csl::Path *)v9,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v8) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)0x8007000ELL,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800e13b8: Container::Manager::Core::Details::SnapshotManager::Initialize(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::SnapshotManager::Initialize(HKEY *this, const Csl::Path *a2)
{
  int SnapshotsFolder; // ebx
  _SECURITY_ATTRIBUTES *v4; // r8
  __int64 v5; // rdx
  __int64 v7; // rdx
  int v8; // eax
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-60h]
  int v19; // [rsp+20h] [rbp-60h]
  HKEY hKey[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v21[2]; // [rsp+40h] [rbp-40h] BYREF
  _WORD v22[8]; // [rsp+50h] [rbp-30h] BYREF
  HKEY v23[2]; // [rsp+60h] [rbp-20h] BYREF
  _WORD v24[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  const Csl::Path *v26; // [rsp+B8h] [rbp+38h] BYREF
  HKEY v27; // [rsp+C0h] [rbp+40h] BYREF
  void *v28; // [rsp+C8h] [rbp+48h] BYREF

  v26 = a2;
  v21[0] = v22;
  v21[1] = v22;
  v22[0] = 0;
  SnapshotsFolder = Container::Manager::Core::Details::SnapshotManager::GetSnapshotsFolder((Csl::Path *)v21, a2);
  if ( SnapshotsFolder < 0 )
  {
    v5 = 1438;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
      (const char *)(unsigned int)SnapshotsFolder,
      v18);
LABEL_4:
    if ( v21[0] != v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)SnapshotsFolder;
  }
  SnapshotsFolder = Csl::CreateDirectoryRecursive((LPCWSTR *)v21, nullptr, v4);
  if ( SnapshotsFolder < 0 )
  {
    v5 = 1440;
    goto LABEL_3;
  }
  v23[0] = (HKEY)v24;
  v23[1] = (HKEY)v24;
  v24[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v23,
         Container::Manager::Core::g_registryRoot,
         ((__int64)off_180222230 - Container::Manager::Core::g_registryRoot) >> 1) )
  {
    hKey[1] = (HKEY)9;
    hKey[0] = (HKEY)L"Snapshots";
    if ( Csl::Path::Append(
           (Csl::Path *)v23,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)hKey) )
    {
      v27 = nullptr;
      while ( 1 )
      {
        v13 = Csl::OpenRegistryKey(
                (Csl *)0xFFFFFFFF80000002LL,
                (const WCHAR *)v23[0],
                (const unsigned __int16 *)0x2001F,
                &v27);
        SnapshotsFolder = v13;
        if ( v13 >= 0 )
        {
          *(_BYTE *)this = 1;
          Csl::RegistryKey::operator=(this + 1, &v27);
          if ( v27 != nullptr )
            RegCloseKey(v27);
          if ( v23[0] != (HKEY)v24 )
            operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
          if ( v21[0] != v22 )
            operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        if ( v13 != -2147024894 )
          break;
        v28 = nullptr;
        v8 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)&v28, v14, v15, v16, v18);
        SnapshotsFolder = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5BA,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
            (const char *)(unsigned int)v8,
            v19);
          goto LABEL_41;
        }
        LOBYTE(v26) = 0;
        hKey[0] = nullptr;
        SnapshotsFolder = Csl::CreateRegistryKeyTransacted(
                            (Csl *)0xFFFFFFFF80000002LL,
                            (const WCHAR *)v23[0],
                            v9,
                            v28,
                            hKey,
                            (Csl::RegistryKey *)&v26);
        if ( SnapshotsFolder < 0 )
        {
          v17 = 1475;
          goto LABEL_36;
        }
        SnapshotsFolder = Csl::RegistryKey::SetDwordValue(hKey, L"Version", 1);
        if ( SnapshotsFolder < 0 )
        {
          v17 = 1481;
          goto LABEL_36;
        }
        SnapshotsFolder = Csl::RegistryTransaction::Commit((Csl::RegistryTransaction *)&v28, v10, v11, v12, v18);
        if ( SnapshotsFolder < 0 )
        {
          v17 = 1484;
LABEL_36:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
            (const char *)(unsigned int)SnapshotsFolder,
            v18);
          if ( hKey[0] != nullptr )
            RegCloseKey(hKey[0]);
LABEL_41:
          Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v28);
          goto LABEL_42;
        }
        if ( hKey[0] != nullptr )
          RegCloseKey(hKey[0]);
        Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v28);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
        (const char *)(unsigned int)v13,
        v18);
LABEL_42:
      if ( v27 != nullptr )
        RegCloseKey(v27);
      if ( v23[0] != (HKEY)v24 )
        operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_4;
    }
    v7 = 1445;
  }
  else
  {
    v7 = 1444;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\snapshot.cpp",
    (const char *)0x8007000ELL,
    v18);
  if ( v23[0] != (HKEY)v24 )
    operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
  if ( v21[0] != v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}

