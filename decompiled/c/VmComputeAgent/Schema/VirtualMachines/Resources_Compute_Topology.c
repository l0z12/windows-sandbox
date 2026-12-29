// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_Compute_Topology.c
// Functions: 1

// ==================== 0x1400757d4: Schema::VirtualMachines::Resources::Compute::Topology::~Topology(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Compute::Topology::~Topology(
        Schema::VirtualMachines::Resources::Compute::Topology *this)
{
  Schema::VirtualMachines::Resources::Compute::Numa::~Numa((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 760));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 680));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 624));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 536));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 472));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 448));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 288));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 168));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::Compute::Topology *)((char *)this + 64));
}

