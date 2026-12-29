// Binary: hostnetsvc.dll
// Group:  HNS/Schema/HostComputeEndpoint.c
// Functions: 2

// ==================== 0x1801bcc30: HNS::Schema::HostComputeEndpoint::HostComputeEndpoint(void) ====================
struct HNS::Schema::HostComputeEndpoint *__fastcall HNS::Schema::HostComputeEndpoint::HostComputeEndpoint(
        HNS::Schema::HostComputeEndpoint *this)
{
  HNS::Schema::Common::Base::Base(this);
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_QWORD *)this + 68) = 0;
  *((_QWORD *)this + 69) = 0;
  *((_QWORD *)this + 70) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 74) = 7;
  *((_QWORD *)this + 73) = 0;
  *((_WORD *)this + 284) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_QWORD *)this + 76) = 0;
  *((_QWORD *)this + 77) = 0;
  *((_QWORD *)this + 78) = 0;
  *((_QWORD *)this + 79) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_QWORD *)this + 81) = 0;
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 83) = 0;
  *((_QWORD *)this + 84) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_QWORD *)this + 86) = 0;
  *(_OWORD *)((char *)this + 696) = 0;
  *((_QWORD *)this + 90) = 7;
  *((_QWORD *)this + 89) = 0;
  *((_WORD *)this + 348) = 0;
  *((_DWORD *)this + 182) = 0;
  return this;
}

// ==================== 0x1801bdd50: HNS::Schema::HostComputeEndpoint::~HostComputeEndpoint(void) ====================
void __fastcall HNS::Schema::HostComputeEndpoint::~HostComputeEndpoint(HNS::Schema::HostComputeEndpoint *this)
{
  std::wstring::~wstring((HNS::Schema::HostComputeEndpoint *)((char *)this + 696));
  std::vector<HNS::Schema::Network::Endpoint::Policy::SDNRoutePolicySetting>::_Tidy((HNS::Schema::HostComputeEndpoint *)((char *)this + 672));
  std::vector<std::wstring>::_Tidy((HNS::Schema::HostComputeEndpoint *)((char *)this + 648));
  std::vector<std::wstring>::_Tidy((HNS::Schema::HostComputeEndpoint *)((char *)this + 624));
  std::vector<std::wstring>::_Tidy((HNS::Schema::HostComputeEndpoint *)((char *)this + 600));
  std::wstring::~wstring((HNS::Schema::HostComputeEndpoint *)((char *)this + 568));
  std::vector<HNS::Schema::Network::Endpoint::IpConfig>::_Tidy((HNS::Schema::HostComputeEndpoint *)((char *)this + 544));
  std::vector<HNS::Schema::Network::Endpoint::EndpointPolicy>::_Tidy((HNS::Schema::HostComputeEndpoint *)((char *)this + 520));
  HNS::Schema::Common::Base::~Base(this);
}

