// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Endpoint_Policy_TierAclPolicySetting.c
// Functions: 1

// ==================== 0x180234f40: HNS::Schema::Network::Endpoint::Policy::TierAclPolicySetting::~TierAclPolicySetting(void) ====================
void __fastcall HNS::Schema::Network::Endpoint::Policy::TierAclPolicySetting::~TierAclPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::TierAclPolicySetting *this)
{
  std::vector<HNS::Schema::Network::Endpoint::Policy::TierAclRule>::_Tidy((HNS::Schema::Network::Endpoint::Policy::TierAclPolicySetting *)((char *)this + 40));
  std::wstring::~wstring(this);
}

