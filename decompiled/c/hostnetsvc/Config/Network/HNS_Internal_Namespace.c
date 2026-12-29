// Binary: hostnetsvc.dll
// Group:  Config/Network/HNS_Internal_Namespace.c
// Functions: 2

// ==================== 0x18010f788: Config::Network::HNS::Internal::Namespace::~Namespace(void) ====================
void __fastcall Config::Network::HNS::Internal::Namespace::~Namespace(Config::Network::HNS::Internal::Namespace *this)
{
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Config::Network::HNS::Internal::Namespace *)((char *)this + 536));
  std::vector<HNS::Schema::Network::Endpoint::EndpointPolicy>::_Tidy((Config::Network::HNS::Internal::Namespace *)((char *)this + 512));
  Config::Network::Base::~Base(this);
}

// ==================== 0x1801ccf64: Config::Network::HNS::Internal::Namespace::Namespace(void) ====================
struct Config::Network::HNS::Internal::Namespace *__fastcall Config::Network::HNS::Internal::Namespace::Namespace(
        Config::Network::HNS::Internal::Namespace *this)
{
  Config::Network::Base::Base(this);
  *((_DWORD *)this + 120) = 0;
  *(_OWORD *)((char *)this + 484) = 0;
  *((_WORD *)this + 250) = 0;
  *((_DWORD *)this + 126) = 0;
  *((_QWORD *)this + 64) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 0;
  memset_0((char *)this + 536, 0, 0x40u);
  *((_QWORD *)this + 68) = 0;
  *((_QWORD *)this + 69) = 0;
  *((_QWORD *)this + 70) = 0;
  *((_QWORD *)this + 71) = 0;
  *((_QWORD *)this + 72) = 0;
  *((_QWORD *)this + 73) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_BYTE *)this + 600) = 0;
  return this;
}

