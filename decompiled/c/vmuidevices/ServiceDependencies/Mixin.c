// Binary: vmuidevices.dll
// Group:  ServiceDependencies/Mixin.c
// Functions: 22

// ==================== 0x180024354: ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(
        ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 224,
    8u,
    3u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(this);
}

// ==================== 0x1800250e0: ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(
        ServiceDependencies<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<IVmInputController,IMonitorDevice,IVmbusServices>::GetDependencies(this, a3, a4, a5);
}

// ==================== 0x18002531c: ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ServiceDependencies<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<IVmInputController,IMonitorDevice,IVmbusServices>::Initialize(
         (ServiceDependencies<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224),
         a4);
  if ( v8 < 0 )
  {
    v9 = 463;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v11);
    return (unsigned int)v8;
  }
  v8 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
  if ( v8 < 0 )
  {
    v9 = 464;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x180026b20: ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::Teardown(
        ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224);
  v3 = (ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 248);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x180027794: ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(void) ====================
void __fastcall ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(
        ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 224,
    8u,
    2u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(this);
}

// ==================== 0x180027be0: ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(
        ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<IVmInputController,IVmbusServices>::GetDependencies(this, a3, a4, a5);
}

// ==================== 0x180027e3c: ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<IVmInputController,IVmbusServices>::Initialize(
         (ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224),
         a4);
  if ( v8 < 0 )
  {
    v9 = 463;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v11);
    return (unsigned int)v8;
  }
  v8 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
  if ( v8 < 0 )
  {
    v9 = 464;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x1800291d0: ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Teardown(
        ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224);
  v3 = (ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 240);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x18002d144: ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(void) ====================
void __fastcall ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(
        ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 304,
    8u,
    5u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(this);
}

// ==================== 0x18002e470: ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(
        ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::GetDependencies(
           this,
           a3,
           a4,
           a5);
}

// ==================== 0x18002ed64: ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Initialize(
         (ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 304),
         a4);
  if ( v8 < 0 )
  {
    v9 = 463;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v11);
    return (unsigned int)v8;
  }
  v8 = ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v8 < 0 )
  {
    v9 = 464;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x180031160: ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Rdp::SyntheticRdp,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(
        ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 304);
  v3 = (ServiceDependencies<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Rdp::SyntheticRdp, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 344);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x1800335cc: ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(void) ====================
void __fastcall ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(
        ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 288,
    8u,
    5u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(this);
}

// ==================== 0x1800346b0: ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(
        ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::GetDependencies(
           this,
           a3,
           a4,
           a5);
}

// ==================== 0x18003496c: ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Initialize(
         (ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 288),
         a4);
  if ( v8 < 0 )
  {
    v9 = 463;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v11);
    return (unsigned int)v8;
  }
  v8 = ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v8 < 0 )
  {
    v9 = 464;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x1800386e0: ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(
        ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 288);
  v3 = (ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 328);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x18003f3d8: ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::~Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>(void) ====================
void __fastcall ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::~Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>(
        ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 672,
    8u,
    5u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  VideoDevice::~VideoDevice(this);
}

// ==================== 0x180040110: ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::GetDependencies(
        ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::GetDependencies(
           this,
           a3,
           a4,
           a5);
}

// ==================== 0x1800404a8: ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::Initialize(
        ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Initialize(
         (ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>> *)((char *)this + 672),
         a4);
  if ( v8 < 0 )
  {
    v9 = 463;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v11);
    return (unsigned int)v8;
  }
  v8 = ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v8 < 0 )
  {
    v9 = 464;
    goto LABEL_3;
  }
  return 0;
}

// ==================== 0x180044068: ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::Teardown(
        ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>> *)((char *)this + 672);
  v3 = (ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>> *)((char *)this + 712);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x180045a30: ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(
        ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::GetDependencies(this, a3, a4, a5);
}

// ==================== 0x180045da4: ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Initialize(
         (ServiceDependencies<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224),
         a4);
  if ( v8 < 0 )
  {
    v9 = 463;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v8,
      v11);
    return (unsigned int)v8;
  }
  v8 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
  if ( v8 < 0 )
  {
    v9 = 464;
    goto LABEL_3;
  }
  return 0;
}

