// Binary: vmchipset.dll
// Group:  VirtualizationSettings.c
// Functions: 2

// ==================== 0x180044e90: VirtualizationSettings::GetEnableFirmwareDebugging(void) ====================
bool __fastcall VirtualizationSettings::GetEnableFirmwareDebugging(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 0;
  return ISettingsStore::QueryValue(v1, L"EnableFirmwareDebugging", &v3) && v3 != 0;
}

// ==================== 0x180045a90: VirtualizationSettings::GetVmmsFastRestoreOnLaunch(void) ====================
bool __fastcall VirtualizationSettings::GetVmmsFastRestoreOnLaunch(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 0;
  return ISettingsStore::QueryValue(v1, L"VmmsFastRestoreOnLaunch", &v3) && v3 != 0;
}

