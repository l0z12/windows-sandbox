// Binary: vmsmb.dll
// Group:  ConfigurationSchema/Mixin.c
// Functions: 1

// ==================== 0x1800199ac: ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfigurationSchema<Config::Devices::Storage::VirtualSMB,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ConfigurationSchema<struct Config::Devices::Storage::VirtualSMB, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  struct IVirtualDeviceRepository *v8; // rbx
  int v9; // eax
  int v10; // edx
  int *v11; // rsi
  char v12; // di
  int v13; // edx
  wil *v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // edx
  unsigned int v20; // eax
  int v21; // [rsp+20h] [rbp-78h]
  int v22; // [rsp+20h] [rbp-78h]
  int *v23; // [rsp+30h] [rbp-68h]
  _BYTE v24[8]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v25[24]; // [rsp+40h] [rbp-58h] BYREF
  struct IVirtualDeviceRepository *v26; // [rsp+58h] [rbp-40h] BYREF
  int v27; // [rsp+60h] [rbp-38h] BYREF
  struct IVirtualDeviceRepository *v28; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v26 = a2;
  v6 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
  try
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1FE,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v22);
    v28 = nullptr;
    v27 = -1;
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
           a2,
           0,
           0);
    v8 = nullptr;
    if ( v7 >= 0 )
      v8 = a2;
    v28 = v8;
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x203,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v7,
        v22);
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
           a2,
           256,
           256,
           &v27);
    if ( v9 < 0 )
    {
      v17 = wil::verify_hresult<long>((wil *)(unsigned int)v9, v10);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20D,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)v17,
        v22);
    }
    try
    {
      v11 = (int *)((char *)this + 224);
      v23 = v11;
      v12 = *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::VirtualSMB,>(
                        v24,
                        &v26,
                        v11);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v25);
      if ( v12 == 0 )
      {
        v18 = wil::verify_hresult<long>((wil *)0x8007000DLL, v13);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x217,
          (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
          (const char *)v18,
          v22);
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)wil::ResultFromCaughtException(v14) == -2147024894 && v27 == -1 )
      {
        v8 = v28;
        v11 = v23;
        goto LABEL_10;
      }
      v20 = wil::verify_hresult<long>((wil *)0x8007000DLL, v19);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x224,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)v20,
        v21);
    }
LABEL_10:
    *v11 = v27;
    if ( v8 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v8 + 144LL))(v8);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           v15);
  }
  return result;
}

