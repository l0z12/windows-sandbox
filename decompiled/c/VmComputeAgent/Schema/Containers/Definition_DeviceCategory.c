// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Definition_DeviceCategory.c
// Functions: 1

// ==================== 0x14002e4c8: Schema::Containers::Definition::DeviceCategory::~DeviceCategory(void) ====================
void __fastcall Schema::Containers::Definition::DeviceCategory::~DeviceCategory(
        Schema::Containers::Definition::DeviceCategory *this)
{
  std::vector<Schema::Containers::Definition::InterfaceClass>::_Tidy((Schema::Containers::Definition::DeviceCategory *)((char *)this + 32));
  std::wstring::~wstring(this);
}

