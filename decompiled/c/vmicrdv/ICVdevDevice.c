// Binary: vmicrdv.dll
// Group:  ICVdevDevice.c
// Functions: 1

// ==================== 0x18000e53c: ICVdevDevice<ConfigurationSchema<Config::Devices::IC::IntegrationComponent,256,512,4294967295>,ServiceDependencies<IVmbusServices>>::~ICVdevDevice<ConfigurationSchema<Config::Devices::IC::IntegrationComponent,256,512,4294967295>,ServiceDependencies<IVmbusServices>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ICVdevDevice<ConfigurationSchema<Config::Devices::IC::IntegrationComponent,256,512,4294967295>,ServiceDependencies<IVmbusServices>>::~ICVdevDevice<ConfigurationSchema<Config::Devices::IC::IntegrationComponent,256,512,4294967295>,ServiceDependencies<IVmbusServices>>(
        ICVdevDevice<struct ConfigurationSchema<struct Config::Devices::IC::IntegrationComponent, 256, 512, 4294967295>, struct ServiceDependencies<struct IVmbusServices>> *this)
{
  `eh vector destructor iterator'(
    (char *)this + 160,
    8u,
    1u,
    (void (*)(void *))Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>);
  ICVdevDeviceBase::~ICVdevDeviceBase(this);
}

