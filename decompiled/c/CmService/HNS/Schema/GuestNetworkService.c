// Binary: CmService.dll
// Group:  HNS/Schema/GuestNetworkService.c
// Functions: 1

// ==================== 0x18018f514: HNS::Schema::GuestNetworkService::~GuestNetworkService(void) ====================
void __fastcall HNS::Schema::GuestNetworkService::~GuestNetworkService(HNS::Schema::GuestNetworkService *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rbx

  v1 = (HNS::Schema::GuestNetworkService *)((char *)this + 536);
  std::wstring::~wstring((HNS::Schema::GuestNetworkService *)((char *)this + 576));
  std::wstring::~wstring(v1);
  std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>::~vector<HNS::Schema::Guest::GuestNetworkServiceInterface>((HNS::Schema::GuestNetworkService *)((char *)this + 504));
  HNS::Schema::Common::Base::~Base(this);
}

