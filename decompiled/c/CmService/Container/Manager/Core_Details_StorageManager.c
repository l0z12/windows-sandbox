// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_StorageManager.c
// Functions: 2

// ==================== 0x1800822a0: Container::Manager::Core::Details::StorageManager::CommitStorage(Container::Manager::Core::Details::ContainerStorage const &,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::StorageManager::CommitStorage(
        Container::Manager::Core::Details::StorageManager *this,
        const Container::Manager::Core::Details::ContainerStorage *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v6; // eax
  int v7; // ebx
  void *v8; // rcx
  bool v9; // zf
  Csl *v11; // rcx
  int v12; // eax
  const unsigned __int16 *v13; // r8
  HKEY v14; // rbx
  DWORD LastError; // edi
  const char *v16; // rdi
  HKEY v17; // rbx
  unsigned int v18; // eax
  int v19; // edi
  HKEY v20; // rcx
  Csl *v21; // rcx
  __int64 v22; // rdx
  void *v23; // rcx
  const char *v24; // r9
  __int64 v25; // r9
  int v26; // r9d
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v27; // r8
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  int StringSecurityDescriptorLen; // [rsp+20h] [rbp-60h]
  int StringSecurityDescriptorLena; // [rsp+20h] [rbp-60h]
  int StringSecurityDescriptorLenb; // [rsp+20h] [rbp-60h]
  HKEY v35; // [rsp+30h] [rbp-50h] BYREF
  LPWSTR StringSecurityDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _GUID lpSubKey; // [rsp+40h] [rbp-40h] BYREF
  _WORD v38[8]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 *v39; // [rsp+60h] [rbp-20h] BYREF
  _WORD *v40; // [rsp+68h] [rbp-18h]
  _WORD v41[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  HKEY hKey; // [rsp+C8h] [rbp+48h] BYREF

  *(_QWORD *)&lpSubKey.Data1 = v38;
  *(_QWORD *)lpSubKey.Data4 = v38;
  v38[0] = 0;
  v6 = Csl::GuidToString(a2, &lpSubKey, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x372,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v6,
      StringSecurityDescriptorLen);
LABEL_3:
    v8 = *(void **)&lpSubKey.Data1;
    v9 = *(_QWORD *)&lpSubKey.Data1 == (_QWORD)v38;
LABEL_4:
    if ( !v9 )
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v11 = *((Csl **)this + 1);
  hKey = nullptr;
  v12 = Csl::OpenRegistryKey(v11, *(const WCHAR **)&lpSubKey.Data1, (const unsigned __int16 *)0x2001F, &hKey);
  v7 = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x384,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v12,
        StringSecurityDescriptorLen);
      v20 = hKey;
      goto LABEL_21;
    }
    v17 = hKey;
  }
  else
  {
    v14 = hKey;
    if ( hKey != nullptr )
    {
      LastError = GetLastError();
      RegCloseKey(v14);
      SetLastError(LastError);
    }
    v16 = *(const char **)&lpSubKey.Data1;
    v17 = nullptr;
    v18 = RegDeleteKeyW(*((HKEY *)this + 1), *(LPCWSTR *)&lpSubKey.Data1);
    if ( v18 == 2 )
    {
      v19 = -2147024894;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x380,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v19,
        StringSecurityDescriptorLen);
LABEL_16:
      if ( *(_WORD **)&lpSubKey.Data1 != v38 )
        operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v19;
    }
    if ( v18 != 0 )
    {
      v19 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x10B,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
              (const char *)v18,
              (unsigned int)"Failed to delete subkey with name '%ws'",
              v16);
      if ( v19 < 0 )
        goto LABEL_15;
    }
  }
  if ( v17 != nullptr )
    RegCloseKey(v17);
  v21 = *((Csl **)this + 1);
  v35 = nullptr;
  LOBYTE(hKey) = 0;
  v7 = Csl::CreateRegistryKeyTransacted(v21, *(const WCHAR **)&lpSubKey.Data1, v13, a3, &v35, (Csl::RegistryKey *)&hKey);
  if ( v7 < 0 )
  {
    v22 = 911;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v7,
      StringSecurityDescriptorLena);
LABEL_29:
    v20 = v35;
LABEL_21:
    if ( v20 != nullptr )
      RegCloseKey(v20);
    goto LABEL_3;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"ClientId", *((_DWORD *)a2 + 9));
  if ( v7 < 0 )
  {
    v22 = 918;
    goto LABEL_28;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"ParentType", *((_DWORD *)a2 + 4));
  if ( v7 < 0 )
  {
    v22 = 922;
    goto LABEL_28;
  }
  v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v35, L"ParentId", (_GUID *)((char *)a2 + 20));
  if ( v7 < 0 )
  {
    v22 = 926;
    goto LABEL_28;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"State", *((_DWORD *)a2 + 60));
  if ( v7 < 0 )
  {
    v22 = 930;
    goto LABEL_28;
  }
  v7 = Csl::RegistryKey::SetPathValue((Csl::RegistryKey *)&v35, L"StorageFolder", (const unsigned __int16 **)a2 + 6);
  if ( v7 < 0 )
  {
    v22 = 934;
    goto LABEL_28;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"BackingType", *((_DWORD *)a2 + 36));
  if ( v7 < 0 )
  {
    v22 = 938;
    goto LABEL_28;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"Flags", *((_DWORD *)a2 + 68));
  if ( v7 < 0 )
  {
    v22 = 942;
    goto LABEL_28;
  }
  if ( *((_BYTE *)a2 + 368) != 0 )
  {
    v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v35, L"ServicingTransactionId", (_GUID *)a2 + 22);
    if ( v7 < 0 )
    {
      v22 = 948;
      goto LABEL_28;
    }
  }
  if ( *((_BYTE *)a2 + 400) == 0 )
    __int2c();
  v7 = Csl::RegistryKey::SetQwordValue(&v35, L"MaxSizeInBytes", *((_QWORD *)a2 + 49));
  if ( v7 < 0 )
  {
    v22 = 954;
    goto LABEL_28;
  }
  v23 = *((void **)a2 + 51);
  StringSecurityDescriptor = nullptr;
  if ( !ConvertSecurityDescriptorToStringSecurityDescriptorW(v23, 1u, 0xFu, &StringSecurityDescriptor, nullptr) )
  {
    v7 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x3C9,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
           v24);
    goto LABEL_53;
  }
  if ( StringSecurityDescriptor != nullptr )
  {
    v25 = -1;
    do
      ++v25;
    while ( StringSecurityDescriptor[v25] != 0 );
    v26 = v25 + 1;
  }
  else
  {
    v26 = 0;
  }
  v7 = Csl::RegistryKey::SetStringValue(&v35, L"SecurityDescriptor", (const BYTE *)StringSecurityDescriptor, v26);
  if ( v7 < 0 )
  {
    v28 = 972;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v7,
      StringSecurityDescriptorLenb);
LABEL_53:
    if ( StringSecurityDescriptor != nullptr )
      LocalFree(StringSecurityDescriptor);
    goto LABEL_29;
  }
  if ( *((_DWORD *)a2 + 36) != 1 )
  {
    if ( *((_DWORD *)a2 + 36) != 2 )
    {
      v7 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)0x8000FFFFLL,
        StringSecurityDescriptorLenb);
      if ( StringSecurityDescriptor != nullptr )
        LocalFree(StringSecurityDescriptor);
      if ( v35 != nullptr )
        RegCloseKey(v35);
      v8 = *(void **)&lpSubKey.Data1;
      v9 = *(_QWORD *)&lpSubKey.Data1 == (_QWORD)v38;
      goto LABEL_4;
    }
    if ( *((_BYTE *)a2 + 224) == 0 )
      __int2c();
    v29 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v35, L"PoolId", (_GUID *)a2 + 12);
    v19 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v29,
        StringSecurityDescriptorLenb);
      if ( StringSecurityDescriptor != nullptr )
        LocalFree(StringSecurityDescriptor);
      if ( v35 != nullptr )
        RegCloseKey(v35);
      goto LABEL_16;
    }
    v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v35, L"SpaceId", (_GUID *)a2 + 13);
    if ( v7 < 0 )
    {
      v28 = 991;
      goto LABEL_62;
    }
  }
  v30 = *((_QWORD *)a2 + 47);
  if ( v30 != 0 )
  {
    v41[0] = 0;
    v39 = v41;
    v40 = v41;
    v7 = Csl::MarshalToJson<Container::Manager::Core::Details::DebugConfiguration>(
           (Csl *)(v30 + 16),
           (const Container::Manager::Core::Details::DebugConfiguration *)&v39,
           v27);
    if ( v7 < 0 )
    {
      v31 = 1009;
      goto LABEL_82;
    }
    v7 = Csl::RegistryKey::SetStringValue(&v35, L"DebugConfiguration", (const BYTE *)v39, (unsigned int)(v40 - v39) + 1);
    if ( v7 < 0 )
    {
      v31 = 1012;
LABEL_82:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v7,
        StringSecurityDescriptorLenb);
      if ( v39 != v41 )
        operator delete(v39, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_53;
    }
    if ( v39 != v41 )
      operator delete(v39, (const std::nothrow_t *)&std::nothrow);
  }
  if ( StringSecurityDescriptor != nullptr )
    LocalFree(StringSecurityDescriptor);
  if ( v35 != nullptr )
    RegCloseKey(v35);
  if ( *(_WORD **)&lpSubKey.Data1 != v38 )
    operator delete(*(void **)&lpSubKey.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180085710: Container::Manager::Core::Details::StorageManager::Initialize(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::StorageManager::Initialize(HKEY *this, const Csl::Path *a2)
{
  int RootContainerStorageFolder; // ebx
  _SECURITY_ATTRIBUTES *v5; // r8
  __int64 v6; // rdx
  __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  const unsigned __int16 *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-29h]
  int v22; // [rsp+20h] [rbp-29h]
  Csl::RegistryKeyAccess v23[2]; // [rsp+30h] [rbp-19h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-11h] BYREF
  void *v25[2]; // [rsp+48h] [rbp-1h] BYREF
  _WORD v26[8]; // [rsp+58h] [rbp+Fh] BYREF
  HKEY v27[2]; // [rsp+68h] [rbp+1Fh] BYREF
  _WORD v28[12]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  char v30; // [rsp+C0h] [rbp+77h] BYREF
  HKEY v31; // [rsp+C8h] [rbp+7Fh] BYREF

  v25[0] = v26;
  v25[1] = v26;
  v26[0] = 0;
  RootContainerStorageFolder = Container::Manager::Core::Details::GetRootContainerStorageFolder(
                                 (Container::Manager::Core::Details *)v25,
                                 a2);
  if ( RootContainerStorageFolder < 0 )
  {
    v6 = 147;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)RootContainerStorageFolder,
      v21);
LABEL_4:
    if ( v25[0] != v26 )
      operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)RootContainerStorageFolder;
  }
  RootContainerStorageFolder = Csl::CreateDirectoryRecursive((LPCWSTR *)v25, nullptr, v5);
  if ( RootContainerStorageFolder < 0 )
  {
    v6 = 148;
    goto LABEL_3;
  }
  v8 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v9 = *(const unsigned __int16 **)a2;
  v27[0] = (HKEY)v28;
  v27[1] = (HKEY)v28;
  v28[0] = 0;
  if ( utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27,
         v9,
         v8 >> 1) )
  {
    hKey[1] = (HKEY)17;
    hKey[0] = (HKEY)L"PersistedStorages";
    if ( Csl::Path::Append(
           (Csl::Path *)v27,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)hKey) )
    {
      v31 = nullptr;
      while ( 1 )
      {
        v16 = Csl::OpenRegistryKey(
                (Csl *)0xFFFFFFFF80000002LL,
                (const WCHAR *)v27[0],
                (const unsigned __int16 *)0x2001F,
                &v31);
        RootContainerStorageFolder = v16;
        if ( v16 >= 0 )
        {
          *(_BYTE *)this = 1;
          Csl::RegistryKey::operator=(this + 1, &v31);
          if ( v31 != nullptr )
            RegCloseKey(v31);
          if ( v27[0] != (HKEY)v28 )
            operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
          if ( v25[0] != v26 )
            operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        if ( v16 != -2147024894 )
          break;
        *(_QWORD *)v23 = 0;
        v11 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)v23, v17, v18, v19, v21);
        RootContainerStorageFolder = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB0,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
            (const char *)(unsigned int)v11,
            v22);
          goto LABEL_41;
        }
        hKey[0] = nullptr;
        v30 = 0;
        RootContainerStorageFolder = Csl::CreateRegistryKeyTransacted(
                                       (Csl *)0xFFFFFFFF80000002LL,
                                       (const WCHAR *)v27[0],
                                       v12,
                                       *(void **)v23,
                                       hKey,
                                       (Csl::RegistryKey *)&v30);
        if ( RootContainerStorageFolder < 0 )
        {
          v20 = 185;
          goto LABEL_36;
        }
        RootContainerStorageFolder = Csl::RegistryKey::SetDwordValue(hKey, L"Version", 1);
        if ( RootContainerStorageFolder < 0 )
        {
          v20 = 194;
          goto LABEL_36;
        }
        RootContainerStorageFolder = Csl::RegistryTransaction::Commit(
                                       (Csl::RegistryTransaction *)v23,
                                       v13,
                                       v14,
                                       v15,
                                       v21);
        if ( RootContainerStorageFolder < 0 )
        {
          v20 = 197;
LABEL_36:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
            (const char *)(unsigned int)RootContainerStorageFolder,
            v21);
          if ( hKey[0] != nullptr )
            RegCloseKey(hKey[0]);
LABEL_41:
          Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)v23);
          goto LABEL_42;
        }
        if ( hKey[0] != nullptr )
          RegCloseKey(hKey[0]);
        Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)v23);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
        (const char *)(unsigned int)v16,
        v21);
LABEL_42:
      if ( v31 != nullptr )
        RegCloseKey(v31);
      if ( v27[0] != (HKEY)v28 )
        operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_4;
    }
    v10 = 153;
  }
  else
  {
    v10 = 152;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
    (const char *)0x8007000ELL,
    v21);
  if ( v27[0] != (HKEY)v28 )
    operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
  if ( v25[0] != v26 )
    operator delete(v25[0], (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}

