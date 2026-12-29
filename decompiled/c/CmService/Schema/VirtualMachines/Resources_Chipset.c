// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Chipset.c
// Functions: 3

// ==================== 0x18015bf3c: Schema::VirtualMachines::Resources::Chipset::Chipset(Schema::VirtualMachines::Resources::Chipset &&) ====================
struct Schema::VirtualMachines::Resources::Chipset *__fastcall Schema::VirtualMachines::Resources::Chipset::Chipset(
        Schema::VirtualMachines::Resources::Chipset *this,
        struct Schema::VirtualMachines::Resources::Chipset *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx

  *(_BYTE *)this = *(_BYTE *)a2;
  *(__m128i *)((char *)this + 4) = *(__m128i *)((char *)a2 + 4);
  *((_BYTE *)this + 20) = *((_BYTE *)a2 + 20);
  *((_BYTE *)a2 + 20) = 0;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *((_QWORD *)a2 + 7) = 0;
  *((_QWORD *)a2 + 8) = 7;
  *((_WORD *)a2 + 20) = 0;
  *((_WORD *)this + 36) = *((_WORD *)a2 + 36);
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_QWORD *)a2 + 12) = 0;
  *((_QWORD *)a2 + 13) = 7;
  *((_WORD *)a2 + 40) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 17) = 7;
  *((_WORD *)a2 + 56) = 0;
  *((_BYTE *)this + 144) = *((_BYTE *)a2 + 144);
  *((_BYTE *)a2 + 144) = 0;
  *((_DWORD *)this + 38) = *((_DWORD *)a2 + 38);
  *((_BYTE *)this + 156) = *((_BYTE *)a2 + 156);
  *((_BYTE *)this + 157) = *((_BYTE *)a2 + 157);
  *((_BYTE *)this + 158) = *((_BYTE *)a2 + 158);
  v4 = *((_QWORD *)a2 + 20);
  v5 = *((_QWORD *)a2 + 22);
  v6 = *((_QWORD *)a2 + 21);
  *((_QWORD *)a2 + 22) = 0;
  *((_QWORD *)a2 + 21) = 0;
  *((_QWORD *)a2 + 20) = 0;
  *((_QWORD *)this + 20) = v4;
  *((_QWORD *)this + 21) = v6;
  *((_QWORD *)this + 22) = v5;
  *((_BYTE *)this + 184) = *((_BYTE *)a2 + 184);
  *((_BYTE *)this + 185) = *((_BYTE *)a2 + 185);
  *((_BYTE *)a2 + 185) = 0;
  *((_BYTE *)this + 186) = *((_BYTE *)a2 + 186);
  *((_BYTE *)this + 187) = *((_BYTE *)a2 + 187);
  *(__m128i *)((char *)this + 188) = *(__m128i *)((char *)a2 + 188);
  *((_BYTE *)this + 204) = *((_BYTE *)a2 + 204);
  *((_BYTE *)a2 + 204) = 0;
  *((_BYTE *)this + 208) = *((_BYTE *)a2 + 208);
  *((_BYTE *)a2 + 208) = 0;
  v7 = *((_QWORD *)a2 + 27);
  v8 = *((_QWORD *)a2 + 29);
  v9 = *((_QWORD *)a2 + 28);
  *((_QWORD *)a2 + 29) = 0;
  *((_QWORD *)a2 + 28) = 0;
  *((_QWORD *)a2 + 27) = 0;
  *((_QWORD *)this + 27) = v7;
  *((_QWORD *)this + 28) = v9;
  *((_QWORD *)this + 29) = v8;
  *((_BYTE *)this + 240) = *((_BYTE *)a2 + 240);
  *((_BYTE *)a2 + 240) = 0;
  *((_BYTE *)this + 248) = *((_BYTE *)a2 + 248);
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 16) = *((_OWORD *)a2 + 16);
  *((_OWORD *)this + 17) = *((_OWORD *)a2 + 17);
  *((_QWORD *)a2 + 34) = 0;
  *((_QWORD *)a2 + 35) = 7;
  *((_WORD *)a2 + 128) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_OWORD *)this + 18) = *((_OWORD *)a2 + 18);
  *((_OWORD *)this + 19) = *((_OWORD *)a2 + 19);
  *((_QWORD *)a2 + 38) = 0;
  *((_QWORD *)a2 + 39) = 7;
  *((_WORD *)a2 + 144) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 20) = *((_OWORD *)a2 + 20);
  *((_OWORD *)this + 21) = *((_OWORD *)a2 + 21);
  *((_QWORD *)a2 + 42) = 0;
  *((_QWORD *)a2 + 43) = 7;
  *((_WORD *)a2 + 160) = 0;
  *((_BYTE *)this + 352) = *((_BYTE *)a2 + 352);
  *((_BYTE *)this + 353) = *((_BYTE *)a2 + 353);
  *(_OWORD *)((char *)this + 360) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 360) = *(_OWORD *)((char *)a2 + 360);
  *(_OWORD *)((char *)this + 376) = *(_OWORD *)((char *)a2 + 376);
  *((_QWORD *)a2 + 47) = 0;
  *((_QWORD *)a2 + 48) = 7;
  *((_WORD *)a2 + 180) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *((_QWORD *)this + 51) = 0;
  *((_QWORD *)this + 52) = 0;
  *(_OWORD *)((char *)this + 392) = *(_OWORD *)((char *)a2 + 392);
  *(_OWORD *)((char *)this + 408) = *(_OWORD *)((char *)a2 + 408);
  *((_QWORD *)a2 + 51) = 0;
  *((_QWORD *)a2 + 52) = 7;
  *((_WORD *)a2 + 196) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 56) = 0;
  *(_OWORD *)((char *)this + 424) = *(_OWORD *)((char *)a2 + 424);
  *(_OWORD *)((char *)this + 440) = *(_OWORD *)((char *)a2 + 440);
  *((_QWORD *)a2 + 55) = 0;
  *((_QWORD *)a2 + 56) = 7;
  *((_WORD *)a2 + 212) = 0;
  *((_BYTE *)this + 456) = *((_BYTE *)a2 + 456);
  *((_BYTE *)a2 + 456) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_QWORD *)this + 60) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_OWORD *)this + 29) = *((_OWORD *)a2 + 29);
  *((_OWORD *)this + 30) = *((_OWORD *)a2 + 30);
  *((_QWORD *)a2 + 60) = 0;
  *((_QWORD *)a2 + 61) = 7;
  *((_WORD *)a2 + 232) = 0;
  *((_OWORD *)this + 31) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_OWORD *)this + 31) = *((_OWORD *)a2 + 31);
  *((_OWORD *)this + 32) = *((_OWORD *)a2 + 32);
  *((_QWORD *)a2 + 64) = 0;
  *((_QWORD *)a2 + 65) = 7;
  *((_WORD *)a2 + 248) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_QWORD *)this + 68) = 0;
  *((_QWORD *)this + 69) = 0;
  *((_OWORD *)this + 33) = *((_OWORD *)a2 + 33);
  *((_OWORD *)this + 34) = *((_OWORD *)a2 + 34);
  *((_QWORD *)a2 + 68) = 0;
  *((_QWORD *)a2 + 69) = 7;
  *((_WORD *)a2 + 264) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_OWORD *)this + 35) = *((_OWORD *)a2 + 35);
  *((_OWORD *)this + 36) = *((_OWORD *)a2 + 36);
  *((_QWORD *)a2 + 72) = 0;
  *((_QWORD *)a2 + 73) = 7;
  *((_WORD *)a2 + 280) = 0;
  *((__m128i *)this + 37) = *((__m128i *)a2 + 37);
  *((_BYTE *)this + 608) = *((_BYTE *)a2 + 608);
  *((_BYTE *)a2 + 608) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_QWORD *)this + 80) = 0;
  *(_OWORD *)((char *)this + 616) = *(_OWORD *)((char *)a2 + 616);
  *(_OWORD *)((char *)this + 632) = *(_OWORD *)((char *)a2 + 632);
  *((_QWORD *)a2 + 79) = 0;
  *((_QWORD *)a2 + 80) = 7;
  *((_WORD *)a2 + 308) = 0;
  *(_OWORD *)((char *)this + 648) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *(_OWORD *)((char *)this + 648) = *(_OWORD *)((char *)a2 + 648);
  *(_OWORD *)((char *)this + 664) = *(_OWORD *)((char *)a2 + 664);
  *((_QWORD *)a2 + 83) = 0;
  *((_QWORD *)a2 + 84) = 7;
  *((_WORD *)a2 + 324) = 0;
  *((_BYTE *)this + 680) = *((_BYTE *)a2 + 680);
  *((_BYTE *)a2 + 680) = 0;
  *((_OWORD *)this + 43) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 89) = 0;
  *((_OWORD *)this + 43) = *((_OWORD *)a2 + 43);
  *((_OWORD *)this + 44) = *((_OWORD *)a2 + 44);
  *((_QWORD *)a2 + 88) = 0;
  *((_QWORD *)a2 + 89) = 7;
  *((_WORD *)a2 + 344) = 0;
  *((__m128i *)this + 45) = *((__m128i *)a2 + 45);
  *((_BYTE *)this + 736) = *((_BYTE *)a2 + 736);
  *((_BYTE *)a2 + 736) = 0;
  *(_OWORD *)((char *)this + 744) = 0;
  *((_QWORD *)this + 95) = 0;
  *((_QWORD *)this + 96) = 0;
  *(_OWORD *)((char *)this + 744) = *(_OWORD *)((char *)a2 + 744);
  *(_OWORD *)((char *)this + 760) = *(_OWORD *)((char *)a2 + 760);
  *((_QWORD *)a2 + 95) = 0;
  *((_QWORD *)a2 + 96) = 7;
  *((_WORD *)a2 + 372) = 0;
  *((_BYTE *)this + 776) = *((_BYTE *)a2 + 776);
  *((_BYTE *)a2 + 776) = 0;
  *((_BYTE *)this + 784) = *((_BYTE *)a2 + 784);
  *((_BYTE *)this + 785) = *((_BYTE *)a2 + 785);
  *((_BYTE *)a2 + 785) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *((_QWORD *)this + 101) = 0;
  *((_QWORD *)this + 102) = 0;
  *(_OWORD *)((char *)this + 792) = *(_OWORD *)((char *)a2 + 792);
  *(_OWORD *)((char *)this + 808) = *(_OWORD *)((char *)a2 + 808);
  *((_QWORD *)a2 + 101) = 0;
  *((_QWORD *)a2 + 102) = 7;
  *((_WORD *)a2 + 396) = 0;
  v10 = *((_QWORD *)a2 + 103);
  v11 = *((_QWORD *)a2 + 105);
  v12 = *((_QWORD *)a2 + 104);
  *((_QWORD *)a2 + 105) = 0;
  *((_QWORD *)a2 + 104) = 0;
  *((_QWORD *)a2 + 103) = 0;
  *((_QWORD *)this + 103) = v10;
  *((_QWORD *)this + 104) = v12;
  *((_QWORD *)this + 105) = v11;
  *((_BYTE *)this + 848) = *((_BYTE *)a2 + 848);
  *((_BYTE *)a2 + 848) = 0;
  *((_DWORD *)this + 214) = *((_DWORD *)a2 + 214);
  *((_BYTE *)this + 860) = *((_BYTE *)a2 + 860);
  *((_BYTE *)a2 + 860) = 0;
  *((_OWORD *)this + 54) = 0;
  *((_QWORD *)this + 110) = 0;
  *((_QWORD *)this + 111) = 0;
  *((_OWORD *)this + 54) = *((_OWORD *)a2 + 54);
  *((_OWORD *)this + 55) = *((_OWORD *)a2 + 55);
  *((_QWORD *)a2 + 110) = 0;
  *((_QWORD *)a2 + 111) = 7;
  *((_WORD *)a2 + 432) = 0;
  *((_BYTE *)this + 896) = *((_BYTE *)a2 + 896);
  *((_BYTE *)a2 + 896) = 0;
  return this;
}

// ==================== 0x180163670: Schema::VirtualMachines::Resources::Chipset::~Chipset(void) ====================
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

// ==================== 0x180168520: Schema::VirtualMachines::Resources::Chipset::operator=(Schema::VirtualMachines::Resources::Chipset &&) ====================
Schema::VirtualMachines::Resources::Chipset *__fastcall Schema::VirtualMachines::Resources::Chipset::operator=(
        Schema::VirtualMachines::Resources::Chipset *this,
        __m128i *a2)
{
  char v4; // bp
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature, class std::allocator<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>> *v5; // rcx
  char v6; // al
  __m128i v7; // xmm0
  char v8; // al
  char v9; // al
  _WORD *v10; // rax
  __int8 v11; // al
  __int8 v12; // cl
  __int8 v13; // cl
  __int32 v14; // eax
  _WORD *v15; // rax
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
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[16]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 288),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[18]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 320),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[20]);
  *((_BYTE *)this + 352) = a2[22].m128i_i8[0];
  *((_BYTE *)this + 353) = a2[22].m128i_i8[1];
  vmstd::optional<Schema::VirtualMachines::Resources::LinuxKernelDirect>::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 360),
    (struct vmstd::optional<struct Schema::VirtualMachines::Resources::LinuxKernelDirect> *)&a2[22].m128i_u64[1]);
  vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation>::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 464),
    (struct vmstd::optional<Schema::VirtualMachines::Resources::UefiSystemInformation> *)&a2[29]);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 688),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[43]);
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
  if ( a2[48].m128i_i8[8] != 0 )
  {
    std::wstring::operator=(
      (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 744),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[46].m128i_u64[1]);
    v9 = 1;
  }
  else
  {
    v10 = (_WORD *)((char *)this + 744);
    if ( *((_QWORD *)this + 96) > 7u )
      v10 = *((_WORD **)this + 93);
    *((_QWORD *)this + 95) = 0;
    *v10 = 0;
    v9 = 0;
  }
  *((_BYTE *)this + 776) = v9;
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
  *((_DWORD *)this + 214) = v14;
  *((_BYTE *)this + 860) = v13 != 0;
  if ( a2[56].m128i_i8[0] != 0 )
  {
    std::wstring::operator=(
      (Schema::VirtualMachines::Resources::Chipset *)((char *)this + 864),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a2[54]);
  }
  else
  {
    v15 = (_WORD *)((char *)this + 864);
    if ( *((_QWORD *)this + 111) > 7u )
      v15 = *((_WORD **)this + 108);
    *((_QWORD *)this + 110) = 0;
    v4 = 0;
    *v15 = 0;
  }
  *((_BYTE *)this + 896) = v4;
  return this;
}

