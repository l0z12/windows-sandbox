// Binary: computestorage.dll
// Group:  Vml/VmRegistryKey.c
// Functions: 2

// ==================== 0x18001d660: Vml::VmRegistryKey::~VmRegistryKey(void) ====================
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

// ==================== 0x180020a5c: Vml::VmRegistryKey::QueryValue(ushort const *,ulong,void *,ulong &) ====================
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
  switch ( v9 )
  {
    case 2u:
      *lpcbData = 0;
      break;
    case 0xEAu:
      break;
    case 0u:
      if ( Type != a3 && (a3 != 2 || Type != 1) )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
          VmlDebugTrace(0x4004u, L"Registry type mismatch - expected = %u, actual = %u", a3, Type);
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x48F,
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)0x65D,
          lpData);
      }
      LOBYTE(v8) = a4 != nullptr;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x487,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v9,
        lpData);
  }
  return v8;
}

