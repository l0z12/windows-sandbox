// Binary: VmComputeAgent.exe
// Group:  ComputeService/RecoveryStore/Details.c
// Functions: 3

// ==================== 0x1400bfe0c: ComputeService::RecoveryStore::Details::OpenComputeSystemRegKey(ulong) ====================
// Hidden C++ exception states: #wind=2
HKEY *__fastcall ComputeService::RecoveryStore::Details::OpenComputeSystemRegKey(HKEY *a1, REGSAM samDesired)
{
  unsigned int v4; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  char *v7; // [rsp+30h] [rbp-28h]
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey = nullptr;
  ComputeService::RecoveryStore::Details::OpenVolatileRecoveryStoreRegKey((unsigned int)&hKey);
  *a1 = nullptr;
  *a1 = nullptr;
  LODWORD(v7) = 1;
  v4 = RegOpenKeyExW(hKey, L"ComputeSystem", 0, samDesired, a1);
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
    (void *)0x7C,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\computesystemrecoverystore.cpp",
    (const char *)0x80070490LL,
    phkResult,
    (bool)"Failed to find compute systems registry key.",
    v7,
    a1);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return a1;
}

// ==================== 0x1400bff00: ComputeService::RecoveryStore::Details::OpenRecoveryStoreRootRegKey(ulong) ====================
// Hidden C++ exception states: #wind=1
HKEY *__fastcall ComputeService::RecoveryStore::Details::OpenRecoveryStoreRootRegKey(HKEY *a1)
{
  const WCHAR *v2; // rdx
  unsigned int v3; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  char *v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = nullptr;
  *a1 = nullptr;
  LODWORD(v6) = 1;
  v2 = (const WCHAR *)&ComputeService::RecoveryStore::Details::g_RecoveryStoreRootPath;
  if ( (unsigned __int64)qword_140173588 > 7 )
    v2 = ComputeService::RecoveryStore::Details::g_RecoveryStoreRootPath;
  v3 = RegOpenKeyExW(ComputeService::RecoveryStore::Details::g_RootKey, v2, 0, 0xF003Fu, a1);
  if ( (v3 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1F9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v3,
      phkResult);
  LOBYTE(phkResult) = v3 == 0;
  wil::details::in1diag3::Throw_HrIfFalseMsg(
    retaddr,
    (void *)0x31,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\computesystemrecoverystore.cpp",
    (const char *)0x80070490LL,
    phkResult,
    (bool)"Failed to find recovery store root registry key.",
    v6);
  return a1;
}

// ==================== 0x1400c00b0: ComputeService::RecoveryStore::Details::OpenVolatileRecoveryStoreRegKey(ulong) ====================
// Hidden C++ exception states: #wind=2
HKEY *__fastcall ComputeService::RecoveryStore::Details::OpenVolatileRecoveryStoreRegKey(HKEY *a1)
{
  unsigned int v2; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  char *v5; // [rsp+30h] [rbp-28h]
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey = nullptr;
  ComputeService::RecoveryStore::Details::OpenRecoveryStoreRootRegKey(&hKey);
  *a1 = nullptr;
  *a1 = nullptr;
  LODWORD(v5) = 1;
  v2 = RegOpenKeyExW(hKey, L"VolatileStore", 0, 0xF003Fu, a1);
  if ( (v2 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1F9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v2,
      phkResult);
  LOBYTE(phkResult) = v2 == 0;
  wil::details::in1diag3::Throw_HrIfFalseMsg(
    retaddr,
    (void *)0x63,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\compute\\computesystemrecoverystore.cpp",
    (const char *)0x80070490LL,
    phkResult,
    (bool)"Failed to find volatile recovery store registry key.",
    v5,
    a1);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return a1;
}

