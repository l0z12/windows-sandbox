// Binary: VmComputeAgent.exe
// Group:  Schema/Containers/Resources_MappedDirectory.c
// Functions: 1

// ==================== 0x14002e5d0: Schema::Containers::Resources::MappedDirectory::~MappedDirectory(void) ====================
void __fastcall Schema::Containers::Resources::MappedDirectory::~MappedDirectory(
        Schema::Containers::Resources::MappedDirectory *this)
{
  std::wstring::~wstring((Schema::Containers::Resources::MappedDirectory *)((char *)this + 40));
  std::wstring::~wstring(this);
}

