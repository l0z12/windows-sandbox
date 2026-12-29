// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_Device.c
// Functions: 1

// ==================== 0x14002e4bc: Schema::Containers::Definition::Device::~Device(void) ====================
// attributes: thunk
void __fastcall Schema::Containers::Definition::Device::~Device(Schema::Containers::Definition::Device *this)
{
  std::vector<Schema::Containers::Definition::DeviceExtension>::_Tidy(this);
}

