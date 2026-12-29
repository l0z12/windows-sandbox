// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_UefiSystemInformation.c
// Functions: 1

// ==================== 0x140079f04: Schema::VirtualMachines::Resources::UefiSystemInformation::operator=(Schema::VirtualMachines::Resources::UefiSystemInformation &&) ====================
struct Schema::VirtualMachines::Resources::UefiSystemInformation *__fastcall Schema::VirtualMachines::Resources::UefiSystemInformation::operator=(
        Schema::VirtualMachines::Resources::UefiSystemInformation *this,
        __m128i *a2)
{
  char v4; // al
  __m128i v5; // xmm0

  std::wstring::operator=(
    this,
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)a2);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 32),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[2]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 64),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[4]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 96),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[6]);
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
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[9].m128i_u64[1]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::UefiSystemInformation *)((char *)this + 184),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[11].m128i_u64[1]);
  return this;
}

