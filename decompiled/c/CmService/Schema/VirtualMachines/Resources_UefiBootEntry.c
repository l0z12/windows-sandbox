// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_UefiBootEntry.c
// Functions: 1

// ==================== 0x1801643b0: Schema::VirtualMachines::Resources::UefiBootEntry::~UefiBootEntry(void) ====================
void __fastcall Schema::VirtualMachines::Resources::UefiBootEntry::~UefiBootEntry(
        Schema::VirtualMachines::Resources::UefiBootEntry *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 80));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 48));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 8));
}

