// Binary: computestorage.dll
// Group:  ComputeService/ComputeSystemSettingsStore.c
// Functions: 2

// ==================== 0x18002a3ec: ComputeService::ComputeSystemSettingsStore::~ComputeSystemSettingsStore(void) ====================
void __fastcall ComputeService::ComputeSystemSettingsStore::~ComputeSystemSettingsStore(
        ComputeService::ComputeSystemSettingsStore *this)
{
  HKEY v2; // rcx

  v2 = *((HKEY *)this + 1);
  if ( v2 != nullptr )
    RegCloseKey(v2);
  *(_QWORD *)this = &ISettingsStore::`vftable';
}

// ==================== 0x18002bb60: ComputeService::ComputeSystemSettingsStore::Open(ushort const *,ulong) ====================
bool __fastcall ComputeService::ComputeSystemSettingsStore::Open(
        ComputeService::ComputeSystemSettingsStore *this,
        unsigned __int16 *a2,
        const unsigned __int16 *samDesired)
{
  return ComputeService::MachineLocalSettingsStore::OpenImpl(this, (HKEY)a2, samDesired, a2, (REGSAM)samDesired);
}

