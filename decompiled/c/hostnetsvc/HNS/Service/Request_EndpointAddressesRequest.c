// Binary: hostnetsvc.dll
// Group:  HNS/Service/Request_EndpointAddressesRequest.c
// Functions: 2

// ==================== 0x1801c2d44: HNS::Service::Request::EndpointAddressesRequest::Get(_GUID const *,ushort const *) ====================
// Hidden C++ exception states: #wind=5
HNS::Service::Network::Endpoint *__fastcall HNS::Service::Request::EndpointAddressesRequest::Get(
        __int64 a1,
        HNS::Service::Network::Endpoint *a2,
        __m128i *a3)
{
  HNS::Service::Interface::IManager *v6; // r14
  volatile signed __int32 *v7; // rbx
  std::_Ref_count_obj2<Config::Network::HNS::v2::EndpointAddressInfo const> *v8; // rax
  HNS::Service::Network::Endpoint *v10; // [rsp+28h] [rbp-E0h] BYREF
  volatile signed __int32 *v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+40h] [rbp-C8h]
  HNS::Service::Interface::IManager *v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  _QWORD v15[7]; // [rsp+58h] [rbp-B0h] BYREF
  int v16; // [rsp+90h] [rbp-78h]
  char v17[8]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v18; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-58h]
  __int64 v20; // [rsp+B8h] [rbp-50h]
  __int64 v21; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v22; // [rsp+C8h] [rbp-40h]
  __m128i v23; // [rsp+D8h] [rbp-30h]
  __m128i v24; // [rsp+E8h] [rbp-20h]
  int v25; // [rsp+F8h] [rbp-10h]
  _QWORD v26[6]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v27; // [rsp+138h] [rbp+30h]
  __int128 v28; // [rsp+140h] [rbp+38h] BYREF
  __int64 v29; // [rsp+150h] [rbp+48h]
  __int64 v30; // [rsp+158h] [rbp+50h]
  int v31; // [rsp+160h] [rbp+58h]
  __int128 v32; // [rsp+164h] [rbp+5Ch]
  int v33; // [rsp+174h] [rbp+6Ch]
  _QWORD v34[6]; // [rsp+178h] [rbp+70h] BYREF
  __m128i v35; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v36; // [rsp+1B8h] [rbp+B0h]

  v12 = -2;
  v10 = a2;
  v17[0] = 0;
  v18 = 0;
  v19 = 0;
  v20 = 7;
  LOWORD(v18) = 0;
  memset_0(&v21, 0, 0x40u);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  memset(v26, 0, sizeof(v26));
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 7;
  LOWORD(v28) = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  memset(v34, 0, sizeof(v34));
  v35 = 0;
  v36 = 0;
  v6 = *(HNS::Service::Interface::IManager **)(a1 + 16);
  HNS::Service::Interface::IManager::AddRef(v6);
  v13 = v6;
  LOBYTE(v14) = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::GetEndpointAddresses", 0x581u);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint((__int64)v6, (__int64)&v10, a3);
  HNS::Service::Network::Endpoint::GetAddresses(v10, (Config::Network::HNS::v2::EndpointAddressInfo *)v26);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::GetEndpointAddresses", 0x586u);
  v7 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  HNS::Service::Interface::IManager::ReleaseRef(v6);
  v17[0] = 1;
  v10 = (HNS::Service::Network::Endpoint *)operator new(0xC8u);
  v8 = std::_Ref_count_obj2<Config::Network::HNS::v2::EndpointAddressInfo const>::_Ref_count_obj2<Config::Network::HNS::v2::EndpointAddressInfo const>(
         v10,
         (Config::Network::HNS::v2::EndpointAddressInfo *)v26);
  v15[0] = (char *)v8 + 16;
  v15[1] = v8;
  memset(&v15[2], 0, 32);
  v15[6] = &Marshal::Details::JsonTypeInfo<Config::Network::HNS::v2::EndpointAddressInfo,>::Value;
  v16 = 0;
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::operator=(
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v21,
    (Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v15);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)v15);
  Marshal::ToJson<Config::Network::HNS::v2::Response &,>(a2, v17);
  std::vector<HNS::Schema::Network::Guest::Endpoint::Route>::_Tidy((std::vector<struct HNS::Schema::Network::Guest::Endpoint::Route, class std::allocator<struct HNS::Schema::Network::Guest::Endpoint::Route>> *)&v35);
  std::vector<HNS::Schema::Network::Guest::Endpoint::Route>::_Tidy((std::vector<struct HNS::Schema::Network::Guest::Endpoint::Route, class std::allocator<struct HNS::Schema::Network::Guest::Endpoint::Route>> *)&v34[3]);
  std::vector<Config::Network::HNS::v2::EndpointIps>::_Tidy((std::vector<Config::Network::HNS::v2::EndpointIps, class std::allocator<Config::Network::HNS::v2::EndpointIps>> *)v34);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28);
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18);
  return a2;
}

// ==================== 0x1801c2fb0: HNS::Service::Request::EndpointAddressesRequest::Get(ushort const *,ushort const *) ====================
HNS::Service::Network::Endpoint *__fastcall HNS::Service::Request::EndpointAddressesRequest::Get(
        __int64 a1,
        HNS::Service::Network::Endpoint *a2,
        __int64 a3)
{
  int v6; // edx
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v10; // [rsp+20h] [rbp-48h]
  _GUID v11; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)&v11.Data1 = a2;
  if ( *(_WORD *)a3 == 0 || *(_WORD *)a3 == 47 && *(_WORD *)(a3 + 2) == 0 || (unsigned int)_o__wcsicmp(L"/all", a3) == 0 )
  {
    v9 = wil::verify_hresult<long>((wil *)0x803B0015LL, (int)a2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointaddressesrequest.cpp",
      (const char *)v9,
      v10);
  }
  v11 = 0;
  if ( !RequestPathHelper::GetPathGuid((const unsigned __int16 *)a3, &v11) )
  {
    v8 = wil::verify_hresult<long>((wil *)0x80070003LL, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointaddressesrequest.cpp",
      (const char *)v8,
      v10);
  }
  HNS::Service::Request::EndpointAddressesRequest::Get(a1, a2, (__m128i *)&v11);
  return a2;
}

