// Binary: vmuidevices.dll
// Group:  ConfigRepositoryAccess/Mixin.c
// Functions: 6

// ==================== 0x18002432c: ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>(void) ====================
void __fastcall ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>(
        ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 248));
  ServiceDependencies<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(this);
}

// ==================== 0x180025280: ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v6,
      v9);
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = *((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = a2;
  v9 = v7;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v9);
  return 0;
}

// ==================== 0x18002776c: ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>(void) ====================
void __fastcall ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>(
        ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 240));
  ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(this);
}

// ==================== 0x180027da0: ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IVmInputController, struct IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v6,
      v9);
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = a2;
  v9 = v7;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v9);
  return 0;
}

// ==================== 0x18003f3b0: ConfigRepositoryAccess::Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>::~Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>(void) ====================
void __fastcall ConfigRepositoryAccess::Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>::~Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>(
        ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>>> *this)
{
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>>> *)((char *)this + 712));
  ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::~Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>(this);
}

// ==================== 0x18004040c: ConfigRepositoryAccess::Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ConfigRepositoryAccess::Mixin<ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>>::Initialize(
        ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource>::Mixin<class ConfigurationSchema<struct Config::Devices::Video::SyntheticVideo, 256, 768, 4294967295>::Mixin<VideoDevice>>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ServiceDependencies<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Mixin<ConfigurationSchema<Config::Devices::Video::SyntheticVideo,256,768,4294967295>::Mixin<VideoDevice>>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x196,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v6,
      v9);
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = *((_QWORD *)this + 89);
  *((_QWORD *)this + 89) = a2;
  v9 = v7;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v9);
  return 0;
}

