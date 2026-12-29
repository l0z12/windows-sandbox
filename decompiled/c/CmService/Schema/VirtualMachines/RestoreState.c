// Binary: CmService.dll
// Group:  Schema/VirtualMachines/RestoreState.c
// Functions: 1

// ==================== 0x1801641f4: Schema::VirtualMachines::RestoreState::~RestoreState(void) ====================
void __fastcall Schema::VirtualMachines::RestoreState::~RestoreState(Schema::VirtualMachines::RestoreState *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::RestoreState *)((char *)this + 64));
  std::wstring::~wstring((Schema::VirtualMachines::RestoreState *)((char *)this + 32));
  std::wstring::~wstring(this);
}

