// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Storage_VirtualSmbShare.c
// Functions: 4

// ==================== 0x180162158: Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare &&) ====================
struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *__fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *this,
        struct Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 3) = 7;
  *((_QWORD *)a2 + 2) = 0;
  *(_WORD *)a2 = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_QWORD *)a2 + 7) = 7;
  *((_QWORD *)a2 + 6) = 0;
  *((_WORD *)a2 + 16) = 0;
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  v4 = *((_QWORD *)a2 + 11);
  v5 = *((_QWORD *)a2 + 10);
  v6 = *((_QWORD *)a2 + 9);
  *((_QWORD *)a2 + 11) = 0;
  *((_QWORD *)a2 + 10) = 0;
  *((_QWORD *)a2 + 9) = 0;
  *((_QWORD *)this + 9) = v6;
  *((_QWORD *)this + 10) = v5;
  *((_QWORD *)this + 11) = v4;
  v7 = *((_QWORD *)a2 + 14);
  v8 = *((_QWORD *)a2 + 13);
  v9 = *((_QWORD *)a2 + 12);
  *((_QWORD *)a2 + 14) = 0;
  *((_QWORD *)a2 + 13) = 0;
  *((_QWORD *)a2 + 12) = 0;
  *((_QWORD *)this + 12) = v9;
  *((_QWORD *)this + 13) = v8;
  *((_QWORD *)this + 14) = v7;
  v10 = *((_QWORD *)a2 + 17);
  v11 = *((_QWORD *)a2 + 16);
  v12 = *((_QWORD *)a2 + 15);
  *((_QWORD *)a2 + 17) = 0;
  *((_QWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 15) = 0;
  *((_QWORD *)this + 15) = v12;
  *((_QWORD *)this + 16) = v11;
  *((_QWORD *)this + 17) = v10;
  v13 = *((_QWORD *)a2 + 18);
  v14 = *((_QWORD *)a2 + 20);
  v15 = *((_QWORD *)a2 + 19);
  *((_QWORD *)a2 + 20) = 0;
  *((_QWORD *)a2 + 19) = 0;
  *((_QWORD *)a2 + 18) = 0;
  *((_QWORD *)this + 18) = v13;
  *((_QWORD *)this + 19) = v15;
  *((_QWORD *)this + 20) = v14;
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  return this;
}

// ==================== 0x1801622ac: Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &) ====================
// Hidden C++ exception states: #wind=8
Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *__fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::VirtualSmbShare(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *this,
        const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *a2)
{
  void **v4; // r15
  _QWORD *v5; // rsi
  unsigned __int64 v6; // rdx
  char *v7; // rdi
  const void *v8; // rdx
  signed __int64 v9; // rbx
  __int64 *v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 i; // rsi
  char *v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h]

  std::wstring::wstring(this, a2);
  std::wstring::wstring(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 32),
    (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 32));
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  std::vector<std::wstring>::vector<std::wstring>(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 72),
    (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 72));
  v4 = (void **)((char *)this + 96);
  v5 = nullptr;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  v6 = (__int64)(*((_QWORD *)a2 + 13) - *((_QWORD *)a2 + 12)) >> 2;
  if ( v6 != 0 )
  {
    if ( v6 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    std::vector<unsigned int>::_Buy_raw(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 96),
      v6);
    v7 = (char *)*v4;
    v8 = *((const void **)a2 + 12);
    v9 = *((_QWORD *)a2 + 13) - (_QWORD)v8;
    memmove_0(*v4, v8, v9);
    *((_QWORD *)this + 13) = &v7[4 * (v9 >> 2)];
    v20 = nullptr;
    std::_Tidy_guard<std::vector<unsigned int>>::~_Tidy_guard<std::vector<unsigned int>>((std::_Tidy_guard<class std::vector<unsigned int, class std::allocator<unsigned int>>> *)&v20);
  }
  std::vector<std::wstring>::vector<std::wstring>(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 120),
    (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 120));
  v10 = (__int64 *)((char *)this + 144);
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  v11 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3);
  if ( v11 != 0 )
  {
    if ( v11 > 0x492492492492492LL )
      std::vector<enum Schema::VirtualMachines::Resources::Compute::ProcessorFeature>::_Xlength();
    v12 = 8 * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3);
    if ( v12 < 0x1000 )
    {
      if ( v12 != 0 )
        v5 = DName::operator+=(8 * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3));
    }
    else
    {
      if ( v12 + 39 < v12 )
        __scrt_throw_std_bad_array_new_length();
      v13 = DName::operator+=(v12 + 39);
      if ( v13 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v15, v14);
        __debugbreak();
      }
      v5 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v13;
    }
    *v10 = (__int64)v5;
    *((_QWORD *)this + 19) = v5;
    *((_QWORD *)this + 20) = &v5[v12 / 8];
    v20 = (char *)this + 144;
    v16 = *v10;
    v17 = *((_QWORD *)a2 + 19);
    for ( i = *((_QWORD *)a2 + 18); i != v17; i += 56 )
    {
      v21 = v16;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)i);
      std::vector<unsigned char>::vector<unsigned char>(
        (std::vector<unsigned char, class std::allocator<unsigned char>> *)(v16 + 32),
        (const std::vector<unsigned char, class std::allocator<unsigned char>> *)(i + 32));
      v16 += 56;
    }
    *((_QWORD *)this + 19) = v16;
  }
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  return this;
}

// ==================== 0x180164558: Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::~VirtualSmbShare(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::~VirtualSmbShare(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *this)
{
  std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Tidy((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 144));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 120));
  std::vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>::~vector<enum Schema::VirtualMachines::Resources::Compute::XsaveProcessorFeature>((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 96));
  std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 72));
  std::wstring::~wstring((Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 32));
  std::wstring::~wstring(this);
}

// ==================== 0x18016b204: Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::operator=(Schema::VirtualMachines::Resources::Storage::VirtualSmbShare const &) ====================
Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *__fastcall Schema::VirtualMachines::Resources::Storage::VirtualSmbShare::operator=(
        Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *this,
        const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *a2)
{
  std::wstring::operator=(this, a2);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 32),
    (const Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)a2 + 32));
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  if ( (char *)this + 72 != (char *)a2 + 72 )
    std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 72),
      *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
      + 9),
      (__int64)(*((_QWORD *)a2 + 10) - *((_QWORD *)a2 + 9)) >> 5);
  if ( (char *)this + 96 != (char *)a2 + 96 )
    std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 96),
      *((unsigned int **)a2 + 12),
      (__int64)(*((_QWORD *)a2 + 13) - *((_QWORD *)a2 + 12)) >> 2);
  if ( (char *)this + 120 != (char *)a2 + 120 )
    std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 120),
      *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
      + 15),
      (__int64)(*((_QWORD *)a2 + 16) - *((_QWORD *)a2 + 15)) >> 5);
  if ( (char *)this + 144 != (char *)a2 + 144 )
    std::vector<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream>::_Assign_counted_range<Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream *>(
      (Schema::VirtualMachines::Resources::Storage::VirtualSmbShare *)((char *)this + 144),
      *((Schema::VirtualMachines::Resources::Storage::VirtualSmbAlternateDataStream **)a2 + 18),
      0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 19) - *((_QWORD *)a2 + 18)) >> 3));
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)a2 + 168);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  return this;
}

