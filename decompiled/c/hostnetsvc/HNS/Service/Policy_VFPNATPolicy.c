// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_VFPNATPolicy.c
// Functions: 2

// ==================== 0x180195280: HNS::Service::Policy::VFPNATPolicy::Cleanup(void) ====================
void __fastcall HNS::Service::Policy::VFPNATPolicy::Cleanup(
        struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> **this)
{
  int v2; // eax
  struct std::allocator<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>> *v3; // r8
  struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> *v4; // rcx
  int v5; // edi
  struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> *v6; // rdx
  int v7; // [rsp+20h] [rbp-28h]
  __m128i v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HNS::Service::Policy::VFPNATPolicy *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = (HNS::Service::Policy::VFPNATPolicy *)this;
  v2 = wil::ResultFromException<<lambda_18cedf0401e39e71a830a3f9c2abb0b3> >(&v10);
  v4 = *(this + 18);
  v5 = v2;
  v6 = *(this + 19);
  if ( v4 != v6 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<HNS::Service::Network::IPConfiguration>>>(v4, v6, v3);
    v4 = *(this + 18);
    *(this + 19) = v4;
  }
  LOBYTE(v6) = 8;
  v8 = 0;
  HNS::Service::Policy::BasePolicy::LogPolicyEvent((_DWORD)v4, (_DWORD)v6, 53, (unsigned int)&v8, v5);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpnatpolicy.cpp",
      (const char *)(unsigned int)v5,
      v7);
}

// ==================== 0x180195750: HNS::Service::Policy::VFPNATPolicy::ValidatePolicy(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Policy::VFPNATPolicy::ValidatePolicy(HNS::Service::Policy::VFPNATPolicy *this)
{
  HNSObject **v1; // rdi
  HNSObject **i; // rsi
  bool v3; // r14
  HNSObject *v4; // rbx
  HNSObject *v5; // rbx
  const WCHAR *v6; // rcx
  HNSObject *v7; // rbx
  HNSObject *v8; // rbx
  int v9; // edx
  int v10; // eax
  unsigned int v11; // eax
  const char *v12; // rdx
  unsigned int v13; // eax
  char *v14; // [rsp+30h] [rbp-41h]
  __int128 v15; // [rsp+40h] [rbp-31h] BYREF
  __int64 v16; // [rsp+50h] [rbp-21h]
  __int64 v17; // [rsp+58h] [rbp-19h]
  PCWSTR AddressString[4]; // [rsp+60h] [rbp-11h] BYREF
  void **v19; // [rsp+80h] [rbp+Fh] BYREF
  int v20; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = *((HNSObject ***)this + 1);
  for ( i = *((HNSObject ***)this + 2); v1 != i; ++v1 )
  {
    v3 = false;
    v4 = *v1;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
      L"VIP",
      3u);
    LODWORD(v4) = HNSObject::PropertyExists(
                    v4,
                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    if ( (_DWORD)v4 == 0 )
    {
      v5 = *v1;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
        L"VIP",
        3u);
      HNSObject::GetString(
        v5,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
      v19 = &IpAddress::`vftable';
      v20 = 0;
      v6 = (const WCHAR *)AddressString;
      if ( AddressString[3] > (PCWSTR)7 )
        v6 = AddressString[0];
      if ( !IpAddress::TryParse(v6, (IpAddress *)&v19) )
      {
        v10 = (unsigned int)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString);
        v11 = wil::verify_hresult<long>((wil *)0x803B000DLL, v10);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0xD7,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpnatpolicy.cpp",
          (const char *)v11,
          (int)"Invalid IP Address in VirtualIP %ls.",
          v12,
          -2);
      }
      v3 = (_WORD)v20 == 2;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString);
    }
    v7 = *v1;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
      L"IPv6",
      4u);
    LODWORD(v7) = HNSObject::PropertyExists(
                    v7,
                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    if ( (_DWORD)v7 == 0 )
    {
      v8 = *v1;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
        L"IPv6",
        4u);
      LOBYTE(v8) = HNSObject::GetBoolean(
                     v8,
                     (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
      if ( (_BYTE)v8 != 0 && v3 )
      {
        v13 = wil::verify_hresult<long>((wil *)0x803B000DLL, v9);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0xE3,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpnatpolicy.cpp",
          (const char *)v13,
          (int)"IPv4 configuration found in an Ipv6 only NAT policy.",
          v14);
      }
    }
  }
}

