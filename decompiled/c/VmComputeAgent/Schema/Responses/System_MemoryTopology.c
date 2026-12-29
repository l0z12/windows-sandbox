// Binary: VmComputeAgent.exe
// Group:  Schema/Responses/System_MemoryTopology.c
// Functions: 1

// ==================== 0x140098974: Schema::Responses::System::MemoryTopology::~MemoryTopology(void) ====================
void __fastcall Schema::Responses::System::MemoryTopology::~MemoryTopology(
        Schema::Responses::System::MemoryTopology *this)
{
  std::vector<Schema::Responses::System::NumaNode>::_Tidy((Schema::Responses::System::MemoryTopology *)((char *)this + 32));
}

