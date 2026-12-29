// Binary: VmComputeAgent.exe
// Group:  ComputeService/VmDirect/GuestComputeServiceSettingsStore.c
// Functions: 2

// ==================== 0x1400b1a20: ComputeService::VmDirect::GuestComputeServiceSettingsStore::Open(ushort const *,ulong) ====================
bool __fastcall ComputeService::VmDirect::GuestComputeServiceSettingsStore::Open(
        ComputeService::VmDirect::GuestComputeServiceSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  return ComputeService::MachineLocalSettingsStore::OpenImpl(
           this,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\GuestComputeService",
           a2,
           a3);
}

// ==================== 0x1400b1a50: ComputeService::VmDirect::GuestComputeServiceSettingsStore::OpenSubKey(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
ComputeService::MachineLocalSettingsStore **__fastcall ComputeService::VmDirect::GuestComputeServiceSettingsStore::OpenSubKey(
        __int64 a1,
        ComputeService::MachineLocalSettingsStore **a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  ComputeService::MachineLocalSettingsStore *v8; // rbx

  v8 = (ComputeService::MachineLocalSettingsStore *)operator new(0x10u);
  *((_QWORD *)v8 + 1) = 0;
  *(_QWORD *)v8 = &ComputeService::VmDirect::GuestComputeServiceSettingsStore::`vftable';
  ComputeService::MachineLocalSettingsStore::OpenImpl(v8, *(HKEY *)(a1 + 8), a3, nullptr, a4);
  *a2 = v8;
  return a2;
}

