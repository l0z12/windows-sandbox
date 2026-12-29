// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_VFPOutBoundNATPolicy.c
// Functions: 3

// ==================== 0x180196fd0: HNS::Service::Policy::VFPOutBoundNATPolicy::Cleanup(void) ====================
void __fastcall HNS::Service::Policy::VFPOutBoundNATPolicy::Cleanup(HNS::Service::Policy::VFPOutBoundNATPolicy *this)
{
  int v1; // eax
  int v2; // edx
  int v3; // ebx
  int v4; // ecx
  int v5; // [rsp+20h] [rbp-28h]
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HNS::Service::Policy::VFPOutBoundNATPolicy *v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = this;
  v1 = wil::ResultFromException<<lambda_b9d3fa8da41a6562af5886ff25df761e> >(&v8);
  LOBYTE(v2) = 9;
  v3 = v1;
  v6 = 0;
  HNS::Service::Policy::BasePolicy::LogPolicyEvent(v4, v2, 53, (unsigned int)&v6, v1);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpoutboundnatpolicy.cpp",
      (const char *)(unsigned int)v3,
      v5);
}

// ==================== 0x180197260: HNS::Service::Policy::VFPOutBoundNATPolicy::UnLoad(void) ====================
void __fastcall HNS::Service::Policy::VFPOutBoundNATPolicy::UnLoad(HNS::Service::Policy::VFPOutBoundNATPolicy *this)
{
  HNS::Service::Resource::VFPOutBoundNATResource **v1; // rdi
  HNS::Service::Resource::VFPOutBoundNATResource **i; // rbx

  v1 = *((HNS::Service::Resource::VFPOutBoundNATResource ***)this + 19);
  for ( i = *((HNS::Service::Resource::VFPOutBoundNATResource ***)this + 18); i != v1; i += 2 )
    HNS::Service::Resource::VFPOutBoundNATResource::UnLoad(*i);
}

// ==================== 0x1801972a0: HNS::Service::Policy::VFPOutBoundNATPolicy::ValidatePolicy(void) ====================
// Hidden C++ exception states: #wind=13
void __fastcall HNS::Service::Policy::VFPOutBoundNATPolicy::ValidatePolicy(
        HNS::Service::Policy::VFPOutBoundNATPolicy *this)
{
  HNSObject **v1; // rdi
  HNSObject **v2; // r12
  char v3; // si
  char v4; // r15
  HNSObject *v5; // rbx
  HNSObject *v6; // rbx
  const WCHAR *v7; // rcx
  HNSObject *v8; // rbx
  HNSObject *v9; // rbx
  unsigned int i; // r14d
  __int128 *v11; // rax
  HNSObject *v12; // rbx
  int v13; // edx
  HNSObject *v14; // rbx
  unsigned int v15; // r14d
  HNSObject *v16; // rbx
  HNSObject *v17; // rbx
  int v18; // edx
  HNSObject *v19; // rbx
  HNSObject *v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  const char *v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  const char *v26; // rdx
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // edx
  int v31; // eax
  const char *v32; // r9
  const char *v33; // rdx
  char *v34; // [rsp+28h] [rbp-2C0h]
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-2A0h]
  PSRWLOCK v36; // [rsp+50h] [rbp-298h]
  __m128i v37; // [rsp+60h] [rbp-288h]
  void **v38; // [rsp+70h] [rbp-278h] BYREF
  int v39; // [rsp+78h] [rbp-270h]
  char v40; // [rsp+98h] [rbp-250h]
  __int64 v41; // [rsp+A0h] [rbp-248h]
  __m128i v42; // [rsp+B0h] [rbp-238h]
  __int128 v43; // [rsp+C0h] [rbp-228h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-218h]
  unsigned __int64 v45; // [rsp+D8h] [rbp-210h]
  __int128 v46; // [rsp+E0h] [rbp-208h] BYREF
  __int64 v47; // [rsp+F0h] [rbp-1F8h]
  __int64 v48; // [rsp+F8h] [rbp-1F0h]
  __int128 v49; // [rsp+100h] [rbp-1E8h] BYREF
  __int64 v50; // [rsp+110h] [rbp-1D8h]
  __int64 v51; // [rsp+118h] [rbp-1D0h]
  __int128 v52; // [rsp+120h] [rbp-1C8h] BYREF
  __int64 v53; // [rsp+130h] [rbp-1B8h]
  __int64 v54; // [rsp+138h] [rbp-1B0h]
  PCWSTR AddressString[4]; // [rsp+140h] [rbp-1A8h] BYREF
  __int128 v56; // [rsp+160h] [rbp-188h] BYREF
  __int64 v57; // [rsp+170h] [rbp-178h]
  __int64 v58; // [rsp+178h] [rbp-170h]
  __int128 v59; // [rsp+180h] [rbp-168h] BYREF
  __int64 v60; // [rsp+190h] [rbp-158h]
  __int64 v61; // [rsp+198h] [rbp-150h]
  __int128 v62; // [rsp+1A0h] [rbp-148h] BYREF
  __int64 v63; // [rsp+1B0h] [rbp-138h]
  __int64 v64; // [rsp+1B8h] [rbp-130h]
  __int128 v65; // [rsp+1C0h] [rbp-128h] BYREF
  __int64 v66; // [rsp+1D0h] [rbp-118h]
  __int64 v67; // [rsp+1D8h] [rbp-110h]
  __int128 v68; // [rsp+1E0h] [rbp-108h] BYREF
  __int64 v69; // [rsp+1F0h] [rbp-F8h]
  __int64 v70; // [rsp+1F8h] [rbp-F0h]
  __int128 v71; // [rsp+200h] [rbp-E8h] BYREF
  __int64 v72; // [rsp+210h] [rbp-D8h]
  __int64 v73; // [rsp+218h] [rbp-D0h]
  __int128 v74; // [rsp+220h] [rbp-C8h] BYREF
  __int64 v75; // [rsp+230h] [rbp-B8h]
  __int64 v76; // [rsp+238h] [rbp-B0h]
  __int128 v77; // [rsp+240h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+250h] [rbp-98h]
  __int64 v79; // [rsp+258h] [rbp-90h]
  void **v80; // [rsp+260h] [rbp-88h] BYREF
  int v81; // [rsp+268h] [rbp-80h]
  void **v82; // [rsp+288h] [rbp-60h] BYREF
  int v83; // [rsp+290h] [rbp-58h]
  __int16 v84; // [rsp+2B0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v41 = -2;
  v1 = *((HNSObject ***)this + 1);
  v2 = *((HNSObject ***)this + 2);
  while ( v1 != v2 )
  {
    v3 = 0;
    v4 = 0;
    v5 = *v1;
    v49 = 0;
    v50 = 0;
    v51 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v49,
      L"VIP",
      3u);
    LODWORD(v5) = HNSObject::PropertyExists(
                    v5,
                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v49);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v49);
    if ( (_DWORD)v5 == 0 )
    {
      v6 = *v1;
      v52 = 0;
      v53 = 0;
      v54 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v52,
        L"VIP",
        3u);
      HNSObject::GetString(
        v6,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v52);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v52);
      v80 = &IpAddress::`vftable';
      v81 = 0;
      v7 = (const WCHAR *)AddressString;
      if ( AddressString[3] > (PCWSTR)7 )
        v7 = AddressString[0];
      if ( !IpAddress::TryParse(v7, (IpAddress *)&v80) )
      {
        v21 = (unsigned int)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString);
        v22 = wil::verify_hresult<long>((wil *)0x803B000DLL, v21);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0xB8,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpoutboundnatpolicy.cpp",
          (const char *)v22,
          (int)"Invalid IP Address in VirtualIP %ls.",
          v23);
      }
      v3 = (_WORD)v81 == 2;
      v4 = (_WORD)v81 == 23;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString);
    }
    v8 = *v1;
    v56 = 0;
    v57 = 0;
    v58 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56,
      L"ExceptionList",
      0xDu);
    LODWORD(v8) = HNSObject::PropertyExists(
                    v8,
                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
    if ( (_DWORD)v8 == 0 )
    {
      v9 = *v1;
      v59 = 0;
      v60 = 0;
      v61 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v59,
        L"ExceptionList",
        0xDu);
      HNSObject::GetStringList(v9);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v59);
      for ( i = 0; i < HNSStringList::Count(SRWLock); ++i )
      {
        v43 = 0;
        v44 = 0;
        v45 = 7;
        LOWORD(v43) = 0;
        HNSStringList::GetString(
          SRWLock,
          i,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
        v38 = &IpAddress::`vftable';
        v39 = 0;
        v40 = 0;
        v11 = &v43;
        if ( v45 > 7 )
          v11 = (__int128 *)v43;
        v37.m128i_i64[0] = (__int64)v11;
        v37.m128i_i64[1] = v44;
        v42 = v37;
        if ( (unsigned __int8)IpPrefix::TryParseIpPrefix((IpAddress *)&v38) == 0 )
        {
          v24 = (unsigned int)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
          v25 = wil::verify_hresult<long>((wil *)0x803B000DLL, v24);
          wil::details::in1diag3::Throw_HrMsg(
            retaddr,
            (void *)0xCC,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpoutboundnatpolicy.cpp",
            (const char *)v25,
            (int)"Invalid IP Prefix in Exceptions %ls.",
            v26);
        }
        v3 |= (_WORD)v39 == 2;
        v4 |= (_WORD)v39 == 23;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
      }
      if ( SRWLock != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)&SRWLock[5], 0xFFFFFFFF) == 1 )
      {
        std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&SRWLock[2]);
        operator delete(SRWLock, (const std::nothrow_t *)0x40);
      }
    }
    v12 = *v1;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62,
      L"Destinations",
      0xCu);
    LODWORD(v12) = HNSObject::PropertyExists(
                     v12,
                     (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62);
    if ( (_DWORD)v12 == 0 )
    {
      v14 = *v1;
      v65 = 0;
      v66 = 0;
      v67 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v65,
        L"Destinations",
        0xCu);
      HNSObject::GetStringList(v14);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v65);
      v15 = 0;
      while ( v15 < HNSStringList::Count(v36) )
      {
        v46 = 0;
        v47 = 0;
        v48 = 7;
        LOWORD(v46) = 0;
        HNSStringList::GetString(
          v36,
          v15,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v46);
        try
        {
          v82 = &IpAddress::`vftable';
          v83 = 0;
          v84 = 0;
          IpAddress::ParseEndpoint(
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v46,
            (struct IpEndpoint *)&v82);
          v3 |= (_WORD)v83 == 2;
          v4 |= (_WORD)v83 == 23;
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v46);
          ++v15;
        }
        catch ( ... )
        {
          v31 = (unsigned int)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v46);
          v32 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B000DLL, v31);
          wil::details::in1diag3::Throw_HrMsg(
            retaddr,
            (void *)0xE4,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpoutboundnatpolicy.cpp",
            v32,
            (int)"Invalid IP Prefix in Destinations %ls.",
            v33);
        }
      }
      if ( v36 != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)&v36[5], 0xFFFFFFFF) == 1 )
      {
        std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v36[2]);
        operator delete(v36, (const std::nothrow_t *)0x40);
      }
    }
    if ( v3 != 0 && v4 != 0 )
    {
      v27 = wil::verify_hresult<long>((wil *)0x803B000DLL, v13);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xED,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpoutboundnatpolicy.cpp",
        (const char *)v27,
        (int)"A mix of IPv4 and IPv6 configuration in the same outbound nat policy is not supported.",
        v34);
    }
    v16 = *v1;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68,
      L"IPv6",
      4u);
    LODWORD(v16) = HNSObject::PropertyExists(
                     v16,
                     (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68);
    if ( (_DWORD)v16 == 0 )
    {
      v17 = *v1;
      v71 = 0;
      v72 = 0;
      v73 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v71,
        L"IPv6",
        4u);
      LOBYTE(v17) = HNSObject::GetBoolean(
                      v17,
                      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v71);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v71);
      if ( (_BYTE)v17 != 0 && v3 != 0 )
      {
        v28 = wil::verify_hresult<long>((wil *)0x803B000DLL, v18);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0xF6,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpoutboundnatpolicy.cpp",
          (const char *)v28,
          (int)"IPv4 configuration found in an Ipv6 only outbound nat policy.",
          v34);
      }
    }
    v19 = *v1;
    v74 = 0;
    v75 = 0;
    v76 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v74,
      L"MaxPortPoolUsage",
      0x10u);
    LODWORD(v19) = HNSObject::PropertyExists(
                     v19,
                     (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v74);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v74);
    if ( (_DWORD)v19 == 0 )
    {
      v20 = *v1;
      v77 = 0;
      v78 = 0;
      v79 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v77,
        L"MaxPortPoolUsage",
        0x10u);
      LOWORD(v20) = HNSObject::GetInteger(
                      v20,
                      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v77);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v77);
      if ( (unsigned __int16)((_WORD)v20 - 1) > 0x3FFu )
      {
        v29 = wil::verify_hresult<long>((wil *)0x803B000DLL, 1);
        LODWORD(v34) = v30;
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x100,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\vfpoutboundnatpolicy.cpp",
          (const char *)v29,
          (int)"Max snat port pool usage (blocks of 64 ports each) configured for outbound nat policy is not within the l"
               "imits (%d - %d blocks).",
          v34,
          1024);
      }
    }
    ++v1;
  }
}

