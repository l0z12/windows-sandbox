// Binary: hostnetsvc.dll
// Group:  HNS/Schema/HostComputeNamespace.c
// Functions: 1

// ==================== 0x1801bde28: HNS::Schema::HostComputeNamespace::~HostComputeNamespace(void) ====================
void __fastcall HNS::Schema::HostComputeNamespace::~HostComputeNamespace(HNS::Schema::HostComputeNamespace *this)
{
  std::vector<HNS::Schema::Network::Endpoint::EndpointPolicy>::_Tidy((HNS::Schema::HostComputeNamespace *)((char *)this + 520));
  HNS::Schema::Common::Base::~Base(this);
}

