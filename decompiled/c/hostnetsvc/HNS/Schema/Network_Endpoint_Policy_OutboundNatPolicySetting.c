// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Endpoint_Policy_OutboundNatPolicySetting.c
// Functions: 1

// ==================== 0x180234ec0: HNS::Schema::Network::Endpoint::Policy::OutboundNatPolicySetting::~OutboundNatPolicySetting(void) ====================
void __fastcall HNS::Schema::Network::Endpoint::Policy::OutboundNatPolicySetting::~OutboundNatPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::OutboundNatPolicySetting *this)
{
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::OutboundNatPolicySetting *)((char *)this + 56));
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::OutboundNatPolicySetting *)((char *)this + 32));
  std::wstring::~wstring(this);
}

