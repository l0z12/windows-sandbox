// Binary: CmService.dll
// Group:  Config/Network/NatPolicy.c
// Functions: 1

// ==================== 0x18018f690: Config::Network::NatPolicy::~NatPolicy(void) ====================
void __fastcall Config::Network::NatPolicy::~NatPolicy(Config::Network::NatPolicy *this)
{
  std::wstring::~wstring((Config::Network::NatPolicy *)((char *)this + 48));
  std::wstring::~wstring((Config::Network::NatPolicy *)((char *)this + 8));
}

