// Binary: vmchipset.dll
// Group:  ServiceDependencies/Mixin.c
// Functions: 12

// ==================== 0x180040e08: ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(void) ====================
void __fastcall ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(
        ServiceDependencies<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>>::Mixin<class ConfigurationSchema<Config::Devices::Bios::BiosLoader, 512, 2048, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 1048,
    8u,
    0x14u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IVmServiceAccess>::~ComPtr<IVmServiceAccess>);
  ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(this);
}

// ==================== 0x180044d30: ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(
        ServiceDependencies<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>>::Mixin<class ConfigurationSchema<Config::Devices::Bios::BiosLoader, 512, 2048, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::GetDependencies(
           this,
           a3,
           a4,
           a5);
}

// ==================== 0x180045e7c: ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ServiceDependencies<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>>::Mixin<class ConfigurationSchema<Config::Devices::Bios::BiosLoader, 512, 2048, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Initialize(
         (ServiceDependencies<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>>::Mixin<class ConfigurationSchema<Config::Devices::Bios::BiosLoader, 512, 2048, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 1048),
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
  v8 = ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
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

// ==================== 0x18004a768: ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmProcessorServices,IVmBootMemoryTopology,IVmBootStateImporter,IVmMemoryTopology,IVmPowerManagementDevice,IVmIoApic,IVmManagementAccess,IVmPowerServices,IVmTimeSource,IVmMemoryManagement,ISecurityManager,IVmPartitionServices,IVmHandleBrokerServices,OptionalService<IVmGuestStateAccess>,OptionalService<IVpmemController>,OptionalService<IVmBattery>,OptionalService<IVmPsp>>::Mixin<ConfigurationSchema<Config::Devices::Bios::BiosLoader,512,2048,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(
        ServiceDependencies<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>>::Mixin<class ConfigurationSchema<Config::Devices::Bios::BiosLoader, 512, 2048, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>>::Mixin<class ConfigurationSchema<Config::Devices::Bios::BiosLoader, 512, 2048, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 1048);
  v3 = (ServiceDependencies<struct IVmbusServices, struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmProcessorServices, struct IVmBootMemoryTopology, struct IVmBootStateImporter, struct IVmMemoryTopology, struct IVmPowerManagementDevice, struct IVmIoApic, struct IVmManagementAccess, struct IVmPowerServices, struct IVmTimeSource, struct IVmMemoryManagement, struct ISecurityManager, struct IVmPartitionServices, struct IVmHandleBrokerServices, struct OptionalService<struct IVmGuestStateAccess>, struct OptionalService<struct IVpmemController>, struct OptionalService<struct IVmBattery>, struct OptionalService<struct IVmPsp>>::Mixin<class ConfigurationSchema<Config::Devices::Bios::BiosLoader, 512, 2048, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 1208);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x18005fb34: ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(void) ====================
void __fastcall ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(
        ServiceDependencies<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>>::Mixin<class ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 872,
    8u,
    0x10u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IVmServiceAccess>::~ComPtr<IVmServiceAccess>);
  ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(this);
}

// ==================== 0x180061ff0: ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::GetDependencies(
        ServiceDependencies<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>>::Mixin<class ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::GetDependencies(
           this,
           a3,
           a4,
           a5);
}

// ==================== 0x180063118: ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ServiceDependencies<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>>::Mixin<class ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Initialize(
         (ServiceDependencies<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>>::Mixin<class ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 872),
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
  v8 = ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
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

// ==================== 0x18006ae40: ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmBios,IVmBootMemoryTopology,IVmbusServices,IVmGuestCrashServices,IVmGuestMemoryAccess,IVmGuestStateRawStorage,IVmMemoryTopology,IVmPowerServices,IVmProcessorServices,IVmTimeSource,IVpciServices,IVmCrashRegisterServices,OptionalService<IProxiedPciVgaDevice>,OptionalService<IVmPsp>,OptionalService<IVpmemController>>::Mixin<ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(
        ServiceDependencies<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>>::Mixin<class ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>>::Mixin<class ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 872);
  v3 = (ServiceDependencies<struct ISecurityManager, struct IVmBios, struct IVmBootMemoryTopology, struct IVmbusServices, struct IVmGuestCrashServices, struct IVmGuestMemoryAccess, struct IVmGuestStateRawStorage, struct IVmMemoryTopology, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct IVpciServices, struct IVmCrashRegisterServices, struct OptionalService<struct IProxiedPciVgaDevice>, struct OptionalService<struct IVmPsp>, struct OptionalService<struct IVpmemController>>::Mixin<class ConfigurationSchema<Config::Devices::Chipset::GuestEmulationDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *)((char *)this + 1000);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x180078614: ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>(
        ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 224,
    8u,
    8u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IVmServiceAccess>::~ComPtr<IVmServiceAccess>);
  VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(this);
}

// ==================== 0x180078c10: ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(IVirtualDeviceRepository *,uint *,_GUID * *,uint *) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(
        ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  return VirtualDeviceServices<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::GetDependencies(
           this,
           a3,
           a4,
           a5);
}

// ==================== 0x180078d80: ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v8 = VirtualDeviceServices<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Initialize(
         (ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224),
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

// ==================== 0x180079750: ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::Teardown(void) ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmAmd64EmulationServices,IVmIoApic,IVmPowerServices,IVmProcessorServices,IVmTimeSource,OptionalService<IVmPciBusService>,OptionalService<IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy>::Teardown(
        ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rsi

  v1 = (ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 224);
  v3 = (ServiceDependencies<struct ISecurityManager, struct IVmAmd64EmulationServices, struct IVmIoApic, struct IVmPowerServices, struct IVmProcessorServices, struct IVmTimeSource, struct OptionalService<struct IVmPciBusService>, struct OptionalService<struct IVmGuestStateAccess>>::Mixin<VirtualDeviceBaseLegacy> *)((char *)this + 288);
  while ( v1 != v3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    v1 = (Microsoft::WRL::ComPtr<IUnknown> *)((char *)v1 + 8);
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

