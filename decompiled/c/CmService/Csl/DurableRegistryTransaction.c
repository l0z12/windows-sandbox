// Binary: CmService.dll
// Group:  Csl/DurableRegistryTransaction.c
// Functions: 5

// ==================== 0x180034578: Csl::DurableRegistryTransaction::~DurableRegistryTransaction(void) ====================
void __fastcall Csl::DurableRegistryTransaction::~DurableRegistryTransaction(Csl::DurableRegistryTransaction *this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 17) != 0 )
  {
    v2 = Csl::DurableRegistryTransaction::Flush(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5AC,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
  Csl::RegistryTransaction::~RegistryTransaction((Csl::DurableRegistryTransaction *)((char *)this + 8));
  if ( *(_QWORD *)this != 0 )
    RegCloseKey(*(HKEY *)this);
}

// ==================== 0x180034664: Csl::DurableRegistryTransaction::operator=(Csl::DurableRegistryTransaction &&) ====================
struct Csl::DurableRegistryTransaction *__fastcall Csl::DurableRegistryTransaction::operator=(
        Csl::DurableRegistryTransaction *this,
        struct Csl::DurableRegistryTransaction *a2)
{
  char v4; // al
  void **v5; // rdi

  if ( this != a2 )
  {
    *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
    v4 = *((_BYTE *)a2 + 17);
    *((_BYTE *)a2 + 16) = 0;
    *((_BYTE *)this + 17) = v4;
    *((_BYTE *)a2 + 17) = 0;
    Csl::RegistryKey::operator=(this, a2);
    v5 = (void **)((char *)a2 + 8);
    if ( (void **)((char *)this + 8) != v5 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (Csl::DurableRegistryTransaction *)((char *)this + 8),
        *v5);
      *v5 = nullptr;
    }
  }
  return this;
}

// ==================== 0x180034748: Csl::DurableRegistryTransaction::Commit(void) ====================
__int64 __fastcall Csl::DurableRegistryTransaction::Commit(Csl::DurableRegistryTransaction *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Csl::RegistryTransaction::Commit((Csl::DurableRegistryTransaction *)((char *)this + 8));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_WORD *)this + 8) = 257;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)v2,
      v5);
    return v3;
  }
}

// ==================== 0x180034fac: Csl::DurableRegistryTransaction::Flush(void) ====================
__int64 __fastcall Csl::DurableRegistryTransaction::Flush(Csl::DurableRegistryTransaction *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Csl::RegistryKey::Flush(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_BYTE *)this + 17) = 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5DA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)v2,
      v5);
    return v3;
  }
}

// ==================== 0x180035d5c: Csl::DurableRegistryTransaction::Initialize(Csl::RegistryHive) ====================
__int64 __fastcall Csl::DurableRegistryTransaction::Initialize(
        HKEY *this,
        Csl::RegistryHive a2,
        __int64 a3,
        Csl::RegistryKey *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  void *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF

  hKey = nullptr;
  v5 = Csl::OpenRegistryHive(nullptr, (enum Csl::RegistryHive)131103, (Csl::RegistryKeyAccess)&hKey, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)v5,
      (int)v9[0]);
LABEL_3:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v6;
  }
  v9[0] = nullptr;
  v8 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)v9);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
      (const char *)(unsigned int)v8,
      (int)v9[0]);
    Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)v9);
    goto LABEL_3;
  }
  Csl::RegistryKey::operator=(this, &hKey);
  if ( this + 1 != (HKEY *)v9 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 1),
      v9[0]);
    v9[0] = nullptr;
  }
  Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)v9);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

