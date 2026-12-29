// Binary: vmchipset.dll
// Group:  PowerManagementDevice.c
// Functions: 2

// ==================== 0x180079410: PowerManagementDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall PowerManagementDevice::PowerOnRestore(
        PowerManagementDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnCold(this, (VDEVStateFlags)a2);
  return PowerManagementDevice::PowerOn((PowerManagementDevice *)((char *)this - 24), a2, 1);
}

// ==================== 0x180079650: PowerManagementDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall PowerManagementDevice::Save(
        PowerManagementDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  try
  {
    v6 = *((_QWORD *)this + 37);
    if ( v6 != 0 )
      VmEmu::WCL::StateManagement::SaveState((VmEmu::WCL::StateManagement *)(v6 + 304), a2, 0x100u);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x15E,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\power\\powermanagementdevice.cpp",
                           v5);
  }
  return result;
}

