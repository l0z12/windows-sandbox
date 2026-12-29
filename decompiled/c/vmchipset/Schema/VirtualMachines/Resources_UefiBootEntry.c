// Binary: vmchipset.dll
// Group:  Schema/VirtualMachines/Resources_UefiBootEntry.c
// Functions: 2

// ==================== 0x180041938: Schema::VirtualMachines::Resources::UefiBootEntry::~UefiBootEntry(void) ====================
void __fastcall Schema::VirtualMachines::Resources::UefiBootEntry::~UefiBootEntry(
        Schema::VirtualMachines::Resources::UefiBootEntry *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 80));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 48));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 8));
}

// ==================== 0x180041e6c: Schema::VirtualMachines::Resources::UefiBootEntry::operator=(Schema::VirtualMachines::Resources::UefiBootEntry &&) ====================
Schema::VirtualMachines::Resources::UefiBootEntry *__fastcall Schema::VirtualMachines::Resources::UefiBootEntry::operator=(
        Schema::VirtualMachines::Resources::UefiBootEntry *this,
        Schema::VirtualMachines::Resources::UefiBootEntry *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 8),
    (Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)a2 + 8));
  *((_WORD *)this + 20) = *((_WORD *)a2 + 20);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 48),
    (Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)a2 + 48));
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)this + 80),
    (Schema::VirtualMachines::Resources::UefiBootEntry *)((char *)a2 + 80));
  return this;
}

