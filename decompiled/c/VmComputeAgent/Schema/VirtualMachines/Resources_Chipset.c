// Binary: VmComputeAgent.exe
// Group:  Schema/VirtualMachines/Resources_Chipset.c
// Functions: 2

// ==================== 0x1400750e4: Schema::VirtualMachines::Resources::Chipset::~Chipset(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Chipset::~Chipset(
        Schema::VirtualMachines::Resources::Chipset *this)
{
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 864));
  Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream::~VirtualSmbAlternateDataStream((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 792));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 744));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 688));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 648));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 616));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 560));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 528));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 496));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 464));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 424));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 392));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 360));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 320));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 288));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 256));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((Schema::VirtualMachines::Resources::Chipset *)((char *)this + 216));
  Schema::VirtualMachines::Resources::Uefi::~Uefi(this);
}

// ==================== 0x140078cd0: Schema::VirtualMachines::Resources::Chipset::operator=(Schema::VirtualMachines::Resources::Chipset &&) ====================
Schema::VirtualMachines::Resources::Chipset *__fastcall Schema::VirtualMachines::Resources::Chipset::operator=(
        Schema::VirtualMachines::Resources::Chipset *this,
        __m128i *a2)
{
  char v4; // si
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *v5; // rcx
  char v6; // al
  __m128i v7; // xmm0
  char v8; // al
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // rcx
  char v10; // al
  __int8 v11; // al
  __int8 v12; // cl
  __int8 v13; // al
  __int32 v14; // ecx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v15; // rcx
  __m128i v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]

  vmstd::optional<Schema::VirtualMachines::Resources::Uefi>::operator=(
    this,
    (struct vmstd::optional<Schema::VirtualMachines::Resources::Uefi> *)a2);
  v4 = 1;
  v5 = (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 216);
  if ( a2[15].m128i_i8[0] != 0 )
  {
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(
      v5,
      (std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&a2[13].m128i_u64[1]);
    v6 = 1;
  }
  else
  {
    v18 = 0;
    v17 = 0;
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::operator=(
      v5,
      (std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&v17);
    std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *)&v17);
    v6 = 0;
  }
  *((_BYTE *)this + 240) = v6;
  *((_BYTE *)this + 248) = a2[15].m128i_i8[8];
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 256),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[16]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 288),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[18]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 320),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[20]);
  *((_BYTE *)this + 352) = a2[22].m128i_i8[0];
  *((_BYTE *)this + 353) = a2[22].m128i_i8[1];
  vmstd::optional<CCGSchema::HostAccountConfigType>::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 360),
    (struct vmstd::optional<struct CCGSchema::HostAccountConfigType> *)&a2[22].m128i_u64[1]);
  vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation>::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 464),
    (struct vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation> *)&a2[29]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 688),
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[43]);
  if ( a2[46].m128i_i8[0] != 0 )
  {
    v7 = a2[45];
    v8 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  *((__m128i *)this + 45) = v7;
  *((_BYTE *)this + 736) = v8;
  v9 = (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 744);
  if ( a2[48].m128i_i8[8] != 0 )
  {
    std::wstring::operator=(
      v9,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[46].m128i_u64[1]);
    v10 = 1;
  }
  else
  {
    std::wstring::assign(v9, nullptr, 0);
    v10 = 0;
  }
  *((_BYTE *)this + 776) = v10;
  v11 = a2[49].m128i_i8[1];
  if ( v11 != 0 )
    v12 = a2[49].m128i_i8[0];
  else
    v12 = 0;
  *((_BYTE *)this + 785) = v11 != 0;
  *((_BYTE *)this + 784) = v12;
  vmstd::optional<Schema::VirtualMachines::Resources::FirmwareFile>::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 792),
    (struct vmstd::optional<struct Schema::VirtualMachines::Resources::FirmwareFile> *)&a2[49].m128i_u64[1]);
  v13 = a2[53].m128i_i8[12];
  if ( v13 != 0 )
    v14 = a2[53].m128i_i32[2];
  else
    v14 = 0;
  *((_BYTE *)this + 860) = v13 != 0;
  *((_DWORD *)this + 214) = v14;
  v15 = (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 864);
  if ( a2[56].m128i_i8[0] != 0 )
  {
    std::wstring::operator=(
      v15,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&a2[54]);
  }
  else
  {
    std::wstring::assign(v15, nullptr, 0);
    v4 = 0;
  }
  *((_BYTE *)this + 896) = v4;
  return this;
}

