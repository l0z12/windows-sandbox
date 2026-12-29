// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/DebugOptions.c
// Functions: 1

// ==================== 0x140079170: Schema::VirtualMachines::DebugOptions::operator=(Schema::VirtualMachines::DebugOptions &&) ====================
struct Schema::VirtualMachines::DebugOptions *__fastcall Schema::VirtualMachines::DebugOptions::operator=(
        Schema::VirtualMachines::DebugOptions *this,
        struct Schema::VirtualMachines::DebugOptions *a2)
{
  char v4; // si
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v5; // rcx
  _OWORD v7[3]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::operator=(this, a2);
  std::wstring::operator=(
    (Schema::VirtualMachines::DebugOptions *)((char *)this + 32),
    (struct Schema::VirtualMachines::DebugOptions *)((char *)a2 + 32));
  std::wstring::operator=(
    (Schema::VirtualMachines::DebugOptions *)((char *)this + 64),
    (struct Schema::VirtualMachines::DebugOptions *)((char *)a2 + 64));
  std::wstring::operator=(
    (Schema::VirtualMachines::DebugOptions *)((char *)this + 96),
    (struct Schema::VirtualMachines::DebugOptions *)((char *)a2 + 96));
  v4 = 0;
  v5 = (Schema::VirtualMachines::DebugOptions *)((char *)this + 136);
  if ( *((_BYTE *)a2 + 168) != 0 )
  {
    *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
    *((_DWORD *)this + 33) = *((_DWORD *)a2 + 33);
    std::wstring::operator=(v5, (struct Schema::VirtualMachines::DebugOptions *)((char *)a2 + 136));
    v4 = 1;
  }
  else
  {
    v7[0] = 0;
    LOWORD(v7[0]) = 0;
    v7[1] = _xmm;
    *((_QWORD *)this + 16) = 0;
    std::wstring::operator=(
      v5,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  }
  *((_BYTE *)this + 168) = v4;
  vmstd::optional<Schema::VirtualMachines::LiveDump>::operator=(
    (Schema::VirtualMachines::DebugOptions *)((char *)this + 176),
    (struct Schema::VirtualMachines::DebugOptions *)((char *)a2 + 176));
  return this;
}

