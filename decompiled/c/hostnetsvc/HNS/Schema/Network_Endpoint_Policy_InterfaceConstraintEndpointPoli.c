// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Endpoint_Policy_InterfaceConstraintEndpointPoli.c
// Functions: 1

// ==================== 0x1800c16e0: HNS::Schema::Network::Endpoint::Policy::InterfaceConstraintEndpointPolicySetting::~InterfaceConstraintEndpointPolicySetting(void) ====================
void __fastcall HNS::Schema::Network::Endpoint::Policy::InterfaceConstraintEndpointPolicySetting::~InterfaceConstraintEndpointPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::InterfaceConstraintEndpointPolicySetting *this)
{
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::InterfaceConstraintEndpointPolicySetting *)((char *)this + 64));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::InterfaceConstraintEndpointPolicySetting *)((char *)this + 32));
}

