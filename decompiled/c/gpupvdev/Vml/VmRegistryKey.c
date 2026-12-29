// Binary: gpupvdev.dll
// Group:  Vml/VmRegistryKey.c
// Functions: 4

// ==================== 0x180014e2c: Vml::VmRegistryKey::~VmRegistryKey(void) ====================
void __fastcall Vml::VmRegistryKey::~VmRegistryKey(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    RegCloseKey(v2);
    *this = nullptr;
  }
}

// ==================== 0x18001db24: Vml::VmRegistryKey::QueryValue(ushort const *,ulong,void *,ulong &) ====================
__int64 __fastcall Vml::VmRegistryKey::QueryValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4,
        unsigned int *a5)
{
  HKEY v6; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v11; // [rsp+20h] [rbp-38h]
  DWORD v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = *this;
  v8 = 0;
  v12 = 0;
  v9 = RegQueryValueExW(v6, nullptr, nullptr, &v12, a4, a5);
  switch ( v9 )
  {
    case 2u:
      *a5 = 0;
      break;
    case 0xEAu:
      break;
    case 0u:
      if ( v12 != a3 && (a3 != 2 || v12 != 1) )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
          VmlDebugTrace(0x4004u, L"Registry type mismatch - expected = %u, actual = %u", a3, v12);
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x48F,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)0x65D,
          v11);
      }
      LOBYTE(v8) = a4 != nullptr;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x487,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v9,
        v11);
  }
  return v8;
}

// ==================== 0x18002b4d0: Vml::VmRegistryKey::VmRegistryKey(HKEY__ *,ushort const *,ulong) ====================
HKEY *__fastcall Vml::VmRegistryKey::VmRegistryKey(HKEY *this, HKEY hKey, LPCWSTR lpSubKey)
{
  unsigned int v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *this = nullptr;
  v4 = RegOpenKeyExW(hKey, lpSubKey, 0, 0xF003Fu, this);
  if ( v4 != 0 )
  {
    if ( v4 != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1F9,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v4,
        phkResult);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x129,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)2,
      phkResult);
  }
  return this;
}

// ==================== 0x18002bbdc: Vml::VmRegistryKey::Create(HKEY__ *,ushort const *,ulong,ulong,_SECURITY_ATTRIBUTES *) ====================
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

