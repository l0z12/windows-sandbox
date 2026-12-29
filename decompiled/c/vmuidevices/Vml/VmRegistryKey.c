// Binary: vmuidevices.dll
// Group:  Vml/VmRegistryKey.c
// Functions: 10

// ==================== 0x180007880: Vml::VmRegistryKey::Close(void) ====================
void __fastcall Vml::VmRegistryKey::Close(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    RegCloseKey(v2);
    *this = nullptr;
  }
}

// ==================== 0x1800078f4: Vml::VmRegistryKey::Open(HKEY__ *,ushort const *,ulong) ====================
__int64 __fastcall Vml::VmRegistryKey::Open(PHKEY phkResult, HKEY hKey, LPCWSTR lpSubKey, REGSAM a4)
{
  const char *v4; // r9
  __int64 result; // rax
  unsigned int phkResulta; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (const char *)(unsigned int)RegOpenKeyExW(hKey, lpSubKey, 0, a4, phkResult);
  result = 0;
  if ( (_DWORD)v4 == 0 )
    return 1;
  if ( (_DWORD)v4 != 2 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1F9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      v4,
      phkResulta);
  return result;
}

// ==================== 0x18000afe0: Vml::VmRegistryKey::QueryValue(ushort const *,ulong &) ====================
int __fastcall Vml::VmRegistryKey::QueryValue(Vml::VmRegistryKey *this, const unsigned __int16 *a2, unsigned int *a3)
{
  int result; // eax
  unsigned int v4; // [rsp+20h] [rbp-28h]
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 4;
  result = Vml::VmRegistryKey::QueryValue(this, a2, 4u, a3, &v5);
  if ( result == 0 && v5 != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
      VmlDebugTrace(16388, L"Unexpected error - DWORD value larger than 4 bytes");
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2FC,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)0x7A,
      v4);
  }
  return result;
}

// ==================== 0x18000b074: Vml::VmRegistryKey::QueryValue(ushort const *,ulong,void *,ulong &) ====================
__int64 __fastcall Vml::VmRegistryKey::QueryValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4,
        unsigned int *lpcbData)
{
  HKEY v6; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int lpData; // [rsp+20h] [rbp-48h]
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = *this;
  v8 = 0;
  Type = 0;
  v9 = RegQueryValueExW(v6, a2, nullptr, &Type, a4, lpcbData);
  if ( v9 != 234 )
  {
    if ( v9 == 2 )
    {
      *lpcbData = 0;
    }
    else
    {
      if ( v9 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x487,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v9,
          lpData);
      if ( Type != a3 && (a3 != 2 || Type != 1) )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
          VmlDebugTrace(16388, L"Registry type mismatch - expected = %u, actual = %u", a3, Type);
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x48F,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)0x65D,
          lpData);
      }
      LOBYTE(v8) = a4 != nullptr;
    }
  }
  return v8;
}

// ==================== 0x180010bcc: Vml::VmRegistryKey::~VmRegistryKey(void) ====================
// attributes: thunk
void __fastcall Vml::VmRegistryKey::~VmRegistryKey(HKEY *this)
{
  Vml::VmRegistryKey::Close(this);
}

// ==================== 0x18001aab8: Vml::VmRegistryKey::Create(HKEY__ *,ushort const *,ulong,ulong,_SECURITY_ATTRIBUTES *) ====================
__int64 __fastcall Vml::VmRegistryKey::Create(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  DWORD dwOptions; // [rsp+20h] [rbp-48h]
  DWORD v7; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  v7 = 0;
  v4 = RegCreateKeyExW(a2, a3, 0, nullptr, 0, 0xF003Fu, nullptr, this, &v7);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x285,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      dwOptions);
  LOBYTE(v3) = v7 == 1;
  return v3;
}

// ==================== 0x18001b768: Vml::VmRegistryKey::SetValue(ushort const *,ushort const *) ====================
void __fastcall Vml::VmRegistryKey::SetValue(
        Vml::VmRegistryKey *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax

  v3 = -1;
  do
    ++v3;
  while ( a3[v3] != 0 );
  Vml::VmRegistryKey::SetValue(this, a2, 1u, a3, 2 * v3 + 2);
}

// ==================== 0x18001b7a0: Vml::VmRegistryKey::SetValue(ushort const *,ulong,void const *,ulong) ====================
void __fastcall Vml::VmRegistryKey::SetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        DWORD a3,
        const BYTE *a4,
        DWORD cbData)
{
  unsigned int v5; // eax
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = RegSetValueExW(*this, a2, 0, a3, a4, cbData);
  if ( v5 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v5,
      lpData);
}

// ==================== 0x18001cfc8: Vml::VmRegistryKey::VmRegistryKey(HKEY__ *,ushort const *,ulong) ====================
HKEY *__fastcall Vml::VmRegistryKey::VmRegistryKey(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  unsigned int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *this = nullptr;
  if ( (unsigned int)Vml::VmRegistryKey::Open(this, a2, a3, 0xF003Fu) == 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x129,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)2,
      v5);
  return this;
}

// ==================== 0x18001def4: Vml::VmRegistryKey::DeleteKey(ushort const *,int) ====================
__int64 __fastcall Vml::VmRegistryKey::DeleteKey(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  v3 = RegDeleteKeyExW(*this, a2, 0, 0);
  if ( v3 != 2 )
  {
    if ( v3 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2CB,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v3,
        v5);
    return 1;
  }
  return v2;
}

