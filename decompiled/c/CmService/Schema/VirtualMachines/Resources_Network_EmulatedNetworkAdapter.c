// Binary: CmService.dll
// Group:  Schema/VirtualMachines/Resources_Network_EmulatedNetworkAdapter.c
// Functions: 2

// ==================== 0x180163bac: Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter::~EmulatedNetworkAdapter(void) ====================
void __fastcall Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter::~EmulatedNetworkAdapter(
        char **this)
{
  char *v2; // rcx
  const std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 22));
  std::vector<Schema::VirtualMachines::Resources::Network::MeteringPortAcl>::_Tidy((std::vector<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl, class std::allocator<struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl>> *)(this + 19));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 15));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 10));
  v2 = *this;
  if ( *this != nullptr )
  {
    v3 = (const std::nothrow_t *)(*(this + 2) - v2);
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
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}

// ==================== 0x1801697d4: Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter::operator=(Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter const &) ====================
Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter *__fastcall Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter::operator=(
        Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter *this,
        struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl **a2)
{
  char v4; // al
  int v5; // ecx
  char v6; // al
  int v7; // ecx
  char v8; // cl
  int v9; // eax
  char v10; // cl
  char v11; // al

  std::vector<unsigned char>::operator=(
    this,
    (const std::vector<unsigned char, class std::allocator<unsigned char>> *)a2);
  v4 = *((_BYTE *)a2 + 28);
  if ( v4 != 0 )
    v5 = *((_DWORD *)a2 + 6);
  else
    v5 = 0;
  *((_BYTE *)this + 28) = v4 != 0;
  *((_DWORD *)this + 6) = v5;
  v6 = *((_BYTE *)a2 + 36);
  if ( v6 != 0 )
    v7 = *((_DWORD *)a2 + 8);
  else
    v7 = 0;
  *((_BYTE *)this + 36) = v6 != 0;
  *((_DWORD *)this + 8) = v7;
  v8 = *((_BYTE *)a2 + 44);
  if ( v8 != 0 )
    v9 = *((_DWORD *)a2 + 10);
  else
    v9 = 0;
  *((_DWORD *)this + 10) = v9;
  *((_BYTE *)this + 44) = v8 != 0;
  *((__m128i *)this + 3) = *((__m128i *)a2 + 3);
  *((__m128i *)this + 4) = *((__m128i *)a2 + 4);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter *)((char *)this + 80),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 10));
  *((_BYTE *)this + 112) = *((_BYTE *)a2 + 112);
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter *)((char *)this + 120),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 15));
  if ( (struct Schema::VirtualMachines::Resources::Network::MeteringPortAcl **)((char *)this + 152) != a2 + 19 )
    std::vector<Schema::VirtualMachines::Resources::Network::MeteringPortAcl>::_Assign_counted_range<Schema::VirtualMachines::Resources::Network::MeteringPortAcl *>(
      (Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter *)((char *)this + 152),
      a2[19],
      0x6DB6DB6DB6DB6DB7LL * ((a2[20] - a2[19]) >> 3));
  std::wstring::operator=(
    (Schema::VirtualMachines::Resources::Network::EmulatedNetworkAdapter *)((char *)this + 176),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 22));
  *((_BYTE *)this + 208) = *((_BYTE *)a2 + 208);
  v10 = *((_BYTE *)a2 + 210);
  if ( v10 != 0 )
    v11 = *((_BYTE *)a2 + 209);
  else
    v11 = 0;
  *((_BYTE *)this + 209) = v11;
  *((_BYTE *)this + 210) = v10 != 0;
  *((_BYTE *)this + 211) = *((_BYTE *)a2 + 211);
  return this;
}

