// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Storage_Scsi.c
// Functions: 2

// ==================== 0x180160700: Schema::VirtualMachines::Resources::Storage::Scsi::Scsi(void) ====================
Schema::VirtualMachines::Resources::Storage::Scsi *__fastcall Schema::VirtualMachines::Resources::Storage::Scsi::Scsi(
        Schema::VirtualMachines::Resources::Storage::Scsi *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v2 = DName::operator+=(0xD0u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_OWORD *)((char *)this + 20) = 0;
  *((_BYTE *)this + 36) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 7;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_BYTE *)this + 84) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_BYTE *)this + 92) = 0;
  return this;
}

// ==================== 0x18016424c: Schema::VirtualMachines::Resources::Storage::Scsi::~Scsi(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Storage::Scsi::~Scsi(
        Schema::VirtualMachines::Resources::Storage::Scsi *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Storage::Scsi *)((char *)this + 40));
  std::map<unsigned int,Schema::VirtualMachines::Resources::Storage::Attachment>::~map<unsigned int,Schema::VirtualMachines::Resources::Storage::Attachment>(this);
}

