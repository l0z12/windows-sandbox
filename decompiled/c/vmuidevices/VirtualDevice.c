// Binary: vmuidevices.dll
// Group:  VirtualDevice.c
// Functions: 3

// ==================== 0x180024390: VirtualDevice<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>,ConfigRepositoryAccess>::~VirtualDevice<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>,ConfigRepositoryAccess>(void) ====================
// attributes: thunk
void __fastcall VirtualDevice<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>,ConfigRepositoryAccess>::~VirtualDevice<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>,ConfigRepositoryAccess>(
        VirtualDevice<struct ServiceDependencies<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices>, struct ConfigRepositoryAccess> *this)
{
  ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>(this);
}

// ==================== 0x1800277d0: VirtualDevice<ServiceDependencies<IVmInputController,IVmbusServices>,ConfigRepositoryAccess>::~VirtualDevice<ServiceDependencies<IVmInputController,IVmbusServices>,ConfigRepositoryAccess>(void) ====================
// attributes: thunk
void __fastcall VirtualDevice<ServiceDependencies<IVmInputController,IVmbusServices>,ConfigRepositoryAccess>::~VirtualDevice<ServiceDependencies<IVmInputController,IVmbusServices>,ConfigRepositoryAccess>(
        VirtualDevice<struct ServiceDependencies<struct IVmInputController, struct IVmbusServices>, struct ConfigRepositoryAccess> *this)
{
  ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>(this);
}

// ==================== 0x1800336f0: VirtualDevice<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>,ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>>::~VirtualDevice<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>,ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>>(void) ====================
// attributes: thunk
void __fastcall VirtualDevice<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>,ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>>::~VirtualDevice<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>,ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>>(
        VirtualDevice<struct ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>, struct ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>> *this)
{
  ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(this);
}

