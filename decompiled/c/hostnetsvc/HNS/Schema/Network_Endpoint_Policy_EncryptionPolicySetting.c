// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Endpoint_Policy_EncryptionPolicySetting.c
// Functions: 2

// ==================== 0x180234ae0: HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting::EncryptionPolicySetting(void) ====================
struct HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *__fastcall HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting::EncryptionPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *this)
{
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 7) = 7;
  *((_QWORD *)this + 6) = 0;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 17) = 7;
  *((_QWORD *)this + 16) = 0;
  *((_WORD *)this + 56) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 0;
  return this;
}

// ==================== 0x180234d68: HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting::~EncryptionPolicySetting(void) ====================
void __fastcall HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting::~EncryptionPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *this)
{
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *)((char *)this + 168));
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *)((char *)this + 144));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *)((char *)this + 112));
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *)((char *)this + 88));
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *)((char *)this + 64));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *)((char *)this + 32));
  std::vector<HNS::Schema::Network::Endpoint::EndpointPolicy>::_Tidy((HNS::Schema::Network::Endpoint::Policy::EncryptionPolicySetting *)((char *)this + 8));
}

