// Binary: vmchipset.dll
// Group:  BatteryDevice.c
// Functions: 2

// ==================== 0x180019a90: BatteryDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall BatteryDevice::PowerOnRestore(
        BatteryDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v5; // eax
  int v6; // eax
  struct IVirtualDeviceRepository *v7; // rdi
  __int64 v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-68h]
  _BYTE v12[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-50h] BYREF
  struct IVirtualDeviceRepository *v14; // [rsp+50h] [rbp-38h] BYREF
  struct IVirtualDeviceRepository *v15; // [rsp+58h] [rbp-30h]
  _DWORD v16[2]; // [rsp+60h] [rbp-28h] BYREF
  char v17; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = a2;
  v5 = VirtualDeviceBaseLegacy::PowerOnCold(this, (VDEVStateFlags)a2);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
        (const char *)(unsigned int)v5,
        v11);
    v15 = nullptr;
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
    v7 = nullptr;
    if ( v6 >= 0 )
      v7 = a2;
    v15 = v7;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
        (const char *)(unsigned int)v6,
        v11);
    if ( (*(int (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 48LL))(
           a2,
           *((unsigned int *)this + 56)) >= 0 )
    {
      v16[0] = 0;
      v16[1] = 0;
      v17 = 0;
      Marshal::FromRepository<IVirtualDeviceRepository * &,Config::Devices::Battery::BatteryDevice,>(v12, &v14, v8, v16);
      if ( v12[0] == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x53,
          (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
          (const char *)0x8007000DLL,
          v11);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v13);
      *((_BYTE *)this + 232) = v17;
    }
    BatteryDevice::InternalPowerOn((BatteryDevice *)((char *)this - 24));
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x180039120: BatteryDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall BatteryDevice::Save(
        BatteryDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3,
        int a4)
{
  int v6; // eax
  int v7; // eax
  struct IVirtualDeviceRepository **v8; // rdx
  const BatteryDevice *v9; // r9
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  struct IVirtualDeviceRepository *v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v13 = a2;
    v14 = 0;
    v6 = AutoCloseRepository::Open((AutoCloseRepository *)&v14, a2, 1, a4);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8A,
        (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
        (const char *)(unsigned int)v6,
        (int)v13);
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
           a2,
           *((unsigned int *)this + 56));
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8B,
        (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
        (const char *)(unsigned int)v7,
        (int)v13);
    Marshal::ToRepository<IVirtualDeviceRepository * &,Config::Devices::Battery::BatteryDevice,>(
      (Marshal *)&v13,
      v8,
      (const unsigned __int16 *)this + 112,
      v9,
      (Marshal::MarshalFlags)v13);
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8F,
        (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
        (const char *)(unsigned int)v10,
        (int)v13);
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x93,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\battery\\batterydevice.cpp",
                           v11);
  }
  return result;
}

