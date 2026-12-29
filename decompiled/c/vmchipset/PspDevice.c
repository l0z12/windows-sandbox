// Binary: vmchipset.dll
// Group:  PspDevice.c
// Functions: 2

// ==================== 0x18007ab60: PspDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall PspDevice::PowerOnRestore(PspDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = VirtualDeviceBaseLegacy::PowerOnCold(this, (VDEVStateFlags)a2);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x40,
        (unsigned int)"onecore\\vm\\dv\\chipset\\psp\\pspdevice.cpp",
        (const char *)(unsigned int)v5,
        v8);
    PspDevice::PowerOn((PspDevice *)((char *)this - 24), a2, true);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x46,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\psp\\pspdevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18007ad60: PspDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall PspDevice::Save(PspDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  try
  {
    v6 = *((_QWORD *)this + 34);
    if ( v6 != 0 )
      VmEmu::WCL::StateManagement::SaveState((VmEmu::WCL::StateManagement *)(v6 + 272), a2, 0x100u);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\psp\\pspdevice.cpp",
                           v5);
  }
  return result;
}

