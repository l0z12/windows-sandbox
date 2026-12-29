// Binary: vmchipset.dll
// Group:  VmEmu/WCL/PowerServices.c
// Functions: 1

// ==================== 0x18007d3a4: VmEmu::WCL::PowerServices::PowerServices(IVmPowerServices *,IVmGuestStateAccess *) ====================
VmEmu::WCL::PowerServices *__fastcall VmEmu::WCL::PowerServices::PowerServices(
        VmEmu::WCL::PowerServices *this,
        struct IVmPowerServices *a2,
        struct IVmGuestStateAccess *a3)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)this = &VMBusPipeIOStats::`vbtable';
  *((_QWORD *)this + 4) = &VmEmu::PAL::IPowerServices::`vftable';
  *((_QWORD *)this + 4) = &VmEmu::WCL::PowerServices::`vftable';
  *(_DWORD *)((char *)this + *(int *)(*(_QWORD *)this + 4LL) - 4) = *(_DWORD *)(*(_QWORD *)this + 4LL) - 32;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = a3;
  if ( a3 != nullptr )
  {
    v5 = -1;
    v6 = 0;
    if ( (*(int (__fastcall **)(struct IVmGuestStateAccess *, const IID *, __int128 *, int *))(*(_QWORD *)a3 + 24LL))(
           a3,
           &POWER_MANAGEMENT_DEVICE_ID,
           &v6,
           &v5) >= 0 )
      (*(void (__fastcall **)(_QWORD, const IID *, const wchar_t *, const wchar_t *))(**((_QWORD **)this + 2) + 48LL))(
        *((_QWORD *)this + 2),
        &POWER_MANAGEMENT_DEVICE_ID,
        L"Power",
        L"{\"ShutdownType\": \"Unknown\"}");
  }
  return this;
}

