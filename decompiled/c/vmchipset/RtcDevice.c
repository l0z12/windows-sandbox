// Binary: vmchipset.dll
// Group:  RtcDevice.c
// Functions: 3

// ==================== 0x18001e6e0: RtcDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall RtcDevice::PowerOnRestore(RtcDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  struct IVirtualDeviceRepository *v3; // rsi
  RtcDevice *v4; // r14
  int v5; // eax
  int v6; // eax
  int v7; // eax
  const char *v8; // r9
  int v9; // eax
  struct IVirtualDeviceRepository *v10; // rdi
  int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  int v15; // [rsp+20h] [rbp-B8h]
  char v17[8]; // [rsp+38h] [rbp-A0h] BYREF
  char v18[24]; // [rsp+40h] [rbp-98h] BYREF
  struct IVirtualDeviceRepository *v19; // [rsp+58h] [rbp-80h] BYREF
  int v20; // [rsp+60h] [rbp-78h] BYREF
  int v21; // [rsp+64h] [rbp-74h] BYREF
  int v22; // [rsp+68h] [rbp-70h] BYREF
  struct IVirtualDeviceRepository *v23; // [rsp+70h] [rbp-68h]
  __int64 v24; // [rsp+78h] [rbp-60h] BYREF
  __m128i v25; // [rsp+80h] [rbp-58h] BYREF
  __int64 v26; // [rsp+90h] [rbp-48h]
  __int128 v27; // [rsp+98h] [rbp-40h] BYREF
  char v28; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a2;
  v4 = this;
  v19 = a2;
  v5 = VirtualDeviceBaseLegacy::PowerOnCold(this, (VDEVStateFlags)a2);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x113,
      (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
      (const char *)(unsigned int)v5,
      v15);
  if ( (unsigned int)VmlIsDebugTraceEnabled(49345) != 0 )
    VmlDebugTrace(49345, L"RtcDevice::PowerOnRestore");
  try
  {
    v21 = 0;
    v20 = 0;
    v22 = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)v4 + 39) + 104LL))(*((_QWORD *)v4 + 39), &v21);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11B,
        (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
        (const char *)(unsigned int)v6,
        v15);
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)v4 + 39) + 80LL))(
           *((_QWORD *)v4 + 39),
           &v20,
           &v22);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11C,
        (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
        (const char *)(unsigned int)v7,
        v15);
    if ( v21 == 0 && v22 != 0 )
    {
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0u;
      v28 = 0;
      v23 = nullptr;
      v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)v3 + 136LL))(
             v3,
             0,
             0);
      v10 = nullptr;
      if ( v9 >= 0 )
        v10 = v3;
      v23 = v10;
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x123,
          (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
          (const char *)(unsigned int)v9,
          v15);
      v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)v3 + 48LL))(
              v3,
              *((unsigned int *)v4 + 56));
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x125,
          (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
          (const char *)(unsigned int)v11,
          v15);
      Marshal::FromRepository<IVirtualDeviceRepository * &,Config::Devices::Chipset::RealTimeClockDevice,>(
        v17,
        &v19,
        v12,
        &v24);
      if ( v17[0] == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x127,
          (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
          (const char *)0x8007000DLL,
          v15);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v18);
      if ( BYTE8(v27) != 0 )
        vmstd::optional<__int64>::operator=(
          (RtcDevice *)((char *)v4 + 256),
          (const struct vmstd::optional<__int64> *)&v27);
      if ( v10 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v10 + 144LL))(v10);
      std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v25);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x135,
      (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
      v8);
    v4 = this;
    v3 = v19;
  }
  v13 = RtcDevice::PowerOn((RtcDevice *)((char *)v4 - 24), v3, 1);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x137,
      (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
      (const char *)(unsigned int)v13,
      v15);
  return 0;
}

// ==================== 0x18007ca30: RtcDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall RtcDevice::Save(RtcDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  int IsDebugTraceEnabled; // eax
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  IsDebugTraceEnabled = VmlIsDebugTraceEnabled(49345);
  if ( IsDebugTraceEnabled != 0 )
    VmlDebugTrace(49345, L"RtcDevice::Save");
  if ( *((_DWORD *)this + 56) != 256 )
    RtcDevice::SaveCmosUtcSkew((RtcDevice *)((char *)this - 24), a2);
  try
  {
    v7 = *((_QWORD *)this + 43);
    if ( v7 != 0 )
      VmEmu::WCL::StateManagement::SaveState((VmEmu::WCL::StateManagement *)(v7 + 248), a2, *((_DWORD *)this + 56));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EC,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18007cab8: RtcDevice::SaveCmosUtcSkew(IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall RtcDevice::SaveCmosUtcSkew(RtcDevice *this, struct IVirtualDeviceRepository *a2)
{
  __int64 v3; // rax
  IUnknown *v4; // rdi
  char v5; // al
  const unsigned __int16 *v6; // rsi
  int v7; // eax
  int v8; // eax
  const char *v9; // r9
  int v10; // r9d
  int v11; // eax
  int v12; // eax
  struct IVirtualDeviceRepository **v13; // rdx
  const Config::Devices::Chipset::RealTimeClockDevice *v14; // r9
  int v15; // eax
  Marshal::MarshalFlags v16[2]; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v17; // [rsp+28h] [rbp-20h] BYREF
  char v18; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v16 = a2;
  v3 = *((_QWORD *)this + 46);
  if ( v3 != 0 )
  {
    if ( *(_BYTE *)(v3 + 32) != 0 )
    {
      v4 = nullptr;
      v5 = 0;
    }
    else
    {
      v4 = *(IUnknown **)(v3 + 40);
      v5 = *(_BYTE *)(v3 + 48);
    }
    v17 = v4;
    v18 = v5;
    if ( v5 != 0 )
    {
      try
      {
        v6 = (const unsigned __int16 *)((char *)this + 248);
        if ( *((_DWORD *)this + 62) == 256 )
        {
          v17 = nullptr;
          *(_QWORD *)v16 = 0;
          v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, IUnknown **))(**((_QWORD **)this + 41) + 24LL))(
                 *((_QWORD *)this + 41),
                 &word_1800C14D8,
                 &v17);
          if ( v7 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x29B,
              (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
              (const char *)(unsigned int)v7,
              v16[0]);
          Vml::VmComPtr<IRealTimeClockConfig>::Reset<IUnknown>((Vml::VmComPtr<struct IRealTimeClockConfig> *)v16, v17);
          v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)v16 + 24LL))(*(_QWORD *)v16, v4);
          if ( v8 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x29E,
              (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
              (const char *)(unsigned int)v8,
              v16[0]);
          Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)v16);
          Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v17);
        }
        else
        {
          vmstd::optional<__int64>::operator=(
            (RtcDevice *)((char *)this + 280),
            (const struct vmstd::optional<__int64> *)&v17);
          v17 = nullptr;
          v11 = AutoCloseRepository::Open((AutoCloseRepository *)&v17, a2, 1, v10);
          if ( v11 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2A8,
              (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
              (const char *)(unsigned int)v11,
              v16[0]);
          v12 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
                  a2,
                  *(unsigned int *)v6);
          if ( v12 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2A9,
              (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
              (const char *)(unsigned int)v12,
              v16[0]);
          Marshal::ToRepository<IVirtualDeviceRepository * &,Config::Devices::Chipset::RealTimeClockDevice,>(
            (Marshal *)v16,
            v13,
            v6,
            v14,
            v16[0]);
          v15 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
          if ( v15 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2AD,
              (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
              (const char *)(unsigned int)v15,
              v16[0]);
          AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v17);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x2B0,
          (unsigned int)"onecore\\vm\\dv\\chipset\\rtc\\rtcdevice.cpp",
          v9);
      }
    }
  }
}

