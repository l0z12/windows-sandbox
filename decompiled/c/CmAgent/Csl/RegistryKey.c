// Binary: CmAgent.dll
// Group:  Csl/RegistryKey.c
// Functions: 4

// ==================== 0x180010b50: Csl::RegistryKey::operator=(Csl::RegistryKey &&) ====================
HKEY *__fastcall Csl::RegistryKey::operator=(HKEY *this, HKEY *a2)
{
  HKEY v4; // rbp
  HKEY v5; // r14
  DWORD LastError; // ebx

  if ( this != a2 )
  {
    v4 = *this;
    v5 = *a2;
    if ( *this != nullptr )
    {
      LastError = GetLastError();
      RegCloseKey(v4);
      SetLastError(LastError);
    }
    *this = v5;
    *a2 = nullptr;
  }
  return this;
}

// ==================== 0x180010bd8: Csl::RegistryKey::GetDwordValue(ushort const *,ulong &) ====================
__int64 __fastcall Csl::RegistryKey::GetDwordValue(HKEY *this, const unsigned __int16 *a2, unsigned int *a3)
{
  HKEY v3; // rcx
  unsigned int ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  DWORD v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = *this;
  v9 = 0;
  v10 = 4;
  ValueW = RegGetValueW(v3, nullptr, a2, 0x10u, nullptr, &v9, &v10);
  if ( ValueW == 2 )
    return 2147942402LL;
  if ( ValueW != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1FE,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)ValueW,
             (unsigned int)"Failed to get dword value with name '%ws'",
             (const char *)a2);
  *a3 = v9;
  return 0;
}

// ==================== 0x18001109c: Csl::RegistryKey::SetDwordValue(ushort const *,ulong) ====================
__int64 __fastcall Csl::RegistryKey::SetDwordValue(HKEY *this, const unsigned __int16 *a2, int a3)
{
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v4 = RegSetValueExW(*this, a2, 0, 4u, (const BYTE *)&v7, 4u);
  if ( v4 != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x21C,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)v4,
             (unsigned int)"Failed to set dword value with name '%ws'",
             (const char *)a2);
  else
    return 0;
}

// ==================== 0x180011110: Csl::RegistryKey::SetStringValue(ushort const *,ushort const *,ulong) ====================
__int64 __fastcall Csl::RegistryKey::SetStringValue(HKEY *this, const unsigned __int16 *a2, const BYTE *lpData, int a4)
{
  unsigned int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = RegSetValueExW(*this, a2, 0, 1u, lpData, 2 * a4);
  if ( v5 != 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x32D,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslregistry.cpp",
             (const char *)v5,
             (unsigned int)"Failed to set string value with name '%ws'",
             (const char *)a2);
  else
    return 0;
}

