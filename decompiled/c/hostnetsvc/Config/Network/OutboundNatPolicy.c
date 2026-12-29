// Binary: hostnetsvc.dll
// Group:  Config/Network/OutboundNatPolicy.c
// Functions: 1

// ==================== 0x180234e90: Config::Network::OutboundNatPolicy::~OutboundNatPolicy(void) ====================
void __fastcall Config::Network::OutboundNatPolicy::~OutboundNatPolicy(Config::Network::OutboundNatPolicy *this)
{
  std::wstring::~wstring((Config::Network::OutboundNatPolicy *)((char *)this + 56));
  std::vector<std::wstring>::_Tidy((Config::Network::OutboundNatPolicy *)((char *)this + 32));
  std::vector<std::wstring>::_Tidy((Config::Network::OutboundNatPolicy *)((char *)this + 8));
}

