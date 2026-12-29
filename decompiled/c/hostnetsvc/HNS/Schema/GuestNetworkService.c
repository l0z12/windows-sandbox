// Binary: hostnetsvc.dll
// Group:  HNS/Schema/GuestNetworkService.c
// Functions: 2

// ==================== 0x1801c64d0: HNS::Schema::GuestNetworkService::GuestNetworkService(void) ====================
struct HNS::Schema::GuestNetworkService *__fastcall HNS::Schema::GuestNetworkService::GuestNetworkService(
        HNS::Schema::GuestNetworkService *this)
{
  HNS::Schema::Common::Base::Base(this);
  *(_OWORD *)((char *)this + 488) = 0;
  *((_QWORD *)this + 63) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_BYTE *)this + 528) = 0;
  memset_0((char *)this + 536, 0, 0x70u);
  *((_QWORD *)this + 69) = 0;
  *((_QWORD *)this + 70) = 7;
  *((_WORD *)this + 268) = 0;
  *((_BYTE *)this + 568) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_OWORD *)this + 36) = 0;
  *((_QWORD *)this + 74) = 0;
  *((_QWORD *)this + 75) = 7;
  *((_WORD *)this + 288) = 0;
  *((_BYTE *)this + 608) = 0;
  *((_DWORD *)this + 154) = 0;
  *((_DWORD *)this + 159) = 0;
  *(_OWORD *)((char *)this + 620) = 0;
  *((_BYTE *)this + 636) = 0;
  *((_BYTE *)this + 640) = 0;
  *((_DWORD *)this + 162) = 0;
  return this;
}

// ==================== 0x1801c662c: HNS::Schema::GuestNetworkService::~GuestNetworkService(void) ====================
void __fastcall HNS::Schema::GuestNetworkService::~GuestNetworkService(HNS::Schema::GuestNetworkService *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rbx

  v1 = (HNS::Schema::GuestNetworkService *)((char *)this + 536);
  std::wstring::~wstring((HNS::Schema::GuestNetworkService *)((char *)this + 576));
  std::wstring::~wstring(v1);
  std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>::~vector<HNS::Schema::Guest::GuestNetworkServiceInterface>((HNS::Schema::GuestNetworkService *)((char *)this + 504));
  HNS::Schema::Common::Base::~Base(this);
}

