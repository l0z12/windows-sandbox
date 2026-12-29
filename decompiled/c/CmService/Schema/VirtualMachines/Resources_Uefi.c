// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Uefi.c
// Functions: 2

// ==================== 0x180164320: Schema::VirtualMachines::Resources::Uefi::~Uefi(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Uefi::~Uefi(Schema::VirtualMachines::Resources::Uefi *this)
{
  char *v2; // rcx
  const std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = *((char **)this + 20);
  if ( v2 != nullptr )
  {
    v3 = (const std::nothrow_t *)(*((_QWORD *)this + 22) - (_QWORD)v2);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 = (const std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 20) = 0;
    *((_QWORD *)this + 21) = 0;
    *((_QWORD *)this + 22) = 0;
  }
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Uefi *)((char *)this + 112));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Uefi *)((char *)this + 80));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Uefi *)((char *)this + 40));
}

// ==================== 0x18016aba8: Schema::VirtualMachines::Resources::Uefi::operator=(Schema::VirtualMachines::Resources::Uefi &&) ====================
Schema::VirtualMachines::Resources::Uefi *__fastcall Schema::VirtualMachines::Resources::Uefi::operator=(
        Schema::VirtualMachines::Resources::Uefi *this,
        Schema::VirtualMachines::Resources::Uefi *a2)
{
  char v4; // si
  __int128 v5; // xmm0
  char v6; // al
  char v7; // al
  char v8; // cl
  __int128 v9; // xmm0

  *(_BYTE *)this = *(_BYTE *)a2;
  v4 = 1;
  if ( *((_BYTE *)a2 + 20) != 0 )
  {
    v5 = *(_OWORD *)((char *)a2 + 4);
    v6 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
  *(__int128 *)((char *)this + 4) = v5;
  *((_BYTE *)this + 20) = v6;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  vmstd::optional<Schema::VirtualMachines::Resources::UefiBootEntry>::operator=(
    (Schema::VirtualMachines::Resources::Uefi *)((char *)this + 32),
    (Schema::VirtualMachines::Resources::Uefi *)((char *)a2 + 32));
  *((_DWORD *)this + 38) = *((_DWORD *)a2 + 38);
  *((_BYTE *)this + 156) = *((_BYTE *)a2 + 156);
  *((_BYTE *)this + 157) = *((_BYTE *)a2 + 157);
  *((_BYTE *)this + 158) = *((_BYTE *)a2 + 158);
  std::vector<unsigned char>::operator=(
    (Schema::VirtualMachines::Resources::Uefi *)((char *)this + 160),
    (Schema::VirtualMachines::Resources::Uefi *)((char *)a2 + 160));
  v7 = *((_BYTE *)a2 + 185);
  if ( v7 != 0 )
    v8 = *((_BYTE *)a2 + 184);
  else
    v8 = 0;
  *((_BYTE *)this + 185) = v7 != 0;
  *((_BYTE *)this + 184) = v8;
  *((_BYTE *)this + 186) = *((_BYTE *)a2 + 186);
  *((_BYTE *)this + 187) = *((_BYTE *)a2 + 187);
  if ( *((_BYTE *)a2 + 204) != 0 )
  {
    v9 = *(_OWORD *)((char *)a2 + 188);
  }
  else
  {
    v9 = 0;
    v4 = 0;
  }
  *(__int128 *)((char *)this + 188) = v9;
  *((_BYTE *)this + 204) = v4;
  return this;
}

