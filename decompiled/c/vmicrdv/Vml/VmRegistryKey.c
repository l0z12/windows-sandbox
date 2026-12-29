// Binary: vmicrdv.dll
// Group:  Vml/VmRegistryKey.c
// Functions: 3

// ==================== 0x180011298: Vml::VmRegistryKey::VmRegistryKey(HKEY__ *,ushort const *,ulong) ====================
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
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmRegistry.h",
        (const char *)v4,
        phkResult);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x129,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmRegistry.h",
      (const char *)2,
      phkResult);
  }
  return this;
}

// ==================== 0x1800113ac: Vml::VmRegistryKey::~VmRegistryKey(void) ====================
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

// ==================== 0x1800114b4: Vml::VmRegistryKey::Create(HKEY__ *,ushort const *,ulong,ulong,_SECURITY_ATTRIBUTES *) ====================
__int64 __fastcall Vml::VmRegistryKey::Create(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  unsigned int v5; // r8d
  DWORD dwOptions; // [rsp+20h] [rbp-48h]
  DWORD v8; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  v8 = 0;
  v4 = RegCreateKeyExW(a2, a3, 0, nullptr, 0, 0xF003Fu, nullptr, this, &v8);
  if ( v4 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x285, v5, (const char *)v4, dwOptions);
  LOBYTE(v3) = v8 == 1;
  return v3;
}

