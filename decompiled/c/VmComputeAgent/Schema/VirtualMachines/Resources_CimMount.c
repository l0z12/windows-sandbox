// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_CimMount.c
// Functions: 1

// ==================== 0x14002e580: Schema::VirtualMachines::Resources::CimMount::~CimMount(void) ====================
void __fastcall Schema::VirtualMachines::Resources::CimMount::~CimMount(
        Schema::VirtualMachines::Resources::CimMount *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::CimMount *)((char *)this + 32));
  std::wstring::~wstring(this);
}

