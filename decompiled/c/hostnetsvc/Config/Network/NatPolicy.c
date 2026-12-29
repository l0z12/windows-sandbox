// Binary: hostnetsvc.dll
// Group:  Config/Network/NatPolicy.c
// Functions: 1

// ==================== 0x180234e68: Config::Network::NatPolicy::~NatPolicy(void) ====================
void __fastcall Config::Network::NatPolicy::~NatPolicy(Config::Network::NatPolicy *this)
{
  std::wstring::~wstring((Config::Network::NatPolicy *)((char *)this + 48));
  std::wstring::~wstring((Config::Network::NatPolicy *)((char *)this + 8));
}

