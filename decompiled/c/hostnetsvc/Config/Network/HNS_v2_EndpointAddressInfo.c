// Binary: hostnetsvc.dll
// Group:  Config/Network/HNS_v2_EndpointAddressInfo.c
// Functions: 1

// ==================== 0x1801c2cc4: Config::Network::HNS::v2::EndpointAddressInfo::~EndpointAddressInfo(void) ====================
void __fastcall Config::Network::HNS::v2::EndpointAddressInfo::~EndpointAddressInfo(
        Config::Network::HNS::v2::EndpointAddressInfo *this)
{
  std::vector<HNS::Schema::Network::Guest::Endpoint::Route>::_Tidy((Config::Network::HNS::v2::EndpointAddressInfo *)((char *)this + 160));
  std::vector<HNS::Schema::Network::Guest::Endpoint::Route>::_Tidy((Config::Network::HNS::v2::EndpointAddressInfo *)((char *)this + 136));
  std::vector<Config::Network::HNS::v2::EndpointIps>::_Tidy((Config::Network::HNS::v2::EndpointAddressInfo *)((char *)this + 112));
  std::wstring::~wstring((Config::Network::HNS::v2::EndpointAddressInfo *)((char *)this + 56));
}

