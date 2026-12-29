// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_UefiSystemInformation.c
// Functions: 1

// ==================== 0x18016acb4: Schema::VirtualMachines::Resources::UefiSystemInformation::operator=(Schema::VirtualMachines::Resources::UefiSystemInformation &&) ====================
struct Schema::VirtualMachines::Resources::UefiSystemInformation *__fastcall Schema::VirtualMachines::Resources::UefiSystemInformation::operator=(
        Schema::VirtualMachines::Resources::UefiSystemInformation *this,
        __m128i *a2)
{
  char v4; // al
  __m128i v5; // xmm0

  std::wstring::operator=(
    this,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 32),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[2]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 64),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[4]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 96),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[6]);
  v4 = 0;
  if ( a2[9].m128i_i8[0] != 0 )
  {
    v5 = a2[8];
    v4 = 1;
  }
  else
  {
    v5 = 0;
  }
  *((__m128i *)this + 8) = v5;
  *((_BYTE *)this + 144) = v4;
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 152),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[9].m128i_u64[1]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 184),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[11].m128i_u64[1]);
  return this;
}

