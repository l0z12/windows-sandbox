// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Guest_Endpoint_RegistryKey.c
// Functions: 1

// ==================== 0x1800fa378: HNS::Schema::Network::Guest::Endpoint::RegistryKey::~RegistryKey(void) ====================
void __fastcall HNS::Schema::Network::Guest::Endpoint::RegistryKey::~RegistryKey(
        HNS::Schema::Network::Guest::Endpoint::RegistryKey *this)
{
  std::wstring::~wstring((HNS::Schema::Network::Guest::Endpoint::RegistryKey *)((char *)this + 72));
  std::wstring::~wstring((HNS::Schema::Network::Guest::Endpoint::RegistryKey *)((char *)this + 40));
  std::vector<HNS::Schema::Network::Guest::Endpoint::RegKey>::_Tidy((HNS::Schema::Network::Guest::Endpoint::RegistryKey *)((char *)this + 16));
}

