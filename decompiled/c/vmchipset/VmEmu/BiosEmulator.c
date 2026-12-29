// Binary: vmchipset.dll
// Group:  VmEmu/BiosEmulator.c
// Functions: 1

// ==================== 0x180059b00: VmEmu::BiosEmulator::NotifyExitBootServices(void) ====================
void __fastcall VmEmu::BiosEmulator::NotifyExitBootServices(VmEmu::BiosEmulator *this)
{
  *((_DWORD *)this - 29) |= 1u;
  (*(void (__fastcall **)(VmEmu::BiosEmulator *))(*(_QWORD *)this + 40LL))(this);
}

