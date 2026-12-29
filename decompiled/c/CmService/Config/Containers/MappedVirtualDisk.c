// Binary: CmService.dll
// Group:  Config/Containers/MappedVirtualDisk.c
// Functions: 1

// ==================== 0x180163ce4: Config::Containers::MappedVirtualDisk::~MappedVirtualDisk(void) ====================
void __fastcall Config::Containers::MappedVirtualDisk::~MappedVirtualDisk(Config::Containers::MappedVirtualDisk *this)
{
  std::wstring::~wstring((Config::Containers::MappedVirtualDisk *)((char *)this + 32));
  std::wstring::~wstring(this);
}

