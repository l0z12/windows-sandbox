// Binary: VmComputeAgent.exe
// Group:  ComputeService/RecoveryStore.c
// Functions: 3

// ==================== 0x1400bffb8: ComputeService::RecoveryStore::OpenSystemRegKey(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=2
HKEY *__fastcall ComputeService::RecoveryStore::OpenSystemRegKey(HKEY *a1, LPCWSTR lpSubKey)
{
  unsigned int v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  char *v7; // [rsp+30h] [rbp-28h]
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey = nullptr;
  ComputeService::RecoveryStore::Details::OpenComputeSystemRegKey(&hKey, 0x20019u);
  *a1 = nullptr;
  *a1 = nullptr;
  LODWORD(v7) = 1;
  v4 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, a1);
  if ( (v4 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1F9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      phkResult);
  LOBYTE(phkResult) = v4 == 0;
  wil::details::in1diag3::Throw_HrIfFalseMsg(
    retaddr,
    (void *)0x125,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\computesystemrecoverystore.cpp",
    (const char *)0x80070490LL,
    phkResult,
    (bool)"Failed to find compute system registry key.",
    v7,
    a1);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return a1;
}

// ==================== 0x1400c0294: ComputeService::RecoveryStore::RecordSystem(ushort const *,ComputeService::Management::ComputeSystemType) ====================
// Hidden C++ exception states: #wind=3
void __fastcall ComputeService::RecoveryStore::RecordSystem(
        ComputeService::RecoveryStore *this,
        const unsigned __int16 *a2,
        ComputeService::Management::ComputeSystemType a3)
{
  unsigned int v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-28h] BYREF
  HKEY v8; // [rsp+40h] [rbp-20h] BYREF
  HKEY v9; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9 = nullptr;
  ComputeService::RecoveryStore::Details::OpenComputeSystemRegKey(&v9, 0xF003Fu);
  hKey = nullptr;
  Vml::VmRegistryKey::Create(&hKey, v9, (const unsigned __int16 *)this);
  *(_DWORD *)Data = 8;
  v4 = RegSetValueExW(hKey, L"ComputeSystemType", 0, 4u, Data, 4u);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      lpData);
  v8 = nullptr;
  Vml::VmRegistryKey::Create(&v8, hKey, L"Resource");
  if ( v8 != nullptr )
  {
    RegCloseKey(v8);
    v8 = nullptr;
  }
  if ( hKey != nullptr )
  {
    RegCloseKey(hKey);
    hKey = nullptr;
  }
  if ( v9 != nullptr )
    RegCloseKey(v9);
}

// ==================== 0x1400c03b0: ComputeService::RecoveryStore::RemoveSystem(ushort const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::RecoveryStore::RemoveSystem(LPCWSTR lpSubKey, const unsigned __int16 *a2)
{
  unsigned int v3; // eax
  const char *v4; // r9
  HKEY hKey; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    hKey = nullptr;
    ComputeService::RecoveryStore::Details::OpenComputeSystemRegKey(&hKey, 0xF003Fu);
    v3 = RegDeleteTreeW(hKey, lpSubKey);
    if ( v3 != 2 && v3 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x2CB,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v3,
        (unsigned int)hKey);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1AA,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\computesystemrecoverystore.cpp",
      v4);
  }
}

