// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Network_Endpoint_Policy_L4WfpProxyPolicySetting.c
// Functions: 3

// ==================== 0x18019fb54: HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting::L4WfpProxyPolicySetting(HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting const &) ====================
// Hidden C++ exception states: #wind=7
HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *__fastcall HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting::L4WfpProxyPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *this,
        const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring(
    (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 32),
    (const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)a2 + 32));
  HNS::Schema::CommonPolicy::FiveTuple::FiveTuple(
    (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 64),
    (const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)a2 + 64));
  *((_BYTE *)this + 232) = *((_BYTE *)a2 + 232);
  std::wstring::wstring(
    (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 240),
    (const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)a2 + 240));
  std::vector<std::wstring>::vector<std::wstring>(
    (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 272),
    (const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)a2 + 272));
  std::vector<std::wstring>::vector<std::wstring>(
    (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 296),
    (const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)a2 + 296));
  std::vector<std::wstring>::vector<std::wstring>(
    (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 320),
    (const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)a2 + 320));
  std::vector<std::wstring>::vector<std::wstring>(
    (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 344),
    (const HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)a2 + 344));
  return this;
}

// ==================== 0x18019fc28: HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting::L4WfpProxyPolicySetting(void) ====================
struct HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *__fastcall HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting::L4WfpProxyPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *this)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 7;
  *((_WORD *)this + 16) = 0;
  memset_0((char *)this + 80, 0, 0xA0u);
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 7;
  *((_WORD *)this + 32) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 7;
  *((_WORD *)this + 48) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 7;
  *((_WORD *)this + 64) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 7;
  *((_WORD *)this + 80) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 7;
  *((_WORD *)this + 96) = 0;
  *((_WORD *)this + 112) = 0;
  *(_DWORD *)((char *)this + 226) = 0;
  *((_WORD *)this + 115) = 0;
  *((_BYTE *)this + 232) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 7;
  *((_WORD *)this + 120) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 0;
  return this;
}

// ==================== 0x18019ff00: HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting::~L4WfpProxyPolicySetting(void) ====================
void __fastcall HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting::~L4WfpProxyPolicySetting(
        HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *this)
{
  std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v1; // rbx

  v1 = (HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 320);
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 344));
  std::vector<std::wstring>::_Tidy(v1);
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 296));
  std::vector<std::wstring>::_Tidy((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 272));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 240));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 192));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 160));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 128));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 96));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 64));
  std::wstring::~wstring((HNS::Schema::Network::Endpoint::Policy::L4WfpProxyPolicySetting *)((char *)this + 32));
  std::wstring::~wstring(this);
}

