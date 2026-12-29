// Binary: CmService.dll
// Group:  Schema/VirtualMachines/SecuritySettings.c
// Functions: 2

// ==================== 0x180163474: Schema::VirtualMachines::SecuritySettings::~SecuritySettings(void) ====================
void __fastcall Schema::VirtualMachines::SecuritySettings::~SecuritySettings(
        Schema::VirtualMachines::SecuritySettings *this)
{
  Schema::VirtualMachines::IsolationSettings::~IsolationSettings((Schema::VirtualMachines::SecuritySettings *)((char *)this + 8));
}

// ==================== 0x18016aa38: Schema::VirtualMachines::SecuritySettings::operator=(Schema::VirtualMachines::SecuritySettings &&) ====================
struct Schema::VirtualMachines::SecuritySettings *__fastcall Schema::VirtualMachines::SecuritySettings::operator=(
        Schema::VirtualMachines::SecuritySettings *this,
        struct Schema::VirtualMachines::SecuritySettings *a2)
{
  char v4; // al
  _WORD *v5; // rax
  char v6; // cl
  char v7; // al

  *(_BYTE *)this = *(_BYTE *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  std::wstring::operator=(
    (Schema::VirtualMachines::SecuritySettings *)((char *)this + 16),
    (struct Schema::VirtualMachines::SecuritySettings *)((char *)a2 + 16));
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  std::vector<unsigned char>::operator=(
    (Schema::VirtualMachines::SecuritySettings *)((char *)this + 56),
    (struct Schema::VirtualMachines::SecuritySettings *)((char *)a2 + 56));
  if ( *((_BYTE *)a2 + 112) != 0 )
  {
    std::wstring::operator=(
      (Schema::VirtualMachines::SecuritySettings *)((char *)this + 80),
      (struct Schema::VirtualMachines::SecuritySettings *)((char *)a2 + 80));
    v4 = 1;
  }
  else
  {
    v5 = (_WORD *)((char *)this + 80);
    if ( *((_QWORD *)this + 13) > 7u )
      v5 = *((_WORD **)this + 10);
    *((_QWORD *)this + 12) = 0;
    *v5 = 0;
    v4 = 0;
  }
  *((_BYTE *)this + 112) = v4;
  v6 = *((_BYTE *)a2 + 121);
  if ( v6 != 0 )
    v7 = *((_BYTE *)a2 + 120);
  else
    v7 = 0;
  *((_BYTE *)this + 120) = v7;
  *((_BYTE *)this + 121) = v6 != 0;
  return this;
}

