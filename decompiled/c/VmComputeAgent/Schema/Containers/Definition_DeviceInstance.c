// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_DeviceInstance.c
// Functions: 1

// ==================== 0x14002e4f0: Schema::Containers::Definition::DeviceInstance::~DeviceInstance(void) ====================
void __fastcall Schema::Containers::Definition::DeviceInstance::~DeviceInstance(
        Schema::Containers::Definition::DeviceInstance *this)
{
  std::vector<Schema::Containers::Definition::InterfaceClass>::_Tidy((Schema::Containers::Definition::DeviceInstance *)((char *)this + 96));
  std::wstring::~wstring((Schema::Containers::Definition::DeviceInstance *)((char *)this + 64));
  std::wstring::~wstring((Schema::Containers::Definition::DeviceInstance *)((char *)this + 32));
  std::wstring::~wstring(this);
}

