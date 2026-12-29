// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_VideoMonitor.c
// Functions: 1

// ==================== 0x18016ad54: Schema::VirtualMachines::Resources::VideoMonitor::operator=(Schema::VirtualMachines::Resources::VideoMonitor const &) ====================
struct Schema::VirtualMachines::Resources::VideoMonitor *__fastcall Schema::VirtualMachines::Resources::VideoMonitor::operator=(
        Schema::VirtualMachines::Resources::VideoMonitor *this,
        const struct Schema::VirtualMachines::Resources::VideoMonitor *a2)
{
  __m128i *v2; // rsi
  __m128i *v3; // rbx
  char v4; // di
  __m128i v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+30h] [rbp-40h]
  __int128 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int16 v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ah] [rbp-16h]
  __int16 v15; // [rsp+5Eh] [rbp-12h]

  v2 = (__m128i *)((char *)a2 + 8);
  *(_WORD *)this = *(_WORD *)a2;
  v3 = (__m128i *)((char *)this + 8);
  v4 = 0;
  *((_WORD *)this + 1) = *((_WORD *)a2 + 1);
  if ( *((_BYTE *)a2 + 72) != 0 )
  {
    if ( v3 != v2 )
      std::vector<std::wstring>::_Assign_counted_range<std::wstring *>(
        (Schema::VirtualMachines::Resources::VideoMonitor *)((char *)this + 8),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2->m128i_i64[0],
        (__int64)(*((_QWORD *)a2 + 2) - *((_QWORD *)a2 + 1)) >> 5);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[1].m128i_u64[1],
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v2[1].m128i_u64[1]);
    v4 = 1;
    v3[3].m128i_i16[4] = v2[3].m128i_i16[4];
  }
  else
  {
    v9 = 0;
    v14 = 0;
    v15 = 0;
    v8 = 0;
    v11 = 0;
    v12 = 7;
    v13 = 0;
    v10 = 0;
    LOWORD(v10) = 0;
    if ( v3 != &v8 )
    {
      std::vector<std::wstring>::_Tidy((Schema::VirtualMachines::Resources::VideoMonitor *)((char *)this + 8));
      *v3 = v8;
      v3[1].m128i_i64[0] = 0;
      v8 = 0;
      v9 = 0;
    }
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v3[1].m128i_u64[1],
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v10);
    v3[3].m128i_i16[4] = v13;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v10);
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v8);
  }
  v3[4].m128i_i8[0] = v4;
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)this + 81) = *((_BYTE *)a2 + 81);
  return this;
}

