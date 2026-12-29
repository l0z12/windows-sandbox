// Binary: vmuidevices.dll
// Group:  ConfigurationSchema/Mixin.c
// Functions: 5

// ==================== 0x18000b9b4: ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  struct IVirtualDeviceRepository *v8; // rbx
  int v9; // eax
  int *v10; // rsi
  char v11; // di
  wil *v12; // rcx
  int v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+20h] [rbp-68h]
  int *v16; // [rsp+30h] [rbp-58h]
  _BYTE v17[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v18[24]; // [rsp+40h] [rbp-48h] BYREF
  struct IVirtualDeviceRepository *v19; // [rsp+58h] [rbp-30h] BYREF
  int v20; // [rsp+60h] [rbp-28h] BYREF
  struct IVirtualDeviceRepository *v21; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v19 = a2;
  v6 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FE,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v6,
      v15);
  v21 = nullptr;
  v20 = -1;
  v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0, 0);
  v8 = nullptr;
  if ( v7 >= 0 )
    v8 = a2;
  v21 = v8;
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x203,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v7,
      v15);
  v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         256,
         256,
         &v20);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20D,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v9,
      v15);
  try
  {
    v10 = (int *)((char *)this + 224);
    v16 = v10;
    v11 = *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Rdp::SyntheticRdp,>(
                      v17,
                      &v19,
                      v10);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v18);
    if ( v11 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x217,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)0x8007000DLL,
        v15);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v12) == -2147024894 && v20 == -1 )
    {
      v8 = v21;
      v10 = v16;
      goto LABEL_11;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x224,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)0x8007000DLL,
      v14);
  }
LABEL_11:
  *v10 = v20;
  if ( v8 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v8 + 144LL))(v8);
  return 0;
}

// ==================== 0x18002d180: ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(void) ====================
void __fastcall ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(
        ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  Config::Devices::Rdp::SyntheticRdp::~SyntheticRdp((ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224));
  VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(this);
}

// ==================== 0x180033608: ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(void) ====================
void __fastcall ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(
        ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  Config::Devices::Video::RdpEncoder::~RdpEncoder((ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224));
  VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(this);
}

// ==================== 0x180034a08: ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int *v9; // rbx
  char v10; // di
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v11; // r8
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v12; // rcx
  int v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+20h] [rbp-68h]
  int *v16; // [rsp+30h] [rbp-58h]
  char v17[8]; // [rsp+38h] [rbp-50h] BYREF
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v18; // [rsp+40h] [rbp-48h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]
  struct IVirtualDeviceRepository *v21; // [rsp+58h] [rbp-30h] BYREF
  int v22; // [rsp+60h] [rbp-28h] BYREF
  __int64 v23; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v21 = a2;
  v6 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FE,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v6,
      v15);
  v23 = 0;
  v22 = -1;
  v7 = AutoCloseRepository::Open((AutoCloseRepository *)&v23, a2, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x203,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v7,
      v15);
  v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         256,
         256,
         &v22);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20D,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v15);
  try
  {
    v9 = (int *)((char *)this + 224);
    v16 = (int *)((char *)this + 224);
    v10 = *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Video::RdpEncoder,>(
                      v17,
                      &v21,
                      (char *)this + 224);
    v12 = v18;
    if ( v18 != nullptr )
    {
      std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(v18, v19, v11);
      std::_Deallocate<16,0>(v18, 8 * ((v20 - (__int64)v18) >> 3));
    }
    if ( v10 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x217,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)0x8007000DLL,
        v15);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v12) == -2147024894 && v22 == -1 )
    {
      v9 = v16;
      goto LABEL_11;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x224,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)0x8007000DLL,
      v14);
  }
LABEL_11:
  *v9 = v22;
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v23);
  return 0;
}

// ==================== 0x180040544: ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>::Initialize(
        ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int *v9; // rbx
  char v10; // di
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v11; // r8
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v12; // rcx
  int v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+20h] [rbp-68h]
  int *v16; // [rsp+30h] [rbp-58h]
  char v17[8]; // [rsp+38h] [rbp-50h] BYREF
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v18; // [rsp+40h] [rbp-48h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]
  struct IVirtualDeviceRepository *v21; // [rsp+58h] [rbp-30h] BYREF
  int v22; // [rsp+60h] [rbp-28h] BYREF
  __int64 v23; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v21 = a2;
  v6 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FE,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v6,
      v15);
  v23 = 0;
  v22 = -1;
  v7 = AutoCloseRepository::Open((AutoCloseRepository *)&v23, a2, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x203,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v7,
      v15);
  v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         256,
         768,
         &v22);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x20D,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v15);
  try
  {
    v9 = (int *)((char *)this + 656);
    v16 = (int *)((char *)this + 656);
    v10 = *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Video::SyntheticVideo,>(
                      v17,
                      &v21,
                      (char *)this + 656);
    v12 = v18;
    if ( v18 != nullptr )
    {
      std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(v18, v19, v11);
      std::_Deallocate<16,0>(v18, 8 * ((v20 - (__int64)v18) >> 3));
    }
    if ( v10 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x217,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)0x8007000DLL,
        v15);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v12) == -2147024894 && v22 == -1 )
    {
      v9 = v16;
      goto LABEL_11;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x224,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)0x8007000DLL,
      v14);
  }
LABEL_11:
  *v9 = v22;
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v23);
  return 0;
}

