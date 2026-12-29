// Binary: VmComputeAgent.exe
// Group:  ComputeService/ComputeSystemSettingsStore.c
// Functions: 2

// ==================== 0x140007984: ComputeService::ComputeSystemSettingsStore::~ComputeSystemSettingsStore(void) ====================
void __fastcall ComputeService::ComputeSystemSettingsStore::~ComputeSystemSettingsStore(
        ComputeService::ComputeSystemSettingsStore *this)
{
  HKEY v2; // rcx

  v2 = *((HKEY *)this + 1);
  if ( v2 != nullptr )
    RegCloseKey(v2);
  *(_QWORD *)this = &ISettingsStore::`vftable';
}

// ==================== 0x14000a900: ComputeService::ComputeSystemSettingsStore::Open(ushort const *,ulong) ====================
bool __fastcall ComputeService::ComputeSystemSettingsStore::Open(
        ComputeService::ComputeSystemSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  return ComputeService::MachineLocalSettingsStore::OpenImpl(
           this,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\Containers",
           a2,
           a3);
}

