// Binary: VmComputeAgent.exe
// Group:  Schema/ComputeSystem.c
// Functions: 2

// ==================== 0x1400746d4: Schema::ComputeSystem::ComputeSystem(void) ====================
struct Schema::ComputeSystem *__fastcall Schema::ComputeSystem::ComputeSystem(Schema::ComputeSystem *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 7;
  *((_WORD *)this + 20) = 0;
  memset_0((char *)this + 72, 0, 0x40u);
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_DWORD *)this + 32) = 0;
  memset_0((char *)this + 136, 0, 0x2D8u);
  vmstd::optional<Schema::Container>::optional<Schema::Container>((Schema::ComputeSystem *)((char *)this + 136));
  memset_0((char *)this + 864, 0, 0xB98u);
  vmstd::optional<Schema::VirtualMachine>::optional<Schema::VirtualMachine>((Schema::ComputeSystem *)((char *)this + 864));
  *((_BYTE *)this + 3832) = 0;
  *((_OWORD *)this + 240) = 0;
  *((_QWORD *)this + 482) = 0;
  *((_QWORD *)this + 483) = 7;
  *((_WORD *)this + 1920) = 0;
  return this;
}

// ==================== 0x1400751cc: Schema::ComputeSystem::~ComputeSystem(void) ====================
void __fastcall Schema::ComputeSystem::~ComputeSystem(Schema::ComputeSystem *this)
{
  std::wstring::~wstring((Schema::ComputeSystem *)((char *)this + 3840));
  Schema::VirtualMachine::~VirtualMachine((Schema::ComputeSystem *)((char *)this + 864));
  Schema::Container::~Container((Schema::ComputeSystem *)((char *)this + 136));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Schema::ComputeSystem *)((char *)this + 72));
  std::wstring::~wstring((Schema::ComputeSystem *)((char *)this + 40));
  std::wstring::~wstring(this);
}

