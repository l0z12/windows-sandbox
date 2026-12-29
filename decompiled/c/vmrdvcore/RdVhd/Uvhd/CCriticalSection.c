// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CCriticalSection.c
// Functions: 1

// ==================== 0x180019fec: RdVhd::Uvhd::CCriticalSection::CCriticalSection(ulong) ====================
struct _RTL_CRITICAL_SECTION *__fastcall RdVhd::Uvhd::CCriticalSection::CCriticalSection(
        RdVhd::Uvhd::CCriticalSection *this,
        ulong a2)
{
  ulong pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  pExceptionObject = a2;
  dword_180074AE8 = 1;
  dword_180074AE8 = InitializeCriticalSectionAndSpinCount(
                      &RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCS,
                      0xFA0u);
  if ( dword_180074AE8 == 0 )
  {
    pExceptionObject = GetLastError();
    throw &pExceptionObject;
  }
  return &RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCS;
}

