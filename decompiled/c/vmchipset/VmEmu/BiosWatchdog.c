// Binary: vmchipset.dll
// Group:  VmEmu/BiosWatchdog.c
// Functions: 1

// ==================== 0x180059f7c: VmEmu::BiosWatchdog::BiosWatchdog(VmEmu::PAL::IBiosServices &,VmEmu::PAL::ILockService &,VmEmu::PAL::IProcessorServices &,VmEmu::PAL::IPowerServices &,VmEmu::PAL::ITimerServices &,VmEmu::BiosWatchdog::BIOS_WATCHDOG_SAVE_STATE *) ====================
struct VmEmu::BiosWatchdog *__fastcall VmEmu::BiosWatchdog::BiosWatchdog(
        VmEmu::BiosWatchdog *this,
        struct VmEmu::PAL::IBiosServices *a2,
        struct VmEmu::PAL::ILockService *a3,
        VmEmu::PAL::IProcessorServices *a4,
        struct VmEmu::PAL::IPowerServices *a5,
        struct VmEmu::PAL::ITimerServices *a6,
        struct VmEmu::BiosWatchdog::BIOS_WATCHDOG_SAVE_STATE *a7)
{
  __int64 v8; // rcx
  VmEmu::PAL::unique_resource_handle *v9; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &VmEmu::BiosWatchdog::`vftable';
  *((_QWORD *)this + 4) = a5;
  *((_QWORD *)this + 5) = a6;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = a4;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = &VmEmu::PAL::unique_timer::`vftable';
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2), (char *)this + 72);
  v8 = *((_QWORD *)this + 2);
  *((_DWORD *)this + 27) = 0;
  *((_QWORD *)this + 12) = a7;
  *((_DWORD *)this + 26) = 1;
  v9 = (VmEmu::PAL::unique_resource_handle *)(*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 8LL))(
                                               v8,
                                               v11);
  VmEmu::PAL::unique_resource_handle::operator=((VmEmu::BiosWatchdog *)((char *)this + 72), v9);
  v11[0] = &VmEmu::PAL::unique_resource_handle::`vftable';
  VmEmu::PAL::unique_resource_handle::reset((VmEmu::PAL::unique_resource_handle *)v11);
  return this;
}

