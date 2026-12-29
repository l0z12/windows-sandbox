// Binary: vmchipset.dll
// Group:  IoApicDevice.c
// Functions: 2

// ==================== 0x180077820: IoApicDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall IoApicDevice::PowerOnRestore(
        IoApicDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnCold(this, (VDEVStateFlags)a2);
  return IoApicDevice::PowerOn((IoApicDevice *)((char *)this - 24), a2, 1);
}

// ==================== 0x180077b40: IoApicDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall IoApicDevice::Save(IoApicDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  try
  {
    v6 = *((_QWORD *)this + 36);
    if ( v6 != 0 )
      VmEmu::WCL::StateManagement::SaveState((VmEmu::WCL::StateManagement *)(v6 + 200), a2, 0x100u);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x15F,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\ioapic\\ioapicdevice.cpp",
                           v5);
  }
  return result;
}

