// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_GuestCrashReporting.c
// Functions: 1

// ==================== 0x1801699c0: Schema::VirtualMachines::Resources::GuestCrashReporting::operator=(Schema::VirtualMachines::Resources::GuestCrashReporting const &) ====================
struct Schema::VirtualMachines::Resources::GuestCrashReporting *__fastcall Schema::VirtualMachines::Resources::GuestCrashReporting::operator=(
        Schema::VirtualMachines::Resources::GuestCrashReporting *this,
        const struct Schema::VirtualMachines::Resources::GuestCrashReporting *a2)
{
  char v4; // r14
  char v5; // al
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __m128i v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]

  v4 = 1;
  if ( *((_BYTE *)a2 + 48) != 0 )
  {
    std::wstring::operator=(this, a2);
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
    v5 = 1;
  }
  else
  {
    v10 = 0;
    v8 = 0;
    LOWORD(v8) = 0;
    v9 = (__m128i)_xmm;
    v11 = 0;
    std::wstring::operator=(
      this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8);
    *((_QWORD *)this + 4) = v10;
    *((_DWORD *)this + 10) = v11;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8);
    v5 = 0;
  }
  *((_BYTE *)this + 48) = v5;
  v6 = (Schema::VirtualMachines::Resources::GuestCrashReporting *)((char *)this + 56);
  if ( *((_BYTE *)a2 + 104) != 0 )
  {
    std::wstring::operator=(
      v6,
      (const struct Schema::VirtualMachines::Resources::GuestCrashReporting *)((char *)a2 + 56));
    *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
    *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  }
  else
  {
    v10 = 0;
    v8 = 0;
    LOWORD(v8) = 0;
    v9 = (__m128i)_xmm;
    v11 = 0;
    std::wstring::operator=(
      v6,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8);
    *((_QWORD *)this + 11) = v10;
    *((_DWORD *)this + 24) = v11;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8);
    v4 = 0;
  }
  *((_BYTE *)this + 104) = v4;
  return this;
}

