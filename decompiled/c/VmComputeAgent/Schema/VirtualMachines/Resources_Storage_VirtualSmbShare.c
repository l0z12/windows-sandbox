// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_Storage_VirtualSmbShare.c
// Functions: 1

// ==================== 0x1400a30a0: Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::~VirtualSmbShare(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::~VirtualSmbShare(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *this)
{
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Tidy((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 144));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 120));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 96));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 72));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 32));
  std::wstring::~wstring(this);
}

