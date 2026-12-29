// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_LayerStore.c
// Functions: 7

// ==================== 0x1800c23f8: Container::Manager::Core::Details::LayerStore::Add(Container::Manager::Core::Details::LayerDescriptor const &,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerStore::Add(
        HKEY *this,
        const Container::Manager::Core::Details::LayerDescriptor *a2,
        void *a3)
{
  int EntryName; // eax
  int v7; // ebx
  Csl *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  __int64 v13; // r9
  HKEY v14; // rbx
  DWORD LastError; // edi
  const char *v16; // rdi
  HKEY v17; // rbx
  unsigned int v18; // eax
  int v19; // edi
  int v20; // eax
  void *v21; // r9
  Csl *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // [rsp+20h] [rbp-40h]
  int v28; // [rsp+20h] [rbp-40h]
  int v29; // [rsp+20h] [rbp-40h]
  void *v30; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+38h] [rbp-28h] BYREF
  _WORD v32[12]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HKEY hKey; // [rsp+98h] [rbp+38h] BYREF
  HKEY v35; // [rsp+A8h] [rbp+48h] BYREF

  lpSubKey[0] = v32;
  lpSubKey[1] = v32;
  v32[0] = 0;
  EntryName = Container::Manager::Core::Details::LayerStore::GetEntryName(
                (Container::Manager::Core::Details::LayerStore *)this,
                (const _GUID *)a2,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpSubKey);
  v7 = EntryName;
  if ( EntryName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCF0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)EntryName,
      v27);
LABEL_3:
    if ( lpSubKey[0] != v32 )
      operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v7;
  }
  v9 = (Csl *)*(this + 1);
  hKey = nullptr;
  v10 = Csl::OpenRegistryKey(v9, lpSubKey[0], (const unsigned __int16 *)0x2001F, &hKey);
  v7 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD02,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v10,
        v27);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      goto LABEL_3;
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
    v16 = (const char *)lpSubKey[0];
    v17 = nullptr;
    v18 = RegDeleteKeyW(*(this + 1), lpSubKey[0]);
    if ( v18 == 2 )
    {
      v19 = -2147024894;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCFE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v19,
        v27);
      if ( lpSubKey[0] != v32 )
        operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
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
        goto LABEL_14;
    }
  }
  if ( v17 != nullptr )
    RegCloseKey(v17);
  v30 = nullptr;
  if ( a3 != nullptr )
  {
    v21 = a3;
  }
  else
  {
    v20 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)&v30, v11, (__int64)v12, v13, v27);
    v7 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD0C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v20,
        v28);
LABEL_26:
      Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v30);
      goto LABEL_3;
    }
    v21 = v30;
  }
  v22 = (Csl *)*(this + 1);
  LOBYTE(hKey) = 0;
  v35 = nullptr;
  v7 = Csl::CreateRegistryKeyTransacted(v22, lpSubKey[0], v12, v21, &v35, (Csl::RegistryKey *)&hKey);
  if ( v7 < 0 )
  {
    v23 = 3357;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"Version", 1);
  if ( v7 < 0 )
  {
    v23 = 3364;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetStringValue(
         &v35,
         L"OSVersion",
         *((const BYTE **)a2 + 14),
         (unsigned int)((__int64)(*((_QWORD *)a2 + 15) - *((_QWORD *)a2 + 14)) >> 1) + 1);
  if ( v7 < 0 )
  {
    v23 = 3368;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetPathValue((Csl::RegistryKey *)&v35, L"Path", (const unsigned __int16 **)a2 + 2);
  if ( v7 < 0 )
  {
    v23 = 3371;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"Flags", *((_DWORD *)a2 + 24));
  if ( v7 < 0 )
  {
    v23 = 3376;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"ClientId", *((_DWORD *)a2 + 12));
  if ( v7 < 0 )
  {
    v23 = 3381;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"ParentType", *((_DWORD *)a2 + 13));
  if ( v7 < 0 )
  {
    v23 = 3385;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v35, L"ParentId", (_GUID *)((char *)a2 + 56));
  if ( v7 < 0 )
  {
    v23 = 3389;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetQwordValue(&v35, L"SizeInBytes", *((_QWORD *)a2 + 11));
  if ( v7 < 0 )
  {
    v23 = 3393;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"State", *((_DWORD *)a2 + 25));
  if ( v7 < 0 )
  {
    v23 = 3397;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetDwordValue(&v35, L"SequenceNumber", *((_DWORD *)a2 + 26));
  if ( v7 < 0 )
  {
    v23 = 3401;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v35, L"StorageId", (_GUID *)((char *)a2 + 72));
  if ( v7 < 0 )
  {
    v23 = 3405;
    goto LABEL_31;
  }
  v7 = Csl::RegistryKey::SetStringValue(
         &v35,
         L"LayerMetadata",
         *((const BYTE **)a2 + 18),
         (unsigned int)((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 1) + 1);
  if ( v7 < 0 )
  {
    v23 = 3409;
    goto LABEL_31;
  }
  if ( *((_BYTE *)a2 + 192) != 0 )
  {
    v7 = Csl::RegistryKey::SetGuidValue((Csl::RegistryKey *)&v35, L"ServicingTransactionId", (_GUID *)a2 + 11);
    if ( v7 < 0 )
    {
      v23 = 3415;
      goto LABEL_31;
    }
  }
  if ( *((_BYTE *)a2 + 232) != 0 )
  {
    v7 = Csl::RegistryKey::SetStringValue(
           &v35,
           L"DebugConfiguration",
           *((const BYTE **)a2 + 25),
           (unsigned int)((__int64)(*((_QWORD *)a2 + 26) - *((_QWORD *)a2 + 25)) >> 1) + 1);
    if ( v7 < 0 )
    {
      v23 = 3422;
      goto LABEL_31;
    }
  }
  if ( a3 == nullptr )
  {
    v7 = Csl::RegistryTransaction::Commit((Csl::RegistryTransaction *)&v30, v24, v25, v26, v29);
    if ( v7 < 0 )
    {
      v23 = 3428;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v7,
        v29);
      if ( v35 != nullptr )
        RegCloseKey(v35);
      goto LABEL_26;
    }
  }
  if ( v35 != nullptr )
    RegCloseKey(v35);
  Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v30);
  if ( lpSubKey[0] != v32 )
    operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800c5fe0: Container::Manager::Core::Details::LayerStore::GetDescriptor(_GUID const &,Container::Manager::Core::Details::LayerDescriptor &) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerStore::GetDescriptor(
        Csl **this,
        const _GUID *a2,
        Container::Manager::Core::Details::LayerDescriptor *a3)
{
  int v3; // r12d
  int v4; // r15d
  int EntryName; // eax
  int PathValue; // edi
  HKEY v8; // rcx
  Csl *v10; // rcx
  __int64 v11; // rdx
  int DwordValue; // eax
  int StringValue; // eax
  bool v14; // zf
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r14d
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  int GuidValue; // eax
  int v25; // eax
  int v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v29; // [rsp+88h] [rbp-78h] BYREF
  HKEY v30[2]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v31[8]; // [rsp+A0h] [rbp-60h] BYREF
  void *v32[2]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v33[8]; // [rsp+C0h] [rbp-40h] BYREF
  void *v34[2]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v35[8]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v36; // [rsp+F0h] [rbp-10h] BYREF
  void *v37[2]; // [rsp+F8h] [rbp-8h] BYREF
  __m128i v38; // [rsp+108h] [rbp+8h] BYREF
  __int64 v39; // [rsp+118h] [rbp+18h]
  void *v40[2]; // [rsp+120h] [rbp+20h] BYREF
  _WORD v41[8]; // [rsp+130h] [rbp+30h] BYREF
  void *v42[2]; // [rsp+140h] [rbp+40h] BYREF
  _WORD v43[8]; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v44; // [rsp+160h] [rbp+60h] BYREF
  __m128i *v45; // [rsp+168h] [rbp+68h] BYREF
  __int8 *v46; // [rsp+170h] [rbp+70h]
  __m128i v47; // [rsp+178h] [rbp+78h] BYREF
  char v48; // [rsp+188h] [rbp+88h]
  __int64 v49[2]; // [rsp+190h] [rbp+90h] BYREF
  int v50; // [rsp+1A0h] [rbp+A0h]
  _GUID v51; // [rsp+1A8h] [rbp+A8h] BYREF
  _GUID v52; // [rsp+1B8h] [rbp+B8h] BYREF
  _GUID v53; // [rsp+1C8h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v3 = (int)a3;
  v30[0] = (HKEY)v31;
  v30[1] = (HKEY)v31;
  v4 = (int)a2;
  v31[0] = 0;
  EntryName = Container::Manager::Core::Details::LayerStore::GetEntryName(
                (Container::Manager::Core::Details::LayerStore *)this,
                a2,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30);
  PathValue = EntryName;
  if ( EntryName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFCB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)EntryName,
      v26);
    goto LABEL_3;
  }
  v10 = *(this + 1);
  hKey = nullptr;
  PathValue = Csl::OpenRegistryKey(v10, (const WCHAR *)v30[0], (const unsigned __int16 *)0x20019, &hKey);
  if ( PathValue < 0 )
  {
    v11 = 4049;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)PathValue,
      v26);
    goto LABEL_9;
  }
  v29 = 0;
  DwordValue = Csl::RegistryKey::GetDwordValue(&hKey, L"Version", &v29);
  PathValue = DwordValue;
  if ( DwordValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)(unsigned int)DwordValue,
      v26);
    v11 = 4053;
    goto LABEL_8;
  }
  if ( v29 != 1 )
  {
    PathValue = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xFD9,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
                  (const char *)0x64A,
                  v26);
LABEL_9:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
LABEL_3:
    v8 = v30[0];
    if ( v30[0] == (HKEY)v31 )
      return (unsigned int)PathValue;
LABEL_4:
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)PathValue;
  }
  v33[0] = 0;
  v32[0] = v33;
  v32[1] = v33;
  StringValue = Csl::RegistryKey::GetStringValue(
                  (Csl::RegistryKey *)&hKey,
                  L"OSVersion",
                  (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v32);
  PathValue = StringValue;
  if ( StringValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFDE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)StringValue,
      v26);
LABEL_17:
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    v8 = v30[0];
    v14 = v30[0] == (HKEY)v31;
    goto LABEL_22;
  }
  v35[0] = 0;
  v34[0] = v35;
  v34[1] = v35;
  PathValue = Csl::RegistryKey::GetPathValue((Csl::RegistryKey *)&hKey, L"Path", (Csl::Path *)v34);
  if ( PathValue < 0 )
  {
    v15 = 4066;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)PathValue,
      v26);
LABEL_27:
    if ( v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_17;
  }
  v29 = 0;
  v16 = Csl::RegistryKey::GetDwordValue(&hKey, L"Flags", &v29);
  PathValue = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)(unsigned int)v16,
      v26);
    v15 = 4070;
    goto LABEL_26;
  }
  v17 = v29;
  v36 = 0;
  v18 = Csl::RegistryKey::GetDwordValue(&hKey, L"ClientId", &v36);
  PathValue = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)(unsigned int)v18,
      v26);
    v15 = 4074;
    goto LABEL_26;
  }
  v29 = 0;
  v19 = Csl::RegistryKey::GetDwordValue(&hKey, L"ParentType", &v29);
  PathValue = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)(unsigned int)v19,
      v26);
    v15 = 4078;
    goto LABEL_26;
  }
  v20 = v29;
  v53 = 0;
  PathValue = Csl::RegistryKey::GetGuidValue((Csl::RegistryKey *)&hKey, L"ParentId", &v53);
  if ( PathValue < 0 )
  {
    v15 = 4082;
    goto LABEL_26;
  }
  v44 = 0;
  PathValue = Csl::RegistryKey::GetQwordValue(&hKey, L"SizeInBytes", &v44);
  if ( PathValue < 0 )
  {
    v15 = 4086;
    goto LABEL_26;
  }
  v29 = 0;
  v21 = Csl::RegistryKey::GetDwordValue(&hKey, L"State", &v29);
  PathValue = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)(unsigned int)v21,
      v26);
    v15 = 4090;
    goto LABEL_26;
  }
  v22 = v29;
  v29 = 0;
  PathValue = Csl::RegistryKey::GetDwordValue(&hKey, L"SequenceNumber", &v29);
  if ( PathValue < 0 )
  {
    v15 = 4093;
    goto LABEL_26;
  }
  v52 = 0;
  PathValue = Csl::RegistryKey::GetGuidValue((Csl::RegistryKey *)&hKey, L"StorageId", &v52);
  if ( PathValue < 0 )
  {
    v15 = 4097;
    goto LABEL_26;
  }
  v41[0] = 0;
  v40[0] = v41;
  v40[1] = v41;
  PathValue = Csl::RegistryKey::GetStringValue(
                (Csl::RegistryKey *)&hKey,
                L"LayerMetadata",
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v40);
  if ( PathValue < 0 )
  {
    v23 = 4101;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)PathValue,
      v26);
LABEL_48:
    if ( v40[0] != v41 )
      operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_27;
  }
  v50 = 0;
  *(_OWORD *)v49 = 0;
  v51 = 0;
  GuidValue = Csl::RegistryKey::GetGuidValue((Csl::RegistryKey *)&hKey, L"ServicingTransactionId", &v51);
  PathValue = GuidValue;
  if ( GuidValue != -2147024894 )
  {
    if ( GuidValue < 0 )
    {
      v23 = 4114;
      goto LABEL_47;
    }
    LOBYTE(v50) = 1;
    *(_GUID *)v49 = v51;
  }
  v43[0] = 0;
  v39 = 0;
  v42[0] = v43;
  v42[1] = v43;
  *(_OWORD *)v37 = 0;
  v38 = 0;
  v25 = Csl::RegistryKey::GetStringValue(
          (Csl::RegistryKey *)&hKey,
          L"DebugConfiguration",
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v42);
  PathValue = v25;
  if ( v25 != -2147024894 )
  {
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1021,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v25,
        v26);
      if ( v42[0] != v43 )
        operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_BYTE)v39 != 0 && v37[0] != &v38 )
        operator delete(v37[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_48;
    }
    utl::optional<Csl::Path>::operator=<Csl::Path,0>((utl::optional<Csl::Path> *)v37, (Csl::Path *)v42);
  }
  LOBYTE(v45) = 0;
  v48 = 0;
  if ( (_BYTE)v39 != 0 )
  {
    if ( v37[0] == &v38 )
    {
      v45 = &v47;
      v47 = v38;
      v46 = &v47.m128i_i8[2 * (((char *)v37[1] - (char *)v37 - 16) >> 1)];
    }
    else
    {
      v45 = (__m128i *)v37[0];
      v46 = (__int8 *)v37[1];
      v47.m128i_i64[0] = v38.m128i_i64[0];
    }
    v38.m128i_i16[0] = 0;
    v37[0] = &v38;
    v37[1] = &v38;
    v48 = 1;
  }
  if ( (unsigned __int8)Container::Manager::Core::Details::LayerDescriptor::Initialize(
                          v3,
                          v4,
                          (int)v34,
                          v36,
                          v20,
                          (__int64)&v53,
                          (__int64)&v52,
                          v44,
                          v17,
                          v22,
                          v29,
                          (__int64)v32,
                          (__int64)v40,
                          (__int64)v49,
                          (utl::optional<Csl::Path> *)&v45) == 0 )
  {
    PathValue = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1036,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v27);
    if ( v42[0] != v43 )
      operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
    if ( (_BYTE)v39 != 0 && v37[0] != &v38 )
      operator delete(v37[0], (const std::nothrow_t *)&std::nothrow);
    if ( v40[0] != v41 )
      operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
    if ( v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    v8 = v30[0];
    v14 = v30[0] == (HKEY)v31;
LABEL_22:
    if ( v14 )
      return (unsigned int)PathValue;
    goto LABEL_4;
  }
  if ( v42[0] != v43 )
    operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_BYTE)v39 != 0 && v37[0] != &v38 )
    operator delete(v37[0], (const std::nothrow_t *)&std::nothrow);
  if ( v40[0] != v41 )
    operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
  if ( v34[0] != v35 )
    operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
  if ( v32[0] != v33 )
    operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v30[0] != (HKEY)v31 )
    operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800c8f14: Container::Manager::Core::Details::LayerStore::Initialize(Csl::RegistryKey) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerStore::Initialize(__int64 a1, HKEY *a2)
{
  int DwordValue; // eax
  const char *v5; // r9
  int v6; // edi
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0;
  DwordValue = Csl::RegistryKey::GetDwordValue(a2, L"Version", &v12);
  v6 = DwordValue;
  if ( DwordValue >= 0 )
  {
    if ( v12 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCC7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
      (const char *)(unsigned int)DwordValue,
      v9);
    if ( v6 != -2147024894 )
    {
      v7 = 3267;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
        (const char *)(unsigned int)v6,
        v10);
      if ( *a2 != nullptr )
        RegCloseKey(*a2);
      return (unsigned int)v6;
    }
    v6 = Csl::RegistryKey::SetDwordValue(a2, L"Version", 1);
    if ( v6 < 0 )
    {
      v7 = 3276;
      goto LABEL_4;
    }
  }
  *(_BYTE *)a1 = 1;
  Csl::RegistryKey::operator=((HKEY *)(a1 + 8), a2);
  if ( *a2 != nullptr )
    RegCloseKey(*a2);
  return 0;
}

// ==================== 0x1800cbea4: Container::Manager::Core::Details::LayerStore::Remove(_GUID const &,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerStore::Remove(
        Container::Manager::Core::Details::LayerStore *this,
        const _GUID *a2,
        void *a3)
{
  int EntryName; // ebx
  __int64 v6; // rdx
  HKEY *v8; // rcx
  const char *v9; // rbx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-30h]
  LPCWSTR lpSubKey[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v13[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  lpSubKey[0] = v13;
  lpSubKey[1] = v13;
  v13[0] = 0;
  EntryName = Container::Manager::Core::Details::LayerStore::GetEntryName(
                this,
                a2,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpSubKey);
  if ( EntryName < 0 )
  {
    v6 = 3461;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)EntryName,
      v11);
    if ( lpSubKey[0] != v13 )
      operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)EntryName;
  }
  v8 = (HKEY *)((char *)this + 8);
  if ( a3 == nullptr )
  {
    v9 = (const char *)lpSubKey[0];
    v10 = RegDeleteKeyW(*v8, lpSubKey[0]);
    if ( v10 == 2 )
    {
      EntryName = -2147024894;
    }
    else
    {
      if ( v10 == 0 )
        goto LABEL_10;
      EntryName = wil::details::in1diag3::Return_Win32Msg(
                    retaddr,
                    (void *)0x10B,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
                    (const char *)v10,
                    (unsigned int)"Failed to delete subkey with name '%ws'",
                    v9);
      if ( EntryName >= 0 )
        goto LABEL_10;
    }
    v6 = 3466;
    goto LABEL_3;
  }
  EntryName = Csl::RegistryKey::DeleteSubkeyTransacted(
                (Csl::RegistryKey *)v8,
                (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpSubKey,
                a3);
  if ( EntryName < 0 )
  {
    v6 = 3470;
    goto LABEL_3;
  }
LABEL_10:
  if ( lpSubKey[0] != v13 )
    operator delete((void *)lpSubKey[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800ccd54: Container::Manager::Core::Details::LayerStore::SetFlags(_GUID const &,Container::Manager::Core::Details::LayerFlags,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerStore::SetFlags(
        Csl **this,
        const _GUID *a2,
        int a3,
        void *a4)
{
  int EntryName; // eax
  const unsigned __int16 *v8; // r8
  int v9; // ebx
  Csl *v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  HKEY v15[2]; // [rsp+38h] [rbp-28h] BYREF
  _WORD v16[12]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15[0] = (HKEY)v16;
  v15[1] = (HKEY)v16;
  v16[0] = 0;
  EntryName = Container::Manager::Core::Details::LayerStore::GetEntryName(
                (Container::Manager::Core::Details::LayerStore *)this,
                a2,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15);
  v9 = EntryName;
  if ( EntryName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE02,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)EntryName,
      v13);
LABEL_3:
    if ( v15[0] != (HKEY)v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v9;
  }
  v11 = *(this + 1);
  hKey = nullptr;
  if ( a4 != nullptr )
  {
    v9 = Csl::OpenRegistryKeyTransacted(v11, (const WCHAR *)v15[0], v8, a4, &hKey);
    if ( v9 < 0 )
    {
      v12 = 3603;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = Csl::OpenRegistryKey(v11, (const WCHAR *)v15[0], (const unsigned __int16 *)0x2001F, &hKey);
    if ( v9 < 0 )
    {
      v12 = 3595;
      goto LABEL_9;
    }
  }
  v9 = Csl::RegistryKey::SetDwordValue(&hKey, L"Flags", a3);
  if ( v9 < 0 )
  {
    v12 = 3609;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v9,
      v13);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v15[0] != (HKEY)v16 )
    operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800cd09c: Container::Manager::Core::Details::LayerStore::SetSequenceNumber(_GUID const &,ulong,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerStore::SetSequenceNumber(
        Csl **this,
        const _GUID *a2,
        int a3,
        void *a4)
{
  int EntryName; // eax
  const unsigned __int16 *v8; // r8
  int v9; // ebx
  Csl *v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  HKEY v15[2]; // [rsp+38h] [rbp-28h] BYREF
  _WORD v16[12]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15[0] = (HKEY)v16;
  v15[1] = (HKEY)v16;
  v16[0] = 0;
  EntryName = Container::Manager::Core::Details::LayerStore::GetEntryName(
                (Container::Manager::Core::Details::LayerStore *)this,
                a2,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15);
  v9 = EntryName;
  if ( EntryName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)EntryName,
      v13);
LABEL_3:
    if ( v15[0] != (HKEY)v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v9;
  }
  v11 = *(this + 1);
  hKey = nullptr;
  if ( a4 != nullptr )
  {
    v9 = Csl::OpenRegistryKeyTransacted(v11, (const WCHAR *)v15[0], v8, a4, &hKey);
    if ( v9 < 0 )
    {
      v12 = 3755;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = Csl::OpenRegistryKey(v11, (const WCHAR *)v15[0], (const unsigned __int16 *)0x2001F, &hKey);
    if ( v9 < 0 )
    {
      v12 = 3761;
      goto LABEL_9;
    }
  }
  v9 = Csl::RegistryKey::SetDwordValue(&hKey, L"SequenceNumber", a3);
  if ( v9 < 0 )
  {
    v12 = 3766;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v9,
      v13);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v15[0] != (HKEY)v16 )
    operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800cd204: Container::Manager::Core::Details::LayerStore::SetState(_GUID const &,Container::Manager::Core::Details::LayerState,void *) ====================
__int64 __fastcall Container::Manager::Core::Details::LayerStore::SetState(
        Csl **this,
        const _GUID *a2,
        int a3,
        void *a4)
{
  int EntryName; // eax
  const unsigned __int16 *v8; // r8
  int v9; // ebx
  Csl *v11; // rcx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  HKEY v15[2]; // [rsp+38h] [rbp-28h] BYREF
  _WORD v16[12]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15[0] = (HKEY)v16;
  v15[1] = (HKEY)v16;
  v16[0] = 0;
  EntryName = Container::Manager::Core::Details::LayerStore::GetEntryName(
                (Container::Manager::Core::Details::LayerStore *)this,
                a2,
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15);
  v9 = EntryName;
  if ( EntryName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)EntryName,
      v13);
LABEL_3:
    if ( v15[0] != (HKEY)v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v9;
  }
  v11 = *(this + 1);
  hKey = nullptr;
  if ( a4 != nullptr )
  {
    v9 = Csl::OpenRegistryKeyTransacted(v11, (const WCHAR *)v15[0], v8, a4, &hKey);
    if ( v9 < 0 )
    {
      v12 = 3811;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = Csl::OpenRegistryKey(v11, (const WCHAR *)v15[0], (const unsigned __int16 *)0x2001F, &hKey);
    if ( v9 < 0 )
    {
      v12 = 3817;
      goto LABEL_9;
    }
  }
  v9 = Csl::RegistryKey::SetDwordValue(&hKey, L"State", a3);
  if ( v9 < 0 )
  {
    v12 = 3822;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v9,
      v13);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v15[0] != (HKEY)v16 )
    operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

