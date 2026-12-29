// Binary: WindowsSandbox.exe
// Group:  WindowsSandbox/Config/MappedFolder.c
// Functions: 1

// ==================== 0x14000c04c: WindowsSandbox::Config::MappedFolder::~MappedFolder(void) ====================
void __fastcall WindowsSandbox::Config::MappedFolder::~MappedFolder(WindowsSandbox::Config::MappedFolder *this)
{
  std::wstring::~wstring((WindowsSandbox::Config::MappedFolder *)((char *)this + 32));
  std::wstring::~wstring(this);
}

