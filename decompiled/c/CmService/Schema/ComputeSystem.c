// Binary: CmService.dll
// Group:  Schema/ComputeSystem.c
// Functions: 1

// ==================== 0x180163758: Schema::ComputeSystem::~ComputeSystem(void) ====================
void __fastcall Schema::ComputeSystem::~ComputeSystem(Schema::ComputeSystem *this)
{
  std::wstring::~wstring((Schema::ComputeSystem *)((char *)this + 3840));
  Schema::VirtualMachine::~VirtualMachine((Schema::ComputeSystem *)((char *)this + 864));
  Schema::Container::~Container((Schema::ComputeSystem *)((char *)this + 136));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::ComputeSystem *)((char *)this + 72));
  std::wstring::~wstring((Schema::ComputeSystem *)((char *)this + 40));
  std::wstring::~wstring(this);
}

