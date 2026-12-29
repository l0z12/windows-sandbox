// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_L4WfpProxyPolicy.c
// Functions: 1

// ==================== 0x1801a1184: HNS::Service::Policy::L4WfpProxyPolicy::IsValidExemption(HNS::Schema::Network::Endpoint::Policy::ProxyExceptions const &) ====================
void __fastcall HNS::Service::Policy::L4WfpProxyPolicy::IsValidExemption(
        HNS::Service::Policy::L4WfpProxyPolicy *this,
        const HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *a2)
{
  __int64 v2; // r15
  const HNS::Schema::Network::Endpoint::Policy::ProxyExceptions *v3; // rsi
  __int64 v4; // rbx
  int v5; // edi
  const unsigned __int16 *v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  bool v9; // cc
  __int64 v10; // rax
  int v11; // edx
  const unsigned __int16 *v12; // rcx
  _QWORD *v13; // r14
  int v14; // edi
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // eax
  const char *v21; // [rsp+28h] [rbp-41h]
  __m128i v22; // [rsp+30h] [rbp-39h]
  __m128i v23; // [rsp+30h] [rbp-39h]
  __m128i v25; // [rsp+50h] [rbp-19h] BYREF
  void **v26; // [rsp+60h] [rbp-9h] BYREF
  int v27; // [rsp+68h] [rbp-1h]
  char v28; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = *((_QWORD *)a2 + 1);
  v3 = a2;
  v4 = *(_QWORD *)a2;
  v5 = 1;
  if ( *(_QWORD *)a2 != v2 )
  {
    do
    {
      v6 = (const unsigned __int16 *)v4;
      v7 = *(_QWORD *)(v4 + 16);
      if ( *(_QWORD *)(v4 + 24) > 7u )
        v6 = *(const unsigned __int16 **)v4;
      v8 = std::_Traits_find<std::char_traits<unsigned short>>(v6, v7, 0, L"/", 1u);
      v26 = &IpAddress::`vftable';
      v27 = 0;
      if ( v8 == -1 )
      {
        v12 = (const unsigned __int16 *)v4;
        if ( *(_QWORD *)(v4 + 24) > 7u )
          v12 = *(const unsigned __int16 **)v4;
        IpAddress::Parse(v12, (IpAddress *)&v26);
      }
      else
      {
        v9 = *(_QWORD *)(v4 + 24) <= 7u;
        v10 = v4;
        v28 = 0;
        if ( !v9 )
          v10 = *(_QWORD *)v4;
        v22.m128i_i64[0] = v10;
        v22.m128i_i64[1] = v7;
        v25 = v22;
        IpPrefix::ParseIpPrefix((IpAddress *)&v26);
      }
      ++v5;
      v4 += 32;
    }
    while ( v4 != v2 );
    v3 = a2;
    if ( v5 > 48 )
    {
      v20 = wil::verify_hresult<long>((wil *)0x803B000ELL, v11);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xC2,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\l4wfpproxypolicy.cpp",
        (const char *)v20,
        (int)"L4WfpProxyPolicy would exceed limit of ipaddress filter conditions.",
        v21);
    }
  }
  v13 = *((_QWORD **)v3 + 4);
  v14 = 1;
  v15 = *((_QWORD **)v3 + 3);
  if ( v15 != v13 )
  {
    do
    {
      v16 = v15;
      v17 = v15[2];
      if ( v15[3] > 7u )
        v16 = (_QWORD *)*v15;
      v23.m128i_i64[0] = (__int64)v16;
      v23.m128i_i64[1] = v15[2];
      v25 = v23;
      HNS::Service::Policy::L4WfpProxyPolicy::IsValidFilterPorts(v17, &v25);
      ++v14;
      v15 += 4;
    }
    while ( v15 != v13 );
    if ( v14 > 48 )
    {
      v19 = wil::verify_hresult<long>((wil *)0x803B000ELL, v18);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xCE,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\policy\\l4wfpproxypolicy.cpp",
        (const char *)v19,
        (int)"L4WfpProxyPolicy would exceed limit of port filter conditions.",
        v21);
    }
  }
}

