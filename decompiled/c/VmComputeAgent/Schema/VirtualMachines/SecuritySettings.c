// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/SecuritySettings.c
// Functions: 2

// ==================== 0x140074f68: Schema::VirtualMachines::SecuritySettings::~SecuritySettings(void) ====================
void __fastcall Schema::VirtualMachines::SecuritySettings::~SecuritySettings(
        Schema::VirtualMachines::SecuritySettings *this)
{
  Schema::VirtualMachines::IsolationSettings::~IsolationSettings((Schema::VirtualMachines::SecuritySettings *)((char *)this + 8));
}

// ==================== 0x140079ca4: Schema::VirtualMachines::SecuritySettings::operator=(Schema::VirtualMachines::SecuritySettings &&) ====================
Schema::VirtualMachines::SecuritySettings *__fastcall Schema::VirtualMachines::SecuritySettings::operator=(
        Schema::VirtualMachines::SecuritySettings *this,
        Schema::VirtualMachines::SecuritySettings *a2)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rcx
  char v5; // al
  char v6; // cl
  char v7; // al

  *(_BYTE *)this = *(_BYTE *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  std::wstring::operator=(
    (Schema::VirtualMachines::SecuritySettings *)((char *)this + 16),
    (Schema::VirtualMachines::SecuritySettings *)((char *)a2 + 16));
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  std::vector<unsigned char>::operator=(
    (Schema::VirtualMachines::SecuritySettings *)((char *)this + 56),
    (Schema::VirtualMachines::SecuritySettings *)((char *)a2 + 56));
  v4 = (Schema::VirtualMachines::SecuritySettings *)((char *)this + 80);
  if ( *((_BYTE *)a2 + 112) != 0 )
  {
    std::wstring::operator=(v4, (Schema::VirtualMachines::SecuritySettings *)((char *)a2 + 80));
    v5 = 1;
  }
  else
  {
    std::wstring::assign(v4, nullptr, 0);
    v5 = 0;
  }
  *((_BYTE *)this + 112) = v5;
  v6 = *((_BYTE *)a2 + 121);
  if ( v6 != 0 )
    v7 = *((_BYTE *)a2 + 120);
  else
    v7 = 0;
  *((_BYTE *)this + 120) = v7;
  *((_BYTE *)this + 121) = v6 != 0;
  return this;
}

