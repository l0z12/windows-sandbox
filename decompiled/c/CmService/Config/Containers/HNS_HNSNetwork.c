// Binary: CmService.dll
// Group:  Config/Containers/HNS_HNSNetwork.c
// Functions: 1

// ==================== 0x18018f560: Config::Containers::HNS::HNSNetwork::~HNSNetwork(void) ====================
void __fastcall Config::Containers::HNS::HNSNetwork::~HNSNetwork(Config::Containers::HNS::HNSNetwork *this)
{
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 608));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 576));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 512));
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Config::Containers::HNS::HNSNetwork *)((char *)this + 448));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 408));
  std::vector<Config::Containers::HNS::HNSNetworkSwitchExtension>::~vector<Config::Containers::HNS::HNSNetworkSwitchExtension>((Config::Containers::HNS::HNSNetwork *)((char *)this + 376));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 336));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 296));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 264));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 232));
  std::vector<Config::Containers::Subnet>::_Tidy((Config::Containers::HNS::HNSNetwork *)((char *)this + 208));
  std::vector<Schema::Containers::Definition::NamedPipeSymlink>::_Tidy((Config::Containers::HNS::HNSNetwork *)((char *)this + 184));
  std::vector<Schema::Containers::Definition::InterfaceClass>::_Tidy((Config::Containers::HNS::HNSNetwork *)((char *)this + 160));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 128));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 96));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 64));
  std::wstring::~wstring((Config::Containers::HNS::HNSNetwork *)((char *)this + 32));
  std::wstring::~wstring(this);
}

