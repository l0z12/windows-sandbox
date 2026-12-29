// Binary: gpupvdev.dll
// Group:  Gpup/LmConfig/MigrationSettings.c
// Functions: 1

// ==================== 0x180041c98: Gpup::LmConfig::MigrationSettings::MigrationSettings(void) ====================
struct Gpup::LmConfig::MigrationSettings *__fastcall Gpup::LmConfig::MigrationSettings::MigrationSettings(
        Gpup::LmConfig::MigrationSettings *this,
        __int64 a2,
        __int64 a3)
{
  __int64 value_dword; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  char v11; // [rsp+30h] [rbp+8h] BYREF

  value_dword = wil::reg::try_get_value_dword(&v11, a2, a3, L"LmBlockBlackoutUntilPassBoundary");
  if ( *(_BYTE *)(value_dword + 4) != 0 )
    v7 = *(_DWORD *)value_dword;
  else
    v7 = 0;
  *(_BYTE *)this = v7 != 0;
  v8 = wil::reg::try_get_value_dword(&v11, v5, v6, L"Test_SkipMigrationIommuChangeTrackingRequirement");
  if ( *(_BYTE *)(v8 + 4) != 0 )
    v9 = *(_DWORD *)v8;
  else
    v9 = 0;
  *((_BYTE *)this + 1) = v9 != 0;
  return this;
}

